// B261 smooth DEFAULT combat (experimental combat OFF), web parity with the desktop client and the original Unity client.
// Audit + plan: D:/Daily Work/world-time/web-combat-audit/FINDINGS.md ("Fix plan" 1-9). Everything here patches the
// game's own objects at runtime, only while the player plays the original combat (window.FFCombatMoves.disabled) and
// only when this module is on; ?smooth=off leaves the B260 behaviour untouched (nothing is wrapped, no bundle hook set).
//  1 creatures are drawn between their last two 60 Hz ticks (position, facing, hit push, squash), as the player is
//  2 a hit on a creature: no hit-stop, no white flash, no knockback (the wound flinch and the 0.5 s squash stay)
//  3 creatures chase at constant speed (no half-the-error jump), snap only past 30 m; a swing that comes with a server
//    lunge steps there at the move's speed (>= 4 m/s, at most 0.45 s) while the swing plays, instead of swinging in
//    place and sliding afterwards
//  4 the camera kicks only on your own landed hit (none on swings at you, staggers, streaks, slams, fusion attacks) and
//    a weaker kick never restarts a stronger one
//  5 frame pacing: the display interval is re-measured all the time (rolling median of the last 120 rAF intervals),
//    desktop up to 165 fps, phones up to 90 fps, always an even cadence (bundle hook window.__ffPace)
//  6 no gun recoil spring on the spine / arms, the 12 ms fire-timer carry (bundle hook window.__ffFireCarry), own shot
//    sound +/-6 % pitch and +/-1.5 dB, own muzzle flash 80-120 % and at most one per 40 ms, own hit effect x0.55 of
//    the table size and x0.35 within 0.35 s on the same creature, creature hits on you capped at 0.5 (desktop values)
//  7 (OFF in B261, not yet reviewed in a clip; ?smoothdeath=on for a review build) a dead creature lies, then sinks and
//    fades over 2 s (no shatter); 2 s fade in on spawn, 2 s fade out on despawn. Off = the B260 death + shatter, no fades
//  8 the "!" tells and callouts of world-time7 are positioned inside the game's frame (nextFrame), effects pre-warmed
//  9 melee clips as the original (1 -> 2 -> 3 on consecutive hits, back to 1 on a miss), melee hit-pause 0.15 s (Unity)
// Every patched method is checked against the B260 source text first (EXPECT); a mismatch skips that patch, logs once.
export const VERSION = 261;
export const SMOOTH = {
  teleportM: 3,          // a tick step longer than this is drawn at once (a resync, a revive), never swept
  yawSnap: 2.1,          // rad: a facing change bigger than this in one tick is drawn at once
  snapM: 30,             // desktop FFOnline.cpp:2533: a creature further than this from its target jumps there
  lungeWindowMs: 300,    // a swing within this time after a move: the move is a lunge, stepped before the swing
  lungeMinM: .15, lungeMaxM: 3.5, lungeMinS: .12, lungeMaxS: .45, lungeSpeed: 4,   // at the move's own speed (>= 4 m/s), as desktop
  hitPause: .15,         // Unity cnAvatarAttack.cs:1304 Delay(0.15) (web 0.04)
  carryS: .012,          // desktop FFCombatState.cpp:1003
  pitchJitter: .06, gainDb: 1.5, flashMinMs: 40, flashMin: .8, flashMax: 1.2,
  hitFull: .55, hitSmall: .35, hitRecentMs: 350, hitOnYou: .5,
  deathLieS: .5, deathSinkS: 2, deathSinkM: .6,
  fadeInMs: 2000, fadeOutMs: 2000,
  paceSamples: 120, paceEvery: 30, paceCapDesktop: 165, paceCapPhone: 90,
};
// the exact B260 source each patch was written against (Function.prototype.toString of the method)
export const EXPECT = {
  npcUpdate: ['qo.length()>this.moveSpeed*2&&(c.addScaledVector(qo,.5),qo.copy(this.target).sub(c))', 'this.anim&&this.anim.standAttack&&qo.set(0,0,0)', 'this.dashDur>0'],
  npcMove: ['this.moveSpeed=(t.iSpeed|0)/100', 'this.target.set(-t.iToX/100,t.iToZ/100,t.iToY/100)'],
  npcAttack: ['this.anim&&this.anim.attackMotion()', 'this.targetYaw=Math.atan2(e,n)', 'return this.row.effect|0'],
  npcBulletHit: ['this.damage(t,n),this.damagePulse(),rC.begin(this,t,e)'],
  npcShatterTick: ['this.dieTime+=t', 'ne.shatter.begin(this.model&&this.model.group'],
  npcExitNow: ['this.row.hnpc?!1:'],
  npcRevive: ['this.dead=!1,this.gone=!1'],
  fieldDelayDelete: ['e.exitNow()', 'this.fading.push(e)'],
  fieldAdd: ['let e=t.iNPC_ID;if(this.remove(e)'],
  fieldUpdateFading: ['s.gone&&(this.fading.splice(n,1),s.dispose())'],
  render: ['this.player.position.lerpVectors(this._prevPos,this._simPos,c)', 'this.npcs&&this.npcs.render('],
  update: ['this._prevPos.copy(this.player.position)'],
  landed: ['this.marks.add(t,s),this.kick.punch(s)'],
  punch: ['if(e<this.pitch*this._left()){this.t=0;return}'],
  recoilFire: [],
  avatarAttack: ['let m8=this.weapon.isMelee()||!this.weapon.row;i||m8||(this.aniNum=1),m8&&this.aniNum>2&&(this.aniNum=1)', 'this.aniNum=i||m8?this.aniNum+1:1'],
  updateAttackDelay: ['this.world.builder.holdAnim(bve)'],
  onAnimEvent: ['if(t.fn==="attacksound"){let s=this.weapon.sound(),r=this.world.player.position;s&&this.world.map&&this.world.map.playSfx(s,-r.x,r.y,r.z);return}'],
  bulletStart: ['this.muzzle=this.fx.spawn(this.row.m_iFireScript,s.x,s.y,s.z,r)', 'r={scale:this.row.m_fFireModelScale}'],
  bulletCrash: ['scale:this.row.m_fSuccModelScale*1.3*p0e(this.spec.srcStyle,this.spec.targetStyle)'],
};
export function matches(fn, key) {
  if (typeof fn !== 'function') return false;
  let src = '';
  try { src = Function.prototype.toString.call(fn); } catch (e) { return false; }
  return (EXPECT[key] || []).every(s => src.includes(s));
}

