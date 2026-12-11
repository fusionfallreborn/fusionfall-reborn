// FusionFall Reborn December Hardware Cursor System
//
// Preloads all 10 authentic December cursor PNGs (1x 34x34 + @2x 68x68), injects
// crisp retina image-set CSS classes with December's exact hotspots, resolves the
// 6-level priority cursor state machine through C++/WASM (ffr_cursor_resolve),
// performs live 3D entity hover detection over #game canvas, and draws a crisp
// GPU hover tag via window.FFWasm.ui.onRender (zero DOM reflows).

const CURSOR_SPECS = {
  normal:   { x: 8,  y: 4,  fallback: 'auto' },
  click:    { x: 13, y: 6,  fallback: 'pointer' },
  drag:     { x: 12, y: 6,  fallback: 'grabbing' },
  inspect:  { x: 12, y: 12, fallback: 'help' },
  rotation: { x: 17, y: 17, fallback: 'ew-resize' },
};

const CODE_TO_STATE = [
  'normal',   // 0
  'click',    // 1
  'drag',     // 2
  'inspect',  // 3
  'rotation', // 4
  'none',     // 5
  'text',     // 6
];

const VALID_STATES = new Set(CODE_TO_STATE);

const BIT_ROTATING     = 1;
const BIT_DRAGGING     = 2;
const BIT_INSPECTING   = 4;
const BIT_POINTER_LOCK = 8;
const BIT_CLICKABLE    = 16;
const BIT_TEXT_INPUT   = 32;

const CLICKABLE_SELECTOR = [
  '.qs-cell',
  '.nw-summon',
  '.nw-slot',
  '.ff-button',
  '.inv-slot',
  '.mm-zoom',
  '.mm-tap',
  '.dec-act-siren',
  '.dec-trophy',
  '.dec-patchnotes',
  '.dec-orbit-icon',
  '.chat-tab',
  '.ff-checkbox',
  '.st-check',
  '.inv-hide-check',
  '.ff-sv-arrow',
  '.chat-item-link',
  'button:not(:disabled)',
  'a[href]',
  '[role="button"]',
].join(', ');

const INSPECT_ITEM_SELECTOR = [
  '.inv-slot',
  '.qs-cell',
  '.equip-slot',
  '.shop-slot',
  '.bank-slot',
  '.dec-medal-slot',
  '[data-item-id]',
  '[data-inspectable]',
].join(', ');

const SCROLL_THUMB_SELECTOR = '.ff-sv-thumb, .inv-scroll-thumb, [data-scroll-thumb]';
const PREVIEW_CANVAS_SELECTOR = [
  '#ui canvas',
  '.cc-stage canvas',
  '.creation-preview canvas',
  '.inv-avatar canvas',
  '.inv-model canvas',
  '.dec-lb-stage canvas',
  '.dec-inspect-stage canvas',
  '[data-preview-3d] canvas',
  '[data-preview-3d]',
].join(', ');

const TEXT_INPUT_TYPES = new Set([
  '', 'text', 'search', 'password', 'email', 'url', 'tel', 'number',
]);

const HOVER_PICK_INTERVAL_MS = 32;
const MAX_HOVER_PICK_DIST_M = 48.0;

const cursorUrls = Object.create(null);
const preloadedImages = [];

let styleEl = null;
let installed = false;
let enabled = true;
let boundWorld = null;
let forcedState = null;
let currentState = 'normal';

let pointerX = -1;
let pointerY = -1;
let pointerTarget = null;
let shiftHeld = false;

let worldOrbitRotating = false;
let previewRotating = false;
let scrollDragging = false;
let qsPressOrigin = null;
let qsDragging = false;

let lastHoverPickMs = 0;
let hoveredEntity = null;
let gpuRenderUnsub = null;

// Scratch ray arrays for zero-GC screen-to-world unprojection
const tmpInvProj = new Float32Array(16);
const tmpRayOrigin = new Float32Array(3);
const tmpRayDir = new Float32Array(3);

