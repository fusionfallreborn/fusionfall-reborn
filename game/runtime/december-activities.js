import {decemberArt,readDecemberArt} from './december-art.js';
import {drawMedals,drawTitles,setMedals,resetMedals,titleOf} from './december-medals.js';
import {drawRanking,bindRanking,clearRanking} from './december-ranking.js';
// The captured Activities art and UI labels are original. The task rotation,
// achievement names and title rewards are authored for the offline shard.
const events = ['Monster Patrol', 'Nano Training', 'Mission Hour', 'Power Patrol',
  'Field Assignment', 'Nano Assignment', 'Defender Challenge'];
const units = ['Enemies defeated', 'Nano powers used', 'Missions completed'];
const icon = name => new URL('../december/activities/' + name + '.webp', import.meta.url).href;
const element = (tag, text) => Object.assign(document.createElement(tag), {textContent: text || ''});
function sprite(name) {
  const img=element('img'); img.src=icon(name); img.alt=''; return img;
}
let shard, state, lastUpdate = 0, lastRequest = 0, activeWorld, tab = 'Events';
let launcher, titleBadge, panel, body, tabs, timer;
let inspectId=0,inspectMedals=null;
let labelPosition;
export function tickDecemberTitle(w) {
  if(!titleBadge)return;
  const visible=!!titleBadge.textContent && activeWorld===w && !w.modeOpen && !panel.open && !w.dead;
  titleBadge.hidden=!visible;if(!visible)return;
  labelPosition??=w.player.position.clone();
  labelPosition.copy(w.player.position);labelPosition.y+=2.45;labelPosition.project(w.camera);
  if(labelPosition.z< -1 || labelPosition.z>1){titleBadge.hidden=true;return;}
  const rect=w.renderer.domElement.getBoundingClientRect();
  titleBadge.style.left=rect.left+(1+labelPosition.x)*rect.width/2+'px';
  titleBadge.style.top=rect.top+(1-labelPosition.y)*rect.height/2+'px';
}

function request(selection = -1) {
  if (!shard || !activeWorld) return;
  lastRequest = Date.now();
  shard.send(0x1300D301, 'DecemberActivityAction', {selection});
}

export function bindDecemberActivities(connection,createPreview,toRecipe) {
  shard = connection;
  state = null;
  activeWorld = null;
  resetMedals();bindRanking(connection,createPreview,toRecipe);
  connection.on(0x3100D303,null,(_,p)=>{
    if(connection!==shard||p.body.byteLength<4||p.body.byteLength%4)return;
    const v=new DataView(p.body.buffer,p.body.byteOffset,p.body.byteLength);
    if(!inspectId||inspectId!==v.getInt32(0,true))return;
    inspectMedals=new Set();
    for(let i=4;i<v.byteLength;i+=4)inspectMedals.add(v.getInt32(i,true));
    render();
  });
  connection.on(0x3100D302,null,(_,packet)=>{
    if(connection!==shard)return;
    setMedals(packet.body);render();
  });
  connection.on(0x3100D301, null, (_, packet) => {
    if (connection !== shard || packet.body.byteLength !== 64) return;
    const v = new DataView(packet.body.buffer, packet.body.byteOffset, 64);
    const data = Array.from({length: 16}, (_, i) => v.getInt32(i * 4, true));
    if (data[0] !== 1 || !events[data[3]]) return;
    state = data;
    lastUpdate = Date.now();
    render();
  });
}

function progress(name, value, target) {
  const row = element('div');
  const label = element('span', name);
  const count = element('b', Math.min(value, target) + ' / ' + target);
  const bar = element('progress');
  bar.setAttribute('aria-label', name);
  bar.max = target;
  bar.value = value;
  row.className = 'dec-progress';
  row.append(label, count, bar);
  return row;
}

function render() {
  if (!launcher) return;
  const selected = state?.[14] || 0;
  titleBadge.textContent = titleOf(selected);
  if (!panel.open) return;
  const next=tab==='Leaderboard'?'ranking':tab==='Achievements'?'book':tab==='My Titles'?'titles':'events';
  if(next==='ranking'&&panel.dataset.view===next&&body.children.length)return;
  const savedScroll=panel.dataset.view===next?body.querySelector('.dec-book-grid')?.scrollTop:0;
  if(panel.dataset.view==='ranking')clearRanking();
  panel.dataset.view=next;
  panel.querySelector('h2').textContent={ranking:'DexLabs Leaderboard',book:'Achievements',titles:'My Titles',events:'Activities'}[next];
  for (const button of tabs.children) button.setAttribute('aria-pressed', String(button.textContent === tab));
  body.replaceChildren();
  timer = null;
  if (!state) { body.append(element('p', 'Waiting for local shard…')); return; }
  const points = state[13];
  if (tab === 'Events') {
    const row = element('header');
    row.append(sprite('te_kind' + state[3]), element('h3', events[state[3]]));
    body.append(row);
    const clock=element('p'); timer=element('span'); clock.append(sprite('te_clock'),timer); body.append(clock); updateClock();
    let complete = true;
    for (let i = 0; i < 3; i++) if (state[4+i]) {
      complete &&= state[7+i] >= state[4+i];
      body.append(progress(units[i], state[7+i], state[4+i]));
    }
    const reward=element('strong');reward.append(sprite('te_points'),element('span','Total event points: '+points));
    body.append(element('p', complete ? 'Complete · 1 event point earned' : 'Complete all objectives to earn 1 event point.'),reward);
  } else if(next==='book'){
    if(inspectId&&!inspectMedals){body.append(element('p','Loading medals…'));return;}
    drawMedals(body,()=>openDecemberView('My Titles'),render,inspectId?inspectMedals:null);
    if(savedScroll)body.querySelector('.dec-book-grid').scrollTop=savedScroll;
  } else if(next==='titles')drawTitles(body,selected,request,()=>openDecemberView('Achievements'));
  else drawRanking(body,()=>panel.close(),activeWorld);
}

