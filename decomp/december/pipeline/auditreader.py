from pathlib import Path
import pickle,struct,io,json,csv,collections
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
code=Path('work/export_v2.py').read_text('utf-8-sig')
import numpy as np
exec(code[code.index('def unpack('):code.index('def pid(')])
def u():return struct.unpack('<I',src.read(4))[0]
def one():return src.read(1)[0]
def floats(fmt='<f4'):return np.frombuffer(src.read(u()*np.dtype(fmt).itemsize),fmt)
def string():return src.read(u()).decode('utf8')
def obj():
 flag=chr(one())
 if flag=='o':return {string():obj() for _ in range(u())}
 if flag=='n':return struct.unpack('<d',src.read(8))[0]
 if flag=='s':return string()
 if flag=='a':return [obj() for _ in range(u())]
 if flag=='t':return floats({1:'u1',2:'<u2',3:'<i4',4:'<u4'}.get(one(),'<f4'))
 if flag=='u':return None
 raise ValueError(flag)
def diff(a,b):
 if a.size!=b.size:return -1.
 if not a.size:return 0.
 return float(np.max(np.abs(a.flatten().astype(float)-b.flatten().astype(float))))
def wrap(tri):
 r=np.argmin(tri,axis=1);return tri[np.arange(len(r))[:,None],(r[:,None]+np.arange(3))%3]
def skinmap(ws,nb):
 r=np.zeros((len(ws),nb))
 for k,row in enumerate(ws):
  for j,w in row:r[k,int(j)]+=float(np.float32(w))
 return r
rows=[];tex=[]
with open('work/check-native.bin','rb') as stream:
 while hdr:=stream.read(8):
  i,n=struct.unpack('<II',hdr);src=io.BytesIO(stream.read(n))
  typ,d=a[i][:2]
  if typ=='Texture2D':
   got=obj();assert not src.read()
   assert got['m_Name']==d['m_Name']
   assert all(got[k]==d[k] for k in ['m_Width','m_Height','m_TextureFormat'])
   tex.append([i,got['m_Name'],len(got['image data']),bytes(d['image data'])==got['image data'].tobytes()]);continue
  assert one()==77 and one()
  name=string();assert d['m_Name']==name
  one();pos=floats();one();norm=floats();one();uv=floats()
  has=one();joints=floats('<u2');weights=floats()
  one();idx=floats('<u4').reshape(-1,3)
  groups=[(u(),u(),u()) for _ in range(u())]
  bp=[floats() for _ in range(u())]
  assert not src.read()
  v,uv2,norm2,tri,skin=mesh(d)
  if has:
   sw=[[(int(j),float(w)) for j,w in zip(js,ww)] for js,ww in zip(joints.reshape(-1,4),weights.reshape(-1,4))]
   sdiff=diff(skinmap(sw,len(bp)),skinmap(skin,len(bp)))
   bm=np.array([[[row[f'e{r}{c}'] for c in range(4)] for r in range(4)] for row in d['m_BindPose']])
   bdiff=diff(np.array(bp),bm)
  else:sdiff=bdiff=0
  rows.append([i,name,len(v),len(idx),len(bp),diff(v,pos),diff(norm2,norm),diff(uv2,uv),np.array_equal(wrap(idx),wrap(tri)),sdiff,bdiff])
print('mesh',len(rows),'tex',len(tex),sum(x[-1] for x in tex))
for j in range(5,11):
 print(j,sum(x[j]!=True if j==8 else x[j]>1e-5 or x[j]<0 for x in rows),max(x[j] for x in rows))
print(rows[-2:])
for fname,fields,rs in [('mesh-parity',['Path ID','Name','Vertices','Triangles','Bind matrices','Position max error','Normal max error','UV max error','Oriented triangles equal','Weight max error','Bind matrix max error'],rows),('texture-parity',['Path ID','Name','Image bytes','Exact byte match'],tex)]:
 with open('work/December/analysis/'+fname+'.csv','w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(fields);w.writerows(rs)

