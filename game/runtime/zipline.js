// Native zipline movement, based on Redemption 02fade8dfe43f486246d78b62c1cfd661f0b8642.
export const ZIPLINE_REQUEST=318767167;
export const ZIPLINE_RESPONSE=822083703;

const finite=v=>Number.isFinite(Number(v));
const HANG_OFFSET=1.6;
const point=(m,v)=>{const e=m.elements;return{x:e[0]*v.x+e[4]*v.y+e[8]*v.z+e[12],y:e[1]*v.x+e[5]*v.y+e[9]*v.z+e[13],z:e[2]*v.x+e[6]*v.y+e[10]*v.z+e[14]};};
const scale=m=>{const e=m.elements;return Math.max(Math.hypot(e[0],e[1],e[2]),Math.hypot(e[4],e[5],e[6]),Math.hypot(e[8],e[9],e[10]));};

/** Keep platform schemas on the native spinvelocity branch of the map parser. */
export function isZiplineSchema(tree,hasField=(value,name)=>Object.prototype.hasOwnProperty.call(value||{},name)){
  return ['from','to','velocity','triggerType'].every(name=>hasField(tree,name))&&!hasField(tree,'spinvelocity');
}

/** Decode one real EpZiplineTrigger MonoBehaviour using its captured Transform. */
export function decodeZipline(matrix,behaviour,collider,id=''){
  if(!matrix?.elements||behaviour?.triggerType!==2||![behaviour.velocity,behaviour.from?.x,behaviour.from?.y,behaviour.from?.z,behaviour.to?.x,behaviour.to?.y,behaviour.to?.z].every(finite))return null;
  const from=point(matrix,behaviour.from),to=point(matrix,behaviour.to),velocity=Number(behaviour.velocity);
  const dx=to.x-from.x,dy=to.y-from.y,dz=to.z-from.z,length=Math.hypot(dx,dy,dz);
  if(!(length>.001&&velocity>0))return null;
  const trigger=collider?.m_Center?point(matrix,collider.m_Center):from;
  return{id,from,to,velocity,length,dir:{x:dx/length,y:dy/length,z:dz/length},trigger,r:Math.max(.5,Number(collider?.m_Radius||1)*scale(matrix))};
}

/** Prefer a containing/near trigger; otherwise allow a short, deliberate look interaction. */
export function findZipline(ziplines,x,y,z,look,maxLook=5){
  let near=null,nearD=Infinity,aim=null,aimD=maxLook*maxLook;
  for(const line of ziplines||[]){
    if(!line)continue;
    const dx=line.trigger.x-x,dy=line.trigger.y-y,dz=line.trigger.z-z,d2=dx*dx+dy*dy+dz*dz,reach=line.r+1.1;
    if(d2<=reach*reach&&d2<nearD){near=line;nearD=d2;continue;}
    if(!look||d2>aimD)continue;
    const d=Math.sqrt(d2)||1,dot=(dx*look.x+dy*look.y+dz*look.z)/d;
    if(dot>=.82){aim=line;aimD=d2;}
  }
  return near||aim;
}

const fields=(response=false)=>{
  const list=[['iCliTime','u64',0,8],['iStX','i32',8,4],['iStY','i32',12,4],['iStZ','i32',16,4],['fMovDistance','f32',20,4],['fMaxDistance','f32',24,4],['fDummy','f32',28,4],['iX','i32',32,4],['iY','i32',36,4],['iZ','i32',40,4],['fVX','f32',44,4],['fVY','f32',48,4],['fVZ','f32',52,4],['bDown','i32',56,4],['iRollMax','i32',60,4],['iRoll','u8',64,1],['iAngle','i32',68,4],['iSpeed','i32',72,4]];
  if(response)list.push(['iPC_ID','i32',76,4],['iSvrTime','u64',80,8]);
  return list.map(([name,kind,off,size])=>({name,kind,off,size}));
};

/** Extend the fetched native packet schema table without replacing its codec. */
export function installZiplineStruct(structs){
  structs.sP_CL2FE_REQ_PC_ZIPLINE={size:76,fields:fields(false)};
  structs.sP_FE2CL_PC_ZIPLINE={size:88,fields:fields(true)};
  return structs;
}

const terrain=(map,p,probe=.35)=>{
  if(!map)return null;
  let y=map.sampleHeight?.(p.x,p.z);if(y===null||y===undefined)return null;
  const surface=map.samplePropSurface?.(p.x,p.z,p.y,probe);if(surface&&surface.y>y)y=surface.y;
  return y;
};
const angle=dir=>{let d=Math.atan2(dir.x,dir.z)*180/Math.PI+180;return Math.round((d%360+360)%360);};
const play=(avatar,name,fallback='jump')=>{
  const builder=avatar?.builder;if(!builder?.playAnim)return;
  let clip=avatar._anim?avatar._anim(name):name;
  if(builder.hasAnim&&!builder.hasAnim(clip))clip=avatar._anim?avatar._anim(fallback):fallback;
  builder.playAnim(clip);
};