function buildCursorUrl(filename) {
  try {
    return new URL('../december/cursor/' + filename, import.meta.url).href;
  } catch {
    return '../december/cursor/' + filename;
  }
}

function preloadCursorAssets() {
  if (preloadedImages.length > 0) return;
  for (const name of Object.keys(CURSOR_SPECS)) {
    const u1 = buildCursorUrl(name + '.png');
    const u2 = buildCursorUrl(name + '@2x.png');
    cursorUrls[name] = { x1: u1, x2: u2 };
    if (typeof Image !== 'undefined') {
      const img1 = new Image();
      img1.decoding = 'async';
      img1.src = u1;
      const img2 = new Image();
      img2.decoding = 'async';
      img2.src = u2;
      preloadedImages.push(img1, img2);
    }
  }
}

function cursorDecls(name, important) {
  const spec = CURSOR_SPECS[name];
  const urls = cursorUrls[name];
  const imp = important ? ' !important' : '';
  const u1 = `url("${urls.x1}")`;
  const u2 = `url("${urls.x2}")`;
  return [
    `cursor: ${u1} ${spec.x} ${spec.y}, ${spec.fallback}${imp};`,
    `cursor: -webkit-image-set(${u1} 1x, ${u2} 2x) ${spec.x} ${spec.y}, ${spec.fallback}${imp};`,
    `cursor: image-set(${u1} 1x, ${u2} 2x) ${spec.x} ${spec.y}, ${spec.fallback}${imp};`,
  ].join(' ');
}

function ensureStyleInjected() {
  if (typeof document === 'undefined') return;
  preloadCursorAssets();
  if (styleEl && styleEl.isConnected) return;
  styleEl = document.createElement('style');
  styleEl.id = 'ff-december-cursors';
  styleEl.textContent = [
    '@media (pointer: fine) {',
    `  html.ffc-normal, html.ffc-normal body, html.ffc-normal #game, html.ffc-normal #game canvas, html.ffc-normal #ui { ${cursorDecls('normal', false)} }`,
    `  html.ffc-normal :is(${CLICKABLE_SELECTOR}) { ${cursorDecls('click', false)} }`,
    `  html.ffc-click, html.ffc-click * { ${cursorDecls('click', true)} }`,
    `  html.ffc-drag, html.ffc-drag * { ${cursorDecls('drag', true)} }`,
    `  html.ffc-inspect, html.ffc-inspect * { ${cursorDecls('inspect', true)} }`,
    `  html.ffc-rotation, html.ffc-rotation * { ${cursorDecls('rotation', true)} }`,
    '  html.ffc-none, html.ffc-none * { cursor: none !important; }',
    '  html.ffc-text, html.ffc-text input, html.ffc-text textarea, html.ffc-text [contenteditable] { cursor: text !important; }',
    '}',
  ].join('\n');
  document.head.appendChild(styleEl);
}

function isFinePointerDevice() {
  if (typeof window === 'undefined' || typeof window.matchMedia !== 'function') return true;
  try {
    return window.matchMedia('(pointer: fine)').matches;
  } catch {
    return true;
  }
}

function isTextEditableElement(el) {
  if (!el || el.nodeType !== 1) return false;
  const tag = (el.tagName || '').toLowerCase();
  if (tag === 'textarea') return !el.disabled;
  if (tag === 'input') {
    if (el.disabled) return false;
    const tp = (el.type || 'text').toLowerCase();
    return TEXT_INPUT_TYPES.has(tp);
  }
  if (el.isContentEditable) return true;
  const ce = el.closest ? el.closest('[contenteditable]') : null;
  if (ce && ce.getAttribute('contenteditable') !== 'false') return true;
  return false;
}

function isMainWorldCanvas(el) {
  if (!el || el.nodeType !== 1) return false;
  if ((el.tagName || '').toLowerCase() !== 'canvas') return false;
  const gameRoot = document.getElementById('game');
  if (gameRoot && gameRoot.contains(el)) return true;
  return boundWorld?.renderer?.domElement === el;
}

