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
mem().set(fs.readFileSync('work/test-memory.bin'),1048576)
x._initialize()
console.log('initialized',mem().length,lookups)
const data=fs.readFileSync('work/partial.bin')
let ptr=x._0cfc2203(data.length)
assert(ptr>0)
mem().set(data,ptr)
const handle=x._a02b7e3e(ptr,data.length)
function read(p){if(!p)throw Error('no result');const n=x._c142af50();assert(n>0 && p+n<=mem().length);return Buffer.from(mem().subarray(p,p+n))}
if(!handle){
 let q=x._9cebf341()
 console.log('format error',Buffer.from(mem().subarray(q,q+100)).toString('utf8').split('\0')[0])
 process.exit(1)
}
x._cc9befe8(ptr)
const table=JSON.parse(read(x._f841ffb2(handle)).toString())
console.log('table',table.objects.length,table.objects[0],Object.keys(table))

const safe=JSON.parse(fs.readFileSync('work/sample-ids.json'))
const out=fs.openSync("work/check-native.bin","w")
let n=0,t=0
for(let [idx,[id,cls]] of table.objects.entries()){
 if(!(id in safe))continue
 if(cls===43){
  const b=read(x._5fd73707(handle,idx));assert.equal(b[0],77)
  const header=Buffer.alloc(8);header.writeUInt32LE(id);header.writeUInt32LE(b.length,4)
  fs.writeSync(out,header);fs.writeSync(out,b);n++
 }else if(cls===28){
  const b=read(x._b069d5f6(handle,idx))
  const header=Buffer.alloc(8);header.writeUInt32LE(id);header.writeUInt32LE(b.length,4)
  fs.writeSync(out,header);fs.writeSync(out,b)
  if(!t)console.log('texture',b.length,b.subarray(0,32).toString('hex'))
  t++
 }
}
fs.closeSync(out);x._9c6fc64a(handle)
console.log('meshes',n,'textures',t,'stubs',lookups)