const api = {
  version: VERSION, installed: false, installedAt: 0, on: true, death: false, client: null, world: null, tick: 0, alpha: 1,
  recoilOff: false, bulletPatched: false,
  stats: {ticks: 0, frames: 0, lerped: 0, teleports: 0, snaps: 0, clamps: 0, lunges: 0, hitsSoftened: 0, kicksBlocked: 0,
    kicksKept: 0, recoilSkipped: 0, melee: 0, holds: 0, shotSounds: 0, flashesCapped: 0, hitFxCapped: 0, sinks: 0,
    fadesIn: 0, fadesOut: 0, fadesSkipped: 0, hooks: 0, paceUpdates: 0, prewarmed: 0},
  skipped: [], paceMs: -1, paceIv: 0, drawAt: 0,
  now: () => (typeof performance !== 'undefined' ? performance.now() : Date.now()),
};
const isDefault = () => { const M = typeof window !== 'undefined' && window.FFCombatMoves; return !M || !!M.disabled; };
export const active = () => api.on && isDefault();
const deathOn = () => api.death && active();   // item 7 (sink, fades)
api.active = active;
const skip = (key, why) => { if (!api.skipped.includes(key)) { api.skipped.push(key); console.warn('[combat smooth] ' + key + ' not patched: ' + why); } };

// ---- 1 interpolation -------------------------------------------------------------------------------------------------
// prev = the state at the start of the LAST tick, cur = after it; drawn = prev + (cur - prev) * alpha, as the player
// (bundle _update: this._prevPos.copy(position); _render: lerpVectors(_prevPos, _simPos, alpha)).
const wrapAngle = a => Math.atan2(Math.sin(a), Math.cos(a));
export function snapNpc(n, tick) {
  const g = n && n.group;
  if (!g) return;
  let s = n.__cs;
  if (!s) s = n.__cs = {t: -1, px: 0, py: 0, pz: 0, ry: 0, m: null, mx: 0, my: 0, mz: 0, sx: 1, sy: 1, sz: 1, born: api.now()};
  s.t = tick; s.px = g.position.x; s.py = g.position.y; s.pz = g.position.z; s.ry = g.rotation.y;
  const m = n.model && n.model.group;
  s.m = m || null;
  if (m) { s.mx = m.position.x; s.my = m.position.y; s.mz = m.position.z; s.sx = m.scale.x; s.sy = m.scale.y; s.sz = m.scale.z; }
}
export function snapField(field, tick) {
  if (!field) return;
  if (field.npcs) for (const n of field.npcs.values()) snapNpc(n, tick);
  if (field.fading) for (const n of field.fading) snapNpc(n, tick);
}
const drawn = [];
const entryPool = [];
let poolIdx = 0;

function acquireLerpEntry() {
  let e = entryPool[poolIdx];
  if (!e) {
    e = {
      n: null, g: null, cx: 0, cy: 0, cz: 0, lx: 0, ly: 0, lz: 0,
      cr: 0, lr: 0, yaw: false, m: null,
      mc: new Float64Array(6), ml: new Float64Array(6),
    };
    entryPool[poolIdx] = e;
  }
  poolIdx++;
  return e;
}

