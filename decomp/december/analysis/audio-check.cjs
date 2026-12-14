// Isolate the two clients' loop-audio calculations. Run with Node.js and WABT wat2wasm on PATH.
// Command: node analysis/audio-check.cjs
// Only the three audio routines are called. The fake host records callbacks and has no audio output.
'use strict'
const fs=require('node:fs'),path=require('node:path'),zlib=require('node:zlib'),assert=require('node:assert/strict')
const os=require('node:os'),{execFileSync}=require('node:child_process')
let rows=[]
const near=(v,t)=>assert.ok(Math.abs(v-t)<1e-10,`${v} vs ${t}`)
const here=path.join(__dirname,'..','rebuild')
const loadWat=b=>{const p=path.join(here,b+'.wat');return fs.existsSync(p)?fs.readFileSync(p):zlib.gunzipSync(fs.readFileSync(p+'.gz'))}
const dir=fs.mkdtempSync(path.join(os.tmpdir(),'december-audio-'))
try{
 for(const build of ['main','build7']){
  const alt=build==='build7'
  const src=loadWat(build)
  const at=src.lastIndexOf(41)
  assert(at>0)
  const additions=Buffer.from('\n(export "test_level" (func 2569))\n(export "test_gain" (func 2590))\n(export "test_start" (func 2589))\n)\n')
  const wat=path.join(dir,build+'.wat'),wasm=path.join(dir,build+'.wasm')
  fs.writeFileSync(wat,src.subarray(0,at));fs.appendFileSync(wat,additions)
  execFileSync('wat2wasm',[wat,'-o',wasm])
  const mod=new WebAssembly.Module(fs.readFileSync(wasm))
  fs.unlinkSync(wat);fs.unlinkSync(wasm)
  const env={},events=[]
  for(const {module:m,name:n,kind} of WebAssembly.Module.imports(mod)){
   assert.equal(kind,'function')
   ;(env[m]??={})[n]=(...args)=>{
    assert(['audio_gain','audio_start'].includes(n),'Unexpected import '+n)
    events.push([n,...args]);return 0
   }
  }
  const x=new WebAssembly.Instance(mod,env).exports
  const base=x.memory.buffer.byteLength-8192,view=new DataView(x.memory.buffer)
  const u=(i,v)=>view.setUint32(i,v,true),f=(i,v)=>view.setFloat64(i,v,true),get=i=>view.getFloat64(i,true)
  const mixer=base,ref=base+1024,loop=base+1100,list=base+1200,control=base+1300,holder=base+1400,sample=base+1500
  function reset(){
   new Uint8Array(x.memory.buffer,base).fill(0)
   u(ref,loop);u(loop,42);f(loop+8,0.4);if(alt)f(loop+16,0.5)
   u(mixer+448,list);u(mixer+452,1);u(list,loop);u(list+4,control)
   u(control+4,2);u(control+8,2);events.length=0
  }
  for(const level of [-0.5,0,0.053125,0.10625,0.2125,1,2,NaN,Infinity]){
   reset()
   x.test_level(mixer,level)
   const clamped=Number.isFinite(level)?Math.min(1,Math.max(0,level)):0
   near(get(mixer+24),clamped);near(get(mixer+32),clamped)
   const factor=alt?clamped/0.10625:1
   assert.equal(events.length,alt?1:0)
   if(alt){near(get(loop+16),factor);near(events[0][3],0.4*factor);near(events[0][4],0.1)}
   const onLevel=events[0]?.[3]??''
   events.length=0;x.test_gain(ref,0.3,0.75)
   assert.equal(events.length,1)
   near(events[0][3],0.3*factor);near(events[0][4],0.75)
   near(get(loop+8),0.3)
   rows.push([build,'level and gain',String(level),clamped,onLevel,events[0][3],events[0][4]])
  }
  reset()
  u(holder,ref);f(ref+8,0.25);u(sample,sample+32);u(sample+32,74)
  x.test_start(holder,sample)
  assert.deepEqual(events.map(e=>e[0]),['audio_start','audio_gain'])
  near(events[1][3],alt?0.2:0.4);near(events[1][4],0.25)
  rows.push([build,'deferred start','','','',events[1][3],events[1][4]])
  reset();view.setUint8(loop+(alt?24:16),1)
  x.test_gain(ref,0.3,0.5);assert.equal(events.length,0);near(get(loop+8),0.4)
  rows.push([build,'stopped loop','','','','no callback',''])
 }
 console.log('Build,Case,Level input,Level stored,Gain on level change,Gain on next call,Fade seconds')
 for(let row of rows)console.log(row.join(','))
} finally {
 for(let f of ['main.wat','main.wasm','build7.wat','build7.wasm']){
  const file=path.join(dir,f)
  if(fs.existsSync(file))fs.unlinkSync(file)
 }
 fs.rmdirSync(dir)
}
