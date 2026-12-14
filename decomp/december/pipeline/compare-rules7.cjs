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
const rules=require('./December/analysis/rules.cjs')
const cases=[]
function add(topic,args){
 let actual=calc(topic,args)
 let expected=rules[topic](...args)
 cases.push([topic,args,actual])
 if(JSON.stringify(actual)!==JSON.stringify(expected))console.log('mismatch',topic,args,actual,expected)
}
add('inventory.bagOpen',[])
for(let i=-8;i<=105;i++){
 for(let f of [0,0.25,0.99]){
  add('inventory.bagGlobal',[i+f])
  add('inventory.isBagSlotOpen',[i+f])
 }
}
for(let s of ['ABC','#abc','#ABC123','123456',' #abc ','xyz','1234','12','1234567','#','ff0044','0xff0044','##abc','FFFFFF','000','000000','ABCDEF','0b0','3aC'])add('dye.parseHexColor',[s])
for(let i=0;i<128;i++){
 let c=[(i*5)%300-8.5,(i*21)%260+0.2,i*2+0.5]
 let packed=(i<<25)|(i%2<<24)|(i<<12)|i
 add('dye.unpackRgb',[packed]);add('dye.unpackIntensity',[packed]);add('dye.toHexString',c)
 for(let intensity of [null,-2,0,0.3,0.5,1,1.125,1.75,2,2.5,3,i/32])add('dye.packDye',[...c,intensity])
 add('dye.packDye',c)
}
console.log('calls',cases.length,lookups)
fs.writeFileSync(process.argv[3],JSON.stringify(cases))