function lerpOneNpc(n, tick, a) {
  const s = n && n.__cs, g = n && n.group;
  if (!s || !g || s.t !== tick) return;
  const p = g.position, cx = p.x, cy = p.y, cz = p.z, dx = cx - s.px, dy = cy - s.py, dz = cz - s.pz;
  if (dx * dx + dy * dy + dz * dz > SMOOTH.teleportM * SMOOTH.teleportM) { api.stats.teleports++; return; }
  const e = acquireLerpEntry();
  e.n = n; e.g = g;
  e.cx = cx; e.cy = cy; e.cz = cz;
  e.lx = s.px + dx * a; e.ly = s.py + dy * a; e.lz = s.pz + dz * a;
  e.cr = g.rotation.y; e.lr = 0; e.yaw = false; e.m = null;
  const dr = wrapAngle(e.cr - s.ry);
  if (Math.abs(dr) < SMOOTH.yawSnap && Math.abs(dr) > 1e-7) { e.yaw = true; e.lr = s.ry + dr * a; }
  p.set(e.lx, e.ly, e.lz);
  if (e.yaw) g.rotation.y = e.lr;
  const m = n.model && n.model.group;
  if (m && m === s.m) {
    const mp = m.position, ms = m.scale;
    if (mp.x !== s.mx || mp.y !== s.my || mp.z !== s.mz || ms.x !== s.sx || ms.y !== s.sy || ms.z !== s.sz) {
      e.m = m;
      const mc = e.mc, ml = e.ml;
      mc[0] = mp.x; mc[1] = mp.y; mc[2] = mp.z;
      mc[3] = ms.x; mc[4] = ms.y; mc[5] = ms.z;
      ml[0] = s.mx + (mp.x - s.mx) * a;
      ml[1] = s.my + (mp.y - s.my) * a;
      ml[2] = s.mz + (mp.z - s.mz) * a;
      ml[3] = s.sx + (ms.x - s.sx) * a;
      ml[4] = s.sy + (ms.y - s.sy) * a;
      ml[5] = s.sz + (ms.z - s.sz) * a;
      mp.set(ml[0], ml[1], ml[2]);
      ms.set(ml[3], ml[4], ml[5]);
    }
  }
  drawn.push(e);
}

export function lerpField(field, tick, alpha) {
  drawn.length = 0;
  poolIdx = 0;
  if (!field) return drawn;
  const a = alpha >= 0 ? Math.min(1, alpha) : 1;
  if (field.npcs) for (const n of field.npcs.values()) lerpOneNpc(n, tick, a);
  if (field.fading) {
    const fading = field.fading;
    for (let i = 0; i < fading.length; i++) lerpOneNpc(fading[i], tick, a);
  }
  api.stats.lerped += drawn.length;
  return drawn;
}
// back to the simulated state after the frame; a value someone else changed during the frame is kept
export function restoreField(list) {
  for (let i = 0; i < list.length; i++) {
    const e = list[i];
    const p = e.g.position;
    if (p.x === e.lx && p.y === e.ly && p.z === e.lz) p.set(e.cx, e.cy, e.cz);
    if (e.yaw && e.g.rotation.y === e.lr) e.g.rotation.y = e.cr;
    if (e.m) {
      const mp = e.m.position, ms = e.m.scale, l = e.ml, c = e.mc;
      if (mp.x === l[0] && mp.y === l[1] && mp.z === l[2]) mp.set(c[0], c[1], c[2]);
      if (ms.x === l[3] && ms.y === l[4] && ms.z === l[5]) ms.set(c[3], c[4], c[5]);
    }
    e.n = null; e.g = null; e.m = null;
  }
  list.length = 0;
  poolIdx = 0;
}

