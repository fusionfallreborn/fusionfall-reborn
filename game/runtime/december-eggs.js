// FusionFall Reborn December Parity: Shiny / Coco Egg Client Runtime
//
// Handles authoritative server Shiny/Egg packets (server/src/Eggs.cpp, Chunking.cpp, 1013.hpp):
//   - P_FE2CL_SHINY_ENTER       (822083757 / 0x310000AD): 24-byte sShinyAppearanceData
//   - P_FE2CL_SHINY_EXIT        (822083758 / 0x310000AE): 4-byte iShinyID
//   - P_FE2CL_SHINY_NEW         (822083759 / 0x310000AF): 24-byte sShinyAppearanceData
//   - P_FE2CL_PC_AROUND_SHINYS  (822083760 / 0x310000B0): iShinyCnt (i32) + N * 24-byte sShinyAppearanceData
//   - P_FE2CL_AROUND_DEL_SHINY  (822083761 / 0x310000B1): iShinyCnt (i32) + N * 4-byte iShinyID
//   - P_FE2CL_REP_SHINY_PICKUP_FAIL (822083762 / 0x310000B2)
//   - P_FE2CL_REP_SHINY_PICKUP_SUCC (822083763 / 0x310000B3): iSkillID (i16) + pad(2) + eCSTB (i32)
//   - P_CL2FE_REQ_SHINY_PICKUP  (0x13000060 / 318767200): 4-byte iShinyID (uses 4-byte i32 struct)
//
// Exact sShinyAppearanceData wire layout (#pragma pack(4), 24 bytes):
//   offset 0:  iShiny_ID  (int32)
//   offset 4:  iShinyType (int32)
//   offset 8:  iMapNum    (int32)
//   offset 12: iX         (int32, server cm -> Three.js x = -iX / 100)
//   offset 16: iY         (int32, server cm -> Three.js z =  iY / 100)
//   offset 20: iZ         (int32, server cm -> Three.js y =  iZ / 100)

export const P_FE2CL_SHINY_ENTER = 822083757;
export const P_FE2CL_SHINY_EXIT = 822083758;
export const P_FE2CL_SHINY_NEW = 822083759;
export const P_FE2CL_PC_AROUND_SHINYS = 822083760;
export const P_FE2CL_SHINY_AROUND = 822083760;
export const P_FE2CL_AROUND_DEL_SHINY = 822083761;
export const P_FE2CL_REP_SHINY_PICKUP_FAIL = 822083762;
export const P_FE2CL_REP_SHINY_PICKUP_SUCC = 822083763;
export const P_CL2FE_REQ_SHINY_PICKUP = 0x13000060;

export const PICKUP_RANGE_M = 2.6;
const PICKUP_RANGE_SQ = PICKUP_RANGE_M * PICKUP_RANGE_M;
const PICKUP_HEIGHT_TOLERANCE_M = 3.0;
const PICKUP_THROTTLE_MS = 1500;
const SHINY_RECORD_BYTES = 24;

// Egg visual palettes matching server/tdata/eggs.json (17..59 = Golden Crate Eggs, 60..68 = Power/Buff Eggs)
const PALETTES = {
  gold: {
    shell: 0xffcf48,
    glow: 0xffe882,
    ring: 0xffd24a,
    toastRgba: 0xFFD24AFF,
    label: 'Golden Coco Egg',
  },
  cyan: {
    shell: 0x48e8ff,
    glow: 0x8ef6ff,
    ring: 0x39d6ff,
    toastRgba: 0x48E8FFFF,
    label: 'Coco Egg',
  },
  heal: {
    shell: 0x52ff98,
    glow: 0x9cffc4,
    ring: 0x44f088,
    toastRgba: 0x52FF98FF,
    label: 'Vitality Coco Egg',
  },
  fusion: {
    shell: 0x76ff58,
    glow: 0xa66eff,
    ring: 0x9058ff,
    toastRgba: 0x8AFF66FF,
    label: 'Fusion Egg',
  },
};

function paletteKeyForType(shinyType) {
  const t = shinyType | 0;
  if (t === 66) return 'fusion';
  if (t === 67) return 'heal';
  if (t >= 60 && t <= 68) return 'cyan';
  return 'gold';
}

