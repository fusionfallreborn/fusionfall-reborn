import {snowCover, iceSurface, propCover, snowPrintDecalShader} from '../december/winter-shaders.js';
import {
  iceAtWasm,
  setWasmIceConfig,
  getWasmNoise64Bytes,
  getWasmNoise256Bytes,
  stepSnowfallWasm,
  stepFootprintsWasm,
} from './wasm-engine.js';
import { buildSnowCapMesh } from './december-vfx.js';
import { audioVaultGet, audioVaultPut, syncAudioListener, playSpatialBuffer } from './december-vault.js';
export {iceSurface, propCover, buildSnowCapMesh};

// Keep the captured drift and slope calculations. Sample only the fine tint
// at a smaller world scale so a noise texel does not span a quarter metre.
export const groundCover = snowCover.replace('wp.xz * 0.06', 'wp.xz * 0.12') + `
vec3 snowOnTile(vec3 tile, vec3 tint, float mask) {
  float detail = dot(tile, vec3(0.2126, 0.7152, 0.0722));
  return mix(tile, tint * mix(0.86, 1.04, clamp(detail, 0.0, 1.0)), mask);
}`;

export function pavedLayer(layer, texture) {
  return layer.mode !== 0 || /pav(?:e|ing)|asphalt|concrete|sidewalk|brick|cobble|road|street|metal/i.test(texture?.name || '');
}

// Persistent Winter Snow toggle (default ON in Past outdoor zones, auto-muted in Future Sector V)
let winterEnabled = true;
try {
  const saved = localStorage.getItem('ffr_winter_snow');
  if (saved === '0' || saved === 'false') winterEnabled = false;
} catch {}

// Canonical FusionFall Future zone bounds in game coordinates (gx = -three.x, gz = three.z):
//   - Future Sector V: gx in [5632, 7782.4), gz in [512, 2662.4)
//   - Future Tutorial: gx in [0, 1536),      gz in [0, 1536)
export function isFutureGamePos(gx, gz) {
  return (gx >= 5632 && gx < 7782.4 && gz >= 512 && gz < 2662.4) ||
         (gx >= 0 && gx < 1536 && gz >= 0 && gz < 1536);
}

// Future Tutorial enclosed corridor stays clear; outdoor overworld zones (Past + Sector V) receive winter snow/ice.
export function isTutorialZonePos(gx, gz) {
  return gx >= 0 && gx < 1536 && gz >= 0 && gz < 1536;
}

let snowAudioCtx = null;
const snowCrunchBuffers = new WeakMap();
const snowWavBuffers = new WeakMap();
const snowWavPending = new WeakSet();
let snowWavRawBytes = null;
let snowWavFetchStarted = false;
let lastSnowWavIdx = -1;

function prefetchSnowStepWavs() {
  if (snowWavFetchStarted || typeof fetch !== 'function') return;
  snowWavFetchStarted = true;
  const items = [1, 2, 3, 4].map(n => ({
    key: `snowstep0${n}.wav`,
    url: new URL(`../december/audio/snowstep0${n}.wav`, import.meta.url).href,
  }));
  Promise.all(items.map(async item => {
    const cached = await audioVaultGet(item.key);
    if (cached && cached.byteLength > 44) return cached.buffer.slice(cached.byteOffset, cached.byteOffset + cached.byteLength);
    const resp = await fetch(item.url).catch(() => null);
    if (!resp || !resp.ok) return null;
    const ab = await resp.arrayBuffer();
    if (ab && ab.byteLength > 44) audioVaultPut(item.key, new Uint8Array(ab));
    return ab;
  }))
    .then(list => {
      const ok = list.filter(b => b && b.byteLength > 44);
      if (ok.length) snowWavRawBytes = ok;
    })
    .catch(() => {});
}
prefetchSnowStepWavs();

function ensureDecodedSnowWavs(ctx) {
  if (!ctx || !snowWavRawBytes || snowWavBuffers.has(ctx) || snowWavPending.has(ctx)) return;
  snowWavPending.add(ctx);
  Promise.all(snowWavRawBytes.map(ab => ctx.decodeAudioData(ab.slice(0)).catch(() => null)))
    .then(decoded => {
      const valid = decoded.filter(Boolean);
      if (valid.length) snowWavBuffers.set(ctx, valid);
    })
    .catch(() => {});
}

