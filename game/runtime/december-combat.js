// December Combat Runtime (V6 HD Parity):
//  - Recovered Build 8 HitFeel spin-knockback & catchShot recoil presets
//  - Authentic Gauntlet Stances & Animations matched directly to HD Refs & ffr-new-gntlet-520bcb01.mp4:
//      * Symmetric relaxed arms-down idle (~22 deg outward flare on top of aniStyle=0, matching HD Refs!)
//      * Athletic mid-chest Boxer Fighting Guard (red_stance_00..07, combat_crab/rex/worm)
//      * Snappy 3-Hit Punch Combo: Right Cross -> Left Hook/Uppercut -> Hopping Double-Fist Haymaker Slam!
//  - Live 3D Volumetric Elemental Gauntlet VFX attached directly to equipped R/L weapons:
//      * 728 Blue Electric Gauntlets: volumetric white-core electric-cyan forked lightning ribbon meshes
//        shooting outward & curving around both frosted ice-blue Tesla emitter discs + pulsing cyan corona!
//      * 730 Singularity Smashers: soft pulsing lavender-violet gravitational aura around BOTH suspended
//        bottom pitch-black singularity orbs + intense swirling white-violet plasma wisps around BOTH
//        outer side emitter pods (matching HD Ref & purple_orb_01/02/05!)
//      * 724 Megas Boxer / 729 Magma / 725 Plasma Core / 733 Cyber / 734 Mecha: ambient energy sparks
//  - Video-matched Elemental Impact VFX + Pink Spinning Halo Ring with 4 Five-Pointed Cartoon Dizzy Stars!

import {
  spawnSpinVfx,
  spawnProceduralBurst,
  resolveDecemberWeaponEffects,
} from './december-vfx.js';

export const spin = { knock: 5.4, time: 1.4, twist: [0.4, 0.6, 0.8], twistTime: 0.36, stop: 0.05 };
export const catchShot = { pitch: 16, twist: 7, roll: 6 };

export const GAUNTLET_IDS = new Set([724, 725, 728, 729, 730, 733, 734]);

const GAUNTLET_VFX = {
  724: { primary: 0xffc824, secondary: 0xff3b30, ambient: 'ember',    name: 'boxer' },
  725: { primary: 0xff463a, secondary: 0xffa826, ambient: 'core',     name: 'plasma' },
  728: { primary: 0x38d8ff, secondary: 0xe6fbff, ambient: 'electric', name: 'electric' },
  729: { primary: 0xff6218, secondary: 0xffd236, ambient: 'ember',    name: 'magma' },
  730: { primary: 0xa64dff, secondary: 0xf4dcff, ambient: 'void',     name: 'void' },
  733: { primary: 0x38b6ff, secondary: 0xffe033, ambient: 'core',     name: 'cyber' },
  734: { primary: 0x5eff8a, secondary: 0x52e4ff, ambient: 'core',     name: 'mecha' },
};

// Boxer 3-Hit Gauntlet Combo curves matched to combat_crab_00..11, combat_rex_00..15, combat_worm_01..07!
//  1: Snappy Right Cross (full forward punch extension, tight left guard)
//  2: Heavy Left Hook / Rising Uppercut (explosive torso snap & left gauntlet swing across/up)
//  3: Jumping Overhead / Forward Double-Fist Haymaker Smash (paired with vertical hop impulse!)
const GAUNTLET_SWINGS = {
  1: {
    wind:   { twist: -36, twist1: -22, fold: 6,  roll: -5, neckTwist: 18, headTwist: 16, rClav: -8,  rClavOut: 14,  rArm: -24, rArmOut: 28,  rArmRoll: -12, rFore: -96,  lClav: -4,  lClavOut: 12,  lArm: -42, lArmOut: 24,  lFore: -84 },
    strike: { twist:  46, twist1:  28, fold: 16, roll:  8, neckTwist: -22, headTwist: -18, rClav: 14,  rClavOut: 18,  rArm: -106, rArmOut: 8,  rArmRoll:  20, rFore: -4,   lClav: -6,  lClavOut: 14,  lArm: -30, lArmOut: 28,  lFore: -94 },
    follow: { twist:  50, twist1:  30, fold: 18, roll: 10, neckTwist: -24, headTwist: -18, rClav: 12,  rClavOut: 16,  rArm: -92,  rArmOut: 14, rArmRoll:  18, rFore: -34,  lClav: -4,  lClavOut: 12,  lArm: -38, lArmOut: 24,  lFore: -86 },
  },
  2: {
    wind:   { twist:  38, twist1:  24, fold: 8,  roll:  8, neckTwist: -18, headTwist: -16, lClav: -8,  lClavOut: 16,  lArm: -16, lArmOut: 32,  lArmRoll: -12, lFore: -98,  rClav: -4,  rClavOut: 12,  rArm: -40, rArmOut: 24,  rFore: -86 },
    strike: { twist: -46, twist1: -28, fold: 10, roll: -10, neckTwist:  22, headTwist:  18, lClav: 14,  lClavOut: 20,  lArm: -116, lArmOut: 10, lArmRoll: 22, lFore: -24, rClav: -6, rClavOut: 14, rArm: -30, rArmOut: 26, rFore: -90 },
    follow: { twist: -50, twist1: -30, fold: 8,  roll: -12, neckTwist:  24, headTwist:  18, lClav: 10,  lClavOut: 16,  lArm: -98,  lArmOut: 16, lArmRoll: 18, lFore: -52,  rClav: -4,  rClavOut: 12,  rArm: -38, rArmOut: 24,  rFore: -86 },
  },
  3: {
    wind:   { twist: -8,  twist1: -5,  fold: -20, roll: 0, neckTwist: 5, headTwist: 6, rClav: -14, rClavOut: 22, rArm: -144, rArmOut: 38, rArmRoll: -10, rFore: -26, lClav: -14, lClavOut: 22, lArm: -144, lArmOut: 38, lArmRoll: -10, lFore: -26 },
    strike: { twist:  8,  twist1:  5,  fold:  34, roll: 0, neckTwist: -5, headTwist: -8, rClav:  16, rClavOut: 14, rArm: -74,  rArmOut: 16, rArmRoll:  14, rFore: -8,  lClav:  16, lClavOut: 14, lArm: -74,  lArmOut: 16, lArmRoll:  14, lFore: -8  },
    follow: { twist:  8,  twist1:  5,  fold:  36, roll: 0, neckTwist: -5, headTwist: -10, rClav:  12, rClavOut: 16, rArm: -58,  rArmOut: 20, rArmRoll:  10, rFore: -44, lClav:  12, lClavOut: 16, lArm: -58,  lArmOut: 20, lArmRoll:  10, lFore: -44 },
  },
};