// ---- 3 chase / lunge (wraps Npc.prototype.update / move / attack) ----------------------------------------------------
// The original update jumps half the error when it exceeds 2x speed (Unity NpcMoveController; desktop dropped it) and
// creeps error x dt between far move ticks. Desktop: constant speed to the last point. Here the target is brought to at
// most one second ahead for the original code (no jump, constant speed on every tick), restored right after.
const chasePool = [];
let chaseDepth = 0;
function acquireChaseRec() {
  let rec = chasePool[chaseDepth];
  if (!rec) {
    rec = { save: { x: 0, y: 0, z: 0 }, set: { x: 0, y: 0, z: 0 } };
    chasePool[chaseDepth] = rec;
  }
  chaseDepth++;
  return rec;
}
export function chaseStep(n, t) {
  const g = n.group.position, tg = n.target;
  const L = n.__csLunge;
  if (L) {
    L.t += t;
    const k = Math.min(1, L.t / L.dur), e = k;   // even speed: no acceleration spike (desktop moves at constant speed)
    g.x = L.fx + (L.tx - L.fx) * e; g.z = L.fz + (L.tz - L.fz) * e;
    if (k >= 1) n.__csLunge = null;
  }
  const dx = tg.x - g.x, dy = tg.y - g.y, dz = tg.z - g.z, d = Math.sqrt(dx * dx + dy * dy + dz * dz), sp = n.moveSpeed;
  if (d > SMOOTH.snapM && typeof n.resync === 'function') { n.__csLunge = null; n.resync(); api.stats.snaps++; return null; }
  if (!(sp > .05) || d <= sp) return null;
  const rec = acquireChaseRec();
  const sv = rec.save, st = rec.set;
  sv.x = tg.x; sv.y = tg.y; sv.z = tg.z;
  const k = sp / d;
  tg.x = g.x + dx * k; tg.y = g.y + dy * k; tg.z = g.z + dz * k;
  st.x = tg.x; st.y = tg.y; st.z = tg.z;
  api.stats.clamps++;
  return rec;
}
export function chaseRestore(n, r) {
  if (!r) return;
  const tg = n.target;
  if (tg.x === r.set.x && tg.y === r.set.y && tg.z === r.set.z) { tg.x = r.save.x; tg.y = r.save.y; tg.z = r.save.z; }
  if (chaseDepth > 0 && chasePool[chaseDepth - 1] === r) chaseDepth--;
}
export function startLunge(n, now) {
  if (!n || n.dead || n.invisible || n.dashDur > 0 || !n.group || !n.target || !(n.anim && n.anim.standAttack)) return false;   // only a swing that holds the creature
  if (typeof n.__csMoveAt !== 'number' || !(now - n.__csMoveAt <= SMOOTH.lungeWindowMs)) return false;
  const g = n.group.position, dx = n.target.x - g.x, dz = n.target.z - g.z, d = Math.hypot(dx, dz);
  if (d < SMOOTH.lungeMinM || d > SMOOTH.lungeMaxM) return false;
  const dur = Math.max(SMOOTH.lungeMinS, Math.min(SMOOTH.lungeMaxS, d / Math.max(SMOOTH.lungeSpeed, n.moveSpeed || 0)));
  n.__csLunge = {fx: g.x, fz: g.z, tx: n.target.x, tz: n.target.z, t: 0, dur};
  n.__csMoveAt = undefined;
  api.stats.lunges++;
  return true;
}
function patchNpcClass(proto) {
  if (!proto || proto.__cs261) return;
  proto.__cs261 = true;
  if (matches(proto.update, 'npcUpdate')) {
    const orig = proto.update;
    proto.update = function (t) {
      if (!active() || this.dead || this.invisible || this.dashDur > 0 || !this.group || !this.target) { this.__csLunge = null; return orig.apply(this, arguments); }
      const r = chaseStep(this, t);
      try { return orig.apply(this, arguments); } finally { chaseRestore(this, r); }
    };
  } else skip('Npc.update', 'source differs');
  if (matches(proto.move, 'npcMove')) {
    const orig = proto.move;
    proto.move = function () { const r = orig.apply(this, arguments); this.__csMoveAt = api.now(); return r; };
  } else skip('Npc.move', 'source differs');
  if (matches(proto.attack, 'npcAttack')) {
    const orig = proto.attack;
    proto.attack = function () { const r = orig.apply(this, arguments); if (active()) startLunge(this, api.now()); return r; };
  } else skip('Npc.attack', 'source differs');
  // December combat: preserve full HitFeel (white/gold impact flash, hit-stop, directional knockback, spinOnCritical)!
  if (matches(proto.bulletHit, 'npcBulletHit')) {
    const orig = proto.bulletHit;
    proto.bulletHit = function () {
      return orig.apply(this, arguments);
    };
  } else skip('Npc.bulletHit', 'source differs');
  // 7 death: lie, then sink + fade (instead of the shatter dissolve); kept in the field's fading list until done
  if (matches(proto._shatterTick, 'npcShatterTick')) {
    const orig = proto._shatterTick;
    proto._shatterTick = function (t) {
      if (!deathOn() || this.shatter || this.invisible || (this.row && this.row.hnpc)) return orig.apply(this, arguments);
      return sinkTick(this, t);
    };
  } else skip('Npc._shatterTick', 'source differs');
  if (matches(proto.exitNow, 'npcExitNow')) {
    const orig = proto.exitNow;
    proto.exitNow = function () {
      if (!deathOn() || this.shatter) return orig.apply(this, arguments);
      return !(!this.dead || this.gone || this.invisible || (this.row && this.row.hnpc));
    };
  } else skip('Npc.exitNow', 'source differs');
  if (matches(proto.revive, 'npcRevive')) {
    const orig = proto.revive;
    proto.revive = function () {
      const r = orig.apply(this, arguments);
      if (r) { endFade(this); this.__csSink = null; this.__csLunge = null; this.__csSeen = false; if (this.__cs) this.__cs.born = api.now(); }
      return r;
    };
  } else skip('Npc.revive', 'source differs');
}
export function softenHit(n) {
  const h = n.hitFeel;
  if (!h) return false;
  h.stop = 0;
  if (h.flash > 0 || h.flashTime > 0) { h.flash = 0; h.flashTime = 0; n.model && n.model.setHit && n.model.setHit(0, null); }
  if (h.knockTime > 0) { h.knockTime = 0; h.knockT = 0; const m = n.model && n.model.group; if (m) { m.position.x = 0; m.position.z = 0; } }
  api.stats.hitsSoftened++;
  return true;
}

