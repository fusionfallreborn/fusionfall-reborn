import csv,zipfile,json,io,struct,re,hashlib,math
from PIL import Image
from pathlib import Path
base=Path('outputs')
f=zipfile.ZipFile(base/'Academy-Wearables.zip')
meta=json.loads(f.read('Graph-evidence/new-items.json'))
focus=zipfile.ZipFile(base/'Winter-Fox-evidence.zip','w',zipfile.ZIP_DEFLATED,compresslevel=5)
def save(n,b):
 focus.writestr(n,b)
def label(v):return v['name'].replace(':','_')
def skeleton(v):
 transforms=v['transforms'];ix={int(k):n for n,k in enumerate(transforms)}
 nodes=[];roots=[]
 for k,x in transforms.items():
  t=x['localPosition'];r=x['localRotation'];s=x['localScale']
  q=[r['x'],-r['y'],-r['z'],r['w']];norm=math.sqrt(sum(val**2 for val in q))
  assert abs(norm-1)<.001
  item=dict(name=x['name'],translation=[-t['x'],t['y'],t['z']],rotation=[val/norm for val in q],scale=[s['x'],s['y'],s['z']],extras={'unityTransformID':int(k)})
  nodes.append(item)
 for k,x in transforms.items():
  if x['parent']:nodes[ix[x['parent']]].setdefault('children',[]).append(ix[int(k)])
  else:roots.append(ix[int(k)])
 assert roots
 return json.dumps(dict(asset={'version':'2.0','generator':'FFG1 transform extraction'},scene=0,scenes=[dict(nodes=roots,name=v['name'])],nodes=nodes,extras=dict(geometryPresent=False,unityMeshID=v['pathID'],orderedBoneNodes=[ix[b] for b in v['bones']],materials=v['materials'])),indent=2)
targets={k:v for k,v in meta.items() if any(term in v['name'] for term in ['winterfox','biotriage','bellobi','tatteredrogue','boundstrider'])}
rows=[];tri=0;rig=0
for key,v in targets.items():
 stem=label(v)
 fn=next(n for n in f.namelist() if n.endswith('__'+key+'.prefix.bin'))
 b=f.read(fn);save('Prefixes/'+stem+'.bin',b)
 if v['kind']=='Mesh':
  if v['status']=='sealed_FFS3':tri+=v['triangleCount']
  assert b[-32:]==struct.pack('<16H',*v['firstIndices'])
  assert v['indexCount']==v['triangleCount']*3
  if v['status']!='decoded_FFP1':
   save('Transform-trees/'+stem+'.gltf',skeleton(v));rig+=1
  else:
   n=next(n for n in f.namelist() if n.endswith('__'+key+'.glb'))
   save('Available-models/'+stem+'.glb',f.read(n))
 else:
  assert v['unityFormat']==10 and v['imageBytes']==v['byteCount']-len(b)+8
  im=Image.frombytes('RGBA',(4,4),b[-8:],'bcn',(1,))
  out=io.BytesIO();im.transpose(Image.Transpose.FLIP_TOP_BOTTOM).save(out,format='PNG')
  save('First-4x4-blocks/'+stem+'.png',out.getvalue())
 rows.append([key,v['name'],v['status'],v['pack'],v.get('triangleCount',''),len(v.get('bones',[])) or '',len(b),v['byteCount'],v['decodedOffset']])
save('Objects.json',json.dumps(targets,indent=2))
buf=io.StringIO();w=csv.writer(buf);w.writerow(['Path ID','Asset','State','Pack','Triangles','Bone refs','Bytes in graph','Object bytes','Offset in decoded pack']);w.writerows(rows)
save('Objects.csv',buf.getvalue().encode('utf-8-sig'))
print(len(targets),rig,tri)

save('README.md',(base/'Winter-Fox-findings.md').read_bytes())
D=json.load(open('work/indexdata.json'))
idx=io.StringIO();w=csv.writer(idx);w.writerow(['WASM index','Address','File offset','Constant','Field or label'])
ls={int(row['WASM index']):row for row in csv.DictReader(open(base/'December-function-index.csv',encoding='utf-8-sig'))}
refs=list(csv.reader(open('work/December/analysis/constant-references.csv',encoding='utf-8-sig')))[1:]
for i in [1229,1231,1234,1353,1355,2025,2026,2027,2028,2029,2125,2235,2957,6545]:
 b=Path(f'work/decomp/{i}.c').read_bytes()
 save('Ghidra/F'+str(i)+'.c',b)
 for addr,name,nums in refs:
  if str(i) in nums.split():w.writerow([i,ls[i]['05:36 Ghidra address'],ls[i]['05:36 file offset'],addr,name])
save('Ghidra/Client-fields.csv',idx.getvalue().encode('utf-8-sig'))
focus.close()
assert zipfile.ZipFile(base/'Winter-Fox-evidence.zip').testzip() is None
print([(key,len(v.get('bones',[]))) for key,v in targets.items() if v['status']=='sealed_FFS3'])

