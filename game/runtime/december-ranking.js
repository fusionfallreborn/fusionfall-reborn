import {decemberArt,readDecemberArt} from './december-art.js';

const el=(tag,text='')=>Object.assign(document.createElement(tag),{textContent:text});
const assetRoot=new URL('../',import.meta.url).href;
let shard,createPreview,toRecipe,table,portrait,caption,inspect,pager,crown,category=0,page=0,pages=1,selected=0,selectedRank=0,model,animation,prior=0;
const categories=['Level','Gear Score','Online Time'];
let crownFrames=[];

function loadCrownFrames(){
  if (crownFrames.length) return;
  for (let i=1;i<=8;++i) {
    const entry=decemberArt('FFRGui/Ranking/NumberOne/numberone_'+i+'.png');
    if (entry) readDecemberArt(entry,assetRoot).then(url=>{if(url)crownFrames[i-1]=url;});
  }
}

function action(name,click){const b=el('button',name);b.onclick=click;return b;}
function fetchPage(){shard.send(318767276,'DecemberRankRequest',{reqCategory:category,reqPageNum:page});}

export function clearRanking(){
  table=null;crown=null;
  cancelAnimationFrame(animation);
  model?.destroy();model=null;
  selected=0;selectedRank=0;
}

export function bindRanking(c,preview,recipe) {
  shard=c;createPreview=preview;toRecipe=recipe;
  c.on(822083896,null,(_,pkt)=>{
    if(c!==shard||!table?.isConnected||pkt.body.byteLength!==3224)return;
    const v=new DataView(pkt.body.buffer,pkt.body.byteOffset,pkt.body.byteLength);
    page=v.getInt32(0,true);pages=Math.max(1,v.getInt32(4,true));
    pager.children[1].textContent=(page+1)+' / '+pages;
    pager.firstChild.disabled=page<=0;pager.lastChild.disabled=page+1>=pages;
    table.replaceChildren();
    const heading=el('div');heading.className='dec-rank-row headings';
    for(const label of ['#','Name',categories[category],category===0?'Fusion Matter':'Level']){
      const pill=el('b',label);
      heading.append(pill);
    }
    table.append(heading);
    let shownRows=0;
    for(let i=0;i<12;++i){
      const off=8+i*268,id=v.getInt32(off,true);if(!id)continue;
      shownRows++;
      const rankNum=page*12+i+1;
      const name=new TextDecoder('utf-16le').decode(pkt.body.subarray(off+4,off+260)).split('\0')[0];
      const score=v.getInt32(off+260,true),other=v.getInt32(off+264,true);
      const b=action('',()=>{
        for(const r of table.querySelectorAll('button.dec-rank-row'))r.setAttribute('aria-pressed',String(r===b));
        selected=id;selectedRank=rankNum;
        caption.textContent=name;
        inspect.disabled=false;
        if(crown)crown.hidden=(rankNum!==1);
        model?.destroy();model=null;
        shard.send(318767277,'DecemberActivityAction',{selection:id});
      });
      b.className='dec-rank-row'+(rankNum===1?' rank-top1':rankNum===2?' rank-top2':rankNum===3?' rank-top3':'');
      const scoreText=category===2?(Math.floor(score/3600)+'h '+Math.floor(score%3600/60)+'m'):score.toLocaleString();
      const otherText=category===0?other.toLocaleString():String(other);
      for(const val of [rankNum,name,scoreText,otherText])b.append(el('span',String(val)));
      table.append(b);
      if(i===0)b.click();
    }
    // Pad subtle ghost rows up to 12 to match Ref 02's crisp full-height FusionFall table rhythm!
    for(let i=shownRows;i<12;++i){
      const ghost=el('div');ghost.className='dec-rank-row dec-rank-empty';
      ghost.append(el('span',String(page*12+i+1)),el('span','-'),el('span',''),el('span',''));
      table.append(ghost);
    }
  });
  c.on(822083897,'DecemberRankLook',data=>{
    if(c!==shard||!table?.isConnected||!selected)return;
    const p=data.PCStyle;if(!p)return;
    const lookName=((p.szFirstName||'')+' '+(p.szLastName||'')).trim();
    const capName=(caption.textContent||'').trim();
    if(lookName&&capName&&lookName.toLowerCase()!==capName.toLowerCase())return;
    const equip=data.aEquip.map((i,n)=>({id:i.iID,type:i.iType,opt:i.iOpt,dye:data.aiDyeColors[n]}));
    model?.destroy();
    model=createPreview(portrait,{x:0,y:0,w:300,h:345},{distance:2.12,height:1});
    model.setRecipe(toRecipe({id:selected,gender:p.iGender,faceStyle:p.iFaceStyle,hairStyle:p.iHairStyle,hairColor:p.iHairColor,eyeColor:p.iEyeColor,skinColor:p.iSkinColor,hairColor2:p.iHairColor2,eyeColor2:p.iEyeColor2,height:p.iHeight,body:p.iBody,equip,hideEquip:0}));
  });
}

