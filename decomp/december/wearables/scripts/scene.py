from pathlib import Path
import zipfile,hashlib,json,struct,sys,collections
import argparse
if not __debug__:raise RuntimeError("Run without -O for verification")
base=Path('.')
prior=Path.home()/'Documents/Codex/2026-12-13/https-github-com-fusionfallreborn-fusionfall-rebornhttps/work'
parser=argparse.ArgumentParser(description="Read December Academy packs locally and export verified Unity objects.")
parser.add_argument('archive',nargs='?',type=Path,default=base/'FFRAcademyWearables-December-Encrypted.zip')
parser.add_argument('--ffp',type=Path,metavar='DIRECTORY',help='Explicit add-on export folder containing <pack-id>.ffp files in FFP1 format')
parser.add_argument('--out',type=Path,default=Path("Academy-export"))
args=parser.parse_args()
if (prior/'unity').is_dir():sys.path.insert(0,str(prior/'unity'))
out=args.out;out.mkdir(parents=True,exist_ok=True)
z=zipfile.ZipFile(args.archive)
m=json.loads(z.read('manifest.json'));p=m['packs']
sha=lambda b:hashlib.sha256(b).hexdigest()

import UnityPy
g=z.read(m['graphFile'])
assert sha(g)==m['graphSha256']=='610874b59e69780e0731e3fa0d1f4d2a301a79d19e236422b53d0772e3461b38'
assert len(g)==m['graphBytes']==struct.unpack_from('<I',g,12)[0] and g[:4]==b'FFG1'
assert m['reconstructedSerializedBytes']==struct.unpack_from('<I',g,24)[0]
sec={}
for j in range(5):
 name,_,at,n,count,offset=struct.unpack_from('<4s5I',g,32+j*24)
 sec[name.decode()]=(at,n,count,offset)
def section(k):
 a,n,*_=sec[k];return g[a:a+n]
data=bytearray(m['reconstructedSerializedBytes'])
data[:16]=section('HEAD');data[sec['META'][3]:]=section('META')
assert len(p)==sec['PACK'][2] and len(section('BULK'))==32*sec['BULK'][2]
packs={};result={r['slot']:'absent' for r in p}
for i,r in enumerate(p):
 key,n,_=struct.unpack_from('<8sII',section('PACK'),i*16)
 assert key.hex()==r['id'] and n==r['expectedDecodedBytes'] and i==r['slot']
 if 'zipPath' not in r:continue
 b=z.read(r['zipPath']); assert sha(b)==r['sha256'] and b[:4].decode()==r['status'].split('_')[1] and len(b)==r.get('sealedBytes',n)
 if b[:4]==b'FFP1':
  packs[i]=b;result[i]='readable'
 else:
  assert b[:4]==b'FFS3' and len(b)>=36+struct.unpack_from('<H',b,4)[0]
  result[i]='sealed FFS3'
assert len(z.namelist())==2+sum('zipPath' in r for r in p)
if args.ffp:
 if not args.ffp.is_dir():parser.error('--ffp must name the export directory')
 for i,r in enumerate(p):
  path=args.ffp/(r['id']+'.ffp')
  if not path.is_file():continue
  b=path.read_bytes()
  if b[:4]!=b'FFP1' or len(b)!=r['expectedDecodedBytes']:raise ValueError('Not a matching FFP1 file: '+path.name)
  if i in packs:
   if b!=packs[i]:raise ValueError('Conflicting pack: '+path.name)
   continue
  packs[i]=b;result[i]='FFP1 export'
for i,b in packs.items():
 assert len(b)==p[i]['expectedDecodedBytes'] and b[:4]==b'FFP1' and struct.unpack_from('<I',b,8)[0]==len(b),p[i]['id']
print(dict(collections.Counter(result.values())),flush=True)
last=16;cursor=0;spans={};frag={};body=section('BODY')
for i in range(sec['BULK'][2]):
 dst,size,prefix,skip,slot,src,_,_=struct.unpack_from('<8I',g,sec['BULK'][0]+i*32)
 gap=dst-last; assert gap>=0 and skip==last-16-cursor and 0<=prefix<=size
 assert src>=16 and src+size<=p[slot]['expectedDecodedBytes']
 data[last:dst+prefix]=body[cursor:cursor+gap+prefix]
 cursor+=gap+prefix;last=dst+size
 frag[dst]=data[dst:dst+prefix]
 spans[dst]=(size,slot,prefix,src)
 if slot in packs:
  b=packs[slot][src:src+size];assert len(b)==size and b[:prefix]==data[dst:dst+prefix]
  data[dst:last]=b