function getSnowCrunchPool(ctx) {
  let pool = snowCrunchBuffers.get(ctx);
  if (pool) return pool;
  const sr = ctx.sampleRate;
  const len = Math.max(1, Math.floor(sr * 0.075));
  pool = [];
  for (let variant = 0; variant < 3; variant++) {
    const buf = ctx.createBuffer(1, len, sr);
    const ch = buf.getChannelData(0);
    for (let i = 0; i < len; i++) {
      const env = Math.sin((i / len) * Math.PI);
      ch[i] = (Math.random() * 2 - 1) * env * env * 0.16;
    }
    pool.push(buf);
  }
  snowCrunchBuffers.set(ctx, pool);
  return pool;
}

function playSnowStep(world) {
  if (!winterEnabled || typeof window === 'undefined') return;
  if (typeof document !== 'undefined' && document.hidden) return;
  try {
    const sAudio = world?.settings?.audio || world?.settings?.sound || null;
    if (sAudio) {
      if (sAudio.muted || sAudio.sfxMuted || sAudio.bMasterVolume === false || sAudio.bSFXVolume === false) return;
    }
    const mapAudio = world?.map?.audio || null;
    let sfxVol = 0.5;
    if (mapAudio && typeof mapAudio.sfxVolume === 'number') {
      sfxVol = mapAudio.sfxVolume;
    } else if (sAudio) {
      const master = typeof sAudio.fMasterVolume === 'number'
        ? sAudio.fMasterVolume
        : (typeof sAudio.masterVolume === 'number' ? sAudio.masterVolume : 1);
      const sfx = typeof sAudio.fSFXVolume === 'number'
        ? sAudio.fSFXVolume
        : (typeof sAudio.sfxVolume === 'number' ? sAudio.sfxVolume : 0.5);
      sfxVol = master * sfx;
    }
    if (!(sfxVol > 0.001)) return;

    let ctx = mapAudio?.ctx || null;
    const activated = typeof navigator !== 'undefined' && !!navigator.userActivation?.hasBeenActive;
    if (!ctx) {
      if (!activated) return;
      const AC = window.AudioContext || window.webkitAudioContext;
      if (!AC) return;
      if (!snowAudioCtx) snowAudioCtx = new AC();
      ctx = snowAudioCtx;
    }
    if (ctx.state === 'suspended') {
      if (activated && typeof ctx.resume === 'function') ctx.resume().catch(() => {});
      return;
    }
    if (ctx.state !== 'running') return;

    ensureDecodedSnowWavs(ctx);
    const wavPool = snowWavBuffers.get(ctx);
    const dest = (mapAudio && mapAudio._bus && mapAudio._busCtx === ctx) ? mapAudio._bus : ctx.destination;

    if (wavPool && wavPool.length > 0) {
      let pick = (Math.random() * wavPool.length) | 0;
      if (wavPool.length > 1 && pick === lastSnowWavIdx) pick = (pick + 1) % wavPool.length;
      lastSnowWavIdx = pick;
      if (world?.camera) syncAudioListener(world.camera, ctx);
      const rate = 0.94 + Math.random() * 0.12;
      if (playSpatialBuffer(ctx, wavPool[pick], Math.min(1, sfxVol) * 0.72, world?.player?.position || null, dest, rate)) {
        return;
      }
      const src = ctx.createBufferSource();
      src.buffer = wavPool[pick];
      src.playbackRate.value = rate;
      const gain = ctx.createGain();
      gain.gain.value = Math.min(1, sfxVol) * 0.72;
      src.connect(gain);
      gain.connect(dest);
      src.start();
      return;
    }

    const pool = getSnowCrunchPool(ctx);
    const src = ctx.createBufferSource();
    src.buffer = pool[(Math.random() * pool.length) | 0];
    src.playbackRate.value = 0.92 + Math.random() * 0.16;
    const filt = ctx.createBiquadFilter();
    filt.type = 'bandpass';
    filt.frequency.value = 1850 + Math.random() * 550;
    filt.Q.value = 1.2;
    const gain = ctx.createGain();
    gain.gain.value = Math.min(1, sfxVol) * 0.75;
    src.connect(filt);
    filt.connect(gain);
    gain.connect(dest);
    src.start();
  } catch {}
}

