// FusionFall Reborn Open-Source Hybrid C++20/WASM Engine Host Bridge (v1.1)
//
// Connects the compiled clean-room SIMD128 WebAssembly core (game/engine/ffr-core.wasm)
// to the Three.js / WebGL2 client with:
//   - Full portable Zero-Copy WebGL2 HAL ("g" imports) using integer handle free-lists
//     and memory.buffer srcOffset uploads (zero per-frame JS TypedArray allocations)
//   - Single-canvas 9-mode analytical GPU UI compositor (sharing the 3D WebGL2 context)
//     rendering combat floating damage numbers, hit markers, toasts, and F3 telemetry
//   - OffscreenCanvas hybrid font/glyph atlas (zero FreeType bloat in WASM)
//   - SIMD128 accelerators for:
//       * Skeletal skinning palette updates (Skeleton.prototype.update)
//       * Persistent indexed collision mesh cache & raycasting (rayInstance / cameraClip)
//       * Frustum sphere/AABB culling
//       * Gauntlet forearm sleeve-cuff matrix solver (ffCuffM0/Mi0/M1/Mi1)
//       * Texture2D DXT1/3/5 + uncompressed decode, alpha edge dilation, alpha-weighted mipmaps
//       * Unity PackedBitVector mesh unpack, destrip, smooth normals, vertex normals, shatter, prop batch
//       * Cloth Hair PBD solver, zero-alloc sheetFrames, stock hair spring physics
//       * Unified FFSnow::iceAt + snowfall particles + footprints + bulk FFG1/FFP1 spans
//   - Open modding API on window.FFWasm so community mods stay plain JS with zero recompile

const WASM_URL = new URL('../engine/ffr-core.wasm', import.meta.url);
const textDecoder = new TextDecoder('utf-8');

class HandleTable {
  constructor() {
    this.items = [null];
    this.free = [];
  }
  add(obj) {
    if (obj == null) return 0;
    const id = this.free.length ? this.free.pop() : this.items.length;
    this.items[id] = obj;
    return id;
  }
  get(id) {
    return id ? this.items[id] : null;
  }
  remove(id) {
    if (!id) return;
    this.items[id] = null;
    this.free.push(id);
  }
  clear() {
    this.items.length = 1;
    this.free.length = 0;
  }
}

// Dynamic OffscreenCanvas 2D shelf-packed glyph/label atlas uploaded via WebGL2
class GpuTextAtlas {
  constructor(gl, handles, width = 1024, height = 512) {
    this.gl = gl;
    this.handles = handles;
    this.width = width;
    this.height = height;
    this.cursorX = 2;
    this.cursorY = 2;
    this.rowH = 0;
    this.cache = new Map();

    const tex = gl.createTexture();
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, tex);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA8, width, height, 0, gl.RGBA, gl.UNSIGNED_BYTE, null);
    this.tex = tex;
    this.texHandle = handles.add(tex);

    // Dedicated linear SDF texture populated by exact C++20 WASM EDT (ffr_tex_alpha_to_sdf)
    // Rendered with Mode 2 (4-tap rotated-grid supersampled stem-darkened SDF + outline) & Mode 3 (analytical erf1 drop-shadow)!
    const sdfTex = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, sdfTex);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA8, width, height, 0, gl.RGBA, gl.UNSIGNED_BYTE, null);
    this.sdfTex = sdfTex;
    this.sdfTexHandle = handles.add(sdfTex);
    this.sdfCursorX = 2;
    this.sdfCursorY = 2;
    this.sdfRowH = 0;
    this.sdfCache = new Map();

    // Dedicated NEAREST-filtered atlas for pixel-exact FusionFall bitmap fonts (JefferiesPX10)
    const pixelTex = gl.createTexture();
    gl.bindTexture(gl.TEXTURE_2D, pixelTex);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.NEAREST);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.NEAREST);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA8, width, height, 0, gl.RGBA, gl.UNSIGNED_BYTE, null);
    this.pixelTex = pixelTex;
    this.pixelTexHandle = handles.add(pixelTex);
    this.pxCursorX = 2;
    this.pxCursorY = 2;
    this.pxRowH = 0;
    this.pxCache = new Map();

    this.canvas = typeof OffscreenCanvas !== 'undefined'
      ? new OffscreenCanvas(1024, 160)
      : Object.assign(document.createElement('canvas'), { width: 1024, height: 160 });
    this.ctx = this.canvas.getContext('2d', { willReadFrequently: true });
  }

  reset() {
    this.cursorX = 2;
    this.cursorY = 2;
    this.rowH = 0;
    this.cache.clear();
  }

  resetSdf() {
    this.sdfCursorX = 2;
    this.sdfCursorY = 2;
    this.sdfRowH = 0;
    this.sdfCache.clear();
  }

  getSdfRun(text, fontPx = 14, bold = false, dpr = 1, family = '"Segoe UI", "ChaletBook", sans-serif') {
    if (!ready || !wasmExports?.ffr_tex_alpha_to_sdf) return null;
    const scale = Math.max(1.5, Math.min(3, Math.round(dpr * 2) / 2));
    const key = `sdf|${scale}|${bold ? 1 : 0}|${fontPx}|${family}|${text}`;
    const existing = this.sdfCache.get(key);
    if (existing) return existing;

    const ctx = this.ctx;
    const px = Math.max(12, Math.round(fontPx * scale));
    const fontStr = `${bold ? '800 ' : '600 '}${px}px ${family}`;
    ctx.font = fontStr;
    const m = ctx.measureText(text);
    const spread = Math.max(5, Math.min(10, Math.round(5 * scale)));
    const pad = spread + 3;
    const w = Math.min(this.width - 4, Math.max(8, Math.ceil(m.width) + pad * 2));
    const h = Math.min(160, Math.max(px + pad * 2, Math.ceil(px * 1.38) + pad * 2));
    if (w * h > 1024 * 192) return null;

    if (this.sdfCursorX + w + 2 > this.width) {
      this.sdfCursorX = 2;
      this.sdfCursorY += this.sdfRowH + 2;
      this.sdfRowH = 0;
    }
    if (this.sdfCursorY + h + 2 > this.height) {
      this.resetSdf();
    }

    if (this.canvas.width < w) this.canvas.width = w;
    if (this.canvas.height < h) this.canvas.height = h;
    ctx.clearRect(0, 0, w, h);
    ctx.font = fontStr;
    ctx.textAlign = 'left';
    ctx.textBaseline = 'middle';
    ctx.fillStyle = '#ffffff';
    ctx.fillText(text, pad, h * 0.52);

    const img = ctx.getImageData(0, 0, w, h);
    const sdfBytes = alphaToSdfWasm(img.data, w, h, spread);
    if (!sdfBytes) return null;

    const gl = this.gl;
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, this.sdfTex);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
    gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, 0);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 0);
    gl.texSubImage2D(gl.TEXTURE_2D, 0, this.sdfCursorX, this.sdfCursorY, w, h, gl.RGBA, gl.UNSIGNED_BYTE, sdfBytes);

    const entry = {
      isSdf: true,
      texHandle: this.sdfTexHandle,
      u0: this.sdfCursorX / this.width,
      v0: this.sdfCursorY / this.height,
      u1: (this.sdfCursorX + w) / this.width,
      v1: (this.sdfCursorY + h) / this.height,
      w: w / scale,
      h: h / scale,
      pad: pad / scale,
    };
    this.sdfCursorX += w + 2;
    if (h > this.sdfRowH) this.sdfRowH = h;
    this.sdfCache.set(key, entry);
    return entry;
  }

  getRun(text, fontPx = 13, bold = false, dpr = 1, strokePx = 0, family = '"Segoe UI", "ChaletBook", sans-serif') {
    const scale = Math.max(1, Math.min(3, Math.round(dpr * 2) / 2));
    const sp = strokePx > 0 ? Math.round(strokePx * 2) / 2 : 0;
    const key = `${scale}|${bold ? 1 : 0}|${fontPx}|${sp}|${family}|${text}`;
    const existing = this.cache.get(key);
    if (existing) return existing;

    const ctx = this.ctx;
    const px = Math.max(8, Math.round(fontPx * scale));
    const fontStr = `${bold ? '800 ' : '400 '}${px}px ${family}`;
    ctx.font = fontStr;
    const m = ctx.measureText(text);
    const pad = Math.ceil((3 + sp) * scale);
    const w = Math.min(this.width - 4, Math.max(4, Math.ceil(m.width) + pad * 2));
    const h = Math.min(160, Math.max(px + pad * 2, Math.ceil(px * 1.4) + pad));

    if (this.cursorX + w + 2 > this.width) {
      this.cursorX = 2;
      this.cursorY += this.rowH + 2;
      this.rowH = 0;
    }
    if (this.cursorY + h + 2 > this.height) {
      this.reset();
    }

    if (this.canvas.width < w) this.canvas.width = w;
    if (this.canvas.height < h) this.canvas.height = h;
    ctx.clearRect(0, 0, w, h);
    ctx.font = fontStr;
    ctx.textAlign = 'left';
    ctx.textBaseline = 'middle';
    if (sp > 0) {
      ctx.lineJoin = 'round';
      ctx.lineWidth = Math.max(2, sp * scale * 2);
      ctx.strokeStyle = 'rgba(0,0,0,0.92)';
      ctx.strokeText(text, pad, h * 0.52);
    }
    ctx.fillStyle = '#ffffff';
    ctx.fillText(text, pad, h * 0.52);

    const img = ctx.getImageData(0, 0, w, h);
    const gl = this.gl;
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, this.tex);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
    gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, 0);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 1);
    gl.texSubImage2D(gl.TEXTURE_2D, 0, this.cursorX, this.cursorY, w, h, gl.RGBA, gl.UNSIGNED_BYTE, img.data);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 0);

    const entry = {
      texHandle: this.texHandle,
      u0: this.cursorX / this.width,
      v0: this.cursorY / this.height,
      u1: (this.cursorX + w) / this.width,
      v1: (this.cursorY + h) / this.height,
      w: w / scale,
      h: h / scale,
      padX: pad / scale,
    };
    this.cursorX += w + 2;
    if (h > this.rowH) this.rowH = h;
    this.cache.set(key, entry);
    return entry;
  }

  resetPixel() {
    this.pxCursorX = 2;
    this.pxCursorY = 2;
    this.pxRowH = 0;
    this.pxCache.clear();
  }

  getPixelRun(text, fontPx = 10, dpr = 1, family = '"Jefferies", sans-serif') {
    const clean = String(text || '').replace(/\s+/g, ' ');
    if (!clean) return null;
    const scale = Math.max(1, Math.min(3, Math.round(dpr)));
    const key = `px|${scale}|${fontPx}|${family}|${clean}`;
    const existing = this.pxCache.get(key);
    if (existing) return existing;

    const ctx = this.ctx;
    const px = Math.max(8, Math.round(fontPx * scale));
    const fontStr = `400 ${px}px ${family}`;
    ctx.font = fontStr;
    const m = ctx.measureText(clean);
    const asc = Math.ceil(m.fontBoundingBoxAscent || px * 0.8);
    const desc = Math.ceil(m.fontBoundingBoxDescent || px * 0.2);
    const padX = 2 * scale;
    const padY = 1 * scale;
    const w = Math.min(this.width - 4, Math.max(4, Math.ceil(m.width) + padX * 2));
    const h = Math.min(160, Math.max(px + padY * 2, asc + desc + padY * 2));

    if (this.pxCursorX + w + 2 > this.width) {
      this.pxCursorX = 2;
      this.pxCursorY += this.pxRowH + 2;
      this.pxRowH = 0;
    }
    if (this.pxCursorY + h + 2 > this.height) {
      this.resetPixel();
    }

    if (this.canvas.width < w) this.canvas.width = w;
    if (this.canvas.height < h) this.canvas.height = h;
    ctx.clearRect(0, 0, w, h);
    ctx.font = fontStr;
    ctx.textAlign = 'left';
    ctx.textBaseline = 'alphabetic';
    // Draw dark-on-light (#000) so Windows DirectWrite does NOT apply light-on-dark stem thickening;
    // Mode 0 alphaMask=1 samples ONLY texture alpha (c.a) and applies vCol tint cleanly!
    ctx.fillStyle = '#000000';
    ctx.fillText(clean, padX, padY + asc);

    const img = ctx.getImageData(0, 0, w, h);
    const gl = this.gl;
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, this.pixelTex);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
    gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, 0);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 0);
    gl.texSubImage2D(gl.TEXTURE_2D, 0, this.pxCursorX, this.pxCursorY, w, h, gl.RGBA, gl.UNSIGNED_BYTE, img.data);

    const entry = {
      texHandle: this.pixelTexHandle,
      u0: this.pxCursorX / this.width,
      v0: this.pxCursorY / this.height,
      u1: (this.pxCursorX + w) / this.width,
      v1: (this.pxCursorY + h) / this.height,
      w: w / scale,
      h: h / scale,
      padX: padX / scale,
      padY: padY / scale,
      ascent: asc / scale,
      descent: desc / scale,
    };
    this.pxCursorX += w + 2;
    if (h > this.pxRowH) this.pxRowH = h;
    this.pxCache.set(key, entry);
    return entry;
  }

  dispose() {
    if (this.pixelTex) {
      try { this.gl.deleteTexture(this.pixelTex); } catch {}
      this.handles.remove(this.pixelTexHandle);
      this.pixelTex = null;
      this.pixelTexHandle = 0;
    }
    if (this.tex) {
      try { this.gl.deleteTexture(this.tex); } catch {}
      this.handles.remove(this.texHandle);
      this.tex = null;
      this.texHandle = 0;
    }
    if (this.sdfTex) {
      try { this.gl.deleteTexture(this.sdfTex); } catch {}
      this.handles.remove(this.sdfTexHandle);
      this.sdfTex = null;
      this.sdfTexHandle = 0;
    }
  }
}

const handles = new HandleTable();
let wasmExports = null;
let wasmMemory = null;
let heapBuf = null;
let heapU8 = null;
let heapU16 = null;
let heapF32 = null;
let heapU32 = null;
let heapI32 = null;
let glCtx = null;
let textAtlas = null;
let spriteCache = null;
let uiInitialized = false;
let postInitialized = false;
let uiTreeHasNodes = false;
const threeTexHandles = new WeakMap();
let initPromise = null;
let ready = false;
let hudTelemetryEnabled = false;
let gpuCombatUiEnabled = true;
let gpuWorldHudEnabled = true;
try {
  if (typeof localStorage !== 'undefined') {
    const wh = localStorage.getItem('ffr_gpu_world_hud');
    if (wh === '0') gpuWorldHudEnabled = false;
  }
} catch {}
let frameStarted = false;

const gpuWorldSigns = [];
const gpuWorldBubbles = [];
const gpuWorldReticles = [];
const worldHudStats = { signsLastFrame: 0, bubblesLastFrame: 0, reticlesLastFrame: 0, totalFramesDrawn: 0 };
const vramStats = {
  s3tcSupported: false,
  compressedEnabled: true,
  compressedTexCount: 0,
  uncompressedTexCount: 0,
  vramSavedBytes: 0,
};
try {
  if (typeof localStorage !== 'undefined' && localStorage.getItem('ffr_s3tc_vram') === '0') {
    vramStats.compressedEnabled = false;
  }
} catch {}

const customUiCallbacks = new Set();
const activeToasts = [];
const collMeshIds = new WeakMap();

// Pooled zero-GC combat GPU floating numbers & hit-markers
const GPU_FLOAT_MAX = 128;
const gpuFloats = [];
const GPU_HITMARK_MAX = 32;
const gpuHitMarks = [];

// Reusable scratch buffers for zero-GC collision raycasts & hair springs
const rayHitScratch = { t: 1, nx: 0, ny: 1, nz: 0, triIndex: 0 };

function syncHeapViews() {
  if (!wasmMemory) return;
  const buf = wasmMemory.buffer;
  if (buf === heapBuf) return;
  heapBuf = buf;
  heapU8 = new Uint8Array(buf);
  heapU16 = new Uint16Array(buf);
  heapF32 = new Float32Array(buf);
  heapU32 = new Uint32Array(buf);
  heapI32 = new Int32Array(buf);
}

function readStr(ptr, len) {
  syncHeapViews();
  return textDecoder.decode(heapU8.subarray(ptr, ptr + len));
}

