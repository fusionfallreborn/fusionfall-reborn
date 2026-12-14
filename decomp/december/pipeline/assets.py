from const import *
from collections import Counter,defaultdict
import csv,base64,zlib,os
dest=Path('work/December');an=dest/'analysis'
site=dest/'reader';site.mkdir(exist_ok=True)
for d in ['engine/main','engine/build7','engine/ghidra','shaders']: (dest/d).mkdir(exist_ok=True,parents=True)
def csvout(name,cols,rows):
 with open(an/(name+'.csv'),'w',encoding='utf-8-sig',newline='') as fd:
  w=csv.writer(fd);w.writerow(cols);w.writerows(rows)
def datafile(name,key,value):
 encoded=base64.b64encode(zlib.compress(json.dumps(value,ensure_ascii=False,separators=(',',':')).encode(),4)).decode()
 (site/(name+'.js')).write_text('loadSource('+json.dumps(key)+',"'+encoded+'");\n')
def span(i):return f'{i//100:03}'
def readjson(n):return json.load(open('work/'+n+'.json'))
regs=readjson('registry');js=readjson('jsindex');graph={int(k):v for k,v in readjson('graph').items()};table=readjson('table')
topics=defaultdict(list)
for t,i,*_ in regs:topics[i].append(t)
def group(t):return '.'.join(t.split('.')[:2]) if t.startswith('data.') else t.split('.')[0]
role={int(row['WASM index']):row['Observed role or lead'] for row in csv.DictReader(open('outputs/December-function-index.csv',encoding='utf-8-sig')) if row['Observed role or lead']}
role.update({152:'Initialize module and register handlers',198:'Free allocation',1626:'Image decode completion',2274:'Host startup and additional registrations',2291:'Forward to captured callback',2418:'Remote player snapshots',2419:'Remote row count',2604:'Audio decode completion',2605:'Voice ended callback',2606:'Audio cache completion',4505:'Pack RGB and dye intensity',4506:'Decode RGB channels',5173:'Resolve instance row',5280:'Numeric conversion to int32',5336:'Register data callback',5613:'Remaining boost seconds',5614:'Format boost percentage',5966:'Race time from start',5967:'Race countdown',6988:'Timer callback',6990:'Register topic',6995:'Dispatch host topic with JSON',6996:'RPC response length',7006:'Request completion',7007:'Request blob completion',7008:'Transfer progress',7012:'Read indexed value',7014:'Read keyed value',7050:'Allocate host input',8672:'UI frame',8673:'Pointer input',8674:'Wheel input',13399:'World frame',13667:'Apply knockdown escape when allowed',13826:'NPC snapshot data',13828:'NPC row count'})
def readWAT(tag):
 path=dest/'rebuild'/(tag+'.wat')
 with path.open('rb') as fd:
  import mmap;wd=mmap.mmap(fd.fileno(),0,access=mmap.ACCESS_READ);start=[m.start()+1 for m in re.finditer(rb'\n  \(func \(;',wd)]+[wd.find(b'\n  (table ')+1]
 assert len(start)==14624
 exp={int(v):k.decode() for k,v in re.findall(rb'\(export "([^"]*)" \(func (\d+)\)\)',wd[start[-1]:])}
 return wd,start,exp
def wbody(w,s,i):return w[s[i-152]:s[i-151]]
def symbol(i,exp):
 target=topics.get(i,[None])[0] or role.get(i) or exp.get(i,'')
 return 'F'+str(i)+(('_'+re.sub(r'[^\w]+','_',target)[:72].strip('_')) if target else '')