// Athletic Boxer Fighting Guard (red_stance_00..07, combat_crab_01..03, combat_rex_00)
// Wide heroic stance with clean chest clearance between both giant gauntlets, rhythmic bob-and-weave!
function buildBoxerGuardPose(t, running) {
  const bob = Math.sin(t * (running ? 9.4 : 4.2));
  const sway = Math.cos(t * (running ? 9.4 : 2.1));
  if (running) {
    return {
      twist: sway * 11, twist1: sway * 7, fold: 12, roll: 0,
      neckTwist: -sway * 8, headTwist: -sway * 6,
      rClav: -2, rClavOut: 16, rArm: -34 + bob * 14, rArmOut: 28, rArmRoll: 6, rFore: -74,
      lClav: -2, lClavOut: 16, lArm: -34 - bob * 14, lArmOut: 28, lArmRoll: 6, lFore: -74,
    };
  }
  return {
    twist: -16 + sway * 4, twist1: -9 + sway * 2.5, fold: 8 + bob * 2.6, roll: sway * 2.0,
    neckTwist: 12 - sway * 3, headTwist: 14 - sway * 3,
    rClav: -4, rClavOut: 18, rArm: -34 + bob * 5.0, rArmOut: 32, rArmRoll: 10, rFore: -80 + bob * 3.8,
    lClav: -4, lClavOut: 18, lArm: -44 - bob * 5.0, lArmOut: 32, lArmRoll: 10, lFore: -72 - bob * 3.8,
  };
}

// Symmetric Relaxed Arms-Down Idle on top of aniStyle=0 (exact ~22 deg outward hang of both HD glove Refs!)
function buildRelaxedGauntletPose(t) {
  const breath = Math.sin(t * 2.1);
  return {
    twist: 0, twist1: 0, fold: 0.8 + breath * 0.6, roll: 0,
    neckTwist: 0, headTwist: 0,
    rClav: 0, rClavOut: 6, rArm: 2 + breath * 1.2, rArmOut: 14, rArmRoll: 0, rFore: -6,
    lClav: 0, lClavOut: 6, lArm: 2 + breath * 1.2, lArmOut: 14, lArmRoll: 0, lFore: -6,
  };
}

let defaultSwingsBackup = null;
let gauntletModeActive = false;
let lastCombatTime = -999;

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

// =========================================================================
// PROCEDURAL CANVAS TEXTURES FOR VOLUMETRIC GLOW & ELECTRIC LIGHTNING BOLTS
// =========================================================================
let cachedGlowTex = {};
let cachedBoltTex = {};

function makeRadialGlowTexture(THREE, key, innerHex, midHex, outerHex) {
  if (cachedGlowTex[key]) return cachedGlowTex[key];
  const c = document.createElement('canvas');
  c.width = 128; c.height = 128;
  const ctx = c.getContext('2d');
  const g = ctx.createRadialGradient(64, 64, 2, 64, 64, 62);
  g.addColorStop(0.00, innerHex);
  g.addColorStop(0.30, midHex);
  g.addColorStop(0.66, outerHex);
  g.addColorStop(1.00, 'rgba(0,0,0,0)');
  ctx.fillStyle = g;
  ctx.fillRect(0, 0, 128, 128);
  const tex = new THREE.CanvasTexture(c);
  tex.needsUpdate = true;
  cachedGlowTex[key] = tex;
  return tex;
}

