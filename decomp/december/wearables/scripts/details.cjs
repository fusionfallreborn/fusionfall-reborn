const fs=require("fs");
const v=require(process.argv[2]+"/node_modules/gltf-validator");
v.validateBytes(new Uint8Array(fs.readFileSync("outputs/Biotriage-male.glb")),{maxIssues:5000}).then(r=>console.log(r.issues.messages.slice(0,4),[...new Set(r.issues.messages.map(x=>x.code))]))
