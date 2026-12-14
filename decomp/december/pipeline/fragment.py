from pathlib import Path
import zipfile,hashlib,json,struct,sys,collections
repo=Path(str(Path(__file__).resolve().parents[3]))
z=zipfile.ZipFile('FFRAcademyWearables-December-Encrypted.zip')
m=json.loads(z.read('manifest.json'));p=m['packs']
sha=lambda b:hashlib.sha256(b).hexdigest()
g=z.read(m['graphFile']); cursor=struct.unpack_from('<I',g,88)[0];last=16;frag={}
for i in range(7759):
 dst,size,prefix,skip,slot,src,_,_=struct.unpack_from('<8I',g,5179728+i*32)
 cursor+=dst-last;frag[dst]=g[cursor:cursor+prefix];cursor+=prefix;last=dst+size
from pathlib import Path
import pickle,collections,struct
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)
repo=Path(str(Path(__file__).resolve().parents[3]))

def pid(x):return x['m_PathID'] if not x['m_FileID'] else 0
def go(d):return pid(d['m_GameObject'])
def named(i):return a[i][1].get('m_Name','') if i in a else ''
filters={go(d):pid(d['m_Mesh']) for i,d in each('MeshFilter')}
links=collections.defaultdict(list)
for rt in ['SkinnedMeshRenderer','MeshRenderer']:
 for i,d in each(rt):
  ident=pid(d['m_Mesh']) if 'm_Mesh' in d else filters.get(go(d),0)
  mats=[pid(x) for x in d['m_Materials']]
  tex=[pid(t['m_Texture']) for mat in mats if mat in a for k,t in a[mat][1]['m_SavedProperties']['m_TexEnvs'] if k['name']=='_MainTex']
  links[ident].append((i,go(d),mats,tex,[pid(b) for b in d.get('m_Bones',[])]))

for i,(t,d,s,start,n) in a.items():
 if s and ('winterfox' in named(i) or p[s[1]]['id'][:5] in ('2f8c6','32449')):
  b=frag[start];print(i,named(i),len(b),struct.unpack_from('<'+str(14)+'I',b,len(b)-56),len(links[i][0][-1]) if links[i] else 0)

