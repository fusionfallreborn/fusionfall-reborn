import { decemberArt, readDecemberArt } from './december-art.js';
// Native mentor packets own the era change and saved progress.
// ff-ui8-20261008: livelier descriptions (same text as the desktop guide window)
const assetRoot = new URL('../', import.meta.url).href;
const guides = [
  [1, 'Edd', "Join Edd's crew of scammers and treasure hunters chasing candy all over town.", 'FFRGui/Main/edd confirm.png'],
  [2, 'Dexter', "Work with Dexter's lab agents and fellow players to find the missing heroes.", 'FFRGui/Main/dexter confirm.png'],
  [3, 'Mojo Jojo', "Rally Mojo Jojo's minions with other recruits and raise an army to smash Fuse!", 'FFRGui/Main/mojo confirm.png'],
  [4, 'Ben', "Patrol with Ben and the Plumbers to keep alien tech out of Fuse's grasp.", 'FFRGui/Main/ben confirm.png'],
];
export async function openGuide(world, npc, codec) {
  const session=world.session, shard=session?.shard;
  if (!session?.alive || !npc || !shard) { world.chat?.addChatString(1,'Guide Changer is unavailable while disconnected. Reconnect and try again.'); return; }
  // Server rule (changePlayerGuide): a Future-era character (payzone 0) can only change guide by travelling to the Past from the Time Lab.
  const toPast=(world.character.payzoneFlag|0)===0;
  const blocked=toPast&&(session.instance.mapNum|0)!==14?'You are still in the Future. Complete the Future Nano missions through level 4, then use the Time Machine in the Time Lab to choose your guide.':'';
  const structs=await codec.loadStructs();
  structs.GuideChoice={size:2,fields:[{name:'iMentor',off:0,size:2,kind:'i16'}]};
  structs.GuideChoiceSuccess={size:8,fields:[{name:'iMentor',off:0,size:2,kind:'i16'},{name:'iMentorCnt',off:2,size:2,kind:'i16'},{name:'iFusionMatter',off:4,size:4,kind:'i32'}]};
  structs.GuideChoiceFailure={size:8,fields:[{name:'iMentor',off:0,size:2,kind:'i16'},{name:'iErrorCode',off:4,size:4,kind:'i32'}]};
  document.querySelector('.ff-guide-dialog')?.close();
  // Finish the NPC camera lifecycle before this dialog takes control of input.
  if(world.npcTalk?.bNpcMode)world.npcTalk._release();
  const previousMode=world.modeOpen,returnFocus=document.activeElement;
  world.modeOpen=true;document.exitPointerLock?.();
  const dialog=document.createElement('dialog');dialog.className='ff-guide-dialog';
  const title=document.createElement('h2');title.textContent=toPast&&!blocked?'Choose your guide. Save the past.':'Choose your guide';
  const note=document.createElement('p');note.textContent=toPast&&!blocked?'Your Future journey ends here. Choose a guide to continue in Sector V in the Past. Moon and Mars are only available in the Future.':'Your guide gives you missions and helps you take the fight to Fuse.';
  const grid=document.createElement('div');grid.className='ff-guide-choices';
  const status=document.createElement('p');status.setAttribute('role','status');status.textContent=blocked;
  const cancel=document.createElement('button');cancel.textContent='Back';cancel.className='ff-guide-back';cancel.onclick=()=>dialog.close();
  let pending=false,timer;
  const settle=()=>{clearTimeout(timer);pending=false;grid.querySelectorAll('button').forEach(b=>b.disabled=false);cancel.disabled=false;};
  for (const [id, name, description, artPath] of guides) {
    const button = document.createElement('button'), label = document.createElement('strong'), caption = document.createElement('span');
    if (artPath) {
      const art = decemberArt(artPath);
      if (art) {
        const img = document.createElement('img');
        img.className = 'ff-guide-card-art';
        img.alt = name;
        img.decoding = 'async';
        readDecemberArt(art, assetRoot).then(url => { if (url) img.src = url; });
        button.append(img);
      }
    }
    label.textContent = name;
    caption.textContent = description;
    caption.style.cssText = 'margin-top:8px;padding:8px 10px;border-radius:4px;background:#1f6d8c;color:#eafbff';
    button.append(label, caption);
    button.onclick=()=>{
      if(pending)return;if(blocked){status.textContent=blocked;return;}pending=true;status.textContent='Saving your choice…';
      grid.querySelectorAll('button').forEach(b=>b.disabled=true);cancel.disabled=true;
      shard.on(822083731,'GuideChoiceSuccess',reply=>{
        settle();world.character.guide=reply.iMentor;world.character.fusionMatter=reply.iFusionMatter;
        if(toPast)world.character.payzoneFlag=1;
        world.missions?.changeGuide();dialog.close();
      });
      shard.on(822083732,'GuideChoiceFailure',()=>{
        settle();status.textContent=toPast?'Complete the Future Nano missions through level 4, then use the Time Machine in the Time Lab.':'Your choice could not be saved. Please try again.';
      });
      shard.send(318767188,'GuideChoice',{iMentor:id});
      timer=setTimeout(()=>{settle();status.textContent='No reply from the server. Reconnect to check your saved progress.';},15000);
    };
    grid.append(button);
  }
  dialog.append(title,note,grid,status,cancel);document.body.append(dialog);
  dialog.addEventListener('cancel',event=>{if(pending)event.preventDefault();});
  dialog.addEventListener('close',()=>{clearTimeout(timer);world.modeOpen=previousMode;dialog.remove();if(returnFocus?.isConnected)returnFocus.focus();},{once:true});
  dialog.showModal();
}