// Active runtime state
let shard = null;
let attachedWorld = null;
let attachedScene = null;
let eggRoot = null;
let sharedRes = null;
let elapsedSec = 0;

// Map<shinyId, { id, type, mapNum, x, y, z, paletteKey, phase, group, body, aura, halo, ring, lastReqMs }>
const activeEggs = new Map();
// Recent pickup requests for deduplicated spark + toast feedback when server confirms or removes the egg
const recentPickups = new Map();
// Active short-lived pickup spark bursts
const activeBursts = [];

function nowMs() {
  return typeof performance !== 'undefined' ? performance.now() : Date.now();
}

function buildSharedResources(T) {
  if (sharedRes && sharedRes.T === T) return sharedRes;
  disposeSharedResources();

  // Tapered egg ovoid geometry (slightly narrower at the crown like classic Coco Eggs)
  const eggGeo = new T.SphereGeometry(0.32, 16, 14);
  const posAttr = eggGeo.attributes.position;
  for (let i = 0; i < posAttr.count; i++) {
    const x = posAttr.getX(i);
    const y = posAttr.getY(i);
    const z = posAttr.getZ(i);
    const normY = y / 0.32;
    const taper = normY > 0 ? (1.0 - 0.16 * normY) : (1.0 + 0.06 * normY);
    posAttr.setXYZ(i, x * 0.88 * taper, y * 1.24, z * 0.88 * taper);
  }
  eggGeo.computeVertexNormals();

  const auraGeo = new T.SphereGeometry(0.46, 12, 10);
  const haloGeo = new T.RingGeometry(0.42, 0.56, 20);
  const ringGeo = new T.RingGeometry(0.48, 0.68, 22);
  const sparkGeo = new T.OctahedronGeometry(0.085, 0);

  const materials = {};
  for (const key in PALETTES) {
    const p = PALETTES[key];
    const shellMat = new T.MeshBasicMaterial({
      color: p.shell,
    });
    const auraMat = new T.MeshBasicMaterial({
      color: p.glow,
      transparent: true,
      opacity: 0.30,
      blending: T.AdditiveBlending,
      depthWrite: false,
    });
    const ringMat = new T.MeshBasicMaterial({
      color: p.ring,
      transparent: true,
      opacity: 0.68,
      side: T.DoubleSide,
      blending: T.AdditiveBlending,
      depthWrite: false,
    });
    materials[key] = { shellMat, auraMat, ringMat };
  }

  sharedRes = { T, eggGeo, auraGeo, haloGeo, ringGeo, sparkGeo, materials };
  return sharedRes;
}

function disposeSharedResources() {
  if (!sharedRes) return;
  try {
    sharedRes.eggGeo.dispose();
    sharedRes.auraGeo.dispose();
    sharedRes.haloGeo.dispose();
    sharedRes.ringGeo.dispose();
    sharedRes.sparkGeo.dispose();
    for (const key in sharedRes.materials) {
      const m = sharedRes.materials[key];
      m.shellMat.dispose();
      m.auraMat.dispose();
      m.ringMat.dispose();
    }
  } catch {}
  sharedRes = null;
}

function createEggVisual(egg, T) {
  const res = buildSharedResources(T);
  const mats = res.materials[egg.paletteKey] || res.materials.gold;
  const group = new T.Group();
  group.name = 'CocoEgg_' + egg.id;
  group.position.set(egg.x, egg.y, egg.z);

  const body = new T.Mesh(res.eggGeo, mats.shellMat);
  body.position.y = 0.56;
  group.add(body);

  const aura = new T.Mesh(res.auraGeo, mats.auraMat);
  aura.position.y = 0.56;
  aura.scale.set(0.95, 1.18, 0.95);
  group.add(aura);

  const halo = new T.Mesh(res.haloGeo, mats.ringMat);
  halo.position.y = 0.56;
  halo.rotation.x = Math.PI * 0.38;
  group.add(halo);

  const ring = new T.Mesh(res.ringGeo, mats.ringMat);
  ring.position.y = 0.08;
  ring.rotation.x = Math.PI * 0.5;
  group.add(ring);

  egg.group = group;
  egg.body = body;
  egg.aura = aura;
  egg.halo = halo;
  egg.ring = ring;
  if (eggRoot) eggRoot.add(group);
}