// ---- 7 death sink, spawn / despawn fades -----------------------------------------------------------------------------
function meshMaterials(n) {
  const out = [], meshes = n && n.model && n.model._meshes;
  if (!meshes) return out;
  for (const mesh of meshes) {
    const ms = mesh && mesh.material;
    for (const mat of Array.isArray(ms) ? ms : [ms]) if (mat && 'opacity' in mat && out.indexOf(mat) < 0) out.push(mat);
  }
  return out;
}
// opacity on the creature's own toon materials (ffOpacity uniform); alphaTest scaled with it so cut-outs keep their edge
export function setFade(n, op) {
  let st = n.__csMats;
  if (!st) {
    const mats = meshMaterials(n);
    if (!mats.length) return false;
    for (const m of mats) if (m.__csUser && m.__csUser !== n) { api.stats.fadesSkipped++; return false; }   // shared: never
    st = n.__csMats = mats.map(m => ({m, transparent: m.transparent, opacity: m.opacity, alphaTest: m.alphaTest,
      a2c: m.alphaToCoverage, depthWrite: m.depthWrite}));
    for (const e of st) e.m.__csUser = n;
  }
  const o = Math.max(0, Math.min(1, op));
  for (const e of st) {
    e.m.transparent = true;
    if (e.a2c) e.m.alphaToCoverage = false;
    e.m.opacity = e.opacity * o;
    if (typeof e.alphaTest === 'number') e.m.alphaTest = e.alphaTest * o;
  }
  return true;
}
export function endFade(n) {
  const st = n && n.__csMats;
  if (!st) return;
  for (const e of st) {
    e.m.transparent = e.transparent; e.m.opacity = e.opacity;
    if (typeof e.alphaTest === 'number') e.m.alphaTest = e.alphaTest;
    if (e.a2c) e.m.alphaToCoverage = e.a2c;
    if (e.m.__csUser === n) e.m.__csUser = null;
  }
  n.__csMats = null; n.__csFade = null;
}
function sinkTick(n, t) {
  n.dieTime = (n.dieTime || 0) + t;
  const len = typeof n._deathLength === 'function' ? n._deathLength() || 1.5 : 1.5;
  const start = Math.max(.25, len) + SMOOTH.deathLieS;
  if (n.dieTime < start) return;
  const m = n.model && n.model.group;
  if (!m) { n._shatterEnd && n._shatterEnd(); return; }
  let s = n.__csSink;
  if (!s) {
    s = n.__csSink = {y0: m.position.y, t: 0, fade: true};
    api.stats.sinks++;
    n.label && (n.label.visible = false);
    try { const T = window.FFClient && window.FFClient.Toon; T && T.shadows && T.shadows.setFar && T.shadows.setFar(n.group, true); } catch (e) { /* */ }
  }
  s.t += t;
  const k = Math.min(1, s.t / SMOOTH.deathSinkS), depth = Math.max(SMOOTH.deathSinkM, (n.height > .2 ? n.height : 1.6) * (s.fade ? .4 : 1.1));
  m.position.y = s.y0 - depth * k * k;
  if (s.fade) s.fade = setFade(n, 1 - k);
  if (k >= 1) { endFade(n); m.position.y = s.y0; n.__csSink = null; n._shatterEnd ? n._shatterEnd() : (n.gone = true); }
}
// per rendered frame: spawn fade in (a creature whose model appears on screen), despawn fade out
function fadeFrame(w, now) {
  const f = w.npcs;
  if (!f) return;
  if (f.npcs) for (const n of f.npcs.values()) {
    const s = n.__cs;
    if (!s) continue;
    if (!n.__csSeen) {   // the model appears: on screen it fades in (Unity AppearEffect); off screen it is simply there
      if (n.dead || n.invisible) { n.__csSeen = true; continue; }
      if (!n.loaded || !n.model || !n.model.group || n.warmGate) continue;
      n.__csSeen = true;
      if (n.shown && setFade(n, 0)) { n.__csFade = {kind: 'in', t0: now}; api.stats.fadesIn++; }
    }
    if (n.__csFade && n.__csFade.kind === 'in') fadeStep(n, now);
  }
  if (f.fading) for (const n of f.fading) if (n.__csFade && n.__csFade.kind === 'out') fadeStep(n, now);
}
function fadeStep(n, now) {
  const F = n.__csFade, k = Math.min(1, (now - F.t0) / (F.kind === 'in' ? SMOOTH.fadeInMs : SMOOTH.fadeOutMs));
  if (F.kind === 'in') { if (k >= 1 || n.dead) { endFade(n); return; } setFade(n, k * k * (3 - 2 * k)); return; }
  setFade(n, 1 - k);
  if (k >= 1) F.done = true;
}
function patchField(field) {
  if (!field || field.__cs261) return;
  field.__cs261 = true;
  if (matches(field.delayDelete, 'fieldDelayDelete')) {
    const orig = field.delayDelete;
    field.delayDelete = function (id) {
      const n = this.npcs && this.npcs.get(id);
      if (deathOn() && n && !n.dead && n.loaded && n.model && n.shown && !n.invisible && typeof this._unregister === 'function'
        && setFade(n, 1)) {
        this._unregister(id, n);
        n.__csFade = {kind: 'out', t0: api.now()};
        this.fading.push(n);
        api.stats.fadesOut++;
        return;
      }
      return orig.apply(this, arguments);
    };
  } else skip('NpcField.delayDelete', 'source differs');
  if (matches(field._updateFading, 'fieldUpdateFading')) {
    const orig = field._updateFading;
    field._updateFading = function () {
      for (let i = this.fading.length - 1; i >= 0; i--) {
        const n = this.fading[i];
        if (n.__csFade && n.__csFade.kind === 'out' && (n.__csFade.done || !deathOn())) { this.fading.splice(i, 1); endFade(n); n.__csSeen = false; this._park && this._park(n) || n.dispose(); }
      }
      return orig.apply(this, arguments);
    };
  } else skip('NpcField._updateFading', 'source differs');
  if (matches(Object.getPrototypeOf(field).add, 'fieldAdd') && typeof field.add === 'function') {   // the instance may be wrapped (portals)
    const orig = field.add;
    field.add = function (t) {
      const id = t && t.iNPC_ID;
      if (id !== undefined && this.fading) for (let i = this.fading.length - 1; i >= 0; i--) {
        const n = this.fading[i];
        if (n.id === id && n.__csFade && n.__csFade.kind === 'out') { this.fading.splice(i, 1); endFade(n); n.__csSeen = false; this._park && this._park(n) || n.dispose(); }
      }
      return orig.apply(this, arguments);
    };
  } else skip('NpcField.add', 'source differs');
}

