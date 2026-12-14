// Reassemble two whole functions and the Build 7 steep-slope decision with a planar terrain fixture.
// Run: node analysis/slope-check.cjs   (requires WABT wat2wasm)
const fs=require('fs'),path=require('path'),zlib=require('zlib'),assert=require('assert/strict'),os=require('os')
const {execFileSync}=require('child_process')
function listing(key,id){
 const text=fs.readFileSync(path.join(__dirname,'..','reader',key+'.js'),'utf8')
 const row=JSON.parse(zlib.inflateSync(Buffer.from(text.split('"')[3],'base64')))[id]
 return Array.isArray(row)?row[1]:row
}
function func(i,part){
 let main=listing('main'+part,i)
 const alt=listing('wat7'+part,i)
 assert.equal(alt,main)
 return main.replace(/\(func \(;\d+;\) \(type \d+\)/,'(func $f'+i).replace(/call (3697|1577)\b/g,'call $f$1')
}
const body=listing('wat7137',13723).split('\n')
const extract=(from,to)=>body.slice(from-7048060,to-7048060+1).join('\n')
const decide=extract(7056615,7056664).replace('call 13730','call $f13730').replace('call 1567','i32.const 4096').replace('call 14712','call $tan')
const velocity=extract(7056748,7056763)
assert(decide.includes('f64.gt')&&velocity.includes('f64.load offset=352'))
const fixture=`(module
 (import "test" "height" (func $f3697 (param i32 i32 f64 f64)))
 (import "test" "tan" (func $tan (param f64)(result f64)))
 (memory (export "memory") 1)
 (global (mut i32) (i32.const 65536))
 ${func(1577,'015')}
 ${func(13730,'137')}
 (export "gradient" (func $f13730))
 (func (export "step") (param i32)(result i32)
  (local ${'i32 '.repeat(21)} ${'f64 '.repeat(18)})
  i32.const 8192 local.set 4
  i32.const 4096 local.set 14
  ${decide}
  local.get 11
  if
   ${velocity}
   local.set 25
   local.get 0 local.get 25 f64.store offset=648
  end
  local.get 11)
)`
const dir=fs.mkdtempSync(path.join(os.tmpdir(),'slope-'))
const wat=path.join(dir,'fixture.wat'),wasm=path.join(dir,'fixture.wasm')
let mod
try{
 fs.writeFileSync(wat,fixture);execFileSync('wat2wasm',[wat,'-o',wasm]);mod=new WebAssembly.Module(fs.readFileSync(wasm))
}finally{
 for(const f of [wat,wasm])if(fs.existsSync(f))fs.unlinkSync(f)
 fs.rmdirSync(dir)
}
let a=0,b=0,missing=false
const x=new WebAssembly.Instance(mod,{test:{tan:Math.tan,height(p,_,u,v){
 mem.setFloat64(p,1.5+a*u+b*v,true)
 mem.setUint8(p+8,missing&&u<0?0:1)
}}}).exports
const mem=new DataView(x.memory.buffer)
const base=64
const almost=(x,y)=>assert(Math.abs(x-y)<1e-9,`${x} vs ${y}`)
console.log('Plane X,Plane Z,Missing left sample,Gradient,Steep branch,Stored X,Stored Z')
for(const [dx,dz,bad] of [[0,0,false],[1,0,false],[1.19,0,false],[1.2,0,false],[0,2,false],[3,4,false],[-3,-4,false],[3,4,true]]){
 a=dx;b=dz;missing=bad
 new Uint8Array(x.memory.buffer).fill(0)
 mem.setUint32(base+312,2048,true);mem.setFloat64(4096+344,50,true);mem.setFloat64(4096+352,2,true)
 const grad=x.gradient(base,0,0,3000,3016,3024)
 const gate=x.step(base),vx=mem.getFloat64(base+632,true),vz=mem.getFloat64(base+648,true)
 almost(grad,missing?-1:Math.hypot(a,b))
 assert.equal(gate,Number(!missing&&grad>Math.tan(50*Math.PI/180)))
 if(gate){almost(vx,2*a/grad);almost(vz,-2*b/grad)}
 console.log([a,b,missing,grad,gate,gate?vx:'',gate?vz:''].join(','))
}
