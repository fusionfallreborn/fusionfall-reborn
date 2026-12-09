const el=(tag,text='')=>Object.assign(document.createElement(tag),{textContent:text});
let shard,createPreview,toRecipe,table,portrait,caption,inspect,pager,category=0,page=0,pages=1,selected=0,model,animation,prior=0;
const categories=['Level','Gear Score','Online Time'];
function action(name,click){const b=el('button',name);b.onclick=click;return b;}
function fetchPage(){shard.send(318767276,'DecemberRankRequest',{reqCategory:category,reqPageNum:page});}
export function clearRanking(){table=null;cancelAnimationFrame(animation);model?.destroy();model=null;selected=0;}
export function bindRanking(c,preview,recipe) {
  shard=c;createPreview=preview;toRecipe=recipe;
  c.on(822083896,null,(_,pkt)=>{
    if(c!==shard||!table?.isConnected||pkt.body.byteLength!==3224)return;
    const v=new DataView(pkt.body.buffer,pkt.body.byteOffset,pkt.body.byteLength);
    page=v.getInt32(0,true);pages=v.getInt32(4,true);pager.children[1].textContent=(page+1)+' / '+pages;
    pager.firstChild.disabled=page<=0;pager.lastChild.disabled=page+1>=pages;
    table.replaceChildren();
    const heading=el('div');heading.className='dec-rank-row headings';
    for(const label of ['#','Name',categories[category],category===0?'Fusion Matter':'Level'])heading.append(el('b',label));
    table.append(heading);
    for(let i=0;i<12;++i){
      const off=8+i*268,id=v.getInt32(off,true);if(!id)continue;
      const name=new TextDecoder('utf-16le').decode(pkt.body.subarray(off+4,off+260)).split('\0')[0];
      const score=v.getInt32(off+260,true),other=v.getInt32(off+264,true);
      const b=action('',()=>{
        for(const r of table.querySelectorAll('button'))r.setAttribute('aria-pressed',String(r===b));
        selected=id;caption.textContent=name;inspect.disabled=false;
        model?.destroy();model=null;
        shard.send(318767277,'DecemberActivityAction',{selection:id});
      });
      b.className='dec-rank-row';
      for(const val of [page*12+i+1,name,category===2?Math.floor(score/3600)+'h '+Math.floor(score%3600/60)+'m':score,other])b.append(el('span',String(val)));
      table.append(b);if(i===0)b.click();
    }
  });
  c.on(822083897,'DecemberRankLook',data=>{
    if(c!==shard||!table?.isConnected||!selected)return;
    const p=data.PCStyle;if(!p || (p.szFirstName+' '+p.szLastName).trim()!==caption.textContent.trim())return;
    const equip=data.aEquip.map((i,n)=>({id:i.iID,type:i.iType,opt:i.iOpt,dye:data.aiDyeColors[n]}));
    model?.destroy();
    model=createPreview(portrait,{x:0,y:0,w:290,h:345},{distance:2.12,height:1});
    model.setRecipe(toRecipe({id:selected,gender:p.iGender,faceStyle:p.iFaceStyle,hairStyle:p.iHairStyle,hairColor:p.iHairColor,eyeColor:p.iEyeColor,skinColor:p.iSkinColor,hairColor2:p.iHairColor2,eyeColor2:p.iEyeColor2,height:p.iHeight,body:p.iBody,equip,hideEquip:0}));
  });
}
export function drawRanking(body,close,world) {
  clearRanking();category=0;page=0;
  const nav=el('nav'),left=el('div'),right=el('div');left.className='dec-rank-avatar';right.className='dec-rank-results';
  categories.forEach((name,i)=>{const b=action(name,()=>{category=i;page=0;for(const t of nav.children)t.setAttribute('aria-pressed',String(t===b));fetchPage();});b.setAttribute('aria-pressed',String(i===0));nav.append(b);});
  portrait=el('div');portrait.className='dec-rank-model';caption=el('strong');
  inspect=action('Inspect Player',()=>{const target=selected;close();world.inspect?.request(target);});inspect.disabled=true;
  table=el('div');pager=el('footer');pager.append(action('< Prev Page',()=>{if(page>0){page--;fetchPage();}}),el('span'),action('Next Page >',()=>{if(page+1<pages){page++;fetchPage();}}));
  const banner=el('div');banner.className='dec-rank-banner';
  left.append(portrait,caption,inspect);right.append(table,pager,banner);body.append(nav,left,right);
  function tick(t){if(!table?.isConnected)return;model?.update(Math.min(.1,(t-prior)/1000));prior=t;animation=requestAnimationFrame(tick);}
  prior=performance.now();animation=requestAnimationFrame(tick);fetchPage();
}
