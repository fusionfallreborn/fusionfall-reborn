import test from 'node:test';
import assert from 'node:assert/strict';
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

import {
  initWasmEngine,
  isWasmReady,
  getWasmStats,
  attachWasmRenderer,
  renderWasmGpuUi,
  beginWasmFrame,
  accelerateSkeletonUpdate,
  resetCollCacheWasm,
  registerCollMeshWasm,
  raycastColliderInstanceWasm,
  cullSpheresWasm,
  raycastTrianglesWasm,
  solveGauntletCuffWasm,
  decodeTexRgba8Wasm,
  dilateAlphaWasm,
  alphaWeightedMipmapsWasm,
  mipAlphaCoverageWasm,
  alphaToSdfWasm,
  blobLookupWasm,
  unpackIntsWasm,
  unpackFloatsWasm,
  unpackNormalsWasm,
  unpackSkinWasm,
  destripWasm,
  smoothNormalsWasm,
  computeVertexNormalsWasm,
  buildShatterAttrsWasm,
  sheetFramesWasm,
  stepHairSpringWasm,
  stepSmoothUpdateWasm,
  cameraEaseFractionWasm,
  sortDrawKeysWasm,
  isFuturePosWasm,
  iceAtWasm,
  setWasmIceConfig,
  getWasmNoise64Bytes,
  getWasmNoise256Bytes,
  stepSnowfallWasm,
  stepFootprintsWasm,
  copyBulkSpansWasm,
  pushGpuFloatNum,
  pushGpuHitMark,
  initPostWasm,
  renderPostWasm,
  projectWorldLabelsWasm,
  unpackQuatsWasm,
  evalRotBatchWasm,
  blendQuatsWasm,
  batchPropMatricesWasm,
  stepParticlesWasm,
  setUiColorMatrixWasm,
  uiTreeResetWasm,
  uiNodeUpsertWasm,
  uiNodeSetStateWasm,
  uiPointerEventWasm,
  uiWheelEventWasm,
  uiHoveredNodeWasm,
  resolveCursorWasm,
  netCreateKeyWasm,
  netEncryptWasm,
  netDecryptWasm,
  netRxResetWasm,
  netRxPushWasm,
  netRxNextWasm,
  syncWorldEntitiesWasm,
  pickHoverEntityWasm,
  missionsResetWasm,
  missionsRegisterTaskWasm,
  missionsSetCompletedWasm,
  missionsSetActiveSlotWasm,
  missionCheckStartWasm,
  missionCheckCompleteWasm,
  missionNpcSymbolWasm,
  canEquipWasm,
  itemRatingsWasm,
  quickSlotAllowedWasm,
  calcMaxHpWasm,
  combatHitFeelStepWasm,
  stallResetWasm,
  stallAddRowWasm,
  stallRemoveRowWasm,
  stallAddSoldWasm,
  stallIsSoldSlotWasm,
  stallHighestShelfWasm,
  stallFirstFreeShelfWasm,
  stallBagRemainingWasm,
  stallCountsWasm,
  wasmDataModules,
  submitGpuStoreSign,
  submitGpuBubble,
  submitGpuTargetReticle,
  combatRecoilStepWasm,
  combatKnockdownStepWasm,
  combatLerpNpcsWasm,
} from '../game/runtime/wasm-engine.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const WASM_PATH = path.join(ROOT, 'game', 'engine', 'ffr-core.wasm');

function mulMat4Ref(a, b) {
  const out = new Float32Array(16);
  for (let col = 0; col < 4; col++) {
    const b0 = b[col * 4], b1 = b[col * 4 + 1], b2 = b[col * 4 + 2], b3 = b[col * 4 + 3];
    out[col * 4 + 0] = a[0] * b0 + a[4] * b1 + a[8] * b2 + a[12] * b3;
    out[col * 4 + 1] = a[1] * b0 + a[5] * b1 + a[9] * b2 + a[13] * b3;
    out[col * 4 + 2] = a[2] * b0 + a[6] * b1 + a[10] * b2 + a[14] * b3;
    out[col * 4 + 3] = a[3] * b0 + a[7] * b1 + a[11] * b2 + a[15] * b3;
  }
  return out;
}

