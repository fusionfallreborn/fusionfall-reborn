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
const data=fs.readFileSync('work/partial.bin')
let ptr=x._6ec5ede1(data.length)
assert(ptr>0)
mem().set(data,ptr)
const handle=x._b8ef4080(ptr,data.length)
function read(p){if(!p)throw Error('no result');const n=x._74a62402();assert(n>0 && p+n<=mem().length);return Buffer.from(mem().subarray(p,p+n))}
if(!handle){
 let q=x._d4b18167()
 console.log('format error',Buffer.from(mem().subarray(q,q+100)).toString('utf8').split('\0')[0])
 process.exit(1)
}
x._c821dbd2(ptr)
const table=JSON.parse(read(x._937d48dc(handle)).toString())
console.log('table',table.objects.length,table.objects[0],Object.keys(table))

const safe=JSON.parse(fs.readFileSync('work/sample-ids.json'))
const out=fs.openSync("work/check-native7.bin","w")
let n=0,t=0
for(let [idx,[id,cls]] of table.objects.entries()){
 if(!(id in safe))continue
 if(cls===43){
  const b=read(x._6e9a620d(handle,idx));assert.equal(b[0],77)
  const header=Buffer.alloc(8);header.writeUInt32LE(id);header.writeUInt32LE(b.length,4)
  fs.writeSync(out,header);fs.writeSync(out,b);n++
 }else if(cls===28){
  const b=read(x._c3aec6ac(handle,idx))
  const header=Buffer.alloc(8);header.writeUInt32LE(id);header.writeUInt32LE(b.length,4)
  fs.writeSync(out,header);fs.writeSync(out,b)
  if(!t)console.log('texture',b.length,b.subarray(0,32).toString('hex'))
  t++
 }
}
fs.closeSync(out);x._e23f44cc(handle)
console.log('meshes',n,'textures',t,'stubs',lookups)

