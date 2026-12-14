from assets import *
import difflib
old=list(csv.reader(open('outputs/December-function-index.csv',encoding='utf-8-sig')))
rows={int(row[0]):row for row in old[1:]}
meta={int(i):(name,int(n),sym) for i,name,n,sym in list(csv.reader(open(an/'translated-functions.csv',encoding='utf-8-sig')))[1:]}
# Index each C body without copying module data from the end of the generated files.
byfile=defaultdict(list)
for i,(file,n,sym) in meta.items():byfile[file].append((i,n,sym))
chunks=defaultdict(dict)
for filename,funcs in byfile.items():
 lines=(dest/'translated'/filename).read_bytes().splitlines()
 for i,n,sym in funcs:
  assert sym.encode()+b'(' in lines[n-1],(i,n,filename)
  j=n
  while lines[j]!=b'}':j+=1
  chunks[span(i)][i]=b'\n'.join(lines[n-1:j+1]).decode()
print('C',sum(len(x) for x in chunks.values()),flush=True)
for part,codes in chunks.items():datafile('c'+part,'c'+part,codes)
del chunks
a,x,_=readWAT('main');b,y,_=readWAT('build7')
def norm(t):return re.sub('i32.const -?[0-9]+|offset=[0-9]+','I',t.strip())
def bodydiff(i,main,build):
 if main==build:return 'Identical WAT function at this index.'
 old=main.splitlines();new=build.splitlines()
 if len(old)==len(new) and all(norm(l)==norm(r) for l,r in zip(old,new)):
  entries=[(j,l,r) for j,(l,r) in enumerate(zip(old,new)) if l!=r]
  base=int(rows[i][15]);base7=int(rows[i][19])
  return 'Changed integer literals and memory offsets   ·   Main → Build 7\n\n'+'\n'.join(f'{base+j:8d}  {l.strip():<50}  →  {base7+j:8d}  {r.strip()}' for j,l,r in entries)
 # Ignore integer relocations only when deciding where to align the changed blocks.
 aa=list(map(norm,old));bb=list(map(norm,new))
 head=0;tail=0
 while head<min(len(old),len(new)) and aa[head]==bb[head]:head+=1
 while tail<min(len(old),len(new))-head and aa[-1-tail]==bb[-1-tail]:tail+=1
 start=max(0,head-5);end=len(old)-max(0,tail-5);end7=len(new)-max(0,tail-5)
 pairs=difflib.SequenceMatcher(None,aa[start:end],bb[start:end7],autojunk=True)
 blocks=[]
 for group0 in pairs.get_grouped_opcodes(n=5):
  blocks.append(f'@@ main.wat L{int(rows[i][15])+start+group0[0][1]}   build7.wat L{int(rows[i][19])+start+group0[0][3]} @@')
  for kind,l,r,l7,r7 in group0:
   if kind=='equal':blocks.extend('  '+v.strip() for v in old[start+l:start+r])
   else:
    blocks.extend('- '+v.strip() for v in old[start+l:start+r])
    blocks.extend('+ '+v.strip() for v in new[start+l7:start+r7])
 if not blocks:return 'Only formatting differs.'
 return 'Main (−) → Build 7 (+) · i32 literals and memory offsets ignored for alignment. Check both WAT views for actual operands.\n\n'+'\n'.join(blocks)
for part in range(1,148):
 lines={};deltas={}
 for i in range(max(152,part*100),min(14775,(part+1)*100)):
  main=wbody(a,x,i).decode();build=wbody(b,y,i).decode()
  assert ('(;'+str(i)+';)') in build[:60]
  lines[i]=build
  deltas[i]=bodydiff(i,main,build)
  if rows[i][12] in ('instruction sequence changed','includes vector constant shift'):
   cmp=an/'changes';cmp.mkdir(exist_ok=True);(cmp/f'F{i}.diff').write_text(deltas[i],encoding='utf-8')
 datafile('wat7%03d'%part,'wat7%03d'%part,lines)
 datafile('change%03d'%part,'change%03d'%part,deltas)
 if part%30==0:print('delta',part,flush=True)
print('Done.',flush=True)
