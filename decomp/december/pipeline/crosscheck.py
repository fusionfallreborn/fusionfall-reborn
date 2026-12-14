from pathlib import Path
import zipfile,struct,json,collections,io
from PIL import Image
z=zipfile.ZipFile('outputs/Academy-Wearables.zip')
n=collections.Counter()
for fn in z.namelist():
 if fn.startswith('Raw/Texture2D/'):
  b=z.read(fn);base=4+((struct.unpack_from('<I',b)[0]+3)&~3)
  w,h,size,fmt=struct.unpack_from('<4I',b,base)
  if fmt not in [10,11,12]:continue
  assert struct.unpack_from('<I',b,base+52)[0]==size==len(b)-base-56
  raw=b[base+56:base+56+(8 if fmt==10 else 16)]
  first=Image.frombytes('RGBA',(4,4),raw,'bcn',({10:1,11:2,12:3}[fmt],)).transpose(Image.Transpose.FLIP_TOP_BOTTOM)
  out=Image.open(io.BytesIO(z.read('Textures/'+Path(fn).stem+'.png')))
  assert first.tobytes()==out.crop((0,h-4,4,h)).tobytes()
  n[fmt]+=1
 elif fn.startswith('Raw/Mesh/') and 'm_shirt_biotriage' in fn:
  b=z.read(fn);base=4+((struct.unpack_from('<I',b)[0]+3)&~3)
  length=struct.unpack_from('<I',b,base+28)[0]
  k=base+32+length
  print(fn,'index bytes',length,'vertex count field',k,'vertex count',struct.unpack_from('<I',b,k)[0])
print(n)
q=zipfile.ZipFile('outputs/Winter-Fox-evidence.zip')
d=Path('work/trees');d.mkdir(exist_ok=True)
for name in q.namelist():
 if name.endswith('.gltf'):(d/Path(name).name).write_bytes(q.read(name))