function spawnPickupSpark(x, y, z, paletteKey, T) {
  if (!eggRoot || !T) return;
  const res = buildSharedResources(T);
  const p = PALETTES[paletteKey] || PALETTES.gold;
  const burstGroup = new T.Group();
  burstGroup.position.set(x, y + 0.56, z);

  const mat = new T.MeshBasicMaterial({
    color: p.glow,
    transparent: true,
    opacity: 0.95,
    blending: T.AdditiveBlending,
    depthWrite: false,
  });

  const parts = [];
  const count = 8;
  for (let i = 0; i < count; i++) {
    const ang = (i / count) * Math.PI * 2;
    const mesh = new T.Mesh(res.sparkGeo, mat);
    burstGroup.add(mesh);
    parts.push({
      mesh,
      vx: Math.cos(ang) * (1.7 + (i % 2) * 0.65),
      vy: 1.5 + (i % 3) * 0.55,
      vz: Math.sin(ang) * (1.7 + (i % 2) * 0.65),
    });
  }
  eggRoot.add(burstGroup);
  activeBursts.push({ group: burstGroup, mat, parts, age: 0, dur: 0.45 });
}

function notifyPickupFeedback(egg, world, T) {
  const p = PALETTES[egg.paletteKey] || PALETTES.gold;
  spawnPickupSpark(egg.x, egg.y, egg.z, egg.paletteKey, T);
  window.FFWasm?.ui?.toast?.(p.label, 'Collected!', p.toastRgba, 2400);
  world?.chat?.addChatString?.(1, '[Coco Egg] Collected ' + p.label + '!');
}

function parseAndUpsertShiny(view, offset) {
  if (offset + SHINY_RECORD_BYTES > view.byteLength) return;
  const id = view.getInt32(offset, true);
  if (!id) return;
  const type = view.getInt32(offset + 4, true);
  const mapNum = view.getInt32(offset + 8, true);
  const ix = view.getInt32(offset + 12, true);
  const iy = view.getInt32(offset + 16, true);
  const iz = view.getInt32(offset + 20, true);

  // Server cm (iX, iY, iZ) -> Three.js meters (-iX/100, iZ/100, iY/100)
  const x = -ix / 100;
  const y = iz / 100;
  const z = iy / 100;
  const paletteKey = paletteKeyForType(type);

  const existing = activeEggs.get(id);
  if (existing) {
    existing.type = type;
    existing.mapNum = mapNum;
    existing.x = x;
    existing.y = y;
    existing.z = z;
    existing.paletteKey = paletteKey;
    if (existing.group) existing.group.position.set(x, y, z);
    return;
  }

  const egg = {
    id,
    type,
    mapNum,
    x,
    y,
    z,
    paletteKey,
    phase: ((id * 2654435761) >>> 0) % 628 / 100,
    group: null,
    body: null,
    aura: null,
    halo: null,
    ring: null,
    lastReqMs: -Infinity,
  };
  activeEggs.set(id, egg);
  if (eggRoot && sharedRes) {
    createEggVisual(egg, sharedRes.T);
  }
}

function removeShinyById(id) {
  const egg = activeEggs.get(id);
  if (!egg) return;
  const req = recentPickups.get(id);
  if (req && !req.toasted && nowMs() - req.ts < 3500) {
    req.toasted = true;
    const T = sharedRes?.T || window.FFClient?.engine?.THREE;
    notifyPickupFeedback(egg, attachedWorld || window.FFClient?.world, T);
  }
  if (egg.group && egg.group.parent) {
    egg.group.parent.remove(egg.group);
  }
  activeEggs.delete(id);
}

export function requestShinyPickup(shinyId) {
  if (!shard || !shinyId) return false;
  // Uses existing 4-byte i32 wire schema ('DecemberActivityAction': { selection: i32 })
  // matching sP_CL2FE_REQ_SHINY_PICKUP { int32_t iShinyID; } byte-for-byte.
  shard.send(P_CL2FE_REQ_SHINY_PICKUP, 'DecemberActivityAction', { selection: shinyId | 0 });
  return true;
}

