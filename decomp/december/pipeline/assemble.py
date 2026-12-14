from assets import *
import shutil
idx=readjson('indexdata');al=readjson('aliases');hm=readjson('hostlinks');ml=readjson('lines-main');bl=readjson('lines-build7')
focused={1229:'Texture image and mip levels',1353:'Scene components and bones',1355:'Resolve renderers, materials and bones',2025:'Read packed integers',2026:'Restore packed floats',2027:'Decode Unity mesh and weights',2028:'Read vertex attributes',2029:'Expand triangle strips',2957:'Map mesh decode',6545:'Object references and materials'}
old=list(csv.reader(open('outputs/December-function-index.csv',encoding='utf-8-sig')))
byid={int(x[0]):x for x in old[1:]}
assert len(byid)==14623
for k,v in idx.items():
 i=int(k)
 if i in focused:v[2]=focused[i]
 v.extend([al.get(k,[]),hm.get(k,[]),ml[k][0],bl[k][0],bl[k][1]])
files={int(q.stem):q for q in Path('work/decomp').glob('*.c')}
print('snapshot',len(files),flush=True)
for n in range(1,148):
 data={}
 for i in range(max(n*100,152),min(n*100+100,14775)):
  k=str(i);r=byid[i];v=idx[k]
  r[1]=v[2] or ', '.join(v[11]);r[5]='WABT only'
  if i in files:
   s=files[i].read_text('utf-8',errors='replace')
   assert s.strip()
   data[i]=s;r[5]='Ghidra with warnings' if 'WARNING:' in s else 'Ghidra'
  v.append(r[5])
  r.extend([v[0],' '.join(v[12]),v[3],span(i)+'.dcmp',ml[k][0],bl[k][0],bl[k][1],v[5],v[6],' '.join(map(str,v[13]))])
 if data:
  datafile('ghidra'+span(n*100),'ghidra'+span(n*100),data)
  with open(dest/'engine/ghidra'/f'{n:03}.c','w',encoding='utf-8') as file:
   for i,s in data.items():file.write(f'\n/* {idx[str(i)][0]}   WASM index {i}  Address {byid[i][3]} */\n'+s+'\n')
 if n%30==0:print(n,flush=True)
cols=old[0][:13]+['Reading symbol','Export aliases','Main WAT line','Listing file','Main listing line','Build 7 listing line','Build 7 WAT line','C file','C line','Host references']
csvout('functions',cols,byid.values())
shutil.copyfile(an/'functions.csv','outputs/December-function-index.csv')
datafile('index','index',dict(d=idx,imports=readjson('imports')))
for q in Path('work/d7').glob('*.c'):
 shutil.copy(q,dest/'engine/ghidra'/('build7-F'+q.name))
for k in ('rebuilt','ast'):shutil.copy('work/'+k+'.log',an/(k+'.log'))
root=Path('captures/december/shaders')
shaders=[]
for i,q in enumerate(sorted(root.glob('*.glsl'))):
 b=q.read_bytes();fn=f'{i:03}.glsl'
 (dest/'shaders'/fn).write_bytes(b)
 shaders.append([fn,q.name,sha256(b).hexdigest(),len(b)])
csvout('shaders',['File','Capture','SHA256','Bytes'],shaders)
groups=defaultdict(list)
for t,i,slot,owner,evidence in sorted(regs):groups[group(t)].append((t,i))
with open(an/'SYSTEMS.md','w',encoding='utf-8') as file:
 print('# Registered client operations\n\nOpen the reader from the extracted directory. Each link selects the associated main-build function. A registration establishes an association, not an observed runtime invocation.\n',file=file)
 for g,rows in groups.items():
  print('##',g,'\n',file=file)
  for t,i in rows:print(f'- [{t} · F{i}](../index.html#{i})',file=file)
  print(file=file)
print(Counter(x[5] for x in byid.values()),len(shaders),flush=True)

