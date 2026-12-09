// December Combat Runtime:
//  - Recovered Build 8 HitFeel spin-knockback & catchShot recoil presets
//  - Custom Gauntlet Boxer Guard Stance + 3-Hit Punch Combo (Right Cross -> Left Hook/Uppercut -> Double-Fist Smash)
//    built on the client's gender-safe anatomical MeleeAnim pose solver (Bip01 Spine/Clavicle/UpperArm/Forearm/Hand)
//  - Elemental 3D additive impact shockwaves & spinning dizzy stars on crits and heavy gauntlet strikes
//  - Automatic activation of December HitFeel, Recoil, and MeleeAnim

export const spin = { knock: 5.4, time: 1.4, twist: [0.4, 0.6, 0.8], twistTime: 0.36, stop: 0.05 };
export const catchShot = { pitch: 16, twist: 7, roll: 6 };

export const GAUNTLET_IDS = new Set([724, 728, 730, 733, 734]);

const GAUNTLET_VFX = {
  724: { primary: 0xffc824, secondary: 0xff3b30, name: 'boxer' },
  728: { primary: 0x52e4ff, secondary: 0xb8f4ff, name: 'electric' },
  730: { primary: 0xc254ff, secondary: 0x5a189a, name: 'void' },
  733: { primary: 0x38b6ff, secondary: 0xffe033, name: 'cyber' },
  734: { primary: 0x5eff8a, secondary: 0xff3b3b, name: 'mecha' },
};

// Boxer 3-Hit Gauntlet Combo curves matching ffr-new-gntlet-520bcb01.mp4!
//  1: Snappy Right Cross (right fist rockets forward, left guard stays high by cheek)
//  2: Heavy Left Hook / Uppercut (left arm arcs fiercely upward & across)
//  3: Double-Fist Overhead Forward Smash (both gauntlets rear up & slam forward together!)
const GAUNTLET_SWINGS = {
  1: {
    wind:   { twist: -30, twist1: -18, fold: 6,  roll: -5, neckTwist: 16, headTwist: 14, rClav: -8,  rClavOut: -12, rArm: -26, rArmOut: 14,  rArmRoll: -12, rFore: -116, lClav: -6,  lClavOut: -8,  lArm: -56, lArmOut: -12, lFore: -98 },
    strike: { twist:  38, twist1:  24, fold: 15, roll:  8, neckTwist: -18, headTwist: -14, rClav: 10,  rClavOut:  14, rArm: -96, rArmOut: -16, rArmRoll:  16, rFore: -10,  lClav: -8,  lClavOut: -10, lArm: -38, lArmOut: -18, lFore: -112 },
    follow: { twist:  44, twist1:  28, fold: 18, roll: 10, neckTwist: -20, headTwist: -16, rClav: 12,  rClavOut:  12, rArm: -84, rArmOut: -22, rArmRoll:  18, rFore: -42,  lClav: -6,  lClavOut: -8,  lArm: -52, lArmOut: -14, lFore: -104 },
  },
  2: {
    wind:   { twist:  32, twist1:  20, fold: 8,  roll:  8, neckTwist: -16, headTwist: -14, lClav: -8,  lClavOut: -14, lArm: -18, lArmOut: 24,  lArmRoll: -14, lFore: -112, rClav: -6,  rClavOut: -8,  rArm: -54, rArmOut: -14, rFore: -102 },
    strike: { twist: -38, twist1: -24, fold: 10, roll: -10, neckTwist:  18, headTwist:  14, lClav: 12,  lClavOut:  18, lArm: -108, lArmOut: -24, lArmRoll: 18, lFore: -36,  rClav: -8,  rClavOut: -10, rArm: -34, rArmOut: -16, rFore: -112 },
    follow: { twist: -44, twist1: -28, fold: 8,  roll: -12, neckTwist:  20, headTwist:  16, lClav: 10,  lClavOut:  14, lArm: -94, lArmOut: -28, lArmRoll: 18, lFore: -64,  rClav: -6,  rClavOut: -8,  rArm: -52, rArmOut: -14, rFore: -102 },
  },
  3: {
    wind:   { twist: -8,  twist1: -6,  fold: -18, roll: 0, neckTwist: 4, headTwist: 6, rClav: -16, rClavOut: 8,  rArm: -136, rArmOut: 16,  rArmRoll: -10, rFore: -44, lClav: -16, lClavOut: 8,  lArm: -136, lArmOut: 16,  lArmRoll: -10, lFore: -44 },
    strike: { twist:  6,  twist1:  4,  fold:  30, roll: 0, neckTwist: -4, headTwist: -8, rClav:  14, rClavOut: -10, rArm: -74,  rArmOut: -18, rArmRoll:  12, rFore: -16, lClav:  14, lClavOut: -10, lArm: -74,  lArmOut: -18, lArmRoll:  12, lFore: -16 },
    follow: { twist:  6,  twist1:  4,  fold:  34, roll: 0, neckTwist: -4, headTwist: -10, rClav:  12, rClavOut: -12, rArm: -60,  rArmOut: -22, rArmRoll:  10, rFore: -58, lClav:  12, lClavOut: -12, lArm: -60,  lArmOut: -22, lArmRoll:  10, lFore: -58 },
  },
};