function isPreview3DCanvas(el) {
  if (!el || el.nodeType !== 1) return false;
  if (isMainWorldCanvas(el)) return false;
  if ((el.tagName || '').toLowerCase() === 'canvas') {
    if (el.closest && el.closest(PREVIEW_CANVAS_SELECTOR)) return true;
    const uiRoot = document.getElementById('ui');
    if (uiRoot && uiRoot.contains(el)) return true;
  }
  return !!(el.closest && el.closest('[data-preview-3d]'));
}

function isDragGhostActive() {
  if (typeof document === 'undefined') return false;
  const w = boundWorld || window.FFClient?.world || null;
  if (w?.hud?.inventory?.drag?.active || w?.inventory?.drag?.active || window.FFClient?.drag?.active) {
    return true;
  }
  const ghost = document.querySelector('.drag-ghost, .inv-drag, .qs-drag, [data-dragging="true"]');
  if (ghost) {
    const st = ghost.style;
    if (st.display !== 'none' && st.visibility !== 'hidden' && st.opacity !== '0') {
      return true;
    }
  }
  return false;
}

function isClickableTarget(el) {
  if (!el || el.nodeType !== 1) return false;
  const match = el.closest ? el.closest(CLICKABLE_SELECTOR) : null;
  if (!match) return false;
  if (match.disabled) return false;
  if (match.getAttribute && match.getAttribute('aria-disabled') === 'true') return false;
  return true;
}

function isInspectableUiTarget(el) {
  if (!el || el.nodeType !== 1) return false;
  return !!(el.closest && el.closest(INSPECT_ITEM_SELECTOR));
}

function queryWasmHoveredUiNode() {
  const fw = typeof window !== 'undefined' ? window.FFWasm : null;
  if (!fw) return 0;
  try {
    if (typeof fw.uiTree?.hoveredNode === 'function') return fw.uiTree.hoveredNode() | 0;
    if (typeof fw.ui?.hoveredNode === 'function') return fw.ui.hoveredNode() | 0;
    if (typeof fw.hoveredUiNode === 'function') return fw.hoveredUiNode() | 0;
  } catch {}
  return 0;
}

function resolveCursorCode(bits) {
  const fn = typeof window !== 'undefined' ? window.FFWasm?.cursor?.resolve : null;
  if (typeof fn === 'function') {
    try {
      const code = fn(bits >>> 0);
      if (typeof code === 'number' && code >= 0 && code < CODE_TO_STATE.length) {
        return code;
      }
    } catch {}
  }
  // Exact 6-level December priority fallback
  if (bits & BIT_ROTATING) return 4;
  if (bits & BIT_DRAGGING) return 2;
  if (bits & BIT_INSPECTING) return 3;
  if (bits & BIT_POINTER_LOCK) return 5;
  if (bits & BIT_CLICKABLE) return 1;
  if (bits & BIT_TEXT_INPUT) return 6;
  return 0;
}

