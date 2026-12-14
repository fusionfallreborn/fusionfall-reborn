from sections import *
import re,struct
def initial(idx):
 host=(Path('work/December/host')/('build7.readable.js' if idx else 'main.readable.js')).read_text('utf8')
 seed=int(re.search(r'var K = (\d+)',host)[1]);seg=parse(manifest[idx])[0][11]
 n,k=u(seg,0);m=bytearray(2000000)
 for _ in range(n):
  assert seg[k:k+2]==b'\x00\x41';a,k=u(seg,k+2);assert seg[k]==11;size,k=u(seg,k+1);m[a:a+size]=seg[k:k+size];k+=size
  for j in range(a,a+size):
   t=(seed^((j+1)*0x9e3779b1))&0xffffffff;t=((t^(t>>15))*0x85ebca6b)&0xffffffff;t=((t^(t>>13))*0xc2b2ae35)&0xffffffff;m[j]^=(t^(t>>16))&255
 return m
if __name__=='__main__':
 m=initial(0)
 for a in [1321979,1377755,1255606,*struct.unpack_from('<7I',m,1644220)]:print(a,m[a:a+36].split(b'\0')[0])
 print('table name list')
 for slot,i,owner,k,n in json.load(open('work/possible.json')):
  if k=='5336' and len(n)>1 and any(v.startswith('data.') and not v.endswith('.') for a,v in n) and not n[0][1].startswith('data.'):print(slot,n[:3])
