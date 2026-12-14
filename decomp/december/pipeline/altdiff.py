from pathlib import Path
import json,re,zlib,base64,subprocess,csv
P=Path('work/December');R=P/'reader'
rows={int(row[0]):row for row in list(csv.reader(open('outputs/December-function-index.csv',encoding='utf-8-sig')))[1:]}
def read(key):return json.loads(zlib.decompress(base64.b64decode((R/(key+'.js')).read_text().split('"')[3])))
def norm(l):
 l=re.sub(r'\(;@.*|;; label.*','',l.strip()).rstrip()
 l=re.sub(r'local\.(get|tee|set) \d+',r'local.\1',l)
 l=re.sub(r'i32\.const [1-9]\d{6,}','i32.const N',l)
 l=re.sub(r'offset=[1-9]\d{6,}','offset=N',l)
 return l
for path in sorted((P/'analysis/changes').glob('*.diff')):
 k=path.stem[1:];n=int(k);part=f'{n//100:03}'
 a=read('main'+part)[k][1].splitlines();b=read('wat7'+part)[k].splitlines()
 for s,tag in ((a,'a'),(b,'b')):Path('work/comp-'+tag).write_text('\n'.join(map(norm,s))+'\n',encoding='utf8')
 c=subprocess.run(['git','-c','core.autocrlf=false','diff','--no-index','--minimal','--no-color','--no-ext-diff','--unified=4','work/comp-a','work/comp-b'],stdout=subprocess.PIPE,stderr=subprocess.PIPE)
 assert c.returncode==1,(c.returncode,k)
 lines=['Main (−) → Build 7 (+) · Aligned by instruction. Local numbers, label comments, and large (7+ digit) positive i32 literals and offsets are ignored for alignment. Context uses the main operands. See both WAT tabs for exact text.']
 i=j=-1
 for line in c.stdout.decode('utf8').splitlines():
  if line.startswith('@@ '):
   s=re.match(r'@@ -(\d+)(?:,\d+)? \+(\d+)',line)
   i=int(s[1])-1;j=int(s[2])-1
   lines+=['',f'@@ main.wat L{int(rows[n][15])+i}   build7.wat L{int(rows[n][19])+j} @@']
  elif i>=0:
   if line.startswith(' '):
    assert norm(a[i])==norm(b[j]);lines.append('  '+a[i].strip());i+=1;j+=1
   elif line.startswith('-'):lines.append('- '+a[i].strip());i+=1
   elif line.startswith('+'):lines.append('+ '+b[j].strip());j+=1
 txt='\n'.join(lines);path.write_text(txt,encoding='utf8')
 name='change'+part;d=read(name);d[k]=txt
 payload=base64.b64encode(zlib.compress(json.dumps(d,ensure_ascii=False).encode('utf8'),4)).decode()
 (R/(name+'.js')).write_text('loadSource("'+name+'","'+payload+'");\n')
 print(k,len(txt),len(lines))