// Compute camera world ray from viewport clientX/clientY with zero allocations
function buildCameraRay(world, clientX, clientY) {
  const cam = world?.camera || world?.camera3 || null;
  const canvas = world?.renderer?.domElement || document.querySelector('#game canvas');
  if (!cam || !canvas || !cam.matrixWorld?.elements || !cam.projectionMatrix?.elements) return false;
  const rect = canvas.getBoundingClientRect();
  if (rect.width <= 1 || rect.height <= 1) return false;

  const ndcX = ((clientX - rect.left) / rect.width) * 2.0 - 1.0;
  const ndcY = -((clientY - rect.top) / rect.height) * 2.0 + 1.0;
  if (ndcX < -1.0 || ndcX > 1.0 || ndcY < -1.0 || ndcY > 1.0) return false;

  const pm = cam.projectionMatrix.elements;
  const mw = cam.matrixWorld.elements;

  // Perspective camera unproject: xView = ndcX / pm[0], yView = ndcY / pm[5], zView = -1
  if (Math.abs(pm[0]) < 1e-6 || Math.abs(pm[5]) < 1e-6) return false;
  let vx = (ndcX + pm[8]) / pm[0];
  let vy = (ndcY + pm[9]) / pm[5];
  let vz = -1.0;

  // Handle orthographic cameras gracefully if ever active
  if (cam.isOrthographicCamera) {
    tmpInvProj[0] = (ndcX - pm[12]) / pm[0];
    tmpInvProj[1] = (ndcY - pm[13]) / pm[5];
    tmpRayOrigin[0] = mw[0] * tmpInvProj[0] + mw[4] * tmpInvProj[1] + mw[12];
    tmpRayOrigin[1] = mw[1] * tmpInvProj[0] + mw[5] * tmpInvProj[1] + mw[13];
    tmpRayOrigin[2] = mw[2] * tmpInvProj[0] + mw[6] * tmpInvProj[1] + mw[14];
    vx = 0.0; vy = 0.0; vz = -1.0;
  } else {
    tmpRayOrigin[0] = mw[12];
    tmpRayOrigin[1] = mw[13];
    tmpRayOrigin[2] = mw[14];
  }

  const dx = mw[0] * vx + mw[4] * vy + mw[8] * vz;
  const dy = mw[1] * vx + mw[5] * vy + mw[9] * vz;
  const dz = mw[2] * vx + mw[6] * vy + mw[10] * vz;
  const len = Math.hypot(dx, dy, dz);
  if (len < 1e-6) return false;
  const inv = 1.0 / len;
  tmpRayDir[0] = dx * inv;
  tmpRayDir[1] = dy * inv;
  tmpRayDir[2] = dz * inv;
  return true;
}

function intersectRaySphere(ox, oy, oz, dx, dy, dz, cx, cy, cz, radius, maxT) {
  const lx = cx - ox;
  const ly = cy - oy;
  const lz = cz - oz;
  const tca = lx * dx + ly * dy + lz * dz;
  if (tca < 0.0 || tca > maxT + radius) return -1.0;
  const d2 = lx * lx + ly * ly + lz * lz - tca * tca;
  const r2 = radius * radius;
  if (d2 > r2) return -1.0;
  const thc = Math.sqrt(r2 - d2);
  const t0 = tca - thc;
  const t = t0 >= 0.0 ? t0 : (tca + thc);
  return (t >= 0.0 && t <= maxT) ? t : -1.0;
}

function classifyNpcKind(entry, sessionInfo) {
  const info = sessionInfo || entry?.info || entry?.data || entry || null;
  if (!info) return 'npc';
  if (info.isVendor || info.vendor || info.shop || info.iNPCType === 1) return 'vendor';
  if (info.hostile || info.isMob || info.enemy || info.team === 2 || (typeof info.iHP === 'number' && info.iHP > 0 && info.aggressive)) {
    return 'monster';
  }
  const typeTag = String(info.role || info.kind || info.category || '').toLowerCase();
  if (typeTag.includes('vendor') || typeTag.includes('shop') || typeTag.includes('merchant')) return 'vendor';
  if (typeTag.includes('mob') || typeTag.includes('enemy') || typeTag.includes('monster') || typeTag.includes('boss')) return 'monster';
  return 'npc';
}

function readEntityWorldPos(ent) {
  if (!ent) return null;
  if (ent.group?.position) return ent.group.position;
  if (ent.root?.position) return ent.root.position;
  if (ent.mesh?.position) return ent.mesh.position;
  if (ent.pos && typeof ent.pos.x === 'number') return ent.pos;
  if (typeof ent.x === 'number' && typeof ent.y === 'number' && typeof ent.z === 'number') return ent;
  return null;
}