function makeMockWebGL2() {
  const log = {
    shaderSources: [],
    bufferDataCalls: 0,
    bufferSubDataCalls: 0,
    bufferSubDataZeroCopyBytes: 0,
    drawElementsCalls: 0,
    drawnIndices: 0,
    resetStateCalls: 0,
  };
  let nextObj = 1;
  const noop = () => {};
  const gl = {
    TEXTURE0: 0x84C0, TEXTURE_2D: 0x0DE1, TEXTURE_MIN_FILTER: 0x2801, TEXTURE_MAG_FILTER: 0x2800,
    TEXTURE_WRAP_S: 0x2802, TEXTURE_WRAP_T: 0x2803, LINEAR: 0x2601, CLAMP_TO_EDGE: 0x812F,
    RGBA8: 0x8058, RGBA: 0x1908, UNSIGNED_BYTE: 0x1401, UNPACK_ALIGNMENT: 0x0CF5,
    UNPACK_FLIP_Y_WEBGL: 0x9240, UNPACK_PREMULTIPLY_ALPHA_WEBGL: 0x9241,
    COMPILE_STATUS: 0x8B81, LINK_STATUS: 0x8B82,
    createBuffer: () => ({ id: nextObj++ }),
    deleteBuffer: noop,
    bindBuffer: noop,
    bindBufferBase: noop,
    bufferData: () => { log.bufferDataCalls++; },
    bufferSubData: (_t, _off, arr, ptr, len) => {
      assert.ok(arr instanceof Uint8Array, 'bufferSubData must pass linear-memory Uint8Array view');
      assert.ok(ptr > 0 && len > 0, 'bufferSubData must use zero-copy srcOffset/length');
      log.bufferSubDataCalls++;
      log.bufferSubDataZeroCopyBytes += len;
    },
    createVertexArray: () => ({ id: nextObj++ }),
    deleteVertexArray: noop,
    bindVertexArray: noop,
    enableVertexAttribArray: noop,
    disableVertexAttribArray: noop,
    vertexAttribPointer: noop,
    vertexAttribDivisor: noop,
    createProgram: () => ({ id: nextObj++ }),
    deleteProgram: noop,
    createShader: type => ({ id: nextObj++, type }),
    shaderSource: (_sh, src) => { log.shaderSources.push(src); },
    compileShader: noop,
    getShaderParameter: () => true,
    getShaderInfoLog: () => '',
    attachShader: noop,
    linkProgram: noop,
    getProgramParameter: () => true,
    getProgramInfoLog: () => '',
    deleteShader: noop,
    useProgram: noop,
    getUniformLocation: (_p, name) => ({ name }),
    uniform1i: noop,
    uniform1f: noop,
    uniform2f: noop,
    uniform3f: noop,
    uniform4f: noop,
    uniformMatrix3fv: noop,
    uniformMatrix4fv: noop,
    createTexture: () => ({ id: nextObj++ }),
    deleteTexture: noop,
    activeTexture: noop,
    bindTexture: noop,
    texParameteri: noop,
    pixelStorei: noop,
    texImage2D: noop,
    texSubImage2D: noop,
    compressedTexImage2D: noop,
    generateMipmap: noop,
    createFramebuffer: () => ({ id: nextObj++ }),
    deleteFramebuffer: noop,
    bindFramebuffer: noop,
    framebufferTexture2D: noop,
    createRenderbuffer: () => ({ id: nextObj++ }),
    deleteRenderbuffer: noop,
    bindRenderbuffer: noop,
    renderbufferStorageMultisample: noop,
    framebufferRenderbuffer: noop,
    blitFramebuffer: noop,
    drawBuffers: noop,
    viewport: noop,
    scissor: noop,
    clearColor: noop,
    clearDepth: noop,
    clear: noop,
    enable: noop,
    disable: noop,
    cullFace: noop,
    frontFace: noop,
    depthFunc: noop,
    depthMask: noop,
    colorMask: noop,
    blendEquationSeparate: noop,
    blendFuncSeparate: noop,
    drawArrays: noop,
    drawArraysInstanced: noop,
    drawElementsInstanced: noop,
    drawElements: (_m, count) => {
      log.drawElementsCalls++;
      log.drawnIndices += count;
    },
  };
  const renderer = {
    domElement: { width: 1920, height: 1080 },
    getContext: () => gl,
    getPixelRatio: () => 1,
    resetState: () => { log.resetStateCalls++; },
  };
  return { gl, renderer, log };
}

test('WASM SIMD128 core v1.4 instantiates cleanly with all 14 C++20 units', async () => {
  const bytes = fs.readFileSync(WASM_PATH);
  assert.ok(bytes.length > 20000 && bytes.length < 384 * 1024, `Unexpected WASM size: ${bytes.length}`);
  const exports = await initWasmEngine(bytes);
  assert.ok(exports, 'WASM exports returned');
  assert.equal(isWasmReady(), true);
  const st = getWasmStats();
  assert.equal(st.versionPacked, 0x010400);
  assert.equal(st.simdEnabled, true, 'Must be compiled with WASM SIMD128 enabled');
  assert.equal(typeof st.hitches33ms, 'number');
  assert.equal(typeof st.fps1PctLow, 'number');
});

test('SIMD128 skeletal skinning batch matches reference mat4 multiply within 1e-5', () => {
  beginWasmFrame();
  const boneCount = 64;
  const bones = [];
  const boneInverses = [];
  const expected = new Float32Array(boneCount * 16);
  let seed = 1337;
  const rand = () => { seed = (Math.imul(1664525, seed) + 1013904223) >>> 0; return (seed / 4294967296) * 2 - 1; };

  for (let i = 0; i < boneCount; i++) {
    const w = new Float32Array(16);
    const inv = new Float32Array(16);
    for (let k = 0; k < 16; k++) { w[k] = rand() * 3; inv[k] = rand() * 2; }
    w[3] = 0; w[7] = 0; w[11] = 0; w[15] = 1;
    inv[3] = 0; inv[7] = 0; inv[11] = 0; inv[15] = 1;
    bones.push({ matrixWorld: { elements: w } });
    boneInverses.push({ elements: inv });
    expected.set(mulMat4Ref(w, inv), i * 16);
  }

  const skeleton = {
    bones,
    boneInverses,
    boneMatrices: new Float32Array(boneCount * 16),
    boneTexture: { needsUpdate: false },
  };

  assert.equal(accelerateSkeletonUpdate(skeleton), true);
  assert.equal(skeleton.boneTexture.needsUpdate, true);

  let maxErr = 0;
  for (let i = 0; i < expected.length; i++) {
    const err = Math.abs(skeleton.boneMatrices[i] - expected[i]);
    if (err > maxErr) maxErr = err;
  }
  assert.ok(maxErr < 1e-5, `Skinning maxErr too large: ${maxErr}`);
  assert.equal(getWasmStats().skinBonesLastFrame, boneCount);
});

test('SIMD128 frustum sphere culling matches JS reference on 512 spheres', () => {
  const planes = new Float32Array([
     1, 0, 0, 20,  -1, 0, 0, 20,
     0, 1, 0, 20,   0,-1, 0, 20,
     0, 0, 1, 20,   0, 0,-1, 20,
  ]);
  const count = 512;
  const spheres = new Float32Array(count * 4);
  const expectedVis = new Uint8Array(count);
  let expCount = 0;
  for (let i = 0; i < count; i++) {
    const x = ((i * 17) % 80) - 40;
    const y = ((i * 23) % 80) - 40;
    const z = ((i * 31) % 80) - 40;
    const r = 1.5;
    spheres[i * 4 + 0] = x;
    spheres[i * 4 + 1] = y;
    spheres[i * 4 + 2] = z;
    spheres[i * 4 + 3] = r;
    const ok = Math.abs(x) <= 20 + r && Math.abs(y) <= 20 + r && Math.abs(z) <= 20 + r;
    expectedVis[i] = ok ? 1 : 0;
    if (ok) expCount++;
  }
  const res = cullSpheresWasm(planes, spheres, count);
  assert.equal(res.visible, expCount);
  assert.deepEqual(res.mask, expectedVis);
});

