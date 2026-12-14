from graph import *
b7=Path('work/b7.wat').read_bytes()
pos7=[m.start() for m in re.finditer(rb'\n  \(func \(;',b7)]+[b7.index(b'\n  (table ')]
def old(i):return b7[pos7[i-152]:pos7[i-151]]
def norm(x):return re.sub(rb'i32.const -?\d+|offset=\d+',b'N',x)
if __name__=='__main__':
 diff=[i for i in f if old(i)!=body(i)]
 other=[i for i in diff if norm(old(i))!=norm(body(i))]
 print(len(diff),len(other),other[:65])
 for i in [1568,2569,2589,2590,3724,13723]:
  print(i,len(f[i]),hex(o[i]))
  for x in [body(i),old(i)]:
   print(' '.join([s.decode() for s in re.findall(rb'call \d+|f[36][24]\.const .*?;; = [^\n]*|f[36][24]\.const [^\n]*',x) if b'call' not in s or int(s[5:])<152])[:650])
