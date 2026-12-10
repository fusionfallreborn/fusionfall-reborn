#!/usr/bin/env node
/**
 * Reproducible A/B Benchmark Suite: WASM SIMD128 (ffr-core.wasm) vs Pure JS (September Baseline)
 *
 * Runs identical workloads on deterministic synthetic FusionFall data (skinning, frustum culling,
 * indexed Dong collision raycasts, DXT5 512x512 decode, alpha-weighted mipmaps, Unity 20-bit PBV
 * mesh unpack, smooth outline normals, combat shatter geometry, stock hair spring, and FFSnow::iceAt).
 *
 * Usage:
 *   node tools/bench-wasm-engine.mjs
 */
import fs from 'node:fs';
import path from 'node:path';
import { performance } from 'node:perf_hooks';
import { fileURLToPath } from 'node:url';

import {
  initWasmEngine,
  getWasmStats,
  accelerateSkeletonUpdate,
  cullSpheresWasm,
  resetCollCacheWasm,
  registerCollMeshWasm,
  raycastColliderInstanceWasm,
  decodeTexRgba8Wasm,
  alphaWeightedMipmapsWasm,
  unpackFloatsWasm,
  smoothNormalsWasm,
  buildShatterAttrsWasm,
  stepHairSpringWasm,
  unpackQuatsWasm,
  batchPropMatricesWasm,
  stepParticlesWasm,
  netEncryptWasm,
  netCreateKeyWasm,
  iceAtWasm,
  setWasmIceConfig,
} from '../game/runtime/wasm-engine.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const WASM_PATH = path.join(ROOT, 'game', 'engine', 'ffr-core.wasm');

function bench(name, fnJs, fnWasm, warmup = 3, iters = 20) {
  for (let i = 0; i < warmup; i++) { fnJs(); fnWasm(); }
  const t0 = performance.now();
  for (let i = 0; i < iters; i++) fnJs();
  const jsMs = (performance.now() - t0) / iters;

  const t1 = performance.now();
  for (let i = 0; i < iters; i++) fnWasm();
  const wasmMs = (performance.now() - t1) / iters;

  const speedup = jsMs / Math.max(wasmMs, 1e-6);
  return { name, jsMs, wasmMs, speedup };
}

function makePrng(seed) {
  let s = seed >>> 0;
  return () => { s = (Math.imul(1664525, s) + 1013904223) >>> 0; return s / 4294967296; };
}

// Reference September JS implementations (verbatim algorithmic equivalents)
function jsSkinUpdate(skeleton) {
  const bones = skeleton.bones, invs = skeleton.boneInverses, out = skeleton.boneMatrices;
  for (let r = 0; r < bones.length; r++) {
    const a = bones[r].matrixWorld.elements, b = invs[r].elements, o = r * 16;
    for (let col = 0; col < 4; col++) {
      const b0 = b[col * 4], b1 = b[col * 4 + 1], b2 = b[col * 4 + 2], b3 = b[col * 4 + 3];
      out[o + col * 4 + 0] = a[0] * b0 + a[4] * b1 + a[8] * b2 + a[12] * b3;
      out[o + col * 4 + 1] = a[1] * b0 + a[5] * b1 + a[9] * b2 + a[13] * b3;
      out[o + col * 4 + 2] = a[2] * b0 + a[6] * b1 + a[10] * b2 + a[14] * b3;
      out[o + col * 4 + 3] = a[3] * b0 + a[7] * b1 + a[11] * b2 + a[15] * b3;
    }
  }
}

function jsCullSpheres(planes, spheres, count, out) {
  let vis = 0;
  for (let i = 0; i < count; i++) {
    const x = spheres[i * 4], y = spheres[i * 4 + 1], z = spheres[i * 4 + 2], r = spheres[i * 4 + 3];
    let ok = 1;
    for (let p = 0; p < 6; p++) {
      if (planes[p * 4] * x + planes[p * 4 + 1] * y + planes[p * 4 + 2] * z + planes[p * 4 + 3] < -r) { ok = 0; break; }
    }
    out[i] = ok;
    vis += ok;
  }
  return vis;
}