test('Persistent indexed collision cache and raycast hit/miss parity', () => {
  resetCollCacheWasm();
  const mesh = {
    positions: new Float32Array([-3, 2, -3,  -3, 2, 3,  3, 2, -3,  3, 2, 3]),
    indices: new Uint32Array([0, 1, 2,  2, 1, 3]),
  };
  const id = registerCollMeshWasm(mesh);
  assert.ok(id > 0);
  const ident = { elements: new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1]) };
  const inst = { mesh, inv: ident, matrix: ident };
  const hit = { t: 20, nx: 0, ny: 0, nz: 0, hit: false, inst: null };
  assert.equal(raycastColliderInstanceWasm(inst, 0, 10, 0, 0, -1, 0, hit), true);
  assert.equal(hit.hit, true);
  assert.ok(Math.abs(hit.t - 8.0) < 1e-4, `Expected t=8, got ${hit.t}`);
  assert.ok(Math.abs(hit.ny - 1.0) < 1e-4, `Expected ray-facing ny=+1, got ${hit.ny}`);

  // Also check standalone triangle raycast
  const tris = new Float32Array([
    -2, 0, -2, -2, 0, 2, 2, 0, -2,
    -2, 3, -2, -2, 3, 2, 2, 3, -2,
  ]);
  const hit2 = raycastTrianglesWasm(0, 10, 0, 0, -1, 0, 20, tris, 2);
  assert.ok(hit2 && hit2.triIndex === 1 && Math.abs(hit2.t - 7.0) < 1e-4);
});

test('SIMD128 gauntlet sleeve-cuff solver computes exact cuff matrices and inverses', () => {
  const ident = [1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1];
  const wR = [1,0,0,0, 0,1,0,0, 0,0,1,0, 0.4, 1.1, -0.2, 1];
  const wL = [1,0,0,0, 0,1,0,0, 0,0,1,0, -0.4, 1.1, -0.2, 1];
  // Use plain JS Array(16) matching Three.js Matrix4.elements (no .set method)
  const m0 = new Array(16).fill(0), mi0 = new Array(16).fill(0);
  const m1 = new Array(16).fill(0), mi1 = new Array(16).fill(0);
  assert.equal(solveGauntletCuffWasm(wR, wL, ident, m0, mi0, m1, mi1), true);
  const check0 = mulMat4Ref(m0, mi0);
  const check1 = mulMat4Ref(m1, mi1);
  for (let i = 0; i < 16; i++) {
    assert.ok(Math.abs(check0[i] - ident[i]) < 1e-5, `M0*Mi0[${i}] != I`);
    assert.ok(Math.abs(check1[i] - ident[i]) < 1e-5, `M1*Mi1[${i}] != I`);
  }
});

test('SIMD128 Texture2D DXT5 decode, alpha dilation, alpha-weighted mips, and Castano coverage mips', () => {
  // 4x4 DXT5 solid block: a0=200, a1=100, alpha idx=0 -> a=200; c0=0xF800 (red), c1=0x001F (blue), idx=0 -> red
  const dxt5 = new Uint8Array(16);
  dxt5[0] = 200; dxt5[1] = 100;
  dxt5[8] = 0x00; dxt5[9] = 0xF8;
  dxt5[10] = 0x1F; dxt5[11] = 0x00;
  const rgba = decodeTexRgba8Wasm(dxt5, 4, 4, 12, false);
  assert.ok(rgba && rgba.length === 64);
  assert.equal(rgba[0], 255);
  assert.equal(rgba[1], 0);
  assert.equal(rgba[2], 0);
  assert.equal(rgba[3], 200);

  // Alpha edge dilation: white transparent background around dark opaque center
  const img = new Uint8Array(4 * 4 * 4);
  for (let i = 0; i < 16; i++) {
    const x = i % 4, y = (i / 4) | 0;
    const opaque = x >= 1 && x <= 2 && y >= 1 && y <= 2;
    img[i * 4 + 0] = opaque ? 30 : 255;
    img[i * 4 + 1] = opaque ? 60 : 255;
    img[i * 4 + 2] = opaque ? 90 : 255;
    img[i * 4 + 3] = opaque ? 255 : 0;
  }
  assert.equal(dilateAlphaWasm(img, 4, 4, 4), true);
  assert.equal(img[0], 30, 'Transparent corner should inherit opaque neighbor RGB');

  // Alpha-weighted mipmap chain (8x8 -> 4x4 -> 2x2 -> 1x1)
  const mipSrc = new Uint8Array(8 * 8 * 4);
  for (let i = 0; i < 64; i++) {
    const pass = (i & 1) === 0;
    mipSrc[i * 4 + 0] = pass ? 200 : 10;
    mipSrc[i * 4 + 1] = pass ? 100 : 10;
    mipSrc[i * 4 + 2] = pass ? 50 : 10;
    mipSrc[i * 4 + 3] = pass ? 240 : 0;
  }
  const mips = alphaWeightedMipmapsWasm(mipSrc, 8, 8);
  assert.equal(mips.length, 4);
  assert.equal(mips[1].width, 4);
  assert.equal(mips[1].data[0], 200, 'Alpha-weighted mip must ignore 0-alpha RGB');

  // Forever Engine Castano coverage-preserving mipmap preserves ~50% pass ratio at cutoff=128
  const covMip = mipAlphaCoverageWasm(mipSrc, 8, 8, 128);
  assert.ok(covMip && covMip.width === 4 && covMip.alphaScale > 1.0);
  let passCnt = 0;
  for (let i = 0; i < 16; i++) if (covMip.data[i * 4 + 3] >= 128) passCnt++;
  assert.ok(passCnt >= 8, `Castano mip should preserve coverage, got ${passCnt}/16`);
});

