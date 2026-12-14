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
function read(p){if(!p)throw Error('no result');const n=x._c142af50();assert(n>0 && p+n<=mem().length);return Buffer.from(mem().subarray(p,p+n))}
const inData=fs.readFileSync('work/tex.bin')
let n=0,offset=0
const output=fs.openSync('work/native-rgba.bin','w')
while(offset<inData.length){
 const [id,w,h,f,len]=Array.from({length:5},(_,j)=>inData.readUInt32LE(offset+j*4))
 offset+=20
 let p=x._0cfc2203(len)
 mem().set(inData.subarray(offset,offset+len),p);offset+=len
 let base=x._6260a040(w,h,f)
 let rgba=read(x._56c6a65b(p,len,w,h,f,1))
 assert.equal(rgba.length,w*h*4);x._cc9befe8(p)
 let header=Buffer.alloc(8);header.writeUInt32LE(id);header.writeUInt32LE(base,4)
 fs.writeSync(output,header);fs.writeSync(output,rgba);n++
}
console.log(n,offset,lookups)
fs.closeSync(output)

