import fs from 'node:fs';
import * as acorn from 'acorn';
import * as prettier from 'prettier';
import crypto from 'node:crypto';
const folder='work/December/';
function parse(s){return acorn.parse(s,{locations:true,ecmaVersion:'latest',allowReturnOutsideFunction:true,sourceType:'module'});}
const digest=t=>crypto.createHash('sha256').update(JSON.stringify(t,(k,v)=>['loc','start','end','raw'].includes(k)?undefined:typeof v=='bigint'?String(v):v)).digest('hex');
for(const tag of ['main','buildc','build7']){
 const raw=fs.readFileSync(folder+'rebuild/'+tag+'.js.in','utf8');
 const pretty=await prettier.format(raw,{parser:'babel',printWidth:102});
 const tree=parse(pretty);const same=digest(parse(raw))===digest(tree);
 console.log(tag,pretty.split('\n').length,same);
 fs.writeFileSync(folder+'host/'+tag+'.readable.js',pretty);
 if(tag!='main')continue;
 const functions=[],calls=[],props=[],strings=[],exports=[];
 const label=x=>!x?'':x.type==='Identifier'?x.name:x.type==='Literal'?String(x.value):x.type==='MemberExpression'?label(x.object)+'.'+label(x.property):'';
 function scan(n,parent,scope){
  if(!n||typeof n!=='object')return;
  const line=n.loc?.start.line;
  if(n.type?.includes('Function')){
   const name=label(n.id)||label(parent?.key)||label(parent?.id)||label(parent?.left)||'(callback)';
   scope=name+'@'+line;functions.push([name,line,n.loc.end.line,n.params.length]);
  }
  if(n.type==='CallExpression'){
   const callee=label(n.callee), a=n.arguments[0],b=n.arguments[1];
   if(a?.type==='Literal'&&typeof a.value==='string'&&a.value.length<100)calls.push([a.value,b?.type==='Literal'&&typeof b.value==='string'?b.value:'',callee,line,scope]);
  }
  if(n.type==='Property'&&label(n.key))props.push([label(n.key),line,n.loc.end.line,scope]);
  if(n.type==='MemberExpression'&&/^_[a-f0-9]{8}$/.test(label(n.property)))exports.push([label(n.property),line,scope]);
  if(n.type==='Literal'&&typeof n.value==='string'&&n.value.length<100&&/^[a-z][\w-]*(?:\.[\w-]+)+$/.test(n.value))strings.push([n.value,line,scope]);
  for(const [k,v] of Object.entries(n))if(!['loc','start','end','raw'].includes(k)&&v&&typeof v==='object')Array.isArray(v)?v.forEach(c=>scan(c,n,scope)):scan(v,n,scope)
 }
 scan(tree,null,'top');
 fs.writeFileSync('work/jsindex.json',JSON.stringify({functions,calls,props,strings,exports}));
}