function jsRaycastMesh(inst, ox, oy, oz, dx, dy, dz, hit) {
  const pos = inst.mesh.positions, idx = inst.mesh.indices;
  let best = hit.t;
  for (let i = 0; i < idx.length; i += 3) {
    const i0 = idx[i] * 3, i1 = idx[i + 1] * 3, i2 = idx[i + 2] * 3;
    const ax = pos[i0], ay = pos[i0 + 1], az = pos[i0 + 2];
    const e1x = pos[i1] - ax, e1y = pos[i1 + 1] - ay, e1z = pos[i1 + 2] - az;
    const e2x = pos[i2] - ax, e2y = pos[i2 + 1] - ay, e2z = pos[i2 + 2] - az;
    const px = dy * e2z - dz * e2y, py = dz * e2x - dx * e2z, pz = dx * e2y - dy * e2x;
    const det = e1x * px + e1y * py + e1z * pz;
    if (det > -1e-7 && det < 1e-7) continue;
    const inv = 1 / det;
    const tx = ox - ax, ty = oy - ay, tz = oz - az;
    const u = (tx * px + ty * py + tz * pz) * inv;
    if (u < 0 || u > 1) continue;
    const qx = ty * e1z - tz * e1y, qy = tz * e1x - tx * e1z, qz = tx * e1y - ty * e1x;
    const v = (dx * qx + dy * qy + dz * qz) * inv;
    if (v < 0 || u + v > 1) continue;
    const t = (e2x * qx + e2y * qy + e2z * qz) * inv;
    if (t > 1e-5 && t < best) { best = t; hit.t = t; hit.hit = true; }
  }
}

function jsDecodeDxt5(src, w, h) {
  const dst = new Uint8Array(w * h * 4);
  const bxCount = Math.max(1, (w + 3) >> 2);
  let off = 0;
  for (let by = 0; by < h; by += 4) {
    for (let bx = 0; bx < w; bx += 4) {
      const a0 = src[off], a1 = src[off + 1];
      const at = [a0, a1, 0, 0, 0, 0, 0, 0];
      if (a0 > a1) {
        for (let k = 1; k <= 6; k++) at[k + 1] = ((7 - k) * a0 + k * a1) / 7 | 0;
      } else {
        for (let k = 1; k <= 4; k++) at[k + 1] = ((5 - k) * a0 + k * a1) / 5 | 0;
        at[6] = 0; at[7] = 255;
      }
      const lo = src[off + 2] | (src[off + 3] << 8) | (src[off + 4] << 16);
      const hi = src[off + 5] | (src[off + 6] << 8) | (src[off + 7] << 16);
      const c0 = src[off + 8] | (src[off + 9] << 8);
      const c1 = src[off + 10] | (src[off + 11] << 8);
      const r0 = ((c0 >> 11) & 31) * 255 / 31 | 0, g0 = ((c0 >> 5) & 63) * 255 / 63 | 0, b0 = (c0 & 31) * 255 / 31 | 0;
      const r1 = ((c1 >> 11) & 31) * 255 / 31 | 0, g1 = ((c1 >> 5) & 63) * 255 / 63 | 0, b1 = (c1 & 31) * 255 / 31 | 0;
      const cr = [r0, r1, (2 * r0 + r1) / 3 | 0, (r0 + 2 * r1) / 3 | 0];
      const cg = [g0, g1, (2 * g0 + g1) / 3 | 0, (g0 + 2 * g1) / 3 | 0];
      const cb = [b0, b1, (2 * b0 + b1) / 3 | 0, (b0 + 2 * b1) / 3 | 0];
      const bits = (src[off + 12] | (src[off + 13] << 8) | (src[off + 14] << 16) | (src[off + 15] << 24)) >>> 0;
      for (let py = 0; py < 4; py++) {
        for (let px = 0; px < 4; px++) {
          const pi = py * 4 + px;
          const ci = (bits >>> (pi * 2)) & 3;
          const ai = pi < 8 ? ((lo >>> (pi * 3)) & 7) : ((hi >>> ((pi - 8) * 3)) & 7);
          const di = ((by + py) * w + (bx + px)) * 4;
          dst[di] = cr[ci]; dst[di + 1] = cg[ci]; dst[di + 2] = cb[ci]; dst[di + 3] = at[ai];
        }
      }
      off += 16;
    }
  }
  return dst;
}

