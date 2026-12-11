// FusionFall Reborn December Complete VFX, Trail, Shader & Particle Runtime
// Ported from captured December Build 1..8 WASM, GLSL shaders, and p3wr9db.js:
//  1. FF_W7 Flowing-Light Weapon Sheen + "glow" 3D Surface-Wrapped Weapon Enchant Particles (OK/PK/DK/uU)
//  2. All 30 Unwired effectprops.json Weapon (14301..14343) & Blossom Buff Orb Cloud (10050) Triggers
//  3. FFCustomEffect (4 Build 7 WASM Shaders: Warped/Eroded Particles, Heat-Haze Refraction,
//     8-Spot Normal-Extruded Energy Hull Shell, 4-Keyframe Scrolling Turbulence ffFlowDye)
//  4. 4-Layer Spinning Projectile / Attack Motion VFX (ffSpinGhost, ffSpinWash, ffSpinGust, ffSpinHaze)
//  5. View-Aligned Needle Speed Streaks (ffWindLines, 0x121ee3 / 0x124c8e)
//  6. Boss/Mob Lane Attacks Upgrade (Boiling Cellular Corruption Orbs, Boiling Acid Ground Pools,
//     Dual Procedural Point-Sprite Sparks & Noisy Smoke/Dust)
//  7. Server FX Cue Dispatcher (onFxCue / cue-N) & Dash Whoosh Audio (wsnd^dash)
//  8. Procedural 3D Snow Cap Mesh Builder (ffSnowCap) & Projected 4-Tap PCF Shadow Mask (ffPShadeDecal)

// ============================================================================
// 1. December EffectProps Weapon & Blossom ID Resolver (10050, 14301..14343)
// ============================================================================
export const DECEMBER_WEAPON_EFFECTS = {
  730: { // Singularity Smashers
    normal:  { shot: -1,    muzzle: -1,    hit: 14301 },
    battery: { shot: -1,    muzzle: -1,    hit: 14302 },
  },
  731: { // Chrono Carbine
    normal:  { shot: 14311, muzzle: 14312, hit: 14313 },
    battery: { shot: 14314, muzzle: 14315, hit: 14316 },
  },
  732: { // C.O.M.E.B.A.C.K.
    normal:  { shot: -1,    muzzle: -1,    hit: 14338, burst: 14327, wave: 14321 },
    battery: { shot: -1,    muzzle: -1,    hit: 14339, burst: 14328, wave: 14322 },
  },
  735: { // Cactus Cutter
    normal:  { shot: -1,    muzzle: -1,    hit: 14340, burst: 14331 },
    battery: { shot: -1,    muzzle: -1,    hit: 14341, burst: 14332 },
  },
  736: { // Subsonic Slicer
    normal:  { shot: -1,    muzzle: -1,    hit: 14342, burst: 14333 },
    battery: { shot: -1,    muzzle: -1,    hit: 14343, burst: 14334 },
  },
};

export const BLOSSOM_ORB_CLOUD_EFFECT = 10050;
export const SPIN_WEAPON_IDS = new Set([732, 735, 736]);

export function resolveDecemberWeaponEffects(weaponId, batteryActive = false) {
  const entry = DECEMBER_WEAPON_EFFECTS[weaponId | 0];
  if (!entry) return null;
  return batteryActive ? entry.battery : entry.normal;
}

export function applyDecemberBulletOverride(world, bulletRow, weaponId, batteryActive) {
  if (!bulletRow) return bulletRow;
  const spec = resolveDecemberWeaponEffects(weaponId, batteryActive);
  if (!spec) return bulletRow;
  const clone = Object.assign({}, bulletRow);
  if (spec.shot > 0) clone.m_iParticleScript = spec.shot;
  if (spec.muzzle > 0) clone.m_iFireScript = spec.muzzle;
  if (spec.hit > 0) clone.m_iSuccScript = spec.hit;
  return clone;
}

export function triggerBlossomOrbCloud(world, pos) {
  if (!world?.bullets?.fx) return null;
  const p = pos || world.player?.position;
  if (!p) return null;
  return world.bullets.fx.spawn(BLOSSOM_ORB_CLOUD_EFFECT, p.x, p.y + 0.9, p.z, {
    follow: () => {
      const cur = world.player?.position;
      return cur ? { x: cur.x, y: cur.y + 0.9, z: cur.z } : p;
    },
    scale: 1.0,
  });
}

// ============================================================================
// 2. Shared Procedural Textures (FF_W7 Caustic Map, Mask, Particle Soft/Noise)
// ============================================================================
const texCache = new WeakMap();

function getTexCache(THREE) {
  let c = texCache.get(THREE);
  if (!c) { c = {}; texCache.set(THREE, c); }
  return c;
}

export function getW7CausticTexture(THREE) {
  const cache = getTexCache(THREE);
  if (cache.w7a) return cache.w7a;
  const sz = 128;
  const data = new Uint8Array(sz * sz * 4);
  for (let y = 0; y < sz; y++) {
    for (let x = 0; x < sz; x++) {
      const u = (x / sz) * Math.PI * 2;
      const v = (y / sz) * Math.PI * 2;
      const w1 = Math.sin(u * 2 + Math.sin(v * 2) * 1.4) * Math.cos(v * 3 - Math.cos(u * 2) * 1.1);
      const w2 = Math.sin((u + v) * 3) * Math.cos((u - v) * 4);
      const ridge = Math.pow(Math.max(0, 1 - Math.abs(w1 * 0.65 + w2 * 0.35)), 3.2);
      const spark = Math.pow(Math.max(0, 0.5 + 0.5 * Math.sin(u * 5 - v * 3)), 6.0) * 0.6;
      const r = Math.min(255, Math.round((ridge * 0.82 + spark) * 255));
      const g = Math.min(255, Math.round((ridge * 0.95 + spark * 0.95) * 255));
      const b = Math.min(255, Math.round(Math.min(1, ridge * 1.15 + spark) * 255));
      const i = (y * sz + x) * 4;
      data[i] = r; data[i + 1] = g; data[i + 2] = b; data[i + 3] = 255;
    }
  }
  const tex = new THREE.DataTexture(data, sz, sz, THREE.RGBAFormat);
  tex.wrapS = tex.wrapT = THREE.RepeatWrapping;
  tex.magFilter = THREE.LinearFilter;
  tex.minFilter = THREE.LinearMipmapLinearFilter;
  tex.generateMipmaps = true;
  tex.needsUpdate = true;
  cache.w7a = tex;
  return tex;
}

export function getW7MaskTexture(THREE) {
  const cache = getTexCache(THREE);
  if (cache.w7b) return cache.w7b;
  const sz = 64;
  const data = new Uint8Array(sz * sz * 4);
  for (let y = 0; y < sz; y++) {
    for (let x = 0; x < sz; x++) {
      const u = x / sz, v = y / sz;
      const ang = u * Math.PI * 2;
      const band = 0.55 + 0.45 * Math.sin(v * Math.PI);
      const distortX = 0.5 + 0.32 * Math.sin(ang * 2 + v * 6.28);
      const distortY = 0.5 + 0.32 * Math.cos(ang * 3 - v * 6.28);
      const core = Math.pow(Math.sin(v * Math.PI), 2.5) * 0.55;
      const i = (y * sz + x) * 4;
      data[i]     = Math.round(Math.min(1, band) * 255);     // .r = mask intensity
      data[i + 1] = Math.round(Math.min(1, core) * 255);     // .g = white-core mix
      data[i + 2] = Math.round(Math.max(0, Math.min(1, distortX)) * 255); // .b = UV warp X
      data[i + 3] = Math.round(Math.max(0, Math.min(1, distortY)) * 255); // .a = UV warp Y
    }
  }
  const tex = new THREE.DataTexture(data, sz, sz, THREE.RGBAFormat);
  tex.wrapS = tex.wrapT = THREE.RepeatWrapping;
  tex.magFilter = THREE.LinearFilter;
  tex.minFilter = THREE.LinearFilter;
  tex.needsUpdate = true;
  cache.w7b = tex;
  return tex;
}

function getSoftGlowTex(THREE) {
  const cache = getTexCache(THREE);
  if (cache.soft) return cache.soft;
  const c = document.createElement('canvas');
  c.width = 64; c.height = 64;
  const ctx = c.getContext('2d');
  const g = ctx.createRadialGradient(32, 32, 1, 32, 32, 31);
  g.addColorStop(0.0, 'rgba(255,255,255,1)');
  g.addColorStop(0.32, 'rgba(220,248,255,0.82)');
  g.addColorStop(0.7, 'rgba(130,210,255,0.22)');
  g.addColorStop(1.0, 'rgba(0,0,0,0)');
  ctx.fillStyle = g;
  ctx.fillRect(0, 0, 64, 64);
  const tex = new THREE.CanvasTexture(c);
  tex.needsUpdate = true;
  cache.soft = tex;
  return tex;
}

function getNoiseTex(THREE) {
  const cache = getTexCache(THREE);
  if (cache.noise) return cache.noise;
  const sz = 128;
  const data = new Uint8Array(sz * sz * 4);
  let s = 918273;
  const rnd = () => { s = (Math.imul(1664525, s) + 1013904223) >>> 0; return s / 4294967296; };
  for (let i = 0; i < sz * sz * 4; i++) data[i] = Math.round(rnd() * 255);
  const tex = new THREE.DataTexture(data, sz, sz, THREE.RGBAFormat);
  tex.wrapS = tex.wrapT = THREE.RepeatWrapping;
  tex.magFilter = THREE.LinearFilter;
  tex.minFilter = THREE.LinearFilter;
  tex.needsUpdate = true;
  cache.noise = tex;
  return tex;
}

// ============================================================================
// 3. FF_W7 Weapon Sheen + "glow" 3D Surface-Wrapped Weapon Enchant Particles
//    (Verbatim algorithm from December p3wr9db.js: PK/DK/OK/uU/WK)
// ============================================================================
const W7_ENCHANT_RAMP = [0, 0.24, 0.34, 0.44, 0.56, 0.68, 0.82, 0.96, 1.12, 1.28, 1.45];
const W7_SPECIAL_WEAPONS = new Set([725, 728, 730, 731, 733, 734, 736]);