function pickWorldEntityFallback(world, clientX, clientY) {
  if (!world || !buildCameraRay(world, clientX, clientY)) return null;
  const ox = tmpRayOrigin[0], oy = tmpRayOrigin[1], oz = tmpRayOrigin[2];
  const dx = tmpRayDir[0], dy = tmpRayDir[1], dz = tmpRayDir[2];

  let best = null;
  let bestT = MAX_HOVER_PICK_DIST_M;

  // 1. Live NPCs / Monsters / Vendors
  const npcMap = world.npcs?.npcs || (world.npcs instanceof Map ? world.npcs : null);
  const sessNpcMap = world.session?.npcs instanceof Map ? world.session.npcs : null;
  if (npcMap && typeof npcMap.values === 'function') {
    for (const npc of npcMap.values()) {
      if (!npc || npc.dead || npc.hidden || npc.group?.visible === false) continue;
      const p = readEntityWorldPos(npc);
      if (!p) continue;
      const r = Math.max(0.55, Math.min(2.6, Number(npc.radius) || 0.72));
      const h = Math.max(1.1, Math.min(4.2, Number(npc.height) || 1.65));
      const t = intersectRaySphere(ox, oy, oz, dx, dy, dz, p.x, p.y + h * 0.55, p.z, r, bestT);
      if (t >= 0.0 && t < bestT) {
        bestT = t;
        const id = npc.id ?? npc.npcId ?? 0;
        const sInfo = sessNpcMap ? sessNpcMap.get(id) : null;
        const name = npc.name || npc.label || sInfo?.name || sInfo?.displayName || 'NPC';
        const level = Number(npc.level || sInfo?.level || 0) | 0;
        best = {
          id,
          name: String(name),
          kind: classifyNpcKind(npc, sInfo),
          level,
          dist: t,
          screenX: clientX,
          screenY: clientY,
        };
      }
    }
  }

  // 2. Live Remote Players
  const remMap = world.remotes?.players || (world.remotes instanceof Map ? world.remotes : null);
  const sessRemMap = world.session?.remotes instanceof Map ? world.session.remotes : null;
  if (remMap && typeof remMap.values === 'function') {
    for (const pl of remMap.values()) {
      if (!pl || pl.group?.visible === false) continue;
      const p = readEntityWorldPos(pl);
      if (!p) continue;
      const t = intersectRaySphere(ox, oy, oz, dx, dy, dz, p.x, p.y + 0.95, p.z, 0.65, bestT);
      if (t >= 0.0 && t < bestT) {
        bestT = t;
        const id = pl.id ?? pl.pcId ?? 0;
        const sInfo = sessRemMap ? sessRemMap.get(id) : null;
        const name = pl.name || sInfo?.name || 'Player';
        const level = Number(pl.level || sInfo?.level || 0) | 0;
        best = {
          id,
          name: String(name),
          kind: 'player',
          level,
          dist: t,
          screenX: clientX,
          screenY: clientY,
        };
      }
    }
  }

  // 3. Live Shiny / Coco Eggs
  const eggs = typeof window !== 'undefined' && typeof window.FFDecember?.getActiveEggs === 'function'
    ? window.FFDecember.getActiveEggs()
    : null;
  if (Array.isArray(eggs) && eggs.length > 0) {
    for (let i = 0; i < eggs.length; i++) {
      const egg = eggs[i];
      if (!egg) continue;
      const t = intersectRaySphere(ox, oy, oz, dx, dy, dz, egg.x, egg.y + 0.56, egg.z, 0.58, bestT);
      if (t >= 0.0 && t < bestT) {
        bestT = t;
        const label = egg.palette === 'fusion'
          ? 'Fusion Egg'
          : (egg.palette === 'heal' ? 'Vitality Coco Egg' : (egg.palette === 'gold' ? 'Golden Coco Egg' : 'Coco Egg'));
        best = {
          id: egg.id | 0,
          name: label,
          kind: 'egg',
          level: 0,
          dist: t,
          screenX: clientX,
          screenY: clientY,
        };
      }
    }
  }

  return best;
}

