from pathlib import Path
import zipfile,hashlib,json,struct,sys,collections
repo=Path(str(Path(__file__).resolve().parents[3]))
z=zipfile.ZipFile('FFRAcademyWearables-December-Encrypted.zip')
m=json.loads(z.read('manifest.json'));p=m['packs']
sha=lambda b:hashlib.sha256(b).hexdigest()
sys.path.insert(0,'work/unity')
import UnityPy
g=z.read(m['graphFile'])
assert sha(g)==m['graphSha256'] and len(g)==m['graphBytes'] and g[:4]==b'FFG1'
sec={}
for j in range(5):
 name,_,at,n,count,offset=struct.unpack_from('<4s5I',g,32+j*24)
 sec[name.decode()]=(at,n,count,offset)
def section(k):
 a,n,*_=sec[k];return g[a:a+n]
data=bytearray(m['reconstructedSerializedBytes'])
data[:16]=section('HEAD');data[sec['META'][3]:]=section('META')
packs={}
for i,r in enumerate(p):
 key,n,_=struct.unpack_from('<8sII',section('PACK'),i*16)
 assert key.hex()==r['id'] and n==r['expectedDecodedBytes'] and i==r['slot']
 if 'zipPath' not in r:continue
 b=z.read(r['zipPath']); assert sha(b)==r['sha256'] and b[:4].decode()==r['status'].split('_')[1] and len(b)==r.get('sealedBytes',n)
 if b[:4]==b'FFP1':packs[i]=b
assert len(z.namelist())==2+sum('zipPath' in r for r in p)
last=16;cursor=0;spans={};body=section('BODY')
for i in range(sec['BULK'][2]):
 dst,size,prefix,skip,slot,src,_,_=struct.unpack_from('<8I',g,sec['BULK'][0]+i*32)
 gap=dst-last; assert gap>=0 and skip==last-16-cursor
 data[last:dst+prefix]=body[cursor:cursor+gap+prefix]
 cursor+=gap+prefix;last=dst+size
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