// Stage color palettes for +1..+10 enchanted weapons (matching December FusionFall progression)
function enchantStagePalette(level) {
  if (level >= 10) return { primary: [1.0, 0.96, 0.72], secondary: [1.0, 0.68, 0.22], speed: 0.48, rate: 26, size: 0.085 };
  if (level >= 8)  return { primary: [0.84, 0.50, 1.0], secondary: [1.0, 0.86, 1.0],  speed: 0.42, rate: 22, size: 0.078 };
  if (level >= 6)  return { primary: [1.0, 0.80, 0.26], secondary: [1.0, 0.97, 0.74], speed: 0.36, rate: 18, size: 0.072 };
  if (level >= 4)  return { primary: [0.36, 0.98, 0.62], secondary: [0.82, 1.0, 0.92], speed: 0.30, rate: 14, size: 0.065 };
  return { primary: [0.34, 0.88, 1.0], secondary: [0.84, 0.98, 1.0], speed: 0.24, rate: 10, size: 0.058 };
}

// Area-weighted triangle CDF sampler (verbatim OK() from p3wr9db.js)
function buildSurfaceSampler(THREE, mesh) {
  const geo = mesh?.geometry;
  const posAttr = geo?.getAttribute?.('position');
  if (!posAttr || posAttr.count < 3) return null;
  geo.computeBoundingBox();
  const bb = geo.boundingBox;
  if (!bb) return null;
  const span = [bb.max.x - bb.min.x, bb.max.y - bb.min.y, bb.max.z - bb.min.z];
  let axis = 0;
  for (let i = 1; i < 3; i++) if (span[i] > span[axis]) axis = i;
  const reach = span[axis];
  if (!(reach > 0.01)) return null;
  let girth = 0;
  for (let i = 0; i < 3; i++) if (i !== axis) girth = Math.max(girth, span[i]);

  const idx = geo.index;
  const triCount = Math.min(2400, idx ? Math.floor(idx.count / 3) : Math.floor(posAttr.count / 3));
  if (triCount <= 0) return null;
  const verts = new Float32Array(triCount * 9);
  const norms = new Float32Array(triCount * 3);
  const cdf = new Float64Array(triCount);
  const a = new THREE.Vector3(), b = new THREE.Vector3(), c = new THREE.Vector3();
  const ab = new THREE.Vector3(), ac = new THREE.Vector3(), nrm = new THREE.Vector3();
  let totalArea = 0;
  for (let t = 0; t < triCount; t++) {
    const i0 = idx ? idx.getX(t * 3) : t * 3;
    const i1 = idx ? idx.getX(t * 3 + 1) : t * 3 + 1;
    const i2 = idx ? idx.getX(t * 3 + 2) : t * 3 + 2;
    a.fromBufferAttribute(posAttr, i0);
    b.fromBufferAttribute(posAttr, i1);
    c.fromBufferAttribute(posAttr, i2);
    verts[t * 9 + 0] = a.x; verts[t * 9 + 1] = a.y; verts[t * 9 + 2] = a.z;
    verts[t * 9 + 3] = b.x; verts[t * 9 + 4] = b.y; verts[t * 9 + 5] = b.z;
    verts[t * 9 + 6] = c.x; verts[t * 9 + 7] = c.y; verts[t * 9 + 8] = c.z;
    ab.subVectors(b, a); ac.subVectors(c, a);
    nrm.crossVectors(ab, ac);
    const area = nrm.length() * 0.5;
    if (area > 1e-8) nrm.divideScalar(area * 2);
    else nrm.set(0, 1, 0);
    norms[t * 3 + 0] = nrm.x; norms[t * 3 + 1] = nrm.y; norms[t * 3 + 2] = nrm.z;
    totalArea += area;
    cdf[t] = totalArea;
  }
  if (!(totalArea > 1e-8)) return null;
  const lift = Math.max(0.012, girth * 0.15);
  return {
    mesh, axis, reach, girth, lift, triCount, totalArea, verts, norms, cdf,
    sample(outPos, outNorm) {
      const r = Math.random() * totalArea;
      let lo = 0, hi = triCount - 1;
      while (lo < hi) {
        const mid = (lo + hi) >> 1;
        if (cdf[mid] < r) lo = mid + 1; else hi = mid;
      }
      let u = Math.random(), v = Math.random();
      if (u + v > 1) { u = 1 - u; v = 1 - v; }
      const w = 1 - u - v;
      const o = lo * 9, no = lo * 3;
      const nx = norms[no], ny = norms[no + 1], nz = norms[no + 2];
      const off = (0.35 + Math.random() * 0.65) * lift;
      outPos.set(
        verts[o] * w + verts[o + 3] * u + verts[o + 6] * v + nx * off,
        verts[o + 1] * w + verts[o + 4] * u + verts[o + 7] * v + ny * off,
        verts[o + 2] * w + verts[o + 5] * u + verts[o + 8] * v + nz * off
      );
      outNorm.set(nx, ny, nz);
    },
  };
}

const enchantRigMap = new WeakMap();

function disposeEnchantRig(rig) {
  if (!rig) return;
  for (const pts of rig.emitters || []) {
    if (pts.points?.parent) pts.points.parent.remove(pts.points);
    pts.geo?.dispose?.();
    pts.mat?.dispose?.();
  }
  rig.emitters = [];
}