export function clearDecemberEggs() {
  for (const egg of activeEggs.values()) {
    if (egg.group && egg.group.parent) egg.group.parent.remove(egg.group);
    egg.group = null;
    egg.body = null;
    egg.aura = null;
    egg.halo = null;
    egg.ring = null;
  }
  activeEggs.clear();
  recentPickups.clear();

  for (let i = 0; i < activeBursts.length; i++) {
    const b = activeBursts[i];
    if (b.group && b.group.parent) b.group.parent.remove(b.group);
    if (b.mat && b.mat.dispose) b.mat.dispose();
  }
  activeBursts.length = 0;

  if (eggRoot && eggRoot.parent) {
    eggRoot.parent.remove(eggRoot);
  }
  eggRoot = null;
  attachedScene = null;
  attachedWorld = null;
}

export function disposeDecemberEggs() {
  clearDecemberEggs();
  disposeSharedResources();
}

export function bindDecemberEggs(connection) {
  clearDecemberEggs();
  shard = connection || null;
  if (!connection || typeof connection.on !== 'function') return;

  const onSingleEnter = (_, packet) => {
    if (connection !== shard || !packet?.body || packet.body.byteLength < SHINY_RECORD_BYTES) return;
    const v = new DataView(packet.body.buffer, packet.body.byteOffset, packet.body.byteLength);
    parseAndUpsertShiny(v, 0);
  };

  connection.on(P_FE2CL_SHINY_ENTER, null, onSingleEnter);
  connection.on(P_FE2CL_SHINY_NEW, null, onSingleEnter);

  connection.on(P_FE2CL_SHINY_EXIT, null, (_, packet) => {
    if (connection !== shard || !packet?.body || packet.body.byteLength < 4) return;
    const v = new DataView(packet.body.buffer, packet.body.byteOffset, packet.body.byteLength);
    removeShinyById(v.getInt32(0, true));
  });

  connection.on(P_FE2CL_PC_AROUND_SHINYS, null, (_, packet) => {
    if (connection !== shard || !packet?.body || packet.body.byteLength < 4) return;
    const v = new DataView(packet.body.buffer, packet.body.byteOffset, packet.body.byteLength);
    const count = v.getInt32(0, true);
    if (count <= 0) return;
    const maxPossible = Math.floor((packet.body.byteLength - 4) / SHINY_RECORD_BYTES);
    const n = Math.min(count, maxPossible);
    for (let i = 0; i < n; i++) {
      parseAndUpsertShiny(v, 4 + i * SHINY_RECORD_BYTES);
    }
  });

  connection.on(P_FE2CL_AROUND_DEL_SHINY, null, (_, packet) => {
    if (connection !== shard || !packet?.body || packet.body.byteLength < 4) return;
    const v = new DataView(packet.body.buffer, packet.body.byteOffset, packet.body.byteLength);
    const count = v.getInt32(0, true);
    if (count <= 0) return;
    const maxPossible = Math.floor((packet.body.byteLength - 4) / 4);
    const n = Math.min(count, maxPossible);
    for (let i = 0; i < n; i++) {
      removeShinyById(v.getInt32(4 + i * 4, true));
    }
  });

  connection.on(P_FE2CL_REP_SHINY_PICKUP_SUCC, null, (_, packet) => {
    if (connection !== shard || !packet?.body || packet.body.byteLength < 8) return;
    // Mark latest recent pickup as confirmed and show feedback if not yet shown on SHINY_EXIT
    const now = nowMs();
    for (const [id, req] of recentPickups.entries()) {
      if (!req.toasted && now - req.ts < 3500) {
        req.toasted = true;
        const T = sharedRes?.T || window.FFClient?.engine?.THREE;
        notifyPickupFeedback(req.egg, attachedWorld || window.FFClient?.world, T);
        break;
      }
    }
  });

  connection.on(P_FE2CL_REP_SHINY_PICKUP_FAIL, null, () => {
    if (connection !== shard) return;
    recentPickups.clear();
  });
}

