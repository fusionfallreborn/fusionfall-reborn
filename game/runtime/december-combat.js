// Values from the native HitFeel and Recoil configurations recovered in Build 8.
export const spin = {knock:5.4, time:1.4, twist:[.4,.6,.8], twistTime:.36, stop:.05};
export const catchShot = {pitch:16, twist:7, roll:6};

// The capture did not identify a trigger. Use surviving critical-hit targets
// and keep all movement local to their visual model, outside server collision.
export function spinOnCritical(npc, hitType, preset) {
  const h=npc.hitFeel;
  if (hitType!==7 || npc.hp<=0 || !h || !npc.model?.group) return;
  clearSpin(h);
  const magnitude=Math.hypot(h.kx,h.kz);
  if (magnitude>0) { h.kx*=preset.knock/magnitude; h.kz*=preset.knock/magnitude; }
  h.knockT=0; h.knockTime=preset.time; h.stop=preset.stop;
  h.spin={age:0, preset, group:npc.model.group, base:npc.model.group.rotation.clone()};
}
export function clearSpin(hit) {
  if (!hit?.spin) return;
  hit.spin.group.rotation.copy(hit.spin.base);
  delete hit.spin;
}
export function tickSpin(hit,dt) {
  const s=hit?.spin;
  if (!s) return;
  s.age+=dt;
  if(s.age>=s.preset.twistTime) { clearSpin(hit);return; }
  const phase=Math.sin(Math.PI*s.age/s.preset.twistTime), twist=s.preset.twist;
  s.group.rotation.set(s.base.x+twist[0]*phase,s.base.y+twist[1]*phase,s.base.z+twist[2]*phase,s.base.order);
}