export function playSnowFootstep(world) {
  playSnowStep(world);
}

// The client saved the shaders but not their runtime noise texture. Generate one
// repeatable field for the GPU and the matching bilinear foot collision sample.
const size = 64, field = new Uint8Array(size * size * 4);
const index = (x,z) => 4 * (((x % size + size) % size) + size * ((z % size + size) % size));
let seed = 31209;
function random() { seed = (Math.imul(1664525, seed) + 1013904223) >>> 0; return seed / 4294967296; }
const lattice = Float32Array.from({length: size*size}, random);
function smoothNoise(x,z,stride) {
  const ix = Math.floor(x/stride)*stride, iz = Math.floor(z/stride)*stride;
  const smooth = t => t*t*(3-2*t);
  const fx = smooth((x-ix)/stride), fz = smooth((z-iz)/stride);
  const at = (a,b) => lattice[index(a,b)/4];
  return (1-fz)*((1-fx)*at(ix,iz)+fx*at(ix+stride,iz))
    + fz*((1-fx)*at(ix,iz+stride)+fx*at(ix+stride,iz+stride));
}
for (let z=0;z<size;z++) for (let x=0;x<size;x++) {
  const i=index(x,z);
  field[i]=Math.round(255*(.65*smoothNoise(x,z,8)+.25*smoothNoise(x,z,4)+.1*lattice[i/4]));
  field[i+1]=Math.round(255*random());
}
for (let z=0;z<size;z++) for (let x=0;x<size;x++) {
  const i=index(x,z);
  field[i+2]=128+(field[index(x+1,z)]-field[index(x-1,z)])/2;
  field[i+3]=128+(field[index(x,z+1)]-field[index(x,z-1)])/2;
}
function sample(u,v) {
  const x=u*size-.5,z=v*size-.5, ix=Math.floor(x),iz=Math.floor(z),fx=x-ix,fz=z-iz;
  return ((1-fz)*((1-fx)*field[index(ix,iz)]+fx*field[index(ix+1,iz)])
    +fz*((1-fx)*field[index(ix,iz+1)]+fx*field[index(ix+1,iz+1)]))/255;
}
const ice = [winterEnabled ? 1 : 0, .65, .055, .018];
export function iceAt(gx, gz) {
  if (!winterEnabled || ice[0] <= 0) return false;
  if (isTutorialZonePos(gx, gz)) return false;
  const wasmHit = iceAtWasm(gx, gz);
  if (wasmHit !== null) return wasmHit;
  const u = gx * ice[3], v = gz * ice[3];
  return .75 * sample(u, v) + .25 * sample(u * 4.3 + .21, v * 4.3 + .21) >= 1 - ice[1];
}
const prints = new Float32Array(12 * 4);
let uniforms, previousWorld, lastX, lastZ, step = 0, flakes;
let activeSnowWeight = winterEnabled ? 0.94 : 0.0;

// Shared live uniforms for all winterized prop materials (roofs, paving, upward prop tops)
export const propSnowUniforms = {
  ffRoofSnow: { value: activeSnowWeight },
  ffPaveSnow: { value: activeSnowWeight * 0.80 },
  ffSnow: { value: activeSnowWeight },
  ffSnowColor: { value: [0.86, 0.92, 0.98] },
  ffRoofLow: { value: 0.60 },
  ffRoofHigh: { value: 0.92 },
  ffSnowLow: { value: 0.58 },
  ffSnowHigh: { value: 0.90 },
  ffSnowNoise: { value: null },
};