test('SIMD128 Unity PBV mesh unpack, destrip, smooth/vertex normals, and shatter geometry', () => {
  // Pack 4 x 10-bit integers [0, 511, 1023, 256]
  const vals = [0, 511, 1023, 256];
  const packed = new Uint8Array(8);
  let bitPos = 0;
  for (const v of vals) {
    for (let b = 0; b < 10; b++) {
      if ((v >> b) & 1) packed[bitPos >> 3] |= 1 << (bitPos & 7);
      bitPos++;
    }
  }
  const u32 = unpackIntsWasm(packed, 4, 10);
  assert.deepEqual(Array.from(u32), vals);

  const f32 = unpackFloatsWasm(packed, 4, 10, -10.0, 20.0);
  assert.ok(Math.abs(f32[0] - (-10.0)) < 1e-4);
  assert.ok(Math.abs(f32[2] - 10.0) < 1e-4);

  const strip = new Uint16Array([0, 1, 2, 3, 3, 4]);
  const list = destripWasm(strip);
  assert.deepEqual(Array.from(list), [0, 1, 2, 2, 1, 3]);

  // Smooth normals welds coincident positions across seam
  const pos = new Float32Array([0, 0, 0,  0, 0, 0,  1, 0, 0]);
  const nrm = new Float32Array([1, 0, 0,  0, 1, 0,  0, 0, 1]);
  const sm = smoothNormalsWasm(pos, nrm, 3);
  assert.ok(Math.abs(sm[0] - Math.SQRT1_2) < 1e-4 && Math.abs(sm[1] - Math.SQRT1_2) < 1e-4);
  assert.ok(Math.abs(sm[3] - sm[0]) < 1e-5);

  // Vertex normals on single XZ quad
  const qPos = new Float32Array([0, 0, 0,  0, 0, 1,  1, 0, 0]);
  const qNrm = new Float32Array(9);
  assert.equal(computeVertexNormalsWasm(qPos, 3, null, qNrm), true);
  assert.ok(Math.abs(qNrm[1] - 1.0) < 1e-5);

  // Shatter attributes
  const sh = buildShatterAttrsWasm(qPos, 3, 0.25, 42);
  assert.ok(sh && sh.center.length === 9 && sh.vel.length === 12 && sh.axis.length === 12);
});

test('Cloth sheetFrames, stock hair spring, and Forever Engine step/camera/draw-sort kernels', () => {
  const pos = new Float32Array([0, 0, 0,  0, 1, 0,  1, 0, 0]);
  const frames = sheetFramesWasm(pos, null, 3);
  assert.ok(frames && frames.length === 27);
  // Check orthonormal basis on vertex 0
  const lenT = Math.hypot(frames[0], frames[1], frames[2]);
  const lenN = Math.hypot(frames[6], frames[7], frames[8]);
  assert.ok(Math.abs(lenT - 1) < 1e-4 && Math.abs(lenN - 1) < 1e-4);

  const hBuf = new Float32Array(28);
  const hFlags = new Int32Array(2);
  const raw = new Float32Array([0, 0, 0]);
  const root = new Float32Array([0, 1.5, 0]);
  const ident3 = new Float32Array([1,0,0, 0,1,0, 0,0,1]);
  assert.equal(stepHairSpringWasm(hBuf, hFlags, 0.016, raw, root, ident3), true);
  assert.equal(hFlags[0], 1, 'started flag set');
  root[0] = 0.25;
  assert.equal(stepHairSpringWasm(hBuf, hFlags, 0.016, raw, root, ident3), true);

  // Forever Engine FFStepSmoother + FFCameraCollision ease + 64-bit draw sort
  const stepSt = new Float32Array(8);
  assert.equal(stepSmoothUpdateWasm(stepSt, 0, 0.0, 0, true, 0.016), true);
  assert.equal(stepSmoothUpdateWasm(stepSt, 0.2, 0.25, 0, true, 0.016), true);
  assert.ok(stepSt[4] < -0.15, `Expected negative root offset absorbing +0.25 step, got ${stepSt[4]}`);
  const eased = cameraEaseFractionWasm(0.4, 1.0, 0.05, 5.0);
  assert.ok(eased > 0.4 && eased < 1.0);

  const keys = new BigUint64Array([900n, 10n, 5000n, 42n, 10n]);
  assert.equal(sortDrawKeysWasm(keys), true);
  assert.deepEqual(Array.from(keys), [10n, 10n, 42n, 900n, 5000n]);
});

test('Unified FFSnow::iceAt C++/WASM core matches GLSL two-octave noise formula 100%', () => {
  setWasmIceConfig(true, 0.65, 0.055, 0.018);
  const noise64 = getWasmNoise64Bytes();
  const noise256 = getWasmNoise256Bytes();
  assert.equal(noise64.length, 64 * 64 * 4);
  assert.equal(noise256.length, 256 * 256 * 4);
  assert.equal(isFuturePosWasm(6320, 1871), true, 'Sector V canonical bounds');
  assert.equal(isFuturePosWasm(3754, 4483), false, 'Past Peach Creek Commons');
  assert.equal(iceAtWasm(500, 500), false, 'Future Tutorial corridor must stay unfrozen');

  const sample64 = (u, v) => {
    const x = u * 64 - 0.5, z = v * 64 - 0.5;
    const ix = Math.floor(x), iz = Math.floor(z), fx = x - ix, fz = z - iz;
    const at = (a, b) => noise64[4 * (((a % 64 + 64) % 64) + 64 * ((b % 64 + 64) % 64))];
    return ((1 - fz) * ((1 - fx) * at(ix, iz) + fx * at(ix + 1, iz))
      + fz * ((1 - fx) * at(ix, iz + 1) + fx * at(ix + 1, iz + 1))) / 255;
  };

  let matches = 0, iceHits = 0;
  for (let z = 3500; z <= 3700; z += 10) {
    for (let x = 3500; x <= 3700; x += 10) {
      const u = x * 0.018, v = z * 0.018;
      const glslIce = 0.75 * sample64(u, v) + 0.25 * sample64(u * 4.3 + 0.21, v * 4.3 + 0.21) >= 1 - 0.65;
      const wasmIce = iceAtWasm(x, z);
      assert.equal(wasmIce, glslIce, `Mismatch at (${x}, ${z})`);
      matches++;
      if (wasmIce) iceHits++;
    }
  }
  assert.equal(matches, 441);
  assert.ok(iceHits > 100 && iceHits < 400, `Expected natural ice patches, got ${iceHits}/441`);

  const flakes = new Float32Array([0, -8.9, 0,  1, 2.0, 1]);
  assert.equal(stepSnowfallWasm(flakes, 0.2), true);
  assert.ok(flakes[1] > 8.0, 'Snowflake wrapped cleanly at y < -9');
  const prints = new Float32Array([0, 0, 0, 1.0,  1, 1, 0, 0.01]);
  assert.equal(stepFootprintsWasm(prints, 0.6), true);
  assert.ok(prints[3] < 1.0 && prints[3] > 0.9);
  assert.equal(prints[7], 0.0);
});

