from pathlib import Path
import zipfile,hashlib,json,struct,sys,collections
import argparse
if not __debug__:raise RuntimeError("Run without -O for verification")
base=Path('.')
prior=Path.home()/'Documents/Codex/2026-12-13/https-github-com-fusionfallreborn-fusionfall-rebornhttps/work'
parser=argparse.ArgumentParser(description="Read December Academy packs locally and export verified Unity objects.")
parser.add_argument('archive',nargs='?',type=Path,default=base/'FFRAcademyWearables-December-Encrypted.zip')
parser.add_argument('--ffp',type=Path,metavar='DIRECTORY',help='Explicit add-on export folder containing <pack-id>.ffp files in FFP1 format')
parser.add_argument('--out',type=Path,default=Path("Academy-export"))
args=parser.parse_args()
if (prior/'unity').is_dir():sys.path.insert(0,str(prior/'unity'))
out=args.out;out.mkdir(parents=True,exist_ok=True)
z=zipfile.ZipFile(args.archive)
m=json.loads(z.read('manifest.json'));p=m['packs']
sha=lambda b:hashlib.sha256(b).hexdigest()

import UnityPy
g=z.read(m['graphFile'])
assert sha(g)==m['graphSha256']=='610874b59e69780e0731e3fa0d1f4d2a301a79d19e236422b53d0772e3461b38'
assert len(g)==m['graphBytes']==struct.unpack_from('<I',g,12)[0] and g[:4]==b'FFG1'
assert m['reconstructedSerializedBytes']==struct.unpack_from('<I',g,24)[0]
sec={}
for j in range(5):
 name,_,at,n,count,offset=struct.unpack_from('<4s5I',g,32+j*24)
 sec[name.decode()]=(at,n,count,offset)
def section(k):
 a,n,*_=sec[k];return g[a:a+n]
data=bytearray(m['reconstructedSerializedBytes'])
data[:16]=section('HEAD');data[sec['META'][3]:]=section('META')
assert len(p)==sec['PACK'][2] and len(section('BULK'))==32*sec['BULK'][2]
packs={};result={r['slot']:'absent' for r in p}
for i,r in enumerate(p):
 key,n,_=struct.unpack_from('<8sII',section('PACK'),i*16)
 assert key.hex()==r['id'] and n==r['expectedDecodedBytes'] and i==r['slot']
 if 'zipPath' not in r:continue
 b=z.read(r['zipPath']); assert sha(b)==r['sha256'] and b[:4].decode()==r['status'].split('_')[1] and len(b)==r.get('sealedBytes',n)
 if b[:4]==b'FFP1':
  packs[i]=b;result[i]='readable'
 else:
  assert b[:4]==b'FFS3' and len(b)>=36+struct.unpack_from('<H',b,4)[0]
  result[i]='sealed FFS3'
assert len(z.namelist())==2+sum('zipPath' in r for r in p)
if args.ffp:
 if not args.ffp.is_dir():parser.error('--ffp must name the export directory')
 for i,r in enumerate(p):
  path=args.ffp/(r['id']+'.ffp')
  if not path.is_file():continue
  b=path.read_bytes()
  if b[:4]!=b'FFP1' or len(b)!=r['expectedDecodedBytes']:raise ValueError('Not a matching FFP1 file: '+path.name)
  if i in packs:
   if b!=packs[i]:raise ValueError('Conflicting pack: '+path.name)
   continue
  packs[i]=b;result[i]='FFP1 export'
for i,b in packs.items():
 assert len(b)==p[i]['expectedDecodedBytes'] and b[:4]==b'FFP1' and struct.unpack_from('<I',b,8)[0]==len(b),p[i]['id']
print(dict(collections.Counter(result.values())),flush=True)
last=16;cursor=0;spans={};frag={};body=section('BODY')
for i in range(sec['BULK'][2]):
 dst,size,prefix,skip,slot,src,_,_=struct.unpack_from('<8I',g,sec['BULK'][0]+i*32)
 gap=dst-last; assert gap>=0 and skip==last-16-cursor and 0<=prefix<=size
 assert src>=16 and src+size<=p[slot]['expectedDecodedBytes']
 data[last:dst+prefix]=body[cursor:cursor+gap+prefix]
 cursor+=gap+prefix;last=dst+size
 frag[dst]=data[dst:dst+prefix]
 spans[dst]=(size,slot,prefix,src)
 if slot in packs:
  b=packs[slot][src:src+size];assert len(b)==size and b[:prefix]==data[dst:dst+prefix]
  data[dst:last]=b
