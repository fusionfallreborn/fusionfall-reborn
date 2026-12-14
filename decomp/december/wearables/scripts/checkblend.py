import bpy,os
bpy.ops.wm.open_mainfile(filepath=os.path.abspath('outputs/Outfit-skeletons.blend'))
arms=[o for o in bpy.context.scene.objects if o.type=='ARMATURE']
assert len(arms)==14 and sum(o.visible_get() for o in arms)==6
for ob in arms:
 assert any(b.use_deform and not b.hide for b in ob.data.bones)
 if 'winterfox' in ob.name: print(ob.name, len(ob.data.bones), sum(b.use_deform for b in ob.data.bones),ob.visible_get())
bpy.ops.wm.read_factory_settings(use_empty=True)
import bpy, os
bpy.ops.import_scene.gltf(filepath=os.path.abspath('outputs/Biotriage-male.glb'))
mesh=[o for o in bpy.context.scene.objects if o.type=='MESH' and 'biotriage' in o.name]
print("meshes",[(len(o.data.vertices),len(o.data.polygons)) for o in mesh])
for o in mesh:
 assert o.data.uv_layers and o.find_armature()
 dg=bpy.context.evaluated_depsgraph_get()
 e=o.evaluated_get(dg)
 world=[e.matrix_world@v.co for v in e.data.vertices]
 print(o.name,len(o.vertex_groups),[(round(min(v[j] for v in world),3),round(max(v[j] for v in world),3)) for j in range(3)])
 assert all(0.5<v.z<1.4 for v in world)
