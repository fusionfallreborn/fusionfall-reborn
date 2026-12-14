from reg import *
from memory import labels as texts
_,mem=texts(0)
js=json.load(open("work/jsindex.json"))
assert len(table)==14889
def read_label(a):
 if not 1048576<=a<1524470:return ''
 s=mem[a:a+82].split(b'\0')[0]
 return s.decode() if re.fullmatch(rb'[A-Za-z][A-Za-z0-9_.-]{2,77}',s) else ''
def extract():
 out=[]
 for j in [152,2274,5338,5364,5520,10967,13768]:
  x=b" ".join(body(j).split()).decode();start=0
  for mat in re.finditer(r'call (6990|5336)\b',x):
   pre=x[max(start,mat.start()-2200):mat.start()];start=mat.end()
   vals=list(re.finditer(r'i32.const (\d+) i32.store(?: offset=(\d+))?',pre))
   hits=[]
   for u1,v1 in zip(vals,vals[1:]):
    a=int(u1[1]);t=int(v1[1])
    if 1524492<=a<1962368 and 0<t<len(table) and int(u1[2] or '0')==int(v1[2] or '0')+4:hits.append((u1.start(),t))
   if not hits:continue
   end,slot=hits[-1];kind=mat[1]
   keys=[int(t) for t in re.findall(r'i32.const (1\d{6})\b',pre[:end])]
   names=[(a,read_label(a)) for a in keys if read_label(a)]
   i=table[slot]
   if kind=='6990':
    k=[a for a in vals if a.start()<end and 1048576<=int(a[1])<1524492]
    if k:
     a=int(k[-1][1]);name=read_label(a);names=[(a,name)]
   out.append((slot,i,j,kind,names))
 return out
if __name__=='__main__':
 x=extract();print(len(x))
 for t,i,j,kind,names in x:
  if kind=='5336' and (not any(n.startswith('data.') and not n.endswith('.') for a,n in names) or any(n.startswith('data.') and n.endswith('.') for a,n in names)):print(t,i,[v for a,v in names][-5:])
  elif kind=='6990' and not any('.' in n for a,n in names):print('other',t,i,names)