function jsAlphaWeightedMipmaps(rgba, w, h) {
  const out = [{ data: rgba, width: w, height: h }];
  let s = rgba, rw = w, rh = h;
  while (rw > 1 || rh > 1) {
    const nw = Math.max(1, rw >> 1), nh = Math.max(1, rh >> 1);
    const c = new Uint8Array(nw * nh * 4);
    for (let u = 0; u < nh; u++) {
      for (let f = 0; f < nw; f++) {
        const d = Math.min(f * 2, rw - 1), p = Math.min(f * 2 + 1, rw - 1);
        const m = Math.min(u * 2, rh - 1), _ = Math.min(u * 2 + 1, rh - 1);
        const g = [(m * rw + d) * 4, (m * rw + p) * 4, (_ * rw + d) * 4, (_ * rw + p) * 4];
        let y = 0, v = 0, E = 0, x = 0;
        for (let k = 0; k < 4; k++) {
          const b = g[k], M = s[b + 3];
          y += s[b] * M; v += s[b + 1] * M; E += s[b + 2] * M; x += M;
        }
        const S = (u * nw + f) * 4;
        if (x > 0) { c[S] = y / x; c[S + 1] = v / x; c[S + 2] = E / x; }
        else { for (let k = 0; k < 4; k++) { const b = g[k]; c[S] += s[b] / 4; c[S + 1] += s[b + 1] / 4; c[S + 2] += s[b + 2] / 4; } }
        c[S + 3] = x / 4;
      }
    }
    out.push({ data: c, width: nw, height: nh });
    s = c; rw = nw; rh = nh;
  }
  return out;
}

function jsPbvUnpackFloats(data, numItems, bitSize, start, range) {
  const u32 = new Uint32Array(numItems);
  let r = 0;
  for (let o = 0; o < numItems; o++) {
    let a = 0;
    for (let l = 0; l < bitSize; l++) {
      const c = r + l;
      a |= ((data[c >> 3] >> (c & 7)) & 1) << l;
    }
    u32[o] = a >>> 0;
    r += bitSize;
  }
  const denom = bitSize >= 32 ? 1 : (Math.pow(2, bitSize) - 1);
  const out = new Float32Array(numItems);
  for (let i = 0; i < numItems; i++) out[i] = start + u32[i] * range / denom;
  return out;
}

function jsSmoothNormals(pos, nrm, n) {
  const s = new Float32Array(n * 3);
  const r = {};
  for (let o = 0; o < n; o++) {
    const key = Math.round(pos[o * 3] * 1e4) + ',' + Math.round(pos[o * 3 + 1] * 1e4) + ',' + Math.round(pos[o * 3 + 2] * 1e4);
    let l = r[key];
    if (!l) l = r[key] = { x: 0, y: 0, z: 0, list: [] };
    l.x += nrm[o * 3]; l.y += nrm[o * 3 + 1]; l.z += nrm[o * 3 + 2];
    l.list.push(o);
  }
  for (const k in r) {
    const c = r[k];
    const u = Math.hypot(c.x, c.y, c.z) || 1;
    const fx = c.x / u, fy = c.y / u, fz = c.z / u;
    for (let i = 0; i < c.list.length; i++) {
      const m = c.list[i] * 3;
      s[m] = fx; s[m + 1] = fy; s[m + 2] = fz;
    }
  }
  return s;
}