export function tickDecemberEggs(world, dt, THREE) {
  if (!world || !world.scene) {
    if (attachedWorld) clearDecemberEggs();
    return;
  }
  const T = THREE || window.FFClient?.engine?.THREE;
  if (!T) return;

  if (world !== attachedWorld || world.scene !== attachedScene) {
    if (eggRoot && eggRoot.parent) eggRoot.parent.remove(eggRoot);
    for (const egg of activeEggs.values()) {
      egg.group = null;
      egg.body = null;
      egg.aura = null;
      egg.halo = null;
      egg.ring = null;
    }
    for (let i = 0; i < activeBursts.length; i++) {
      const b = activeBursts[i];
      if (b.group && b.group.parent) b.group.parent.remove(b.group);
      if (b.mat && b.mat.dispose) b.mat.dispose();
    }
    activeBursts.length = 0;
    eggRoot = new T.Group();
    eggRoot.name = 'DecemberCocoEggs';
    world.scene.add(eggRoot);
    attachedWorld = world;
    attachedScene = world.scene;
    buildSharedResources(T);
  }

  const stepDt = dt > 0 && dt < 0.25 ? dt : 0.016;
  elapsedSec += stepDt;
  const now = nowMs();

  // Animate short-lived pickup spark bursts and clean up expired bursts
  for (let i = activeBursts.length - 1; i >= 0; i--) {
    const b = activeBursts[i];
    b.age += stepDt;
    if (b.age >= b.dur) {
      if (b.group.parent) b.group.parent.remove(b.group);
      b.mat.dispose();
      activeBursts.splice(i, 1);
      continue;
    }
    const u = b.age / b.dur;
    b.mat.opacity = (1 - u) * 0.95;
    const sc = 1 - u * 0.55;
    for (let j = 0; j < b.parts.length; j++) {
      const pt = b.parts[j];
      pt.mesh.position.set(pt.vx * b.age, pt.vy * b.age - 2.4 * b.age * b.age, pt.vz * b.age);
      pt.mesh.rotation.y += stepDt * 8;
      pt.mesh.scale.setScalar(sc);
    }
  }

  if (!activeEggs.size) return;

  const p = world.player?.position;
  const canPickup = !!(p && !world.dead && !world.modeOpen && shard && world.session?.alive);
  const px = p ? p.x : 0;
  const py = p ? p.y : 0;
  const pz = p ? p.z : 0;

  for (const egg of activeEggs.values()) {
    if (!egg.group) createEggVisual(egg, T);

    // Bob and spin smoothly
    const bob = Math.sin(elapsedSec * 2.8 + egg.phase) * 0.14;
    const pulse = 1.0 + 0.12 * Math.sin(elapsedSec * 4.2 + egg.phase);
    egg.body.position.y = 0.56 + bob;
    egg.body.rotation.y = elapsedSec * 1.9 + egg.phase;
    egg.aura.position.y = 0.56 + bob;
    egg.aura.scale.set(0.95 * pulse, 1.18 * pulse, 0.95 * pulse);
    egg.halo.position.y = 0.56 + bob;
    egg.halo.rotation.z = elapsedSec * 2.4 + egg.phase;
    egg.ring.scale.setScalar(0.94 + 0.14 * Math.sin(elapsedSec * 3.4 + egg.phase));

    if (!canPickup) continue;
    const dx = px - egg.x;
    const dz = pz - egg.z;
    const dy = py - egg.y;
    if (dx * dx + dz * dz <= PICKUP_RANGE_SQ && Math.abs(dy) <= PICKUP_HEIGHT_TOLERANCE_M) {
      if (now - egg.lastReqMs >= PICKUP_THROTTLE_MS) {
        egg.lastReqMs = now;
        recentPickups.set(egg.id, { ts: now, toasted: false, egg });
        requestShinyPickup(egg.id);
      }
    }
  }

  // Prune stale recent pickup entries
  if (recentPickups.size > 0) {
    for (const [id, req] of recentPickups.entries()) {
      if (now - req.ts > 5000) recentPickups.delete(id);
    }
  }
}

export function getActiveEggs() {
  return Array.from(activeEggs.values(), e => ({
    id: e.id,
    type: e.type,
    mapNum: e.mapNum,
    x: e.x,
    y: e.y,
    z: e.z,
    palette: e.paletteKey,
  }));
}

if (typeof window !== 'undefined') {
  window.FFDecember = Object.assign(window.FFDecember || {}, {
    bindEggs: bindDecemberEggs,
    tickEggs: tickDecemberEggs,
    clearEggs: clearDecemberEggs,
    disposeEggs: disposeDecemberEggs,
    requestShinyPickup,
    getActiveEggs,
  });
}
