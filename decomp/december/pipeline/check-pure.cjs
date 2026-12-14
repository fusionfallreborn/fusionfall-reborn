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

const arena=x._0cfc2203(65536)
function calc(topic,args){
 const name=Buffer.from("data."+topic),js=Buffer.from(JSON.stringify(args))
 assert(name.length+js.length<65536)
 mem().set(js,arena);mem().set(name,arena+js.length)
 const p=x._5a783616(arena+js.length,name.length,arena,js.length)
 const n=x._a6f9f101();assert(n<1000000)
 const ret=Buffer.from(mem().subarray(p,p+n)).toString()
 return ret?JSON.parse(ret):null
}

for(let [t,args] of [['inventory.bagGlobal',[49]],['inventory.bagGlobal',[50]],['inventory.bagOpen',[]],['inventory.isBagSlotOpen',[49]],['dye.packDye',[255,32,17,1]],['dye.unpackRgb',[0x21ff2011]],['dye.unpackIntensity',[0x21ff2011]],['avatar-recipe.dyeableTexture',['shirt_winterfoxcoat']],['missions.questFlagSet',[[1,0],1]]]){
 console.log(t,JSON.stringify(args),JSON.stringify(calc(t,args)).slice(0,160))
}
console.log(lookups)