// Fighter's Boxer Guard idle pose matching red_stance_00..07 & purple_orb_01..05!
function buildBoxerGuardPose(t, running) {
  const bob = Math.sin(t * (running ? 9.5 : 4.2));
  const sway = Math.cos(t * (running ? 9.5 : 2.1));
  if (running) {
    return {
      twist: sway * 10, twist1: sway * 6, fold: 10, roll: 0,
      neckTwist: -sway * 8, headTwist: -sway * 6,
      rClav: -4, rClavOut: -6, rArm: -48 + bob * 10, rArmOut: -10, rArmRoll: 8, rFore: -104,
      lClav: -4, lClavOut: -6, lArm: -48 - bob * 10, lArmOut: -10, lArmRoll: 8, lFore: -104,
    };
  }
  return {
    twist: -14 + sway * 3, twist1: -8 + sway * 2, fold: 8 + bob * 2.5, roll: 0,
    neckTwist: 10 - sway * 2, headTwist: 12 - sway * 2,
    rClav: -6, rClavOut: -10, rArm: -56 + bob * 5, rArmOut: -16, rArmRoll: 12, rFore: -106 + bob * 4,
    lClav: -6, lClavOut: -8,  lArm: -62 - bob * 5, lArmOut: -12, lArmRoll: 10, lFore: -100 - bob * 4,
  };
}

let defaultSwingsBackup = null;
let gauntletModeActive = false;

export function isGauntletEquipped(world) {
  const wId = (
    world?.character?.look?.equip?.[0]?.id
    || world?.session?.character?.look?.equip?.[0]?.id
    || world?.player?.weaponId
    || world?.builder?.weaponId
    || world?.character?.equip?.[0]?.id
    || 0
  ) | 0;
  return GAUNTLET_IDS.has(wId) ? wId : 0;
}

// ---- Active 3D Additive Elemental Impact Bursts & Mob Dizzy Stars ----
const activeVfx = [];