assert last+len(body)-cursor==sec['META'][3]
data[last:sec['META'][3]]=body[cursor:]
env=UnityPy.load(bytes(data))
objs=list(env.objects)

def valid(o):return o.byte_start not in spans or spans[o.byte_start][1] in packs
def name(o):
 b=o.get_raw_data();return b[4:4+int.from_bytes(b[:4],'little')].decode()
a={};raw={}
for o in objs:
 if o.type.name in ('Mesh','Texture2D','SkinnedMeshRenderer','Material','MeshFilter','MeshRenderer','GameObject','Transform','AnimationClip'):
  sp=spans.get(o.byte_start)
  if sp:assert sp[0]==o.byte_size
  d=o.read_typetree() if valid(o) and o.type.name!='AnimationClip' else {'m_Name':name(o)}
  a[o.path_id]=o.type.name,d,sp,o.byte_start,o.byte_size
  if valid(o) and o.type.name in ('Mesh','Texture2D','AnimationClip'):raw[o.path_id]=o.get_raw_data()
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)

import numpy as np,math,json,sys,io,re,hashlib,csv,zipfile
from PIL import Image
from pathlib import Path
from collections import Counter
def pid(obj): return obj['m_PathID'] if not obj['m_FileID'] else 0
def go(t):return pid(t['m_GameObject'])
def named(i):return a[i][1].get('m_Name','')
scene={}
dest=Path('work/parts')
dest.mkdir(exist_ok=True)
with zipfile.ZipFile('work/final/Academy-Wearables.zip') as q:
 targets=json.loads(q.read('Graph-evidence/new-items.json'))
ids={int(r['Unity ID']) for r in csv.DictReader(open('work/final/Outfits.csv',encoding='utf-8-sig'))}
tf={go(t):j for j,t in each('Transform')}
for ri,r in each('SkinnedMeshRenderer'):
 mesh=pid(r['m_Mesh'])
 if mesh not in ids:continue
 meta=targets[str(mesh)]
 node=tf[go(r)]
 root=node
 while (parent:=pid(a[root][1]['m_Father'])):root=parent
 key=named(go(a[root][1]))
 if key not in scene:
  nodes={}
  def fill(j):
   d=a[j][1]
   nodes[j]=dict(name=named(go(d)),parent=pid(d['m_Father']),position=list(d['m_LocalPosition'].values()),rotation=[d['m_LocalRotation'][k] for k in 'wxyz'],scale=list(d['m_LocalScale'].values()))
   for c in d['m_Children']:fill(pid(c))
  fill(root)
  scene[key]=dict(root=root,nodes=nodes,parts=[])
  print(key,len(nodes),Counter(x['name'].split(' ')[0] for x in nodes.values()).most_common(7), 'direct', [x['name'] for x in nodes.values() if x['parent']==root])
 assert all(b in scene[key]['nodes'] for b in meta['bones'])
 scene[key]['parts'].append({k:meta[k] for k in ['name','pathID','status','pack','bones','materials','triangleCount','renderer','firstIndices']}|dict(transform=node))
for i,d in each('Texture2D'):
 if i not in ids:continue
 meta=targets[str(i)]
 b=frag[a[i][3]]
 assert meta['unityFormat']==10 and a[i][-1]-meta['imageBytes']==len(b)-8 and struct.unpack_from('<I',b,len(b)-12)[0]==meta['imageBytes']
 im=Image.frombytes('RGBA',(4,4),b[-8:],'bcn',(1,))
 im.transpose(Image.Transpose.FLIP_TOP_BOTTOM).save(dest/(named(i)+'_first-block.png'))
 print(named(i),im.getcolors()[:4])
assert sum(len(r['parts']) for r in scene.values())==20
Path('work/hierarchies.json').write_text(json.dumps(scene,indent=1))
by_id=collections.defaultdict(list)
for dst,size,prefix,skip,slot,src,tag in struct.iter_unpack('<6I8s',section('BULK')):
 by_id[tag].append((slot,src,dst))
for i in ids:
 t,d,sp,dst,size=a[i]
 tag=next(x for x,rows in by_id.items() if any(r[2]==dst for r in rows))
 assert len(by_id[tag])==1
for slot in (50,121,125):
 v=sorted(set((src,src+n) for n,j,pre,src in spans.values() if j==slot))
 assert all(0<=r[0]-l[1]<16 for l,r in zip(v,v[1:]))
 print('slot',slot,'ranges',v)