export function openDecemberView(view='Events',target=0){
  if(!panel||!activeWorld)return;
  inspectId=Number(target)||0;inspectMedals=null;
  if(inspectId===activeWorld.session.playerId)inspectId=0;
  tab=view;document.exitPointerLock?.();
  if(!panel.open)panel.showModal();
  render();request();
  if(inspectId)shard.send(0x1300D303,'DecemberActivityAction',{selection:inspectId});
}

function updateClock() {
  if (!state) return;
  const seconds = Math.max(0, 3600 - state[2] - Math.floor((Date.now() - lastUpdate) / 1000));
  if (timer) timer.textContent = 'Next event in ' + Math.floor(seconds / 60) + ':' + String(seconds % 60).padStart(2, '0');
  if (!seconds && Date.now() - lastRequest > 2500) request();
}

function init() {
  launcher = element('div'); launcher.id = 'dec-activities'; launcher.hidden = true;
  titleBadge = element('span');titleBadge.id='dec-world-title';titleBadge.hidden=true;
  const open = element('button'); open.setAttribute('aria-label', 'Open Activities'); open.title = 'Activities';
  open.onclick = () => openDecemberView();
  const trophy=element('button');trophy.className='dec-trophy';trophy.title='DexLabs Leaderboard';trophy.setAttribute('aria-label',trophy.title);
  trophy.onclick=()=>openDecemberView('Leaderboard');launcher.append(trophy,open);
  panel = element('dialog'); panel.id = 'dec-panel'; panel.setAttribute('aria-label', 'Activities');
  const header = element('header'), close = element('button'); close.setAttribute('aria-label','Close');close.title='Close';
  close.onclick = () => panel.close();
  header.append(element('h2', 'Activities'), close);
  tabs = element('nav');
  for (const name of ['Events','Achievements','My Titles','Leaderboard']) {
    const b = element('button', name);
    b.onclick = () => { tab = name; render(); };
    tabs.append(b);
  }
  body = element('section');
  panel.append(header, tabs, body);
  panel.addEventListener('close',()=>{clearRanking();panel.dataset.view='';});
  for (const event of ['keydown','keyup','pointerdown','pointerup','wheel']) panel.addEventListener(event, e => e.stopPropagation());
  document.body.append(launcher,titleBadge,panel);
  const skin={frame:'common/framecontent_01',button:'common/bt_n',hover:'common/bt_h',
    tab:'main/ranktodaytab',selected:'main/ranktodaytabover',close:'main/close',closeover:'main/closeover',
    rankbg:'ranking/rankplayerbg',rankplatform:'ranking/rankplayerbg_platform',ranklight:'ranking/rankplayerbg_light',
    rankbanner:'ranking/dexbannernew',trophy:'ranking/dexboard_btn_n',trophyhover:'ranking/dexboard_btn_h'};
  for (const [key,path] of Object.entries(skin)) {
    const entry=decemberArt('FFRGui/'+path+'.png');
    if(entry) readDecemberArt(entry,new URL('../',import.meta.url).href).then(url=>{
      if(url) (key.startsWith('trophy')?launcher:panel).style.setProperty('--dec-'+key,'url("'+url+'")');
    });
  }
  setInterval(() => {
    const w = window.FFClient?.world;
    const live = w?.session?.alive && w.session.shard === shard && w.inventory?.ready ? w : null;
    if (!live) {
      launcher.hidden = true;
      if (panel.open) panel.close();
      activeWorld = null; state = null; titleBadge.textContent = '';titleBadge.hidden=true;
      return;
    }
    const stage=live.activities?.stage?.el, attendance=live.activities?.content?.AttendanceEvent?.el;
    if (stage && attendance && launcher.parentElement!==stage) {
      stage.append(launcher);
      launcher.style.left=(parseFloat(attendance.style.left)||397.78)-82+'px';
      launcher.style.top=attendance.style.top || '2px';
    }
    launcher.hidden = !stage || live.modeOpen || !!live.dead;
    if (activeWorld !== live) { activeWorld = live; request(); }
    if (!state && Date.now()-lastRequest > 5000) request();
    if (state && panel.open) updateClock();
  }, 500);
}
if (document.readyState === 'loading') document.addEventListener('DOMContentLoaded', init, {once:true});
else init();