function syncSnowUniforms(val) {
  activeSnowWeight = val;
  const iceOn = val > 0.01 ? 1 : 0;
  ice[0] = iceOn;
  if (uniforms) {
    uniforms.uSnowAmt.value = val;
    if (uniforms.uIce && uniforms.uIce.value) uniforms.uIce.value[0] = iceOn;
  }
  if (groundUniforms) {
    groundUniforms.uSnowAmt.value = val;
    if (groundUniforms.uIce && groundUniforms.uIce.value) groundUniforms.uIce.value[0] = iceOn;
  }
  propSnowUniforms.ffRoofSnow.value = val;
  propSnowUniforms.ffPaveSnow.value = val * 0.80;
  propSnowUniforms.ffSnow.value = val;
  setWasmIceConfig(iceOn > 0, ice[1], ice[2], ice[3]);
}

export function winterUniforms(T) {
  if (uniforms) return uniforms;
  const wasmNoise64 = getWasmNoise64Bytes();
  if (wasmNoise64) field.set(wasmNoise64);
  const tex = new T.DataTexture(field, size, size, T.RGBAFormat);
  tex.wrapS = tex.wrapT = T.RepeatWrapping;
  tex.magFilter = T.LinearFilter;
  tex.generateMipmaps = true;
  tex.minFilter = T.LinearMipmapLinearFilter;
  tex.anisotropy = 4;
  tex.needsUpdate = true;
  if (!propSnowUniforms.ffSnowNoise.value) propSnowUniforms.ffSnowNoise.value = tex;
  uniforms = {
    uSnowNoise: { value: tex }, uSnowAmt: { value: activeSnowWeight }, uSnowP: { value: [.8, .10, .075, .43] },
    uSnowLayer: { value: [.5, .10, .06, .2] }, uSnowPave: { value: .86 }, uSnowColor: { value: [.86, .92, .98] },
    uSnowPlant: { value: [.55, .3, .12] }, uIce: { value: ice }, uWinterSteps: { value: prints }
  };
  return uniforms;
}

// December grass snow flattening and tinting chunks (shader-187.glsl parity) for Lne grass vertex shader
export const grassSnowPars = [
  'uniform float uSnowAmt;',
  'uniform vec4 uSnowP;',
  'uniform vec3 uSnowColor;',
  'uniform vec3 uSnowPlant;',
  'uniform sampler2D uSnowNoise;',
  'float ffGrassSnowMask( vec3 wp ) {',
  '  if ( uSnowAmt <= 0.0 ) return 0.0;',
  '  vec2 sp = wp.xz * ( uSnowP.z * 0.125 );',
  '  float a = texture2D( uSnowNoise, sp ).r;',
  '  float b = texture2D( uSnowNoise, vec2( sp.x * 0.6 - sp.y * 0.8, sp.x * 0.8 + sp.y * 0.6 ) * 0.71 + 0.37 ).r;',
  '  float n = clamp( 0.5 + ( 0.62 * a + 0.38 * b - 0.5 ) * 1.35, 0.0, 1.0 );',
  '  float t = 1.0 - uSnowP.x;',
  '  return smoothstep( t - uSnowP.y, t + uSnowP.y, n ) * uSnowAmt;',
  '}',
].join('\n');

export const grassSnowVert = [
  '  if ( uSnowAmt > 0.0 ) {',
  '    float ffGs = ffGrassSnowMask( wp );',
  '    if ( ffGs > 0.0 ) {',
  '      float ffGg = texture2D( uSnowNoise, wp.xz * 0.06 ).g;',
  '      vec3 ffGt = uSnowColor * ( 1.0 - uSnowPlant.z + uSnowPlant.z * 2.0 * ffGg );',
  '      p.y -= off.y * ffGs * uSnowPlant.y;',
  '      float ffTip = smoothstep( 0.25, 0.90, uv.y );',
  '      vColor = mix( vColor, ffGt, ffGs * uSnowPlant.x * ( 0.45 + 0.55 * ffTip ) );',
  '      vGround = mix( vGround, ffGt, ffGs * 0.85 );',
  '    }',
  '  }',
].join('\n');

