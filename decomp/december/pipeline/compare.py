from pathlib import Path
import pickle,collections,struct
a,raw,p,m=pickle.load(open('work/cache.bin','rb'))
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)
repo=Path(str(Path(__file__).resolve().parents[3]))

import sys,csv,hashlib
sys.path.insert(0,'work/unity')
import UnityPy
hashes=collections.Counter()
for row in csv.DictReader(open('work/search-packs.csv',encoding='utf-8-sig')):
 q=Path(row['FullName']);hashes[(q.name,hashlib.sha256(q.read_bytes()).hexdigest())]+=1
print(hashes,flush=True)
old={}
for t in ['Wearables','Vehicles']:
 path=repo/('game/bundles/FFRAcademy'+t+'.resourceFile')
 env=UnityPy.load(path.read_bytes())
 print(path.name,len(env.objects),flush=True)
 names={}
 for o in env.objects:
  if o.type.name in ['Texture2D','Mesh']:
   b=o.get_raw_data();name=b[4:4+int.from_bytes(b[:4],'little')].decode()
   names[o.path_id]=(name,o.type.name,len(b),hashlib.sha256(b).hexdigest())
 print(len(names),[r[0] for r in names.values() if 'winterfox' in r[0].lower() or 'bubblegumgaunt' in r[0].lower()],flush=True)
 old[t]=names
pickle.dump(old,open('work/old.bin','wb'))