// ---- 8 the game's frame hook (world-time7's callouts) ----------------------------------------------------------------
let hooks = [], hooksNext = [];
api.nextFrame = fn => { hooksNext.push(fn); return hooksNext.length; };
api.frameOn = () => active() && api.now() - api.drawAt < 250;
function runHooks() {
  const list = hooksNext;
  hooksNext = hooks; hooks = list;
  hooksNext.length = 0;
  const now = api.now();
  for (let i = 0; i < list.length; i++) { try { list[i](now); } catch (e) { /* a broken callout loop ends itself */ } }
  list.length = 0;
}

// ---- 5 frame pacing (bundle: bRt calls window.__ffPace(rafTime, mobile) on every rAF while not capturing) ------------
const pace = {last: 0, buf: [], i: 0, frames: 0};
export function paceDelay(iv, mobile) {
  if (!(iv > 0)) return 0;
  const cap = mobile ? SMOOTH.paceCapPhone : SMOOTH.paceCapDesktop;
  return (Math.max(1, Math.ceil(1000 / cap / iv - .05)) - .5) * iv;   // -.05: a 165.0 Hz panel measured at 165.3 still draws every vsync
}
export function paceHook(now, mobile) {
  const dt = now - pace.last;
  pace.last = now;
  if (dt > 0 && dt < 50) { if (pace.buf.length < SMOOTH.paceSamples) pace.buf.push(dt); else pace.buf[pace.i] = dt; pace.i = (pace.i + 1) % SMOOTH.paceSamples; }
  if (++pace.frames % SMOOTH.paceEvery !== 0 || pace.buf.length < SMOOTH.paceEvery) return -1;
  const s = pace.buf.slice().sort((a, b) => a - b), iv = s[s.length >> 1];
  api.paceIv = iv; api.paceMs = paceDelay(iv, mobile); api.stats.paceUpdates++;
  return api.paceMs;
}
export function paceReset() { pace.last = 0; pace.buf.length = 0; pace.i = 0; pace.frames = 0; }

// ---- 6 sound / flash / hit effect caps on the bundle's Bullet class --------------------------------------------------
const STYLE = [[1, 1.2, .7], [.7, 1, 1.2], [1.2, .7, 1]];   // bundle d0e / p0e (style matchup)
export function styleScale(a, b) { const e = STYLE[a | 0]; return !e || !(a >= 0 && a <= 2) ? 1 : b >= 0 && b <= 2 ? e[b] : 1; }
let lastFlash = -1e9;
function withRow(b, over, fn) {
  const row = b.row, o = {};
  for (const k in over) o[k] = {value: over[k], enumerable: true, writable: true};
  b.row = Object.create(row, o);
  try { return fn(); } finally { b.row = row; }
}
function patchBullet(proto) {
  if (!proto || proto.__cs261) return;
  proto.__cs261 = true;
  if (matches(proto._start, 'bulletStart')) {
    const orig = proto._start;
    proto._start = function () {
      const r = this.row, sp = this.spec;
      if (!active() || !sp || sp.src !== 'own' || !r || !(r.m_iFireScript >= 0) || sp.claw) return orig.apply(this, arguments);
      const now = api.now();
      if (now - lastFlash < SMOOTH.flashMinMs) { api.stats.flashesCapped++; return withRow(this, {m_iFireScript: -1}, () => orig.apply(this, arguments)); }
      lastFlash = now;
      const base = r.m_fFireModelScale > 0 ? r.m_fFireModelScale : 1;
      return withRow(this, {m_fFireModelScale: base * (SMOOTH.flashMin + Math.random() * (SMOOTH.flashMax - SMOOTH.flashMin))}, () => orig.apply(this, arguments));
    };
  } else skip('Bullet._start', 'source differs');
  if (matches(proto._crash, 'bulletCrash')) {
    const orig = proto._crash;
    proto._crash = function () {
      const r = this.row, sp = this.spec;
      if (!active() || !sp || !r || !(r.m_fSuccModelScale > 0) || !(r.m_iSuccScript >= 0) || sp.stray) return orig.apply(this, arguments);
      const web = r.m_fSuccModelScale * 1.3 * styleScale(sp.srcStyle, sp.targetStyle);
      let want = web;
      if (sp.src === 'own' && sp.dstKind === 'npc' && sp.victim) {
        const now = api.now(), v = sp.victim, recent = now - (v.__csHitFx || -1e9) < SMOOTH.hitRecentMs;
        if (!recent) v.__csHitFx = now;
        want = r.m_fSuccModelScale * (recent ? SMOOTH.hitSmall : SMOOTH.hitFull);
      } else if (sp.src !== 'own' && sp.number) want = Math.min(web, SMOOTH.hitOnYou);   // a creature's hit on you
      if (!(web > 0) || Math.abs(want - web) < 1e-9) return orig.apply(this, arguments);
      api.stats.hitFxCapped++;
      return withRow(this, {m_fSuccModelScale: r.m_fSuccModelScale * want / web}, () => orig.apply(this, arguments));
    };
  } else skip('Bullet._crash', 'source differs');
}