export function spawnGauntletImpactVfx(world, npc, weaponId, isCrit) {
  const THREE = window.FFClient?.engine?.THREE;
  if (!THREE || !world?.scene || !npc?.group) return;
  const spec = GAUNTLET_VFX[weaponId | 0] || { primary: 0x52e4ff, secondary: 0xffffff };
  const h = npc.height > 0.2 ? npc.height : 1.5;
  const center = npc.group.position.clone();
  center.y += h * 0.55;

  const group = new THREE.Group();
  group.position.copy(center);

  // Expanding shockwave ring
  const ringGeo = new THREE.RingGeometry(0.18, 0.34, 24);
  const ringMat = new THREE.MeshBasicMaterial({
    color: spec.primary, transparent: true, opacity: 0.92,
    side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const ring = new THREE.Mesh(ringGeo, ringMat);
  ring.rotation.x = Math.PI * 0.5;
  group.add(ring);

  // Vertical starburst flash ring facing camera/forward
  const burstGeo = new THREE.RingGeometry(0.12, isCrit ? 0.56 : 0.36, 16);
  const burstMat = new THREE.MeshBasicMaterial({
    color: spec.secondary, transparent: true, opacity: 0.95,
    side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const burst = new THREE.Mesh(burstGeo, burstMat);
  group.add(burst);

  // Radial energy spikes (lightning/plasma rays)
  const spikes = [];
  const count = isCrit ? 8 : 5;
  for (let i = 0; i < count; i++) {
    const sg = new THREE.PlaneGeometry(0.08, isCrit ? 0.95 : 0.58);
    const sm = new THREE.MeshBasicMaterial({
      color: i % 2 === 0 ? spec.primary : spec.secondary,
      transparent: true, opacity: 0.9,
      side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
    });
    const m = new THREE.Mesh(sg, sm);
    const ang = (Math.PI * 2 * i) / count + (Math.random() - 0.5) * 0.3;
    m.rotation.z = ang;
    m.rotation.y = (Math.random() - 0.5) * 1.1;
    group.add(m);
    spikes.push({ m, sm, sg });
  }

  world.scene.add(group);
  activeVfx.push({
    kind: 'burst', world, group, ring, ringMat, ringGeo, burst, burstMat, burstGeo, spikes,
    age: 0, maxAge: isCrit ? 0.55 : 0.34, scaleMax: isCrit ? 3.4 : 2.1,
  });

  // On critical / heavy smash, orbit glowing pink/gold dizzy stars above the stunned mob's head!
  if (isCrit && npc.hp > 0) attachDizzyStars(world, npc);
}

function attachDizzyStars(world, npc) {
  const THREE = window.FFClient?.engine?.THREE;
  if (!THREE || !world?.scene || !npc?.group || npc._decDizzy) return;
  const h = npc.height > 0.2 ? npc.height : 1.5;
  const grp = new THREE.Group();
  grp.position.set(0, h + 0.38, 0);
  const stars = [];
  for (let i = 0; i < 4; i++) {
    const geo = new THREE.OctahedronGeometry(0.11, 0);
    const mat = new THREE.MeshBasicMaterial({
      color: i % 2 === 0 ? 0xff7ae6 : 0xffe46b,
      transparent: true, opacity: 0.95, blending: THREE.AdditiveBlending, depthWrite: false,
    });
    const mesh = new THREE.Mesh(geo, mat);
    const ang = (Math.PI * 2 * i) / 4;
    mesh.position.set(Math.cos(ang) * 0.42, 0, Math.sin(ang) * 0.42);
    grp.add(mesh);
    stars.push({ mesh, geo, mat });
  }
  npc.group.add(grp);
  const rec = { kind: 'dizzy', npc, group: grp, stars, age: 0, maxAge: 1.55 };
  npc._decDizzy = rec;
  activeVfx.push(rec);
}

function tickVfx(dt) {
  for (let i = activeVfx.length - 1; i >= 0; i--) {
    const v = activeVfx[i];
    v.age += dt;
    if (v.kind === 'burst') {
      const t = Math.min(1, v.age / v.maxAge);
      const ease = 1 - Math.pow(1 - t, 3);
      const s = 0.45 + ease * v.scaleMax;
      v.ring.scale.set(s, s, s);
      v.burst.scale.set(s * 0.85, s * 0.85, s * 0.85);
      v.burst.rotation.z += dt * 4.5;
      if (v.world.camera) v.burst.lookAt(v.world.camera.position);
      const alpha = (1 - t) * (1 - t);
      v.ringMat.opacity = alpha * 0.85;
      v.burstMat.opacity = alpha * 0.95;
      for (const sp of v.spikes) {
        sp.m.scale.set(1 - t * 0.4, 0.5 + ease * 1.4, 1);
        sp.sm.opacity = alpha * 0.9;
      }
      if (t >= 1) {
        v.world.scene.remove(v.group);
        v.ringGeo.dispose(); v.ringMat.dispose();
        v.burstGeo.dispose(); v.burstMat.dispose();
        for (const sp of v.spikes) { sp.sg.dispose(); sp.sm.dispose(); }
        activeVfx.splice(i, 1);
      }
    } else if (v.kind === 'dizzy') {
      const dead = !v.npc?.group || v.npc.gone || v.npc.hp <= 0 || v.age >= v.maxAge;
      if (dead) {
        v.group.parent && v.group.parent.remove(v.group);
        for (const st of v.stars) { st.geo.dispose(); st.mat.dispose(); }
        if (v.npc && v.npc._decDizzy === v) v.npc._decDizzy = null;
        activeVfx.splice(i, 1);
      } else {
        v.group.rotation.y += dt * 5.2;
        const fade = v.age > v.maxAge - 0.35 ? Math.max(0, (v.maxAge - v.age) / 0.35) : 1;
        for (const st of v.stars) {
          st.mesh.rotation.y += dt * 6;
          st.mat.opacity = 0.95 * fade;
        }
      }
    }
  }
}

// ---- Critical Spin Knockback (Build 8 captured preset + gauntlet combo slam!) ----
export function spinOnCritical(npc, hitType, preset) {
  const h = npc.hitFeel;
  const world = npc.world || window.FFClient?.world;
  const gId = isGauntletEquipped(world);
  const isCrit = hitType === 7;
  const isHeavySlam = !isCrit && gId && (world?.meleeAnim?.step === 3);

  // Spawn authentic December elemental impact VFX for gauntlets & criticals!
  if (world && (gId || isCrit)) {
    spawnGauntletImpactVfx(world, npc, gId || 734, isCrit || isHeavySlam);
  }

  if ((!isCrit && !isHeavySlam) || npc.hp <= 0 || !h || !npc.model?.group) return;
  clearSpin(h);
  const p = isCrit ? preset : { knock: 2.8, time: 0.72, twist: [0.22, 0.36, 0.44], twistTime: 0.28, stop: 0.04 };
  const magnitude = Math.hypot(h.kx, h.kz);
  if (magnitude > 0) {
    h.kx *= p.knock / magnitude;
    h.kz *= p.knock / magnitude;
  }
  h.knockT = 0;
  h.knockTime = p.time;
  h.stop = p.stop;
  h.spin = { age: 0, preset: p, group: npc.model.group, base: npc.model.group.rotation.clone() };
}

export function clearSpin(hit) {
  if (!hit?.spin) return;
  hit.spin.group.rotation.copy(hit.spin.base);
  delete hit.spin;
}

export function tickSpin(hit, dt) {
  const s = hit?.spin;
  if (!s) return;
  s.age += dt;
  if (s.age >= s.preset.twistTime) { clearSpin(hit); return; }
  const phase = Math.sin(Math.PI * s.age / s.preset.twistTime);
  const twist = s.preset.twist;
  s.group.rotation.set(
    s.base.x + twist[0] * phase,
    s.base.y + twist[1] * phase,
    s.base.z + twist[2] * phase,
    s.base.order
  );
}

// ---- Auto-Activate Full December Combat + Custom Gauntlet Boxer Stance/Combo ----
let installed = false;
let guardWeight = 0;
let guardTime = 0;

function syncGauntletMeleeProfile(world) {
  const api = window.FFClient?.MeleeAnim;
  if (!api) return;
  if (!api.isEnabled()) api.setEnabled(true);
  const hf = window.FFClient?.HitFeel;
  if (hf && !hf.isEnabled()) hf.setEnabled(true);
  const rec = window.FFClient?.Recoil;
  if (rec && !rec.isEnabled()) rec.setEnabled(true);

  const gId = isGauntletEquipped(world);
  if (gId && !gauntletModeActive) {
    if (!defaultSwingsBackup) defaultSwingsBackup = api.settings().swings;
    api.configure({
      windTime: 0.11, strikeTime: 0.075, followTime: 0.11, recoverTime: 0.19,
      blendIn: 0.045, blendOut: 0.13,
      swings: GAUNTLET_SWINGS,
    });
    gauntletModeActive = true;
  } else if (!gId && gauntletModeActive) {
    if (defaultSwingsBackup) api.configure({ swings: defaultSwingsBackup });
    gauntletModeActive = false;
  }
}

function patchMeleeAnim(world) {
  const ma = world?.meleeAnim;
  if (!ma || ma._decGauntletPatched) return;
  ma._decGauntletPatched = true;
  const origUpdate = ma.update.bind(ma);
  ma.update = function (dt) {
    const d = Math.min(dt || 0, 0.1);
    syncGauntletMeleeProfile(world);
    tickVfx(d);
    origUpdate(dt);

    // When holding gauntlets and not mid-punch, smoothly raise BOTH fists into the Boxer Fighting Guard!
    const gId = isGauntletEquipped(world);
    const cur = (world.builder?.curAnim?.() || '').toLowerCase();
    const blocked = !gId || world.dead || world.vehicle?.active || world.emotes?.active
      || world.knockdown?.holds?.() || world.dash?.time > 0
      || (this.phase !== 'off' && this.weight > 0.35)
      || cur.includes('jump') || cur.includes('swim') || cur.includes('knock') || cur.includes('die');
    const targetW = blocked ? 0 : 0.88;
    const rate = targetW > guardWeight ? d * 5.2 : d * 7.0;
    guardWeight += Math.max(-rate, Math.min(rate, targetW - guardWeight));
    if (guardWeight > 0.005 && this.pose?.resolve?.().length) {
      guardTime += d;
      const running = cur.includes('run');
      const pose = buildBoxerGuardPose(guardTime, running);
      this.pose.apply({ pose, weight: guardWeight * (1 - this.weight * 0.75), dt: d, smoothing: { follow: { spine: 9, spine1: 8, neck: 6, head: 5, clav: 10, arm: 9, fore: 8 }, damping: 0.62 } });
    }
  };
}

export function installDecemberCombat() {
  if (installed || typeof window === 'undefined') return;
  installed = true;
  const tick = () => {
    const w = window.FFClient?.world;
    if (w && w.meleeAnim) {
      syncGauntletMeleeProfile(w);
      patchMeleeAnim(w);
    }
  };
  setInterval(tick, 300);
  tick();
}

// Auto-bootstrap once client runtime loads
if (typeof window !== 'undefined') installDecemberCombat();