function createSurfaceEnchantEmitter(THREE, sampler, level) {
  const MAX_P = 48;
  const pal = enchantStagePalette(level);
  const posArr = new Float32Array(MAX_P * 3);
  const colArr = new Float32Array(MAX_P * 3);
  const datArr = new Float32Array(MAX_P * 4); // x=size, y=alpha, z=age, w=life
  const velArr = new Float32Array(MAX_P * 3);
  const geo = new THREE.BufferGeometry();
  geo.setAttribute('position', new THREE.BufferAttribute(posArr, 3));
  geo.setAttribute('aColor', new THREE.BufferAttribute(colArr, 3));
  geo.setAttribute('aData', new THREE.BufferAttribute(datArr, 4));
  const mat = new THREE.ShaderMaterial({
    uniforms: {
      uMap: { value: getSoftGlowTex(THREE) },
      uView: { value: 600 },
      uHue: { value: new THREE.Color(1, 1, 1) },
      uHueAmt: { value: 0 },
    },
    vertexShader: `
      attribute vec3 aColor;
      attribute vec4 aData;
      uniform float uView;
      varying vec3 vColor;
      varying float vAlpha;
      void main() {
        vColor = aColor;
        vAlpha = aData.y;
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        float z = max(-mv.z, 0.15);
        gl_PointSize = aData.y > 0.002 ? clamp(aData.x * uView / z, 1.5, 42.0) : 0.0;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform sampler2D uMap;
      uniform vec3 uHue;
      uniform float uHueAmt;
      varying vec3 vColor;
      varying float vAlpha;
      void main() {
        if (vAlpha <= 0.004) discard;
        vec4 t = texture2D(uMap, gl_PointCoord);
        vec3 col = vColor * t.rgb;
        if (uHueAmt > 0.001) {
          float lum = max(col.r, max(col.g, col.b));
          col = mix(col, uHue * lum * 1.15, clamp(uHueAmt, 0.0, 1.0));
        }
        gl_FragColor = vec4(col * vAlpha * 1.4, t.a * vAlpha);
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
    fog: false,
  });
  const points = new THREE.Points(geo, mat);
  points.name = 'FFWeaponEnchantGlow';
  points.frustumCulled = false;
  points.renderOrder = 16;
  sampler.mesh.add(points);
  return {
    sampler, points, geo, mat, pal, MAX_P,
    posArr, colArr, datArr, velArr,
    acc: 0, cursor: 0,
    tmpP: new THREE.Vector3(), tmpN: new THREE.Vector3(),
  };
}

export function syncWeaponEnchantVfx(THREE, builder, weaponItem, dt, viewH = 600, effectColorState = null) {
  if (!THREE || !builder?.group) return;
  const weaponId = (weaponItem?.id | 0) || 0;
  const rawOpt = (weaponItem?.opt | 0) & 0xffff;
  const enchantLv = weaponItem?.enchant != null ? (weaponItem.enchant | 0) : (rawOpt > 1 ? rawOpt - 1 : 0);
  const specialW7 = W7_SPECIAL_WEAPONS.has(weaponId);
  const effStage = Math.max(0, Math.min(10, enchantLv));

  let rig = enchantRigMap.get(builder);
  if (!rig) {
    rig = { key: '', emitters: [] };
    enchantRigMap.set(builder, rig);
  }

  const wObjs = [];
  for (const lbl of ['weapon', 'weaponL']) {
    const arr = builder._partObjects?.[lbl];
    if (Array.isArray(arr)) for (const o of arr) if (o) wObjs.push(o);
  }

  // Apply FF_W7 flowing-light sheen uniforms on weapon ToonMaterials
  const w7Strength = effStage > 0
    ? W7_ENCHANT_RAMP[effStage]
    : (specialW7 ? 0.52 : 0.0);
  const w7Speed = effStage > 0 ? (0.26 + effStage * 0.032) : 0.34;
  const w7a = w7Strength > 0 ? getW7CausticTexture(THREE) : null;
  const w7b = w7Strength > 0 ? getW7MaskTexture(THREE) : null;

  for (const root of wObjs) {
    root.traverse(node => {
      if (!node?.isMesh || node.userData?.ffOutline || !node.material) return;
      const mats = Array.isArray(node.material) ? node.material : [node.material];
      for (const m of mats) {
        if (!m?.uniforms?.ffW7c) continue;
        if (w7Strength > 0) {
          if (m.uniforms.ffW7a) m.uniforms.ffW7a.value = w7a;
          if (m.uniforms.ffW7b) m.uniforms.ffW7b.value = w7b;
          m.uniforms.ffW7c.value.set(w7Strength, w7Speed, 0.14, 0.92);
        } else {
          m.uniforms.ffW7c.value.set(0, 0, 0, 0);
        }
      }
    });
  }

  // Build / refresh 3D-surface-wrapped enchant stage particles when enchantLv >= 1
  const nextKey = effStage > 0 ? (weaponId + ':' + effStage + ':' + wObjs.length) : '';
  if (rig.key !== nextKey) {
    disposeEnchantRig(rig);
    rig.key = nextKey;
    if (effStage > 0 && wObjs.length) {
      for (const root of wObjs) {
        let bestMesh = null, bestSpan = 0;
        root.traverse(node => {
          if (!node?.isMesh || node.isSkinnedMesh || node.userData?.ffOutline || !node.geometry) return;
          node.geometry.computeBoundingBox();
          const bb = node.geometry.boundingBox;
          if (!bb) return;
          const sp = Math.max(bb.max.x - bb.min.x, bb.max.y - bb.min.y, bb.max.z - bb.min.z);
          if (sp > bestSpan) { bestSpan = sp; bestMesh = node; }
        });
        if (bestMesh) {
          const sampler = buildSurfaceSampler(THREE, bestMesh);
          if (sampler) rig.emitters.push(createSurfaceEnchantEmitter(THREE, sampler, effStage));
        }
      }
    }
  }

  if (!rig.emitters.length) return;
  const step = Math.min(dt || 0.016, 0.05);
  for (const em of rig.emitters) {
    em.mat.uniforms.uView.value = viewH;
    if (effectColorState?.enabled && effectColorState.hex) {
      em.mat.uniforms.uHue.value.set(effectColorState.hex);
      em.mat.uniforms.uHueAmt.value = Math.max(0, Math.min(1, (effectColorState.intensity || 80) / 100));
    } else {
      em.mat.uniforms.uHueAmt.value = 0;
    }

    em.acc += step * em.pal.rate;
    while (em.acc >= 1) {
      em.acc -= 1;
      const k = em.cursor;
      em.cursor = (em.cursor + 1) % em.MAX_P;
      em.sampler.sample(em.tmpP, em.tmpN);
      em.posArr[k * 3 + 0] = em.tmpP.x;
      em.posArr[k * 3 + 1] = em.tmpP.y;
      em.posArr[k * 3 + 2] = em.tmpP.z;
      const drift = em.pal.speed * (0.35 + Math.random() * 0.5);
      em.velArr[k * 3 + 0] = em.tmpN.x * drift * 0.45 + (em.sampler.axis === 0 ? drift : 0);
      em.velArr[k * 3 + 1] = em.tmpN.y * drift * 0.45 + (em.sampler.axis === 1 ? drift : 0.12);
      em.velArr[k * 3 + 2] = em.tmpN.z * drift * 0.45 + (em.sampler.axis === 2 ? drift : 0);
      const blend = Math.random();
      em.colArr[k * 3 + 0] = em.pal.primary[0] * (1 - blend) + em.pal.secondary[0] * blend;
      em.colArr[k * 3 + 1] = em.pal.primary[1] * (1 - blend) + em.pal.secondary[1] * blend;
      em.colArr[k * 3 + 2] = em.pal.primary[2] * (1 - blend) + em.pal.secondary[2] * blend;
      em.datArr[k * 4 + 0] = em.pal.size * (0.65 + Math.random() * 0.75);
      em.datArr[k * 4 + 1] = 0.01;
      em.datArr[k * 4 + 2] = 0;
      em.datArr[k * 4 + 3] = 0.45 + Math.random() * 0.55;
    }

    for (let k = 0; k < em.MAX_P; k++) {
      const life = em.datArr[k * 4 + 3];
      if (life <= 0) continue;
      const age = em.datArr[k * 4 + 2] + step;
      if (age >= life) {
        em.datArr[k * 4 + 1] = 0;
        em.datArr[k * 4 + 3] = 0;
        continue;
      }
      em.datArr[k * 4 + 2] = age;
      const u = age / life;
      em.posArr[k * 3 + 0] += em.velArr[k * 3 + 0] * step;
      em.posArr[k * 3 + 1] += em.velArr[k * 3 + 1] * step;
      em.posArr[k * 3 + 2] += em.velArr[k * 3 + 2] * step;
      const fadeIn = Math.min(1, u * 5);
      const fadeOut = Math.max(0, 1 - Math.max(0, (u - 0.35) / 0.65));
      em.datArr[k * 4 + 1] = fadeIn * fadeOut * 0.92;
    }
    em.geo.attributes.position.needsUpdate = true;
    em.geo.attributes.aColor.needsUpdate = true;
    em.geo.attributes.aData.needsUpdate = true;
  }
}

// ============================================================================
// 4. FFCustomEffect 4 Verbatim Shaders (Build 7 WASM func 1542 & func 3137)
//    - Warped + Noise-Eroded Particle Material
//    - Screen-Space Refraction / Heat-Haze Material
//    - 8-Spot Normal-Extruded Energy Hull / Shield Shell Material
//    - 4-Keyframe Scrolling Turbulence Flow Material (ffFlowDye / dyefx:)
// ============================================================================
const NOISE_AT_GLSL = `
uniform sampler2D noiseTex;
uniform float time;
uniform vec4 warp;
vec3 noiseAt( vec2 q, float s ) {
  vec2 uv = q * max( warp.y, 0.25 ) * s + vec2( time * warp.z, -time * warp.z * 0.73 );
  return texture2D( noiseTex, uv ).rgb;
}`;

export function createCustomErodedParticleMaterial(THREE, opts = {}) {
  return new THREE.ShaderMaterial({
    uniforms: {
      map: { value: opts.map || getSoftGlowTex(THREE) },
      noiseTex: { value: getNoiseTex(THREE) },
      time: { value: 0 },
      warp: { value: new THREE.Vector4(opts.warpAmp ?? 0.14, opts.noiseScale ?? 1.5, opts.noiseSpeed ?? 0.45, opts.erode ?? 0.85) },
      brightness: { value: opts.brightness ?? 1.3 },
    },
    vertexShader: `
      attribute vec4 cell;
      attribute vec4 extra;
      attribute vec4 colour;
      varying vec2 vQuad;
      varying vec4 vCell;
      varying vec4 vExtra;
      varying vec4 vColour;
      void main() {
        vQuad = uv;
        vCell = cell;
        vExtra = extra;
        vColour = colour;
        gl_Position = projectionMatrix * modelViewMatrix * vec4( position, 1.0 );
      }`,
    fragmentShader: `
      uniform sampler2D map;
      uniform float brightness;
      ${NOISE_AT_GLSL}
      varying vec2 vQuad;
      varying vec4 vCell;
      varying vec4 vExtra;
      varying vec4 vColour;
      void main() {
        vec3 n = noiseAt( vQuad, 1.0 );
        vec2 q = clamp( vQuad + ( n.rg - 0.5 ) * warp.x * ( 0.4 + vQuad.y ), 0.0, 1.0 );
        vec4 t = texture2D( map, mix( vCell.xy, vCell.zw, q ) );
        float a = t.a * vColour.a;
        if ( warp.w > 0.0 ) {
          float e = noiseAt( vQuad, 0.6 ).b;
          float cut = vExtra.y * warp.w;
          a *= smoothstep( cut - 0.12, cut + 0.12, e );
        }
        if ( a < 0.004 ) discard;
        gl_FragColor = vec4( t.rgb * vColour.rgb * brightness, a );
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
    blending: opts.additive !== false ? THREE.AdditiveBlending : THREE.NormalBlending,
  });
}

export function createEnergyHullMaterial(THREE, opts = {}) {
  const spots = [];
  for (let i = 0; i < 8; i++) spots.push(new THREE.Vector4(0, 0, 0, 0));
  return new THREE.ShaderMaterial({
    uniforms: {
      width: { value: opts.width ?? 0.035 },
      radius: { value: opts.radius ?? 0.55 },
      ambient: { value: opts.ambient ?? 0.25 },
      rim: { value: opts.rim ?? 1.45 },
      inner: { value: opts.inner ?? 0.22 },
      tint: { value: new THREE.Color(opts.tint ?? 0x46e8ff) },
      spots: { value: spots },
    },
    vertexShader: `
      uniform float width;
      varying vec3 vP;
      varying vec3 vN;
      varying vec3 vV;
      void main() {
        vec3 p = position + normal * width;
        vP = p;
        vec4 mv = modelViewMatrix * vec4( p, 1.0 );
        vN = normalize( normalMatrix * normal );
        vV = -mv.xyz;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform vec4 spots[8];
      uniform float radius;
      uniform float ambient;
      uniform float rim;
      uniform float inner;
      uniform vec3 tint;
      varying vec3 vP;
      varying vec3 vN;
      varying vec3 vV;
      void main() {
        float m = 0.0;
        for ( int i = 0; i < 8; i++ ) {
          if ( spots[i].w > 0.001 ) {
            m += spots[i].w * ( 1.0 - smoothstep( 0.0, radius, distance( vP, spots[i].xyz ) ) );
          }
        }
        m = min( m + ambient, 1.6 );
        float e = 1.0 - abs( dot( normalize( vN ), normalize( vV ) ) );
        gl_FragColor = vec4( tint * m * ( rim * e * e + inner ), clamp( m * ( 0.35 + 0.65 * e ), 0.0, 1.0 ) );
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
    side: THREE.FrontSide,
  });
}

// Verbatim Build 7 WASM 0x123844 4-Keyframe Scrolling Turbulence Flow Material (ffFlowDye / dyefx:)
export function createFlowDyeMaterial(THREE, opts = {}) {
  const c0 = new THREE.Color(opts.c0 ?? 0x26e8ff);
  const c1 = new THREE.Color(opts.c1 ?? 0x86f8ff);
  const c2 = new THREE.Color(opts.c2 ?? 0x3088ff);
  const c3 = new THREE.Color(opts.c3 ?? 0x26e8ff);
  return new THREE.ShaderMaterial({
    uniforms: {
      map: { value: opts.map || getW7CausticTexture(THREE) },
      mask: { value: opts.mask || getW7MaskTexture(THREE) },
      time: { value: 0 },
      life: { value: new THREE.Vector2(opts.period ?? 2.4, opts.phase ?? 0.0) },
      scroll: { value: new THREE.Vector4(opts.scrollX ?? 0.35, opts.scrollY ?? 0.55, opts.tileX ?? 2.0, opts.tileY ?? 2.0) },
      turb: { value: new THREE.Vector4(opts.turbX ?? -0.22, opts.turbY ?? 0.31, opts.turbTileX ?? 1.5, opts.turbTileY ?? 1.5) },
      power: { value: new THREE.Vector2(opts.strength ?? 1.25, opts.bend ?? 0.14) },
      diffuse: { value: new THREE.Color(opts.diffuse ?? 0x000000) },
      ck: {
        value: [
          new THREE.Vector4(0.0, c0.r, c0.g, c0.b),
          new THREE.Vector4(0.33, c1.r, c1.g, c1.b),
          new THREE.Vector4(0.66, c2.r, c2.g, c2.b),
          new THREE.Vector4(1.0, c3.r, c3.g, c3.b),
        ],
      },
      ak: {
        value: [
          new THREE.Vector2(0.0, 0.85),
          new THREE.Vector2(0.35, 1.0),
          new THREE.Vector2(0.7, 0.9),
          new THREE.Vector2(1.0, 0.85),
        ],
      },
    },
    vertexShader: `
      varying vec2 vUv;
      void main() {
        vUv = uv;
        gl_Position = projectionMatrix * modelViewMatrix * vec4( position, 1.0 );
      }`,
    fragmentShader: `
      uniform sampler2D map;
      uniform sampler2D mask;
      uniform float time;
      uniform vec2 life;
      uniform vec4 scroll;
      uniform vec4 turb;
      uniform vec2 power;
      uniform vec3 diffuse;
      uniform vec4 ck[4];
      uniform vec2 ak[4];
      varying vec2 vUv;
      vec3 evalColor( float w ) {
        if ( w <= ck[1].x ) return mix( ck[0].yzw, ck[1].yzw, clamp( ( w - ck[0].x ) / max( ck[1].x - ck[0].x, 1e-4 ), 0.0, 1.0 ) );
        if ( w <= ck[2].x ) return mix( ck[1].yzw, ck[2].yzw, clamp( ( w - ck[1].x ) / max( ck[2].x - ck[1].x, 1e-4 ), 0.0, 1.0 ) );
        return mix( ck[2].yzw, ck[3].yzw, clamp( ( w - ck[2].x ) / max( ck[3].x - ck[2].x, 1e-4 ), 0.0, 1.0 ) );
      }
      float evalAlpha( float w ) {
        if ( w <= ak[1].x ) return mix( ak[0].y, ak[1].y, clamp( ( w - ak[0].x ) / max( ak[1].x - ak[0].x, 1e-4 ), 0.0, 1.0 ) );
        if ( w <= ak[2].x ) return mix( ak[1].y, ak[2].y, clamp( ( w - ak[1].x ) / max( ak[2].x - ak[1].x, 1e-4 ), 0.0, 1.0 ) );
        return mix( ak[2].y, ak[3].y, clamp( ( w - ak[2].x ) / max( ak[3].x - ak[2].x, 1e-4 ), 0.0, 1.0 ) );
      }
      void main() {
        float w = fract( ( time + life.y ) / max( life.x, 0.001 ) );
        float t = texture2D( mask, vUv * turb.zw + fract( turb.xy * time ) ).g - 0.5;
        vec2 bend = vec2( t, -t ) * 2.0 * power.y;
        vec4 d = texture2D( map, vUv * scroll.zw + fract( scroll.xy * time ) + bend );
        vec4 mk = texture2D( mask, vUv );
        float m = clamp( mk.r + mk.b, 0.0, 1.0 );
        vec3 col = d.rgb * evalColor( w );
        float hue = max( diffuse.r, max( diffuse.g, diffuse.b ) );
        if ( hue > 0.02 ) col = ( diffuse / hue ) * max( col.r, max( col.g, col.b ) );
        float a = d.a * m * evalAlpha( w );
        if ( a < 0.004 ) discard;
        gl_FragColor = vec4( col * power.x, a );
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
    side: THREE.DoubleSide,
  });
}

// ============================================================================
// 5. 4-Layer Spinning Motion VFX (ffSpinGhost, ffSpinWash, ffSpinGust, ffSpinHaze)
//    + View-Aligned Needle Speed Streaks (ffWindLines)
//    + Boss/Mob Lane Boiling Cellular Orbs, Boiling Acid Pools & Dual Particles
// ============================================================================
const activeVfxList = [];

function addTimedVfx(scene, obj, ttl, onUpdate, disposables = []) {
  scene.add(obj);
  const item = { obj, age: 0, ttl, onUpdate, disposables };
  activeVfxList.push(item);
  return item;
}

// 4-Layer Spinning Motion VFX Suite (Build 7 WASM func 13061 & func 892)
export function spawnSpinVfx(THREE, scene, pos, opts = {}) {
  if (!THREE || !scene || !pos) return null;
  const grp = new THREE.Group();
  grp.name = 'FFSpinVfxSuite';
  grp.position.set(pos.x, pos.y, pos.z);
  const disposables = [];
  const tint = new THREE.Color(opts.color ?? 0x62e8ff);
  const radius = opts.radius ?? 1.05;
  const duration = opts.duration ?? 0.55;

  // Layer 1: ffSpinWash — translucent per-vertex aGain motion-sweep disc (0x123d20)
  const washGeo = new THREE.RingGeometry(radius * 0.22, radius, 28, 1);
  washGeo.rotateX(-Math.PI * 0.5);
  const washPos = washGeo.attributes.position;
  const gains = new Float32Array(washPos.count);
  for (let i = 0; i < washPos.count; i++) {
    const r = Math.hypot(washPos.getX(i), washPos.getZ(i)) / radius;
    const ang = Math.atan2(washPos.getZ(i), washPos.getX(i));
    gains[i] = Math.sin(Math.min(1, r) * Math.PI) * (0.45 + 0.55 * Math.max(0, Math.sin(ang * 2.0)));
  }
  washGeo.setAttribute('aGain', new THREE.BufferAttribute(gains, 1));
  const washMat = new THREE.ShaderMaterial({
    uniforms: { uColor: { value: tint.clone() }, uFade: { value: 1.0 } },
    vertexShader: `
      attribute float aGain;
      varying float vGain;
      void main() { vGain = aGain; gl_Position = projectionMatrix * modelViewMatrix * vec4(position, 1.0); }`,
    fragmentShader: `
      uniform vec3 uColor;
      uniform float uFade;
      varying float vGain;
      void main() {
        float g = vGain * uFade;
        if ( g <= 0.003 ) discard;
        gl_FragColor = vec4( uColor * 1.15, g * 0.65 );
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
    blending: THREE.AdditiveBlending,
  });
  const washMesh = new THREE.Mesh(washGeo, washMat);
  grp.add(washMesh);
  disposables.push(washGeo, washMat);

  // Layer 2: ffSpinGust — 5-tap saturated diffuse streak (0x123da4)
  const gustGeo = new THREE.RingGeometry(radius * 0.45, radius * 1.18, 28, 1);
  gustGeo.rotateX(-Math.PI * 0.5);
  const gustMat = new THREE.ShaderMaterial({
    uniforms: {
      uMap: { value: getW7CausticTexture(THREE) },
      uOwn: { value: tint.clone() },
      uTap: { value: new THREE.Vector2(0.032, 0.0) },
      uFade: { value: 1.0 },
    },
    vertexShader: `
      varying vec2 vUv;
      void main() { vUv = uv; gl_Position = projectionMatrix * modelViewMatrix * vec4(position, 1.0); }`,
    fragmentShader: `
      uniform sampler2D uMap;
      uniform vec3 uOwn;
      uniform vec2 uTap;
      uniform float uFade;
      varying vec2 vUv;
      void main() {
        vec3 c = (
          texture2D(uMap, vUv - uTap * 2.0).rgb +
          texture2D(uMap, vUv - uTap).rgb +
          texture2D(uMap, vUv).rgb +
          texture2D(uMap, vUv + uTap).rgb +
          texture2D(uMap, vUv + uTap * 2.0).rgb
        ) * 0.2 * uOwn;
        float grey = dot(c, vec3(0.2126, 0.7152, 0.0722));
        c = clamp(mix(vec3(grey), c, 1.3) * 1.2 + 0.04, 0.0, 1.0);
        float g = smoothstep(0.0, 0.25, uFade) * uFade * 0.62;
        if (g <= 0.004) discard;
        gl_FragColor = vec4(c * g, g);
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
    blending: THREE.AdditiveBlending,
  });
  const gustMesh = new THREE.Mesh(gustGeo, gustMat);
  gustMesh.position.y = 0.04;
  grp.add(gustMesh);
  disposables.push(gustGeo, gustMat);

  // Layer 3: ffSpinGhost — premultiplied Fresnel echo copies (0x125d55)
  const ghostGeo = new THREE.TorusGeometry(radius * 0.74, 0.055, 8, 24, Math.PI * 1.35);
  ghostGeo.rotateX(Math.PI * 0.5);
  const ghostMat = new THREE.ShaderMaterial({
    uniforms: { uTint: { value: tint.clone() }, uFade: { value: 0.9 } },
    vertexShader: `
      varying vec3 vN;
      varying vec3 vEye;
      void main() {
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        vN = normalize(normalMatrix * normal);
        vEye = -mv.xyz;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform vec3 uTint;
      uniform float uFade;
      varying vec3 vN;
      varying vec3 vEye;
      void main() {
        float rim = pow(1.0 - abs(dot(normalize(vN), normalize(vEye))), 2.0);
        vec3 own = uTint;
        vec3 grey = vec3(dot(own, vec3(0.2126, 0.7152, 0.0722)));
        vec3 body = mix(own, grey, 0.2) * uTint;
        vec3 c = mix(body, uTint * 1.2, rim * 0.35);
        float a = uFade * (0.55 + 0.45 * rim);
        gl_FragColor = vec4(c * a * 1.7, a);
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
  });
  const ghosts = [];
  for (let i = 0; i < 3; i++) {
    const gm = new THREE.Mesh(ghostGeo, ghostMat);
    gm.rotation.y = (i * Math.PI * 2) / 3;
    gm.position.y = (i - 1) * 0.06;
    grp.add(gm);
    ghosts.push(gm);
  }
  disposables.push(ghostGeo, ghostMat);

  // Layer 4: ffSpinHaze — swirling radial shimmer vortex (0x12aa30 fallback without readback stall)
  const hazeGeo = new THREE.PlaneGeometry(radius * 2.2, radius * 2.2);
  hazeGeo.rotateX(-Math.PI * 0.5);
  const hazeMat = new THREE.ShaderMaterial({
    uniforms: { uTime: { value: 0 }, uColor: { value: tint.clone() }, uFade: { value: 1.0 } },
    vertexShader: `
      varying vec2 vPlane;
      void main() { vPlane = (uv - 0.5) * 2.0; gl_Position = projectionMatrix * modelViewMatrix * vec4(position, 1.0); }`,
    fragmentShader: `
      uniform float uTime;
      uniform vec3 uColor;
      uniform float uFade;
      varying vec2 vPlane;
      void main() {
        float r = length(vPlane);
        float m = 1.0 - smoothstep(0.45, 1.0, r);
        float a = atan(vPlane.y, vPlane.x);
        vec2 n = vec2(sin(a * 3.0 + r * 7.0 - uTime * 9.0), cos(a * 2.0 - r * 9.0 + uTime * 7.0));
        float swirl = smoothstep(0.2, 0.95, 0.5 + 0.5 * (n.x * n.y + 0.35));
        float alpha = m * swirl * uFade * 0.38;
        if (alpha < 0.004) discard;
        gl_FragColor = vec4(mix(uColor, vec3(1.0), 0.35) * alpha * 1.4, alpha);
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
    blending: THREE.AdditiveBlending,
  });
  const hazeMesh = new THREE.Mesh(hazeGeo, hazeMat);
  hazeMesh.position.y = -0.02;
  grp.add(hazeMesh);
  disposables.push(hazeGeo, hazeMat);

  return addTimedVfx(scene, grp, duration, (dt, age, u) => {
    const fade = Math.max(0, 1 - u * u);
    const spinSpeed = 16.5;
    washMesh.rotation.y += dt * spinSpeed;
    gustMesh.rotation.y -= dt * spinSpeed * 1.2;
    for (let i = 0; i < ghosts.length; i++) ghosts[i].rotation.y += dt * (spinSpeed * (0.8 + i * 0.25));
    washMat.uniforms.uFade.value = fade;
    gustMat.uniforms.uFade.value = fade;
    ghostMat.uniforms.uFade.value = fade * 0.85;
    hazeMat.uniforms.uTime.value = age;
    hazeMat.uniforms.uFade.value = fade;
    const sc = 0.72 + u * 0.58;
    grp.scale.set(sc, 1, sc);
  }, disposables);
}

// ============================================================================
// 6. Boss / Mob Lane Attacks Upgrade (Build 7 WASM func 13869 / 14262 / 14261)
//    - Boiling Cellular Corruption Orb (displaced shell + veins + core + aura)
//    - Organic Boiling Acid / Fusion Ground Pool (0x12460b)
//    - Dual Procedural Point-Sprite Sparks (0x123fe9) & Noisy Smoke/Dust (0x12605a)
// ============================================================================
export function spawnBossLaneOrb(THREE, scene, startPos, velocity, opts = {}) {
  if (!THREE || !scene || !startPos) return null;
  const grp = new THREE.Group();
  grp.name = 'FFBossBoilingOrb';
  grp.position.set(startPos.x, startPos.y, startPos.z);
  const radius = opts.radius ?? 0.68;
  const duration = opts.duration ?? 2.6;
  const color = new THREE.Color(opts.color ?? 0x4ae632);
  const disposables = [];

  // Outer displaced boiling cellular shell (0x121bf9 + 0x124155)
  const shellGeo = new THREE.IcosahedronGeometry(radius, 3);
  const shellMat = new THREE.ShaderMaterial({
    uniforms: { uTime: { value: 0 }, uColor: { value: color.clone() }, uFade: { value: 1.0 } },
    vertexShader: `
      uniform float uTime;
      varying vec3 vP;
      varying vec3 vN;
      varying vec3 vV;
      void main() {
        float b = sin(position.x * 7.0 + uTime * 5.0) * sin(position.y * 8.0 - uTime * 4.2) * sin(position.z * 6.0 + uTime * 3.7);
        float b2 = sin(position.x * 13.0 - uTime * 8.0) * sin(position.y * 11.0 + uTime * 7.1) * sin(position.z * 9.0 - uTime * 6.4);
        vec3 p = position + normal * (b * 0.10 + b2 * 0.05) * ${radius.toFixed(3)};
        vP = p;
        vec4 mv = modelViewMatrix * vec4(p, 1.0);
        vN = normalize(normalMatrix * normal);
        vV = -mv.xyz;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform float uTime;
      uniform vec3 uColor;
      uniform float uFade;
      varying vec3 vP;
      varying vec3 vN;
      varying vec3 vV;
      void main() {
        vec3 q = vP * 3.2 - vec3(0.0, uTime * 1.4, 0.0);
        float s1 = sin(q.x * 1.7 + sin(q.z * 1.3)) * cos(q.y * 1.9);
        float s2 = cos(q.z * 2.3 + sin(q.x * 1.5)) * sin(q.y * 1.4);
        float vein = 1.0 - smoothstep(0.0, 0.22, abs(s1 + s2));
        float f = clamp(abs(dot(normalize(vN), normalize(vV))), 0.0, 1.0);
        vec3 hot = vec3(0.82, 1.0, 0.50);
        vec3 col = mix(uColor * 0.45, hot, vein * 0.85) + uColor * pow(1.0 - f, 2.2) * 1.1;
        gl_FragColor = vec4(col, (0.72 + vein * 0.28) * uFade);
      }`,
    transparent: true,
    depthWrite: false,
  });
  grp.add(new THREE.Mesh(shellGeo, shellMat));
  disposables.push(shellGeo, shellMat);

  // Boiling inner core (0x124496)
  const coreGeo = new THREE.SphereGeometry(radius * 0.62, 16, 12);
  const coreMat = new THREE.ShaderMaterial({
    uniforms: { uTime: { value: 0 }, uColor: { value: color.clone() }, uFade: { value: 1.0 } },
    vertexShader: `
      varying vec3 vN; varying vec3 vV;
      void main() {
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        vN = normalize(normalMatrix * normal); vV = -mv.xyz;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform float uTime; uniform vec3 uColor; uniform float uFade;
      varying vec3 vN; varying vec3 vV;
      void main() {
        float f = clamp(abs(dot(normalize(vN), normalize(vV))), 0.0, 1.0);
        float boil = 0.85 + 0.15 * sin(uTime * 18.0 + vN.y * 9.0 + vN.x * 7.0);
        vec3 col = mix(uColor, vec3(1.0, 0.93, 0.70), pow(f, 2.5)) * 1.15 * boil;
        gl_FragColor = vec4(col, uFade);
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
  });
  grp.add(new THREE.Mesh(coreGeo, coreMat));
  disposables.push(coreGeo, coreMat);

  // Soft additive Fresnel outer aura (0x123413)
  const auraGeo = new THREE.SphereGeometry(radius * 1.32, 16, 12);
  const auraMat = new THREE.ShaderMaterial({
    uniforms: { uColor: { value: color.clone() }, uFade: { value: 1.0 } },
    vertexShader: `
      varying vec3 vN; varying vec3 vV;
      void main() {
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        vN = normalize(normalMatrix * normal); vV = -mv.xyz;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform vec3 uColor; uniform float uFade;
      varying vec3 vN; varying vec3 vV;
      void main() {
        float f = clamp(abs(dot(normalize(vN), normalize(vV))), 0.0, 1.0);
        gl_FragColor = vec4(uColor * 1.1, pow(f, 1.6) * 0.75 * uFade);
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.AdditiveBlending,
  });
  grp.add(new THREE.Mesh(auraGeo, auraMat));
  disposables.push(auraGeo, auraMat);

  const vel = velocity || { x: 0, y: 0, z: 0 };
  return addTimedVfx(scene, grp, duration, (dt, age, u) => {
    grp.position.x += vel.x * dt;
    grp.position.y += vel.y * dt;
    grp.position.z += vel.z * dt;
    const fade = u > 0.8 ? Math.max(0, (1 - u) / 0.2) : 1.0;
    shellMat.uniforms.uTime.value = age;
    shellMat.uniforms.uFade.value = fade;
    coreMat.uniforms.uTime.value = age;
    coreMat.uniforms.uFade.value = fade;
    auraMat.uniforms.uFade.value = fade;
  }, disposables);
}

// Organic Boiling Acid / Fusion Ground Pool (Build 7 WASM 0x12460b)
export function spawnAcidPool(THREE, scene, pos, opts = {}) {
  if (!THREE || !scene || !pos) return null;
  const radius = opts.radius ?? 2.3;
  const duration = opts.duration ?? 5.5;
  const color = new THREE.Color(opts.color ?? 0x26b822);
  const geo = new THREE.PlaneGeometry(radius * 2, radius * 2);
  geo.rotateX(-Math.PI * 0.5);
  const mat = new THREE.ShaderMaterial({
    uniforms: {
      uTime: { value: 0 },
      uGrow: { value: 0.1 },
      uAlpha: { value: 1.0 },
      uColor: { value: color },
    },
    vertexShader: `
      varying vec2 vP;
      void main() {
        vP = (uv - 0.5) * 2.0;
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        float d = max(length(mv.xyz), 0.001);
        mv.xyz *= (d - min(0.18, d * 0.25)) / d;
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform float uTime;
      uniform float uGrow;
      uniform float uAlpha;
      uniform vec3 uColor;
      varying vec2 vP;
      void main() {
        float r = length(vP);
        float ang = atan(vP.y, vP.x);
        float edge = (0.86 + 0.06 * sin(5.0 * ang + 1.3 * uTime) + 0.04 * sin(9.0 * ang - 2.1 * uTime)) * uGrow;
        float m = 1.0 - smoothstep(edge - 0.10, edge, r);
        if (m <= 0.003) discard;
        vec2 q = vP * 4.2 + vec2(uTime * 0.35, -uTime * 0.28);
        float c1 = sin(q.x * 1.9 + sin(q.y * 1.5)) * cos(q.y * 2.1);
        float c2 = cos(q.x * 2.7 - uTime * 1.6) * sin(q.y * 2.4 + uTime * 1.2);
        float vein = 1.0 - smoothstep(0.0, 0.24, abs(c1 + c2));
        float pulse = 0.65 + 0.35 * sin(uTime * 4.5 + r * 6.0);
        float rim = smoothstep(edge - 0.20, edge - 0.04, r) * m;
        vec3 hot = vec3(0.82, 1.0, 0.50);
        vec3 col = mix(uColor * 0.55, uColor * 1.25, 0.5 + 0.5 * c1) + hot * (vein * 0.55 * pulse + rim * 0.72);
        gl_FragColor = vec4(col, m * (0.72 + 0.28 * rim) * uAlpha);
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
  });
  const mesh = new THREE.Mesh(geo, mat);
  mesh.name = 'FFBossAcidPool';
  mesh.position.set(pos.x, pos.y + 0.06, pos.z);
  mesh.renderOrder = 2;
  return addTimedVfx(scene, mesh, duration, (dt, age, u) => {
    mat.uniforms.uTime.value = age;
    mat.uniforms.uGrow.value = Math.min(1.0, age / 0.35);
    mat.uniforms.uAlpha.value = u > 0.78 ? Math.max(0, (1 - u) / 0.22) : 1.0;
  }, [geo, mat]);
}

// Dual Procedural Point-Sprite Particles: Sparks (0x123fe9) & Noisy Smoke/Dust (0x12605a)
export function spawnProceduralBurst(THREE, scene, pos, opts = {}) {
  if (!THREE || !scene || !pos) return null;
  const isSmoke = (opts.mode || opts.kind) === 'smoke';
  const count = opts.count ?? (isSmoke ? 24 : 36);
  const duration = opts.duration ?? (isSmoke ? 1.15 : 0.72);
  const baseSpd = opts.speed ?? (isSmoke ? 1.2 : 3.4);
  const posArr = new Float32Array(count * 3);
  const velArr = new Float32Array(count * 3);
  const datArr = new Float32Array(count * 4); // x=size, y=alpha, z=mix, w=seed
  for (let i = 0; i < count; i++) {
    const a = Math.random() * Math.PI * 2;
    const elev = (Math.random() - (isSmoke ? 0.1 : 0.25)) * Math.PI * 0.65;
    const spd = baseSpd * (0.45 + Math.random() * 0.85);
    posArr[i * 3 + 0] = pos.x + (Math.random() - 0.5) * 0.25;
    posArr[i * 3 + 1] = pos.y + (Math.random() - 0.5) * 0.25;
    posArr[i * 3 + 2] = pos.z + (Math.random() - 0.5) * 0.25;
    velArr[i * 3 + 0] = Math.cos(a) * Math.cos(elev) * spd;
    velArr[i * 3 + 1] = Math.abs(Math.sin(elev)) * spd + (isSmoke ? 0.65 : 1.4);
    velArr[i * 3 + 2] = Math.sin(a) * Math.cos(elev) * spd;
    datArr[i * 4 + 0] = (opts.size ?? (isSmoke ? 0.42 : 0.16)) * (0.65 + Math.random() * 0.75);
    datArr[i * 4 + 1] = 1.0;
    datArr[i * 4 + 2] = Math.random();
    datArr[i * 4 + 3] = Math.random();
  }
  const geo = new THREE.BufferGeometry();
  geo.setAttribute('position', new THREE.BufferAttribute(posArr, 3));
  geo.setAttribute('aData', new THREE.BufferAttribute(datArr, 4));
  const c1 = new THREE.Color(opts.color1 ?? opts.color ?? (isSmoke ? 0x62d85a : 0x56f0ff));
  const c2 = new THREE.Color(opts.color2 ?? (isSmoke ? 0x26482a : 0xffec88));
  const frag = isSmoke
    ? `uniform vec3 uColor; uniform vec3 uColor2; varying float vAlpha; varying float vMix; varying float vSeed;
       void main() {
         vec2 q = gl_PointCoord * 2.0 - 1.0;
         float d = length(q);
         if (d > 1.0) discard;
         float ang = atan(q.y, q.x) + vSeed * 6.2831853;
         float billow = 0.08 * sin(ang * 3.0 + vSeed * 12.0) + 0.05 * cos(ang * 5.0 - vSeed * 19.0);
         float edge = smoothstep(0.96, 0.18, d + billow);
         float soft = edge * edge;
         if (soft * vAlpha < 0.004) discard;
         vec3 col = mix(uColor, uColor2, clamp(vMix * 0.65 + d * 0.45, 0.0, 1.0));
         gl_FragColor = vec4(col, soft * vAlpha * 0.56);
       }`
    : `uniform vec3 uColor; uniform vec3 uColor2; varying float vAlpha; varying float vMix;
       void main() {
         vec2 q = gl_PointCoord * 2.0 - 1.0;
         float d = length(q);
         if (d > 1.0) discard;
         float f = 1.0 - d;
         float core = f * f * 0.75 + exp(-d * 7.0) * 0.55;
         gl_FragColor = vec4(mix(uColor, uColor2, vMix) * (1.2 + core), clamp(core * vAlpha, 0.0, 1.0));
       }`;
  const mat = new THREE.ShaderMaterial({
    uniforms: { uView: { value: opts.viewH ?? 650 }, uColor: { value: c1 }, uColor2: { value: c2 } },
    vertexShader: `
      attribute vec4 aData;
      uniform float uView;
      varying float vAlpha; varying float vMix; varying float vSeed;
      void main() {
        vAlpha = aData.y; vMix = aData.z; vSeed = aData.w;
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        float z = max(-mv.z, 0.15);
        gl_PointSize = clamp(aData.x * uView / z, 1.0, 160.0);
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: frag,
    transparent: true,
    depthWrite: false,
    blending: isSmoke ? THREE.NormalBlending : THREE.AdditiveBlending,
  });
  const pts = new THREE.Points(geo, mat);
  pts.name = isSmoke ? 'FFProcSmokeBurst' : 'FFProcSparkBurst';
  pts.frustumCulled = false;
  return addTimedVfx(scene, pts, duration, (dt, age, u) => {
    const grav = isSmoke ? -0.45 : 7.5;
    const drag = Math.exp(-(isSmoke ? 2.2 : 1.5) * dt);
    const fade = Math.max(0, 1 - u * u);
    for (let i = 0; i < count; i++) {
      velArr[i * 3 + 0] *= drag;
      velArr[i * 3 + 1] = velArr[i * 3 + 1] * drag - grav * dt;
      velArr[i * 3 + 2] *= drag;
      posArr[i * 3 + 0] += velArr[i * 3 + 0] * dt;
      posArr[i * 3 + 1] += velArr[i * 3 + 1] * dt;
      posArr[i * 3 + 2] += velArr[i * 3 + 2] * dt;
      datArr[i * 4 + 1] = fade;
      if (isSmoke) datArr[i * 4 + 0] += dt * 0.25;
    }
    geo.attributes.position.needsUpdate = true;
    geo.attributes.aData.needsUpdate = true;
  }, [geo, mat]);
}

// ============================================================================
// 7. View-Aligned Needle Speed Streaks (ffWindLines, Build 7 WASM 0x121ee3 / 0x124c8e)
// ============================================================================
let windRig = null;

function ensureWindLinesRig(THREE, scene) {
  if (windRig && windRig.scene === scene && windRig.mesh?.parent) return windRig;
  if (windRig) {
    windRig.mesh?.removeFromParent?.();
    windRig.geo?.dispose?.();
    windRig.mat?.dispose?.();
  }
  const N = 22;
  const pos = new Float32Array(N * 4 * 3);
  const dir = new Float32Array(N * 4 * 3);
  const look = new Float32Array(N * 4 * 3); // x=halfWidth, y=side(-1/1), z=lifeFrac
  const uvs = new Float32Array(N * 4 * 2);
  const idx = [];
  for (let i = 0; i < N; i++) {
    const b = i * 4;
    uvs[(b + 0) * 2] = 0; uvs[(b + 0) * 2 + 1] = 0;
    uvs[(b + 1) * 2] = 0; uvs[(b + 1) * 2 + 1] = 1;
    uvs[(b + 2) * 2] = 1; uvs[(b + 2) * 2 + 1] = 0;
    uvs[(b + 3) * 2] = 1; uvs[(b + 3) * 2 + 1] = 1;
    idx.push(b, b + 1, b + 2, b + 1, b + 3, b + 2);
  }
  const geo = new THREE.BufferGeometry();
  geo.setAttribute('position', new THREE.BufferAttribute(pos, 3));
  geo.setAttribute('aDir', new THREE.BufferAttribute(dir, 3));
  geo.setAttribute('aLook', new THREE.BufferAttribute(look, 3));
  geo.setAttribute('uv', new THREE.BufferAttribute(uvs, 2));
  geo.setIndex(idx);
  const mat = new THREE.ShaderMaterial({
    uniforms: { uColor: { value: new THREE.Color(0xdcf6ff) } },
    vertexShader: `
      attribute vec3 aDir;
      attribute vec3 aLook;
      varying vec2 vUv;
      varying float vFade;
      void main() {
        vUv = uv;
        vec4 mv = modelViewMatrix * vec4(position, 1.0);
        vec3 mvDir = normalize((modelViewMatrix * vec4(aDir, 0.0)).xyz + vec3(1e-5));
        vec3 across = normalize(cross(mvDir, mv.xyz) + vec3(0.0, 1e-5, 0.0));
        float w = max(aLook.x, -mv.z * 0.0048 / max(projectionMatrix[1][1], 0.1));
        mv.xyz += across * (aLook.y * w);
        float nearHide = smoothstep(1.2, 3.0, -mv.z);
        float k = aLook.z;
        vFade = nearHide * smoothstep(0.0, 0.2, k) * (1.0 - smoothstep(0.45, 1.0, k));
        gl_Position = projectionMatrix * mv;
      }`,
    fragmentShader: `
      uniform vec3 uColor;
      varying vec2 vUv;
      varying float vFade;
      void main() {
        float needle = min(smoothstep(0.0, 0.14, vUv.x), pow(max(1.0 - vUv.x, 0.0), 0.75));
        float crossF = 1.0 - abs(vUv.y * 2.0 - 1.0);
        float a = needle * crossF * vFade * 0.72;
        if (a <= 0.004) discard;
        gl_FragColor = vec4(uColor, a);
      }`,
    transparent: true,
    depthWrite: false,
    side: THREE.DoubleSide,
    blending: THREE.AdditiveBlending,
  });
  const mesh = new THREE.Mesh(geo, mat);
  mesh.name = 'ffWindLines';
  mesh.frustumCulled = false;
  mesh.renderOrder = 22;
  scene.add(mesh);

  const slots = Array.from({ length: N }, () => ({
    active: false, age: 0, life: 0.26, len: 1.4, w: 0.018,
    px: 0, py: 0, pz: 0, dx: 0, dy: 0, dz: 1,
  }));
  windRig = { scene, mesh, geo, mat, pos, dir, look, slots, cursor: 0, acc: 0 };
  return windRig;
}

let lastWindPos = null;

export function stepWindLines(THREE, world, dt, forceIntensity = 0) {
  if (!THREE || !world?.scene || !world?.player?.position) return;
  const p = world.player.position;
  const step = Math.min(Math.max(dt || 0.016, 0.001), 0.05);
  let vx = 0, vy = 0, vz = 0, spd = 0;
  if (lastWindPos && lastWindPos.world === world) {
    const dx = p.x - lastWindPos.x;
    const dy = p.y - lastWindPos.y;
    const dz = p.z - lastWindPos.z;
    const dist = Math.hypot(dx, dy, dz);
    if (dist > 0.001 && dist < 8.0) {
      vx = dx / step;
      vy = dy / step;
      vz = dz / step;
      spd = dist / step;
    }
    lastWindPos.x = p.x; lastWindPos.y = p.y; lastWindPos.z = p.z;
  } else {
    lastWindPos = { world, x: p.x, y: p.y, z: p.z };
  }
  const dashing = !!(world.dash && world.dash.time > 0);
  const alive = !world.dead;
  const intensity = alive
    ? Math.max(forceIntensity, dashing ? 1.0 : (spd > 11.5 ? Math.min(1, (spd - 11.5) / 6.5) : 0))
    : 0;

  if (!windRig && intensity <= 0) return;
  const rig = ensureWindLinesRig(THREE, world.scene);

  if (intensity > 0.01) {
    rig.acc += step * (18 + intensity * 38);
    let dx = spd > 1.0 ? vx : Math.sin(world.player.rotation?.y || 0);
    let dy = spd > 1.0 ? vy : 0;
    let dz = spd > 1.0 ? vz : Math.cos(world.player.rotation?.y || 0);
    const dl = Math.hypot(dx, dy, dz) || 1;
    dx /= dl; dy /= dl; dz /= dl;

    while (rig.acc >= 1) {
      rig.acc -= 1;
      const sl = rig.slots[rig.cursor];
      rig.cursor = (rig.cursor + 1) % rig.slots.length;
      const ang = Math.random() * Math.PI * 2;
      const rad = 0.55 + Math.random() * 0.95;
      sl.active = true;
      sl.age = 0;
      sl.life = 0.18 + Math.random() * 0.16;
      sl.len = 0.9 + intensity * 1.3 + Math.random() * 0.6;
      sl.w = 0.012 + intensity * 0.012;
      sl.px = p.x + Math.cos(ang) * rad + dx * 0.9;
      sl.py = p.y + 0.65 + (Math.random() - 0.35) * 1.15;
      sl.pz = p.z + Math.sin(ang) * rad + dz * 0.9;
      sl.dx = dx; sl.dy = dy; sl.dz = dz;
    }
  }

  let anyActive = false;
  for (let i = 0; i < rig.slots.length; i++) {
    const sl = rig.slots[i];
    const b = i * 4;
    if (!sl.active) {
      for (let v = 0; v < 4; v++) rig.look[(b + v) * 3 + 2] = 0;
      continue;
    }
    sl.age += step;
    if (sl.age >= sl.life) {
      sl.active = false;
      for (let v = 0; v < 4; v++) rig.look[(b + v) * 3 + 2] = 0;
      continue;
    }
    anyActive = true;
    const k = sl.age / sl.life;
    const adv = sl.len * 3.8 * step;
    sl.px -= sl.dx * adv; sl.py -= sl.dy * adv; sl.pz -= sl.dz * adv;
    const tx = sl.px - sl.dx * sl.len;
    const ty = sl.py - sl.dy * sl.len;
    const tz = sl.pz - sl.dz * sl.len;
    // Front pair (verts 0,1) + Tail pair (verts 2,3)
    const coords = [[sl.px, sl.py, sl.pz, -1], [sl.px, sl.py, sl.pz, 1], [tx, ty, tz, -1], [tx, ty, tz, 1]];
    for (let v = 0; v < 4; v++) {
      const vi = (b + v) * 3;
      rig.pos[vi] = coords[v][0]; rig.pos[vi + 1] = coords[v][1]; rig.pos[vi + 2] = coords[v][2];
      rig.dir[vi] = sl.dx; rig.dir[vi + 1] = sl.dy; rig.dir[vi + 2] = sl.dz;
      rig.look[vi] = sl.w; rig.look[vi + 1] = coords[v][3]; rig.look[vi + 2] = k;
    }
  }
  rig.mesh.visible = anyActive;
  if (anyActive) {
    rig.geo.attributes.position.needsUpdate = true;
    rig.geo.attributes.aDir.needsUpdate = true;
    rig.geo.attributes.aLook.needsUpdate = true;
  }
}

// ============================================================================
// 8. Dash Whoosh Audio (wsnd^dash) & Server FX Cue Dispatcher (onFxCue / cue-N)
// ============================================================================
let dashWhooshBuf = null;

export function playDashWhoosh(world) {
  try {
    const mapAudio = world?.map?.audio;
    const ctx = mapAudio?.ctx;
    if (!ctx || ctx.state !== 'running') return;
    if (!dashWhooshBuf || dashWhooshBuf.sampleRate !== ctx.sampleRate) {
      const sr = ctx.sampleRate;
      const len = Math.floor(sr * 0.24);
      const buf = ctx.createBuffer(1, len, sr);
      const ch = buf.getChannelData(0);
      for (let i = 0; i < len; i++) {
        const t = i / len;
        const env = Math.sin(t * Math.PI) * Math.pow(1 - t, 0.7);
        const sweep = Math.sin(2 * Math.PI * (240 + 520 * (1 - t)) * (i / sr));
        ch[i] = ((Math.random() * 2 - 1) * 0.65 + sweep * 0.35) * env * 0.28;
      }
      dashWhooshBuf = buf;
    }
    const src = ctx.createBufferSource();
    src.buffer = dashWhooshBuf;
    const filt = ctx.createBiquadFilter();
    filt.type = 'bandpass';
    filt.frequency.setValueAtTime(1600, ctx.currentTime);
    filt.frequency.exponentialRampToValueAtTime(360, ctx.currentTime + 0.22);
    filt.Q.value = 1.4;
    const g = ctx.createGain();
    g.gain.value = Math.min(1, mapAudio?.sfxVolume ?? 0.5) * 0.85;
    src.connect(filt);
    filt.connect(g);
    g.connect((mapAudio._bus && mapAudio._busCtx === ctx) ? mapAudio._bus : ctx.destination);
    src.start();
  } catch {}
}

export function dispatchFxCue(THREE, world, cue) {
  if (!THREE || !world?.scene || !cue) return null;
  const id = (cue.iCue ?? cue.id ?? 0) | 0;
  const pos = cue.pos || (cue.iToX != null
    ? { x: -cue.iToX / 100, y: (cue.iToY || 0) / 100, z: (cue.iToZ || 0) / 100 }
    : (world.player?.position || { x: 0, y: 0, z: 0 }));
  if (id === 10050) return triggerBlossomOrbCloud(world, pos);
  if (id >= 14100 && world.bullets?.fx) return world.bullets.fx.spawn(id, pos.x, pos.y + 0.8, pos.z, { scale: 1 });
  switch (id) {
    case 1: return spawnSpinVfx(THREE, world.scene, pos, { color: cue.color ?? 0x62e8ff });
    case 2: return spawnBossLaneOrb(THREE, world.scene, { x: pos.x, y: pos.y + 0.9, z: pos.z }, cue.vel || { x: 0, y: 0, z: 4 }, { color: cue.color ?? 0x4ae632 });
    case 3: return spawnAcidPool(THREE, world.scene, pos, { color: cue.color ?? 0x26b822 });
    case 4: return spawnProceduralBurst(THREE, world.scene, pos, { mode: 'spark', color1: cue.color ?? 0x56f0ff });
    case 5: return spawnProceduralBurst(THREE, world.scene, pos, { mode: 'smoke', color1: cue.color ?? 0x72d864 });
    default: return spawnProceduralBurst(THREE, world.scene, pos, { mode: 'spark' });
  }
}

// ============================================================================
// 9. Procedural 3D Snow Cap Mesh Builder (ffSnowCap, Build 7 WASM func 3380)
//    & Projected 4-Tap PCF Shadow Mask Helper (ffPShadeDecal, 0x1218cf / 0x12cc72)
// ============================================================================
export function buildSnowCapMesh(THREE, sourceMesh, opts = {}) {
  if (!THREE || !sourceMesh?.geometry?.attributes?.position) return null;
  const geo = sourceMesh.geometry;
  const pos = geo.attributes.position;
  const nrm = geo.attributes.normal;
  if (!nrm) return null;
  const idx = geo.index;
  const triCount = idx ? Math.floor(idx.count / 3) : Math.floor(pos.count / 3);
  const outPos = [];
  const outNrm = [];
  const minNy = opts.minNy ?? 0.65;
  const liftBase = opts.lift ?? 0.055;
  const liftPeak = opts.peak ?? 0.14;

  for (let t = 0; t < triCount; t++) {
    const i0 = idx ? idx.getX(t * 3) : t * 3;
    const i1 = idx ? idx.getX(t * 3 + 1) : t * 3 + 1;
    const i2 = idx ? idx.getX(t * 3 + 2) : t * 3 + 2;
    const ny0 = nrm.getY(i0), ny1 = nrm.getY(i1), ny2 = nrm.getY(i2);
    if ((ny0 + ny1 + ny2) / 3 < minNy) continue;
    for (const vi of [i0, i1, i2]) {
      const ny = Math.max(0, nrm.getY(vi));
      const h = liftBase + (liftPeak - liftBase) * Math.max(0, Math.min(1, (ny - 0.55) / 0.405));
      outPos.push(pos.getX(vi), pos.getY(vi) + h, pos.getZ(vi));
      outNrm.push(nrm.getX(vi), nrm.getY(vi), nrm.getZ(vi));
    }
  }
  if (!outPos.length) return null;
  const capGeo = new THREE.BufferGeometry();
  capGeo.setAttribute('position', new THREE.Float32BufferAttribute(outPos, 3));
  capGeo.setAttribute('normal', new THREE.Float32BufferAttribute(outNrm, 3));
  const capMat = new THREE.MeshLambertMaterial({ color: opts.color ?? 0xe4f0fc });
  const mesh = new THREE.Mesh(capGeo, capMat);
  mesh.name = 'ffSnowCap';
  return mesh;
}

export function createProjectedShadowDecalMaterial(THREE, maskTex, opts = {}) {
  return new THREE.ShaderMaterial({
    uniforms: {
      ffMask: { value: maskTex || getNoiseTex(THREE) },
      ffBx: { value: new THREE.Vector4(1, 0, 0, 0) },
      ffBy: { value: new THREE.Vector4(0, 0, 1, 0) },
      ffL: { value: new THREE.Vector4(0, 1, 0, 0) },
      ffBox: { value: new THREE.Vector4(0, 0, 10, 10) },
      ffDepth: { value: new THREE.Vector2(0, 20) },
      ffBias: { value: opts.bias ?? 0.008 },
      ffDarkK: { value: opts.darkness ?? 0.34 },
      ffTexel: { value: new THREE.Vector2(1 / 512, 1 / 512) },
    },
    vertexShader: `
      varying vec3 vWp;
      void main() {
        vec4 wp = modelMatrix * vec4(position, 1.0);
        vWp = wp.xyz;
        gl_Position = projectionMatrix * viewMatrix * wp;
      }`,
    fragmentShader: `
      uniform sampler2D ffMask;
      uniform vec4 ffBx, ffBy, ffL, ffBox;
      uniform vec2 ffDepth, ffTexel;
      uniform float ffBias, ffDarkK;
      varying vec3 vWp;
      float ffTap( vec2 uv, float d ) {
        vec3 rgb = texture2D(ffMask, uv).rgb;
        float stored = rgb.r + rgb.g / 255.0 + rgb.b / 65025.0;
        return d - ffBias > stored ? 1.0 : 0.0;
      }
      void main() {
        vec2 uv = vec2(dot(vWp, ffBx.xyz) - ffBox.x, dot(vWp, ffBy.xyz) - ffBox.y) / max(ffBox.zw, vec2(0.01));
        if (uv.x < 0.0 || uv.x > 1.0 || uv.y < 0.0 || uv.y > 1.0) discard;
        float d = clamp((dot(vWp, ffL.xyz) - ffDepth.x) / max(ffDepth.y - ffDepth.x, 0.01), 0.0, 1.0);
        float s = 0.25 * (
          ffTap(uv + vec2(-ffTexel.x, -ffTexel.y), d) +
          ffTap(uv + vec2( ffTexel.x, -ffTexel.y), d) +
          ffTap(uv + vec2(-ffTexel.x,  ffTexel.y), d) +
          ffTap(uv + vec2( ffTexel.x,  ffTexel.y), d)
        );
        gl_FragColor = vec4(vec3(1.0 - ffDarkK * s), 1.0);
      }`,
    transparent: true,
    depthWrite: false,
    blending: THREE.MultiplyBlending,
  });
}

// ============================================================================
// 10. Per-Frame Master Tick & Modding API (window.FFDecemberVfx)
// ============================================================================
let prevDashActive = false;
let forcedWindIntensity = 0;
let forcedEnchantOverride = null;

export function tickDecemberVfx(THREE, world, dt) {
  if (!THREE || !world) return;
  const step = Math.min(dt || 0.016, 0.05);

  // 1. Update timed VFX instances (spin VFX, boiling orbs, acid pools, procedural bursts)
  for (let i = activeVfxList.length - 1; i >= 0; i--) {
    const it = activeVfxList[i];
    it.age += step;
    const u = Math.min(1, it.age / Math.max(0.001, it.ttl));
    if (it.onUpdate) it.onUpdate(step, it.age, u);
    if (it.age >= it.ttl) {
      if (it.obj?.parent) it.obj.parent.remove(it.obj);
      for (const d of it.disposables || []) if (typeof d.dispose === 'function') d.dispose();
      activeVfxList.splice(i, 1);
    }
  }

  // 2. Sync FF_W7 + 3D Surface-Wrapped Weapon Enchant Particles on local player + remote players
  const viewH = world.renderer?.domElement?.clientHeight || window.innerHeight || 600;
  const effState = window.FFDecember?.getEffectColors?.() || null;
  let ownWeapon = world.character?.look?.equip?.[0] || world.session?.character?.look?.equip?.[0] || null;
  if (forcedEnchantOverride != null) {
    ownWeapon = Object.assign({}, ownWeapon || { id: 730, type: 0 }, { enchant: forcedEnchantOverride, opt: forcedEnchantOverride + 1 });
  }
  if (world.builder) syncWeaponEnchantVfx(THREE, world.builder, ownWeapon, step, viewH, effState);
  if (world.remotes && world.remotes.size) {
    for (const rem of world.remotes.values()) {
      const rw = rem?.look?.equip?.[0] || null;
      if (rem?.builder && rw) syncWeaponEnchantVfx(THREE, rem.builder, rw, step, viewH, null);
    }
  }

  // 3. View-aligned needle speed streaks (ffWindLines) + dash whoosh sound (wsnd^dash)
  const dashNow = !!(world.dash && world.dash.time > 0);
  if (dashNow && !prevDashActive) playDashWhoosh(world);
  prevDashActive = dashNow;
  stepWindLines(THREE, world, step, forcedWindIntensity);
}

// Export clean modding & QA test handle
if (typeof window !== 'undefined') {
  window.FFDecemberVfx = {
    resolveWeaponEffects: resolveDecemberWeaponEffects,
    triggerBlossomOrbCloud: w => triggerBlossomOrbCloud(w || window.FFClient?.world),
    triggerBlossomCloud: w => triggerBlossomOrbCloud(w || window.FFClient?.world),
    spawnSpinVfx: (pos, opts) => spawnSpinVfx(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, opts),
    spawnSpin: (pos, opts) => spawnSpinVfx(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, opts),
    spawnBossLaneOrb: (pos, vel, opts) => spawnBossLaneOrb(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, vel, opts),
    spawnBossOrb(from, to, opts = {}) {
      const dur = Math.max(0.2, opts.duration ?? 2.2);
      const vel = to ? { x: (to.x - from.x) / dur, y: (to.y - from.y) / dur, z: (to.z - from.z) / dur } : { x: 0, y: 0, z: 0 };
      return spawnBossLaneOrb(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, from, vel, Object.assign({ duration: dur }, opts));
    },
    spawnAcidPool: (pos, opts) => spawnAcidPool(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, opts),
    spawnProceduralBurst: (pos, opts) => spawnProceduralBurst(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, opts),
    spawnBurst: (pos, opts) => spawnProceduralBurst(window.FFClient?.engine?.THREE, window.FFClient?.world?.scene, pos || window.FFClient?.world?.player?.position, opts),
    dispatchFxCue: cue => dispatchFxCue(window.FFClient?.engine?.THREE, window.FFClient?.world, cue),
    stepWindLines: intensity => stepWindLines(window.FFClient?.engine?.THREE, window.FFClient?.world, 0.016, intensity),
    setWindLinesStrength: v => { forcedWindIntensity = Math.max(0, Math.min(1, Number(v) || 0)); },
    setEnchantStage: (w, stage) => { forcedEnchantOverride = stage == null ? null : (stage | 0); },
    buildSnowCapMesh: (mesh, opts) => buildSnowCapMesh(window.FFClient?.engine?.THREE, mesh, opts),
    createEnergyHullMaterial: opts => createEnergyHullMaterial(window.FFClient?.engine?.THREE, opts),
    createFlowDyeMaterial: opts => createFlowDyeMaterial(window.FFClient?.engine?.THREE, opts),
    createCustomErodedParticleMaterial: opts => createCustomErodedParticleMaterial(window.FFClient?.engine?.THREE, opts),
    createProjectedShadowDecalMaterial: (tex, opts) => createProjectedShadowDecalMaterial(window.FFClient?.engine?.THREE, tex, opts),
    playDashWhoosh: () => playDashWhoosh(window.FFClient?.world),
    stats: () => ({
      activeTimedVfx: activeVfxList.length,
      windLinesActive: !!(windRig && windRig.mesh?.visible),
      forcedEnchantOverride,
    }),
  };
}