function updateHoveredWorldEntity(clientX, clientY, target) {
  if (!isMainWorldCanvas(target) || worldOrbitRotating || previewRotating || scrollDragging || qsDragging) {
    hoveredEntity = null;
    return null;
  }
  if (typeof document !== 'undefined' && document.pointerLockElement) {
    hoveredEntity = null;
    return null;
  }

  const now = typeof performance !== 'undefined' ? performance.now() : Date.now();
  if (now - lastHoverPickMs < HOVER_PICK_INTERVAL_MS) {
    if (hoveredEntity) {
      hoveredEntity.screenX = clientX;
      hoveredEntity.screenY = clientY;
    }
    return hoveredEntity;
  }
  lastHoverPickMs = now;

  const world = boundWorld || window.FFClient?.world || null;
  const wasmPicker = window.FFWasm?.world?.pickHoverEntity;
  if (typeof wasmPicker === 'function') {
    try {
      const hit = wasmPicker(clientX, clientY, world);
      if (hit && typeof hit === 'object') {
        hoveredEntity = {
          id: hit.id ?? 0,
          name: String(hit.name || hit.label || 'Entity'),
          kind: String(hit.kind || 'npc'),
          level: Number(hit.level || 0) | 0,
          dist: Number(hit.dist || 0),
          screenX: clientX,
          screenY: clientY,
        };
        return hoveredEntity;
      }
      if (hit === null) {
        hoveredEntity = null;
        return null;
      }
    } catch {}
  }

  hoveredEntity = pickWorldEntityFallback(world, clientX, clientY);
  return hoveredEntity;
}

function accentForEntityKind(kind) {
  switch (kind) {
    case 'monster': return 0xFF5A5AFF;
    case 'vendor':  return 0xFFD24AFF;
    case 'player':  return 0x63F2CEFF;
    case 'egg':     return 0xFFE066FF;
    default:        return 0x39D6FFFF;
  }
}

function subtitleForEntity(ent) {
  const kind = ent.kind || 'npc';
  const base = kind === 'monster'
    ? 'Monster'
    : (kind === 'vendor' ? 'Vendor' : (kind === 'player' ? 'Player' : (kind === 'egg' ? 'Coco Egg' : 'NPC')));
  return ent.level > 0 ? `Lv.${ent.level} ${base}` : base;
}

function drawHoverEntityGpuTag(ui, viewW, viewH, dpr) {
  if (!enabled || !hoveredEntity || currentState !== 'inspect') return;
  if (pointerX < 0 || pointerY < 0) return;
  if (worldOrbitRotating || previewRotating || scrollDragging || qsDragging) return;
  if (typeof document !== 'undefined' && document.pointerLockElement) return;

  const title = hoveredEntity.name || 'Inspect';
  const sub = subtitleForEntity(hoveredEntity);
  const accent = accentForEntityKind(hoveredEntity.kind);

  const estW = Math.max(title.length * 7.6, sub.length * 6.4) + 24;
  const w = Math.max(108, Math.min(260, Math.ceil(estW)));
  const h = 38;
  let x = Math.round(pointerX + 20);
  let y = Math.round(pointerY + 18);
  if (x + w > viewW - 8) x = Math.max(8, Math.round(pointerX - w - 14));
  if (y + h > viewH - 8) y = Math.max(8, Math.round(pointerY - h - 14));

  ui.boxShadow(x, y, w, h, 7, 0, 4, 0.5, 8, 0x000000A8, false);
  ui.rect(x, y, w, h, 7, 0x051826E6, 1.5, accent);
  ui.rect(x + 4, y + 6, 3, h - 12, 1.5, accent, 0, 0);
  ui.text(title, x + 12, y + 4, 0xF2FFFFFF, 12, true, dpr);
  ui.text(sub, x + 12, y + 20, (accent & 0xFFFFFF00) | 0xE6, 10, false, dpr);
}

function attachGpuHoverTagRenderer() {
  if (gpuRenderUnsub) return;
  const ui = typeof window !== 'undefined' ? window.FFWasm?.ui : null;
  if (ui && typeof ui.onRender === 'function') {
    gpuRenderUnsub = ui.onRender(drawHoverEntityGpuTag);
  }
}

