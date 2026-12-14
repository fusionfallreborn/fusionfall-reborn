from labels import *
from graph import *
L=labels(0)
table=[0]+list(map(int,re.search(rb'\(elem .*? func ([0-9 ]+)',b)[1].split()))
graph=json.load(open("work/graph.json"))
def resolve():
 misses=collections.Counter();sample={};out=[]
 for j in [152,2274,5338,5364,5520,10967,13768]:
  x=b" ".join(body(j).split()).decode()
  for mat in re.finditer(r'call (6990|5336)\b',x):
   pre=x[max(0,mat.start()-660):mat.start()]
   vals=list(re.finditer(r'i32.const (\d+) i32.store(?: offset=(\d+))?',pre))
   hits=[]
   for u1,v1 in zip(vals,vals[1:]):
    a=int(u1[1]);t=int(v1[1])
    if 1524492<=a<1962368 and 0<t<len(table) and int(u1[2] or '0')==int(v1[2] or '0')+4:hits.append((u1.start(),t))
   kind=mat[1]
   if not hits:
    misses['no slot '+kind]+=1;sample.setdefault('no slot '+kind,pre[-355:]);continue
   end,slot=hits[-1]
   keys=[int(t) for t in re.findall(r'i32.const (1\d{6})\b',pre[:end]) if int(t) in L and '.' in L[int(t)]]
   if not keys:
    misses['no topic '+kind]+=1;sample.setdefault('no topic '+kind,pre[-385:]);continue
   i=table[slot];topic=L[keys[-1]]
   out.append((topic,i,slot,j,kind,keys[-1]))
 print(len(out),len(set(t[0] for t in out)),len(set(t[1] for t in out)),misses)
 print(sample)
 return out
if __name__=='__main__':
 out=resolve()
 print(collections.Counter(x[0].split('.')[0] for x in out).most_common(50));print(collections.Counter(x[0].split('.')[1] for x in out if x[0].startswith('data.')))
 print([x[:3] for x in out if x[0].startswith(('data.inventory','data.battery','data.enchant','world.knockdown','data.fmboost'))][:43]);print('types',collections.Counter(body(i).split(b'type ')[1].split(b')')[0] for t,i,*_ in out))