// ---- 9 melee (original avatarAttack) -------
function avatarAttackA(i) {
  const t = this.world;
  t.builder.swordTrailOn();
  t.recoil && t.recoil.fire(t.aniPrefix, this.weapon.delay(), this.weapon.targetMode());
  t.meleeAnim && (this.weapon.isMelee() || !this.weapon.row) && t.meleeAnim.swing(this.aniNum);
  i || (this.aniNum = 1);
  const e = t.builder.curAnim() || '';
  if (e.indexOf('attack') !== -1 && t.builder.isAnimDone() || e.indexOf('stand') !== -1 || e.indexOf('ready') !== -1) {
    let r = t._attackAnim('attack' + this.aniNum);
    t.builder.hasAnim(r) || (this.aniNum = 1, r = t._attackAnim('attack1'));
    t.builder.hasAnim(r) && (t.builder.playAnim(r, {once: true}), this.mainClip = r);
  }
  let s = t._attackAnim('attack' + this.aniNum + 'upper');
  t.builder.hasAnim(s) || (this.aniNum = 1, s = t._attackAnim('attack1upper'));
  t.builder.hasAnim(s) && (t.builder.playOverlayAnim(s), this.upperClip = s);
  this.aniNum = i ? this.aniNum + 1 : 1;
}
api.avatarAttackA = avatarAttackA;

