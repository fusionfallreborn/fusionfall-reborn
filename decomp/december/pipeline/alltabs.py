from pathlib import Path
import json,base64,zlib,re,csv,sys,collections
root=Path("work/December")
def read(name):
 b=(root/'reader'/(name+'.js')).read_bytes()
 assert b.startswith(('loadSource("'+name+'","').encode()) and b.strip().endswith(b'");')
 return json.loads(zlib.decompress(base64.b64decode(b.split(b'"')[3])))
D=read('index')['d']
assert len(D)==14623
for n in ('host','host7'):assert len(read(n))>30000
assert set(read('alternate'))=={'1568','2569','2589','2590','3724','13723'}
total=collections.Counter()
for n in range(1,148):
 ids={str(i) for i in range(max(n*100,152),min(14775,n*100+100))}
 for kind in ('main','build7','c','wat7','c7-','change','ghidra'):
  a=read(kind+f'{n:03}')
  want=ids if kind!='ghidra' else {i for i in ids if D[i][17]!='WABT only'}
  assert set(a)==want,(n,kind,set(a)^want)
  for i,s in a.items():
   v=D[i];assert s
   if kind in ('main','build7'):
    assert re.search(r'// func'+i+r'\b',s[0][:1000]),(kind,i)
    if kind=='main':assert '(;'+i+';)' in s[1][:80]
   elif kind=='wat7': assert '(;'+i+';)' in s[:80]
   elif kind in ('c','c7-'):assert (' '+v[23 if kind=='c' else 27]+'(') in s[:220] and s.endswith('}'),(kind,i)
   elif kind=='ghidra':assert '{' in s and '}' in s,(kind,i)
   total[kind]+=1
 if n%30==0:print(n,flush=True)
for i,v in D.items():
 if v[24]:
  asm=read('asm'+i);lines=asm.splitlines()
  assert len(lines)==v[24] and int(lines[0].split()[0],16)==int(v[18],16)
  total['assembly']+=1
 if v[17]=='WABT only':assert v[24]>0
print(dict(total))
print('All entries verified.')