export const footprints = `uniform vec4 uWinterSteps[12];
float decemberFootprint(vec2 xz) {
  float depth = 0.0;
  for(int i=0;i<12;i++) {
    vec4 p=uWinterSteps[i]; vec2 delta=xz-p.xy;
    float cs=cos(p.z), sn=sin(p.z);
    vec2 foot=vec2(cs*delta.x-sn*delta.y,sn*delta.x+cs*delta.y);
    float heel=length((foot-vec2(0.,-.095))/vec2(.083,.082));
    float ball=length((foot-vec2(0.,.062))/vec2(.106,.13));
    depth=max(depth,p.w*(1.-smoothstep(.60,1.,min(heel,ball))));
  }
  return depth;
}`;
export const snowBlend = 'vec4 cover = ffSnowCover(vWorldPos,normalize(vNrm).y); cover.rgb *= 1.0 - 0.27 * decemberFootprint(vWorldPos.xz);';

let groundUniforms;
export function groundSnowUniforms(T) {
  if (!groundUniforms) {
    const base = winterUniforms(T);
    const resolution = size * 4;
    const snow = new Uint8Array(resolution * resolution * 4);
    const wasmNoise256 = getWasmNoise256Bytes();
    if (wasmNoise256) {
      snow.set(wasmNoise256);
    } else {
      const height = (x,z) => 0.65*smoothNoise(x,z,8) + 0.25*smoothNoise(x,z,4) + 0.1*smoothNoise(x,z,1);
      for (let row=0; row<resolution; row++) for (let col=0; col<resolution; col++) {
        const x=col/4, z=row/4, at=4*(row*resolution+col);
        snow[at]=Math.round(255*height(x,z));
        snow[at+1]=field[index(col,row)+1];
        snow[at+2]=Math.round(128+127*(height(x+1,z)-height(x-1,z)));
        snow[at+3]=Math.round(128+127*(height(x,z+1)-height(x,z-1)));
      }
    }
    const noise = new T.DataTexture(snow,resolution,resolution,T.RGBAFormat);
    noise.wrapS=noise.wrapT=T.RepeatWrapping;
    noise.magFilter=T.LinearFilter;
    noise.generateMipmaps = true;
    noise.minFilter = T.LinearMipmapLinearFilter;
    noise.anisotropy = 4;
    noise.needsUpdate = true;
    groundUniforms = {...base, uSnowNoise:{value:noise}, uSnowAmt:{value:activeSnowWeight}, uSnowPave:{value:0.80},
      uSnowPlant:{value:[0.55, 0.3, 0.045]}};
  }
  return groundUniforms;
}

const propTopCover = [
  'vec3 ffTopN = inverseTransformDirection( N, viewMatrix );',
  'float ffTopNoise = texture2D( ffSnowNoise, vFfWorld.xz * 0.035 ).r;',
  'float ffTopCov = smoothstep( ffSnowLow, ffSnowHigh, ffTopN.y + ( ffTopNoise - 0.5 ) * 0.14 ) * ffSnow;',
  'if ( ffTopCov > 0.0 ) {',
  '  vec3 ffTopBroad = texture2D( ffMap, vFfUv, ffMipBias + 3.0 ).rgb;',
  '  float ffTopDet = clamp( ffLum( texel.rgb ) / max( ffLum( ffTopBroad ), 0.02 ), 0.4, 1.8 );',
  '  float ffTopGrain = texture2D( ffSnowNoise, vFfWorld.xz * 0.07 ).g;',
  '  vec3 ffTopCol = ffSnowColor * mix( 0.94, 1.03, ffTopGrain ) * mix( 0.86, 1.04, smoothstep( 0.6, 1.4, ffTopDet ) );',
  '  albedo = mix( albedo, ffTopCol, ffTopCov * 0.88 );',
  '}',
].join('\n');

const propFoliageCover = [
  'vec3 ffTopN = inverseTransformDirection( N, viewMatrix );',
  'float ffTopNoise = texture2D( ffSnowNoise, vFfWorld.xz * 0.035 ).r;',
  'float ffTopCov = smoothstep( ffSnowLow, ffSnowHigh, ffTopN.y + ( ffTopNoise - 0.5 ) * 0.12 ) * ffSnow;',
  'if ( ffTopCov > 0.0 ) {',
  '  albedo = mix( albedo, ffSnowColor, ffTopCov * 0.82 );',
  '}',
].join('\n');