function applyCursorClass(stateName) {
  if (typeof document === 'undefined') return;
  const root = document.documentElement;
  if (!root) return;
  const active = enabled && isFinePointerDevice();
  for (const name of CODE_TO_STATE) {
    root.classList.toggle('ffc-' + name, active && name === stateName);
  }
  currentState = active ? stateName : 'normal';
}

function refreshCursorState() {
  if (!enabled || !isFinePointerDevice()) {
    applyCursorClass('');
    return currentState;
  }

  if (forcedState && VALID_STATES.has(forcedState)) {
    applyCursorClass(forcedState);
    return currentState;
  }

  const world = boundWorld || window.FFClient?.world || null;
  const target = pointerTarget || (pointerX >= 0 && pointerY >= 0 && typeof document !== 'undefined'
    ? document.elementFromPoint(pointerX, pointerY)
    : null);

  let bits = 0;

  if (worldOrbitRotating || previewRotating) {
    bits |= BIT_ROTATING;
  }
  if (scrollDragging || qsDragging || isDragGhostActive()) {
    bits |= BIT_DRAGGING;
  }
  if (world?.pickMode || (shiftHeld && isInspectableUiTarget(target)) || hoveredEntity !== null) {
    bits |= BIT_INSPECTING;
  }
  if (typeof document !== 'undefined' && document.pointerLockElement != null) {
    bits |= BIT_POINTER_LOCK;
  }
  if (isClickableTarget(target) || queryWasmHoveredUiNode() > 0) {
    bits |= BIT_CLICKABLE;
  }
  if (isTextEditableElement(target)) {
    bits |= BIT_TEXT_INPUT;
  }

  const code = resolveCursorCode(bits);
  const nextState = CODE_TO_STATE[code] || 'normal';
  applyCursorClass(nextState);
  return currentState;
}

function onPointerMove(e) {
  pointerX = e.clientX;
  pointerY = e.clientY;
  pointerTarget = e.target;
  shiftHeld = !!e.shiftKey;

  if (worldOrbitRotating && !(e.buttons & 2)) {
    worldOrbitRotating = false;
  }
  if (previewRotating && !(e.buttons & 3)) {
    previewRotating = false;
  }
  if (scrollDragging && !(e.buttons & 1)) {
    scrollDragging = false;
  }
  if (qsPressOrigin && (e.buttons & 1)) {
    if (Math.hypot(e.clientX - qsPressOrigin.x, e.clientY - qsPressOrigin.y) > 4) {
      qsDragging = true;
    }
  } else if (qsDragging && !(e.buttons & 1)) {
    qsDragging = false;
    qsPressOrigin = null;
  }

  attachGpuHoverTagRenderer();
  updateHoveredWorldEntity(e.clientX, e.clientY, e.target);
  refreshCursorState();
}

function onPointerDown(e) {
  pointerX = e.clientX;
  pointerY = e.clientY;
  pointerTarget = e.target;
  shiftHeld = !!e.shiftKey;

  const target = e.target;
  if (e.button === 2 && isMainWorldCanvas(target)) {
    worldOrbitRotating = true;
    hoveredEntity = null;
  } else if ((e.button === 0 || e.button === 2) && isPreview3DCanvas(target)) {
    previewRotating = true;
    hoveredEntity = null;
  } else if (e.button === 0 && target?.closest && target.closest(SCROLL_THUMB_SELECTOR)) {
    scrollDragging = true;
  } else if (e.button === 0 && target?.closest && target.closest('.qs-cell')) {
    qsPressOrigin = { x: e.clientX, y: e.clientY };
  }

  refreshCursorState();
}

function onPointerUp(e) {
  pointerX = e.clientX;
  pointerY = e.clientY;
  pointerTarget = e.target;
  shiftHeld = !!e.shiftKey;

  if (e.button === 2) worldOrbitRotating = false;
  if (e.button === 0 || e.button === 2) previewRotating = false;
  if (e.button === 0) {
    scrollDragging = false;
    qsDragging = false;
    qsPressOrigin = null;
  }

  updateHoveredWorldEntity(e.clientX, e.clientY, e.target);
  refreshCursorState();
}

