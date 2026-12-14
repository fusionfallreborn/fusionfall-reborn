from assets import *
import shutil,io
def fromchunk(name):
 s=(site/(name+'.js')).read_text()
 return json.loads(zlib.decompress(base64.b64decode(s.split('"')[3])))
baseline=Path('work/base-index.csv')
if not baseline.exists():shutil.copyfile('outputs/December-function-index.csv',baseline)
old=list(csv.reader(baseline.open(encoding='utf-8-sig')))
rows={int(r[0]):r for r in old[1:]}
assert len(rows)==14623 and sum(r[5]=='WABT only' for r in rows.values())==265
initial_gaps={i for i,r in rows.items() if r[5]=='WABT only'}
symbols={int(r[0]):r[3] for r in list(csv.reader((an/'translated-functions.csv').open(encoding='utf-8-sig')))[1:]}
roles={2010:'Decode a bundled file entry',2011:'Decompress standalone file bytes',2013:'Size of decompressed output',2014:'Decompressor error message pointer',2015:'Decompressor error message length',2216:'Read result length for asset calls',2217:'Read asset format error',2218:'Open serialized Unity asset from bytes',2220:'Look up a named asset handle',2221:'Release asset handle',2222:'Read Unity object table as JSON',2224:'Read container references',2230:'List object names and class-filtered names',2231:'Read an object into tagged binary values',2235:'Decode a mesh from asset handle and object index',2236:'Convert texture to RGBA with optional row reversal',2237:'Calculate mip zero byte count',2238:'Encode texture as PNG',2240:'Read bundle directory',5262:'Socket opened',5263:'Socket bytes received',5264:'Socket error callback',5265:'Socket closed',5266:'HTTP response status callback',1694:'Read particle emitter and animator parameters from JSON',10980:'Update loading text and progress opacity',13379:'Register world and avatar event callbacks'}
verified={4513,4514,4515,4516,4517,5737,5738,5739,1577,13730,2216,2218,2221,2222,2231,2235,2236,2237,2569,2589,2590}
byid=fromchunk('index');D=byid['d']
alt={}
for q in Path('work/d7').glob('*.c'):
 i=int(q.stem);alt[i]=q.read_text(encoding='utf8')
 shutil.copyfile(q,dest/'engine/ghidra'/('build7-F'+q.name))
 rows[i][11]='Ghidra with warnings' if 'WARNING:' in alt[i] else 'Ghidra'
datafile('alternate','alternate',alt)
snapshot={int(q.stem) for q in Path('work/decomp').glob('*.c')}
# Copy the original, completely unedited Ghidra text into both the raw listing and reader.
for part in sorted({span(i) for i in initial_gaps & snapshot}):
 n=int(part);key='ghidra'+part
 chunk=fromchunk(key)
 ids=[i for i in range(max(n*100,152),min(n*100+100,14775)) if i in snapshot]
 for i in ids:
  if str(i) not in chunk:chunk[str(i)]=Path(f'work/decomp/{i}.c').read_text('utf8',errors='replace')
  src=chunk[str(i)]
  assert src.strip() and len(src)>10
  rows[i][5]='Ghidra with warnings' if 'WARNING:' in src else 'Ghidra'
 datafile(key,key,chunk)
 with open(dest/'engine/ghidra'/f'{part}.c','w',encoding='utf-8') as fh:
  for i in ids:fh.write(f'\n/* {D[str(i)][0]}   WASM index {i}  Address {rows[i][3]} */\n'+chunk[str(i)]+'\n')
import gzip,shutil
assemblies={}
module=Path('work/asm')
# The beginning of each body includes the local declaration list.
for file in sorted(module.glob('*.txt.gz')):
 i=int(file.name.split('.')[0])
 try:
  txt=gzip.decompress(file.read_bytes()).decode('utf-8')
 except EOFError:continue
 r=rows[i]
 offset=int(r[3],16)
 count=0
 for l in txt.splitlines():
  address,size,op=l.split('  ',2)
  assert int(address,16)==offset and int(size)>0,(i,l,hex(offset))
  offset+=int(size);count+=1
 assert offset-int(r[3],16)==int(r[4]),(i,offset-int(r[3],16),r[4])
 assemblies[i]=count
 af=an/'ghidra-assembly';af.mkdir(exist_ok=True)
 shutil.copyfile(file,af/('F'+file.name))
 datafile('asm'+str(i),'asm'+str(i),txt)
csvout('assembly-coverage',['Index','Start','Bytes checked','Ghidra rows including locals','Ghidra C status'],([i,rows[i][3],rows[i][4],count,('Ghidra assembly + WABT' if rows[i][5]=='WABT only' else rows[i][5])] for i,count in sorted(assemblies.items())))
print('Address verified',len(assemblies),'missing assembly and Ghidra C',sorted(initial_gaps-snapshot-set(assemblies)),flush=True)
c7=readjson('metac7')

for i,r in rows.items():
 v=D[str(i)]
 if i in roles:v[2]=r[1]=roles[i]
 v[17]=r[5]
 v[18:]=[r[3],r[12],i in initial_gaps and i in snapshot,i in alt,i in verified,symbols[i],assemblies.get(i,0),*c7[str(i)]]
 assert len(v)==30
 assert (v[17]!='WABT only')==(i in snapshot)
 assert len(r)==len(old[0])
datafile('index','index',byid)
assert not (initial_gaps-snapshot-set(assemblies))
for i,r in rows.items():
 if i not in snapshot:r[5]='Ghidra assembly + WABT'
 r.extend([assemblies.get(i,''),*c7[str(i)][:3],' '.join(c7[str(i)][3]),' '.join(map(str,c7[str(i)][4]))])
old[0].extend(['Ghidra assembly rows','Build 7 C file','Build 7 C line','Build 7 C symbol','Build 7 aliases','Build 7 host references'])
csvout('functions',old[0],rows.values())
def export_rows(name,rg):csvout(name,old[0],(rows[i] for i in sorted(rg)))
export_rows('new-ghidra',initial_gaps&snapshot)
export_rows('remaining',initial_gaps-snapshot)
csvout('verified-calls',['Index','Export','Role','Host line','Test'],([i,rows[i][14],rows[i][1],rows[i][-1],'Mixer test' if i in (2569,2589,2590) else 'Terrain fixture' if i in (1577,13730) else 'Rule fixture' if i>4000 else 'Serialized Unity data or pixel test'] for i in sorted(verified)))
print(len(snapshot),'Ghidra',len(initial_gaps&snapshot),'new',len(initial_gaps-snapshot),'left',len(alt),'alternate',sum('warnings' in r[5] for r in rows.values()),'warnings',flush=True)