const propMaterials = new WeakMap();
export function winterProp(material, geometry, ranges, T) {
  if (!material?.fragmentShader?.includes('vec3 albedo = texel.rgb * diffuse;') ||
      !material.fragmentShader.includes('vec3 V = normalize( vFfView );') ||
      !geometry?.attributes?.position) return material;
  const allowTopCover = !(material.transparent && !(material.alphaTest > 0)) && !material.userData?.ffLamp;
  const isFoliageMat = material.alphaTest > 0;
  const flags = new Float32Array(geometry.attributes.position.count);
  let any = false;
  for (const r of ranges) {
    const name = [r.info?.mesh, r.info?.name].join(' ');
    let type = 0;
    if (/roof|building|house|tower|shingle/i.test(name)) type = 1;
    else if (/road|pave|sidewalk|street|concrete|asphalt|bridge|platform|pathway/i.test(name)) type = 0.01;
    else if (allowTopCover && !/water|glass|window|glow|beam|hologram|portal|laser|sky|decal/i.test(name)) type = -1;
    if (type !== 0) { flags.fill(type, r.vfirst, r.vfirst + r.vcount); any = true; }
  }
  if (!any) return material;
  geometry.setAttribute('decemberSurface', new T.BufferAttribute(flags, 1));
  if (propMaterials.has(material)) return propMaterials.get(material);
  if (!propSnowUniforms.ffSnowNoise.value) {
    propSnowUniforms.ffSnowNoise.value = groundSnowUniforms(T).uSnowNoise.value;
  }
  const clone = material.clone();
  clone.uniforms = Object.assign({}, material.uniforms, propSnowUniforms);
  clone.vertexShader = 'attribute float decemberSurface; varying float vFfRoof;\n' +
    clone.vertexShader.replace(/void main\s*\(\s*\)\s*\{/, '$&\n vFfRoof = decemberSurface;');
  const params =
    'varying float vFfRoof;\n' +
    'uniform float ffRoofSnow, ffPaveSnow, ffSnow, ffRoofLow, ffRoofHigh, ffSnowLow, ffSnowHigh;\n' +
    'uniform vec3 ffSnowColor;\n' +
    'uniform sampler2D ffSnowNoise;\n';
  const topSnippet = isFoliageMat ? propFoliageCover : propTopCover;
  clone.fragmentShader = params + clone.fragmentShader.replace(
    'vec3 V = normalize( vFfView );',
    'if ( vFfRoof > 0.0 ) {\n' + propCover + '\n} else if ( ffSnow > 0.0 && vFfRoof < -0.5 ) {\n' + topSnippet + '\n}\nvec3 V = normalize( vFfView );'
  );
  propMaterials.set(material, clone);
  material.addEventListener('dispose', () => { clone.dispose(); propMaterials.delete(material); });
  return clone;
}

// Sculpted December ffSnowPrints boot-tread ground decal pool (ball + heel + medial arch + tread lugs + rim)
const SNOW_PRINT_VERT = `varying vec2 vUv;
void main() {
  vUv = uv;
  gl_Position = projectionMatrix * modelViewMatrix * vec4( position, 1.0 );
}`;
const MAX_SNOW_PRINTS = 28;
const SNOW_PRINT_LIFE = 14.0;
const snowPrintPool = [];
let snowPrintGeo = null;
let snowPrintGroup = null;

function disposeSnowPrints() {
  for (const rec of snowPrintPool) {
    rec.mesh.removeFromParent();
    rec.mat.dispose();
  }
  snowPrintPool.length = 0;
  if (snowPrintGroup) { snowPrintGroup.removeFromParent(); snowPrintGroup = null; }
  if (snowPrintGeo) { snowPrintGeo.dispose(); snowPrintGeo = null; }
}

export function spawnSnowPrintDecal(world, T, x, y, z, yaw, side) {
  if (!world?.scene || !T) return null;
  if (!snowPrintGeo) {
    snowPrintGeo = new T.PlaneGeometry(0.24, 0.38);
    snowPrintGeo.rotateX(-Math.PI * 0.5);
  }
  if (!snowPrintGroup) {
    snowPrintGroup = new T.Group();
    snowPrintGroup.name = 'ffSnowPrints';
    world.scene.add(snowPrintGroup);
  } else if (snowPrintGroup.parent !== world.scene) {
    world.scene.add(snowPrintGroup);
  }

  // Estimate local terrain normal from 4-point height sample so prints hug slopes cleanly
  let nx = 0, ny = 1, nz = 0;
  if (world.map && typeof world.map.sampleHeight === 'function') {
    const e = 0.16;
    const gx = -x, gz = z;
    const hL = world.map.sampleHeight(gx - e, gz);
    const hR = world.map.sampleHeight(gx + e, gz);
    const hD = world.map.sampleHeight(gx, gz - e);
    const hU = world.map.sampleHeight(gx, gz + e);
    if (hL != null && hR != null && hD != null && hU != null) {
      // Three.js +X = -gx, so dH/dx_three = (hL - hR) / (2*e), dH/dz = (hU - hD) / (2*e)
      const dhdx = (hL - hR) / (2 * e);
      const dhdz = (hU - hD) / (2 * e);
      const len = Math.hypot(-dhdx, 1, -dhdz) || 1;
      nx = -dhdx / len; ny = 1 / len; nz = -dhdz / len;
    }
  }

  let rec = null;
  if (snowPrintPool.length >= MAX_SNOW_PRINTS) {
    rec = snowPrintPool.shift();
  } else {
    const mat = new T.ShaderMaterial({
      vertexShader: SNOW_PRINT_VERT,
      fragmentShader: snowPrintDecalShader,
      uniforms: {
        uFade: { value: 1.0 },
        uSide: { value: side < 0 ? -1.0 : 1.0 },
        uSnowColor: { value: new T.Vector3(0.86, 0.92, 0.98) },
        uShadowTint: { value: new T.Vector3(0.46, 0.57, 0.72) },
      },
      transparent: true,
      depthWrite: false,
      polygonOffset: true,
      polygonOffsetFactor: -2,
      polygonOffsetUnits: -2,
    });
    const mesh = new T.Mesh(snowPrintGeo, mat);
    mesh.name = 'ffSnowPrint';
    mesh.renderOrder = 2;
    mesh.frustumCulled = false;
    snowPrintGroup.add(mesh);
    rec = { mesh, mat, age: 0 };
  }

  rec.age = 0;
  rec.mat.uniforms.uFade.value = 1.0;
  rec.mat.uniforms.uSide.value = side < 0 ? -1.0 : 1.0;
  rec.mesh.visible = true;
  rec.mesh.position.set(x, y + 0.022, z);
  const up = new T.Vector3(0, 1, 0);
  const nrm = new T.Vector3(nx, ny, nz);
  const qSlope = new T.Quaternion().setFromUnitVectors(up, nrm);
  const qYaw = new T.Quaternion().setFromAxisAngle(up, yaw);
  rec.mesh.quaternion.multiplyQuaternions(qSlope, qYaw);
  snowPrintPool.push(rec);
  return rec.mesh;
}

function tickSnowPrintDecals(dt, allowHere) {
  if (snowPrintGroup) snowPrintGroup.visible = !!allowHere;
  for (let i = snowPrintPool.length - 1; i >= 0; i--) {
    const rec = snowPrintPool[i];
    rec.age += dt;
    if (rec.age >= SNOW_PRINT_LIFE) {
      rec.mesh.visible = false;
      rec.mat.uniforms.uFade.value = 0;
      continue;
    }
    const rem = 1.0 - rec.age / SNOW_PRINT_LIFE;
    rec.mat.uniforms.uFade.value = Math.min(1.0, rem * 2.2) * (allowHere ? 1.0 : 0.0);
  }
}

export function winterTick(world, dt, T) {
  if (world !== previousWorld) {
    if (flakes) { flakes.removeFromParent(); flakes.geometry.dispose(); flakes.material.dispose(); flakes = null; }
    disposeSnowPrints();
    previousWorld = world; lastX = lastZ = undefined; prints.fill(0);
  }
  const p = world.player?.position;
  if (!p || !world.map || !world.scene) return;
  const gx = -p.x, gz = p.z;
  const ground = world.map.sampleHeight(gx, gz);
  const allowHere = winterEnabled && ground != null && !isTutorialZonePos(gx, gz);
  syncSnowUniforms(allowHere ? 0.94 : 0.0);
  if (flakes) flakes.visible = allowHere;
  tickSnowPrintDecals(Math.min(dt || 0, 0.1), allowHere);
  if (!allowHere) { lastX = lastZ = undefined; return; }
  if (!flakes) {
    const geo = new T.BufferGeometry();
    const locations = Float32Array.from({ length: 180 * 3 }, (_, i) => (random() - .5) * (i % 3 === 1 ? 18 : 28));
    geo.setAttribute('position', new T.BufferAttribute(locations, 3));
    const mat = new T.PointsMaterial({ size: .055, color: 0xeef7ff, transparent: true, opacity: .8, depthWrite: false });
    flakes = new T.Points(geo, mat); flakes.name = 'December snowfall'; world.scene.add(flakes);
  }
  flakes.position.set(p.x, p.y + 5, p.z);
  const positions = flakes.geometry.attributes.position;
  if (!stepSnowfallWasm(positions.array, dt)) {
    for (let i = 0; i < positions.count; i++) {
      let y = positions.getY(i) - dt * (1.3 + (i % 7) * .11);
      if (y < -9) y += 18;
      positions.setY(i, y);
    }
  }
  positions.needsUpdate = true;
  if (!stepFootprintsWasm(prints, dt)) {
    for (let i = 3; i < prints.length; i += 4) prints[i] = Math.max(0, prints[i] - dt / 12);
  }
  const distance = Math.hypot(p.x - lastX, p.z - lastZ);
  if (!Number.isFinite(distance) || distance > 8 || Math.abs(p.y - ground) > .55) { lastX = p.x; lastZ = p.z; return; }
  if (distance < .62) return;
  const dx = (p.x - lastX) / distance, dz = (p.z - lastZ) / distance;
  const sideSign = (step % 2 ? 1 : -1);
  const side = sideSign * 0.12;
  const off = (step++ % 12) * 4;
  const px = p.x + side * dz;
  const pz = p.z - side * dx;
  const yaw = Math.atan2(dx, dz);
  prints[off] = px;
  prints[off + 1] = pz;
  prints[off + 2] = yaw;
  prints[off + 3] = 1;
  if (!world.vehicle?.active) {
    const py = world.map.sampleHeight(-px, pz);
    spawnSnowPrintDecal(world, T, px, py != null ? py : ground, pz, yaw, sideSign);
    playSnowStep(world);
  }
  lastX = p.x; lastZ = p.z;
}

if (typeof window !== 'undefined') {
  window.FFDecember = Object.assign(window.FFDecember || {}, {
    setWinterSnow(on) {
      winterEnabled = !!on;
      try { localStorage.setItem('ffr_winter_snow', winterEnabled ? '1' : '0'); } catch {}
      const p = window.FFClient?.world?.player?.position;
      const inTut = p ? isTutorialZonePos(-p.x, p.z) : false;
      const nextAmt = (winterEnabled && !inTut) ? 0.94 : 0.0;
      syncSnowUniforms(nextAmt);
      if (flakes) flakes.visible = nextAmt > 0.01;
      if (snowPrintGroup) snowPrintGroup.visible = nextAmt > 0.01;
      return winterEnabled;
    },
    isWinterSnowEnabled: () => winterEnabled,
    isFutureGamePos,
    playSnowFootstep,
    spawnSnowPrint(x, y, z, yaw = 0, side = 1) {
      const w = window.FFClient?.world;
      const T = window.FFClient?.engine?.THREE;
      return spawnSnowPrintDecal(w, T, x, y, z, yaw, side);
    },
    snowPrintCount: () => snowPrintPool.filter(r => r.mesh.visible && r.mat.uniforms.uFade.value > 0.01).length,
    snowAudioLoaded: () => !!(snowWavRawBytes && snowWavRawBytes.length === 4),
    buildSnowCapMesh,
  });
}