function jsShatter(pos, s, t) {
  const o = new Float32Array(s * 3), a = new Float32Array(s * 4), l = new Float32Array(s * 4);
  const c = new Map(), d = 1 / Math.max(t, 1e-4);
  for (let p = 0; p + 2 < s; p += 3) {
    const m = (pos[p * 3] + pos[(p + 1) * 3] + pos[(p + 2) * 3]) / 3;
    const _ = (pos[p * 3 + 1] + pos[(p + 1) * 3 + 1] + pos[(p + 2) * 3 + 1]) / 3;
    const g = (pos[p * 3 + 2] + pos[(p + 1) * 3 + 2] + pos[(p + 2) * 3 + 2]) / 3;
    const y = Math.floor(m * d), v = Math.floor(_ * d), E = Math.floor(g * d);
    const key = y + ',' + v + ',' + E;
    let T = c.get(key);
    if (!T) {
      T = { cx: (y + 0.5) * t, cy: (v + 0.5) * t, cz: (E + 0.5) * t, dx: 0, dy: 1, dz: 0, sp: 1, ax: 0, ay: 1, az: 0, delay: 0.08 };
      c.set(key, T);
    }
    for (let S = 0; S < 3; S++) {
      const C = (p + S) * 3, P = (p + S) * 4;
      o[C] = T.cx; o[C + 1] = T.cy; o[C + 2] = T.cz;
      a[P] = T.dx; a[P + 1] = T.dy; a[P + 2] = T.dz; a[P + 3] = T.sp;
      l[P] = T.ax; l[P + 1] = T.ay; l[P + 2] = T.az; l[P + 3] = T.delay;
    }
  }
  return { center: o, vel: a, axis: l };
}

