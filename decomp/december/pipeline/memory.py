from sections import *
import re,collections
base=Path("work/December")
def labels(idx):
 host=(base/'host'/('build7.readable.js' if idx else 'main.readable.js')).read_text('utf8')
 # Mirror the packaged constant initialization for gameplay text references only.
 seed=int(re.search(r'var K = (\d+)',host)[1]);seg=parse(manifest[idx])[0][11]
 n,k=u(seg,0);m=bytearray(2000000)
 for _ in range(n):
  assert seg[k:k+2]==b'\x00\x41';a,k=u(seg,k+2);assert seg[k]==11;size,k=u(seg,k+1);m[a:a+size]=seg[k:k+size];k+=size
 a=1048576
 for j in range(a,1524492):
  t=(seed^((j+1)*0x9e3779b1))&0xffffffff;t=((t^(t>>15))*0x85ebca6b)&0xffffffff;t=((t^(t>>13))*0xc2b2ae35)&0xffffffff;m[j]^=(t^(t>>16))&255
 result={}
 for match in re.finditer(rb'[ -~]{4,105}\x00',m[a:1524492]):
  x=match[0][:-1].decode()
  if re.search(r'(?i)secret|token|passw|cookie|sess|ticket|bearer|https?:|crypto|_key|auth|admin|captcha|integrity|fingerprint|private|probe|[0-9a-z_+/=-]{40,}',x):continue
  if len(x)>3 and re.fullmatch('[a-zA-Z][a-zA-Z0-9_./ -]{3,70}',x):result[a+match.start()]=x
 return result,m
if __name__=='__main__':
 L=labels(0);print(len(L),list(x for x in L.values() if x.startswith(('world.','data.inventory','ui.hud','battery')))[:22]);print(collections.Counter(x.split('.')[0] for x in L.values() if '.' in x).most_common(18))
 for i in [0x1470db,0x132d78,0x14277c]:print(hex(i),L.get(i))