function onPointerCancel() {
  worldOrbitRotating = false;
  previewRotating = false;
  scrollDragging = false;
  qsDragging = false;
  qsPressOrigin = null;
  hoveredEntity = null;
  refreshCursorState();
}

function onPointerLockChange() {
  if (typeof document !== 'undefined' && document.pointerLockElement) {
    hoveredEntity = null;
  }
  refreshCursorState();
}

function onKeyEvent(e) {
  const nextShift = !!e.shiftKey;
  if (nextShift !== shiftHeld) {
    shiftHeld = nextShift;
    refreshCursorState();
  }
}

function onWindowBlur() {
  worldOrbitRotating = false;
  previewRotating = false;
  scrollDragging = false;
  qsDragging = false;
  qsPressOrigin = null;
  shiftHeld = false;
  hoveredEntity = null;
  refreshCursorState();
}

const cursorApi = {
  setForced(state) {
    if (state == null || state === '') {
      forcedState = null;
    } else {
      const norm = String(state).toLowerCase();
      forcedState = VALID_STATES.has(norm) ? norm : null;
    }
    refreshCursorState();
    return currentState;
  },
  getState() {
    return currentState;
  },
  getHoveredEntity() {
    return hoveredEntity ? { ...hoveredEntity } : null;
  },
  setEnabled(on) {
    enabled = !!on;
    if (!enabled) {
      hoveredEntity = null;
      applyCursorClass('');
    } else {
      ensureStyleInjected();
      refreshCursorState();
    }
    return enabled;
  },
  refresh() {
    return refreshCursorState();
  },
  attach(world) {
    return attachDecemberCursors(world);
  },
};

export function attachDecemberCursors(world = null) {
  if (world) boundWorld = world;
  if (typeof window === 'undefined' || typeof document === 'undefined') {
    return cursorApi;
  }

  ensureStyleInjected();
  attachGpuHoverTagRenderer();

  if (!installed) {
    installed = true;
    window.addEventListener('pointermove', onPointerMove, { capture: true, passive: true });
    window.addEventListener('pointerdown', onPointerDown, { capture: true, passive: true });
    window.addEventListener('pointerup', onPointerUp, { capture: true, passive: true });
    window.addEventListener('pointercancel', onPointerCancel, { capture: true, passive: true });
    window.addEventListener('keydown', onKeyEvent, { capture: true, passive: true });
    window.addEventListener('keyup', onKeyEvent, { capture: true, passive: true });
    window.addEventListener('blur', onWindowBlur);
    document.addEventListener('pointerlockchange', onPointerLockChange);
    document.addEventListener('pointerleave', onPointerCancel);
  }

  refreshCursorState();

  return {
    ...cursorApi,
    detach() {
      if (!installed) return;
      installed = false;
      window.removeEventListener('pointermove', onPointerMove, { capture: true });
      window.removeEventListener('pointerdown', onPointerDown, { capture: true });
      window.removeEventListener('pointerup', onPointerUp, { capture: true });
      window.removeEventListener('pointercancel', onPointerCancel, { capture: true });
      window.removeEventListener('keydown', onKeyEvent, { capture: true });
      window.removeEventListener('keyup', onKeyEvent, { capture: true });
      window.removeEventListener('blur', onWindowBlur);
      document.removeEventListener('pointerlockchange', onPointerLockChange);
      document.removeEventListener('pointerleave', onPointerCancel);
      if (gpuRenderUnsub) {
        try { gpuRenderUnsub(); } catch {}
        gpuRenderUnsub = null;
      }
      hoveredEntity = null;
      applyCursorClass('');
    },
  };
}

if (typeof window !== 'undefined') {
  preloadCursorAssets();
  window.FFDecember = Object.assign(window.FFDecember || {}, {
    cursor: cursorApi,
  });
}