assert last+len(body)-cursor==sec['META'][3]
data[last:sec['META'][3]]=body[cursor:]
env=UnityPy.load(bytes(data))
objs=list(env.objects)

def valid(o):return o.byte_start not in spans or spans[o.byte_start][1] in packs
def name(o):
 b=o.get_raw_data();return b[4:4+int.from_bytes(b[:4],'little')].decode()
a={};raw={}
for o in objs:
 if o.type.name in ('Mesh','Texture2D','SkinnedMeshRenderer','Material','MeshFilter','MeshRenderer','GameObject','Transform','AnimationClip'):
  sp=spans.get(o.byte_start)
  if sp:assert sp[0]==o.byte_size
  d=o.read_typetree() if valid(o) and o.type.name!='AnimationClip' else {'m_Name':name(o)}
  a[o.path_id]=o.type.name,d,sp,o.byte_start,o.byte_size
  if valid(o) and o.type.name in ('Mesh','Texture2D','AnimationClip'):raw[o.path_id]=o.get_raw_data()
def each(typ):return ((i,d) for i,(t,d,*_) in a.items() if t==typ)

import numpy as np,math,json,sys,io,re,hashlib,csv,zipfile
from PIL import Image
def unpack(s):
 n=s['m_NumItems'];bits=s['m_BitSize']
 if not n:return np.array([],dtype='i4')
 if bits==0:return np.full(n,s.get('m_Start',0))
 b=int.from_bytes(bytes(s['m_Data']),'little')
 mask=(1<<bits)-1
 x=np.array([(b>>(i*bits))&mask for i in range(n)])
 return x*(s['m_Range']/mask)+s['m_Start'] if 'm_Range' in s else x
def vec(v):return np.array([list(x.values()) for x in v])
def mesh(d):
 c=d['m_CompressedMesh'];sub=d['m_SubMeshes'][0];assert len(d['m_SubMeshes'])==1
 if d['m_MeshCompression']:
  v=unpack(c['m_Vertices']).reshape(-1,3)
  u=unpack(c['m_UV']).reshape(-1,2)[:len(v)]
  xy=unpack(c['m_Normals']).reshape(-1,2)
  z=np.sqrt(np.maximum(0,1-(xy**2).sum(1)))*np.where(unpack(c['m_NormalSigns']),1,-1)
  norm=np.column_stack([xy,z]); norm/=np.maximum(1.,np.linalg.norm(norm,axis=1))[:,None]
  idx=unpack(c['m_Triangles'])
  weights=unpack(c['m_Weights']);ids=unpack(c['m_BoneIndices'])
  skin=[]
  if len(weights):
   j=0;row=[];s=0
   for w in weights:
    row.append([int(ids[j]),int(w)/31]);j+=1;s+=int(w)
    if s>=31 or len(row)==3:
     if s<31:row.append([int(ids[j]),(31-s)/31]);j+=1
     skin.append(row);row=[];s=0
   assert j==len(ids) and len(skin)==len(v),(j,len(ids),len(skin),len(v))
 else:
  v,u,norm=map(vec,(d['m_Vertices'],d['m_UV'],d['m_Normals']))
  idx=np.frombuffer(bytes(d['m_IndexBuffer']),'<u2' if d['m_Use16BitIndices'] else '<u4')
  skin=[[[r[f'boneIndex[{j}]'],r[f'weight[{j}]']] for j in range(4) if r[f'weight[{j}]']>0] for r in d['m_Skin']]
 assert sub['indexCount']==len(idx)
 if sub['isTriStrip']:
  f=np.stack([idx[:-2],idx[1:-1],idx[2:]],1);f[1::2]=f[1::2,::-1]
  f=f[(f[:,0]!=f[:,1])&(f[:,1]!=f[:,2])&(f[:,0]!=f[:,2])]
 else:f=idx.reshape(-1,3)
 assert f.min()>=0 and f.max()<len(v) and len(u) in [0,len(v)] and len(norm) in [0,len(v)]
 assert len(f)==sub['triangleCount'],(len(f),sub)
 if skin:
  assert all(abs(sum(w for j,w in r)-1)<1e-4 and all(0<=j<len(d['m_BindPose']) for j,w in r) for r in skin)
 for x in v,u,norm:assert np.isfinite(x).all()
 return v,u,norm,f,skin