function makeBoltRibbonTexture(THREE, key, coreColor, glowColor) {
  if (cachedBoltTex[key]) return cachedBoltTex[key];
  const c = document.createElement('canvas');
  c.width = 64; c.height = 32;
  const ctx = c.getContext('2d');
  // Vertical cross-section of a glowing plasma/lightning bolt (bright white core -> electric halo -> transparent edge)
  const g = ctx.createLinearGradient(0, 0, 0, 32);
  g.addColorStop(0.00, 'rgba(0,0,0,0)');
  g.addColorStop(0.24, glowColor);
  g.addColorStop(0.50, coreColor);
  g.addColorStop(0.76, glowColor);
  g.addColorStop(1.00, 'rgba(0,0,0,0)');
  ctx.fillStyle = g;
  ctx.fillRect(0, 0, 64, 32);
  const tex = new THREE.CanvasTexture(c);
  tex.needsUpdate = true;
  cachedBoltTex[key] = tex;
  return tex;
}

// Build a dynamic volumetric 2-crossed-ribbon lightning mesh (looks thick & luminous from EVERY camera angle,
// bypassing Windows ANGLE's 1px gl.lineWidth clamp completely!)
function createVolumetricBolt(THREE, segs, boltTex, tintHex) {
  // 2 orthogonal crossed ribbons per bolt = (segs + 1) * 4 vertices, segs * 4 triangles
  const nVerts = (segs + 1) * 4;
  const pos = new Float32Array(nVerts * 3);
  const uvs = new Float32Array(nVerts * 2);
  const idx = [];
  for (let i = 0; i <= segs; i++) {
    const u = i / segs;
    const base = i * 4;
    uvs[(base + 0) * 2] = u; uvs[(base + 0) * 2 + 1] = 0;
    uvs[(base + 1) * 2] = u; uvs[(base + 1) * 2 + 1] = 1;
    uvs[(base + 2) * 2] = u; uvs[(base + 2) * 2 + 1] = 0;
    uvs[(base + 3) * 2] = u; uvs[(base + 3) * 2 + 1] = 1;
    if (i < segs) {
      const n = (i + 1) * 4;
      // Ribbon A (verts 0,1)
      idx.push(base, base + 1, n, base + 1, n + 1, n);
      // Ribbon B (verts 2,3 orthogonal!)
      idx.push(base + 2, base + 3, n + 2, base + 3, n + 3, n + 2);
    }
  }
  const geo = new THREE.BufferGeometry();
  geo.setAttribute('position', new THREE.BufferAttribute(pos, 3));
  geo.setAttribute('uv', new THREE.BufferAttribute(uvs, 2));
  geo.setIndex(idx);
  const mat = new THREE.MeshBasicMaterial({
    map: boltTex,
    color: tintHex,
    transparent: true,
    opacity: 0.96,
    side: THREE.DoubleSide,
    blending: THREE.AdditiveBlending,
    depthWrite: false,
  });
  const mesh = new THREE.Mesh(geo, mat);
  mesh.frustumCulled = false;
  return { mesh, geo, mat, segs };
}

function writeVolumetricBolt(bolt, pts, halfWidths) {
  const arr = bolt.geo.attributes.position.array;
  const n = pts.length;
  for (let i = 0; i < n; i++) {
    const p = pts[i];
    const pPrev = pts[Math.max(0, i - 1)];
    const pNext = pts[Math.min(n - 1, i + 1)];
    let tx = pNext[0] - pPrev[0], ty = pNext[1] - pPrev[1], tz = pNext[2] - pPrev[2];
    const tl = Math.hypot(tx, ty, tz) || 1;
    tx /= tl; ty /= tl; tz /= tl;
    // Construct two orthogonal basis vectors U and V perpendicular to bolt tangent T
    let rx = Math.abs(ty) < 0.85 ? 0 : 1, ry = Math.abs(ty) < 0.85 ? 1 : 0, rz = 0;
    let ux = ty * rz - tz * ry, uy = tz * rx - tx * rz, uz = tx * ry - ty * rx;
    const ul = Math.hypot(ux, uy, uz) || 1;
    ux /= ul; uy /= ul; uz /= ul;
    const vx = ty * uz - tz * uy, vy = tz * ux - tx * uz, vz = tx * uy - ty * ux;

    const w = halfWidths[i] ?? 0.014;
    const base = i * 4 * 3;
    arr[base + 0]  = p[0] - ux * w; arr[base + 1]  = p[1] - uy * w; arr[base + 2]  = p[2] - uz * w;
    arr[base + 3]  = p[0] + ux * w; arr[base + 4]  = p[1] + uy * w; arr[base + 5]  = p[2] + uz * w;
    arr[base + 6]  = p[0] - vx * w; arr[base + 7]  = p[1] - vy * w; arr[base + 8]  = p[2] - vz * w;
    arr[base + 9]  = p[0] + vx * w; arr[base + 10] = p[1] + vy * w; arr[base + 11] = p[2] + vz * w;
  }
  bolt.geo.attributes.position.needsUpdate = true;
}

// =========================================================================
// LIVE 3D AMBIENT ELEMENTAL VFX ATTACHED DIRECTLY TO EQUIPPED GAUNTLETS
// =========================================================================
const ambientRig = {
  weaponId: 0,
  roots: [],
  age: 0,
  boltTimer: 0,
};

function clearAmbientGauntletVfx() {
  for (const item of ambientRig.roots) {
    if (item.group?.parent) item.group.parent.remove(item.group);
    for (const d of item.disposables || []) {
      if (typeof d.dispose === 'function') d.dispose();
    }
  }
  ambientRig.roots = [];
  ambientRig.weaponId = 0;
}