// ---- the world: wrap once per World object ---------------------------------------------------------------------------
function hookWorld(w) {
  if (!w || w.__cs261) return;
  w.__cs261 = true;
  api.world = w;
  if (matches(w._update, 'update')) {
    const orig = w._update;
    w._update = function () {
      if (active()) { api.tick++; api.stats.ticks++; snapField(this.npcs, api.tick); }
      return orig.apply(this, arguments);
    };
  } else skip('World._update', 'source differs');
  if (matches(w._render, 'render')) {
    const orig = w._render;
    w._render = function (dt, alpha) {
      if (!active()) return orig.apply(this, arguments);
      api.stats.frames++;
      api.alpha = alpha === undefined ? 1 : alpha;
      const list = lerpField(this.npcs, api.tick, api.alpha);
      if (api.death) { try { fadeFrame(this, api.now()); } catch (e) { /* */ } }
      try { return orig.apply(this, arguments); } finally { restoreField(list); }
    };
  } else skip('World._render', 'source differs');
  if (typeof w._draw === 'function') {
    const orig = w._draw;
    w._draw = function () {
      if (active()) api.drawAt = api.now();
      if (hooksNext.length) { api.stats.hooks++; runHooks(); }   // also after a switch to experimental: no callout is left half-drawn
      return orig.apply(this, arguments);
    };
  }
}
let inLanded = 0;
function hookHitFeel(w) {
  const hf = w.hitFeel;
  if (!hf || hf.__cs261) return;
  hf.__cs261 = true;
  if (matches(hf.landed, 'landed')) {
    const orig = hf.landed;
    hf.landed = function () { inLanded++; try { return orig.apply(this, arguments); } finally { inLanded--; } };
  } else skip('HitFeel.landed', 'source differs');
  const k = hf.kick;
  if (k && matches(k.punch, 'punch')) {
    const orig = k.punch;
    k.punch = function (level) {
      if (!active()) return orig.apply(this, arguments);
      if (!inLanded) { api.stats.kicksBlocked++; return; }
      if (this.time > 0 && typeof this._left === 'function') {   // a weaker kick during a stronger one: no restart
        let p = 0;
        try { const cfg = window.FFClient.HitFeel.settings(); p = cfg.kick.pitch[level] * Math.PI / 180; } catch (e) { p = 0; }
        if (p < this.pitch * this._left()) { api.stats.kicksBlocked++; return; }
      }
      api.stats.kicksKept++;
      return orig.apply(this, arguments);
    };
  } else skip('CamKick.punch', 'source differs');
}
// December combat keeps Recoil spring enabled for dynamic shot & punch kickback!
function hookRecoil() {
  const R = (api.client || window.FFClient || {}).Recoil;
  if (!R || typeof R.setEnabled !== 'function' || typeof R.isEnabled !== 'function') return;
  if (!R.isEnabled()) R.setEnabled(true);
}
function hookBullets(w) {
  const b = w.bullets;
  if (!b || b.__cs261 || typeof b.update !== 'function' || !Array.isArray(b.bullets)) return;
  b.__cs261 = true;
  const orig = b.update;
  b.update = function () {
    if (!api.bulletPatched && this.bullets.length) { api.bulletPatched = true; patchBullet(Object.getPrototypeOf(this.bullets[0])); }
    return orig.apply(this, arguments);
  };
}
function hookCombat(w) {
  const c = w.combat;
  if (!c || c.__cs261) return;
  c.__cs261 = true;
  if (matches(c.avatarAttack, 'avatarAttack')) {
    const orig = c.avatarAttack;
    c.avatarAttack = function () { if (!active()) return orig.apply(this, arguments); api.stats.melee++; return avatarAttackA.apply(this, arguments); };
  } else skip('Combat.avatarAttack', 'source differs');
  if (matches(c.updateAttackDelay, 'updateAttackDelay')) {
    const orig = c.updateAttackDelay;
    c.updateAttackDelay = function () {
      const b = this.world && this.world.builder;
      if (!active() || !this.attackDelay || !b || typeof b.holdAnim !== 'function') return orig.apply(this, arguments);
      const own = Object.prototype.hasOwnProperty.call(b, 'holdAnim'), h = b.holdAnim;
      b.holdAnim = function (d) { api.stats.holds++; return h.call(this, Math.abs(d - .04) < 1e-6 ? SMOOTH.hitPause : d); };
      try { return orig.apply(this, arguments); } finally { if (own) b.holdAnim = h; else delete b.holdAnim; }
    };
  } else skip('Combat.updateAttackDelay', 'source differs');
  if (matches(c.onAnimEvent, 'onAnimEvent')) {
    const orig = c.onAnimEvent;
    c.onAnimEvent = function (t) {
      if (!active() || !t || t.fn !== 'attacksound') return orig.apply(this, arguments);
      const s = this.weapon && this.weapon.sound(), r = this.world.player.position, map = this.world.map;
      if (!s || !map) return;
      const pitch = 1 + (Math.random() * 2 - 1) * SMOOTH.pitchJitter, gain = Math.pow(10, (Math.random() * 2 - 1) * SMOOTH.gainDb / 20);
      api.stats.shotSounds++;
      map.playSfx(s, -r.x, r.y, r.z, {pitch, gain});
    };
  } else skip('Combat.onAnimEvent', 'source differs');
}
function hookClasses(w) {
  const f = w.npcs;
  if (f && f.npcs) {
    patchField(f);
    for (const n of f.npcs.values()) { patchNpcClass(Object.getPrototypeOf(n)); break; }
  }
  hookBullets(w);
}
// 8: the first "!" / glow / burst of a fight no longer loads its effect mid-fight
function prewarm(w) {
  if (w.__cs261warm || !w.scene || !w.player || !w.bullets || !w.bullets.fx) return;
  w.__cs261warm = true;
  try { const wt = window.FFWorldTime && window.FFWorldTime.combat; wt && typeof wt.prewarm === 'function' && (api.stats.prewarmed += wt.prewarm(w) | 0); } catch (e) { /* */ }
}
function poll() {
  try {
    const C = api.client || window.FFClient, w = C && C.world;
    if (!w) return;
    if (w !== api.world) { api.world = null; hookWorld(w); }
    hookHitFeel(w); hookRecoil(); hookCombat(w); hookClasses(w);
    window.__ffFireCarry = active();
    if (w.player && w.map && w.session && active()) prewarm(w);
  } catch (e) { console.warn('[combat smooth] attach', e); }
}
export function installCombatSmooth(FFClient, assetBase) {
  if (typeof window === 'undefined') return api;
  const other = window.FFCombatSmooth;
  if (other && other !== api && other.installed && (other.version || 0) >= VERSION) return other;
  if (api.installed) return api;
  api.installed = true; api.installedAt = api.now();
  api.client = FFClient || window.FFClient || null;
  api.assetBase = assetBase || '';
  window.FFCombatSmooth = api;
  let q = '';
  try { q = (new URLSearchParams(window.location.search).get('smooth') || '').toLowerCase(); } catch (e) { /* */ }
  if (q === 'off' || q === '0') { api.on = false; console.info('[combat smooth] off (?smooth=off)'); return api; }
  try { api.death = (new URLSearchParams(window.location.search).get('smoothdeath') || '').toLowerCase() === 'on'; } catch (e) { /* */ }
  window.__ffPace = paceHook;
  api.poll = setInterval(poll, 250);
  api.poll && typeof api.poll.unref === 'function' && api.poll.unref();
  poll();
  return api;
}
export default api;
