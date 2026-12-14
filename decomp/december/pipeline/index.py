import pathlib,subprocess,sys,re,collections,json
f=sys.argv[1]
p=subprocess.Popen(['node','work/node_modules/wabt/bin/wasm-objdump','-d',f],stdout=subprocess.PIPE)
funcs={}
for line in p.stdout:
 if b'func[' in line and b'|' not in line:
  i=int(line.split(b'[')[1].split(b']')[0]); funcs[i]=c=[line.split()[0].decode(),[],0,0,0,0]
 elif b'|' in line:
  c[2]+=1
  if b'| fd' in line: c[3]+=1
  if b' call ' in line: c[1].append(int(line.split(b' call ')[-1].split()[0]))
  if b' call_indirect ' in line: c[4]+=1
  if b'fd ' in line[:14] and b'|' in line: c[5]+=1
print(len(funcs),p.wait());json.dump(funcs,open('work/calls.json','w'))
