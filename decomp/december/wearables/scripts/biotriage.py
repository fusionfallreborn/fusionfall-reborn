import sys, pathlib, json, struct, numpy as np
from pathlib import Path
H=json.load(open('work/hierarchies.json'))
s=H['m_shirt_biotriage'];N={int(k):v for k,v in s['nodes'].items()}
S=np.diag([-1,1,1,1])
def local(n):
 w,x,y,z=n['rotation']
 M=np.eye(4)
 M[:3,:3]=np.array([[1-2*y*y-2*z*z,2*x*y-2*z*w,2*x*z+2*y*w],[2*x*y+2*z*w,1-2*x*x-2*z*z,2*y*z-2*x*w],[2*x*z-2*y*w,2*y*z+2*x*w,1-2*x*x-2*y*y]])@np.diag(n['scale'])
 M[:3,3]=n['position']
 return S@M@S
def world(j):
 if not j:return np.eye(4)
 return world(N[j]['parent'])@local(N[j])
def readglb(p):
 b=next(Path('work/glb').glob('*__%s.glb'%p['pathID'])).read_bytes()
 n=struct.unpack_from('<I',b,12)[0]
 g=json.loads(b[20:20+n]);buf=b[28+n:]
 ac=g['accessors'][g['skins'][0]['inverseBindMatrices']];v=g['bufferViews'][ac['bufferView']]
 ib=np.frombuffer(buf,'<f',count=ac['count']*16,offset=v['byteOffset']).reshape(-1,4,4).transpose(0,2,1)
 return g,buf,ib
for p in s['parts']:
 g,buf,ib=readglb(p)
 rest=np.stack([world(j) for j in p['bones']])
 print(p['name'], np.max(np.abs(rest@ib-world(p['transform'])),axis=(1,2)))
 print(world(p['transform']), (rest@ib)[0])
from copy import deepcopy
import itertools
out=Path('outputs')
G=dict(asset={'version':'2.0','generator':'December Academy wearable reconstruction'},scene=0,scenes=[{'nodes':[]}],nodes=[],meshes=[],accessors=[],bufferViews=[],skins=[],materials=[{'name':'Untextured cloth','doubleSided':True,'pbrMetallicRoughness':{'metallicFactor':0,'roughnessFactor':1}}])
B=bytearray()
J=sorted(set(itertools.chain.from_iterable(p['bones'] for p in s['parts'])))
use=set(J)
for j in J:
 while (j:=N[j]['parent']): use.add(j)
idx={j:k for k,j in enumerate(sorted(use))}
for j in idx:
 n=N[j];w,x,y,z=n['rotation']
 t=n['position']
 q=np.array([x,-y,-z,w])
 entry={'name':n['name'],'translation':[-t[0],t[1],t[2]],'rotation':(q/np.linalg.norm(q)).tolist(),'scale':n['scale'],'extras':{'unityTransform':j}}
 kids=[idx[k] for k in idx if N[k]['parent']==j]
 if kids:entry['children']=kids
 if n['parent']==0:G['scenes'][0]['nodes'].append(idx[j])
 G['nodes'].append(entry)
bind={}
for p in sorted(s['parts'],key=lambda p:p['name']):
 g,b,ib=readglb(p)
 v0=len(G['bufferViews']);a0=len(G['accessors']);jointRemap=[]
 for j,m in zip(p['bones'],ib):
  if j in bind:assert np.allclose(bind[j],m,atol=1e-5)
  bind[j]=m;jointRemap.append(J.index(j))
 for v in g['bufferViews'][:-1]:
  v=dict(v)
  if v is g['bufferViews'][-1]:continue
  start=v['byteOffset'];v['byteOffset']=len(B)
  B.extend(b[start:start+v['byteLength']]);B.extend(bytes(-len(B)%4))
  G['bufferViews'].append(v)
 for ac in g['accessors'][:-1]:
  G['accessors'].append(dict(ac,bufferView=ac['bufferView']+v0))
 prim=deepcopy(g['meshes'][0]['primitives'][0])
 attr=prim['attributes']
 for k in attr:attr[k]+=a0
 ac=G['accessors'][attr['JOINTS_0']];v=G['bufferViews'][ac['bufferView']]
 joint=np.frombuffer(B,dtype='<u2',count=4*ac['count'],offset=v['byteOffset'])
 acw=G['accessors'][attr['WEIGHTS_0']]
 weights=np.frombuffer(B,dtype='<f4',count=len(joint),offset=G['bufferViews'][acw['bufferView']]['byteOffset'])
 joint[:]=np.where(weights>0,np.array(jointRemap)[joint],0);del joint,weights
 prim['indices']+=a0;prim['material']=0
 G['meshes'].append(dict(name=p['name'],primitives=[prim]))
 G['scenes'][0]['nodes'].append(len(G['nodes']))
 G['nodes'].append(dict(name=p['name'],mesh=len(G['meshes'])-1,skin=0,extras=dict(unityMesh=p['pathID'],materialNames=p['materials'])))
assert len(J)==len(bind)
mat=np.stack([bind[j].T for j in J]).astype('<f4').tobytes()
G['skins'].append(dict(name='Biotriage',joints=[idx[j] for j in J],skeleton=idx[s['root']],inverseBindMatrices=len(G['accessors'])))
G['accessors'].append(dict(bufferView=len(G['bufferViews']),componentType=5126,count=len(J),type='MAT4'))
G['bufferViews'].append(dict(buffer=0,byteOffset=len(B),byteLength=len(mat)))
B.extend(mat);G['buffers']=[dict(byteLength=len(B))]
raw=json.dumps(G,allow_nan=False,separators=(',',':')).encode()
raw+=b' '*(-len(raw)%4)
(out/'Biotriage-male.glb').write_bytes(struct.pack('<4sIIII',b'glTF',2,28+len(raw)+len(B),len(raw),0x4e4f534a)+raw+struct.pack('<I4s',len(B),b'BIN\0')+B)
print('shared rig',len(J),len(idx),len(B))