def pid(x):return x['m_PathID'] if not x['m_FileID'] else 0
def go(d):return pid(d['m_GameObject'])
def named(i):return a[i][1].get('m_Name','') if i in a else ''
filters={go(d):pid(d['m_Mesh']) for i,d in each('MeshFilter')}
links=collections.defaultdict(list)
for rt in ['SkinnedMeshRenderer','MeshRenderer']:
 for i,d in each(rt):
  ident=pid(d['m_Mesh']) if 'm_Mesh' in d else filters.get(go(d),0)
  mats=[pid(x) for x in d['m_Materials']]
  tex=[pid(t['m_Texture']) for mat in mats if mat in a for k,t in a[mat][1]['m_SavedProperties']['m_TexEnvs'] if k['name']=='_MainTex']
  links[ident].append((i,go(d),mats,tex,[pid(b) for b in d.get('m_Bones',[])]))

def glb(i,d,v,u,norm,f,skin,png,bones):
 buf=bytearray(); views=[];acs=[]
 def view(b):
  while len(buf)%4:buf.append(0)
  views.append(dict(buffer=0,byteOffset=len(buf),byteLength=len(b)))
  buf.extend(b);return len(views)-1
 def acc(arr,typ,fmt='<f4',bounds=False):
  x=np.array(arr,dtype=fmt)
  acs.append(dict(bufferView=view(x.tobytes()),componentType={'<f4':5126,'<u2':5123}[fmt],count=len(x),type=typ))
  if typ!='MAT4':views[-1]['target']=34963 if typ=='SCALAR' else 34962
  if bounds:acs[-1].update(min=x.min(0).tolist(),max=x.max(0).tolist())
  return len(acs)-1
 attr=dict(POSITION=acc(v,'VEC3',bounds=True))
 if len(u):attr['TEXCOORD_0']=acc(u*[1,-1]+[0,1],'VEC2')
 if len(norm):attr['NORMAL']=acc(norm/np.maximum(1e-10,np.linalg.norm(norm,axis=1)[:,None]),'VEC3')
 prim=dict(attributes=attr,indices=acc(f.flatten(),'SCALAR','<u2'))
 nodes=[dict(mesh=0,name=named(i))];roots=[0]
 h=dict(asset=dict(version='2.0',generator='Academy Wearables export'),scene=0,scenes=[dict(nodes=roots)],nodes=nodes,meshes=[dict(name=named(i),primitives=[prim])],bufferViews=views,accessors=acs)
 if png and len(u):
  h.update(images=[dict(mimeType='image/png',bufferView=view(png))],textures=[dict(source=0)],materials=[dict(doubleSided=True,alphaMode='MASK',pbrMetallicRoughness=dict(baseColorTexture=dict(index=0),metallicFactor=0,roughnessFactor=1))])
  prim['material']=0
 if skin:
  assert len(bones)==len(set(bones))==len(d['m_BindPose'])
  w=np.zeros((len(v),4));j=np.zeros_like(w)
  for k,r in enumerate(skin):
   merged={}
   for idx,val in r:
    if val:merged[idx]=merged.get(idx,0.)+val
   for c,(idx,val) in enumerate(merged.items()):j[k,c]=idx;w[k,c]=val
  w/=w.sum(1)[:,None]
  attr.update(JOINTS_0=acc(j,'VEC4','<u2'),WEIGHTS_0=acc(w,'VEC4'))
  S=np.diag([-1,1,1,1])
  ib=np.array([S@np.array([[row[f'e{r}{c}'] for c in range(4)] for r in range(4)])@S for row in d['m_BindPose']])
  inv=np.linalg.inv(ib)
  assert np.isfinite(inv).all() and np.allclose(ib[:,3],[0,0,0,1],atol=1e-4)
  nodes[0]['skin']=0;roots.append(1);nodes.append(dict(name='Armature'))
  h['skins']=[dict(skeleton=1,joints=list(range(2,len(bones)+2)),inverseBindMatrices=acc(ib.transpose(0,2,1),'MAT4'))]
  for k,b in enumerate(bones):
   nodes.append(dict(name=named(go(a[b][1])) or str(b)))
  for k,b in enumerate(bones):
   parent=pid(a[b][1]['m_Father'])
   while parent and parent not in bones:parent=pid(a[parent][1]['m_Father'])
   parentidx=2+bones.index(parent) if parent else 1
   local=ib[parentidx-2]@inv[k] if parent else inv[k]
   nodes[parentidx].setdefault('children',[]).append(k+2)
   nodes[k+2]['matrix']=local.T.flatten().tolist()
 h['buffers']=[dict(byteLength=len(buf))]
 header=json.dumps(h,allow_nan=False,separators=(',',':')).encode()
 header+=b' '*(-len(header)%4);buf+=b'\0'*(-len(buf)%4)
 return struct.pack('<4sIIII',b'glTF',2,28+len(header)+len(buf),len(header),0x4e4f534a)+header+struct.pack('<II',len(buf),0x004e4942)+buf
