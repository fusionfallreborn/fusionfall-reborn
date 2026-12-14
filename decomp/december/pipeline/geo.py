from pathlib import Path
import pickle,collections,struct
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)
repo=Path(str(Path(__file__).resolve().parents[3]))

import numpy as np,math,json,sys,io,re,hashlib,csv,zipfile
from PIL import Image
def unpack(s):
 n=s['m_NumItems'];bits=s['m_BitSize']
 if not n:return np.array([],dtype='i4')
 if bits==0:return np.full(n,s.get('m_Start',0))
 b=int.from_bytes(bytes(s['m_Data']),'little')
 mask=(1<<bits)-1
 x=np.array([(b>>(i*bits))&mask for i in range(n)])
 return x*(s['m_Range']/mask)+s['m_Start'] if 'm_Range' in s else x
def vec(v):return np.array([list(x.values()) for x in v])
def mesh(d):
 c=d['m_CompressedMesh'];sub=d['m_SubMeshes'][0];assert len(d['m_SubMeshes'])==1
 if d['m_MeshCompression']:
  v=unpack(c['m_Vertices']).reshape(-1,3)
  u=unpack(c['m_UV']).reshape(-1,2)[:len(v)]
  xy=unpack(c['m_Normals']).reshape(-1,2)
  z=np.sqrt(np.maximum(0,1-(xy**2).sum(1)))*np.where(unpack(c['m_NormalSigns']),1,-1)
  norm=np.column_stack([xy,z])
  idx=unpack(c['m_Triangles'])
  weights=unpack(c['m_Weights']);ids=unpack(c['m_BoneIndices'])
  skin=[]
  if len(weights):
   j=0;row=[];s=0
   for w in weights:
    row.append([int(ids[j]),int(w)/31]);j+=1;s+=int(w)
    if s>=31 or len(row)==3:
     if s<31:row.append([int(ids[j]),(31-s)/31]);j+=1
     skin.append(row);row=[];s=0
   assert j==len(ids) and len(skin)==len(v),(j,len(ids),len(skin),len(v))
 else:
  v,u,norm=map(vec,(d['m_Vertices'],d['m_UV'],d['m_Normals']))
  idx=np.frombuffer(bytes(d['m_IndexBuffer']),'<u2' if d['m_Use16BitIndices'] else '<u4')
  skin=[[[r[f'boneIndex[{j}]'],r[f'weight[{j}]']] for j in range(4) if r[f'weight[{j}]']>0] for r in d['m_Skin']]
 assert sub['indexCount']==len(idx)
 if sub['isTriStrip']:
  f=np.stack([idx[:-2],idx[1:-1],idx[2:]],1);f[1::2]=f[1::2,::-1]
  f=f[(f[:,0]!=f[:,1])&(f[:,1]!=f[:,2])&(f[:,0]!=f[:,2])]
 else:f=idx.reshape(-1,3)
 assert f.min()>=0 and f.max()<len(v) and len(u) in [0,len(v)] and len(norm) in [0,len(v)]
 assert len(f)==sub['triangleCount'],(len(f),sub)
 if skin:
  assert all(abs(sum(w for j,w in r)-1)<1e-4 and all(0<=j<len(d['m_BindPose']) for j,w in r) for r in skin)
 for x in v,u,norm:assert np.isfinite(x).all()
 return v,u,norm,f,skin

errors=collections.Counter();n=0
for i,d in each('Mesh'):
 if i not in raw:continue
 try:v,u,norm,f,skin=mesh(d);n+=len(f)
 except Exception as ex:errors[str(type(ex))+str(ex)[:120]]+=1
print(n,errors.most_common(5))