export function drawRanking(body,close,world) {
  clearRanking();loadCrownFrames();
  category=0;page=0;
  const nav=el('nav'); nav.className='dec-rank-tabs';
  const left=el('div'),right=el('div');
  left.className='dec-rank-avatar';right.className='dec-rank-results';
  categories.forEach((name,i)=>{
    const b=action(name,()=>{
      category=i;page=0;
      for(const t of nav.children)t.setAttribute('aria-pressed',String(t===b));
      fetchPage();
    });
    b.setAttribute('aria-pressed',String(i===0));
    nav.append(b);
  });
  portrait=el('div');portrait.className='dec-rank-model';
  crown=el('img');crown.className='dec-rank-crown';crown.alt='';crown.hidden=true;
  portrait.append(crown);
  caption=el('strong');caption.className='dec-rank-name';
  inspect=action('',()=>{const target=selected;close();world.inspect?.request(target);});
  inspect.className='dec-inspect-btn';
  inspect.setAttribute('aria-label','Inspect Player');
  inspect.innerHTML='<svg class="dec-inspect-ico" viewBox="0 0 24 24" width="16" height="16" aria-hidden="true"><circle cx="10.5" cy="10.5" r="7" fill="none" stroke="currentColor" stroke-width="2.1"/><circle cx="10.5" cy="8.7" r="2.1" fill="currentColor"/><path d="M6.8 14.3c.7-1.9 2.1-2.8 3.7-2.8s3 .9 3.7 2.8" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round"/><path d="M16 16l4.6 4.6" stroke="currentColor" stroke-width="2.4" stroke-linecap="round"/></svg><span>INSPECT PLAYER</span>';
  inspect.disabled=true;

  table=el('div');table.className='dec-rank-table';
  pager=el('footer');pager.className='dec-rank-pager';
  pager.append(
    action('< Prev Page',()=>{if(page>0){page--;fetchPage();}}),
    el('span','1 / 1'),
    action('Next Page >',()=>{if(page+1<pages){page++;fetchPage();}})
  );
  const banner=el('div');banner.className='dec-rank-banner';
  left.append(portrait,caption,inspect);
  right.append(table,pager,banner);
  body.append(nav,left,right);

  let frameClock=0;
  function tick(t){
    if(!table?.isConnected)return;
    const dt=Math.min(.1,(t-prior)/1000);
    model?.update(dt);
    frameClock+=dt;
    if (crown && !crown.hidden && crownFrames.length) {
      const idx=Math.floor(frameClock*10)%crownFrames.length;
      if (crownFrames[idx] && crown.src!==crownFrames[idx]) crown.src=crownFrames[idx];
    }
    prior=t;
    animation=requestAnimationFrame(tick);
  }
  prior=performance.now();
  animation=requestAnimationFrame(tick);
  fetchPage();
}