function buildImportObject() {
  const g = {
    cbuf: () => (glCtx ? handles.add(glCtx.createBuffer()) : 0),
    dbuf: id => { if (glCtx && id) { glCtx.deleteBuffer(handles.get(id)); handles.remove(id); } },
    bbuf: (target, id) => { if (glCtx) glCtx.bindBuffer(target, handles.get(id)); },
    bdat: (target, ptr, len, usage) => {
      if (!glCtx) return;
      if (ptr && len > 0) {
        syncHeapViews();
        glCtx.bufferData(target, heapU8, usage, ptr, len);
      } else {
        glCtx.bufferData(target, len, usage);
      }
    },
    bsub: (target, dstOff, ptr, len) => {
      if (!glCtx || !ptr || len <= 0) return;
      syncHeapViews();
      glCtx.bufferSubData(target, dstOff, heapU8, ptr, len);
    },
    bbase: (target, idx, id) => { if (glCtx) glCtx.bindBufferBase(target, idx, handles.get(id)); },

    cvao: () => (glCtx ? handles.add(glCtx.createVertexArray()) : 0),
    dvao: id => { if (glCtx && id) { glCtx.deleteVertexArray(handles.get(id)); handles.remove(id); } },
    bvao: id => { if (glCtx) glCtx.bindVertexArray(handles.get(id)); },
    eva: idx => { if (glCtx) glCtx.enableVertexAttribArray(idx); },
    dva: idx => { if (glCtx) glCtx.disableVertexAttribArray(idx); },
    vap: (idx, size, type, norm, stride, off) => {
      if (glCtx) glCtx.vertexAttribPointer(idx, size, type, !!norm, stride, off);
    },
    vad: (idx, div) => { if (glCtx) glCtx.vertexAttribDivisor(idx, div); },

    cprog: () => (glCtx ? handles.add(glCtx.createProgram()) : 0),
    dprog: id => { if (glCtx && id) { glCtx.deleteProgram(handles.get(id)); handles.remove(id); } },
    csh: type => (glCtx ? handles.add(glCtx.createShader(type)) : 0),
    ssrc: (id, ptr, len) => { if (glCtx) glCtx.shaderSource(handles.get(id), readStr(ptr, len)); },
    cmpsh: id => {
      if (!glCtx) return 0;
      const sh = handles.get(id);
      glCtx.compileShader(sh);
      const ok = glCtx.getShaderParameter(sh, glCtx.COMPILE_STATUS);
      if (!ok) console.error('[FFWasm] GPU UI shader compile error:', glCtx.getShaderInfoLog(sh));
      return ok ? 1 : 0;
    },
    atsh: (prog, sh) => { if (glCtx) glCtx.attachShader(handles.get(prog), handles.get(sh)); },
    link: id => {
      if (!glCtx) return 0;
      const p = handles.get(id);
      glCtx.linkProgram(p);
      const ok = glCtx.getProgramParameter(p, glCtx.LINK_STATUS);
      if (!ok) console.error('[FFWasm] GPU UI program link error:', glCtx.getProgramInfoLog(p));
      return ok ? 1 : 0;
    },
    dsh: id => { if (glCtx && id) { glCtx.deleteShader(handles.get(id)); handles.remove(id); } },
    uprog: id => { if (glCtx) glCtx.useProgram(handles.get(id)); },
    uloc: (prog, ptr, len) => {
      if (!glCtx) return 0;
      return handles.add(glCtx.getUniformLocation(handles.get(prog), readStr(ptr, len)));
    },

    u1i: (loc, v) => { if (glCtx && loc) glCtx.uniform1i(handles.get(loc), v); },
    u1f: (loc, v) => { if (glCtx && loc) glCtx.uniform1f(handles.get(loc), v); },
    u2f: (loc, x, y) => { if (glCtx && loc) glCtx.uniform2f(handles.get(loc), x, y); },
    u3f: (loc, x, y, z) => { if (glCtx && loc) glCtx.uniform3f(handles.get(loc), x, y, z); },
    u4f: (loc, x, y, z, w) => { if (glCtx && loc) glCtx.uniform4f(handles.get(loc), x, y, z, w); },
    um4fv: (loc, ptr) => {
      if (!glCtx || !loc) return;
      syncHeapViews();
      glCtx.uniformMatrix4fv(handles.get(loc), false, heapF32, ptr >> 2, 16);
    },

    ctex: () => (glCtx ? handles.add(glCtx.createTexture()) : 0),
    dtex: id => { if (glCtx && id) { glCtx.deleteTexture(handles.get(id)); handles.remove(id); } },
    atex: unit => { if (glCtx) glCtx.activeTexture(unit); },
    btex: (target, id) => { if (glCtx) glCtx.bindTexture(target, handles.get(id)); },
    tpi: (target, pname, val) => { if (glCtx) glCtx.texParameteri(target, pname, val); },
    ti2: (target, level, internalFmt, w, h, fmt, type, ptr, len) => {
      if (!glCtx) return;
      if (ptr && len > 0) {
        syncHeapViews();
        glCtx.texImage2D(target, level, internalFmt, w, h, 0, fmt, type, heapU8, ptr);
      } else {
        glCtx.texImage2D(target, level, internalFmt, w, h, 0, fmt, type, null);
      }
    },
    tsi2: (target, level, x, y, w, h, fmt, type, ptr, len) => {
      if (!glCtx || !ptr || len <= 0) return;
      syncHeapViews();
      glCtx.texSubImage2D(target, level, x, y, w, h, fmt, type, heapU8, ptr);
    },
    cti2: (target, level, internalFmt, w, h, ptr, len) => {
      if (!glCtx || !ptr || len <= 0) return;
      syncHeapViews();
      glCtx.compressedTexImage2D(target, level, internalFmt, w, h, 0, heapU8, ptr, len);
    },
    gmip: target => { if (glCtx) glCtx.generateMipmap(target); },

    cfb: () => (glCtx ? handles.add(glCtx.createFramebuffer()) : 0),
    dfb: id => { if (glCtx && id) { glCtx.deleteFramebuffer(handles.get(id)); handles.remove(id); } },
    bfb: (target, id) => { if (glCtx) glCtx.bindFramebuffer(target, handles.get(id)); },
    fbt: (target, attach, texTarget, tex, level) => {
      if (glCtx) glCtx.framebufferTexture2D(target, attach, texTarget, handles.get(tex), level);
    },
    crb: () => (glCtx ? handles.add(glCtx.createRenderbuffer()) : 0),
    drb: id => { if (glCtx && id) { glCtx.deleteRenderbuffer(handles.get(id)); handles.remove(id); } },
    brb: (target, id) => { if (glCtx) glCtx.bindRenderbuffer(target, handles.get(id)); },
    rbsm: (target, samples, internalFmt, w, h) => {
      if (glCtx) glCtx.renderbufferStorageMultisample(target, samples, internalFmt, w, h);
    },
    fbr: (target, attach, rbTarget, rb) => {
      if (glCtx) glCtx.framebufferRenderbuffer(target, attach, rbTarget, handles.get(rb));
    },
    blit: (sx0, sy0, sx1, sy1, dx0, dy0, dx1, dy1, mask, filter) => {
      if (glCtx) glCtx.blitFramebuffer(sx0, sy0, sx1, sy1, dx0, dy0, dx1, dy1, mask, filter);
    },

    vp: (x, y, w, h) => { if (glCtx) glCtx.viewport(x, y, w, h); },
    sc: (x, y, w, h) => { if (glCtx) glCtx.scissor(x, y, w, h); },
    clr: mask => { if (glCtx) glCtx.clear(mask); },
    ccol: (r, g0, b, a) => { if (glCtx) glCtx.clearColor(r, g0, b, a); },
    en: cap => { if (glCtx) glCtx.enable(cap); },
    dis: cap => { if (glCtx) glCtx.disable(cap); },
    dmask: flag => { if (glCtx) glCtx.depthMask(!!flag); },
    cmask: (r, g0, b, a) => { if (glCtx) glCtx.colorMask(!!r, !!g0, !!b, !!a); },
    bes: (rgb, a) => { if (glCtx) glCtx.blendEquationSeparate(rgb, a); },
    bfs: (sr, dr, sa, da) => { if (glCtx) glCtx.blendFuncSeparate(sr, dr, sa, da); },
    de: (mode, count, type, off) => { if (glCtx) glCtx.drawElements(mode, count, type, off); },
    dei: (mode, count, type, off, inst) => { if (glCtx) glCtx.drawElementsInstanced(mode, count, type, off, inst); },
    da: (mode, first, count) => { if (glCtx) glCtx.drawArrays(mode, first, count); },
  };

  const h = {
    now: () => (typeof performance !== 'undefined' ? performance.now() : Date.now()),
    log: (level, ptr, len) => {
      const msg = '[FFWasm] ' + readStr(ptr, len);
      if (level >= 2) console.error(msg);
      else if (level === 1) console.warn(msg);
      else console.log(msg);
    },
  };

  return { g, h };
}

// Desktop-game viewport hardening: eliminates website text selection, drag ghosts,
// middle-click autoscroll, stray context menus, and accidental browser hotkeys.
let quirksHardened = false;
function isEditableTarget(el) {
  if (!el) return false;
  const tag = (el.tagName || '').toLowerCase();
  return tag === 'input' || tag === 'textarea' || el.isContentEditable;
}

function hardenDesktopFeel() {
  if (quirksHardened || typeof document === 'undefined') return;
  quirksHardened = true;
  try {
    const style = document.createElement('style');
    style.id = 'ff-wasm-desktop-feel';
    style.textContent = [
      'html, body, #game, #game canvas, #ui { -webkit-user-select: none; user-select: none; -webkit-user-drag: none; overscroll-behavior: none; }',
      '#ui input, #ui textarea, [contenteditable="true"] { -webkit-user-select: text; user-select: text; }',
      '#ui img, #game img { -webkit-user-drag: none; }',
      '#game canvas { display: block; outline: none; }',
      '#ui [data-glcover] { visibility: hidden !important; pointer-events: none !important; }',
    ].join('\n');
    document.head.appendChild(style);

    window.addEventListener('dragstart', e => {
      if (e.target && (e.target.tagName === 'IMG' || e.target.tagName === 'CANVAS')) e.preventDefault();
    });
    // Suppress browser middle-click autoscroll icon outside inputs
    window.addEventListener('mousedown', e => {
      if (e.button === 1 && !isEditableTarget(e.target)) e.preventDefault();
    });
    // Suppress stray browser context menu over non-editable HUD/background chrome
    window.addEventListener('contextmenu', e => {
      if (!isEditableTarget(e.target)) e.preventDefault();
    });
    window.addEventListener('keydown', e => {
      const typing = isEditableTarget(document.activeElement);
      if (!typing && e.code === 'F3' && !e.ctrlKey && !e.altKey && !e.metaKey) {
        e.preventDefault();
        hudTelemetryEnabled = !hudTelemetryEnabled;
        try { localStorage.setItem('ffr_wasm_hud', hudTelemetryEnabled ? '1' : '0'); } catch {}
        return;
      }
      // Prevent browser Save/Print/Find/Back/Forward accidental triggers while playing
      if ((e.ctrlKey || e.metaKey) && !e.shiftKey && !typing) {
        const k = (e.key || '').toLowerCase();
        if (k === 's' || k === 'p' || k === 'f' || k === 'g') e.preventDefault();
      }
      if (e.altKey && (e.key === 'ArrowLeft' || e.key === 'ArrowRight')) e.preventDefault();
    });
    try {
      hudTelemetryEnabled = localStorage.getItem('ffr_wasm_hud') === '1';
      if (localStorage.getItem('ffr_gpu_combat_ui') === '0') gpuCombatUiEnabled = false;
    } catch {}
  } catch {}
}

export async function initWasmEngine(wasmBytesOverride = null) {
  if (ready) return wasmExports;
  if (initPromise) return initPromise;

  initPromise = (async () => {
    try {
      hardenDesktopFeel();
      const imports = buildImportObject();
      let result;
      if (wasmBytesOverride) {
        result = await WebAssembly.instantiate(wasmBytesOverride, imports);
      } else if (typeof fetch === 'function') {
        const resp = await fetch(WASM_URL);
        if (!resp.ok) throw new Error('HTTP ' + resp.status + ' loading ffr-core.wasm');
        if (typeof WebAssembly.instantiateStreaming === 'function') {
          try {
            result = await WebAssembly.instantiateStreaming(resp.clone(), imports);
          } catch {
            result = await WebAssembly.instantiate(await resp.arrayBuffer(), imports);
          }
        } else {
          result = await WebAssembly.instantiate(await resp.arrayBuffer(), imports);
        }
      } else {
        throw new Error('No fetch or bytes available to load ffr-core.wasm');
      }

      wasmExports = result.instance.exports;
      wasmMemory = wasmExports.memory;
      syncHeapViews();
      wasmExports.ffr_init();
      ready = true;
      if (glCtx && !uiInitialized) ensureGpuUiAttached();
      if (typeof window !== 'undefined' && window.__ffItemFits) {
        try { wasmDataModules.itemFit.loadMap(window.__ffItemFits); } catch {}
      }
      return wasmExports;
    } catch (err) {
      console.warn('[FFWasm] Falling back to JS paths:', err?.message || err);
      ready = false;
      return null;
    }
  })();

  return initPromise;
}

if (typeof window !== 'undefined' && typeof WebAssembly !== 'undefined') {
  initWasmEngine();
}

export function isWasmReady() {
  return ready && wasmExports !== null;
}

function ensureGpuUiAttached() {
  if (!ready || !glCtx || uiInitialized) return uiInitialized;
  if (typeof WebGL2RenderingContext !== 'undefined' && !(glCtx instanceof WebGL2RenderingContext)) {
    return false;
  }
  const ok = wasmExports.ffr_ui_init();
  if (ok) {
    textAtlas = new GpuTextAtlas(glCtx, handles, 1024, 512);
    spriteCache = new GpuSpriteCache(glCtx, handles);
    uiInitialized = true;
  }
  return uiInitialized;
}

export function attachWasmRenderer(renderer) {
  if (!renderer || typeof renderer.getContext !== 'function') return false;
  const ctx = renderer.getContext();
  if (!ctx) return false;
  if (glCtx && glCtx !== ctx) {
    if (uiInitialized && ready) {
      try { wasmExports.ffr_ui_dispose(); } catch {}
    }
    if (textAtlas) { textAtlas.dispose(); textAtlas = null; }
    if (spriteCache) { spriteCache.dispose(); spriteCache = null; }
    handles.clear();
    uiInitialized = false;
  }
  glCtx = ctx;
  try {
    vramStats.s3tcSupported = !!glCtx.getExtension('WEBGL_compressed_texture_s3tc');
  } catch {}
  if (ready) return ensureGpuUiAttached();
  return true;
}

// ============================================================================
// 1. SIMD128 Skeletal Skinning Accelerator (Skeleton.prototype.update)
// ============================================================================
const skeletonInvCache = new WeakMap();

export function accelerateSkeletonUpdate(skeleton) {
  if (!ready || !skeleton?.bones || !skeleton.boneInverses || !skeleton.boneMatrices) return false;
  const bones = skeleton.bones;
  const invs = skeleton.boneInverses;
  const n = bones.length | 0;
  if (n <= 0 || n > 1024) return false;

  const bytesEach = n * 64;
  wasmExports.ffr_scratch_reset();
  const worldPtr = wasmExports.ffr_scratch_alloc(bytesEach, 16);
  const invPtr = wasmExports.ffr_scratch_alloc(bytesEach, 16);
  const outPtr = wasmExports.ffr_scratch_alloc(bytesEach, 16);
  if (!worldPtr || !invPtr || !outPtr) return false;

  syncHeapViews();
  const f32 = heapF32;
  const wBase = worldPtr >> 2;
  const iBase = invPtr >> 2;
  const oBase = outPtr >> 2;

  // Pack immutable boneInverses once per skeleton into one contiguous Float32Array
  let packedInv = skeletonInvCache.get(skeleton);
  if (!packedInv || packedInv.length !== n * 16) {
    packedInv = new Float32Array(n * 16);
    for (let i = 0; i < n; i++) {
      const ie = invs[i]?.elements;
      const off = i * 16;
      if (ie) {
        packedInv.set(ie, off);
      } else {
        packedInv[off] = 1; packedInv[off + 5] = 1; packedInv[off + 10] = 1; packedInv[off + 15] = 1;
      }
    }
    skeletonInvCache.set(skeleton, packedInv);
  }
  f32.set(packedInv, iBase);

  for (let i = 0; i < n; i++) {
    const we = bones[i]?.matrixWorld?.elements;
    const d = wBase + (i << 4);
    if (we) {
      f32[d]      = we[0];  f32[d + 1]  = we[1];  f32[d + 2]  = we[2];  f32[d + 3]  = we[3];
      f32[d + 4]  = we[4];  f32[d + 5]  = we[5];  f32[d + 6]  = we[6];  f32[d + 7]  = we[7];
      f32[d + 8]  = we[8];  f32[d + 9]  = we[9];  f32[d + 10] = we[10]; f32[d + 11] = we[11];
      f32[d + 12] = we[12]; f32[d + 13] = we[13]; f32[d + 14] = we[14]; f32[d + 15] = we[15];
    } else {
      f32.fill(0, d, d + 16);
      f32[d] = 1; f32[d + 5] = 1; f32[d + 10] = 1; f32[d + 15] = 1;
    }
  }

  wasmExports.ffr_skin_update_batch(n, worldPtr, invPtr, outPtr);
  skeleton.boneMatrices.set(f32.subarray(oBase, oBase + (n << 4)), 0);
  if (skeleton.boneTexture !== null) skeleton.boneTexture.needsUpdate = true;
  return true;
}

// ============================================================================
// 2. Persistent Indexed Collision Mesh Cache & SIMD128 Raycaster (rayInstance)
// ============================================================================
export function resetCollCacheWasm() {
  if (ready) wasmExports.ffr_coll_reset();
}

export function registerCollMeshWasm(mesh) {
  if (!ready || !mesh?.positions || !mesh?.indices) return -1;
  const existing = collMeshIds.get(mesh);
  if (existing !== undefined) return existing;
  const pos = mesh.positions;
  const idx = mesh.indices;
  const vertCount = (pos.length / 3) | 0;
  const idxCount = idx.length | 0;
  if (vertCount <= 0 || idxCount < 3) {
    collMeshIds.set(mesh, -1);
    return -1;
  }
  const posBytes = vertCount * 12;
  const idxBytes = idxCount * 4;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(posBytes, 16);
  const iPtr = wasmExports.ffr_scratch_alloc(idxBytes, 16);
  if (!pPtr || !iPtr) {
    collMeshIds.set(mesh, -1);
    return -1;
  }
  syncHeapViews();
  heapF32.set(pos, pPtr >> 2);
  if (idx instanceof Uint32Array) {
    heapU32.set(idx, iPtr >> 2);
  } else {
    const base = iPtr >> 2;
    for (let k = 0; k < idxCount; k++) heapU32[base + k] = idx[k];
  }
  const id = wasmExports.ffr_coll_register_mesh(pPtr, vertCount, iPtr, idxCount);
  collMeshIds.set(mesh, id);
  return id;
}

// Drop-in accelerator for db(inst, x0, y0, z0, dx, dy, dz, hitOut) in reborn-client.js
export function raycastColliderInstanceWasm(inst, x0, y0, z0, dx, dy, dz, hitOut) {
  const mat = inst?.m || inst?.matrix;
  if (!ready || !inst?.mesh || !inst?.inv?.elements || !mat?.elements) return false;
  const meshId = registerCollMeshWasm(inst.mesh);
  if (meshId <= 0) return false;

  wasmExports.ffr_scratch_reset();
  const invPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const mPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const hitPtr = wasmExports.ffr_scratch_alloc(32, 16);
  if (!hitPtr) return false;

  syncHeapViews();
  heapF32.set(inst.inv.elements, invPtr >> 2);
  heapF32.set(mat.elements, mPtr >> 2);
  const hit = wasmExports.ffr_coll_raycast_mesh(meshId, invPtr, mPtr, x0, y0, z0, dx, dy, dz, hitOut.t, hitPtr);
  if (hit) {
    const hb = hitPtr >> 2;
    const t = heapF32[hb + 1];
    if (t < hitOut.t) {
      hitOut.t = t;
      hitOut.nx = heapF32[hb + 2];
      hitOut.ny = heapF32[hb + 3];
      hitOut.nz = heapF32[hb + 4];
      if ('hit' in hitOut) hitOut.hit = true;
    }
  }
  return true; // handled in WASM (whether hit or miss)
}