test('9-mode single-canvas GPU UI compiles GLSL 300 es shaders and batches combat popups + zero-copy draws', async () => {
  globalThis.OffscreenCanvas = class {
    constructor(w, h) { this.width = w; this.height = h; }
    getContext() {
      return {
        font: '', textAlign: '', textBaseline: '', fillStyle: '', strokeStyle: '', lineWidth: 1, lineJoin: '',
        measureText: t => ({ width: t.length * 7 }),
        clearRect: () => {}, fillText: () => {}, strokeText: () => {},
        getImageData: (_x, _y, w, h) => ({ data: new Uint8ClampedArray(w * h * 4) }),
      };
    }
  };
  const { renderer, log } = makeMockWebGL2();
  assert.equal(attachWasmRenderer(renderer), true);
  assert.equal(log.shaderSources.length, 2, 'Should compile 1 vertex + 1 fragment shader');
  assert.ok(log.shaderSources[0].includes('#version 300 es'));
  assert.ok(log.shaderSources[1].includes('boxShadow') && log.shaderSources[1].includes('sdfCover'));

  const wasmExports = await initWasmEngine();
  wasmExports.ffr_ui_begin(1920, 1080, 1);
  wasmExports.ffr_ui_box_shadow(10, 10, 220, 44, 10, 0, 4, 1, 8, 0x00000099, 0);
  wasmExports.ffr_ui_rect(10, 10, 220, 44, 10, 10, 10, 10, 0x051A28EE, 1.5, 0x39D6FFFF);
  wasmExports.ffr_ui_stripes(18, 42, 200, 6, 3, 0.7854, 12, 6, 0x63F2CE88);
  wasmExports.ffr_ui_spinner(196, 18, 18, 3, 0x39D6FF44, 0x63F2CEFF);
  wasmExports.ffr_ui_hit_marker(960, 540, 12, 8, 2.5, 0xFFAE22FF, 20, 0xFF7700AA);
  const draws = wasmExports.ffr_ui_flush();
  assert.equal(draws, 1, 'All white-tex UI modes incl. hit marker batch into 1 draw call');
  assert.equal(log.bufferSubDataCalls, 1);
  assert.equal(log.drawElementsCalls, 1);

  // Test GPU combat float numbers + hit markers through renderWasmGpuUi(renderer, camera)
  const fakeCam = {
    near: 0.1,
    matrixWorldInverse: { elements: new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,-10,1]) },
    projectionMatrix: { elements: new Float32Array([1,0,0,0, 0,1,0,0, 0,0,-1,-1, 0,0,-0.2,0]) },
  };
  assert.equal(pushGpuFloatNum({ ownerType: 1, point: out => { out.x = 0; out.y = 1; out.z = 0; return true; } }, 7, 342), true);
  assert.equal(pushGpuHitMark({ x: 0, y: 1, z: 0 }, true), true);
  renderWasmGpuUi(renderer, fakeCam);
  assert.ok(log.drawElementsCalls >= 2, 'GPU combat popups + hit marker rendered in single-canvas pass');
});

test('Bulk-memory linear span copy matches reference slice copies', () => {
  const src = new Uint8Array(4096);
  for (let i = 0; i < src.length; i++) src[i] = (i * 37 + 13) & 0xff;
  const dst = new Uint8Array(1024);
  const spans = [
    { dstOffset: 0, srcOffset: 100, byteLength: 256 },
    { dstOffset: 256, srcOffset: 1024, byteLength: 512 },
    { dstOffset: 768, srcOffset: 3000, byteLength: 256 },
  ];
  const copied = copyBulkSpansWasm(dst, src, spans);
  assert.equal(copied, 1024);
  assert.deepEqual(dst.subarray(0, 256), src.subarray(100, 356));
  assert.deepEqual(dst.subarray(256, 768), src.subarray(1024, 1536));
  assert.deepEqual(dst.subarray(768, 1024), src.subarray(3000, 3256));
});

test('Direct C++20 WebGL2 HAL Post-Process (Bloom/Kawase/Grading/Flare) & World Labels', () => {
  const { renderer, log } = makeMockWebGL2();
  const fakeTex = {};
  renderer.properties = { get: () => ({ __webglTexture: { id: 99 } }) };
  assert.equal(attachWasmRenderer(renderer), true);
  assert.equal(initPostWasm(), true);
  const draws = renderPostWasm(renderer, fakeTex, 1280, 720, {
    filter: [1, 1, 1], glowGain: 1.5, blurIters: 4,
    grade: { bri: 1.0, sat: 1.05, con: 1.0, vig: 0.1 },
    flare: { x: 0.2, y: 0.3, intensity: 0.4, aspect: 16 / 9 },
  });
  assert.equal(draws, 6, '1 downsample + 4 Kawase blurs + 1 final composite');

  const vp = new Float32Array([1,0,0,0, 0,1,0,0, 0,0,-1,-1, 0,0,-0.2,0]);
  const anchors = new Float32Array([0, 0, -5, 1.0,  0, 0, 5, 1.0]);
  const out = new Float32Array(8);
  const vis = projectWorldLabelsWasm(vp, 1280, 720, 0.1, anchors, 2, 10, 48, out);
  assert.equal(vis, 1, 'Only front-of-camera anchor should be visible');
  assert.equal(out[0], 640);
  assert.equal(out[1], 360);
  assert.equal(out[3], 1);
  assert.equal(out[7], 0);
});

