const fs=require("fs"),v=require("gltf-validator");
(async()=>{let errors=0,warnings=0,seen={},n=0
for(let file of fs.readdirSync('work/trees')){
 let r=await v.validateBytes(fs.readFileSync('work/trees/'+file),{maxIssues:80});
 n++;errors+=r.issues.numErrors;warnings+=r.issues.numWarnings
 for(let m of r.issues.messages)seen[m.code]??=[file,m.message]
}
console.log(n,errors,warnings,JSON.stringify(seen).slice(0,1100))})()

