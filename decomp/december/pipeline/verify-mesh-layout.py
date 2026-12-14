exec(open('work/fragment.py',encoding='utf-8-sig').read().split("for i,(t,d,s,start,n)")[0])
import numpy as np,functools,math
tr={go(d):i for i,d in each('Transform')}
@functools.lru_cache(None)
def world(i):
 if i==0:return np.eye(4)
 x=a[i][1];t=x['m_LocalPosition'];r=x['m_LocalRotation'];s=x['m_LocalScale']
 u,v,w,h=np.array([r[k] for k in 'xyzw']);scale=2/(u*u+v*v+w*w+h*h)
 R=np.eye(3)+scale*np.array([[-v*v-w*w,u*v-w*h,u*w+v*h],[u*v+w*h,-u*u-w*w,v*w-u*h],[u*w-v*h,v*w+u*h,-u*u-v*v]])
 mat=np.eye(4);mat[:3,:3]=R@np.diag([s[k] for k in 'xyz']);mat[:3,3]=[t[k] for k in 'xyz']
 return world(pid(x['m_Father']))@mat
def binds(i):
 ri,ob,ma,tx,bones=links[i][0]
 return np.array([np.linalg.inv(world(j))@world(tr[ob]) for j in bones])
def errors(i,d):
 actual=np.array([[[row[f'e{r}{c}'] for c in range(4)] for r in range(4)] for row in d['m_BindPose']])
 return np.max(abs(binds(i)-actual))

import csv
from pathlib import Path
out=Path('outputs')
focus=zipfile.ZipFile(out/'Winter-Fox-evidence.zip')
meta=json.loads(focus.read('Objects.json'))
current=json.loads(z.read('manifest.json'))
assert hashlib.sha256(g).hexdigest()==current['graphSha256']
slots={r['id']:r for r in current['packs']}
rr=[]
for i,d in each('Mesh'):
 if d.get('m_BindPose') and links[i]:
  rr.append([i,named(i),len(d['m_BindPose']),float(errors(i,d))])
assert len(rr)==49
with open(out/'Rig-comparison.csv','w',newline='',encoding='utf-8-sig') as fp:
 w=csv.writer(fp);w.writerow(['Unity path ID','Mesh','Bind matrix count','Largest absolute element difference vs Unity transform formula']);w.writerows(rr)
rows=[]
for k,v in meta.items():
 if v['kind']!='Mesh':continue
 i=int(k);s=slots[v['pack']];assert v['status']==s['status']
 t,d,sp,offset,size=a[i]
 b=frag[offset]
 assert len(b)==v['prefixBytes'] and b==focus.read('Prefixes/'+v['name'].replace(':','_')+'.bin')
 idx=v['indexCount'];bones=len(v['bones']);tri=v['triangleCount']
 assert struct.unpack_from('<8I',b,len(b)-64)==(1,1,0,idx,0,tri,0,2*idx)
 field=len(b)-32+idx*2
 n,rem=divmod(size-field-228,64);n-=bones
 assert not rem and n>max(v['firstIndices'])
 actual=''
 if i in raw:
  actual=struct.unpack_from('<I',raw[i],field)[0];assert actual==n==len(d['m_Vertices'])
 rows.append([i,v['name'],v['pack'],s['status'],size,tri,bones,len(b),field,n,actual,n*12])
with open(out/'Mesh-recovery-audit.csv','w',newline='',encoding='utf-8-sig') as fp:
 w=csv.writer(fp);w.writerow(['Unity path ID','Mesh','Pack ID','Status','Object bytes','Triangles (header)','Bones (renderer)','Available prefix bytes','Vertex count field offset','Estimated vertices under Bio Triage layout','Verified vertices if readable','Estimated bytes for XYZ positions']);w.writerows(rows)
print(len(rows),sum(x[9] for x in rows if x[2]=='2f8c61f302467712'),sum(x[9] for x in rows if x[2]=='32449f70fb77e29e'),sum(r[-1]<1e-3 for r in rr))
print([r for r in rr if r[0]>1000000])

