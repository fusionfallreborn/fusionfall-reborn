import json,collections,struct,zipfile,pathlib
scene=json.load(open('work/hierarchies.json'))
for name,s in scene.items():
 print(name,[n for n,count in collections.Counter(t['name'] for t in s['nodes'].values()).items() if count>1][:6],min(min(t['scale']) for t in s['nodes'].values()),max(max(t['scale']) for t in s['nodes'].values()))
z=zipfile.ZipFile('work/final/Academy-Wearables.zip')
for n in z.namelist():
 if n.endswith('.glb'):
  b=z.read(n)
  pathlib.Path('work/glb',pathlib.Path(n).name).write_bytes(b)
  if 'biotriage' in n:
   g=json.loads(b[20:20+struct.unpack_from('<I',b,12)[0]])
   print(g['accessors'][0])