export class ZiplineRide{
  constructor(world){this.world=world;this.line=null;this.distance=0;this.sent=-Infinity;}
  get active(){return!!this.line;}
  canStart(){const w=this.world;return!!(w?.map&&w.session?.alive&&!w.menuMode&&!w.modeOpen&&!w.dead&&!w.netMoveOff&&!(w.tutorial&&w.tutorial.isLock?.(4))&&!(w.vehicle?.active||w.broom?.active||w.launcher?.active||w.slide?.active||w.launchFlight||w.knockdown?.holds?.()));}
  start(line){
    if(!line||!this.canStart()||terrain(this.world.map,line.from)===null||terrain(this.world.map,line.to)===null)return false;
    this.line=line;this.distance=0;this.sent=-Infinity;play(this.world,'ropedown');this._place(line.from,true);this._face();
    this.world.airborne=false;this.world.vy=0;this.world.landing=false;this._send(false,true);return true;
  }
  update(dt,jump){
    if(!this.line)return false;
    if(jump){this.dismount();return false;}
    const line=this.line,next=Math.min(line.length,this.distance+Math.max(0,Math.min(Number(dt)||0,.1))*line.velocity);
    if(next>=line.length&&terrain(this.world.map,line.to)===null){this.world.map.update?.({x:line.to.x,z:line.to.z});this._send(false,false);return true;}
    this.distance=next;this._place({x:line.from.x+line.dir.x*this.distance,y:line.from.y+line.dir.y*this.distance,z:line.from.z+line.dir.z*this.distance},true);
    this._send(false,false);
    if(this.distance>=line.length){this._finish();return false;}
    return true;
  }
  dismount(){
    if(!this.line)return;this._send(true,true);this.line=null;
    const w=this.world;w.vy=w.jumpVelocity?.()||6;w.airborne=true;w.fellOff=false;w.landing=false;w._jumpTime=w._time||0;play(w,'jump');
  }
  cancel(){this.line=null;}
  _place(p,hanging=false){
    const position=this.world.player.position;
    position.set(-p.x,p.y-(hanging?HANG_OFFSET:0),p.z);
    if(!hanging)return;
    const builder=this.world.builder,clip=this.world._anim?.('ropedown')||'ropedown';
    if(!builder?.hasAnim?.(clip))return;
    let height=0,count=0;
    for(const name of ['Bip01 L Hand','Bip01 R Hand']){
      const hand=builder.findNode?.(name);
      if(!hand)continue;
      hand.updateWorldMatrix(true,false);
      const y=hand.matrixWorld?.elements?.[13];
      if(Number.isFinite(y)){height+=y;count++;}
    }
    if(count)position.y+=p.y-height/count;
  }
  _face(){const line=this.line,w=this.world,yaw=Math.atan2(-line.dir.x,line.dir.z);w.player.rotation.y=yaw;w.camYaw=yaw-Math.PI;}
  _finish(){
    const line=this.line,w=this.world,hangY=line.to.y-HANG_OFFSET;
    const ground=terrain(w.map,{x:line.to.x,y:hangY,z:line.to.z},.35);if(ground===null)return;
    const end={...line.to,y:Math.max(hangY,ground)},resolved=w.map.resolveMove?.(end.x,end.z,end.y,false,w._contact);
    resolved&&(end.x=resolved.x,end.z=resolved.z);this._place(end);this._send(false,true);this.line=null;w.vy=0;w.airborne=end.y>ground+.4;w.landing=!w.airborne;play(w,w.airborne?'jump':'stand1');
  }
  packet(down=false){
    const l=this.line,p=this.world.player.position,d=l.dir,c=100;
    return{iCliTime:BigInt(Math.max(0,Date.now()-(this.world.session?._t0||Date.now()))),iStX:Math.round(l.from.x*c),iStY:Math.round(l.from.z*c),iStZ:Math.round(l.from.y*c),fMovDistance:this.distance,fMaxDistance:l.length,fDummy:0,iX:Math.round(-p.x*c),iY:Math.round(p.z*c),iZ:Math.round(p.y*c),fVX:d.x,fVY:d.z,fVZ:d.y,bDown:down?1:0,iRollMax:30,iRoll:0,iAngle:angle(d),iSpeed:Math.round(l.velocity*c)};
  }
  _send(down,force){const now=performance.now();if(!force&&now-this.sent<300)return;const session=this.world.session;if(session?.alive&&session.shard){session.shard.send(ZIPLINE_REQUEST,'sP_CL2FE_REQ_PC_ZIPLINE',this.packet(down));this.sent=now;}}
}

export const createZipline=world=>new ZiplineRide(world);

/** Apply the server-authoritative zipline pose to a remote avatar. */
export function applyRemoteZipline(remote,p){
  if(!remote||!p)return;const position={x:-p.iX/100,y:p.iZ/100,z:p.iY/100};
  remote.platRide=null;remote.slideUntil=0;remote._anchor?.(position);remote.moveSpeed=0;remote.kMoveDir?.set(0,0,0);remote.vy=0;remote.airborne=!!p.bDown;remote._setAngle?.(p.iAngle);
  play(remote,p.bDown?'jump':'ropedown');
}