// 0:728 Blue Electric Gauntlets — Exact HD Ref VFX!
// Anchored right on the outer frosted ice-blue Tesla emitter disc face: (sideSign * 0.232, -0.010, +0.004)
function buildElectricHandVfx(THREE, spec, sideSign) {
  const grp = new THREE.Group();
  grp.position.set(sideSign * 0.232, -0.010, 0.004);
  const disposables = [];

  const boltTex = makeBoltRibbonTexture(THREE, 'electric_bolt', 'rgba(255,255,255,1.0)', 'rgba(56,216,255,0.85)');
  const glowTex = makeRadialGlowTexture(THREE, 'electric_glow', 'rgba(240,254,255,0.95)', 'rgba(64,218,255,0.55)', 'rgba(24,132,255,0.12)');

  // Soft electric-cyan corona glow hugging the Tesla disc face (exact HD Ref bloom!)
  const coronaMat = new THREE.SpriteMaterial({
    map: glowTex, color: 0xaef6ff, transparent: true, opacity: 0.72,
    blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const corona = new THREE.Sprite(coronaMat);
  corona.scale.set(0.175, 0.175, 1);
  grp.add(corona);
  disposables.push(coronaMat);

  // 4 volumetric forked jagged lightning ribbons shooting OUTWARD & curving up/down from the Tesla disc rim!
  const bolts = [];
  const specs = [
    { kind: 'out',  dy:  0.075, dz:  0.020, len: 0.145, w0: 0.017, w1: 0.004 }, // Upper-outward streamer (Ref!)
    { kind: 'out',  dy: -0.068, dz:  0.016, len: 0.135, w0: 0.016, w1: 0.004 }, // Lower-outward streamer (Ref!)
    { kind: 'out',  dy:  0.018, dz: -0.025, len: 0.110, w0: 0.013, w1: 0.003 }, // Mid-outward crackle
    { kind: 'rim',  dy:  0.0,   dz:  0.0,   len: 0.070, w0: 0.011, w1: 0.004 }, // Rim-hugging arc around disc!
  ];
  for (let i = 0; i < specs.length; i++) {
    const b = createVolumetricBolt(THREE, 6, boltTex, i < 2 ? 0xd8fcff : 0x52dcff);
    b.spec = specs[i];
    b.idx = i;
    grp.add(b.mesh);
    disposables.push(b.geo, b.mat);
    bolts.push(b);
  }

  return { group: grp, kind: 'electric', sideSign, bolts, corona, coronaMat, disposables };
}

// 0:730 Singularity Smashers — Exact HD Ref & purple_orb_01/02/05 VFX!
//   1. Soft lavender-purple gravitational aura behind/around the SUSPENDED BOTTOM BLACK-HOLE ORB (0, -0.190, 0)
//   2. Vivid swirling white-lavender plasma aura + 2 curved energy arc wisps hugging the OUTER SIDE POD (sideSign * 0.184, +0.008, 0)
function buildVoidHandVfx(THREE, spec, sideSign) {
  const grp = new THREE.Group();
  const disposables = [];

  const voidAuraTex = makeRadialGlowTexture(
    THREE, 'void_aura',
    'rgba(235,205,255,0.88)', 'rgba(156,74,255,0.58)', 'rgba(92,24,196,0.14)'
  );
  const voidPodTex = makeRadialGlowTexture(
    THREE, 'void_pod',
    'rgba(255,244,255,0.95)', 'rgba(184,108,255,0.68)', 'rgba(104,36,220,0.16)'
  );
  const wispTex = makeBoltRibbonTexture(THREE, 'void_wisp', 'rgba(250,236,255,0.96)', 'rgba(164,84,255,0.80)');

  // 1. Soft lavender-purple gravitational aura wrapping around the suspended bottom jet-black sphere!
  //    Using a thin additive ring/halo sprite behind/around the orb keeps the jet-black orb crisp & pitch-black in front!
  const botAuraMat = new THREE.SpriteMaterial({
    map: voidAuraTex, color: 0xc27cff, transparent: true, opacity: 0.62,
    blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const botAura = new THREE.Sprite(botAuraMat);
  botAura.position.set(0.0, -0.190, 0.0);
  botAura.scale.set(0.145, 0.145, 1);
  grp.add(botAura);
  disposables.push(botAuraMat);

  // 2. Intense swirling white-lavender plasma glow wrapping around the OUTER SIDE EMITTER POD (exact HD Ref left/right glow!)
  const podGrp = new THREE.Group();
  podGrp.position.set(sideSign * 0.184, 0.008, 0.0);
  grp.add(podGrp);

  const podAuraMat = new THREE.SpriteMaterial({
    map: voidPodTex, color: 0xdcaeff, transparent: true, opacity: 0.78,
    blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const podAura = new THREE.Sprite(podAuraMat);
  podAura.scale.set(0.185, 0.185, 1);
  podGrp.add(podAura);
  disposables.push(podAuraMat);

  // 2 curved swirling lavender-white plasma arcs hugging the outer singularity emitter pod rim (exact ref730_left_crop!)
  const wisps = [];
  for (let i = 0; i < 2; i++) {
    const w = createVolumetricBolt(THREE, 8, wispTex, i === 0 ? 0xf0dcff : 0xb870ff);
    w.idx = i;
    podGrp.add(w.mesh);
    disposables.push(w.geo, w.mat);
    wisps.push(w);
  }

  // Subtle orbiting void crackle spark near bottom orb
  const sparks = [];
  for (let i = 0; i < 2; i++) {
    const sm = new THREE.SpriteMaterial({
      map: voidAuraTex, color: 0xdcb4ff, transparent: true, opacity: 0.68,
      blending: THREE.AdditiveBlending, depthWrite: false,
    });
    const sp = new THREE.Sprite(sm);
    sp.scale.set(0.036, 0.036, 1);
    grp.add(sp);
    disposables.push(sm);
    sparks.push({ sp, sm, phase: i * Math.PI });
  }

  return { group: grp, kind: 'void', sideSign, botAura, botAuraMat, podAura, podAuraMat, wisps, sparks, disposables };
}

function buildCoreOrEmberHandVfx(THREE, spec, sideSign) {
  const grp = new THREE.Group();
  grp.position.set(sideSign * 0.12, -0.02, 0.0);
  const disposables = [];
  const sparks = [];
  const n = spec.ambient === 'ember' ? 4 : 3;
  for (let i = 0; i < n; i++) {
    const sg = new THREE.OctahedronGeometry(spec.ambient === 'ember' ? 0.020 : 0.022, 0);
    const sm = new THREE.MeshBasicMaterial({
      color: i % 2 === 0 ? spec.primary : spec.secondary,
      transparent: true, opacity: 0.72, blending: THREE.AdditiveBlending, depthWrite: false,
    });
    const m = new THREE.Mesh(sg, sm);
    grp.add(m);
    disposables.push(sg, sm);
    sparks.push({ m, phase: (Math.PI * 2 * i) / n });
  }
  return { group: grp, kind: spec.ambient, sideSign, sparks, disposables };
}

function syncAmbientGauntletVfx(world, dt) {
  const THREE = window.FFClient?.engine?.THREE;
  const gId = isGauntletEquipped(world);
  const parts = world?.builder?._partObjects;
  const rObj = parts?.weapon?.[0] || null;
  const lObj = parts?.weaponL?.[0] || null;
  const hidden = !gId || world?.dead || world?.vehicle?.active || !rObj || !rObj.visible;

  if (hidden) {
    if (ambientRig.roots.length) clearAmbientGauntletVfx();
    return;
  }

  const needsBuild = ambientRig.weaponId !== gId
    || !ambientRig.roots.length
    || ambientRig.roots[0].host !== rObj;

  if (needsBuild && THREE) {
    clearAmbientGauntletVfx();
    const spec = GAUNTLET_VFX[gId];
    if (spec) {
      // rObj = Right hand (+X outer), lObj = Left hand (-X outer, mirrored mesh!)
      for (const [host, sideSign] of [[rObj, 1], [lObj, -1]]) {
        if (!host) continue;
        let built;
        if (spec.ambient === 'electric') built = buildElectricHandVfx(THREE, spec, sideSign);
        else if (spec.ambient === 'void') built = buildVoidHandVfx(THREE, spec, sideSign);
        else built = buildCoreOrEmberHandVfx(THREE, spec, sideSign);
        built.host = host;
        host.add(built.group);
        ambientRig.roots.push(built);
      }
      ambientRig.weaponId = gId;
      ambientRig.boltTimer = 99; // trigger immediate first-frame bolt layout!
    }
  }

  ambientRig.age += dt;
  ambientRig.boltTimer += dt;
  const refreshBolts = ambientRig.boltTimer >= 0.055;
  if (refreshBolts) ambientRig.boltTimer = 0;

  const t = ambientRig.age;
  for (const item of ambientRig.roots) {
    if (item.kind === 'electric') {
      const pulse = 0.165 + 0.025 * Math.sin(t * 22.0);
      item.corona.scale.set(pulse, pulse, 1);
      item.coronaMat.opacity = 0.62 + 0.24 * Math.sin(t * 28.0);

      if (refreshBolts) {
        const s = item.sideSign;
        for (const b of item.bolts) {
          const sp = b.spec;
          const pts = [];
          const widths = [];
          if (sp.kind === 'out') {
            // Forked jagged electric bolt shooting outward & curving up/down from the Tesla emitter rim!
            const startAng = (b.idx === 0 ? 0.55 : b.idx === 1 ? -0.55 : 0.12) + (Math.random() - 0.5) * 0.45;
            const rimR = 0.052;
            const y0 = Math.sin(startAng) * rimR;
            const z0 = Math.cos(startAng) * rimR * 0.45;
            const len = sp.len * (0.85 + Math.random() * 0.35);
            const dy = sp.dy * (0.85 + Math.random() * 0.40);
            const dz = sp.dz + (Math.random() - 0.5) * 0.04;
            for (let k = 0; k <= b.segs; k++) {
              const f = k / b.segs;
              const jitScale = (k === 0 || k === b.segs) ? 0 : Math.sin(f * Math.PI) * 0.026;
              pts.push([
                s * (0.008 + f * len) + (Math.random() - 0.5) * jitScale * 0.5,
                y0 + dy * Math.pow(f, 0.85) + (Math.random() - 0.5) * jitScale,
                z0 + dz * f + (Math.random() - 0.5) * jitScale,
              ]);
              widths.push(sp.w0 * (1 - f) + sp.w1 * f);
            }
          } else {
            // Rim-hugging electric crackle curving tightly along the octagonal emitter disc edge!
            const a0 = Math.random() * Math.PI * 2;
            const sweep = 1.65 + Math.random() * 0.9;
            const rad = 0.064;
            for (let k = 0; k <= b.segs; k++) {
              const f = k / b.segs;
              const a = a0 + sweep * f;
              const jit = (k === 0 || k === b.segs) ? 0 : (Math.random() - 0.5) * 0.018;
              pts.push([
                s * (0.004 + (Math.random() - 0.5) * 0.016),
                Math.sin(a) * (rad + jit),
                Math.cos(a) * (rad + jit),
              ]);
              widths.push(sp.w0 * Math.sin(f * Math.PI) + 0.004);
            }
          }
          writeVolumetricBolt(b, pts, widths);
          b.mat.opacity = 0.78 + Math.random() * 0.22;
        }
      }
    } else if (item.kind === 'void') {
      const s = item.sideSign;
      // Gentle gravitational pulse on bottom suspended black-hole aura
      const bScale = 0.138 + 0.018 * Math.sin(t * 5.2);
      item.botAura.scale.set(bScale, bScale, 1);
      item.botAuraMat.opacity = 0.56 + 0.14 * Math.sin(t * 6.4);

      // Vivid swirling plasma pulse on outer side singularity pod
      const pScale = 0.175 + 0.022 * Math.cos(t * 6.8);
      item.podAura.scale.set(pScale, pScale, 1);
      item.podAuraMat.opacity = 0.70 + 0.18 * Math.sin(t * 7.4);

      // Smoothly orbiting curved lavender-white plasma arcs hugging the outer emitter pod!
      for (const w of item.wisps) {
        const pts = [];
        const widths = [];
        const baseA = t * (w.idx === 0 ? 3.2 : -2.6) + w.idx * Math.PI;
        const span = 2.15;
        const rad = 0.056 + 0.006 * Math.sin(t * 7 + w.idx * 2);
        for (let k = 0; k <= w.segs; k++) {
          const f = k / w.segs;
          const a = baseA + f * span;
          const wave = Math.sin(f * Math.PI * 3 + t * 10) * 0.006;
          pts.push([
            s * (0.010 + Math.sin(f * Math.PI) * 0.014 + wave * 0.5),
            Math.sin(a) * (rad + wave),
            Math.cos(a) * (rad + wave),
          ]);
          widths.push(0.003 + Math.sin(f * Math.PI) * 0.014);
        }
        writeVolumetricBolt(w, pts, widths);
      }

      for (const sp of item.sparks) {
        const ang = t * 3.4 + sp.phase;
        sp.sp.position.set(Math.cos(ang) * 0.052, -0.190 + Math.sin(t * 4.5 + sp.phase) * 0.018, Math.sin(ang) * 0.052);
        sp.sm.opacity = 0.45 + 0.35 * Math.sin(t * 8 + sp.phase);
      }
    } else if (item.sparks) {
      for (const sp of item.sparks) {
        const ang = t * 3.2 + sp.phase;
        const lift = ((t * 0.8 + sp.phase) % 1) * 0.11;
        sp.m.position.set(Math.cos(ang) * 0.085, lift - 0.02, Math.sin(ang) * 0.085);
        sp.m.rotation.y = t * 5;
      }
    }
  }
}

// =========================================================================
// ACTIVE 3D ELEMENTAL IMPACT BURSTS + AUTHENTIC PINK CARTOON DIZZY STARS!
// Matched directly to combat_crab_04..07 & combat_rex_00..15!
// =========================================================================
const activeVfx = [];

function createFivePointStarGeometry(THREE, outerR, innerR) {
  const shape = new THREE.Shape();
  for (let i = 0; i < 10; i++) {
    const r = i % 2 === 0 ? outerR : innerR;
    const a = (i * Math.PI) / 5 - Math.PI * 0.5;
    const x = Math.cos(a) * r, y = Math.sin(a) * r;
    if (i === 0) shape.moveTo(x, y);
    else shape.lineTo(x, y);
  }
  shape.closePath();
  return new THREE.ShapeGeometry(shape);
}

export function spawnGauntletImpactVfx(world, npc, weaponId, isCrit) {
  const THREE = window.FFClient?.engine?.THREE;
  if (!THREE || !world?.scene || !npc?.group) return;
  const spec = GAUNTLET_VFX[weaponId | 0] || { primary: 0x38d8ff, secondary: 0xffffff, ambient: 'core' };
  const h = npc.height > 0.2 ? npc.height : 1.5;
  const center = npc.group.position.clone();
  center.y += h * 0.55;

  const group = new THREE.Group();
  group.position.copy(center);

  // Ground/radial elemental shockwave ring (matches combat_crab_05..06 & combat_rex_02!)
  const ringGeo = new THREE.RingGeometry(0.18, 0.36, 24);
  const ringMat = new THREE.MeshBasicMaterial({
    color: spec.primary, transparent: true, opacity: 0.92,
    side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const ring = new THREE.Mesh(ringGeo, ringMat);
  ring.rotation.x = Math.PI * 0.5;
  group.add(ring);

  // Starburst impact flash ring facing camera
  const burstGeo = new THREE.RingGeometry(0.10, isCrit ? 0.62 : 0.38, 16);
  const burstMat = new THREE.MeshBasicMaterial({
    color: spec.secondary, transparent: true, opacity: 0.95,
    side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const burst = new THREE.Mesh(burstGeo, burstMat);
  group.add(burst);

  // Radial speed-lines / energy crackle arcs radiating out from impact (matches combat_crab_04..07 & combat_rex_02..05!)
  const spikes = [];
  const count = isCrit ? 10 : 6;
  for (let i = 0; i < count; i++) {
    const sg = new THREE.PlaneGeometry(isCrit ? 0.09 : 0.065, isCrit ? 1.15 : 0.68);
    const sm = new THREE.MeshBasicMaterial({
      color: i % 2 === 0 ? spec.primary : spec.secondary,
      transparent: true, opacity: 0.92,
      side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
    });
    const m = new THREE.Mesh(sg, sm);
    const ang = (Math.PI * 2 * i) / count + (Math.random() - 0.5) * 0.28;
    m.rotation.z = ang;
    m.rotation.y = (Math.random() - 0.5) * 1.1;
    group.add(m);
    spikes.push({ m, sm, sg });
  }

  world.scene.add(group);
  activeVfx.push({
    kind: 'burst', world, group, ring, ringMat, ringGeo, burst, burstMat, burstGeo, spikes,
    age: 0, maxAge: isCrit ? 0.58 : 0.36, scaleMax: isCrit ? 3.6 : 2.2,
  });

  // Trigger December's custom effectprops.json hit effect (e.g. 14301/14302 for Singularity Smashers)
  const wFx = resolveDecemberWeaponEffects(weaponId | 0, !!(world.battery || world.weaponBoost));
  if (wFx && wFx.hit > 0 && world.bullets?.fx?.spawn) {
    world.bullets.fx.spawn(wFx.hit, center.x, center.y, center.z, { scale: isCrit ? 1.25 : 1.0 });
  }
  // On 3rd-hit haymaker slam or crit, fire December's 4-layer spin vortex + dual procedural spark burst!
  if (isCrit) {
    spawnSpinVfx(THREE, world.scene, center, { color: spec.primary, duration: 0.52, radius: 1.05 });
    spawnProceduralBurst(THREE, world.scene, center, { kind: 'spark', count: 18, color: spec.primary, speed: 4.8 });
    spawnProceduralBurst(THREE, world.scene, center, { kind: 'smoke', count: 10, color: spec.secondary, speed: 2.2 });
  } else {
    spawnProceduralBurst(THREE, world.scene, center, { kind: 'spark', count: 8, color: spec.primary, speed: 3.4 });
  }

  if (isCrit && npc.hp > 0) attachDizzyStars(world, npc);
}

// Authentic Pink Spinning Orbit Ring + 4 Five-Pointed Pink Cartoon Stars (exact combat_rex_00..06 & 14..15!)
function attachDizzyStars(world, npc) {
  const THREE = window.FFClient?.engine?.THREE;
  if (!THREE || !world?.scene || !npc?.group || npc._decDizzy) return;
  const h = npc.height > 0.2 ? npc.height : 1.5;
  const grp = new THREE.Group();
  grp.position.set(0, h + 0.34, 0);

  const ringGeo = new THREE.RingGeometry(0.46, 0.51, 32);
  const ringMat = new THREE.MeshBasicMaterial({
    color: 0xff6ec7, transparent: true, opacity: 0.85,
    side: THREE.DoubleSide, blending: THREE.AdditiveBlending, depthWrite: false,
  });
  const orbitRing = new THREE.Mesh(ringGeo, ringMat);
  orbitRing.rotation.x = Math.PI * 0.5;
  grp.add(orbitRing);

  const stars = [];
  const starGeo = createFivePointStarGeometry(THREE, 0.145, 0.062);
  for (let i = 0; i < 4; i++) {
    const mat = new THREE.MeshBasicMaterial({
      color: i % 2 === 0 ? 0xff9be2 : 0xff62c4,
      transparent: true, opacity: 0.96, side: THREE.DoubleSide, depthWrite: false,
    });
    const mesh = new THREE.Mesh(starGeo, mat);
    const ang = (Math.PI * 2 * i) / 4;
    mesh.position.set(Math.cos(ang) * 0.485, 0.02, Math.sin(ang) * 0.485);
    grp.add(mesh);
    stars.push({ mesh, geo: starGeo, mat });
  }
  npc.group.add(grp);
  const rec = { kind: 'dizzy', world, npc, group: grp, orbitRing, ringGeo, ringMat, starGeo, stars, age: 0, maxAge: 1.85 };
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
      v.burst.rotation.z += dt * 4.8;
      if (v.world.camera) v.burst.lookAt(v.world.camera.position);
      const alpha = (1 - t) * (1 - t);
      v.ringMat.opacity = alpha * 0.85;
      v.burstMat.opacity = alpha * 0.95;
      for (const sp of v.spikes) {
        sp.m.scale.set(1 - t * 0.4, 0.5 + ease * 1.45, 1);
        sp.sm.opacity = alpha * 0.92;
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
        v.ringGeo.dispose(); v.ringMat.dispose();
        v.starGeo.dispose();
        for (const st of v.stars) st.mat.dispose();
        if (v.npc && v.npc._decDizzy === v) v.npc._decDizzy = null;
        activeVfx.splice(i, 1);
      } else {
        v.group.rotation.y += dt * 4.4;
        const fade = v.age > v.maxAge - 0.35 ? Math.max(0, (v.maxAge - v.age) / 0.35) : 1;
        v.ringMat.opacity = 0.85 * fade;
        for (const st of v.stars) {
          if (v.world?.camera) st.mesh.lookAt(v.world.camera.position);
          st.mat.opacity = 0.96 * fade;
        }
      }
    }
  }
}

// =========================================================================
// CRITICAL SPIN KNOCKBACK (Build 8 preset + Gauntlet Heavy Combo Slam!)
// =========================================================================
export function spinOnCritical(npc, hitType, preset) {
  const h = npc.hitFeel;
  const world = npc.world || window.FFClient?.world;
  const gId = isGauntletEquipped(world);
  const isCrit = hitType === 7;
  const isHeavySlam = !isCrit && gId && (world?.meleeAnim?.step === 3);

  lastCombatTime = performance.now() * 0.001;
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

// =========================================================================
// AUTO-ACTIVATE FULL DECEMBER COMBAT + SYMMETRIC IDLE + VIDEO-MATCHED GUARD & HOP-SLAM
// =========================================================================
let installed = false;
let guardWeight = 0;
let relaxWeight = 0;
let guardTime = 0;
let lastHopOffset = 0;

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
      windTime: 0.10, strikeTime: 0.08, followTime: 0.12, recoverTime: 0.18,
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
    syncAmbientGauntletVfx(world, d);
    origUpdate(dt);

    const gId = isGauntletEquipped(world);
    if (this.phase !== 'off' && this.weight > 0.15) {
      lastCombatTime = performance.now() * 0.001;
    }

    // Video-matched Hit-3 Acrobatic Jump-Slam hop (combat_worm_03..04 & combat_rex_14..15!)
    let hopY = 0;
    if (gId && this.step === 3 && this.phase !== 'off' && this.weight > 0.05) {
      if (this.phase === 'wind') hopY = 0.28 * Math.min(1, this.t / 0.10);
      else if (this.phase === 'strike') hopY = 0.28 * (1 - 0.55 * Math.min(1, this.t / 0.08));
      else if (this.phase === 'follow') hopY = 0.12 * (1 - Math.min(1, this.t / 0.12));
    }
    const vis = world?.builder?.group;
    if (vis && (hopY !== 0 || lastHopOffset !== 0)) {
      vis.position.y += (hopY - lastHopOffset);
      lastHopOffset = hopY;
    }

    const cur = (world.builder?.curAnim?.() || '').toLowerCase();
    const nowSec = performance.now() * 0.001;
    const hasHostileTarget = !!(world.target && world.target.hp > 0 && world.target.kind === 'mob');
    const inCombat = !!(world.attacking || world.inCombat || hasHostileTarget || (nowSec - lastCombatTime < 4.5));

    const blocked = !gId || world.dead || world.vehicle?.active || world.emotes?.active
      || world.knockdown?.holds?.() || world.dash?.time > 0
      || (this.phase !== 'off' && this.weight > 0.35)
      || cur.includes('jump') || cur.includes('swim') || cur.includes('knock') || cur.includes('die');

    const wantGuard = (!blocked && inCombat) ? 0.88 : 0;
    const wantRelax = (!blocked && !inCombat && !cur.includes('run')) ? 0.80 : 0;

    const gRate = wantGuard > guardWeight ? d * 5.8 : d * 5.0;
    guardWeight += Math.max(-gRate, Math.min(gRate, wantGuard - guardWeight));

    const rRate = wantRelax > relaxWeight ? d * 5.5 : d * 6.5;
    relaxWeight += Math.max(-rRate, Math.min(rRate, wantRelax - relaxWeight));

    if (this.pose?.resolve?.().length) {
      guardTime += d;
      if (guardWeight > 0.008) {
        const running = cur.includes('run');
        const pose = buildBoxerGuardPose(guardTime, running);
        this.pose.apply({
          pose,
          weight: guardWeight * (1 - this.weight * 0.75),
          dt: d,
          smoothing: { follow: { spine: 9, spine1: 8, neck: 6, head: 5, clav: 10, arm: 9, fore: 8 }, damping: 0.64 },
        });
      } else if (relaxWeight > 0.008) {
        const pose = buildRelaxedGauntletPose(guardTime);
        this.pose.apply({
          pose,
          weight: relaxWeight * (1 - this.weight * 0.85),
          dt: d,
          smoothing: { follow: { spine: 6, spine1: 6, neck: 5, head: 5, clav: 9, arm: 9, fore: 9 }, damping: 0.72 },
        });
      }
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

if (typeof window !== 'undefined') installDecemberCombat();