export function cullSpheresWasm(planesFloat24, spheresFloat4, count, outUint8 = null) {
  if (!ready || count <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(24 * 4, 16);
  const sPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  const vPtr = wasmExports.ffr_scratch_alloc(count, 16);
  if (!pPtr || !sPtr || !vPtr) return null;
  syncHeapViews();
  heapF32.set(planesFloat24, pPtr >> 2);
  heapF32.set(spheresFloat4.subarray ? spheresFloat4.subarray(0, count * 4) : spheresFloat4, sPtr >> 2);
  const visible = wasmExports.ffr_frustum_cull_spheres(pPtr, sPtr, count, vPtr);
  const out = outUint8 || new Uint8Array(count);
  out.set(heapU8.subarray(vPtr, vPtr + count));
  return { visible, mask: out };
}

export function raycastTrianglesWasm(ox, oy, oz, dx, dy, dz, maxT, triVerts9, triCount) {
  if (!ready || triCount <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const rayPtr = wasmExports.ffr_scratch_alloc(32, 16);
  const triPtr = wasmExports.ffr_scratch_alloc(triCount * 36, 16);
  const hitPtr = wasmExports.ffr_scratch_alloc(32, 16);
  if (!rayPtr || !triPtr || !hitPtr) return null;
  syncHeapViews();
  const rb = rayPtr >> 2;
  heapF32[rb] = ox; heapF32[rb + 1] = oy; heapF32[rb + 2] = oz;
  heapF32[rb + 3] = dx; heapF32[rb + 4] = dy; heapF32[rb + 5] = dz;
  heapF32[rb + 6] = maxT;
  heapF32.set(triVerts9.subarray ? triVerts9.subarray(0, triCount * 9) : triVerts9, triPtr >> 2);
  const hit = wasmExports.ffr_raycast_triangles(rayPtr, triPtr, triCount, hitPtr);
  if (!hit) return null;
  const hb = hitPtr >> 2;
  rayHitScratch.t = heapF32[hb + 1];
  rayHitScratch.nx = heapF32[hb + 2];
  rayHitScratch.ny = heapF32[hb + 3];
  rayHitScratch.nz = heapF32[hb + 4];
  rayHitScratch.triIndex = heapU32[hb + 5];
  return rayHitScratch;
}

// ============================================================================
// 3. SIMD128 Gauntlet Forearm Sleeve-Cuff Matrix Solver
// ============================================================================
function copyMat16FromHeap(dst, f32, off) {
  dst[0]  = f32[off];      dst[1]  = f32[off + 1];  dst[2]  = f32[off + 2];  dst[3]  = f32[off + 3];
  dst[4]  = f32[off + 4];  dst[5]  = f32[off + 5];  dst[6]  = f32[off + 6];  dst[7]  = f32[off + 7];
  dst[8]  = f32[off + 8];  dst[9]  = f32[off + 9];  dst[10] = f32[off + 10]; dst[11] = f32[off + 11];
  dst[12] = f32[off + 12]; dst[13] = f32[off + 13]; dst[14] = f32[off + 14]; dst[15] = f32[off + 15];
}

export function solveGauntletCuffWasm(wRElements, wLElements, meshElements, outM0, outMi0, outM1, outMi1) {
  if (!ready) return false;
  wasmExports.ffr_scratch_reset();
  const wrPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const wlPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const mwPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const m0Ptr = wasmExports.ffr_scratch_alloc(64, 16);
  const i0Ptr = wasmExports.ffr_scratch_alloc(64, 16);
  const m1Ptr = wasmExports.ffr_scratch_alloc(64, 16);
  const i1Ptr = wasmExports.ffr_scratch_alloc(64, 16);
  if (!i1Ptr) return false;

  syncHeapViews();
  heapF32.set(wRElements, wrPtr >> 2);
  heapF32.set(wLElements, wlPtr >> 2);
  heapF32.set(meshElements, mwPtr >> 2);
  const ok = wasmExports.ffr_solve_cuff_matrices(wrPtr, wlPtr, mwPtr, m0Ptr, i0Ptr, m1Ptr, i1Ptr);
  if (!ok) return false;
  copyMat16FromHeap(outM0,  heapF32, m0Ptr >> 2);
  copyMat16FromHeap(outMi0, heapF32, i0Ptr >> 2);
  copyMat16FromHeap(outM1,  heapF32, m1Ptr >> 2);
  copyMat16FromHeap(outMi1, heapF32, i1Ptr >> 2);
  return true;
}

// ============================================================================
// 4. SIMD128 Texture2D DXT1/3/5 Decode, Alpha Edge Dilation, & Alpha-Weighted Mipmaps
// ============================================================================
export function decodeTexRgba8Wasm(srcU8, w, h, unityFmt, flipV = false) {
  if (!ready || !srcU8 || w <= 0 || h <= 0) return null;
  const outBytes = w * h * 4;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(srcU8.length, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(outBytes, 16);
  if (!sPtr || !dPtr) return null;
  syncHeapViews();
  heapU8.set(srcU8, sPtr);
  const ok = wasmExports.ffr_tex_decode_rgba8(sPtr, srcU8.length, w, h, unityFmt, flipV ? 1 : 0, dPtr);
  if (!ok) return null;
  const out = new Uint8Array(outBytes);
  out.set(heapU8.subarray(dPtr, dPtr + outBytes));
  return out;
}

export function decodeDxtRowsWasm(srcU8, w, h, unityFmt, dstRgba, rowStartBlock, rowEndBlock) {
  if (!ready || !srcU8 || !dstRgba || w <= 0 || h <= 0) return false;
  const outBytes = w * h * 4;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(srcU8.length, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(outBytes, 16);
  if (!sPtr || !dPtr) return false;
  syncHeapViews();
  heapU8.set(srcU8, sPtr);
  const startRow = rowStartBlock * 4;
  const endRow = Math.min(h, rowEndBlock * 4);
  if (startRow >= endRow) return true;
  wasmExports.ffr_tex_decode_dxt_rows(sPtr, srcU8.length, w, h, unityFmt, rowStartBlock, rowEndBlock, dPtr);
  const byteStart = startRow * w * 4;
  const byteEnd = endRow * w * 4;
  dstRgba.set(heapU8.subarray(dPtr + byteStart, dPtr + byteEnd), byteStart);
  return true;
}

export function dilateAlphaWasm(rgbaU8, w, h, passes = 6) {
  if (!ready || !rgbaU8 || w <= 0 || h <= 0) return null;
  const len = w * h * 4;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(len, 16);
  if (!ptr) return null;
  syncHeapViews();
  heapU8.set(rgbaU8.subarray(0, len), ptr);
  const changed = wasmExports.ffr_tex_dilate_alpha(ptr, w, h, passes);
  if (changed) rgbaU8.set(heapU8.subarray(ptr, ptr + len));
  return changed !== 0;
}

export function alphaWeightedMipmapsWasm(rgbaU8, w, h) {
  if (!ready || !rgbaU8 || w <= 0 || h <= 0) return null;
  const baseBytes = w * h * 4;
  wasmExports.ffr_scratch_reset();
  const pA = wasmExports.ffr_scratch_alloc(baseBytes, 16);
  const pB = wasmExports.ffr_scratch_alloc(Math.max(4, ((Math.max(1, w >> 1) * Math.max(1, h >> 1)) * 4)), 16);
  if (!pA || !pB) return null;
  syncHeapViews();
  heapU8.set(rgbaU8.subarray(0, baseBytes), pA);
  const mips = [{ data: rgbaU8, width: w, height: h }];
  let curPtr = pA, nextPtr = pB, cw = w, ch = h;
  while (cw > 1 || ch > 1) {
    const nw = Math.max(1, cw >> 1);
    const nh = Math.max(1, ch >> 1);
    wasmExports.ffr_tex_mip_alpha_weighted(curPtr, cw, ch, nextPtr);
    const nb = nw * nh * 4;
    const lvl = new Uint8Array(nb);
    lvl.set(heapU8.subarray(nextPtr, nextPtr + nb));
    mips.push({ data: lvl, width: nw, height: nh });
    const tmp = curPtr; curPtr = nextPtr; nextPtr = tmp;
    cw = nw; ch = nh;
  }
  return mips;
}

// ============================================================================
// 5. SIMD128 Mesh Unpack, Destrip, Smooth Normals, Vertex Normals, & Shatter
// ============================================================================
export function unpackIntsWasm(dataU8, numItems, bitSize) {
  if (!ready || !dataU8 || numItems <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(dataU8.length + 8, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(numItems * 4, 16);
  if (!sPtr || !dPtr) return null;
  syncHeapViews();
  heapU8.set(dataU8, sPtr);
  wasmExports.ffr_pbv_unpack_u32(sPtr, dataU8.length, numItems, bitSize, dPtr);
  const out = new Uint32Array(numItems);
  out.set(heapU32.subarray(dPtr >> 2, (dPtr >> 2) + numItems));
  return out;
}

export function unpackFloatsWasm(dataU8, numItems, bitSize, start, range) {
  if (!ready || !dataU8 || numItems <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(dataU8.length + 8, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(numItems * 4, 16);
  if (!sPtr || !dPtr) return null;
  syncHeapViews();
  heapU8.set(dataU8, sPtr);
  wasmExports.ffr_pbv_unpack_f32(sPtr, dataU8.length, numItems, bitSize, start, range, dPtr);
  const out = new Float32Array(numItems);
  out.set(heapF32.subarray(dPtr >> 2, (dPtr >> 2) + numItems));
  return out;
}

export function unpackNormalsWasm(nrmDataU8, numVerts, nrmBits, start, range, signDataU8, signBits) {
  if (!ready || !nrmDataU8 || !signDataU8 || numVerts <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const nPtr = wasmExports.ffr_scratch_alloc(nrmDataU8.length + 8, 16);
  const sPtr = wasmExports.ffr_scratch_alloc(signDataU8.length + 8, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(numVerts * 12, 16);
  if (!nPtr || !sPtr || !oPtr) return null;
  syncHeapViews();
  heapU8.set(nrmDataU8, nPtr);
  heapU8.set(signDataU8, sPtr);
  wasmExports.ffr_pbv_unpack_normals(nPtr, nrmDataU8.length, numVerts, nrmBits, start, range, sPtr, signDataU8.length, signBits, oPtr);
  const out = new Float32Array(numVerts * 3);
  out.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + numVerts * 3));
  return out;
}

export function unpackSkinWasm(wDataU8, wItems, wBits, bDataU8, bItems, bBits, vertCount) {
  if (!ready || !wDataU8 || !bDataU8 || vertCount <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const wp = wasmExports.ffr_scratch_alloc(wDataU8.length + 8, 16);
  const bp = wasmExports.ffr_scratch_alloc(bDataU8.length + 8, 16);
  const ow = wasmExports.ffr_scratch_alloc(vertCount * 16, 16);
  const oi = wasmExports.ffr_scratch_alloc(vertCount * 8, 16);
  if (!wp || !bp || !ow || !oi) return null;
  syncHeapViews();
  heapU8.set(wDataU8, wp);
  heapU8.set(bDataU8, bp);
  wasmExports.ffr_pbv_unpack_skin(wp, wDataU8.length, wItems, wBits, bp, bDataU8.length, bItems, bBits, vertCount, ow, oi);
  const weights = new Float32Array(vertCount * 4);
  const indices = new Uint16Array(vertCount * 4);
  weights.set(heapF32.subarray(ow >> 2, (ow >> 2) + vertCount * 4));
  indices.set(heapU16.subarray(oi >> 1, (oi >> 1) + vertCount * 4));
  return { weights, indices };
}

export function destripWasm(stripArr) {
  if (!ready || !stripArr || stripArr.length < 3) return null;
  const n = stripArr.length;
  const maxOut = (n - 2) * 3;
  const isU16 = stripArr instanceof Uint16Array;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(isU16 ? n * 2 : n * 4, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(maxOut * 4, 16);
  if (!sPtr || !dPtr) return null;
  syncHeapViews();
  let count = 0;
  if (isU16) {
    heapU16.set(stripArr, sPtr >> 1);
    count = wasmExports.ffr_destrip_u16(sPtr, n, dPtr);
  } else {
    if (stripArr instanceof Uint32Array) heapU32.set(stripArr, sPtr >> 2);
    else { const b = sPtr >> 2; for (let i = 0; i < n; i++) heapU32[b + i] = stripArr[i]; }
    count = wasmExports.ffr_destrip_u32(sPtr, n, dPtr);
  }
  const out = new Uint32Array(count);
  out.set(heapU32.subarray(dPtr >> 2, (dPtr >> 2) + count));
  return out;
}

export function smoothNormalsWasm(posArr, nrmArr, vertCount) {
  if (!ready || !posArr || !nrmArr || vertCount <= 0) return null;
  if (!(posArr instanceof Float32Array) || !(nrmArr instanceof Float32Array)) return null;
  const bytes = vertCount * 12;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(bytes, 16);
  const nPtr = wasmExports.ffr_scratch_alloc(bytes, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(bytes, 16);
  if (!pPtr || !nPtr || !oPtr) return null;
  syncHeapViews();
  heapF32.set(posArr.subarray(0, vertCount * 3), pPtr >> 2);
  heapF32.set(nrmArr.subarray(0, vertCount * 3), nPtr >> 2);
  wasmExports.ffr_compute_smooth_normals(pPtr, nPtr, vertCount, oPtr);
  const out = new Float32Array(vertCount * 3);
  out.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + vertCount * 3));
  return out;
}

export function computeVertexNormalsWasm(posArr, vertCount, idxArr, outNrmArr) {
  if (!ready || !(posArr instanceof Float32Array) || !(outNrmArr instanceof Float32Array) || vertCount <= 0) return false;
  const isU16 = idxArr instanceof Uint16Array;
  const idxCount = idxArr ? idxArr.length : 0;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(vertCount * 12, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(vertCount * 12, 16);
  const iPtr = idxCount > 0 ? wasmExports.ffr_scratch_alloc(isU16 ? idxCount * 2 : idxCount * 4, 16) : 0;
  if (!pPtr || !oPtr || (idxCount > 0 && !iPtr)) return false;
  syncHeapViews();
  heapF32.set(posArr.subarray(0, vertCount * 3), pPtr >> 2);
  if (idxCount > 0) {
    if (isU16) heapU16.set(idxArr, iPtr >> 1);
    else heapU32.set(idxArr, iPtr >> 2);
  }
  wasmExports.ffr_compute_vertex_normals(pPtr, vertCount, iPtr, idxCount, isU16 ? 1 : 0, oPtr);
  outNrmArr.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + vertCount * 3));
  return true;
}

export function buildShatterAttrsWasm(posArr, vertCount, cellSize, seed = 2463534242) {
  if (!ready || !(posArr instanceof Float32Array) || vertCount < 3) return null;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(vertCount * 12, 16);
  const cPtr = wasmExports.ffr_scratch_alloc(vertCount * 12, 16);
  const vPtr = wasmExports.ffr_scratch_alloc(vertCount * 16, 16);
  const aPtr = wasmExports.ffr_scratch_alloc(vertCount * 16, 16);
  if (!pPtr || !cPtr || !vPtr || !aPtr) return null;
  syncHeapViews();
  heapF32.set(posArr.subarray(0, vertCount * 3), pPtr >> 2);
  wasmExports.ffr_build_shatter_attrs(pPtr, vertCount, cellSize, seed >>> 0, cPtr, vPtr, aPtr);
  const center = new Float32Array(vertCount * 3);
  const vel = new Float32Array(vertCount * 4);
  const axis = new Float32Array(vertCount * 4);
  center.set(heapF32.subarray(cPtr >> 2, (cPtr >> 2) + vertCount * 3));
  vel.set(heapF32.subarray(vPtr >> 2, (vPtr >> 2) + vertCount * 4));
  axis.set(heapF32.subarray(aPtr >> 2, (aPtr >> 2) + vertCount * 4));
  return { center, vel, axis };
}

// ============================================================================
// 6. SIMD128 Cloth Hair Sheet Frames & Stock Hair Spring Accelerator
// ============================================================================
const sheetFramesOutCache = new WeakMap();

export function sheetFramesWasm(posArr, idxArr, vertCount) {
  if (!ready || !(posArr instanceof Float32Array) || vertCount <= 0) return null;
  const isU16 = idxArr instanceof Uint16Array;
  const idxCount = idxArr ? idxArr.length : 0;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(vertCount * 12, 16);
  const iPtr = idxCount > 0 ? wasmExports.ffr_scratch_alloc(isU16 ? idxCount * 2 : idxCount * 4, 16) : 0;
  const oPtr = wasmExports.ffr_scratch_alloc(vertCount * 36, 16);
  if (!pPtr || !oPtr || (idxCount > 0 && !iPtr)) return null;
  syncHeapViews();
  heapF32.set(posArr.subarray(0, vertCount * 3), pPtr >> 2);
  if (idxCount > 0) {
    if (isU16) heapU16.set(idxArr, iPtr >> 1);
    else heapU32.set(idxArr, iPtr >> 2);
  }
  wasmExports.ffr_sheet_frames(pPtr, iPtr, idxCount, vertCount, isU16 ? 1 : 0, oPtr);
  let out = sheetFramesOutCache.get(posArr);
  if (!out || out.length !== vertCount * 9) {
    out = new Float32Array(vertCount * 9);
    sheetFramesOutCache.set(posArr, out);
  }
  out.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + vertCount * 9));
  return out;
}

export function stepHairSpringWasm(flatStateF32, flatFlagsI32, dt, raw3, root3, toAvatarMat9) {
  if (!ready) return false;
  wasmExports.ffr_scratch_reset();
  // FfrHairSpring: 28 floats + 2 int32s = 120 bytes
  const stPtr = wasmExports.ffr_scratch_alloc(128, 16);
  const rawPtr = wasmExports.ffr_scratch_alloc(16, 16);
  const rootPtr = wasmExports.ffr_scratch_alloc(16, 16);
  const matPtr = wasmExports.ffr_scratch_alloc(48, 16);
  if (!matPtr) return false;
  syncHeapViews();
  const sb = stPtr >> 2;
  heapF32.set(flatStateF32, sb);
  heapI32[sb + 28] = flatFlagsI32[0];
  heapI32[sb + 29] = flatFlagsI32[1];
  heapF32.set(raw3, rawPtr >> 2);
  heapF32.set(root3, rootPtr >> 2);
  heapF32.set(toAvatarMat9, matPtr >> 2);
  wasmExports.ffr_hair_spring_step(stPtr, dt, rawPtr, rootPtr, matPtr);
  flatStateF32.set(heapF32.subarray(sb, sb + 28));
  flatFlagsI32[0] = heapI32[sb + 28];
  flatFlagsI32[1] = heapI32[sb + 29];
  return true;
}

// ============================================================================
// 7. Unified Winter Snow, Walkable Ice (FFSnow::iceAt), Snowfall, & Footprints
// ============================================================================
export function setWasmIceConfig(enabled, coverage = 0.65, softness = 0.055, scale = 0.018) {
  if (!ready) return;
  wasmExports.ffr_winter_set_ice(enabled ? 1 : 0, coverage, softness, scale);
}

export function isFuturePosWasm(gx, gz) {
  if (!ready) return null;
  return wasmExports.ffr_is_future_pos(gx, gz) !== 0;
}

export function iceAtWasm(gx, gz) {
  if (!ready) return null;
  return wasmExports.ffr_ice_at(gx, gz) !== 0;
}

export function getWasmNoise64Bytes() {
  if (!ready) return null;
  syncHeapViews();
  const ptr = wasmExports.ffr_winter_noise64_ptr();
  return heapU8.subarray(ptr, ptr + 64 * 64 * 4);
}

export function getWasmNoise256Bytes() {
  if (!ready) return null;
  syncHeapViews();
  const ptr = wasmExports.ffr_winter_noise256_ptr();
  return heapU8.subarray(ptr, ptr + 256 * 256 * 4);
}

export function stepSnowfallWasm(positionsFloat32, dt) {
  if (!ready || !positionsFloat32?.length) return false;
  const count = (positionsFloat32.length / 3) | 0;
  if (count <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(count * 12, 16);
  if (!ptr) return false;
  syncHeapViews();
  const base = ptr >> 2;
  heapF32.set(positionsFloat32, base);
  wasmExports.ffr_winter_step_snowfall(ptr, count, dt);
  positionsFloat32.set(heapF32.subarray(base, base + count * 3));
  return true;
}

export function stepFootprintsWasm(printsFloat32, dt) {
  if (!ready || !printsFloat32?.length) return false;
  const count = (printsFloat32.length / 4) | 0;
  if (count <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  if (!ptr) return false;
  syncHeapViews();
  const base = ptr >> 2;
  heapF32.set(printsFloat32, base);
  wasmExports.ffr_winter_step_footprints(ptr, count, dt);
  printsFloat32.set(heapF32.subarray(base, base + count * 4));
  return true;
}

export function copyBulkSpansWasm(dstU8, srcU8, spans) {
  if (!ready || !spans?.length) return false;
  const needed = dstU8.length + srcU8.length + spans.length * 12 + 64;
  if (needed > wasmExports.ffr_scratch_size()) return false;
  wasmExports.ffr_scratch_reset();
  const dPtr = wasmExports.ffr_scratch_alloc(dstU8.length, 16);
  const sPtr = wasmExports.ffr_scratch_alloc(srcU8.length, 16);
  const tPtr = wasmExports.ffr_scratch_alloc(spans.length * 12, 16);
  if (!dPtr || !sPtr || !tPtr) return false;
  syncHeapViews();
  heapU8.set(dstU8, dPtr);
  heapU8.set(srcU8, sPtr);
  let u = tPtr >> 2;
  for (let i = 0; i < spans.length; i++) {
    const sp = spans[i];
    heapU32[u++] = (sp.dstOffset ?? sp.dst) >>> 0;
    heapU32[u++] = (sp.srcOffset ?? sp.src) >>> 0;
    heapU32[u++] = (sp.byteLength ?? sp.size) >>> 0;
  }
  const copied = wasmExports.ffr_copy_bulk_spans(dPtr, dstU8.length, sPtr, srcU8.length, tPtr, spans.length);
  if (!copied) return 0;
  dstU8.set(heapU8.subarray(dPtr, dPtr + dstU8.length));
  return copied;
}

// ============================================================================
// 8. GPU Combat Floating Numbers & Hit Markers (Zero DOM Reflows!)
// ============================================================================
const FLOAT_COLORS = [
  [0xFF2020FF, 0xFF2020FF, 0x33E600FF, 0xFFFFFFFF, 0x33E600FF, 0xFF2020FF, 0xFF8080FF, 0xFF2020FF],
  [0xFFFFFFFF, 0x3366FFFF, 0x33E600FF, 0x00CCFFFF, 0x33E600FF, 0xFF2020FF, 0x3366FFFF, 0xFF9900FF],
];
const FLOAT_DURS = [1.5, 1.0, 1.0, 2.0, 1.0, 1.0, 1.0, 2.0];

function formatFloatLabel(type, val) {
  if (type === 2) return val > 0 ? ('+' + val) : null;
  if (type === 1) return val <= -2 ? 'Protected' : ('-' + val);
  if (val === -3) return '';
  if (val === -2) return 'Protected';
  if (val === -1) return 'Miss';
  if (val === -4) return 'Countered!';
  if (val === -5) return 'Blocked';
  if (val === 0) return 'Block';
  return String(val);
}

export function pushGpuFloatNum(anchor, type, value) {
  if (!ready || !uiInitialized || !gpuCombatUiEnabled || !anchor) return false;
  const label = formatFloatLabel(type | 0, value | 0);
  if (!label) return true;
  if (gpuFloats.length >= GPU_FLOAT_MAX) gpuFloats.shift();
  const own = anchor.ownerType !== undefined ? (anchor.ownerType === 0 ? 0 : 1) : (anchor.own ? 0 : 1);
  const color = (FLOAT_COLORS[own] && FLOAT_COLORS[own][type | 0]) || 0xFFFFFFFF;
  const dur = FLOAT_DURS[type | 0] || 1.2;
  gpuFloats.push({
    anchor,
    type: type | 0,
    own,
    label,
    color,
    dur,
    age: 0,
    fx: 0, fy: 0, fz: 0, frozen: false,
  });
  return true;
}

export function pushGpuHitMark(worldPos, isCrit = false) {
  if (!ready || !uiInitialized || !gpuCombatUiEnabled || !worldPos) return false;
  if (gpuHitMarks.length >= GPU_HITMARK_MAX) gpuHitMarks.shift();
  gpuHitMarks.push({
    x: worldPos.x, y: worldPos.y, z: worldPos.z,
    age: 0,
    dur: isCrit ? 0.42 : 0.28,
    crit: !!isCrit,
  });
  return true;
}

const projTmp = {
  x: 0, y: 0, z: 0,
  set(x, y, z) { this.x = x; this.y = y; this.z = z; return this; },
  copy(v) { this.x = v.x; this.y = v.y; this.z = v.z; return this; },
  clone() { return { x: this.x, y: this.y, z: this.z }; },
};
function projectWorldToScreen(camera, wx, wy, wz, viewW, viewH) {
  if (!camera?.matrixWorldInverse?.elements || !camera?.projectionMatrix?.elements) return null;
  const mv = camera.matrixWorldInverse.elements;
  const vx = mv[0] * wx + mv[4] * wy + mv[8] * wz + mv[12];
  const vy = mv[1] * wx + mv[5] * wy + mv[9] * wz + mv[13];
  const vz = mv[2] * wx + mv[6] * wy + mv[10] * wz + mv[14];
  if (vz > -(camera.near || 0.1)) return null;
  const pm = camera.projectionMatrix.elements;
  const cx = pm[0] * vx + pm[4] * vy + pm[8] * vz + pm[12];
  const cy = pm[1] * vx + pm[5] * vy + pm[9] * vz + pm[13];
  const cw = pm[3] * vx + pm[7] * vy + pm[11] * vz + pm[15];
  if (Math.abs(cw) < 1e-6) return null;
  const nx = cx / cw;
  const ny = cy / cw;
  return { sx: (nx * 0.5 + 0.5) * viewW, sy: (-ny * 0.5 + 0.5) * viewH };
}

function drawGpuCombatLayer(camera, viewW, viewH, dpr, dt) {
  if (!camera) return;
  for (let i = gpuFloats.length - 1; i >= 0; i--) {
    const f = gpuFloats[i];
    f.age += dt;
    if (f.age >= f.dur) {
      gpuFloats.splice(i, 1);
      continue;
    }
    let wx = f.fx, wy = f.fy, wz = f.fz;
    if (!f.frozen && typeof f.anchor?.point === 'function') {
      const ok = f.anchor.point(projTmp);
      if (ok) {
        const pt = (typeof ok === 'object' && ok.x !== undefined) ? ok : projTmp;
        wx = f.fx = pt.x; wy = f.fy = pt.y; wz = f.fz = pt.z;
      } else {
        f.frozen = true;
      }
    }
    const sc = projectWorldToScreen(camera, wx, wy, wz, viewW, viewH);
    if (!sc) continue;
    const r = f.age;
    let ox = 0, oy = 0;
    if (f.type === 1) {
      oy = -r * 40;
    } else if (f.type === 2) {
      oy = r * 40;
    } else {
      oy = (-2 + 3 * r / f.dur) * r * 40;
      ox = (f.own === 1 ? 1 : -1) * r * 40;
    }
    const critScale = f.type === 7 ? (1.45 * (1 + 0.65 * Math.cos(r * 18) * Math.exp(-r * 6))) : 1.0;
    const fade = r > f.dur * 0.72 ? Math.max(0, 1 - (r - f.dur * 0.72) / (f.dur * 0.28)) : 1.0;
    const rgba = ((f.color >>> 8) << 8) | Math.round(fade * 255);
    const fontPx = Math.round((f.type === 7 ? 20 : 16) * Math.max(0.85, Math.min(2.2, critScale)));
    const sdfRun = textAtlas.getSdfRun(f.label, fontPx, true, dpr, '"Jefferies", "ChaletBook", sans-serif');
    if (sdfRun) {
      const rx = Math.round(sc.sx + ox - sdfRun.w * 0.5);
      const ry = Math.round(sc.sy + oy - sdfRun.h * 0.5);
      const shA = Math.round(fade * 195);
      const strokeA = Math.round(fade * 245);
      // Mode 3 analytical erf1 Gaussian text drop-shadow + Mode 2 4-tap rotated-grid supersampled SDF text with vector stroke!
      wasmExports.ffr_ui_sdf_glyph_ex(rx + 1.5, ry + 2.0, sdfRun.w, sdfRun.h,
        sdfRun.u0, sdfRun.v0, sdfRun.u1, sdfRun.v1, shA >>> 0, 0, 0, 0, sdfRun.texHandle, 1.45);
      wasmExports.ffr_ui_sdf_glyph_ex(rx, ry, sdfRun.w, sdfRun.h,
        sdfRun.u0, sdfRun.v0, sdfRun.u1, sdfRun.v1, rgba >>> 0, (0x040B1400 | strokeA) >>> 0, 1.65, 0, sdfRun.texHandle, 0.0);
    } else {
      const run = textAtlas.getRun(f.label, fontPx, true, dpr, 2.0, '"Jefferies", "ChaletBook", sans-serif');
      wasmExports.ffr_ui_glyph(Math.round(sc.sx + ox - run.w * 0.5), Math.round(sc.sy + oy - run.h * 0.5),
        run.w, run.h, run.u0, run.v0, run.u1, run.v1, rgba >>> 0, run.texHandle, 2);
    }
  }

  for (let i = gpuHitMarks.length - 1; i >= 0; i--) {
    const m = gpuHitMarks[i];
    m.age += dt;
    if (m.age >= m.dur) {
      gpuHitMarks.splice(i, 1);
      continue;
    }
    const sc = projectWorldToScreen(camera, m.x, m.y, m.z, viewW, viewH);
    if (!sc) continue;
    const t = m.age / m.dur;
    const a = Math.round((1 - t) * 255);
    const col = (m.crit ? 0xFFAE2200 : 0x63F2CE00) | a;
    const ringCol = (m.crit ? 0xFF770000 : 0x39D6FF00) | Math.round(a * 0.65);
    const r = (m.crit ? 8 : 5) + t * (m.crit ? 18 : 11);
    const ringR = (m.crit ? 10 : 6) + t * (m.crit ? 30 : 20);
    wasmExports.ffr_ui_hit_marker(sc.sx, sc.sy, r, m.crit ? 10 : 7, m.crit ? 3.0 : 2.2, col >>> 0, ringR, ringCol >>> 0);
  }
}

// ============================================================================
// 8b. Zero-DOM GPU World-Space HUD Using Authentic FusionFall 9-Slice & Sprite Art
// ============================================================================
const FF_BUBBLE_ART = {
  free: {
    box: 'FFRGui/Main/fbubble.png',
    slice: [7, 7, 6, 7],
    tail: 'FFRGui/Main/fb_009.png',
    tailCrop: { x: 1, y: 1, w: 5, h: 21, texW: 8, texH: 24 },
  },
  menu: {
    box: 'FFRGui/Main/mbubble.png',
    slice: [7, 8, 7, 7],
    tail: 'FFRGui/Main/mb_009.png',
    tailCrop: { x: 1, y: 1, w: 5, h: 21, texW: 8, texH: 24 },
  },
  barker: {
    box: 'FFRGui/Main/bbubble.png',
    slice: [7, 7, 6, 7],
    tail: 'FFRGui/Main/bb_009.png',
    tailCrop: { x: 1, y: 1, w: 5, h: 21, texW: 8, texH: 24 },
  },
};
const FF_BUBBLE_OVERHANG = { left: 4, right: 4, top: 0, bottom: 2 };
const FF_BUBBLE_TAIL = { w: 5, h: 20, dx: -4 };
const FF_BUBBLE_PAD = 10;
const FF_WORLD_HUD_TEXTURES = [
  'FFRGui/Main/fbubble.png', 'FFRGui/Main/fb_009.png',
  'FFRGui/Main/mbubble.png', 'FFRGui/Main/mb_009.png',
  'FFRGui/Main/bbubble.png', 'FFRGui/Main/bb_009.png',
  'FFRGui/Main/target_icon1a.png', 'FFRGui/Main/target_icon1b.png',
  'FFRGui/Main/target_icon2.png', 'FFRGui/Main/target_n.png',
  'FFRGui/Main/set_back.png', 'FFRGui/Main/setting_back2.png',
  'FFRGui/Main/MessageArea.png',
  'FFRGui/Main/setting_progressbar.png', 'FFRGui/Main/setting_progressbar_img.png',
];

class GpuSpriteCache {
  constructor(gl, handlesTable) {
    this.gl = gl;
    this.handles = handlesTable;
    this.map = new Map();
    this.prewarmed = false;
  }

  prewarm() {
    if (this.prewarmed) return;
    const F = typeof window !== 'undefined' ? window.FFClient?.Textures : null;
    if (!F || typeof F.load !== 'function') return;
    this.prewarmed = true;
    try {
      F.load(FF_WORLD_HUD_TEXTURES).then(() => {
        for (let i = 0; i < FF_WORLD_HUD_TEXTURES.length; i++) {
          try { F.image(FF_WORLD_HUD_TEXTURES[i]); } catch {}
        }
      }).catch(() => {});
    } catch {}
  }

  get(texPath) {
    if (!texPath) return null;
    const cached = this.map.get(texPath);
    if (cached) return cached;
    const F = typeof window !== 'undefined' ? window.FFClient?.Textures : null;
    if (!F || typeof F.imageNow !== 'function') return null;
    const img = F.imageNow(texPath);
    if (!img || !img.complete || !(img.naturalWidth > 0) || !(img.naturalHeight > 0)) return null;

    const gl = this.gl;
    const tex = gl.createTexture();
    gl.activeTexture(gl.TEXTURE0);
    gl.bindTexture(gl.TEXTURE_2D, tex);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MIN_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_MAG_FILTER, gl.LINEAR);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_S, gl.CLAMP_TO_EDGE);
    gl.texParameteri(gl.TEXTURE_2D, gl.TEXTURE_WRAP_T, gl.CLAMP_TO_EDGE);
    gl.pixelStorei(gl.UNPACK_ALIGNMENT, 4);
    gl.pixelStorei(gl.UNPACK_FLIP_Y_WEBGL, 0);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 1);
    gl.texImage2D(gl.TEXTURE_2D, 0, gl.RGBA, gl.RGBA, gl.UNSIGNED_BYTE, img);
    gl.pixelStorei(gl.UNPACK_PREMULTIPLY_ALPHA_WEBGL, 0);

    const pad = typeof F.pad === 'function' ? (F.pad(texPath) || [0, 0, 0, 0]) : [0, 0, 0, 0];
    const rec = {
      tex,
      texHandle: this.handles.add(tex),
      w: img.naturalWidth,
      h: img.naturalHeight,
      pad,
    };
    this.map.set(texPath, rec);
    return rec;
  }

  dispose() {
    for (const rec of this.map.values()) {
      try { this.gl.deleteTexture(rec.tex); } catch {}
      this.handles.remove(rec.texHandle);
    }
    this.map.clear();
  }
}

function fitSlicesGpu(a, b, size) {
  const n = Math.max(0, size - 1);
  if (a + b <= n || a + b <= 0) return [a, b];
  const s = n / (a + b);
  return [Math.floor(a * s), Math.floor(b * s)];
}

function drawGpu9Slice(sp, x, y, w, h, slice4, scale, rgba) {
  if (!sp || !wasmExports.ffr_ui_sprite || w <= 0 || h <= 0) return;
  const slL = slice4[0] || 0;
  const slR = slice4[1] || 0;
  const slT = slice4[2] || 0;
  const slB = slice4[3] || 0;
  const pad = sp.pad || [0, 0, 0, 0];
  const [srcL, srcR] = fitSlicesGpu(slL + pad[0], slR + pad[1], sp.w);
  const [srcT, srcB] = fitSlicesGpu(slT + pad[2], slB + pad[3], sp.h);

  const u = [0, srcL / sp.w, (sp.w - srcR) / sp.w, 1];
  const v = [0, srcT / sp.h, (sp.h - srcB) / sp.h, 1];
  const hx = 0.5 / sp.w;
  const hy = 0.5 / sp.h;

  const dL = Math.min(slL * scale, w * 0.5);
  const dR = Math.min(slR * scale, w * 0.5);
  const dT = Math.min(slT * scale, h * 0.5);
  const dB = Math.min(slB * scale, h * 0.5);
  const xs = [x, x + dL, x + w - dR, x + w];
  const ys = [y, y + dT, y + h - dB, y + h];
  const exact1x = Math.abs(scale - 1) < 0.001;
  const useClamped = typeof wasmExports.ffr_ui_sprite_clamped === 'function';

  for (let row = 0; row < 3; row++) {
    const qh = ys[row + 1] - ys[row];
    if (qh <= 0.05) continue;
    const v0 = v[row], v1 = v[row + 1];
    const cV0 = Math.min(v1, v0 + hy);
    const cV1 = Math.max(v0, v1 - hy);
    for (let col = 0; col < 3; col++) {
      const qw = xs[col + 1] - xs[col];
      if (qw <= 0.05) continue;
      const u0 = u[col], u1 = u[col + 1];
      const cU0 = Math.min(u1, u0 + hx);
      const cU1 = Math.max(u0, u1 - hx);
      const snap = (exact1x && col !== 1 && row !== 1) ? 1 : 0;
      if (useClamped) {
        wasmExports.ffr_ui_sprite_clamped(
          xs[col], ys[row], qw, qh,
          u0, v0, u1, v1,
          cU0, cV0, cU1, cV1,
          rgba >>> 0, sp.texHandle, snap, 0, 0
        );
      } else {
        wasmExports.ffr_ui_sprite(
          xs[col], ys[row], qw, qh,
          u0, v0, u1, v1,
          rgba >>> 0, sp.texHandle, snap, 0
        );
      }
    }
  }
}

export function isGpuWorldArtReady(texPath) {
  if (!ready || !uiInitialized || !gpuWorldHudEnabled || !spriteCache) return false;
  spriteCache.prewarm();
  return !!spriteCache.get(texPath);
}

export function submitGpuStoreSign(text, sx, sy, isMine = false, metrics = null) {
  if (!ready || !uiInitialized || !gpuWorldHudEnabled || !text || !spriteCache) return false;
  spriteCache.prewarm();
  const art = FF_BUBBLE_ART.menu;
  if (!spriteCache.get(art.box) || !spriteCache.get(art.tail)) return false;
  gpuWorldSigns.push({
    text: String(text),
    sx: +sx,
    sy: +sy,
    isMine: !!isMine,
    w: metrics?.w || 0,
    h: metrics?.h || 0,
    lines: Array.isArray(metrics?.lines) ? metrics.lines : null,
    fontPx: metrics?.fontPx || 10,
    lineH: metrics?.lineH || 13.71,
    fontFamily: metrics?.fontFamily || '"Jefferies", sans-serif',
    topOff: metrics?.topOff || 0,
  });
  return true;
}

export function submitGpuBubble(text, styleKind, sx, sy, scale, opacity, showTail = true, metrics = null) {
  if (!ready || !uiInitialized || !gpuWorldHudEnabled || !spriteCache) return false;
  spriteCache.prewarm();
  const styleKey = FF_BUBBLE_ART[styleKind] ? styleKind : 'free';
  const art = FF_BUBBLE_ART[styleKey];
  if (!spriteCache.get(art.box) || (showTail && !spriteCache.get(art.tail))) return false;
  gpuWorldBubbles.push({
    text: String(text || ''),
    style: styleKey,
    sx: +sx,
    sy: +sy,
    scale: Math.max(0.35, Math.min(1.2, +scale || 1)),
    opacity: Math.max(0, Math.min(1, +opacity)),
    showTail: !!showTail,
    w: metrics?.w || 0,
    h: metrics?.h || 0,
    lines: Array.isArray(metrics?.lines) ? metrics.lines : null,
    fontPx: metrics?.fontPx || 10,
    lineH: metrics?.lineH || 13.71,
    fontFamily: metrics?.fontFamily || '"Jefferies", sans-serif',
    topOff: metrics?.topOff || 0,
  });
  return true;
}

export function submitGpuTargetReticle(wx, wy, wz, halfW = 28, halfH = 34, rgba = 0x5CF0FFFF) {
  if (!ready || !uiInitialized || !gpuWorldHudEnabled) return false;
  gpuWorldReticles.push({ mode: 'world', wx: +wx, wy: +wy, wz: +wz, halfW: +halfW, halfH: +halfH, rgba: rgba >>> 0, alpha: 1.0 });
  return true;
}

export function submitGpuScreenReticle(iconName, sx, sy, spec, brightnessAlpha = 1.0) {
  if (!ready || !uiInitialized || !gpuWorldHudEnabled || !spriteCache) return false;
  spriteCache.prewarm();
  const texPath = 'FFRGui/Main/' + iconName + '.png';
  if (!spriteCache.get(texPath)) return false;
  gpuWorldReticles.push({
    mode: 'sprite',
    texPath,
    sx: +sx,
    sy: +sy,
    fullW: spec?.full?.[0] || 44,
    fullH: spec?.full?.[1] || 44,
    padX: spec?.pad?.[0] || 0,
    padY: spec?.pad?.[1] || 0,
    sizeW: spec?.size?.[0] || 42,
    sizeH: spec?.size?.[1] || 41,
    alpha: Math.max(0.1, Math.min(1, +brightnessAlpha || 1)),
  });
  return true;
}

export function getWorldHudStats() {
  return Object.assign({ enabled: gpuWorldHudEnabled }, worldHudStats);
}

export function setGpuWorldHud(on) {
  gpuWorldHudEnabled = !!on;
  try { localStorage.setItem('ffr_gpu_world_hud', gpuWorldHudEnabled ? '1' : '0'); } catch {}
  return gpuWorldHudEnabled;
}

export function isGpuWorldHudEnabled() {
  return gpuWorldHudEnabled;
}

function drawAuthenticGpuBubble(b, dpr) {
  if (!spriteCache || !textAtlas || b.opacity <= 0.01) return;
  const art = FF_BUBBLE_ART[b.style] || FF_BUBBLE_ART.free;
  const boxSp = spriteCache.get(art.box);
  if (!boxSp) return;
  const tailSp = b.showTail ? spriteCache.get(art.tail) : null;

  const sc = b.scale || 1;
  const fontPx = b.fontPx || 10;
  const lineH = b.lineH || 13.71;
  const family = b.fontFamily || '"Jefferies", sans-serif';
  const lines = b.lines && b.lines.length ? b.lines : [b.text];
  const baseW = b.w > 0 ? b.w : Math.max(100, Math.min(300, b.text.length * 7 + FF_BUBBLE_PAD * 2));
  const baseH = b.h > 0 ? b.h : (lines.length * lineH + FF_BUBBLE_PAD * 2);

  // Match CSS `.bub` / `.sts-sign`: left = sx - w/2, top = sy - h, scaled from center
  const baseX = Math.round(b.sx - baseW * 0.5);
  const baseY = Math.round(b.sy - baseH);
  const cx = baseX + baseW * 0.5;
  const cy = baseY + baseH * 0.5;
  const boxX = cx + (baseX - cx) * sc;
  const boxY = cy + (baseY - cy) * sc;
  const boxW = baseW * sc;
  const boxH = baseH * sc;

  const a = Math.max(0, Math.min(255, Math.round(b.opacity * 255)));
  const whiteTint = (0xFFFFFF00 | a) >>> 0;
  const textCol = (0x00000000 | a) >>> 0;

  // 1. Authentic FusionFall 9-slice bubble box (fbubble.png / mbubble.png / bbubble.png)
  drawGpu9Slice(
    boxSp,
    boxX - FF_BUBBLE_OVERHANG.left * sc,
    boxY - FF_BUBBLE_OVERHANG.top * sc,
    boxW + (FF_BUBBLE_OVERHANG.left + FF_BUBBLE_OVERHANG.right) * sc,
    boxH + (FF_BUBBLE_OVERHANG.top + FF_BUBBLE_OVERHANG.bottom) * sc,
    art.slice,
    sc,
    whiteTint
  );

  // 2. Authentic FusionFall pointed comic tail (fb_009.png / mb_009.png / bb_009.png)
  if (b.showTail && tailSp && wasmExports.ffr_ui_sprite) {
    const tc = art.tailCrop;
    const u0 = tc.x / tailSp.w;
    const v0 = tc.y / tailSp.h;
    const u1 = (tc.x + tc.w) / tailSp.w;
    const v1 = (tc.y + tc.h) / tailSp.h;
    const hx = 0.5 / tailSp.w;
    const hy = 0.5 / tailSp.h;
    const tx = Math.round(boxX + (baseW * 0.5 + FF_BUBBLE_TAIL.dx) * sc);
    const ty = Math.round(boxY + baseH * sc);
    const snap = Math.abs(sc - 1) < 0.001 ? 1 : 0;
    if (typeof wasmExports.ffr_ui_sprite_clamped === 'function') {
      wasmExports.ffr_ui_sprite_clamped(
        tx, ty, FF_BUBBLE_TAIL.w * sc, FF_BUBBLE_TAIL.h * sc,
        u0, v0, u1, v1,
        u0 + hx, v0 + hy, u1 - hx, v1 - hy,
        whiteTint, tailSp.texHandle, snap, 0, 0
      );
    } else {
      wasmExports.ffr_ui_sprite(
        tx, ty, FF_BUBBLE_TAIL.w * sc, FF_BUBBLE_TAIL.h * sc,
        u0, v0, u1, v1,
        whiteTint, tailSp.texHandle, snap, 0
      );
    }
  }

  // 3. Pixel-exact flat-black FusionFall JefferiesPX10 text (NEAREST filtered, CSS line-box aligned!)
  const textLeft = boxX + FF_BUBBLE_PAD * sc;
  const textTop = boxY + (FF_BUBBLE_PAD + (b.topOff || 0)) * sc;
  const snapTxt = Math.abs(sc - 1) < 0.001 ? 1 : 0;
  for (let k = 0; k < lines.length; k++) {
    const ln = lines[k];
    if (!ln) continue;
    const run = textAtlas.getPixelRun(ln, fontPx, dpr, family);
    if (!run) continue;
    const halfLead = (lineH - (run.ascent + run.descent)) * 0.5;
    const rx = Math.round(textLeft - run.padX * sc);
    const ry = Math.round(textTop + (k * lineH + halfLead - run.padY) * sc);
    wasmExports.ffr_ui_sprite(rx, ry, run.w * sc, run.h * sc,
      run.u0, run.v0, run.u1, run.v1, textCol, run.texHandle, snapTxt, 1);
  }
}

function drawGpuWorldHudLayer(camera, viewW, viewH, dpr, now) {
  if (spriteCache) spriteCache.prewarm();

  // 1. Authentic FusionFall Target Reticle Sprites (target_icon1a/1b/2/n.png - Zero DOM .ret-icon!)
  for (let i = 0; i < gpuWorldReticles.length; i++) {
    const r = gpuWorldReticles[i];
    if (r.mode === 'sprite' && spriteCache && wasmExports.ffr_ui_sprite) {
      const sp = spriteCache.get(r.texPath);
      if (!sp) continue;
      const g = r.alpha ?? 1;
      const a = Math.max(0, Math.min(255, Math.round(g * 255)));
      const u0 = r.padX / sp.w;
      const v0 = r.padY / sp.h;
      const u1 = (r.padX + r.sizeW) / sp.w;
      const v1 = (r.padY + r.sizeH) / sp.h;
      const x = Math.round(r.sx - r.sizeW * 0.5);
      const y = Math.round(r.sy - r.sizeH * 0.5);
      wasmExports.ffr_ui_set_fx(g, 0);
      wasmExports.ffr_ui_sprite(x, y, r.sizeW, r.sizeH, u0, v0, u1, v1, (0xFFFFFF00 | a) >>> 0, sp.texHandle, 0, 0);
      wasmExports.ffr_ui_set_fx(1, 0);
    } else if (r.mode === 'world' && camera && wasmExports.ffr_ui_reticle) {
      const sc = projectWorldToScreen(camera, r.wx, r.wy, r.wz, viewW, viewH);
      if (!sc) continue;
      const pulse = 1.0 + 0.08 * Math.sin(now * 0.008);
      wasmExports.ffr_ui_reticle(sc.sx, sc.sy, r.halfW * pulse, r.halfH * pulse, 11, 2.2, r.rgba);
    }
  }

  // 2. Authentic FusionFall Store Signs (mbubble.png + mb_009.png - Zero DOM .sts reflows!)
  for (let i = 0; i < gpuWorldSigns.length; i++) {
    const s = gpuWorldSigns[i];
    drawAuthenticGpuBubble({
      text: s.text,
      style: 'menu',
      sx: s.sx,
      sy: s.sy,
      scale: 1,
      opacity: 1,
      showTail: true,
      w: s.w,
      h: s.h,
      lines: s.lines,
      fontPx: s.fontPx,
      lineH: s.lineH,
      fontFamily: s.fontFamily,
      topOff: s.topOff,
    }, dpr);
  }

  // 3. Authentic FusionFall Chat Bubbles (fbubble/mbubble/bbubble + fb/mb/bb_009 - Zero DOM .bub reflows!)
  for (let i = 0; i < gpuWorldBubbles.length; i++) {
    drawAuthenticGpuBubble(gpuWorldBubbles[i], dpr);
  }
}

export function recordCompressedTextureUpload(savedBytes) {
  vramStats.compressedTexCount++;
  vramStats.vramSavedBytes += Math.max(0, savedBytes | 0);
}

export function recordUncompressedTextureUpload() {
  vramStats.uncompressedTexCount++;
}

export function setS3tcCompressionEnabled(on) {
  vramStats.compressedEnabled = !!on;
  try { localStorage.setItem('ffr_s3tc_vram', vramStats.compressedEnabled ? '1' : '0'); } catch {}
  return vramStats.compressedEnabled;
}

export function getVramCompressionStats() {
  if (glCtx && !vramStats.s3tcSupported) {
    try {
      vramStats.s3tcSupported = !!glCtx.getExtension('WEBGL_compressed_texture_s3tc');
    } catch {}
  }
  return Object.assign({}, vramStats);
}

// ============================================================================
// 9. Telemetry & Single-Canvas 9-Mode Analytical GPU UI Compositor
// ============================================================================
export function getWasmStats() {
  if (!ready) return null;
  syncHeapViews();
  const ptr = wasmExports.ffr_stats_ptr();
  const u = ptr >> 2;
  return {
    versionPacked: heapU32[u + 0],
    simdEnabled: heapU32[u + 1] === 1,
    frameIndex: heapU32[u + 2],
    uiQuadsLastFrame: heapU32[u + 3],
    uiDrawsLastFrame: heapU32[u + 4],
    skinBonesLastFrame: heapU32[u + 5],
    cullTestsLastFrame: heapU32[u + 6],
    cullVisibleLastFrame: heapU32[u + 7],
    rayTrisLastFrame: heapU32[u + 8],
    cuffSolvesLastFrame: heapU32[u + 9],
    iceQueriesLastFrame: heapU32[u + 10],
    bulkCopiesLastFrame: heapU32[u + 11],
    texDecodesTotal: heapU32[u + 12],
    meshUnpacksTotal: heapU32[u + 13],
    hairStepsLastFrame: heapU32[u + 14],
    collMeshesCached: heapU32[u + 15],
    frameMsAvg: heapF32[u + 16],
    frameMsP95: heapF32[u + 17],
    frameMsMax: heapF32[u + 18],
    fpsSmooth: heapF32[u + 19],
    frameMsP99: heapF32[u + 20],
    fps1PctLow: heapF32[u + 21],
    hitches20ms: heapU32[u + 22],
    hitches33ms: heapU32[u + 23],
    hitches50ms: heapU32[u + 24],
  };
}

let lastGpuUiNow = 0;

export function beginWasmFrame() {
  if (!ready) return;
  frameStarted = true;
  wasmExports.ffr_frame_begin(typeof performance !== 'undefined' ? performance.now() : Date.now());
}

function drawGpuText(text, x, y, rgba, fontPx = 13, bold = false, dpr = 1, strokePx = 0) {
  if (!textAtlas || !text) return 0;
  const s = String(text);
  const sdfRun = textAtlas.getSdfRun(s, fontPx, bold, dpr);
  if (sdfRun) {
    const a = (rgba & 0xFF) / 255;
    const rx = Math.round(x - sdfRun.pad * 0.4);
    const ry = Math.round(y - sdfRun.pad * 0.35);
    const shA = Math.round(a * 170);
    wasmExports.ffr_ui_sdf_glyph_ex(rx + 1.0, ry + 1.5, sdfRun.w, sdfRun.h,
      sdfRun.u0, sdfRun.v0, sdfRun.u1, sdfRun.v1, shA >>> 0, 0, 0, 0, sdfRun.texHandle, 1.15);
    wasmExports.ffr_ui_sdf_glyph_ex(rx, ry, sdfRun.w, sdfRun.h,
      sdfRun.u0, sdfRun.v0, sdfRun.u1, sdfRun.v1, rgba >>> 0,
      strokePx > 0 ? ((0x040B1400 | Math.round(a * 240)) >>> 0) : 0,
      strokePx > 0 ? strokePx : 0, 0, sdfRun.texHandle, 0.0);
    return Math.max(4, sdfRun.w - sdfRun.pad * 1.4);
  }
  const run = textAtlas.getRun(s, fontPx, bold, dpr, strokePx);
  wasmExports.ffr_ui_glyph(Math.round(x), Math.round(y), run.w, run.h, run.u0, run.v0, run.u1, run.v1,
    rgba >>> 0, run.texHandle, strokePx > 0 ? 2 : 0);
  return run.w;
}

function drawTelemetryPill(viewW, dpr) {
  const st = getWasmStats();
  if (!st) return;
  if (spriteCache) spriteCache.prewarm();
  const fpsTxt = st.fpsSmooth > 0 ? st.fpsSmooth.toFixed(0) : '--';
  const lowTxt = st.fps1PctLow > 0 ? st.fps1PctLow.toFixed(0) : '--';
  const p95Txt = st.frameMsP95 > 0 ? st.frameMsP95.toFixed(1) : '--';
  const pktCnt = wasmExports.ffr_net_packets_decoded ? wasmExports.ffr_net_packets_decoded() : 0;
  const modCnt = wasmExports.ffr_modules_summary ? wasmExports.ffr_modules_summary(0) : 15;
  const savedMb = (vramStats.vramSavedBytes / (1024 * 1024)).toFixed(1);
  const line1 = `WASM ${st.simdEnabled ? 'SIMD128' : 'SCALAR'} ${modCnt}/15 | ${fpsTxt} FPS (1%L ${lowTxt} | P95 ${p95Txt}ms)`;
  const line2 = `VRAM -${savedMb}MB (${vramStats.compressedTexCount} S3TC) | PKT ${pktCnt} | UI ${st.uiQuadsLastFrame}q`;
  const run1 = textAtlas?.getRun(line1, 9, false, dpr, 0, '"Jefferies", sans-serif');
  const run2 = textAtlas?.getRun(line2, 11, false, dpr, 0, '"ChaletBook", "Segoe UI", sans-serif');
  const w = Math.min(viewW - 24, Math.max(368, Math.ceil(Math.max(run1?.w || 0, run2?.w || 0)) + 26));
  const h = 62;
  const x = 12;
  const y = 116;
  const frameSp = spriteCache?.get('FFRGui/Main/set_back.png');
  const innerSp = spriteCache?.get('FFRGui/Main/setting_back2.png');
  const progBg = spriteCache?.get('FFRGui/Main/setting_progressbar.png');
  const progFill = spriteCache?.get('FFRGui/Main/setting_progressbar_img.png');

  if (frameSp) {
    drawGpu9Slice(frameSp, x, y, w, h, [10, 10, 10, 10], 1, 0xFFFFFFF2);
    if (innerSp) drawGpu9Slice(innerSp, x + 6, y + 6, w - 12, h - 12, [10, 10, 10, 10], 1, 0xFFFFFFEA);
  } else {
    wasmExports.ffr_ui_box_shadow(x, y, w, h, 4, 0, 3, 1, 7, 0x000000A8, 0);
    wasmExports.ffr_ui_rect(x, y, w, h, 4, 4, 4, 4, 0x051E34E8, 1.5, 0x39D6FFCC);
  }

  const fpsRatio = Math.max(0.05, Math.min(1, st.fpsSmooth / 60));
  const barX = x + 12, barY = y + 46, barW = w - 24, barH = 7;
  if (progBg && progFill) {
    drawGpu9Slice(progBg, barX, barY, barW, barH, [3, 3, 2, 2], 1, 0xFFFFFFFF);
    wasmExports.ffr_ui_sprite(barX + 1, barY + 1, Math.max(4, (barW - 2) * fpsRatio), barH - 2,
      0, 0, fpsRatio, 1, 0xFFFFFFFF, progFill.texHandle, 0, 0);
  } else {
    wasmExports.ffr_ui_rect(barX, barY, barW, barH, 2, 2, 2, 2, 0x020C14DD, 0, 0);
    wasmExports.ffr_ui_rect(barX, barY, barW * fpsRatio, barH, 2, 2, 2, 2, 0x2BD8F5EE, 0, 0);
  }

  if (run1) {
    wasmExports.ffr_ui_glyph(x + 12, y + 9, run1.w, run1.h, run1.u0, run1.v0, run1.u1, run1.v1, 0xD8FFFFFF, run1.texHandle, 0);
  }
  if (run2) {
    wasmExports.ffr_ui_glyph(x + 12, y + 25, run2.w, run2.h, run2.u0, run2.v0, run2.u1, run2.v1, 0x8DE8FFFF, run2.texHandle, 0);
  }
}

function drawActiveToasts(viewW, dpr, now) {
  if (spriteCache) spriteCache.prewarm();
  const frameSp = spriteCache?.get('FFRGui/Main/set_back.png');
  const innerSp = spriteCache?.get('FFRGui/Main/setting_back2.png');
  const progBg = spriteCache?.get('FFRGui/Main/setting_progressbar.png');
  const progFill = spriteCache?.get('FFRGui/Main/setting_progressbar_img.png');
  let y = 78;
  for (let i = activeToasts.length - 1; i >= 0; i--) {
    const t = activeToasts[i];
    const age = Math.max(0, now - t.start);
    if (age >= t.duration) {
      activeToasts.splice(i, 1);
      continue;
    }
    const fadeIn = Math.max(0.35, Math.min(1, age / 140));
    const fadeOut = Math.min(1, (t.duration - age) / 260);
    const alpha = Math.round(Math.min(fadeIn, fadeOut) * 255);
    const titleRun = textAtlas ? textAtlas.getRun(String(t.title).toUpperCase(), 11, false, dpr, 0, '"Jefferies", sans-serif') : { w: 260, h: 18 };
    const subRun = (textAtlas && t.subtitle) ? textAtlas.getRun(t.subtitle, 12, false, dpr, 0, '"ChaletBook", "Segoe UI", sans-serif') : null;
    const w = Math.min(viewW - 32, Math.max(332, Math.ceil(Math.max(titleRun.w, subRun ? subRun.w : 0)) + 34));
    const h = t.subtitle ? 62 : 42;
    const x = Math.round((viewW - w) * 0.5);
    const whiteA = (0xFFFFFF00 | alpha) >>> 0;
    const accent = ((t.accent >>> 8) << 8) | alpha;

    if (frameSp) {
      drawGpu9Slice(frameSp, x, y, w, h, [10, 10, 10, 10], 1, whiteA);
      if (innerSp) drawGpu9Slice(innerSp, x + 6, y + 6, w - 12, h - 12, [10, 10, 10, 10], 1, (0xFFFFFF00 | Math.round(alpha * 0.94)) >>> 0);
    } else {
      wasmExports.ffr_ui_box_shadow(x, y, w, h, 4, 0, 4, 1, 8, (0x00000000 | Math.round(alpha * 0.55)) >>> 0, 0);
      wasmExports.ffr_ui_rect(x, y, w, h, 4, 4, 4, 4, (0x061E3400 | Math.round(alpha * 0.94)) >>> 0, 1.5, accent);
    }
    const rem = Math.max(0.02, 1 - age / t.duration);
    const barX = x + 12, barY = y + h - 12, barW = w - 24, barH = 5;
    if (progBg && progFill) {
      drawGpu9Slice(progBg, barX, barY, barW, barH, [3, 3, 2, 2], 1, whiteA);
      wasmExports.ffr_ui_sprite(barX + 1, barY + 1, Math.max(3, (barW - 2) * rem), barH - 2,
        0, 0, rem, 1, accent, progFill.texHandle, 0, 0);
    } else {
      wasmExports.ffr_ui_rect(barX, barY, barW * rem, barH, 2, 2, 2, 2, accent, 0, 0);
    }

    if (titleRun && titleRun.texHandle) {
      wasmExports.ffr_ui_glyph(x + 12, y + 9, titleRun.w, titleRun.h, titleRun.u0, titleRun.v0, titleRun.u1, titleRun.v1,
        accent, titleRun.texHandle, 0);
    }
    if (subRun && subRun.texHandle) {
      wasmExports.ffr_ui_glyph(x + 12, y + 27, subRun.w, subRun.h, subRun.u0, subRun.v0, subRun.u1, subRun.v1,
        (0xD8F8FF00 | alpha) >>> 0, subRun.texHandle, 0);
    }
    y += h + 10;
  }
}

export function renderWasmGpuUi(renderer, camera = null) {
  if (!ready || !renderer) return 0;
  if (!glCtx) attachWasmRenderer(renderer);
  if (!uiInitialized && !ensureGpuUiAttached()) return 0;

  const now = typeof performance !== 'undefined' ? performance.now() : Date.now();
  const dt = lastGpuUiNow > 0 ? Math.min(0.1, Math.max(0, (now - lastGpuUiNow) * 0.001)) : 0.016;
  lastGpuUiNow = now;
  if (!frameStarted) beginWasmFrame();

  const hasWork = hudTelemetryEnabled || activeToasts.length > 0 || customUiCallbacks.size > 0
    || gpuFloats.length > 0 || gpuHitMarks.length > 0 || uiTreeHasNodes
    || gpuWorldSigns.length > 0 || gpuWorldBubbles.length > 0 || gpuWorldReticles.length > 0;
  if (!hasWork) {
    wasmExports.ffr_frame_end(now);
    frameStarted = false;
    return 0;
  }

  const canvas = renderer.domElement;
  const dpr = typeof renderer.getPixelRatio === 'function' ? renderer.getPixelRatio() : (window.devicePixelRatio || 1);
  const viewW = Math.max(1, canvas.width / dpr);
  const viewH = Math.max(1, canvas.height / dpr);

  wasmExports.ffr_ui_begin(viewW, viewH, dpr);
  if (gpuWorldSigns.length > 0 || gpuWorldBubbles.length > 0 || gpuWorldReticles.length > 0) {
    worldHudStats.signsLastFrame = gpuWorldSigns.length;
    worldHudStats.bubblesLastFrame = gpuWorldBubbles.length;
    worldHudStats.reticlesLastFrame = gpuWorldReticles.length;
    worldHudStats.totalFramesDrawn++;
    drawGpuWorldHudLayer(camera, viewW, viewH, dpr, now);
    gpuWorldSigns.length = 0;
    gpuWorldBubbles.length = 0;
    gpuWorldReticles.length = 0;
  }
  if (gpuFloats.length > 0 || gpuHitMarks.length > 0) {
    drawGpuCombatLayer(camera, viewW, viewH, dpr, dt);
  }
  if (uiTreeHasNodes && wasmExports.ffr_ui_tree_render) {
    wasmExports.ffr_ui_tree_render();
  }
  if (hudTelemetryEnabled) drawTelemetryPill(viewW, dpr);
  if (activeToasts.length) drawActiveToasts(viewW, dpr, now);
  for (const cb of customUiCallbacks) {
    try { cb(gpuUiModApi, viewW, viewH, dpr, now); } catch (e) { console.error('[FFWasm] UI mod callback:', e); }
  }

  if (glCtx && typeof glCtx.bindFramebuffer === 'function') {
    glCtx.bindFramebuffer(glCtx.FRAMEBUFFER, null);
  }
  const draws = wasmExports.ffr_ui_flush();
  if (draws > 0 && typeof renderer.resetState === 'function') {
    renderer.resetState();
  }
  wasmExports.ffr_frame_end(now);
  frameStarted = false;
  return draws;
}

const gpuUiModApi = {
  rect(x, y, w, h, radius, rgba, borderW = 0, borderRgba = 0) {
    if (!ready) return;
    const r = Array.isArray(radius) ? radius : [radius || 0, radius || 0, radius || 0, radius || 0];
    wasmExports.ffr_ui_rect(x, y, w, h, r[0], r[1], r[2], r[3], rgba >>> 0, borderW, borderRgba >>> 0);
  },
  boxShadow(x, y, w, h, radius, offX, offY, spread, sigma, rgba, inset = false) {
    if (!ready) return;
    wasmExports.ffr_ui_box_shadow(x, y, w, h, radius, offX, offY, spread, sigma, rgba >>> 0, inset ? 1 : 0);
  },
  spinner(x, y, size, borderW, trackRgba, arcRgba) {
    if (!ready) return;
    wasmExports.ffr_ui_spinner(x, y, size, borderW, trackRgba >>> 0, arcRgba >>> 0);
  },
  stripes(x, y, w, h, radius, angleRad, periodPx, onPx, rgba) {
    if (!ready) return;
    wasmExports.ffr_ui_stripes(x, y, w, h, radius, angleRad, periodPx, onPx, rgba >>> 0);
  },
  hitMarker(cx, cy, radiusPx, tickLenPx, thicknessPx, rgba, ringRadiusPx = 0, ringRgba = 0) {
    if (!ready) return;
    wasmExports.ffr_ui_hit_marker(cx, cy, radiusPx, tickLenPx, thicknessPx, rgba >>> 0, ringRadiusPx, ringRgba >>> 0);
  },
  text(str, x, y, rgba = 0xFFFFFFFF, fontPx = 13, bold = false, dpr = (window.devicePixelRatio || 1), strokePx = 0) {
    if (!ready) return 0;
    return drawGpuText(str, x, y, rgba, fontPx, bold, dpr, strokePx);
  },
  setClip(x0, y0, x1, y1, radius = 0) {
    if (ready) wasmExports.ffr_ui_set_clip(x0, y0, x1, y1, radius);
  },
  clearClip() {
    if (ready) wasmExports.ffr_ui_clear_clip();
  },
  setFx(brightness = 1, desat = 0) {
    if (ready) wasmExports.ffr_ui_set_fx(brightness, desat);
  },
  toast(title, subtitle = '', accentRgba = 0x39D6FFFF, durationMs = 3600) {
    activeToasts.push({
      title: String(title || ''),
      subtitle: String(subtitle || ''),
      accent: accentRgba >>> 0,
      start: typeof performance !== 'undefined' ? performance.now() : Date.now(),
      duration: Math.max(800, durationMs | 0),
    });
  },
  onRender(fn) {
    if (typeof fn === 'function') customUiCallbacks.add(fn);
    return () => customUiCallbacks.delete(fn);
  },
};

export function alphaToSdfWasm(srcRgba, w, h, spreadPx = 6.0) {
  if (!ready || !wasmExports.ffr_tex_alpha_to_sdf || !srcRgba || w <= 0 || h <= 0) return null;
  const bytes = w * h * 4;
  if (bytes * 2 + 64 > wasmExports.ffr_scratch_size()) return null;
  wasmExports.ffr_scratch_reset();
  const srcPtr = wasmExports.ffr_scratch_alloc(bytes, 16);
  const dstPtr = wasmExports.ffr_scratch_alloc(bytes, 16);
  if (!srcPtr || !dstPtr) return null;
  syncHeapViews();
  heapU8.set(srcRgba.subarray(0, bytes), srcPtr);
  const ok = wasmExports.ffr_tex_alpha_to_sdf(srcPtr, w >>> 0, h >>> 0, spreadPx, dstPtr);
  if (!ok) return null;
  const out = new Uint8Array(bytes);
  out.set(heapU8.subarray(dstPtr, dstPtr + bytes));
  return out;
}

export function blobLookupWasm(dirU8, entryCount, keyStr) {
  if (!ready || !wasmExports.ffr_blob_lookup || !dirU8 || !entryCount || !keyStr) return -1;
  const keyBytes = new TextEncoder().encode(keyStr);
  const need = dirU8.byteLength + keyBytes.byteLength + 64;
  if (need > wasmExports.ffr_scratch_size()) return -1;
  wasmExports.ffr_scratch_reset();
  const dPtr = wasmExports.ffr_scratch_alloc(dirU8.byteLength, 16);
  const kPtr = wasmExports.ffr_scratch_alloc(keyBytes.byteLength, 16);
  if (!dPtr || !kPtr) return -1;
  syncHeapViews();
  heapU8.set(dirU8, dPtr);
  heapU8.set(keyBytes, kPtr);
  return wasmExports.ffr_blob_lookup(dPtr, entryCount >>> 0, kPtr, keyBytes.byteLength >>> 0);
}

export function mipAlphaCoverageWasm(srcRgba, w, h, cutoff = 128) {
  if (!ready || !wasmExports.ffr_tex_mip_alpha_coverage || !srcRgba) return null;
  const dstW = Math.max(1, w >> 1);
  const dstH = Math.max(1, h >> 1);
  const srcBytes = w * h * 4;
  const dstBytes = dstW * dstH * 4;
  if (srcBytes + dstBytes + 64 > wasmExports.ffr_scratch_size()) return null;
  wasmExports.ffr_scratch_reset();
  const srcPtr = wasmExports.ffr_scratch_alloc(srcBytes, 16);
  const dstPtr = wasmExports.ffr_scratch_alloc(dstBytes, 16);
  if (!srcPtr || !dstPtr) return null;
  syncHeapViews();
  heapU8.set(srcRgba.subarray(0, srcBytes), srcPtr);
  const scale = wasmExports.ffr_tex_mip_alpha_coverage(srcPtr, w >>> 0, h >>> 0, cutoff >>> 0, dstPtr);
  const data = new Uint8Array(dstBytes);
  data.set(heapU8.subarray(dstPtr, dstPtr + dstBytes));
  return { data, width: dstW, height: dstH, alphaScale: scale };
}

export function stepSmoothUpdateWasm(state8, feetX, feetY, feetZ, grounded, dt) {
  if (!ready || !wasmExports.ffr_step_smooth_update || !state8 || state8.length < 8) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(32, 16);
  if (!ptr) return false;
  syncHeapViews();
  heapF32.set(state8.subarray(0, 8), ptr >> 2);
  wasmExports.ffr_step_smooth_update(ptr, feetX, feetY, feetZ, grounded ? 1 : 0, dt);
  state8.set(heapF32.subarray(ptr >> 2, (ptr >> 2) + 8));
  return true;
}

export function cameraEaseFractionWasm(curFrac, allowedFrac, dt, returnRate = 5.0) {
  if (!ready || !wasmExports.ffr_camera_ease_fraction) return allowedFrac;
  return wasmExports.ffr_camera_ease_fraction(curFrac, allowedFrac, dt, returnRate);
}

export function sortDrawKeysWasm(keysU64) {
  if (!ready || !wasmExports.ffr_sort_draw_keys_u64 || !keysU64 || keysU64.length < 2) return false;
  const bytes = keysU64.byteLength;
  if (bytes + 32 > wasmExports.ffr_scratch_size()) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(bytes, 16);
  if (!ptr) return false;
  syncHeapViews();
  const view64 = new BigUint64Array(wasmMemory.buffer, ptr, keysU64.length);
  view64.set(keysU64);
  wasmExports.ffr_sort_draw_keys_u64(ptr, keysU64.length >>> 0);
  keysU64.set(view64);
  return true;
}

// ============================================================================
// 10. Direct C++20 WebGL2 HAL Post-Process (Bloom/Kawase/Grade/Flare) & World Labels
// ============================================================================
export function initPostWasm() {
  if (!ready || !glCtx || !wasmExports.ffr_post_init) return false;
  if (!postInitialized) postInitialized = wasmExports.ffr_post_init() !== 0;
  return postInitialized;
}

export function disposePostWasm() {
  if (ready && postInitialized && wasmExports.ffr_post_dispose) {
    wasmExports.ffr_post_dispose();
  }
  postInitialized = false;
}

function getThreeGlTexHandle(renderer, threeTex) {
  if (!renderer || !threeTex) return 0;
  const props = renderer.properties?.get?.(threeTex);
  const glTex = props && props.__webglTexture;
  if (!glTex) return 0;
  let id = threeTexHandles.get(glTex);
  if (!id) {
    id = handles.add(glTex);
    threeTexHandles.set(glTex, id);
  }
  return id;
}

export function renderPostWasm(renderer, srcThreeTex, dstW, dstH, opts = null) {
  if (!ready || !renderer || !srcThreeTex || !wasmExports.ffr_post_render) return 0;
  if (!glCtx) attachWasmRenderer(renderer);
  if (!postInitialized && !initPostWasm()) return 0;
  const srcHandle = getThreeGlTexHandle(renderer, srcThreeTex);
  if (!srcHandle) return 0;

  if (opts) {
    if (opts.filter || opts.glowGain !== undefined) {
      const f = opts.filter || [1, 1, 1];
      const t = opts.tint || [1, 1, 1];
      wasmExports.ffr_post_set_params(
        f[0] ?? 1, f[1] ?? 1, f[2] ?? 1,
        opts.glowGain ?? 2.0,
        t[0] ?? 1, t[1] ?? 1, t[2] ?? 1,
        opts.plainAmt ?? 0.0,
        opts.blurIters ?? 4
      );
    }
    if (wasmExports.ffr_post_set_blur && (opts.blurGain !== undefined || opts.blurSpread !== undefined)) {
      wasmExports.ffr_post_set_blur(opts.blurGain ?? 0.45, opts.blurSpread ?? 1.0);
    }
    if (opts.grade) {
      const g = opts.grade;
      const gt = g.tint || [1, 1, 1];
      wasmExports.ffr_post_set_grade(
        g.bri ?? 1.0, g.sat ?? 1, g.con ?? 1, g.vig ?? 0,
        gt[0] ?? 1, gt[1] ?? 1, gt[2] ?? 1, g.tintAmt ?? 0
      );
      if (wasmExports.ffr_post_set_grade_opts) {
        const gOn = g.on !== undefined ? (g.on ? 1 : 0) : 1;
        wasmExports.ffr_post_set_grade_opts(gOn, g.vigSoft ?? 0.5);
      }
    }
    if (opts.flare) {
      const fl = opts.flare;
      wasmExports.ffr_post_set_flare(fl.x ?? 0, fl.y ?? 0, fl.intensity ?? 0, fl.aspect ?? (dstW / Math.max(1, dstH)));
      if (wasmExports.ffr_post_set_flare_colors && (fl.color || fl.tint)) {
        const fc = fl.color || [0.34, 1.0, 0.52];
        const ft = fl.tint || [0.52, 1.0, 0.68, 2.4];
        wasmExports.ffr_post_set_flare_colors(
          fc[0] ?? 0.34, fc[1] ?? 1.0, fc[2] ?? 0.52,
          ft[0] ?? 0.52, ft[1] ?? 1.0, ft[2] ?? 0.68, ft[3] ?? 2.4
        );
      }
    }
  }
  const draws = wasmExports.ffr_post_render(srcHandle, 0, dstW | 0, dstH | 0);
  if (draws > 0 && typeof renderer.resetState === 'function') {
    renderer.resetState();
  }
  return draws;
}

export function projectWorldLabelsWasm(viewProj16, viewW, viewH, nearPlane, anchors4F32, count, minPx, maxPx, outScreen4F32) {
  if (!ready || !wasmExports.ffr_project_world_labels || count <= 0) return 0;
  wasmExports.ffr_scratch_reset();
  const vpPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const inPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  const outPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  if (!vpPtr || !inPtr || !outPtr) return 0;
  syncHeapViews();
  const vpb = vpPtr >> 2;
  for (let i = 0; i < 16; i++) heapF32[vpb + i] = viewProj16[i];
  heapF32.set(anchors4F32.subarray(0, count * 4), inPtr >> 2);
  const vis = wasmExports.ffr_project_world_labels(vpPtr, viewW, viewH, nearPlane, inPtr, count >>> 0, minPx, maxPx, outPtr);
  outScreen4F32.set(heapF32.subarray(outPtr >> 2, (outPtr >> 2) + count * 4));
  return vis;
}

// ============================================================================
// 11. SIMD128 Animation, Packed Quats, Prop Matrices & SOA Particles
// ============================================================================
export function unpackQuatsWasm(dataU8, numQuats) {
  if (!ready || !wasmExports.ffr_anim_unpack_quats || !dataU8 || numQuats <= 0) return null;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(dataU8.length + 16, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(numQuats * 16, 16);
  if (!sPtr || !dPtr) return null;
  syncHeapViews();
  heapU8.set(dataU8, sPtr);
  const n = wasmExports.ffr_anim_unpack_quats(sPtr, dataU8.length, numQuats >>> 0, dPtr);
  if (!n) return null;
  const out = new Float32Array(numQuats * 4);
  out.set(heapF32.subarray(dPtr >> 2, (dPtr >> 2) + numQuats * 4));
  return out;
}

export function evalRotBatchWasm(timesF32, quats4F32, trackOffsetsU32, trackLengthsU32, sampleTime, outQuats4F32) {
  if (!ready || !wasmExports.ffr_anim_eval_rot_batch || !trackOffsetsU32?.length) return false;
  const tc = trackOffsetsU32.length;
  wasmExports.ffr_scratch_reset();
  const tPtr = wasmExports.ffr_scratch_alloc(timesF32.byteLength, 16);
  const qPtr = wasmExports.ffr_scratch_alloc(quats4F32.byteLength, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(tc * 4, 16);
  const lPtr = wasmExports.ffr_scratch_alloc(tc * 4, 16);
  const dPtr = wasmExports.ffr_scratch_alloc(tc * 16, 16);
  if (!dPtr) return false;
  syncHeapViews();
  heapF32.set(timesF32, tPtr >> 2);
  heapF32.set(quats4F32, qPtr >> 2);
  heapU32.set(trackOffsetsU32, oPtr >> 2);
  heapU32.set(trackLengthsU32, lPtr >> 2);
  wasmExports.ffr_anim_eval_rot_batch(tPtr, qPtr, oPtr, lPtr, tc >>> 0, sampleTime, dPtr);
  outQuats4F32.set(heapF32.subarray(dPtr >> 2, (dPtr >> 2) + tc * 4));
  return true;
}

export function blendQuatsWasm(srcA4F32, srcB4F32, weight, maskU8, out4F32) {
  const count = (srcA4F32.length / 4) | 0;
  if (!ready || !wasmExports.ffr_anim_blend_quats_simd || count <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const aPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  const bPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  const mPtr = maskU8 ? wasmExports.ffr_scratch_alloc(count, 16) : 0;
  const dPtr = wasmExports.ffr_scratch_alloc(count * 16, 16);
  if (!dPtr) return false;
  syncHeapViews();
  heapF32.set(srcA4F32.subarray(0, count * 4), aPtr >> 2);
  heapF32.set(srcB4F32.subarray(0, count * 4), bPtr >> 2);
  if (maskU8) heapU8.set(maskU8.subarray(0, count), mPtr);
  wasmExports.ffr_anim_blend_quats_simd(count >>> 0, aPtr, bPtr, weight, mPtr, dPtr);
  out4F32.set(heapF32.subarray(dPtr >> 2, (dPtr >> 2) + count * 4));
  return true;
}

export function batchPropMatricesWasm(count, baseMats16F32, animMat16, outMats16F32) {
  if (!ready || !wasmExports.ffr_prop_batch_matrices_simd || count <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const bPtr = wasmExports.ffr_scratch_alloc(count * 64, 16);
  const aPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(count * 64, 16);
  if (!oPtr) return false;
  syncHeapViews();
  heapF32.set(baseMats16F32.subarray(0, count * 16), bPtr >> 2);
  const ab = aPtr >> 2;
  for (let i = 0; i < 16; i++) heapF32[ab + i] = animMat16[i];
  wasmExports.ffr_prop_batch_matrices_simd(count >>> 0, bPtr, aPtr, oPtr);
  outMats16F32.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + count * 16));
  return true;
}

export function stepParticlesWasm(count, dt, fx, fy, fz, damping, orbitSpeed, pos3, vel3, age1, life1, size1, rot1, avel1, aliveMask) {
  if (!ready || !wasmExports.ffr_particles_step_simd || count <= 0) return -1;
  wasmExports.ffr_scratch_reset();
  const pPtr = wasmExports.ffr_scratch_alloc(count * 12, 16);
  const vPtr = wasmExports.ffr_scratch_alloc(count * 12, 16);
  const agPtr = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const lfPtr = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const szPtr = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const rtPtr = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const avPtr = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const mkPtr = wasmExports.ffr_scratch_alloc(count, 16);
  if (!mkPtr) return -1;
  syncHeapViews();
  heapF32.set(pos3.subarray(0, count * 3), pPtr >> 2);
  heapF32.set(vel3.subarray(0, count * 3), vPtr >> 2);
  heapF32.set(age1.subarray(0, count), agPtr >> 2);
  heapF32.set(life1.subarray(0, count), lfPtr >> 2);
  heapF32.set(size1.subarray(0, count), szPtr >> 2);
  heapF32.set(rot1.subarray(0, count), rtPtr >> 2);
  heapF32.set(avel1.subarray(0, count), avPtr >> 2);
  const alive = wasmExports.ffr_particles_step_simd(count >>> 0, dt, fx, fy, fz, damping, orbitSpeed, pPtr, vPtr, agPtr, lfPtr, szPtr, rtPtr, avPtr, mkPtr);
  pos3.set(heapF32.subarray(pPtr >> 2, (pPtr >> 2) + count * 3));
  vel3.set(heapF32.subarray(vPtr >> 2, (vPtr >> 2) + count * 3));
  age1.set(heapF32.subarray(agPtr >> 2, (agPtr >> 2) + count));
  size1.set(heapF32.subarray(szPtr >> 2, (szPtr >> 2) + count));
  rot1.set(heapF32.subarray(rtPtr >> 2, (rtPtr >> 2) + count));
  if (aliveMask) aliveMask.set(heapU8.subarray(mkPtr, mkPtr + count));
  return alive;
}

// ============================================================================
// 12. Retained GPU UI Tree, Color Matrix & 6-Level December Cursor Resolver
// ============================================================================
export function setUiColorMatrixWasm(mat16, off4, enabled) {
  if (!ready || !wasmExports.ffr_ui_set_color_matrix) return;
  if (!enabled || !mat16 || !off4) {
    wasmExports.ffr_ui_set_color_matrix(0, 0, 0);
    return;
  }
  wasmExports.ffr_scratch_reset();
  const mPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(16, 16);
  if (!mPtr || !oPtr) return;
  syncHeapViews();
  const mb = mPtr >> 2;
  const ob = oPtr >> 2;
  for (let i = 0; i < 16; i++) heapF32[mb + i] = mat16[i];
  for (let i = 0; i < 4; i++) heapF32[ob + i] = off4[i];
  wasmExports.ffr_ui_set_color_matrix(mPtr, oPtr, 1);
}

export function uiTreeResetWasm() {
  if (!ready || !wasmExports.ffr_ui_tree_reset) return;
  wasmExports.ffr_ui_tree_reset();
  uiTreeHasNodes = false;
}

export function uiNodeUpsertWasm(id, parentId, kind, x, y, w, h, rad, bgRgba, borderRgba, borderW, zOrder = 0, flags = 3) {
  if (!ready || !wasmExports.ffr_ui_node_upsert) return 0;
  const res = wasmExports.ffr_ui_node_upsert(
    id | 0, parentId | 0, kind | 0, x, y, w, h, rad,
    bgRgba >>> 0, borderRgba >>> 0, borderW, zOrder | 0, flags >>> 0
  );
  if (res) uiTreeHasNodes = true;
  return res;
}

export function uiNodeSetStateWasm(id, visible, progress01, coolPct, accentRgba, cursorHint = 0) {
  if (!ready || !wasmExports.ffr_ui_node_set_state) return;
  wasmExports.ffr_ui_node_set_state(id | 0, visible ? 1 : 0, progress01, coolPct, accentRgba >>> 0, cursorHint | 0);
}

export function uiNodeRemoveWasm(id) {
  if (!ready || !wasmExports.ffr_ui_node_remove) return;
  wasmExports.ffr_ui_node_remove(id | 0);
}

export function uiPointerEventWasm(evType, x, y, btnFlags = 0) {
  if (!ready || !wasmExports.ffr_ui_pointer_event) return 0;
  return wasmExports.ffr_ui_pointer_event(evType | 0, x, y, btnFlags | 0);
}

export function uiWheelEventWasm(x, y, deltaY) {
  if (!ready || !wasmExports.ffr_ui_wheel_event) return 0;
  return wasmExports.ffr_ui_wheel_event(x, y, deltaY);
}

export function uiHoveredNodeWasm() {
  if (!ready || !wasmExports.ffr_ui_hovered_node) return 0;
  return wasmExports.ffr_ui_hovered_node();
}

export function resolveCursorWasm(stateBits) {
  if (!ready || !wasmExports.ffr_cursor_resolve) return -1;
  return wasmExports.ffr_cursor_resolve(stateBits >>> 0);
}

// ============================================================================
// 13. Zero-GC Binary Packet Crypto & 2-Channel Ring-Buffer Framer
// ============================================================================
export function netDefaultKeyWasm() {
  return (ready && wasmExports.ffr_net_default_key) ? BigInt.asUintN(64, wasmExports.ffr_net_default_key()) : null;
}

export function netCreateKeyWasm(timeVal, iv1, iv2) {
  if (!ready || !wasmExports.ffr_net_create_key) return null;
  return BigInt.asUintN(64, wasmExports.ffr_net_create_key(BigInt.asUintN(64, BigInt(timeVal)), iv1 | 0, iv2 | 0));
}

export function netCreateFeKeyWasm(eKey, iv1, iv2) {
  if (!ready || !wasmExports.ffr_net_create_fe_key) return null;
  return BigInt.asUintN(64, wasmExports.ffr_net_create_fe_key(BigInt.asUintN(64, BigInt(eKey)), iv1 | 0, iv2 | 0));
}

export function netAttestTokenWasm(x) {
  if (!ready || !wasmExports.ffr_net_attest_token) return null;
  return wasmExports.ffr_net_attest_token(BigInt.asUintN(64, BigInt(x))) >>> 0;
}

export function netEncryptWasm(bufU8, keyBigInt, len = bufU8?.length) {
  if (!ready || !wasmExports.ffr_net_encrypt || !bufU8 || len <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(len + 16, 16);
  if (!ptr) return false;
  syncHeapViews();
  heapU8.set(bufU8.subarray(0, len), ptr);
  wasmExports.ffr_net_encrypt(ptr, len >>> 0, BigInt.asUintN(64, BigInt(keyBigInt)));
  bufU8.set(heapU8.subarray(ptr, ptr + len), 0);
  return true;
}

export function netDecryptWasm(bufU8, keyBigInt, len = bufU8?.length) {
  if (!ready || !wasmExports.ffr_net_decrypt || !bufU8 || len <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(len + 16, 16);
  if (!ptr) return false;
  syncHeapViews();
  heapU8.set(bufU8.subarray(0, len), ptr);
  wasmExports.ffr_net_decrypt(ptr, len >>> 0, BigInt.asUintN(64, BigInt(keyBigInt)));
  bufU8.set(heapU8.subarray(ptr, ptr + len), 0);
  return true;
}

export function netRxResetWasm(ch = 1) {
  if (ready && wasmExports.ffr_net_rx_reset) wasmExports.ffr_net_rx_reset(ch >>> 0);
}

export function netRxPushWasm(ch, bytesU8) {
  if (!ready || !wasmExports.ffr_net_rx_push || !bytesU8?.length) return -1;
  wasmExports.ffr_scratch_reset();
  const ptr = wasmExports.ffr_scratch_alloc(bytesU8.length + 16, 16);
  if (!ptr) return -1;
  syncHeapViews();
  heapU8.set(bytesU8, ptr);
  return wasmExports.ffr_net_rx_push(ch >>> 0, ptr, bytesU8.length >>> 0);
}

export function netRxNextWasm(ch, keyBigInt) {
  if (!ready || !wasmExports.ffr_net_rx_next) return null;
  wasmExports.ffr_scratch_reset();
  const outPtr = wasmExports.ffr_scratch_alloc(16, 16);
  if (!outPtr) return null;
  const st = wasmExports.ffr_net_rx_next(ch >>> 0, BigInt.asUintN(64, BigInt(keyBigInt)), outPtr, outPtr + 4);
  if (st <= 0) return st < 0 ? { corrupt: true } : null;
  syncHeapViews();
  const id = heapU32[outPtr >> 2];
  const payloadLen = heapU32[(outPtr >> 2) + 1];
  const payPtr = wasmExports.ffr_net_rx_payload_ptr(ch >>> 0);
  const body = new Uint8Array(payloadLen);
  if (payloadLen > 0) body.set(heapU8.subarray(payPtr, payPtr + payloadLen));
  return { type: id, body };
}

export function netPacketsDecodedWasm() {
  return (ready && wasmExports.ffr_net_packets_decoded) ? wasmExports.ffr_net_packets_decoded() : 0;
}

// ============================================================================
// 14. World Entity Hover Picker, Missions, Rules & Combat Kernels
// ============================================================================
const hoverPickOut = { id: -1, kind: 0, dist: 0 };

export function syncWorldEntitiesWasm(world) {
  if (!ready || !wasmExports.ffr_world_entities_ptr || !world) return 0;
  syncHeapViews();
  const ptr = wasmExports.ffr_world_entities_ptr();
  let off = ptr >> 2;
  let count = 0;
  const MAX = 1024;

  const npcs = world.npcs?.npcs;
  if (npcs && typeof npcs.values === 'function') {
    for (const npc of npcs.values()) {
      if (count >= MAX) break;
      const g = npc?.group;
      if (!g || npc.dead || npc.invisible || npc.shown === false) continue;
      const p = g.position;
      const team = npc.team | 0;
      const kind = team === 1 ? 1 : 0; // 0=hostileMob, 1=friendlyNpc
      heapF32[off++] = npc.id | 0;
      heapF32[off++] = kind;
      heapF32[off++] = npc.npcNumber | 0;
      heapF32[off++] = team;
      heapF32[off++] = p.x;
      heapF32[off++] = p.y;
      heapF32[off++] = p.z;
      heapF32[off++] = Math.max(0.45, npc.radius || 0.65);
      heapF32[off++] = Math.max(1.2, npc.height || 1.75);
      heapF32[off++] = npc.hp || 0;
      heapF32[off++] = npc.maxHp || 1;
      heapF32[off++] = 0;
      count++;
    }
  }

  const pcs = world.remotes?.players;
  if (pcs && typeof pcs.values === 'function') {
    for (const pc of pcs.values()) {
      if (count >= MAX) break;
      const g = pc?.group;
      if (!g || !g.parent || pc.dead) continue;
      const p = g.position;
      heapF32[off++] = pc.id | 0;
      heapF32[off++] = pc.stall ? 5 : 4; // 4=remotePlayer, 5=playerStall
      heapF32[off++] = 0;
      heapF32[off++] = 1;
      heapF32[off++] = p.x;
      heapF32[off++] = p.y;
      heapF32[off++] = p.z;
      heapF32[off++] = 0.55;
      heapF32[off++] = 1.75;
      heapF32[off++] = pc.hp || 1;
      heapF32[off++] = pc.maxHp || 1;
      heapF32[off++] = 0;
      count++;
    }
  }

  const eggs = typeof window !== 'undefined' ? window.FFDecember?.getActiveEggs?.() : null;
  if (eggs && eggs.length) {
    for (let i = 0; i < eggs.length && count < MAX; i++) {
      const e = eggs[i];
      heapF32[off++] = e.id | 0;
      heapF32[off++] = 6; // 6=cocoEgg
      heapF32[off++] = e.type | 0;
      heapF32[off++] = 1;
      heapF32[off++] = e.x;
      heapF32[off++] = e.y;
      heapF32[off++] = e.z;
      heapF32[off++] = 0.65;
      heapF32[off++] = 1.1;
      heapF32[off++] = 1;
      heapF32[off++] = 1;
      heapF32[off++] = 0;
      count++;
    }
  }

  wasmExports.ffr_world_entities_set_count(count >>> 0);
  return count;
}

export function pickHoverEntityWasm(ox, oy, oz, dx, dy, dz, maxDist = 45) {
  if (!ready || !wasmExports.ffr_world_pick_hover_entity) return null;
  wasmExports.ffr_scratch_reset();
  const outPtr = wasmExports.ffr_scratch_alloc(16, 16);
  if (!outPtr) return null;
  const id = wasmExports.ffr_world_pick_hover_entity(ox, oy, oz, dx, dy, dz, maxDist, outPtr, outPtr + 4);
  if (id < 0) return null;
  syncHeapViews();
  hoverPickOut.id = id;
  hoverPickOut.kind = heapI32[outPtr >> 2];
  hoverPickOut.dist = heapF32[(outPtr >> 2) + 1];
  return hoverPickOut;
}

export function missionsResetWasm() {
  if (ready && wasmExports.ffr_missions_reset) wasmExports.ffr_missions_reset();
}

export function missionsRegisterTaskWasm(taskId, missionId, missionType, repeatFlag, reqGuide, reqLvMin, reqLvMax, reqM0, reqM1, reqNano0, grantNpc, termNpc) {
  if (!ready || !wasmExports.ffr_missions_register_task) return 0;
  return wasmExports.ffr_missions_register_task(
    taskId | 0, missionId | 0, missionType | 0, repeatFlag | 0,
    reqGuide | 0, reqLvMin | 0, reqLvMax | 0,
    reqM0 | 0, reqM1 | 0, reqNano0 | 0, grantNpc | 0, termNpc | 0
  );
}

export function missionsSetCompletedWasm(missionId, completed) {
  if (ready && wasmExports.ffr_missions_set_completed) wasmExports.ffr_missions_set_completed(missionId | 0, completed ? 1 : 0);
}

export function missionsSetActiveSlotWasm(slot, taskId, missionId, remE0, remE1, remE2, remI0, remI1, remI2, failed) {
  if (ready && wasmExports.ffr_missions_set_active_slot) {
    wasmExports.ffr_missions_set_active_slot(slot >>> 0, taskId | 0, missionId | 0, remE0 | 0, remE1 | 0, remE2 | 0, remI0 | 0, remI1 | 0, remI2 | 0, failed ? 1 : 0);
  }
}

export function missionCheckStartWasm(taskId, playerLv, playerGuide, ownedNanosMaskBigInt, activeCount) {
  if (!ready || !wasmExports.ffr_mission_check_start) return -1;
  return wasmExports.ffr_mission_check_start(taskId | 0, playerLv | 0, playerGuide | 0, BigInt.asUintN(64, BigInt(ownedNanosMaskBigInt || 0n)), activeCount >>> 0);
}

export function missionCheckCompleteWasm(taskId) {
  if (!ready || !wasmExports.ffr_mission_check_complete) return -1;
  return wasmExports.ffr_mission_check_complete(taskId | 0);
}

export function missionNpcSymbolWasm(npcNumber, playerLv, playerGuide, ownedNanosMaskBigInt, activeCount) {
  if (!ready || !wasmExports.ffr_mission_npc_symbol) return 0;
  return wasmExports.ffr_mission_npc_symbol(npcNumber | 0, playerLv | 0, playerGuide | 0, BigInt.asUintN(64, BigInt(ownedNanosMaskBigInt || 0n)), activeCount >>> 0);
}

export function canEquipWasm(itemType, reqLv, reqSex, reqGuide, playerLv, playerSex, playerGuide) {
  if (!ready || !wasmExports.ffr_rules_can_equip) return null;
  return wasmExports.ffr_rules_can_equip(itemType | 0, reqLv | 0, reqSex | 0, reqGuide | 0, playerLv | 0, playerSex | 0, playerGuide | 0) !== 0;
}

export function itemRatingsWasm(basePoint, baseGroup, baseDefense, itemOpt) {
  if (!ready || !wasmExports.ffr_rules_item_ratings) return null;
  wasmExports.ffr_scratch_reset();
  const outPtr = wasmExports.ffr_scratch_alloc(16, 16);
  if (!outPtr) return null;
  wasmExports.ffr_rules_item_ratings(basePoint, baseGroup, baseDefense, itemOpt | 0, outPtr);
  syncHeapViews();
  const b = outPtr >> 2;
  return { point: heapF32[b], group: heapF32[b + 1], defense: heapF32[b + 2] };
}

export function quickSlotAllowedWasm(itemType, itemId, allowVehicles = true) {
  if (!ready || !wasmExports.ffr_rules_quickslot_allowed) return null;
  return wasmExports.ffr_rules_quickslot_allowed(itemType | 0, itemId | 0, allowVehicles ? 1 : 0) !== 0;
}

export function calcMaxHpWasm(level, equipHpBonus, titleHpBonus = 0) {
  if (!ready || !wasmExports.ffr_rules_calc_max_hp) return null;
  return wasmExports.ffr_rules_calc_max_hp(level | 0, equipHpBonus | 0, titleHpBonus | 0);
}

export function combatHitFeelStepWasm(state16F32, dt, out6F32) {
  if (!ready || !wasmExports.ffr_combat_hitfeel_step || !state16F32 || !out6F32) return 0;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(64, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(32, 16);
  if (!oPtr) return 0;
  syncHeapViews();
  heapF32.set(state16F32.subarray(0, 16), sPtr >> 2);
  const active = wasmExports.ffr_combat_hitfeel_step(sPtr, dt, oPtr);
  state16F32.set(heapF32.subarray(sPtr >> 2, (sPtr >> 2) + 16));
  out6F32.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + 6));
  return active;
}

export function combatRecoilStepWasm(state9F32, dt, stiffness = 210, damping = 18) {
  if (!ready || !wasmExports.ffr_combat_recoil_step || !state9F32) return false;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(48, 16);
  if (!sPtr) return false;
  syncHeapViews();
  heapF32.set(state9F32.subarray(0, 9), sPtr >> 2);
  wasmExports.ffr_combat_recoil_step(sPtr, dt, stiffness, damping);
  state9F32.set(heapF32.subarray(sPtr >> 2, (sPtr >> 2) + 9));
  return true;
}

export function combatKnockdownStepWasm(state10F32, dt, mashPress, outDisp3F32) {
  if (!ready || !wasmExports.ffr_combat_knockdown_step || !state10F32) return false;
  wasmExports.ffr_scratch_reset();
  const sPtr = wasmExports.ffr_scratch_alloc(48, 16);
  const oPtr = wasmExports.ffr_scratch_alloc(16, 16);
  if (!oPtr) return false;
  syncHeapViews();
  heapF32.set(state10F32.subarray(0, 10), sPtr >> 2);
  wasmExports.ffr_combat_knockdown_step(sPtr, dt, mashPress ? 1 : 0, oPtr);
  state10F32.set(heapF32.subarray(sPtr >> 2, (sPtr >> 2) + 10));
  if (outDisp3F32) outDisp3F32.set(heapF32.subarray(oPtr >> 2, (oPtr >> 2) + 3));
  return true;
}

export function combatLerpNpcsWasm(count, dt, curPos3, dstPos3, curYaw1, dstYaw1, speed1) {
  if (!ready || !wasmExports.ffr_combat_lerp_npcs_simd || count <= 0) return false;
  wasmExports.ffr_scratch_reset();
  const cp = wasmExports.ffr_scratch_alloc(count * 12, 16);
  const dp = wasmExports.ffr_scratch_alloc(count * 12, 16);
  const cy = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const dy = wasmExports.ffr_scratch_alloc(count * 4, 16);
  const sp = wasmExports.ffr_scratch_alloc(count * 4, 16);
  if (!sp) return false;
  syncHeapViews();
  heapF32.set(curPos3.subarray(0, count * 3), cp >> 2);
  heapF32.set(dstPos3.subarray(0, count * 3), dp >> 2);
  heapF32.set(curYaw1.subarray(0, count), cy >> 2);
  heapF32.set(dstYaw1.subarray(0, count), dy >> 2);
  heapF32.set(speed1.subarray(0, count), sp >> 2);
  wasmExports.ffr_combat_lerp_npcs_simd(count >>> 0, dt, cp, dp, cy, dy, sp);
  curPos3.set(heapF32.subarray(cp >> 2, (cp >> 2) + count * 3));
  curYaw1.set(heapF32.subarray(cy >> 2, (cy >> 2) + count));
  return true;
}

// ============================================================================
// 15. December Player Store Shelf/Bag/Sold State Machine (stall-state WASM)
// ============================================================================
export function stallResetWasm(mode, slotType, maxSlots = 5) {
  if (!ready || !wasmExports.ffr_stall_reset) return false;
  wasmExports.ffr_stall_reset(mode | 0, slotType | 0, maxSlots | 0);
  return true;
}

export function stallAddRowWasm(listSlot, bagSlot, itemType, itemId, itemOpt, timeLimit, price, dye) {
  if (!ready || !wasmExports.ffr_stall_add_row) return false;
  return wasmExports.ffr_stall_add_row(
    listSlot | 0, bagSlot | 0, itemType | 0, itemId | 0,
    itemOpt | 0, timeLimit | 0, price | 0, dye | 0
  ) !== 0;
}

export function stallRemoveRowWasm(listSlot) {
  if (!ready || !wasmExports.ffr_stall_remove_row) return false;
  return wasmExports.ffr_stall_remove_row(listSlot | 0) !== 0;
}

export function stallAddSoldWasm(listSlot, itemType, itemId, itemOpt, timeLimit, price, dye) {
  if (!ready || !wasmExports.ffr_stall_add_sold) return 0;
  return wasmExports.ffr_stall_add_sold(
    listSlot | 0, itemType | 0, itemId | 0, itemOpt | 0,
    timeLimit | 0, price | 0, dye | 0
  ) | 0;
}

export function stallIsSoldSlotWasm(listSlot) {
  if (!ready || !wasmExports.ffr_stall_is_sold_slot) return (listSlot | 0) >= 100;
  return wasmExports.ffr_stall_is_sold_slot(listSlot | 0) !== 0;
}

export function stallHighestShelfWasm() {
  if (!ready || !wasmExports.ffr_stall_highest_shelf) return 0;
  return wasmExports.ffr_stall_highest_shelf() | 0;
}

export function stallFirstFreeShelfWasm() {
  if (!ready || !wasmExports.ffr_stall_first_free_shelf) return -1;
  return wasmExports.ffr_stall_first_free_shelf() | 0;
}

export function stallBagRemainingWasm(bagSlot, bagOpt, isStackable) {
  if (!ready || !wasmExports.ffr_stall_bag_remaining) return bagOpt | 0;
  return wasmExports.ffr_stall_bag_remaining(bagSlot | 0, bagOpt | 0, isStackable ? 1 : 0) | 0;
}

export function stallCountsWasm() {
  if (!ready || !wasmExports.ffr_stall_row_count) return { rows: 0, sold: 0 };
  return {
    rows: wasmExports.ffr_stall_row_count() | 0,
    sold: wasmExports.ffr_stall_sold_count() | 0,
  };
}

// ============================================================================
// 16. All 15 December Authoritative Client Logic Modules (ffr_data_modules.cpp)
// ============================================================================
export const wasmDataModules = {
  summary() {
    if (!ready || !wasmExports.ffr_modules_summary) return { count: 0, mask: 0 };
    wasmExports.ffr_scratch_reset();
    const mp = wasmExports.ffr_scratch_alloc(4, 4);
    const count = wasmExports.ffr_modules_summary(mp) | 0;
    syncHeapViews();
    return { count, mask: heapU32[mp >> 2] >>> 0 };
  },
  itemFit: {
    reset() { if (ready && wasmExports.ffr_itemfit_reset) wasmExports.ffr_itemfit_reset(); },
    put(type, id, gender, pos = [0, 0, 0], rot = [0, 0, 0], scale = 1, cuffRad = 0, hatRad = 0, flags = 0) {
      if (!ready || !wasmExports.ffr_itemfit_put) return false;
      return wasmExports.ffr_itemfit_put(
        type | 0, id | 0, gender | 0,
        +pos[0] || 0, +pos[1] || 0, +pos[2] || 0,
        +rot[0] || 0, +rot[1] || 0, +rot[2] || 0,
        +scale || 1, +cuffRad || 0, +hatRad || 0, flags >>> 0
      ) !== 0;
    },
    get(type, id, gender = 0) {
      if (!ready || !wasmExports.ffr_itemfit_get) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(40, 16);
      if (!wasmExports.ffr_itemfit_get(type | 0, id | 0, gender | 0, op)) return null;
      syncHeapViews();
      const f = op >> 2;
      return {
        pos: [heapF32[f], heapF32[f + 1], heapF32[f + 2]],
        rot: [heapF32[f + 3], heapF32[f + 4], heapF32[f + 5]],
        scale: heapF32[f + 6],
        cuffRad: heapF32[f + 7],
        hatRad: heapF32[f + 8],
        flags: heapF32[f + 9] >>> 0,
      };
    },
    count() { return ready && wasmExports.ffr_itemfit_count ? wasmExports.ffr_itemfit_count() >>> 0 : 0; },
    loadMap(fitMap) {
      if (!ready || !fitMap || typeof fitMap !== 'object') return 0;
      wasmDataModules.itemFit.reset();
      let n = 0;
      for (const key in fitMap) {
        if (key[0] === '_') continue;
        const sep = key.indexOf(':');
        if (sep < 1) continue;
        const type = parseInt(key.slice(0, sep), 10) | 0;
        const id = parseInt(key.slice(sep + 1), 10) | 0;
        const rec = fitMap[key];
        if (!rec || typeof rec !== 'object') continue;
        const cuffRad = +(rec.cuffRad ?? rec.cuff ?? 0) || 0;
        const hatRad = +(rec.hatRad ?? rec.hat ?? 0) || 0;
        const flags = (rec.trail ? 1 : 0) | (cuffRad > 0 ? 2 : 0) | (hatRad > 0 ? 4 : 0);
        if (rec.m) {
          wasmDataModules.itemFit.put(type, id, 1, rec.m.pos || [0, 0, 0], rec.m.rot || [0, 0, 0], rec.m.scale ?? 1, cuffRad, hatRad, flags);
          n++;
        }
        if (rec.f) {
          wasmDataModules.itemFit.put(type, id, 2, rec.f.pos || [0, 0, 0], rec.f.rot || [0, 0, 0], rec.f.scale ?? 1, cuffRad, hatRad, flags);
          n++;
        }
        if (!rec.m && !rec.f && (rec.trail || cuffRad > 0 || hatRad > 0)) {
          wasmDataModules.itemFit.put(type, id, 0, [0, 0, 0], [0, 0, 0], 1, cuffRad, hatRad, flags);
          n++;
        }
      }
      return n;
    },
  },
  itemCatalog: {
    reset() { if (ready && wasmExports.ffr_item_catalog_reset) wasmExports.ffr_item_catalog_reset(); },
    put(type, id, reqLv, rarity, stackSize, buyPrice, sellPrice, pointDmg, groupDmg, defense, flags = 0) {
      if (!ready || !wasmExports.ffr_item_catalog_put) return false;
      return wasmExports.ffr_item_catalog_put(
        type | 0, id | 0, reqLv | 0, rarity | 0, stackSize | 0,
        buyPrice | 0, sellPrice | 0, pointDmg | 0, groupDmg | 0, defense | 0, flags >>> 0
      ) !== 0;
    },
    get(type, id) {
      if (!ready || !wasmExports.ffr_item_catalog_get) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(36, 16);
      if (!wasmExports.ffr_item_catalog_get(type | 0, id | 0, op)) return null;
      syncHeapViews();
      const i = op >> 2;
      return {
        reqLv: heapI32[i], rarity: heapI32[i + 1], stackSize: heapI32[i + 2],
        buyPrice: heapI32[i + 3], sellPrice: heapI32[i + 4],
        pointDmg: heapI32[i + 5], groupDmg: heapI32[i + 6], defense: heapI32[i + 7],
        flags: heapI32[i + 8] >>> 0,
      };
    },
    count() { return ready && wasmExports.ffr_item_catalog_count ? wasmExports.ffr_item_catalog_count() >>> 0 : 0; },
  },
  npcCatalog: {
    reset() { if (ready && wasmExports.ffr_npc_catalog_reset) wasmExports.ffr_npc_catalog_reset(); },
    put(npcType, level, maxHp, sightRange, walkSpeed, runSpeed, team, flags = 0) {
      if (!ready || !wasmExports.ffr_npc_catalog_put) return false;
      return wasmExports.ffr_npc_catalog_put(npcType | 0, level | 0, maxHp | 0, sightRange | 0, walkSpeed | 0, runSpeed | 0, team | 0, flags >>> 0) !== 0;
    },
    get(npcType) {
      if (!ready || !wasmExports.ffr_npc_catalog_get) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(28, 16);
      if (!wasmExports.ffr_npc_catalog_get(npcType | 0, op)) return null;
      syncHeapViews();
      const i = op >> 2;
      return { level: heapI32[i], maxHp: heapI32[i + 1], sightRange: heapI32[i + 2], walkSpeed: heapI32[i + 3], runSpeed: heapI32[i + 4], team: heapI32[i + 5], flags: heapI32[i + 6] >>> 0 };
    },
    count() { return ready && wasmExports.ffr_npc_catalog_count ? wasmExports.ffr_npc_catalog_count() >>> 0 : 0; },
  },
  nanoCatalog: {
    reset() { if (ready && wasmExports.ffr_nano_catalog_reset) wasmExports.ffr_nano_catalog_reset(); },
    put(nanoId, style, tunes = [0, 0, 0], skills = [0, 0, 0], flags = 0) {
      if (!ready || !wasmExports.ffr_nano_catalog_put) return false;
      return wasmExports.ffr_nano_catalog_put(nanoId | 0, style | 0, tunes[0] | 0, tunes[1] | 0, tunes[2] | 0, skills[0] | 0, skills[1] | 0, skills[2] | 0, flags >>> 0) !== 0;
    },
    get(nanoId) {
      if (!ready || !wasmExports.ffr_nano_catalog_get) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(32, 16);
      if (!wasmExports.ffr_nano_catalog_get(nanoId | 0, op)) return null;
      syncHeapViews();
      const i = op >> 2;
      return { style: heapI32[i], tunes: [heapI32[i + 1], heapI32[i + 2], heapI32[i + 3]], skills: [heapI32[i + 4], heapI32[i + 5], heapI32[i + 6]], flags: heapI32[i + 7] >>> 0 };
    },
    count() { return ready && wasmExports.ffr_nano_catalog_count ? wasmExports.ffr_nano_catalog_count() >>> 0 : 0; },
  },
  enchant: {
    eval(currentStage, itemLv, rarity, useProtect = false, useBoost = false) {
      if (!ready || !wasmExports.ffr_enchant_eval) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(20, 16);
      if (!wasmExports.ffr_enchant_eval(currentStage | 0, itemLv | 0, rarity | 0, useProtect ? 1 : 0, useBoost ? 1 : 0, op)) return null;
      syncHeapViews();
      const i = op >> 2;
      return { nextStage: heapI32[i], successPct: heapI32[i + 1], breakRiskPct: heapI32[i + 2], taroCost: heapI32[i + 3], ratingMult: heapI32[i + 4] / 1000 };
    },
  },
  dismantle: {
    eval(itemType, itemLv, rarity, enchantStage = 0) {
      if (!ready || !wasmExports.ffr_dismantle_eval) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(16, 16);
      wasmExports.ffr_dismantle_eval(itemType | 0, itemLv | 0, rarity | 0, enchantStage | 0, op);
      syncHeapViews();
      const i = op >> 2;
      return { eligible: heapI32[i] !== 0, minShards: heapI32[i + 1], maxShards: heapI32[i + 2], bonusTaro: heapI32[i + 3] };
    },
  },
  collection: {
    reset() { if (ready && wasmExports.ffr_collection_reset) wasmExports.ffr_collection_reset(); },
    addSet(setId, itemCount, bonusPt, bonusGrp, bonusDef, bonusHp) {
      return ready && wasmExports.ffr_collection_add_set ? wasmExports.ffr_collection_add_set(setId | 0, itemCount | 0, bonusPt | 0, bonusGrp | 0, bonusDef | 0, bonusHp | 0) !== 0 : false;
    },
    setProgress(setId, ownedCount) {
      return ready && wasmExports.ffr_collection_set_progress ? wasmExports.ffr_collection_set_progress(setId | 0, ownedCount | 0) !== 0 : false;
    },
    totals() {
      if (!ready || !wasmExports.ffr_collection_totals) return { completedSets: 0, point: 0, group: 0, defense: 0, hp: 0 };
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(20, 16);
      wasmExports.ffr_collection_totals(op);
      syncHeapViews();
      const i = op >> 2;
      return { completedSets: heapI32[i], point: heapI32[i + 1], group: heapI32[i + 2], defense: heapI32[i + 3], hp: heapI32[i + 4] };
    },
  },
  cards: {
    reset() { if (ready && wasmExports.ffr_cards_reset) wasmExports.ffr_cards_reset(); },
    put(cardId, killsReq, killsCur, unlocked, bonusPt, bonusGrp, bonusDef, bonusHp) {
      return ready && wasmExports.ffr_cards_put ? wasmExports.ffr_cards_put(cardId | 0, killsReq | 0, killsCur | 0, unlocked ? 1 : 0, bonusPt | 0, bonusGrp | 0, bonusDef | 0, bonusHp | 0) !== 0 : false;
    },
    totals() {
      if (!ready || !wasmExports.ffr_cards_totals) return { total: 0, unlocked: 0, point: 0, group: 0, defense: 0, hp: 0 };
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(24, 16);
      wasmExports.ffr_cards_totals(op);
      syncHeapViews();
      const i = op >> 2;
      return { total: heapI32[i], unlocked: heapI32[i + 1], point: heapI32[i + 2], group: heapI32[i + 3], defense: heapI32[i + 4], hp: heapI32[i + 5] };
    },
  },
  inventory: {
    reset(extraSlots = 0) { if (ready && wasmExports.ffr_inv_reset) wasmExports.ffr_inv_reset(extraSlots | 0); },
    isBagSlotOpen(slot) { return ready && wasmExports.ffr_inv_is_bag_slot_open ? wasmExports.ffr_inv_is_bag_slot_open(slot | 0) !== 0 : (slot >= 0 && slot < 50); },
    setLockMask(lockMaskBigInt, storeMaskBigInt = 0n) { if (ready && wasmExports.ffr_inv_set_lock_mask) wasmExports.ffr_inv_set_lock_mask(BigInt(lockMaskBigInt), BigInt(storeMaskBigInt)); },
    isSlotLocked(slot) { return ready && wasmExports.ffr_inv_is_slot_locked ? wasmExports.ffr_inv_is_slot_locked(slot | 0) !== 0 : false; },
    firstFreeSlot(occupiedMaskBigInt) { return ready && wasmExports.ffr_inv_first_free_slot ? wasmExports.ffr_inv_first_free_slot(BigInt(occupiedMaskBigInt)) | 0 : -1; },
  },
  zones: {
    reset() { if (ready && wasmExports.ffr_zone_reset) wasmExports.ffr_zone_reset(); },
    put(zoneId, minX, minZ, maxX, maxZ, minLv, maxLv, flags = 0) {
      return ready && wasmExports.ffr_zone_put ? wasmExports.ffr_zone_put(zoneId | 0, +minX, +minZ, +maxX, +maxZ, minLv | 0, maxLv | 0, flags >>> 0) !== 0 : false;
    },
    resolve(x, z) {
      if (!ready || !wasmExports.ffr_zone_resolve) return null;
      wasmExports.ffr_scratch_reset();
      const op = wasmExports.ffr_scratch_alloc(16, 16);
      if (!wasmExports.ffr_zone_resolve(+x, +z, op)) return null;
      syncHeapViews();
      const i = op >> 2;
      return { zoneId: heapI32[i], minLv: heapI32[i + 1], maxLv: heapI32[i + 2], flags: heapI32[i + 3] >>> 0 };
    },
  },
  transport: {
    reset() { if (ready && wasmExports.ffr_transport_reset) wasmExports.ffr_transport_reset(); },
    put(routeId, kind, srcLoc, dstLoc, cost, reqLv, flags = 0) {
      return ready && wasmExports.ffr_transport_put ? wasmExports.ffr_transport_put(routeId | 0, kind | 0, srcLoc | 0, dstLoc | 0, cost | 0, reqLv | 0, flags >>> 0) !== 0 : false;
    },
    canUse(routeId, playerLv, playerTaros, unlockedMask = 0n) {
      return ready && wasmExports.ffr_transport_can_use ? wasmExports.ffr_transport_can_use(routeId | 0, playerLv | 0, playerTaros | 0, BigInt(unlockedMask)) | 0 : -1;
    },
  },
  cutscene: {
    reset() { if (ready && wasmExports.ffr_cutscene_reset) wasmExports.ffr_cutscene_reset(); },
    begin(sceneId, durationSec) { if (ready && wasmExports.ffr_cutscene_begin) wasmExports.ffr_cutscene_begin(sceneId | 0, +durationSec); },
    step(dt) { return ready && wasmExports.ffr_cutscene_step ? wasmExports.ffr_cutscene_step(+dt) | 0 : -1; },
  },
};

if (typeof window !== 'undefined') {
  window.FFWasm = {
    init: initWasmEngine,
    isReady: isWasmReady,
    getStats: getWasmStats,
    attachRenderer: attachWasmRenderer,
    renderGpuUi: renderWasmGpuUi,
    beginFrame: beginWasmFrame,
    accelerateSkeletonUpdate,
    resetCollCache: resetCollCacheWasm,
    registerCollMesh: registerCollMeshWasm,
    raycastColliderInstance: raycastColliderInstanceWasm,
    cullSpheres: cullSpheresWasm,
    raycastTriangles: raycastTrianglesWasm,
    solveGauntletCuff: solveGauntletCuffWasm,
    decodeTexRgba8: decodeTexRgba8Wasm,
    decodeDxtRows: decodeDxtRowsWasm,
    dilateAlpha: dilateAlphaWasm,
    alphaWeightedMipmaps: alphaWeightedMipmapsWasm,
    mipAlphaCoverage: mipAlphaCoverageWasm,
    alphaToSdf: alphaToSdfWasm,
    blobLookup: blobLookupWasm,
    unpackInts: unpackIntsWasm,
    unpackFloats: unpackFloatsWasm,
    unpackNormals: unpackNormalsWasm,
    unpackSkin: unpackSkinWasm,
    unpackQuats: unpackQuatsWasm,
    destrip: destripWasm,
    smoothNormals: smoothNormalsWasm,
    computeVertexNormals: computeVertexNormalsWasm,
    buildShatterAttrs: buildShatterAttrsWasm,
    sheetFrames: sheetFramesWasm,
    stepHairSpring: stepHairSpringWasm,
    stepSmoothUpdate: stepSmoothUpdateWasm,
    cameraEaseFraction: cameraEaseFractionWasm,
    sortDrawKeys: sortDrawKeysWasm,
    isFuturePos: isFuturePosWasm,
    iceAt: iceAtWasm,
    setIceConfig: setWasmIceConfig,
    copyBulkSpans: copyBulkSpansWasm,
    pushFloatNum: pushGpuFloatNum,
    pushHitMark: pushGpuHitMark,
    post: {
      init: initPostWasm,
      dispose: disposePostWasm,
      render: renderPostWasm,
      projectWorldLabels: projectWorldLabelsWasm,
    },
    anim: {
      unpackQuats: unpackQuatsWasm,
      evalRotBatch: evalRotBatchWasm,
      blendQuats: blendQuatsWasm,
      batchPropMatrices: batchPropMatricesWasm,
    },
    particles: {
      step: stepParticlesWasm,
    },
    uiTree: {
      reset: uiTreeResetWasm,
      upsert: uiNodeUpsertWasm,
      setState: uiNodeSetStateWasm,
      remove: uiNodeRemoveWasm,
      pointerEvent: uiPointerEventWasm,
      wheelEvent: uiWheelEventWasm,
      hoveredNode: uiHoveredNodeWasm,
      setColorMatrix: setUiColorMatrixWasm,
    },
    cursor: {
      resolve: resolveCursorWasm,
    },
    net: {
      defaultKey: netDefaultKeyWasm,
      createKey: netCreateKeyWasm,
      createFeKey: netCreateFeKeyWasm,
      attestToken: netAttestTokenWasm,
      encrypt: netEncryptWasm,
      decrypt: netDecryptWasm,
      rxReset: netRxResetWasm,
      rxPush: netRxPushWasm,
      rxNext: netRxNextWasm,
      packetsDecoded: netPacketsDecodedWasm,
    },
    world: {
      syncEntities: syncWorldEntitiesWasm,
      pickHoverEntity: pickHoverEntityWasm,
    },
    missions: {
      reset: missionsResetWasm,
      registerTask: missionsRegisterTaskWasm,
      setCompleted: missionsSetCompletedWasm,
      setActiveSlot: missionsSetActiveSlotWasm,
      checkStart: missionCheckStartWasm,
      checkComplete: missionCheckCompleteWasm,
      npcSymbol: missionNpcSymbolWasm,
    },
    rules: {
      canEquip: canEquipWasm,
      itemRatings: itemRatingsWasm,
      quickSlotAllowed: quickSlotAllowedWasm,
      calcMaxHp: calcMaxHpWasm,
    },
    combat: {
      hitFeelStep: combatHitFeelStepWasm,
      recoilStep: combatRecoilStepWasm,
      knockdownStep: combatKnockdownStepWasm,
      lerpNpcs: combatLerpNpcsWasm,
    },
    stall: {
      reset: stallResetWasm,
      addRow: stallAddRowWasm,
      removeRow: stallRemoveRowWasm,
      addSold: stallAddSoldWasm,
      isSoldSlot: stallIsSoldSlotWasm,
      highestShelf: stallHighestShelfWasm,
      firstFreeShelf: stallFirstFreeShelfWasm,
      bagRemaining: stallBagRemainingWasm,
      counts: stallCountsWasm,
    },
    modules: wasmDataModules,
    submitGpuStoreSign,
    submitGpuBubble,
    submitGpuTargetReticle,
    submitGpuScreenReticle,
    isGpuWorldArtReady,
    getWorldHudStats,
    setGpuWorldHud,
    isGpuWorldHudEnabled,
    recordCompressedTextureUpload,
    recordUncompressedTextureUpload,
    setS3tcCompressionEnabled,
    getVramCompressionStats,
    setGpuCombatUi(on) {
      gpuCombatUiEnabled = !!on;
      try { localStorage.setItem('ffr_gpu_combat_ui', gpuCombatUiEnabled ? '1' : '0'); } catch {}
      return gpuCombatUiEnabled;
    },
    isGpuCombatUiEnabled: () => gpuCombatUiEnabled,
    setHudOverlay(on) {
      hudTelemetryEnabled = !!on;
      try { localStorage.setItem('ffr_wasm_hud', hudTelemetryEnabled ? '1' : '0'); } catch {}
      return hudTelemetryEnabled;
    },
    isHudOverlayEnabled: () => hudTelemetryEnabled,
    ui: gpuUiModApi,
  };
}
