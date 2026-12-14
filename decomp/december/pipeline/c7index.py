from assets import *
tr=dest/'translated7'
syms=re.findall(rb'(?m)^\w+ (w2c_december7_\w+)\(w2c_december7\*',(tr/'engine7-impl.h').read_bytes())
assert len(syms)==14623,len(syms)
lookup={sym:i for i,sym in enumerate(syms,152)}
meta={};lines=0;chunk=defaultdict(dict)
for path in sorted(tr.glob('engine7_*.c')):
 b=path.read_bytes();row=1;pos=0
 for mt in re.finditer(rb'(?m)^\w+ (w2c_december7_\w+)\(w2c_december7\* instance[^)]*\) \{',b):
  sym=mt[1]
  if sym not in lookup:continue
  row+=b.count(b'\n',pos,mt.start());pos=mt.start()
  i=lookup[sym];assert i not in meta
  meta[i]=[path.name,row,sym.decode()]
  end=b.index(b'\n}',pos)+2
  chunk[span(i)][i]=b[pos:end].decode()
 lines+=b.count(b'\n')
assert len(meta)==14623,len(meta)
print('C7',len(meta),lines,flush=True)
csvout('translated7-functions',['Index','File','Line','C symbol'],([i,*meta[i]] for i in f))
for part,v in chunk.items():datafile('c7-'+part,'c7-'+part,v)
del chunk
host=(dest/'host/build7.readable.js').read_text('utf-8').splitlines()
hl=defaultdict(list)
for n,l in enumerate(host,1):
 for t in re.findall(r'\b_[a-f0-9]{8}\b',l):hl[t].append(n)
w,p,_=readWAT('build7')
ex=defaultdict(list)
for k,v in re.findall(rb'\(export "([^"]*)" \(func (\d+)\)\)',w[p[-1]:]):ex[int(v)].append(k.decode())
hls={i:sorted(set(j for k in ex0 for j in hl[k])) for i,ex0 in ex.items()}
csvout('exports7',['Index','Export','Host line references'],([i,n,' '.join(map(str,hl[n]))] for i,exp in ex.items() for n in exp))
datafile('host7','host7',host)
json.dump({i:[*meta[i],ex.get(i,[]),hls.get(i,[])] for i in f},open('work/metac7.json','w'))
print('done',len(ex),sum(map(len,ex.values())),len(host))