test('SIMD128 animation quat unpack, rot eval, pose blend, prop batch & SOA particles', () => {
  // Pack 2 identity-ish quats (omitted=3, positive, 0,0,0 -> 0,0,0,1)
  const packed = new Uint8Array(16);
  const packQuat = (bits, qIdx) => {
    const bitBase = qIdx * 32;
    const write = (off, width, val) => {
      for (let b = 0; b < width; b++) {
        if ((val >> b) & 1) packed[(bitBase + off + b) >> 3] |= 1 << ((bitBase + off + b) & 7);
      }
    };
    write(0, 3, bits.hdr);
    write(3, 9, bits.c0);
    write(12, 10, bits.c1);
    write(22, 10, bits.c2);
  };
  packQuat({ hdr: 3, c0: 255, c1: 511, c2: 511 }, 0);
  packQuat({ hdr: 3, c0: 255, c1: 511, c2: 511 }, 1);
  const quats = unpackQuatsWasm(packed, 2);
  assert.ok(quats && quats.length === 8);
  assert.ok(Math.abs(quats[3] - 1.0) < 0.01);

  const times = new Float32Array([0, 1]);
  const qData = new Float32Array([0, 0, 0, 1,  0, 0.70710678, 0, 0.70710678]);
  const outQ = new Float32Array(4);
  assert.equal(evalRotBatchWasm(times, qData, new Uint32Array([0]), new Uint32Array([2]), 0.5, outQ), true);
  assert.ok(Math.abs(outQ[1] - Math.sin(Math.PI / 8)) < 1e-3);

  const blendOut = new Float32Array(4);
  assert.equal(blendQuatsWasm(new Float32Array([0,0,0,1]), new Float32Array([0,0.70710678,0,0.70710678]), 0.5, null, blendOut), true);
  assert.ok(Math.abs(Math.hypot(blendOut[0], blendOut[1], blendOut[2], blendOut[3]) - 1) < 1e-4);

  const base = new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 5,0,0,1]);
  const anim = new Float32Array([1,0,0,0, 0,1,0,0, 0,0,1,0, 2,3,4,1]);
  const outM = new Float32Array(16);
  assert.equal(batchPropMatricesWasm(1, base, anim, outM), true);
  assert.ok(Math.abs(outM[12] - 7) < 1e-5 && Math.abs(outM[13] - 3) < 1e-5);

  const pos = new Float32Array(8 * 3), vel = new Float32Array(8 * 3);
  const age = new Float32Array(8), life = new Float32Array(8).fill(2.0);
  const sz = new Float32Array(8).fill(1.0), rot = new Float32Array(8), avel = new Float32Array(8).fill(1.0);
  const mask = new Uint8Array(8);
  vel[1] = 5.0;
  const alive = stepParticlesWasm(8, 0.1, 0, -9.8, 0, 1.0, 0, pos, vel, age, life, sz, rot, avel, mask);
  assert.equal(alive, 8);
  assert.ok(pos[1] > 0.3 && rot[0] > 0.09);
});

test('Retained GPU UI tree hit-testing, wheel scroll & 6-level December cursor resolver', () => {
  uiTreeResetWasm();
  uiNodeUpsertWasm(10, 0, 2, 100, 200, 60, 40, 6, 0x102030EE, 0x39D6FFFF, 1.5, 5, 3);
  uiNodeSetStateWasm(10, true, 0.5, 0.25, 0x63F2CEFF, 1);
  assert.equal(uiPointerEventWasm(0, 120, 215, 0), 10);
  assert.equal(uiHoveredNodeWasm(), 10);
  // Hovered interactive C++ UI node auto-resolves cursor to CLICK (1) even with stateBits=0
  assert.equal(resolveCursorWasm(0), 1);
  // Rotation (bit 0) overrides Drag (bit 1) > Inspect (bit 2) > PointerLock (bit 3) > Click (bit 4) > Text (bit 5)
  assert.equal(resolveCursorWasm(1 | 2 | 4 | 8 | 16), 4);
  assert.equal(resolveCursorWasm(2 | 4 | 16), 2);
  assert.equal(resolveCursorWasm(4 | 16), 3);
  assert.equal(resolveCursorWasm(8 | 16), 5);
  assert.equal(uiPointerEventWasm(0, 5, 5, 0), 0);
  assert.equal(resolveCursorWasm(0), 0);
  assert.equal(resolveCursorWasm(32), 6);
  uiTreeResetWasm();
});

test('Zero-GC C++20 SIMD128 packet crypto & ring-buffer PacketReader', () => {
  const key = netCreateKeyWasm(987654321n, 104, 1);
  assert.equal(typeof key, 'bigint');
  const raw = new Uint8Array(64);
  for (let i = 0; i < raw.length; i++) raw[i] = (i * 19 + 5) & 0xff;
  const enc = new Uint8Array(raw);
  assert.equal(netEncryptWasm(enc, key), true);
  assert.notDeepEqual(enc, raw);
  assert.equal(netDecryptWasm(enc, key), true);
  assert.deepEqual(enc, raw);

  // Build framed packet: 4-byte LE frameLen + encrypted(4-byte LE pktId + payload)
  const payload = new Uint8Array([1, 2, 3, 4, 5, 6, 7, 8]);
  const body = new Uint8Array(4 + payload.length);
  new DataView(body.buffer).setUint32(0, 0x310000AD, true);
  body.set(payload, 4);
  netEncryptWasm(body, key);
  const frame = new Uint8Array(4 + body.length);
  new DataView(frame.buffer).setUint32(0, body.length, true);
  frame.set(body, 4);

  netRxResetWasm(1);
  // Fragmented push across 2 chunks
  netRxPushWasm(1, frame.subarray(0, 5));
  assert.equal(netRxNextWasm(1, key), null);
  netRxPushWasm(1, frame.subarray(5));
  const pkt = netRxNextWasm(1, key);
  assert.ok(pkt && pkt.type === 0x310000AD);
  assert.deepEqual(pkt.body, payload);
});