if __name__=='__main__':
 w,p,exp=readWAT('main')
 tr=dest/'translated'
 syms=re.findall(rb'(?m)^\w+ (w2c_december_\w+)\(w2c_december\*',(tr/'engine-impl.h').read_bytes())
 assert len(syms)==14623
 lookup={sym:i for i,sym in enumerate(syms,152)}
 meta={};lines=0
 for path in sorted(tr.glob('engine_*.c')):
  b=path.read_bytes();row=1;pos=0
  for mt in re.finditer(rb'(?m)^\w+ (w2c_december_\w+)\(w2c_december\* instance[^)]*\) \{',b):
   sym=mt[1]
   if sym not in lookup:continue
   row+=b.count(b'\n',pos,mt.start());pos=mt.start()
   i=lookup[sym];assert i not in meta
   meta[i]=[path.name,row,sym.decode()]
  lines+=b.count(b'\n')
 print('C',len(meta),lines,flush=True)
 assert len(meta)==14623
 csvout('translated-functions',['Index','File','Line','C symbol'],([i,*meta[i]] for i in f))
 # Static references are hints. Only associate characters from the public text pool.
 m=initial(0);named={}
 for a in re.finditer(rb'[a-zA-Z][a-zA-Z0-9_. /-]{3,78}\x00',m[1048576:1524482]):
  v=a[0][:-1].decode()
  if re.search(r'(?i)password|credential|token|session|auth|cookie|secret|private|crypto|captcha|[A-Za-z0-9]{39,}|ticket|integrity|fingerprint|probe|bearer',v):continue
  named[1048576+a.start()]=v
 out={};refs=defaultdict(set)
 line=w.count(b'\n',0,p[0])+1
 for i in f:
  x=wbody(w,p,i)
  addrs=list(dict.fromkeys(int(a) for a in re.findall(rb'i32.const (1\d{6})\b',x) if int(a) in named))
  tags=list(dict.fromkeys(named[a] for a in addrs))
  for a in addrs:refs[a].add(i)
  out[i]=[symbol(i,exp),exp.get(i,''),role.get(i,''),line,x.count(b'\n'),meta[i][0],meta[i][1],tags,sorted(set(graph[i][0])),graph[i][1],graph[i][2],topics[i]]
  line+=x.count(b'\n')
 json.dump(out,open('work/indexdata.json','w'))
 csvout('constant-references',['Memory address','Text candidate','Functions using matching immediate'],([hex(a),named[a],' '.join(map(str,sorted(refs[a])))] for a in sorted(refs)))
 print('labels',len(refs),sum(bool(x[7]) for x in out.values()),flush=True)
 csvout('function-table',['Table slot','WASM index','Reading name'],([k,i,out[i][0] if i in out else 'import'] for k,i in enumerate(table) if k))
 csvout('direct-calls',['Caller','Callee','Sites'],([i,j,n] for i,v in graph.items() for j,n in Counter(v[0]).items()))
 csvout('topic-registry',['Topic','Handler','Table slot','Registration function','Evidence'],sorted(regs))
 csvout('host-functions',['Binding or property','First line','Last line','Parameters'],js['functions'])
 csvout('host-strings',['Dotted literal','Line','Scope'],js['strings'])
 csvout('host-data-calls',['Data method','Wrapper','Line'],sorted(['data.'+a+'.'+b,c,n] for a,b,c,n,_ in js['calls'] if c in ('h','vA','gj') and b))
 imports=[(int(i),mod.decode(),name.decode(),int(t)) for mod,name,i,t in re.findall(rb'  \(import "(.*?)" "(.*?)" \(func \(;(\d+);\) \(type (\d+)\)',w[:p[0]])]
 assert len(imports)==152
 csvout('imports',['Index','Module','Import','Type','Direct callers'],([i,mod,name,t,' '.join(str(j) for j,v in out.items() if i in v[8])] for i,mod,name,t in imports))
 json.dump([m+'.'+n for i,m,n,t in imports],open('work/imports.json','w'))
 host=(dest/'host/main.readable.js').read_text(encoding='utf-8').splitlines();hl=defaultdict(list)
 for k,v in enumerate(host,1):
  for t in re.findall(r'\b_[a-f0-9]{8}\b',v):hl[t].append(k)
 csvout('exports',['WASM index','Original export','Role','Main JS reference lines'],([i,name,role.get(i,''),' '.join(map(str,hl[name]))] for i,name in sorted(exp.items())))
 json.dump({i:hl[name] for i,name in exp.items() if hl[name]},open('work/hostlinks.json','w'))
 datafile('host','host',host)
 print('host',len(host),len(exp),sum(bool(hl[name]) for name in exp.values()))


