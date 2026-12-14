from assets import *
from shutil import copyfile
from collections import defaultdict
index={int(k):v for k,v in readjson('indexdata').items()}
exports=defaultdict(list);regnames={k for k in topics}
def emit(tag,filename):
 w,p,exp=readWAT(tag)
 import mmap;fd=open('work/'+filename+'.dcmp','rb');raw=mmap.mmap(fd.fileno(),0,access=mmap.ACCESS_READ)
 matches=list(re.finditer(rb'(?m)^(?:export )?function ([^(]+)\(',raw));assert len(matches)==14623
 (dest/'engine'/tag/'000_module.dcmp').write_bytes(raw[:matches[0].start()])
 ends=[m.start() for m in matches]+[len(raw)]
 fnmap={m[1]:index[i][0].encode() for i,m in enumerate(matches,152)}
 assert len(fnmap)==14623
 if tag=='main':
  names=re.findall(rb'\(export "([^"]*)" \(func (\d+)\)\)',w[p[-1]:])
  assert len(names)==334
  hl=defaultdict(list)
  for k,v in enumerate((dest/'host/main.readable.js').read_text('utf8').splitlines(),1):
   for n in re.findall(r'\b_[a-f0-9]{8}\b',v):hl[n].append(k)
  for name,i in names:exports[int(i)].append(name.decode())
  assert [name.decode() for name,i in names]==readjson('exported')
  csvout('exports',['WASM index','Original export','Role','Main JS reference lines'],([int(i),name.decode(),role.get(int(i),''),' '.join(map(str,hl.get(name.decode(),[])))] for name,i in names))
  json.dump({i:sorted({line for name in names for line in hl.get(name,[])}) for i,names in exports.items() if any(n in hl for n in names)},open('work/hostlinks.json','w'))
  json.dump(exports,open('work/aliases.json','w'))
  codePat=re.compile(rb'\b[A-Za-z0-9_]+(?=\()')
 else:
  assert all(b'// func'+str(i).encode()+b'\n' in raw[ends[i-152]:ends[i-151]] for i in f)
  assert re.search(rb'\(elem .*? func ([0-9 ]+)',w[p[-1]:])[1].split()==[str(t).encode() for t in table[1:]]
 line=w[:p[0]].count(b'\n')+1;ls={};total=0
 for part in range(1,148):
  chunk={};lines=1
  with (dest/'engine'/tag/(f'{part:03}.dcmp')).open('wb') as fo:
   for i in range(max(152,part*100),min(14775,(part+1)*100)):
    y=raw[ends[i-152]:ends[i-151]];x=wbody(w,p,i)
    assert re.search(rb'// func'+str(i).encode()+rb'\b',y)
    if tag=='main':
     assert line==index[i][3]
     y=codePat.sub(lambda a:fnmap.get(a[0],a[0]),y)
     hdr='// '+str(i)+'  |  main.wat line '+str(line)+'  |  '+index[i][5]+' line '+str(index[i][6])+'\n'
     if topics[i]:hdr+='// Registered names: '+', '.join(topics[i])+'\n'
     if index[i][7]:hdr+='// Text candidates: '+' | '.join(index[i][7][:16])+'\n'
     chunk[i]=[y.decode(),x.decode()]
    else:
     hdr='// '+str(i)+'  |  build7.wat line '+str(line)+'\n'
     chunk[i]=[y.decode()]
    fo.write(hdr.encode());fo.write(y)
    ls[i]=[lines+hdr.count('\n'),line];lines+=hdr.count('\n')+y.count(b'\n')
    line+=x.count(b'\n');total+=1
  datafile(tag+f'{part:03}',tag+f'{part:03}',chunk)
  if part%30==0:print(tag,part,total,flush=True)
 json.dump(ls,open('work/lines-'+tag+'.json','w'));print(tag,total,line,flush=True)
emit('main','main')
emit('build7','build7')

