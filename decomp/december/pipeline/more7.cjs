// Isolated asset reader check. No game host, browser or network imports.
const fs=require('fs'),assert=require('assert')
const bytes=fs.readFileSync(process.argv[2])
const wasm=new WebAssembly.Module(bytes),env={},lookups={}
for(const {module:m,name:n,kind} of WebAssembly.Module.imports(wasm)){
 assert.equal(kind,'function')
 ;(env[m]??={})[n]=(...args)=>{lookups[n]=(lookups[n]||0)+1;return 0}
}
const x=new WebAssembly.Instance(wasm,env).exports
function mem(){return new Uint8Array(x.memory.buffer)}
mem().set(fs.readFileSync('work/test-memory7.bin'),1048576)
x._initialize()
console.log('initialized',mem().length,lookups)

const arena=x._6ec5ede1(65536)
function calc(topic,args){
 const name=Buffer.from("data."+topic),js=Buffer.from(JSON.stringify(args))
 assert(name.length+js.length<65536)
 mem().set(js,arena);mem().set(name,arena+js.length)
 const p=x._6775eadc(arena+js.length,name.length,arena,js.length)
 const n=x._2faa9673();assert(n<1000000)
 const ret=Buffer.from(mem().subarray(p,p+n)).toString()
 return ret?JSON.parse(ret):null
}

for (let [t,inputs] of [
 ['inventory.bagGlobal',[-2,0,49,50,89,90,99,1.2,1.9,'51']],
 ['inventory.isBagSlotOpen',[-1,0,49,50,70,90,0.9]],
 ['dye.packDye',[0,-1,0.1,0.3,0.5,1,1.5,2,2.5,3,5,undefined]],
 ['dye.unpackIntensity',[0,1,0xffffff,0x01000000,0x02000000,0x41000000,-1,0xff000000]],
 ['dye.parseHexColor',['#abc','#ff0080','00ABcd','ff','ff0080ff',' ff0080 ','0xff0080','garbage']],
 ['dye.toHexString',[0,255,0x112233,0x41ff2011,-1]],
 ['item-data.DYEABLE_SLOTS',[null]]
]){
 console.log(t,JSON.stringify(inputs.map(z=>{let r=calc(t,t==='dye.packDye'?[254.6,10.5,-5,z]:[z]);return t==='dye.packDye'?[r,(r>>>0).toString(16),calc('dye.unpackIntensity',[r])]:r})).slice(0,480))
}
console.log(lookups)

