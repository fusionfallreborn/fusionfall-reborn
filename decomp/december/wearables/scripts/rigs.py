import bpy, json, math, os
from mathutils import Matrix,Vector,Quaternion
from pathlib import Path
bpy.ops.wm.read_factory_settings(use_empty=True)
ctx=bpy.context
s=ctx.scene
H=json.load(open('work/hierarchies.json'))
s.name='Academy | Transform references'
C=Matrix(((-1,0,0,0),(0,0,-1,0),(0,1,0,0),(0,0,0,1)))
groups=['Winter Fox','Biotriage','Heavy Bell Obi','Tattered Rogue','Bound Strider']
allcols=[]
for i,g in enumerate(groups):
 c=bpy.data.collections.new('%02d  %s'%(i+1,g))
 s.collection.children.link(c);allcols.append(c)
count=0
for name,data in H.items():
 gid=next(i for i,z in enumerate(['winterfox','biotriage','heavybellobi','tatteredrogue','boundstrider']) if z in name)
 col=allcols[gid]
 arm=bpy.data.armatures.new(name)
 arm.display_type='STICK'
 ob=bpy.data.objects.new(name,arm);col.objects.link(ob)
 ob.show_name=True;ob.show_in_front=True
 ob['data_source']='FFG1 Transform hierarchy only. Renderer bone lists in part collections.'
 ob['pack_id']=data['parts'][0]['pack'];ob['mesh_status']=data['parts'][0]['status']
 coords={'shirt':0,'pants':1,'shoes':2}
 ob.location.x=(coords[name.split('_')[1]]-1)*1.9 if gid==0 else (gid-2.5)*1.9
 ob.location.z=0 if name.startswith('m_') else 1.65
 nodes={int(k):t for k,t in data['nodes'].items()}
 refs=set(j for p in data['parts'] for j in p['bones'])
 parents=set()
 for j in refs:
  while (j:=nodes[j]['parent']) and j!=data['root']: parents.add(j)
 parents-=refs
 bpy.ops.object.select_all(action='DESELECT')
 ob.select_set(True);ctx.view_layer.objects.active=ob
 bpy.ops.object.mode_set(mode='EDIT')
 ed={};W={};inc=set()
 for j,n in nodes.items():
  par=n['parent']
  M=Matrix.LocRotScale(Vector(n['position']),Quaternion(n['rotation']).normalized(),Vector(n['scale']))
  W[j]=W[par]@M if par else M
  if par not in inc and n['name']!='Bip01':continue
  inc.add(j)
  A=C@W[j]@C.inverted()
  bone=arm.edit_bones.new(n['name']);ed[j]=bone
  if par in ed:bone.parent=ed[par]
  bone.head=A.translation
  bone.tail=bone.head+Vector((0,0,0.04))
  bone.matrix=A
  bone.use_deform=j in refs
  bone['unity_id']=j
 for j,eb in ed.items():
  children=[c for c in eb.children if (c.head-eb.head).length>1e-5 and c['unity_id'] in refs|parents]
  if children:
   target=min(children,key=lambda c:(c.head-eb.head).length)
   direction=target.head-eb.head
   eb.tail=target.head
   if abs(direction.normalized().dot(Vector((0,1,0))))<0.95:eb.align_roll(Vector((0,1,0)))
  else:
   eb.length=0.018 if 'Finger' in eb.name else 0.045
  eb.use_connect=False
 assert refs<=inc
 bpy.ops.object.mode_set(mode='OBJECT')
 other=arm.collections.new('Additional transforms');other.is_visible=False
 parent=arm.collections.new('Hierarchy')
 for j in inc:
  b=arm.bones[nodes[j]['name']]
  assert (b.head_local-C@W[j].translation).length<1e-5
  if j not in refs:
   (parent if j in parents else other).assign(b)
   b.color.palette='THEME13'
  else:b.color.palette='THEME04' if name.startswith('m_') else 'THEME03'
 for p in data['parts']:
  group=arm.collections.new('Part '+p['name'].split(':')[-1]+' | '+str(p['pathID']))
  for k,j in enumerate(p['bones']):
   b=arm.bones[nodes[j]['name']]
   group.assign(b);b['index_'+str(p['pathID'])]=k
  assert len(group.bones)==len(p['bones'])
 count+=len(inc)
bpy.ops.object.select_all(action='DESELECT')
for c in allcols[1:]:c.hide_viewport=True
ctx.view_layer.objects.active=bpy.data.objects['f_shirt_winterfoxcoat']
for ar in ctx.screen.areas:
 if ar.type=='VIEW_3D':
  space=ar.spaces.active
  space.overlay.show_floor=False;space.overlay.show_axis_x=False;space.overlay.show_axis_y=False
  space.overlay.show_relationship_lines=False;space.overlay.show_cursor=False
  r=space.region_3d;r.view_location=(0,0,1.56);r.view_rotation=Quaternion((1,0,0),math.pi/2);r.view_distance=5.6;r.view_perspective='ORTHO'
bpy.ops.wm.save_as_mainfile(filepath=os.path.abspath('outputs/Outfit-skeletons.blend'),compress=True)
print('Armatures',len(H),'transforms',count)
bpy.ops.wm.read_factory_settings(use_empty=True)
bpy.ops.import_scene.gltf(filepath=os.path.abspath('outputs/Biotriage-male.glb'))
mesh=[o for o in bpy.context.scene.objects if o.type=='MESH']
assert len(mesh)==2 and sum(len(o.data.vertices) for o in mesh)==1681 and sum(len(o.data.polygons) for o in mesh)==1946
for o in mesh:
 assert o.data.uv_layers and o.find_armature()
 dg=bpy.context.evaluated_depsgraph_get()
 e=o.evaluated_get(dg)
 world=[e.matrix_world@v.co for v in e.data.vertices]
 print(o.name,len(o.vertex_groups),[(round(min(v[j] for v in world),3),round(max(v[j] for v in world),3)) for j in range(3)])
 assert all(0.5<v.z<1.4 for v in world)