test('C++20 World hover picker, Mission/Quest rules, Inventory rules & Combat HitFeel/Knockdown', () => {
  const fakeWorld = {
    npcs: { npcs: new Map([[42, { id: 42, npcNumber: 100, team: 2, radius: 0.7, height: 2.0, hp: 100, maxHp: 100, group: { position: { x: 0, y: 0, z: -6 } } }]]) },
    remotes: { players: new Map() },
  };
  assert.equal(syncWorldEntitiesWasm(fakeWorld), 1);
  const hit = pickHoverEntityWasm(0, 1.0, 0, 0, 0, -1, 30);
  assert.ok(hit && hit.id === 42 && hit.kind === 0 && hit.dist > 4 && hit.dist < 7);

  missionsResetWasm();
  missionsRegisterTaskWasm(101, 10, 0, 0, 0, 1, 36, 0, 0, 0, 500, 500);
  assert.equal(missionCheckStartWasm(101, 5, 1, 0n, 0), 0, 'CanStart = 0');
  assert.equal(missionNpcSymbolWasm(500, 5, 1, 0n, 0), 1, 'YellowExclaim = 1');
  missionsSetActiveSlotWasm(0, 101, 10, 0, 0, 0, 0, 0, 0, false);
  assert.equal(missionCheckCompleteWasm(101), 3, 'CanComplete = 3');
  assert.equal(missionNpcSymbolWasm(500, 5, 1, 0n, 1), 2, 'YellowQuestion = 2');
  missionsSetCompletedWasm(10, true);
  assert.equal(missionCheckStartWasm(101, 5, 1, 0n, 0), 5, 'AlreadyComplete = 5');

  assert.equal(canEquipWasm(0, 5, 0, 0, 10, 1, 1), true);
  assert.equal(canEquipWasm(0, 15, 0, 0, 10, 1, 1), false);
  assert.equal(quickSlotAllowedWasm(10, 84, true), true, 'December quickslot vehicle allowed');
  assert.equal(quickSlotAllowedWasm(10, 84, false), false);
  const rat = itemRatingsWasm(90, 90, 90, 10); // enchant lvl 9 -> 2x
  assert.ok(rat && Math.abs(rat.point - 180) < 1e-3);
  assert.ok(calcMaxHpWasm(12, 200, 50) > 1000);

  const rec = new Float32Array([16, 7, 6,  0, 0, 0,  0, 0, 0]);
  assert.equal(combatRecoilStepWasm(rec, 0.016, 210, 18), true);
  assert.ok(rec[3] > 0, 'Spring recoil stepped toward catchShot pitch=16');
  const kd = new Float32Array([1.0, 0, 1, 0, 0, 0.4, 3.0, 0, 0, 0]);
  const disp = new Float32Array(3);
  assert.equal(combatKnockdownStepWasm(kd, 0.05, true, disp), true);
  assert.ok(disp[0] > 0, 'Quadratic knockdown shove displaced X');
  const curP = new Float32Array([0,0,0, 10,0,0]), dstP = new Float32Array([10,0,0, 20,0,0]);
  const curY = new Float32Array([0, 0]), dstY = new Float32Array([1.5, 1.5]), spd = new Float32Array([5, 5]);
  assert.equal(combatLerpNpcsWasm(2, 0.1, curP, dstP, curY, dstY, spd), true);
  assert.ok(curP[0] > 0.4 && curY[0] > 0.3);
});

test('C++20 Exact EDT SDF Generator (ffr_tex_alpha_to_sdf) & Packed Icon Blob (FFIB1) FNV-1a Lookup', () => {
  // 1. Test exact 2-pass Felzenszwalb-Huttenlocher EDT on a 16x16 filled square glyph
  const w = 16, h = 16;
  const rgba = new Uint8Array(w * h * 4);
  for (let y = 5; y <= 10; y++) {
    for (let x = 5; x <= 10; x++) {
      const i = (y * w + x) * 4;
      rgba[i] = rgba[i + 1] = rgba[i + 2] = rgba[i + 3] = 255;
    }
  }
  const sdf = alphaToSdfWasm(rgba, w, h, 6.0);
  assert.ok(sdf && sdf.length === w * h * 4);
  const centerVal = sdf[(7 * w + 7) * 4];
  const cornerVal = sdf[0];
  assert.ok(centerVal > 160, `Interior SDF must be > 160, got ${centerVal}`);
  assert.ok(cornerVal < 40, `Exterior corner SDF must be < 40, got ${cornerVal}`);

  // 2. Verify real packed-icons.ffib binary blob lookup via C++20 ffr_blob_lookup
  const repoDir = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
  const blobPath = path.join(repoDir, 'game', 'december', 'packed-icons.ffib');
  assert.ok(fs.existsSync(blobPath), 'packed-icons.ffib must exist');
  const raw = new Uint8Array(fs.readFileSync(blobPath));
  const dv = new DataView(raw.buffer, raw.byteOffset, raw.byteLength);
  assert.equal(String.fromCharCode(raw[0], raw[1], raw[2], raw[3]), 'FFIB');
  assert.equal(dv.getUint32(4, true), 1);
  const count = dv.getUint32(8, true);
  assert.ok(count >= 120, `Expected >=120 packed icons/textures, got ${count}`);
  const dir = raw.subarray(16, 16 + count * 16);
  const hitFx = blobLookupWasm(dir, count, 'overlays/custom/textures/sweeper-scissors.png');
  const hitCur = blobLookupWasm(dir, count, 'december/cursor/normal.png');
  const hitMiss = blobLookupWasm(dir, count, 'does/not/exist.png');
  assert.ok(hitFx >= 0, 'Must find sweeper-scissors.png in FFIB1 via WASM');
  assert.ok(hitCur >= 0, 'Must find december/cursor/normal.png in FFIB1 via WASM');
  assert.equal(hitMiss, -1, 'Unknown path must return -1');
});

test('December Player Store WASM state machine (stall-state) parity', () => {
  assert.equal(stallResetWasm(0, 17, 5), true);
  assert.equal(stallFirstFreeShelfWasm(), 0);
  assert.equal(stallHighestShelfWasm(), 0);
  assert.equal(stallAddRowWasm(0, 3, 0, 730, 9, 0, 250000, 0), true);
  assert.equal(stallAddRowWasm(2, 5, 7, 190, 4, 0, 40000, 0), true);
  assert.equal(stallFirstFreeShelfWasm(), 1);
  assert.equal(stallHighestShelfWasm(), 3);
  // Non-stackable weapon in bag slot 3 is fully staged -> 0 remaining
  assert.equal(stallBagRemainingWasm(3, 9, false), 0);
  // Stackable potion in bag slot 5 (10 in bag, 4 staged) -> 6 remaining
  assert.equal(stallBagRemainingWasm(5, 10, true), 6);
  // Unstaged bag slot 8 -> unchanged
  assert.equal(stallBagRemainingWasm(8, 12, true), 12);
  // Sold slot threshold parity (listSlot >= 100)
  assert.equal(stallIsSoldSlotWasm(4), false);
  assert.equal(stallIsSoldSlotWasm(100), true);
  assert.equal(stallAddSoldWasm(100, 0, 730, 9, 0, 250000, 0), 1);
  assert.deepEqual(stallCountsWasm(), { rows: 2, sold: 1 });
  assert.equal(stallRemoveRowWasm(0), true);
  assert.equal(stallFirstFreeShelfWasm(), 0);
  assert.deepEqual(stallCountsWasm(), { rows: 1, sold: 1 });
});

