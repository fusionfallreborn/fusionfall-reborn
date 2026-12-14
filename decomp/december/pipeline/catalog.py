from diff import *
import csv,math
g=json.load(open('work/graph.json'))
calls=json.load(open('work/calls.json'))
t,h,p,_=parse(manifest[2])
topics={
1567:'Movement and camera settings access',1568:'Movement and camera defaults',1577:'Two-dimensional length',
2569:'Audio level update',2570:'Audio stop and release',2572:'Fade and start audio',2589:'Deferred loop start',2590:'Loop gain update',2595:'Spatial sound start',2601:'Fade and stop sound group',2603:'Listener, source updates and distance gates',2751:'Height samples and interpolation',3625:'Snow noise generation and red channel copy',3626:'Snow and ice uniform preparation',3697:'Terrain tile lookup',3703:'Horizontal collision resolution',3709:'Vertical clearance test',3710:'Surface height wrapper',3711:'Surface selection and ice classification',3724:'Loop creation',3729:'Listener update caller',3838:'Height data adapter',6738:'Buffer uploads, bounds and CPU data release',6749:'Read vertex component',6868:'Draw dispatch, verify branches against WASM',6957:'Texture upload and mipmap generation',6964:'Renderbuffer storage paths',6965:'Framebuffer attachments',6966:'Multisample resolve',6984:'Timer scheduling',8577:'RGBA8 offscreen target',8621:'UI layout and shared index buffer',8623:'UI submission caller',8624:'Clipped UI batch flush',8652:'Chunked UI batch flush',8671:'Two-axis half-resolution filter',13051:'Numeric modifier lookup',13621:'Surface acceptance',13723:'Movement update and Build 7 slope branch',13724:'Horizontal movement substeps',13726:'Run speed modifiers',13727:'Uphill projection and retry',13728:'Clearance rollback',13729:'Raise to terrain or support',13730:'Five-point slope sample',13731:'Jump velocity modifiers',14712:'Tangent via range reduction'}
def status(i,base):
 a=Path('work',base,str(i)+'.c')
 if a.exists():return 'pseudocode with warnings' if 'WARNING:' in a.read_text() else 'pseudocode'
 if i in ([8623,11284,13723,14180] if base=='decomp' else [13723]):return 'timeout'
 return ''
stats=collections.Counter()
with open('outputs/December-function-index.csv','w',newline='',encoding='utf-8-sig') as out:
 w=csv.writer(out);w.writerow(['WASM index','Observed role or lead','05:36 file offset','05:36 Ghidra address','05:36 body bytes','05:36 Ghidra result','05:36 SIMD ops','Direct call sites','Indirect call sites','Build 7 file offset','Build 7 body bytes','Build 7 Ghidra result','Build 7 comparison'])
 for i,x in f.items():
  k=str(i);assert g[k][1]==calls[k][5] and g[k][0]==calls[k][1]
  if x==h[i]:cmp='identical'
  elif norm(body(i))==norm(old(i)):cmp='i32 constants or memory offsets only'
  elif i in (11284,13154,14180):cmp='includes vector constant shift'
  else:cmp='instruction sequence changed'
  stats[cmp]+=1
  w.writerow([i,topics.get(i,''),hex(o[i]),hex(0x80000000+o[i]),len(x),status(i,'decomp'),g[k][1],len(g[k][0]),g[k][2],hex(p[i]),len(h[i]),status(i,'d7'),cmp])
print(stats)
print('named',len(topics),'simd',sum(a[1] for a in g.values()))
for n in [1568,13724,13726,13727,13730,13731,3711,2603,2595,8621,8652,8671,6738]:print(n,hex(0x80000000+o[n]))
print('counts',collections.Counter(status(i,'decomp') for i in f))
print('stats',sum([62948,40799,24500])/143201,math.tan(math.radians(50)),len(f))
