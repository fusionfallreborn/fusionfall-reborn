from pathlib import Path
import pickle,collections,struct
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)
repo=Path(str(Path(__file__).resolve().parents[3]))

import json
root=repo/'game/december'
bs=json.JSONDecoder().raw_decode((root/'native-index.js').read_text(encoding='utf8').split(' = ',1)[1])[0]
wanted={(d['m_Name'].encode(),a[i][-1]):i for typ in ('Mesh','Texture2D') for i,d in each(typ) if i not in raw and not d['m_Name'].startswith(('Biped Object','Bip01','Editable','Twinhair'))}
found={}
for key,e in bs.items():
 if key==m['bundle']:continue
 graph=root/e['graph']
 if not graph.exists():continue
 g=graph.read_bytes()
 if g[:4]!=b'FFG1':continue
 sec={}
 for j in range(5):
  tag,_,at,n,count,offset=struct.unpack_from('<4s5I',g,32+j*24)
  sec[tag]=(at,n,count,offset)
 last=16;cursor=sec[b'BODY'][0]
 for j in range(sec[b'BULK'][2]):
  dst,size,prefix,skip,slot,src,_,_=struct.unpack_from('<8I',g,sec[b'BULK'][0]+j*32)
  off=cursor+dst-last;last=dst+size;cursor=off+prefix
  if prefix<5:continue
  n=struct.unpack_from('<I',g,off)[0]
  if n>prefix-4:continue
  name=g[off+4:off+4+n]
  if (name,size) not in wanted:continue
  k=wanted[name,size];pid,nb,_=struct.unpack_from('<8sII',g,sec[b'PACK'][0]+16*slot)
  pp=root/('Game/Reborn/store/p/'+pid.hex()+'.ffp')
  if not pp.exists():continue
  b=pp.read_bytes()
  if len(b)!=nb or b[:4]!=b'FFP1':continue
  chunk=b[src:src+size];assert len(chunk)==size and chunk[:prefix]==g[off:off+prefix]
  found.setdefault(k,[]).append((key,pid.hex(),chunk))
print(len(bs),len(wanted),len(found),[a[i][1]['m_Name'] for i in found][:30],flush=True)
pickle.dump(found,open('work/matches.bin','wb'))