test('All 15 December C++20 WASM game-logic modules (ffr_data_modules.cpp) pass end-to-end', () => {
  const sum = wasmDataModules.summary();
  assert.equal(sum.count, 15, 'All 15 December WASM logic modules must be active');
  assert.equal(sum.mask, 0x7FFF);

  // 1. avatar-recipe / itemfit
  wasmDataModules.itemFit.reset();
  assert.equal(wasmDataModules.itemFit.put(0, 730, 1, [0.02, -0.01, 0.04], [0, 0, 0], 1.05, 0.085, 0, 3), true);
  const fit = wasmDataModules.itemFit.get(0, 730, 1);
  assert.ok(fit && Math.abs(fit.scale - 1.05) < 1e-4 && Math.abs(fit.cuffRad - 0.085) < 1e-4 && fit.flags === 3);
  assert.equal(wasmDataModules.itemFit.count(), 1);

  // 2. item-data, 3. npc-data, 4. nano-data
  wasmDataModules.itemCatalog.reset();
  assert.equal(wasmDataModules.itemCatalog.put(0, 730, 36, 5, 1, 0, 5000, 180, 140, 0, 1), true);
  const it = wasmDataModules.itemCatalog.get(0, 730);
  assert.ok(it && it.reqLv === 36 && it.rarity === 5 && it.pointDmg === 180);

  wasmDataModules.npcCatalog.reset();
  assert.equal(wasmDataModules.npcCatalog.put(11, 20, 4200, 900, 320, 560, 2, 1), true);
  const npc = wasmDataModules.npcCatalog.get(11);
  assert.ok(npc && npc.level === 20 && npc.maxHp === 4200);

  wasmDataModules.nanoCatalog.reset();
  assert.equal(wasmDataModules.nanoCatalog.put(42, 0, [1011, 1012, 1013], [45, 72, 18], 1), true);
  const nano = wasmDataModules.nanoCatalog.get(42);
  assert.ok(nano && nano.tunes[0] === 1011 && nano.skills[2] === 18);

  // 5. enchant & 6. dismantle
  const enc = wasmDataModules.enchant.eval(7, 36, 4, true, true);
  assert.ok(enc && enc.nextStage === 8 && enc.successPct === 55 && enc.breakRiskPct === 0 && enc.ratingMult > 1.8);
  const dis = wasmDataModules.dismantle.eval(0, 36, 4, 8);
  assert.ok(dis && dis.eligible === true && dis.minShards >= 10 && dis.bonusTaro > 0);
  assert.equal(wasmDataModules.dismantle.eval(7, 1, 1, 0).eligible, false);

  // 7. collection & 8. monstercard-data
  wasmDataModules.collection.reset();
  wasmDataModules.collection.addSet(1, 3, 4, 3, 5, 60);
  wasmDataModules.collection.setProgress(1, 3);
  assert.deepEqual(wasmDataModules.collection.totals(), { completedSets: 1, point: 4, group: 3, defense: 5, hp: 60 });

  wasmDataModules.cards.reset();
  wasmDataModules.cards.put(1, 50, 50, true, 2, 1, 3, 25);
  wasmDataModules.cards.put(2, 50, 12, false, 2, 1, 3, 25);
  assert.deepEqual(wasmDataModules.cards.totals(), { total: 2, unlocked: 1, point: 2, group: 1, defense: 3, hp: 25 });

  // 9. inventory (60-slot bag capacity + lock/store masks)
  wasmDataModules.inventory.reset(10);
  assert.equal(wasmDataModules.inventory.isBagSlotOpen(59), true);
  assert.equal(wasmDataModules.inventory.isBagSlotOpen(60), false);
  wasmDataModules.inventory.setLockMask(1n << 2n, 1n << 5n);
  assert.equal(wasmDataModules.inventory.isSlotLocked(2), true);
  assert.equal(wasmDataModules.inventory.isSlotLocked(5), true);
  assert.equal(wasmDataModules.inventory.isSlotLocked(6), false);
  assert.equal(wasmDataModules.inventory.firstFreeSlot(0b1011n), 2);

  // 10. worldname & zonelevels, 11. transport-data & warp-data, 12. cutscene-data
  wasmDataModules.zones.reset();
  wasmDataModules.zones.put(10, 3000, 2600, 3400, 3000, 1, 8, 1);
  wasmDataModules.zones.put(11, 3120, 2700, 3220, 2820, 4, 6, 3);
  const z = wasmDataModules.zones.resolve(3171, 2759);
  assert.ok(z && z.zoneId === 11 && z.minLv === 4 && z.maxLv === 6, 'Must pick tightest enclosing sub-zone');

  wasmDataModules.transport.reset();
  wasmDataModules.transport.put(7, 1, 1, 4, 500, 8, 1);
  assert.equal(wasmDataModules.transport.canUse(7, 10, 1000, 0n), -2, 'Destination locked');
  assert.equal(wasmDataModules.transport.canUse(7, 4, 1000, 1n << 4n), -3, 'Level too low');
  assert.equal(wasmDataModules.transport.canUse(7, 10, 200, 1n << 4n), -4, 'Not enough Taros');
  assert.equal(wasmDataModules.transport.canUse(7, 10, 1000, 1n << 4n), 1, 'Route eligible');

  wasmDataModules.cutscene.reset();
  wasmDataModules.cutscene.begin(99, 2.0);
  assert.equal(wasmDataModules.cutscene.step(0.5), 250);
  assert.equal(wasmDataModules.cutscene.step(2.0), -1);
});
