from sections import *
import re,collections
b=Path('work/client.wat').read_bytes()
imp=[x.decode() for x in re.findall(rb'  \(import "[^"]+" "([^"]+)"',b)]
pos=[m.start() for m in re.finditer(rb'\n  \(func \(;',b)]+[b.index(b'\n  (table ')]
assert len(pos)==14624
def body(i):return b[pos[i-152]:pos[i-151]]
if __name__=='__main__':
 graph={}
 for i in f:
  x=body(i)
  graph[i]=[list(map(int,re.findall(rb' call (\d+)',x))),len(re.findall(rb' (?:[if]\d+x\d+|v128)\.',x)),x.count(b' call_indirect ')]
 json.dump(graph,open('work/graph.json','w'));print('SIMD',sum(a[1] for a in graph.values()),sum(a[1]>0 for a in graph.values()))
 for i,(calls,n,ind) in graph.items():
  if set(calls)&set([*range(16),64,65,70,71,103,105,106,112,115,116,120]) or i in [1568,2569,2589,2590,3724,13723]:print(i,len(f[i]),' '.join(imp[t] for t in sorted(set(calls)) if t<152)[:140])
