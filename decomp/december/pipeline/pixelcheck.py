from pathlib import Path
import pickle,struct,io,json,csv,collections,zipfile,sys
import numpy as np
from PIL import Image
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
t={i:d for i,(typ,d,*_) in a.items() if typ=='Texture2D' and i in raw}
if 'prep' in sys.argv:
 with open('work/tex.bin','wb') as dst:
  for i,d in t.items():
   b=bytes(d['image data']);dst.write(struct.pack('<5I',i,d['m_Width'],d['m_Height'],d['m_TextureFormat'],len(b))+b)
 sys.exit()
z=zipfile.ZipFile('work/verified/Academy-Wearables.zip')
imgs={int(Path(n).stem.split('__')[-1]):n for n in z.namelist() if n.endswith('.png')}
rows=[]
with open('work/native-rgba.bin','rb') as src:
 while head:=src.read(8):
  i,n=struct.unpack('<II',head);d=t[i];w=d['m_Width'];h=d['m_Height']
  arr=np.frombuffer(src.read(w*h*4),np.uint8).reshape(h,w,4)
  img=np.array(Image.open(io.BytesIO(z.read(imgs[i]))).convert('RGBA'))
  diff=abs(arr.astype(int)-img);alt=abs(arr[::-1].astype(int)-img)
  rows.append([i,d['m_Name'],d['m_TextureFormat'],n,w,h,int(diff.max()),int((diff>0).any(2).sum()),int(alt.max()),int(diff[:,:,3].max())])
print(collections.Counter((x[2],x[6],x[-1]) for x in rows).most_common(18));print(rows[:3]);print(rows[-2:])
with open('work/December/analysis/rgba-comparison.csv','w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['ID','Name','Unity format','Base mip bytes','Width','Height','Max channel diff','Pixels different','Vertically reversed max diff','Max alpha diff']);w.writerows(rows)