def texture(d):
 w,h=d['m_Width'],d['m_Height'];b=bytes(d['image data']);fmt=d['m_TextureFormat']
 if fmt in (10,11,12):
  im=Image.frombytes('RGBA',(w,h),b,'bcn',({10:1,11:2,12:3}[fmt],))
 elif fmt==3:im=Image.frombytes('RGB',(w,h),b)
 elif fmt==5:im=Image.frombytes('RGBA',(w,h),b,'raw','ARGB')
 else:raise ValueError(fmt)
 f=io.BytesIO();im.transpose(Image.Transpose.FLIP_TOP_BOTTOM).save(f,format='PNG');return f.getvalue()

def dds(d):
 # Keep the Unity block order and the original compressed mip chain.
 fmt=d['m_TextureFormat']; w=d['m_Width'];h=d['m_Height']
 block=8 if fmt==10 else 16
 payload=bytes(d['image data'])
 def level(x,y):return ((x+3)//4)*((y+3)//4)*block
 x,y=w,h;count=0;total=0
 while total<len(payload):
  total+=level(x,y);count+=1
  if x==y==1:break
  x=max(1,x//2);y=max(1,y//2)
 assert total==len(payload)
 code={10:b'DXT1',11:b'DXT3',12:b'DXT5'}[fmt]
 flags=0x81007 | (0x20000 if count>1 else 0)
 caps=0x1000 | (0x400008 if count>1 else 0)
 head=struct.pack('<7I44xII4s20xI16x',124,flags,h,w,level(w,h),0,count,32,4,code,caps)
 assert len(head)==124
 return b'DDS '+head+payload

z.close()
z=zipfile.ZipFile(out/'Academy-Wearables.zip','w',zipfile.ZIP_DEFLATED,compresslevel=4)
def put(fn,b):z.writestr(fn,b)
def table(fn,cols,rows,copy=False):
 buf=io.StringIO();w=csv.writer(buf);w.writerow(cols);w.writerows(rows)
 b=buf.getvalue().encode('utf-8-sig');put(fn,b)
 if copy:(out/fn).write_bytes(b)
def stem(i):return re.sub('[^a-zA-Z0-9_.-]+','_',named(i))+'__'+str(i)
pngs={};files={};info={};rigs={};models=[];textures=[]
for i,d in each('Texture2D'):
 if i not in raw:continue
 pngs[i]=texture(d);files[i]='Textures/'+stem(i)+'.png';put(files[i],pngs[i])
 if d['m_TextureFormat'] in (10,11,12):put('DDS/'+stem(i)+'.dds',dds(d))
 textures.append([i,named(i),d['m_Width'],d['m_Height'],d['m_TextureFormat'],files[i]])
for i,d in each('Mesh'):
 if i not in raw:continue
 v,u,norm,f,skin=mesh(d)
 v=v*[-1,1,1];f=f[:,::-1]
 if len(norm):norm=norm*[-1,1,1]
 path=stem(i);lines=['o '+path];tex=None
 if links[i]:
  ri,obj,ma,tx,bones=links[i][0]
  tex=next((t for t in tx if t in pngs),None)
  files[i]='Models/'+path+'.glb'
  put(files[i],glb(i,d,v,u,norm,f,skin,pngs.get(tex),bones))
  if tex:
   put('OBJ/'+path+'.mtl','newmtl material\nKd 1 1 1\nmap_Kd ../'+files[tex]+'\n')
   lines+=['mtllib '+path+'.mtl','usemtl material']
  models.append([i,named(i),named(obj),len(v),len(f),len(bones),' '.join(map(str,ma)),','.join(named(t) for t in tx),files.get(tex,''),files[i]])
  if bones:
   rigs[i]=dict(boneTransformIDs=bones,boneNames=[named(go(a[b][1])) for b in bones],inverseBindMatricesUnity=d['m_BindPose'],weightsByVertex=skin)
 for label,arr in [('v',v),('vt',u),('vn',norm)]:
  lines.extend(label+' '+' '.join('%.9g'%x for x in row) for row in arr)
 refs=['']+[str(j)+('/'+(str(j) if len(u) else '') if len(u) or len(norm) else '')+('/'+str(j) if len(norm) else '') for j in range(1,len(v)+1)]
 lines+=['f '+' '.join(refs[j+1] for j in row) for row in f]
 fn=('OBJ/' if links[i] else 'Other-meshes/')+path+'.obj'
 put(fn,'\n'.join(lines)+'\n');files.setdefault(i,fn)
 info[i]=(len(v),len(f))
for i,b in raw.items():
 kind=a[i][0]
 fn='Raw/'+kind+'/'+stem(i)+'.bin';put(fn,b);files.setdefault(i,fn)
put('Skinning.json',json.dumps(rigs))
table('Models.csv',['Path ID','Mesh','Object','Vertices','Triangles','Joints','Materials','Main texture name','Included PNG','Model'],models)
table('Textures.csv',['Path ID','Name','Width','Height','Unity format','PNG'],textures)
print(f'{len(models)} GLBs ({len(rigs)} skinned), {len(info)} OBJ meshes, {len(textures)} PNGs',flush=True)

rows=[];new=[];target={};spans_by_pack=collections.Counter()
for i,(typ,d,sp,start,size) in a.items():
 if typ not in ('Mesh','Texture2D','AnimationClip'):continue
 pack=p[sp[1]] if sp else {}
 if sp:spans_by_pack[sp[1]]+=1
 status=pack.get('status','inline')
 if i in raw and status in ('uncaptured_absent','sealed_FFS3'):status='imported_FFP1'
 label=named(i)
 r=[i,typ,label,status,pack.get('id',''),start,size,sp[3] if sp else '',sp[2] if sp else '',files.get(i,''),*info.get(i,('','')),hashlib.sha256(raw[i]).hexdigest() if i in raw else '']
 rows.append(r)
 if not sp or ('Tex:' if typ=='Texture2D' else 'Mesh:')+label not in pack.get('newInDecember',[]):continue
 b=frag[start];meta=dict(pathID=i,kind=typ,name=label,pack=pack['id'],status=status,decodedOffset=sp[3],byteCount=size,prefixBytes=len(b))
 if typ=='Mesh':
  base=4+((len(label.encode())+3)&~3)
  use16,count,first,idx,strip,tris,comp,nbytes=struct.unpack_from('<8I',b,base)
  if (use16,count,first,strip,comp)==(1,1,0,0,0) and idx==tris*3 and nbytes==idx*2:
   meta.update(triangleCount=tris,indexCount=idx,firstIndices=list(struct.unpack_from('<16H',b,base+32)))
  if links[i]:
   ri,ob,mat,tx,bones=links[i][0]; hierarchy={}
   for bone in bones:
    j=bone
    while j and j not in hierarchy:
     x=a[j][1];hierarchy[j]=dict(name=named(go(x)),parent=pid(x['m_Father']),localPosition=x['m_LocalPosition'],localRotation=x['m_LocalRotation'],localScale=x['m_LocalScale'])
     j=pid(x['m_Father'])
   meta.update(materials=[named(j) for j in mat],renderer=ri,bones=bones,transforms=hierarchy)
 else:
  base=4+((len(label.encode())+3)&~3)
  w,h,imageSize,fmt=struct.unpack_from('<4I',b,base)
  meta.update(width=w,height=h,imageBytes=imageSize,unityFormat=fmt)
 put('Graph-evidence/'+stem(i)+'.prefix.bin',b)
 target[i]=meta
 new.append([label,i,status,pack['id'],size,len(b),meta.get('triangleCount',''),len(meta.get('bones',[])) or '',meta.get('width',''),meta.get('height',''),files.get(i,'')])
table('December-items.csv',['Asset','Path ID','Pack status','Pack ID','Object bytes','Prefix bytes','Triangles','Bone references','Width','Height','Export in base archive'],new,True)
table('Objects.csv',['Path ID','Type','Name','Status','Pack ID','Unity offset','Bytes','Decoded pack offset','Prefix bytes','File','Vertices','Triangles','SHA256 of object'],rows)
table('Packs.csv',['Slot','Pack ID','ZIP status','Reader result','Expected decoded bytes','External ranges','SHA256 as supplied'],[[r['slot'],r['id'],r['status'],result[r['slot']],r['expectedDecodedBytes'],spans_by_pack[r['slot']],r.get('sha256','')] for r in p],True)
put('Graph-evidence/new-items.json',json.dumps(target,indent=2))
focus=[]
layout_checks=0
for i,d in each('Mesh'):
 if i not in raw or d['m_MeshCompression'] or not d['m_Skin']:continue
 if d['m_UV1'] or d['m_Tangents'] or d['m_Colors'] or d['m_CollisionTriangles']:continue
 if not len(d['m_Vertices'])==len(d['m_Skin'])==len(d['m_UV'])==len(d['m_Normals']):continue
 start=4+((len(named(i).encode())+3)&~3)+32+((len(d['m_IndexBuffer'])+3)&~3)
 assert len(raw[i])==start+228+64*(len(d['m_Vertices'])+len(d['m_BindPose'])),named(i)
 layout_checks+=1
for i,x in target.items():
 if not any(s in x['name'].lower() for s in ('winterfox','biotriage','heavybellobi','tatteredrogue','boundstrider')):continue
 sp=a[i][2];slot=sp[1]; n='';source='';offset=''
 if 'indexCount' in x:
  offset=x['prefixBytes']-32+((2*x['indexCount']+3)&~3)
  if i in info:n=info[i][0];source='read from mesh'
  elif layout_checks and 'bones' in x:
   est,rem=divmod(sp[0]-offset-228-64*len(x['bones']),64)
   if not rem and est>max(x['firstIndices']):n=est;source='layout estimate only'
 if 'renderer' in x:
  ri,obj,mats,tex,bones=links[i][0]
  put('Graph-evidence/Renderer/'+stem(i)+'.json',json.dumps(dict(renderer=a[ri][1],materials={mat:a[mat][1] for mat in mats},transforms=x['transforms']),indent=2))
 focus.append([x['name'],i,x['pack'],result[slot],sp[3],sp[0],sp[2],x.get('triangleCount',''),len(x.get('bones',[])) or '',n,source,offset,x.get('unityFormat',''),x.get('imageBytes',''),files.get(i,'')])
print('Verified uncompressed skinned layouts:',layout_checks)
table('Outfits.csv',['Asset','Unity ID','Pack ID','Reader result','FFP1 offset','Unity bytes','Graph bytes','Triangles','Bones','Vertices','Vertex count source','Vertex count field offset','Texture format','Image bytes','Export'],sorted(focus,key=lambda r:('winterfox' not in r[0],r[0])),True)
print('new',len(new),'spans',sum(spans_by_pack.values()),'rows',len(rows))
assert sum(spans_by_pack.values())==len(spans)
assert len(new)==sum(len(r['newInDecember']) for r in p)
z.close()

