from pathlib import Path
from hashlib import sha256
import json,sys
repo=Path('captures/december/wasm')
manifest=json.loads((repo/'manifest.json').read_text())
def u(b,i):
 n=0;k=0
 while True:
  x=b[i];i+=1;n|=(x&127)<<k;k+=7
  if x<128:return n,i
def enc(n):
 return bytes([n]) if n<128 else bytes([128|(n&127)])+enc(n>>7)
def parse(a):
 b=(repo/a['file']).read_bytes()
 assert sha256(b).hexdigest()==a['sha256']
 sec={};i=8;fs={};offset={};custom=[]
 while i<len(b):
  t=b[i];n,i=u(b,i+1);end=i+n
  if t==0:custom.append(b[i:end])
  else:sec[t]=b[i:end]
  if t==10:
   num,j=u(b,i)
   for f in range(152,num+152):
    size,j=u(b,j);offset[f]=j;fs[f]=b[j:j+size];j+=size
   assert j==end
  i=end
 return sec,fs,offset,custom
s,f,o,_=parse(manifest[0])
if __name__=='__main__':
 for a in manifest:
  t,g,p,c=parse(a)
  dif=[i for i in f if f[i]!=g[i]]
  print(a['tag'],len(c),len(set(c)),[x for x in t if t[x]!=s[x]],len(dif),[i for i in dif if len(f[i])!=len(g[i])][:45],sha256(t[10]).hexdigest())
 print('largest',sorted(f,key=lambda i:-len(f[i]))[:8])
