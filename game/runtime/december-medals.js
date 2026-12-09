import {decemberArt,readDecemberArt} from './december-art.js';

const groups=['Nanos & Levels','Gear','Collection & Crafting','Combat','Nano Powers','Missions','Hourly Events'];
const tiers=['Special','Bronze','Silver','Gold'];
const metrics=['Enemies defeated','Active Nano powers','Missions completed','Hourly events completed','Player level','Nanos owned','Equipped gear score','Collection entries'];
const names=['Patrol Veteran','Nano Specialist','Field Agent','Event Contender','Academy Explorer','Nano Collector','Gear Specialist','Collector'];
const titles={10:'Defender',211:'Nano Specialist',151:'Field Agent',140:'Event Contender',21:'Monster Hunter',130:'Event Champion',200:'Nano Scout'};
const points=[50,10,20,30], sprites=new Map();
let medals=[], filter='All',chosen=0;
export function setMedals(packet) {
  if(packet.byteLength%20) return;
  const v=new DataView(packet.buffer,packet.byteOffset,packet.byteLength),result=[];
  for(let off=0;off<packet.byteLength;off+=20) {
    const [id,group,metric,target,earned]=[0,4,8,12,16].map(n=>v.getInt32(off+n,true));
    result.push({id,group,metric,target,earned:!!earned,tier:id%10});
  }
  medals=result;
}
export function resetMedals(){medals=[];chosen=0;filter='All';}
const el=(tag,text='')=>Object.assign(document.createElement(tag),{textContent:text});
function button(text,click){const b=el('button',text);b.onclick=click;return b;}
export function titleOf(id) {
  const m=medals.find(m=>m.id===id);
  return m ? titles[id] || names[m.metric]+' '+m.target+' · '+tiers[m.tier] : '';
}
function imageOf(m){
  const img=el('img'),url='FFRGui/Icons/MK/MK_'+m.id+'.png';
  img.alt='';img.loading='lazy';
  if(!sprites.has(m.id)) {
    const entry=decemberArt(url);
    if(entry) sprites.set(m.id,readDecemberArt(entry,new URL('../',import.meta.url).href));
  }
  sprites.get(m.id)?.then(src=>{if(src)img.src=src;});return img;
}
export function drawMedals(parent,showTitles,refresh,viewed=null) {
  const shown=viewed?medals.map(m=>({...m,earned:viewed.has(m.id)})):medals;
  const sidebar=el('aside'),book=el('div'),earned=shown.filter(m=>m.earned);
  sidebar.className='dec-book-side';book.className='dec-book-grid';
  sidebar.append(el('h4','Medal Book'),el('small','Medal points'),el('strong',String(earned.reduce((n,m)=>n+points[m.tier],0))));
  for(const t of [1,2,3,0]) {
    const line=el('div');line.append(el('span',tiers[t]),el('b',earned.filter(m=>m.tier===t).length+' / '+medals.filter(m=>m.tier===t).length));sidebar.append(line);
  }
  const bar=el('progress');bar.max=medals.length||1;bar.value=earned.length;
  sidebar.append(el('h5','Medals   '+earned.length+' / '+medals.length),bar,el('h5','Show'));
  const filters=el('div');filters.className='dec-filters';
  for(const f of ['All','Earned','Locked']){
    const b=button(f,()=>{filter=f;chosen=0;refresh();});b.setAttribute('aria-pressed',String(filter===f));filters.append(b);
  }
  sidebar.append(filters,viewed?el('span','Titles   '+earned.length+' / '+medals.length):button('Titles   '+earned.length+' / '+medals.length,showTitles));
  for(const [i,name] of groups.entries()){
    const group=shown.filter(m=>m.group===i),visible=group.filter(m=>filter==='All'||m.earned===(filter==='Earned'));
    if(!visible.length)continue;
    const h=el('h4');h.append(el('span',name),el('span',group.filter(m=>m.earned).length+' / '+group.length));book.append(h);
    const grid=el('div');grid.className='dec-medals';
    for(const m of visible){
      const desc=titleOf(m.id)+' · '+metrics[m.metric]+' ≥ '+m.target;
      const b=button('',()=>{chosen=m.id;detail.textContent=desc+(m.earned?' · Earned':' · Locked');});
      b.title=desc;b.setAttribute('aria-label',desc);b.className=m.earned?'earned':'locked';b.append(imageOf(m));grid.append(b);
    }
    book.append(grid);
  }
  const detail=el('p',chosen?titleOf(chosen):'');detail.className='dec-medal-detail';
  parent.append(sidebar,book,detail);
}
export function drawTitles(parent,selected,equip,back){
  const head=el('div');head.className='dec-title-head';head.append(button('Medal Book',back));
  const list=el('div');list.className='dec-titles';
  for(const m of [null,...medals.filter(m=>m.earned),...medals.filter(m=>!m.earned)]){
    const id=m?.id||0,title=m?titleOf(id):'No title',b=button(title,()=>equip(id));
    b.append(el('small',id===selected?'Equipped':m&&!m.earned?'Locked':'Equip'));b.disabled=id===selected||!!(m&&!m.earned);
    list.append(b);
  }
  parent.append(head,list);
}