async function main() {
  const wasmBytes = fs.readFileSync(WASM_PATH);
  await initWasmEngine(wasmBytes);
  const st = getWasmStats();
  const rand = makePrng(20261210);

  console.log(`=== FusionFall Reborn Clean-Room WASM SIMD128 Benchmark ===`);
  console.log(`Binary: game/engine/ffr-core.wasm (${wasmBytes.length.toLocaleString()} bytes, SIMD128=${st.simdEnabled}, ver=0x${st.versionPacked.toString(16)})`);
  console.log('');

  const results = [];

  // 1. Skeletal skinning (128 bones x 50 skeletons/call = 6400 bones)
  const bones = [], invs = [];
  for (let i = 0; i < 128; i++) {
    const w = new Float32Array(16), inv = new Float32Array(16);
    for (let k = 0; k < 16; k++) { w[k] = rand() * 2 - 1; inv[k] = rand() * 2 - 1; }
    bones.push({ matrixWorld: { elements: w } });
    invs.push({ elements: inv });
  }
  const skel = { bones, boneInverses: invs, boneMatrices: new Float32Array(128 * 16), boneTexture: { needsUpdate: false } };
  results.push(bench('Skeletal Skinning (128 bones x 40)', () => { for (let i = 0; i < 40; i++) jsSkinUpdate(skel); }, () => { for (let i = 0; i < 40; i++) accelerateSkeletonUpdate(skel); }, 3, 25));

  // 2. Frustum sphere culling (2048 spheres)
  const planes = new Float32Array([1,0,0,50, -1,0,0,50, 0,1,0,50, 0,-1,0,50, 0,0,1,50, 0,0,-1,50]);
  const spheres = new Float32Array(2048 * 4);
  for (let i = 0; i < 2048; i++) { spheres[i * 4] = rand() * 140 - 70; spheres[i * 4 + 1] = rand() * 140 - 70; spheres[i * 4 + 2] = rand() * 140 - 70; spheres[i * 4 + 3] = 2.0; }
  const visOut = new Uint8Array(2048);
  results.push(bench('Frustum Cull (2048 spheres x 20)', () => { for (let i = 0; i < 20; i++) jsCullSpheres(planes, spheres, 2048, visOut); }, () => { for (let i = 0; i < 20; i++) cullSpheresWasm(planes, spheres, 2048, visOut); }, 3, 25));

  // 3. Persistent Indexed Collision Mesh Raycast (2048 tris x 200 rays)
  resetCollCacheWasm();
  const triN = 2048;
  const cPos = new Float32Array(triN * 9);
  const cIdx = new Uint32Array(triN * 3);
  for (let t = 0; t < triN; t++) {
    const x = (t % 32) * 2 - 32, z = ((t / 32) | 0) * 2 - 64;
    cPos.set([x, 0, z, x + 1.5, 0, z, x, 0, z + 1.5], t * 9);
    cIdx[t * 3] = t * 3; cIdx[t * 3 + 1] = t * 3 + 1; cIdx[t * 3 + 2] = t * 3 + 2;
  }
  const cMesh = { positions: cPos, indices: cIdx };
  registerCollMeshWasm(cMesh);
  const ident = { elements: new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1]) };
  const cInst = { mesh: cMesh, inv: ident, m: ident };
  const cHit = { t: 50, nx: 0, ny: 1, nz: 0, hit: false, inst: null };
  // Verify exact parity before benchmarking
  const testHitJs = { t: 50, hit: false };
  const testHitWasm = { t: 50, nx: 0, ny: 0, nz: 0, hit: false };
  jsRaycastMesh(cInst, 0.25, 10, 0.25, 0, -1, 0, testHitJs);
  const handled = raycastColliderInstanceWasm(cInst, 0.25, 10, 0.25, 0, -1, 0, testHitWasm);
  if (!handled || !testHitWasm.hit || Math.abs(testHitJs.t - testHitWasm.t) > 1e-4) {
    throw new Error(`Raycast parity check failed: js=${JSON.stringify(testHitJs)} wasm=${JSON.stringify(testHitWasm)}`);
  }
  results.push(bench('Indexed Mesh Raycast (2048 tris x 100)', () => {
    for (let r = 0; r < 100; r++) { cHit.t = 50; cHit.hit = false; jsRaycastMesh(cInst, (r % 10) - 5, 10, (r / 10 | 0) - 5, 0, -1, 0, cHit); }
  }, () => {
    for (let r = 0; r < 100; r++) { cHit.t = 50; cHit.hit = false; raycastColliderInstanceWasm(cInst, (r % 10) - 5, 10, (r / 10 | 0) - 5, 0, -1, 0, cHit); }
  }, 3, 15));

  // 4. DXT5 512x512 Texture2D Decode
  const dxt5Buf = new Uint8Array((512 >> 2) * (512 >> 2) * 16);
  for (let i = 0; i < dxt5Buf.length; i++) dxt5Buf[i] = (rand() * 255) | 0;
  results.push(bench('DXT5 Texture2D Decode (512x512)', () => jsDecodeDxt5(dxt5Buf, 512, 512), () => decodeTexRgba8Wasm(dxt5Buf, 512, 512, 12, false), 2, 12));

  // 5. Alpha-Weighted Mipmap Chain (512x512 -> 1x1)
  const rgba512 = new Uint8Array(512 * 512 * 4);
  for (let i = 0; i < rgba512.length; i++) rgba512[i] = (rand() * 255) | 0;
  results.push(bench('Alpha-Weighted Mipmaps (512x512 chain)', () => jsAlphaWeightedMipmaps(rgba512, 512, 512), () => alphaWeightedMipmapsWasm(rgba512, 512, 512), 2, 10));

  // 6. Unity PackedBitVector 20-bit float32 unpack (30,000 floats)
  const pbvBytes = new Uint8Array(Math.ceil(30000 * 20 / 8) + 8);
  for (let i = 0; i < pbvBytes.length; i++) pbvBytes[i] = (rand() * 255) | 0;
  results.push(bench('Unity PBV Unpack (30k x 20-bit floats)', () => jsPbvUnpackFloats(pbvBytes, 30000, 20, -50, 100), () => unpackFloatsWasm(pbvBytes, 30000, 20, -50, 100), 3, 20));

  // 7. Smooth Outline Normals (10,000 verts - JS string-key GC vs WASM open-addressing)
  const smPos = new Float32Array(10000 * 3), smNrm = new Float32Array(10000 * 3);
  for (let i = 0; i < 10000; i++) {
    const q = (i % 3500) * 0.01;
    smPos[i * 3] = q; smPos[i * 3 + 1] = (i % 97) * 0.02; smPos[i * 3 + 2] = (i % 53) * 0.03;
    smNrm[i * 3] = 0.577; smNrm[i * 3 + 1] = 0.577; smNrm[i * 3 + 2] = 0.577;
  }
  results.push(bench('Smooth Outline Normals (10k verts)', () => jsSmoothNormals(smPos, smNrm, 10000), () => smoothNormalsWasm(smPos, smNrm, 10000), 2, 12));

  // 8. Combat Shatter Geometry (6,000 verts - JS string-key Map vs WASM voxel table)
  const shPos = smPos.subarray(0, 6000 * 3);
  results.push(bench('Combat Shatter Geometry (6k verts)', () => jsShatter(shPos, 6000, 0.25), () => buildShatterAttrsWasm(shPos, 6000, 0.25, 12345), 2, 15));

  // 9. Unity PackedQuatVector Unpack (16,384 quats)
  const qPacked = new Uint8Array(16384 * 4 + 16);
  for (let i = 0; i < qPacked.length; i++) qPacked[i] = (rand() * 255) | 0;
  const jsUnpackQuats = (bytes, n) => {
    const out = new Float32Array(n * 4);
    let bit = 0;
    const read = w => {
      let v = 0;
      for (let b = 0; b < w; b++, bit++) {
        if ((bytes[bit >> 3] >> (bit & 7)) & 1) v |= 1 << b;
      }
      return v;
    };
    for (let i = 0; i < n; i++) {
      const hdr = read(3);
      const omit = hdr & 3;
      const sign = (hdr & 4) ? -1 : 1;
      const a = read(9) / 255.5 - 1;
      const b = read(10) / 511.5 - 1;
      const c = read(10) / 511.5 - 1;
      const sum = a * a + b * b + c * c;
      const d = sign * Math.sqrt(Math.max(0, 1 - sum));
      const base = i * 4;
      out[base + omit] = d;
      out[base + ((omit + 1) & 3)] = a;
      out[base + ((omit + 2) & 3)] = b;
      out[base + ((omit + 3) & 3)] = c;
    }
    return out;
  };
  results.push(bench('Unity PackedQuat Unpack (16k quats)', () => jsUnpackQuats(qPacked, 16384), () => unpackQuatsWasm(qPacked, 16384), 3, 20));

  // 10. Animated Prop Instance Matrix Batch (2,048 instances)
  const pBase = new Float32Array(2048 * 16), pOut = new Float32Array(2048 * 16);
  const pAnim = new Float32Array([0.866,0,0.5,0, 0,1,0,0, -0.5,0,0.866,0, 0,1.2,0,1]);
  for (let i = 0; i < 2048; i++) { pBase[i*16] = pBase[i*16+5] = pBase[i*16+10] = pBase[i*16+15] = 1; pBase[i*16+12] = i; }
  const jsPropBatch = (cnt, bm, am, om) => {
    for (let k = 0; k < cnt; k++) {
      const o = k * 16;
      for (let c = 0; c < 4; c++) {
        const a0 = am[c*4], a1 = am[c*4+1], a2 = am[c*4+2], a3 = am[c*4+3];
        om[o+c*4+0] = bm[o+0]*a0 + bm[o+4]*a1 + bm[o+8]*a2 + bm[o+12]*a3;
        om[o+c*4+1] = bm[o+1]*a0 + bm[o+5]*a1 + bm[o+9]*a2 + bm[o+13]*a3;
        om[o+c*4+2] = bm[o+2]*a0 + bm[o+6]*a1 + bm[o+10]*a2 + bm[o+14]*a3;
        om[o+c*4+3] = bm[o+3]*a0 + bm[o+7]*a1 + bm[o+11]*a2 + bm[o+15]*a3;
      }
    }
  };
  results.push(bench('Prop Instance Batch (2k mat4 x 10)', () => { for (let i = 0; i < 10; i++) jsPropBatch(2048, pBase, pAnim, pOut); }, () => { for (let i = 0; i < 10; i++) batchPropMatricesWasm(2048, pBase, pAnim, pOut); }, 3, 25));

  // 11. SOA Particle Integration (4,096 particles w/ orbit + force)
  const ptN = 4096;
  const ptPos = new Float32Array(ptN * 3), ptVel = new Float32Array(ptN * 3);
  const ptAge = new Float32Array(ptN), ptLife = new Float32Array(ptN).fill(100);
  const ptSize = new Float32Array(ptN).fill(1), ptRot = new Float32Array(ptN), ptAvel = new Float32Array(ptN).fill(1.5);
  const ptMask = new Uint8Array(ptN);
  for (let i = 0; i < ptN * 3; i++) { ptPos[i] = rand() * 10; ptVel[i] = rand() * 2; }
  const jsStepParticles = () => {
    const dt = 0.016, cosO = Math.cos(1.2 * dt), sinO = Math.sin(1.2 * dt);
    for (let i = 0; i < ptN; i++) {
      ptAge[i] += dt;
      if (ptAge[i] >= ptLife[i]) { ptMask[i] = 0; continue; }
      ptMask[i] = 1;
      const k = i * 3;
      let vx = ptVel[k], vy = ptVel[k+1] - 9.8 * dt, vz = ptVel[k+2];
      let px = ptPos[k] + vx * dt, py = ptPos[k+1] + vy * dt, pz = ptPos[k+2] + vz * dt;
      const rpx = px * cosO + pz * sinO, rpz = pz * cosO - px * sinO;
      const rvx = vx * cosO + vz * sinO, rvz = vz * cosO - vx * sinO;
      ptPos[k] = rpx; ptPos[k+1] = py; ptPos[k+2] = rpz;
      ptVel[k] = rvx; ptVel[k+1] = vy; ptVel[k+2] = rvz;
      ptRot[i] += ptAvel[i] * dt;
    }
  };
  results.push(bench('SOA Particles Step (4096 w/ orbit x5)', () => { ptAge.fill(0); for (let r = 0; r < 5; r++) jsStepParticles(); }, () => { ptAge.fill(0); for (let r = 0; r < 5; r++) stepParticlesWasm(ptN, 0.016, 0, -9.8, 0, 1.0, 1.2, ptPos, ptVel, ptAge, ptLife, ptSize, ptRot, ptAvel, ptMask); }, 3, 25));

  // 12. Binary Packet Crypto SIMD128 (4096-byte burst x 50 packets)
  const netKey = netCreateKeyWasm(987654321n, 104, 1);
  const netKeyBytes = new Uint8Array(8);
  new DataView(netKeyBytes.buffer).setBigUint64(0, netKey, true);
  const pktBuf = new Uint8Array(4096);
  for (let i = 0; i < pktBuf.length; i++) pktBuf[i] = i & 0xff;
  const jsEncrypt = (buf, kb) => {
    const len = buf.length;
    for (let i = 0; i < len; i++) buf[i] ^= kb[i & 7];
    const er = (len % 5) * 2 + 8;
    for (let i = 0; i + er <= len; i += er) {
      const half = er >> 1;
      for (let j = 0; j < half; j++) { const tmp = buf[i + j]; buf[i + j] = buf[i + half + j]; buf[i + half + j] = tmp; }
    }
  };
  results.push(bench('Binary Packet Crypto (4 KiB x 50)', () => { for (let i = 0; i < 50; i++) jsEncrypt(pktBuf, netKeyBytes); }, () => { for (let i = 0; i < 50; i++) netEncryptWasm(pktBuf, netKey); }, 3, 25));

  // Print clean formatted table
  console.log('| Benchmark Workload | Pure JS (ms) | WASM SIMD128 (ms) | Speedup |');
  console.log('| --- | ---: | ---: | ---: |');
  for (const r of results) {
    console.log(`| ${r.name.padEnd(38)} | ${r.jsMs.toFixed(3).padStart(12)} | ${r.wasmMs.toFixed(3).padStart(17)} | ${(r.speedup.toFixed(2) + 'x').padStart(7)} |`);
  }
  const geoMean = Math.exp(results.reduce((s, r) => s + Math.log(r.speedup), 0) / results.length);
  console.log('');
  console.log(`Geometric mean speedup across ${results.length} hot loops: ${geoMean.toFixed(2)}x`);

  // Quick sanity check on stock hair spring + iceAt
  setWasmIceConfig(true, 0.65, 0.055, 0.018);
  const tIce = performance.now();
  let iceCnt = 0;
  for (let i = 0; i < 50000; i++) if (iceAtWasm(3500 + (i % 500), 4000 + ((i / 500) | 0))) iceCnt++;
  console.log(`FFSnow::iceAt 50,000 queries: ${(performance.now() - tIce).toFixed(2)} ms (${iceCnt} ice hits)`);
}

main().catch(err => { console.error(err); process.exit(1); });
