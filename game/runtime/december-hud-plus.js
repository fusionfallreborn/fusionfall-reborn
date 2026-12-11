// FusionFall Reborn December Clickable HUD, Quick-Slot Overhaul & QoL Suite
// Covers:
//  1. Clickable HUD Quick Slots (normal + Menu Mode, punch animation, drag-and-drop,
//     vehicle quickslots, right-click use, Shift+Right-click / drag-off clear, rich tooltip)
//  2. Quick-Slot Vehicle Toggle & Recent Vehicle Memory (world.vehicle.toggle/rideSlot/lastSlot/recent)
//  3. Clickable Desktop Nano Wheel (portrait summon/dismiss, right-click/badge power, battery counters, tooltip)
//  4. Clickable Desktop Minimap (toggle World Map without blocking zoom or orbital buttons)
//  5. Native Buff Bar Hover Tooltips (world.buffBar / .bb / .bf-bar with ECSB names & live timers)
//  6. Clickable Target Player HUD Frame (compact context menu: Inspect, Group Invite, Buddy, Whisper, Trade)
//  7. REOPEN MY STORE Button (Player Store UI + Menu drawer + window.FFDecember.reopenStore)
//  8. Separate Effect Color Customizer ("EFFECT COLOURS" / Flowing light, live weapon/gauntlet/VFX tinting)
//  9. Per-Item Notes (ItemPopup "NOTE" badge + inline editor persisted in localStorage)

import { cleanDecemberItemLabel } from './december-polish.js';

const PT = {
  EQUIP: 0,
  BAG: 1,
  BANK: 3,
  QUICK: 16,
};

const AT = {
  HAND: 0,
  UPPERBODY: 1,
  LOWERBODY: 2,
  FOOT: 3,
  HEAD: 4,
  FACE: 5,
  BACK: 6,
  GENERAL: 7,
  QUEST: 8,
  CHEST: 9,
  VEHICLE: 10,
};

const QUICK_KEYS = ['5', '6', '7', '8', '9', '0', '-', '='];

const RARITY_META = {
  1: { name: 'Common',     css: '#e6f7ff' },
  2: { name: 'Uncommon',   css: '#6cf27c' },
  3: { name: 'Rare',       css: '#5ec6ff' },
  4: { name: 'Ultra Rare', css: '#c782ff' },
  5: { name: 'Legendary',  css: '#ffbe3b' },
};

const TYPE_NAMES = {
  0: 'Weapon',
  1: 'Chest',
  2: 'Legs',
  3: 'Feet',
  4: 'Head',
  5: 'Face',
  6: 'Back',
  7: 'Consumable',
  8: 'Quest Item',
  9: 'C.R.A.T.E.',
  10: 'Vehicle',
};

const NANO_STYLES = ['Adaptium', 'Blastons', 'Cosmix'];
const NANO_STYLE_COLORS = ['#4da6ff', '#ff5959', '#ffe04a'];

// Official FusionFall ECSB condition IDs (server/src/core/Defines.hpp)
const ECSB_INFO = {
  1:  { name: 'Speed Up',            kind: 'BUFF',   desc: 'Increases movement speed.' },
  2:  { name: 'Swim Speed Up',       kind: 'BUFF',   desc: 'Increases swimming speed.' },
  3:  { name: 'Jump Boost',          kind: 'BUFF',   desc: 'Increases jump height.' },
  4:  { name: 'Sneak',               kind: 'BUFF',   desc: 'Reduces monster detection radius.' },
  5:  { name: 'Revive Ready',        kind: 'BUFF',   desc: 'Automatically revives you if defeated.' },
  6:  { name: 'Guard',               kind: 'BUFF',   desc: 'Protects Nano stamina and reduces battery drain.' },
  7:  { name: 'Antidote',            kind: 'BUFF',   desc: 'Protects against Fusion infection zones.' },
  8:  { name: 'Snared',              kind: 'DEBUFF', desc: 'Movement speed reduced.' },
  9:  { name: 'Attack Slowed',       kind: 'DEBUFF', desc: 'Attack rate reduced.' },
  10: { name: 'Stunned',             kind: 'DEBUFF', desc: 'Unable to move or act.' },
  11: { name: 'Asleep',              kind: 'DEBUFF', desc: 'Incapacitated until damaged or expired.' },
  12: { name: 'Knocked Down',        kind: 'DEBUFF', desc: 'Knocked off your feet.' },
  13: { name: 'Radar',               kind: 'BUFF',   desc: 'Reveals nearby enemies on the minimap.' },
  14: { name: 'Treasure Finder',     kind: 'BUFF',   desc: 'Reveals nearby C.R.A.T.E.s and eggs on the minimap.' },
  15: { name: 'Fusion Matter Bonus', kind: 'BUFF',   desc: 'Increases Fusion Matter gained from monsters.' },
  16: { name: 'Scavenge',            kind: 'BUFF',   desc: 'Increases Taros gained from monsters.' },
  17: { name: 'Infected',            kind: 'DEBUFF', desc: 'Taking periodic Fusion corruption damage.' },
  18: { name: 'Freedom',             kind: 'BUFF',   desc: 'Immune to stun, snare, and sleep effects.' },
  19: { name: 'Bounding Ball',       kind: 'DEBUFF', desc: 'Trapped inside a bouncing energy sphere.' },
  20: { name: 'Invulnerable',        kind: 'BUFF',   desc: 'Immune to incoming damage.' },
  21: { name: 'Gumball Boost (Slot 1)', kind: 'BUFF', desc: 'Nano Slot 1 power enhanced by Gumball.' },
  22: { name: 'Gumball Boost (Slot 2)', kind: 'BUFF', desc: 'Nano Slot 2 power enhanced by Gumball.' },
  23: { name: 'Gumball Boost (Slot 3)', kind: 'BUFF', desc: 'Nano Slot 3 power enhanced by Gumball.' },
  24: { name: 'Regeneration',        kind: 'BUFF',   desc: 'Restoring health over time.' },
  25: { name: 'Extra Bank',          kind: 'BUFF',   desc: 'Expanded bank storage active.' },
};

const COOLDOWN_INFO = {
  walljump:  { name: 'Wall Jump',          kind: 'COOLDOWN', desc: 'Recharging wall jump momentum.' },
  dash:      { name: 'Dash',               kind: 'COOLDOWN', desc: 'Recharging dash burst.' },
  knockdown: { name: 'Knockdown Recovery', kind: 'COOLDOWN', desc: 'Brief recovery window after knockdown.' },
};

const EFFECT_PRESETS = [
  { id: 'cyan',    label: 'Cyan Pulse',   hex: '#26e8ff', hue: 188, rainbow: false },
  { id: 'green',   label: 'Fusion Green', hex: '#4aff5a', hue: 124, rainbow: false },
  { id: 'gold',    label: 'Solar Gold',   hex: '#ffbe2e', hue: 42,  rainbow: false },
  { id: 'purple',  label: 'Void Purple',  hex: '#b85cff', hue: 276, rainbow: false },
  { id: 'crimson', label: 'Crimson Arc',  hex: '#ff3b57', hue: 351, rainbow: false },
  { id: 'ice',     label: 'Ice Blue',     hex: '#78c8ff', hue: 205, rainbow: false },
  { id: 'rainbow', label: 'Rainbow Flow', hex: '#ff66ee', hue: 0,   rainbow: true  },
];

const LS_VEHICLE_RECENT = 'ffr.vehicle.recent';
const LS_QUICK_VEHICLES = 'ffr.quickVehicles';
const LS_EFFECT_COLORS  = 'ffr.effectColors';
const LS_ITEM_NOTES     = 'ffr.itemNotes';

const DEFAULT_EFFECT_STATE = {
  enabled: false,
  allEffects: true,
  flowingLight: true,
  preset: 'cyan',
  color: '#26e8ff',
  intensity: 75,
  rainbow: false,
};

const FF_NATIVE_UI_TEX = {
  '--ff-ui-set-back':  'FFRGui/Main/set_back.png',
  '--ff-ui-set-back2': 'FFRGui/Main/setting_back2.png',
  '--ff-ui-menu-box':  'FFRGui/Common/menu_box.png',
  '--ff-ui-bt-n':      'FFRGui/Common/bt_n.png',
  '--ff-ui-bt-h':      'FFRGui/Common/bt_h.png',
  '--ff-ui-close-n':   'FFRGui/Main/close_normal.png',
  '--ff-ui-close-h':   'FFRGui/Main/close_over.png',
  '--ff-ui-chk-off':   'FFRGui/Main/set_check.png',
  '--ff-ui-chk-on':    'FFRGui/Main/set_check2.png',
  '--ff-ui-sl-n':      'FFRGui/Common/sl_n.png',
  '--ff-ui-sl-h':      'FFRGui/Common/sl_h.png',
};

let nativeUiHydrated = false;
function hydrateFusionFallUiCssVars() {
  if (nativeUiHydrated || typeof window === 'undefined' || typeof document === 'undefined') return;
  const F = window.FFClient?.Textures;
  if (!F || typeof F.load !== 'function') return;
  nativeUiHydrated = true;
  const paths = Object.values(FF_NATIVE_UI_TEX);
  const applyUrls = () => {
    const root = document.documentElement.style;
    for (const [cssVar, path] of Object.entries(FF_NATIVE_UI_TEX)) {
      const u = F.url(path);
      if (u) root.setProperty(cssVar, `url("${u}")`);
    }
    const cn = F.url('FFRGui/Main/close_normal.png');
    const co = F.url('FFRGui/Main/close_over.png');
    if (cn) root.setProperty('--dec-close', `url("${cn}")`);
    if (co) root.setProperty('--dec-closeover', `url("${co}")`);
  };
  applyUrls();
  F.load(paths).then(applyUrls).catch(() => {});
}

// Cached static table data for tooltips (loaded lazily once)
let nanoXdtCache = null;
let nanoXdtPromise = null;
let itemXdtCache = null;
let itemXdtPromise = null;

function loadNanoXdt() {
  if (nanoXdtCache) return Promise.resolve(nanoXdtCache);
  if (nanoXdtPromise) return nanoXdtPromise;
  const url = new URL('../client/fwyh8m/nano-xdt.json', import.meta.url).href;
  nanoXdtPromise = fetch(url)
    .then(r => (r.ok ? r.json() : null))
    .then(d => { nanoXdtCache = d || {}; return nanoXdtCache; })
    .catch(() => ({}));
  return nanoXdtPromise;
}

function loadItemXdt() {
  if (itemXdtCache) return Promise.resolve(itemXdtCache);
  if (itemXdtPromise) return itemXdtPromise;
  const url = new URL('../client/fwyh8m/item-xdt.json', import.meta.url).href;
  itemXdtPromise = fetch(url)
    .then(r => (r.ok ? r.json() : null))
    .then(d => { itemXdtCache = d || {}; return itemXdtCache; })
    .catch(() => ({}));
  return itemXdtPromise;
}

function readJson(key, fallback) {
  try {
    const raw = localStorage.getItem(key);
    if (!raw) return fallback;
    const parsed = JSON.parse(raw);
    return parsed && typeof parsed === 'object' ? parsed : fallback;
  } catch {
    return fallback;
  }
}

function writeJson(key, value) {
  try {
    localStorage.setItem(key, JSON.stringify(value));
  } catch {}
}

function el(tag, className = '', text = '') {
  const n = document.createElement(tag);
  if (className) n.className = className;
  if (text) n.textContent = text;
  return n;
}

function clamp(v, lo, hi) {
  return Math.max(lo, Math.min(hi, v));
}

function hexToRgb01(hex) {
  const clean = String(hex || '#26e8ff').replace('#', '').trim();
  const full = clean.length === 3
    ? clean[0] + clean[0] + clean[1] + clean[1] + clean[2] + clean[2]
    : clean.padEnd(6, '0').slice(0, 6);
  const n = parseInt(full, 16);
  if (!Number.isFinite(n)) return [0.15, 0.91, 1.0];
  return [((n >> 16) & 255) / 255, ((n >> 8) & 255) / 255, (n & 255) / 255];
}

function hslToRgb01(hDeg, s, l) {
  const h = ((hDeg % 360) + 360) % 360 / 360;
  const q = l < 0.5 ? l * (1 + s) : l + s - l * s;
  const p = 2 * l - q;
  const hue2rgb = t => {
    let x = t;
    if (x < 0) x += 1;
    if (x > 1) x -= 1;
    if (x < 1 / 6) return p + (q - p) * 6 * x;
    if (x < 1 / 2) return q;
    if (x < 2 / 3) return p + (q - p) * (2 / 3 - x) * 6;
    return p;
  };
  return [hue2rgb(h + 1 / 3), hue2rgb(h), hue2rgb(h - 1 / 3)];
}

function rgb01ToHueDeg(r, g, b) {
  const max = Math.max(r, g, b);
  const min = Math.min(r, g, b);
  const d = max - min;
  if (d < 1e-5) return 0;
  let h = 0;
  if (max === r) h = ((g - b) / d) % 6;
  else if (max === g) h = (b - r) / d + 2;
  else h = (r - g) / d + 4;
  return (h * 60 + 360) % 360;
}

function nowPerf() {
  return typeof performance !== 'undefined' && typeof performance.now === 'function'
    ? performance.now()
    : Date.now();
}

function playUiSound(name) {
  if (typeof window === 'undefined') return;
  try {
    const fn = window.FFClient?.Audio?.play || window.FFClient?.Audio?.[name];
    if (typeof fn === 'function') fn(name);
  } catch {}
}

function showToast(title, text, color = 0x5CEEFF, ms = 2600) {
  if (typeof window !== 'undefined') {
    try {
      if (window.FFWasm?.ui?.toast) {
        window.FFWasm.ui.toast(title, text, color, ms);
        return;
      }
    } catch {}
  }
  const w = attachedWorld || (typeof window !== 'undefined' ? window.FFClient?.world : null);
  w?.chat?.addChatString?.(1, '[' + title + '] ' + text);
}

// ============================================================================
// Persistent Stores: Item Notes, Effect Colors, Vehicle Memory
// ============================================================================
let itemNotesCache = null;

function loadNotesMap() {
  if (!itemNotesCache) itemNotesCache = readJson(LS_ITEM_NOTES, {});
  return itemNotesCache;
}

export function itemNoteKey(type, id, opt = 0) {
  return (Number(type) | 0) + ':' + (Number(id) | 0) + ':' + (Number(opt) | 0);
}

export function getItemNote(type, id, opt = 0) {
  const map = loadNotesMap();
  const exact = map[itemNoteKey(type, id, opt)];
  if (typeof exact === 'string' && exact.length) return exact;
  const base = map[(Number(type) | 0) + ':' + (Number(id) | 0)];
  return typeof base === 'string' ? base : '';
}

export function setItemNote(type, id, opt = 0, text = '') {
  const map = loadNotesMap();
  const clean = String(text || '').replace(/[\r\n\t]+/g, ' ').trim().slice(0, 80);
  const k = itemNoteKey(type, id, opt);
  if (clean) map[k] = clean;
  else delete map[k];
  writeJson(LS_ITEM_NOTES, map);
  return clean;
}

let effectColorState = null;

export function getEffectColors() {
  if (!effectColorState) {
    const saved = readJson(LS_EFFECT_COLORS, null);
    effectColorState = Object.assign({}, DEFAULT_EFFECT_STATE, saved || {});
  }
  return { ...effectColorState };
}

export function setEffectColors(patch) {
  const cur = getEffectColors();
  const norm = Object.assign({}, patch || {});
  if (norm.hex && !norm.color) norm.color = norm.hex;
  if (norm.intensity !== undefined) {
    const iv = Number(norm.intensity);
    if (Number.isFinite(iv) && iv > 0 && iv <= 1) norm.intensity = Math.round(iv * 100);
  }
  effectColorState = Object.assign(cur, norm);
  effectColorState.intensity = clamp(Number(effectColorState.intensity) || 0, 0, 100);
  effectColorState.enabled = !!effectColorState.enabled;
  effectColorState.allEffects = effectColorState.allEffects !== false;
  effectColorState.flowingLight = effectColorState.flowingLight !== false;
  effectColorState.rainbow = !!effectColorState.rainbow;
  writeJson(LS_EFFECT_COLORS, effectColorState);
  applyEffectColorsNow();
  return { ...effectColorState };
}

function loadRecentVehicle() {
  const d = readJson(LS_VEHICLE_RECENT, null);
  return d && (d.id | 0) > 0 ? { id: d.id | 0, name: String(d.name || ''), updatedAt: Number(d.updatedAt || 0) } : null;
}

function saveRecentVehicle(rec) {
  if (!rec || !(rec.id > 0)) return;
  writeJson(LS_VEHICLE_RECENT, { id: rec.id | 0, name: String(rec.name || ''), updatedAt: Date.now() });
}

function loadQuickVehicles() {
  const d = readJson(LS_QUICK_VEHICLES, {});
  const out = {};
  for (const [k, v] of Object.entries(d || {})) {
    const slot = Number(k);
    const id = Number(v);
    if (Number.isInteger(slot) && slot >= 0 && slot < 8 && Number.isInteger(id) && id > 0) {
      out[slot] = id;
    }
  }
  return out;
}

function saveQuickVehicles(map) {
  writeJson(LS_QUICK_VEHICLES, map || {});
}

// ============================================================================
// Reopen / Manage Player Store (Uses server /reopenstore or RETURN manage UI)
// ============================================================================
export function getOwnStall(worldArg) {
  const w = worldArg || attachedWorld || (typeof window !== 'undefined' ? window.FFClient?.world : null);
  const pid = w?.session?.playerId | 0;
  if (!w || pid <= 0 || typeof w.session?.stallAt !== 'function') return null;
  return w.session.stallAt(pid) || null;
}

export function manageMyStore(worldArg) {
  const w = worldArg || attachedWorld || (typeof window !== 'undefined' ? window.FFClient?.world : null);
  if (!w) return false;
  if (typeof w.openMyStore === 'function') {
    if (w.menuMode && typeof w.setMenuMode === 'function') w.setMenuMode(false);
    return !!w.openMyStore();
  }
  const pid = w.session?.playerId | 0;
  if (pid > 0 && typeof w.openStoreBrowse === 'function') {
    const ch = w.character;
    const nm = ch ? ((ch.firstName || ch.name || '') + ' ' + (ch.lastName || '')).trim() : '';
    if (w.menuMode && typeof w.setMenuMode === 'function') w.setMenuMode(false);
    return !!w.openStoreBrowse(pid, true, nm);
  }
  return false;
}

export function reopenStore(worldArg) {
  const w = worldArg || attachedWorld || (typeof window !== 'undefined' ? window.FFClient?.world : null);
  if (!w) return false;
  const own = getOwnStall(w);
  if (own && own.isOpen) {
    return manageMyStore(w);
  }
  let sent = false;
  if (typeof w.chat?.send === 'function') {
    w.chat.send('/reopenstore');
    sent = true;
  } else if (typeof w.session?.sendChat === 'function') {
    w.session.sendChat('/reopenstore', 0);
    sent = true;
  }
  if (sent) {
    if (w.menuMode && typeof w.setMenuMode === 'function') w.setMenuMode(false);
    showToast('Player Store', 'Reopening your active Player Store...', 0x66FF88FF, 2800);
  } else {
    showToast('Player Store', 'Store reopen is unavailable right now.', 0xFF8866FF, 2800);
  }
  return sent;
}

// ============================================================================
// Effect Color Customizer Material Applier + Modal
// ============================================================================
const origMatState = new WeakMap();
let effModalEl = null;
let effRafId = 0;

function isEffectTargetPart(label) {
  return label === 'weapon' || label === 'weaponL' || label === 'back' || label === 'trail' || label === 'vfx';
}

function isEffectMaterial(mat, nodeName, partLabel) {
  if (!mat || mat.userData?.ffOutline) return false;
  const u = mat.uniforms || null;
  if (u && (u.ffFusHue || u.ffFusHueAmt || u.ffFusColor || u.ffFusEmission || u.ffFusRimColor || u.ffReflTint || u.ffArcColorA)) {
    return true;
  }
  if (partLabel === 'weapon' || partLabel === 'weaponL' || partLabel === 'trail') return true;
  const nm = String(nodeName || mat.name || '').toLowerCase();
  if (/fx|glow|trail|beam|aura|gauntlet|blade|plasma|electric|magma|void|cyber|mecha|energy|spark|saber/.test(nm)) return true;
  if (mat.blending === 2 || mat.transparent) return true;
  return false;
}

function saveOrigMat(m) {
  if (origMatState.has(m)) return origMatState.get(m);
  const u = m.uniforms || null;
  const snap = {
    ffFusHue: u?.ffFusHue?.value?.clone ? u.ffFusHue.value.clone() : (u?.ffFusHue ? u.ffFusHue.value : undefined),
    ffFusHueAmt: u?.ffFusHueAmt ? u.ffFusHueAmt.value : undefined,
    ffFusColor: u?.ffFusColor?.value?.clone ? u.ffFusColor.value.clone() : null,
    ffFusEmission: u?.ffFusEmission?.value?.clone ? u.ffFusEmission.value.clone() : null,
    ffFusRimColor: u?.ffFusRimColor?.value?.clone ? u.ffFusRimColor.value.clone() : null,
    ffFusRimColorB: u?.ffFusRimColorB?.value?.clone ? u.ffFusRimColorB.value.clone() : null,
    ffReflTint: u?.ffReflTint?.value?.clone ? u.ffReflTint.value.clone() : null,
    ffRimColor: u?.ffRimColor?.value?.clone ? u.ffRimColor.value.clone() : null,
    ffArcColorA: u?.ffArcColorA?.value?.clone ? u.ffArcColorA.value.clone() : null,
    ffArcColorB: u?.ffArcColorB?.value?.clone ? u.ffArcColorB.value.clone() : null,
    ffHit: u?.ffHit ? u.ffHit.value : undefined,
    ffHitColor: u?.ffHitColor?.value?.clone ? u.ffHitColor.value.clone() : null,
    emissive: m.emissive?.clone ? m.emissive.clone() : null,
    color: m.color?.clone ? m.color.clone() : null,
    hadFusHue: !!(u && u.ffFusHue),
    hadFusHueAmt: !!(u && u.ffFusHueAmt),
  };
  origMatState.set(m, snap);
  return snap;
}

function applyToMaterial(m, state, rgb, hueRad, amt, flowPulse) {
  const snap = saveOrigMat(m);
  const u = m.uniforms || null;
  if (!state.enabled || amt <= 0.001) {
    if (u) {
      if (u.ffFusHue && snap.ffFusHue !== undefined) {
        if (u.ffFusHue.value && typeof u.ffFusHue.value.copy === 'function' && snap.ffFusHue && typeof snap.ffFusHue === 'object') {
          u.ffFusHue.value.copy(snap.ffFusHue);
        } else if (typeof u.ffFusHue.value === 'number') {
          u.ffFusHue.value = snap.ffFusHue;
        }
      }
      if (u.ffFusHueAmt && snap.ffFusHueAmt !== undefined) u.ffFusHueAmt.value = snap.ffFusHueAmt;
      if (u.ffFusColor?.value && snap.ffFusColor) u.ffFusColor.value.copy(snap.ffFusColor);
      if (u.ffFusEmission?.value && snap.ffFusEmission) u.ffFusEmission.value.copy(snap.ffFusEmission);
      if (u.ffFusRimColor?.value && snap.ffFusRimColor) u.ffFusRimColor.value.copy(snap.ffFusRimColor);
      if (u.ffFusRimColorB?.value && snap.ffFusRimColorB) u.ffFusRimColorB.value.copy(snap.ffFusRimColorB);
      if (u.ffReflTint?.value && snap.ffReflTint) u.ffReflTint.value.copy(snap.ffReflTint);
      if (u.ffRimColor?.value && snap.ffRimColor) u.ffRimColor.value.copy(snap.ffRimColor);
      if (u.ffArcColorA?.value && snap.ffArcColorA) u.ffArcColorA.value.copy(snap.ffArcColorA);
      if (u.ffArcColorB?.value && snap.ffArcColorB) u.ffArcColorB.value.copy(snap.ffArcColorB);
      if (u.ffHit && snap.ffHit !== undefined) u.ffHit.value = snap.ffHit;
      if (u.ffHitColor?.value && snap.ffHitColor) u.ffHitColor.value.copy(snap.ffHitColor);
    }
    if (m.emissive && snap.emissive) m.emissive.copy(snap.emissive);
    if (m.color && snap.color && m.blending === 2) m.color.copy(snap.color);
    return;
  }

  const [r, g, b] = rgb;
  const blend = (orig, dst, k) => {
    if (!orig || !dst || typeof dst.setRGB !== 'function') return;
    dst.setRGB(
      orig.r + (r - orig.r) * k,
      orig.g + (g - orig.g) * k,
      orig.b + (b - orig.b) * k
    );
  };

  if (u) {
    // Drive ffFusHue (vec3/Color OR float hueRad) + ffFusHueAmt cleanly on shader uniforms
    if (u.ffFusHue) {
      if (u.ffFusHue.value && typeof u.ffFusHue.value.setRGB === 'function') {
        u.ffFusHue.value.setRGB(r, g, b);
      } else if (u.ffFusHue.value && typeof u.ffFusHue.value.set === 'function') {
        u.ffFusHue.value.set(r, g, b);
      } else if (Array.isArray(u.ffFusHue.value) || ArrayBuffer.isView(u.ffFusHue.value)) {
        u.ffFusHue.value[0] = r; u.ffFusHue.value[1] = g; u.ffFusHue.value[2] = b;
      } else if (typeof u.ffFusHue.value === 'number') {
        u.ffFusHue.value = hueRad;
      }
    }
    if (u.ffFusHueAmt) u.ffFusHueAmt.value = amt;
    if (u.ffFusColor?.value && snap.ffFusColor) blend(snap.ffFusColor, u.ffFusColor.value, amt);
    if (u.ffFusEmission?.value && snap.ffFusEmission) blend(snap.ffFusEmission, u.ffFusEmission.value, amt);
    if (u.ffFusRimColor?.value && snap.ffFusRimColor) blend(snap.ffFusRimColor, u.ffFusRimColor.value, amt);
    if (u.ffFusRimColorB?.value && snap.ffFusRimColorB) blend(snap.ffFusRimColorB, u.ffFusRimColorB.value, amt);
    if (u.ffReflTint?.value && snap.ffReflTint) blend(snap.ffReflTint, u.ffReflTint.value, amt);
    if (u.ffRimColor?.value && snap.ffRimColor) blend(snap.ffRimColor, u.ffRimColor.value, amt * 0.85);
    if (u.ffArcColorA?.value && snap.ffArcColorA) blend(snap.ffArcColorA, u.ffArcColorA.value, amt);
    if (u.ffArcColorB?.value && snap.ffArcColorB) blend(snap.ffArcColorB, u.ffArcColorB.value, amt * 0.9);
    // Subtle flowing light highlight on weapon/gauntlet toon meshes
    if (u.ffHit && u.ffHitColor?.value && !snap.hadFusHue) {
      const sheen = amt * (0.20 + 0.14 * flowPulse);
      u.ffHit.value = Math.max(snap.ffHit || 0, sheen);
      u.ffHitColor.value.setRGB(r, g, b);
    }
  }
  if (m.emissive && snap.emissive && typeof m.emissive.setRGB === 'function') {
    const k = amt * (0.45 + 0.18 * flowPulse);
    m.emissive.setRGB(
      snap.emissive.r + (r - snap.emissive.r) * k,
      snap.emissive.g + (g - snap.emissive.g) * k,
      snap.emissive.b + (b - snap.emissive.b) * k
    );
  }
  if (m.color && snap.color && m.blending === 2 && typeof m.color.setRGB === 'function') {
    blend(snap.color, m.color, amt);
  }
}

function applyEffectColorsToBuilder(builder, state, rgb, hueRad, amt, flowPulse) {
  if (!builder) return;
  const doAll = state.allEffects !== false;
  const doFlow = state.flowingLight !== false;
  const parts = builder._partObjects || {};
  for (const [label, objs] of Object.entries(parts)) {
    if (!isEffectTargetPart(label) || !Array.isArray(objs)) continue;
    for (const root of objs) {
      if (!root || typeof root.traverse !== 'function') continue;
      root.traverse(node => {
        if (!node || !node.material) return;
        const list = Array.isArray(node.material) ? node.material : [node.material];
        for (const mat of list) {
          if (isEffectMaterial(mat, node.name, label)) {
            if (doAll) {
              applyToMaterial(mat, state, rgb, hueRad, amt, flowPulse);
            } else {
              applyToMaterial(mat, { enabled: false }, rgb, hueRad, 0, flowPulse);
            }
            // Flowing-light (FF_W7) independent toggle boost on weapon materials
            if (mat.uniforms?.ffW7c?.value && (label === 'weapon' || label === 'weaponL')) {
              if (state.enabled && doFlow && amt > 0.01) {
                mat.uniforms.ffW7c.value.x = Math.max(mat.uniforms.ffW7c.value.x, 0.55 + amt * 0.65);
                mat.uniforms.ffW7c.value.y = Math.max(mat.uniforms.ffW7c.value.y, 0.42);
                mat.uniforms.ffW7c.value.z = Math.max(mat.uniforms.ffW7c.value.z, 0.14);
                mat.uniforms.ffW7c.value.w = Math.max(mat.uniforms.ffW7c.value.w, 1.0);
              }
            }
          }
        }
      });
    }
  }
  // Tint ALL multi-hand SwordTrailMesh instances (left + right gauntlets & weapons!)
  const extraRoots = [builder.trail?.mesh, builder.weaponTrail?.mesh, builder._trailMesh];
  if (Array.isArray(builder._swordTrails)) {
    for (const tr of builder._swordTrails) {
      if (tr?.mesh) extraRoots.push(tr.mesh);
    }
  }
  if (builder._swordTrail?.mesh && !extraRoots.includes(builder._swordTrail.mesh)) {
    extraRoots.push(builder._swordTrail.mesh);
  }
  for (const r of extraRoots) {
    if (!r || !r.material) continue;
    const list = Array.isArray(r.material) ? r.material : [r.material];
    for (const mat of list) {
      if (doAll) applyToMaterial(mat, state, rgb, hueRad, amt, flowPulse);
      else applyToMaterial(mat, { enabled: false }, rgb, hueRad, 0, flowPulse);
    }
  }
}

function applyEffectColorsNow(nowMs = nowPerf()) {
  const w = attachedWorld || (typeof window !== 'undefined' ? window.FFClient?.world : null);
  if (!w) return;
  const st = getEffectColors();
  const t = nowMs * 0.001;
  const flowPulse = 0.5 + 0.5 * Math.sin(t * 2.6);
  let rgb;
  let hueDeg;
  if (st.rainbow) {
    hueDeg = (t * 72) % 360;
    rgb = hslToRgb01(hueDeg, 0.96, 0.58);
  } else {
    rgb = hexToRgb01(st.color);
    hueDeg = rgb01ToHueDeg(rgb[0], rgb[1], rgb[2]);
  }
  const hueRad = (hueDeg * Math.PI) / 180;
  const amt = st.enabled ? clamp(st.intensity / 100, 0, 1) : 0;

  applyEffectColorsToBuilder(w.builder, st, rgb, hueRad, amt, flowPulse);
  if (w.inventory?.clothes?.preview?.builder) {
    applyEffectColorsToBuilder(w.inventory.clothes.preview.builder, st, rgb, hueRad, amt, flowPulse);
  }
  // Also tint active vehicle & buff VFX pools belonging to player
  if (w.vehicle?.fx?.active) {
    for (const fx of w.vehicle.fx.active) {
      fx?.group?.traverse?.(node => {
        if (!node?.material) return;
        const list = Array.isArray(node.material) ? node.material : [node.material];
        for (const mat of list) applyToMaterial(mat, st, rgb, hueRad, amt, flowPulse);
      });
    }
  }
}

function syncEffectRaf() {
  if (typeof requestAnimationFrame !== 'function') return;
  const st = getEffectColors();
  if (st.enabled && attachedWorld) {
    if (!effRafId) {
      const loop = ts => {
        if (!attachedWorld || !getEffectColors().enabled) {
          effRafId = 0;
          return;
        }
        applyEffectColorsNow(ts);
        effRafId = requestAnimationFrame(loop);
      };
      effRafId = requestAnimationFrame(loop);
    }
  } else if (effRafId) {
    if (typeof cancelAnimationFrame === 'function') cancelAnimationFrame(effRafId);
    effRafId = 0;
  }
}

export function closeEffectColors() {
  if (effModalEl) {
    try { effModalEl.close?.(); } catch {}
    effModalEl.remove();
    effModalEl = null;
  }
}

export function openEffectColors(anchorEl = null) {
  if (effModalEl) {
    closeEffectColors();
    return;
  }
  document.exitPointerLock?.();
  const st = getEffectColors();
  const modal = el('dialog', 'dec-effdye-modal');
  modal.id = 'dec-effdye-modal';
  modal.setAttribute('aria-label', 'Effect Colours');

  const hdr = el('header', 'dec-effdye-hdr');
  hdr.append(el('strong', '', 'EFFECT COLOURS'));
  const subTag = el('span', 'dec-effdye-sub', 'Flowing light');
  const closeBtn = el('button', 'dec-effdye-close');
  closeBtn.type = 'button';
  closeBtn.setAttribute('aria-label', 'Close Effect Colours');
  closeBtn.onclick = closeEffectColors;
  hdr.append(subTag, closeBtn);

  const body = el('div', 'dec-effdye-body');

  // Master toggle + December dual channel toggles ("All effects" + "Flowing light")
  const toggleRow = el('label', 'dec-effdye-toggle');
  const chk = document.createElement('input');
  chk.type = 'checkbox';
  chk.checked = st.enabled;
  const chkLbl = el('span', '', 'Effect Colours Enabled');
  toggleRow.append(chk, chkLbl);

  const chanRow = el('div', 'dec-effdye-channels');
  chanRow.style.cssText = 'display:flex;gap:12px;margin:4px 0 6px;font-size:12px;color:#bfefff;';
  const allLbl = el('label', '');
  allLbl.style.cssText = 'display:flex;align-items:center;gap:5px;cursor:pointer;';
  const chkAll = document.createElement('input');
  chkAll.type = 'checkbox';
  chkAll.checked = st.allEffects !== false;
  allLbl.append(chkAll, el('span', '', 'All effects'));

  const flowLbl = el('label', '');
  flowLbl.style.cssText = 'display:flex;align-items:center;gap:5px;cursor:pointer;';
  const chkFlow = document.createElement('input');
  chkFlow.type = 'checkbox';
  chkFlow.checked = st.flowingLight !== false;
  flowLbl.append(chkFlow, el('span', '', 'Flowing light'));
  chanRow.append(allLbl, flowLbl);

  // Preset swatches
  const presetHdr = el('div', 'dec-effdye-lbl', 'PRESET FLOWS');
  const swatchGrid = el('div', 'dec-effdye-swatches');
  const swatchBtns = [];

  // Custom picker + intensity
  const customRow = el('div', 'dec-effdye-custom');
  const colorLabel = el('span', '', 'Custom Hue');
  const colorInput = document.createElement('input');
  colorInput.type = 'color';
  colorInput.className = 'dec-effdye-picker';
  colorInput.value = st.color || '#26e8ff';
  const hexReadout = el('code', 'dec-effdye-hex', colorInput.value.toUpperCase());
  customRow.append(colorLabel, colorInput, hexReadout);

  const sliderRow = el('div', 'dec-effdye-slider-row');
  const sliderHead = el('div', 'dec-effdye-slider-head');
  const sliderTitle = el('span', '', 'Flow Intensity');
  const sliderVal = el('b', '', Math.round(st.intensity) + '%');
  sliderHead.append(sliderTitle, sliderVal);
  const slider = document.createElement('input');
  slider.type = 'range';
  slider.min = '0';
  slider.max = '100';
  slider.step = '1';
  slider.value = String(Math.round(st.intensity));
  slider.className = 'dec-effdye-slider';
  sliderRow.append(sliderHead, slider);

  // Live preview strip
  const previewBar = el('div', 'dec-effdye-preview');

  const updateUi = cur => {
    chk.checked = !!cur.enabled;
    chkAll.checked = cur.allEffects !== false;
    chkFlow.checked = cur.flowingLight !== false;
    colorInput.value = cur.color || '#26e8ff';
    hexReadout.textContent = cur.rainbow ? 'RAINBOW' : (cur.color || '#26e8ff').toUpperCase();
    slider.value = String(Math.round(cur.intensity));
    sliderVal.textContent = Math.round(cur.intensity) + '%';
    for (const { btn, preset } of swatchBtns) {
      btn.classList.toggle('active', cur.preset === preset.id);
      btn.setAttribute('aria-pressed', String(cur.preset === preset.id));
    }
    previewBar.classList.toggle('is-rainbow', !!cur.rainbow && !!cur.enabled);
    previewBar.classList.toggle('is-off', !cur.enabled);
    previewBar.style.setProperty('--eff-color', cur.color || '#26e8ff');
    previewBar.style.setProperty('--eff-alpha', String(clamp((cur.intensity || 0) / 100, 0.15, 1)));
    syncEffectRaf();
  };

  for (const preset of EFFECT_PRESETS) {
    const b = el('button', 'dec-effdye-swatch' + (preset.rainbow ? ' rainbow' : ''));
    b.type = 'button';
    b.title = preset.label;
    b.setAttribute('aria-label', preset.label);
    const dot = el('span', 'dec-effdye-dot');
    if (!preset.rainbow) dot.style.background = preset.hex;
    b.append(dot, el('small', '', preset.label));
    b.onclick = () => {
      const next = setEffectColors({
        enabled: true,
        preset: preset.id,
        color: preset.hex,
        rainbow: preset.rainbow,
      });
      updateUi(next);
    };
    swatchGrid.append(b);
    swatchBtns.push({ btn: b, preset });
  }

  chk.onchange = () => {
    const next = setEffectColors({ enabled: chk.checked });
    updateUi(next);
  };
  chkAll.onchange = () => {
    const next = setEffectColors({ allEffects: chkAll.checked });
    updateUi(next);
  };
  chkFlow.onchange = () => {
    const next = setEffectColors({ flowingLight: chkFlow.checked });
    updateUi(next);
  };
  colorInput.oninput = () => {
    const next = setEffectColors({
      enabled: true,
      preset: 'custom',
      color: colorInput.value,
      rainbow: false,
    });
    updateUi(next);
  };
  slider.oninput = () => {
    const next = setEffectColors({ intensity: Number(slider.value) });
    updateUi(next);
  };

  const foot = el('div', 'dec-effdye-foot');
  const resetBtn = el('button', 'dec-effdye-reset', 'RESET DEFAULT');
  resetBtn.type = 'button';
  resetBtn.style.whiteSpace = 'nowrap';
  resetBtn.onclick = () => {
    const next = setEffectColors({ ...DEFAULT_EFFECT_STATE });
    updateUi(next);
  };
  const doneBtn = el('button', 'dec-effdye-done', 'DONE');
  doneBtn.type = 'button';
  doneBtn.onclick = closeEffectColors;
  foot.append(resetBtn, doneBtn);

  body.append(toggleRow, chanRow, previewBar, presetHdr, swatchGrid, customRow, sliderRow, foot);
  modal.append(hdr, body);

  for (const ev of ['pointerdown', 'pointerup', 'click', 'wheel', 'keydown', 'keyup']) {
    modal.addEventListener(ev, e => e.stopPropagation());
  }
  document.body.append(modal);
  try { modal.show(); } catch { modal.setAttribute('open', ''); }
  effModalEl = modal;
  updateUi(st);

  if (anchorEl && anchorEl.getBoundingClientRect) {
    const r = anchorEl.getBoundingClientRect();
    const mw = modal.offsetWidth || 312;
    const mh = modal.offsetHeight || 390;
    const left = clamp(r.right + 12, 12, Math.max(12, window.innerWidth - mw - 14));
    const top = clamp(r.top - 220, 12, Math.max(12, window.innerHeight - mh - 14));
    modal.style.left = Math.round(left) + 'px';
    modal.style.top = Math.round(top) + 'px';
  }
}

// ============================================================================
// QuickSlot Eligibility & Item Metadata Helpers
// ============================================================================
function isQuickSlotEligible(item) {
  if (!item || !(item.id > 0)) return false;
  if (item.type === AT.CHEST) return true;
  if (item.type === AT.VEHICLE) return true;
  if (item.type === AT.GENERAL) return true;
  return false;
}

function getItemMetaFromXdt(type, id) {
  const xdt = itemXdtCache;
  if (!xdt?.types) return null;
  const tbl = xdt.types[String(type | 0)];
  if (!tbl?.items) return null;
  const row = tbl.items[String(id | 0)];
  if (!Array.isArray(row)) return null;
  const nameIdx = row[0] | 0;
  const str = Array.isArray(tbl.strings) ? tbl.strings[nameIdx] : null;
  const rawName = typeof str === 'string' ? str : (Array.isArray(str) ? str[0] : '');
  const rarity = row[4] | 0;
  const level = row[9] | 0;
  return {
    name: cleanDecemberItemLabel(type, id, rawName || ''),
    rarity: rarity >= 1 && rarity <= 5 ? rarity : 1,
    level,
  };
}

function resolveQuickItemInfo(world, item) {
  if (!item) return null;
  const xdtMeta = getItemMetaFromXdt(item.type, item.id);
  const rawName = item.info?.name || xdtMeta?.name || (TYPE_NAMES[item.type] || 'Item') + ' #' + item.id;
  const name = cleanDecemberItemLabel(item.type, item.id, rawName);
  const rarityNum = item.rarity || item.info?.rarity || xdtMeta?.rarity || 1;
  const rarity = RARITY_META[rarityNum] || RARITY_META[1];
  const typeLabel = TYPE_NAMES[item.type] || 'Item';
  const eq8 = world?.character?.look?.equip?.[8];
  const isVehEquipped = item.type === AT.VEHICLE && eq8 && (eq8.id | 0) === (item.id | 0);
  const isRiding = isVehEquipped && !!(world?.vehicle?.active);
  return { name, rarityNum, rarity, typeLabel, isVehEquipped, isRiding };
}

// ============================================================================
// Controller State & Main Attach / Detach
// ============================================================================
let attachedWorld = null;
let teardownActive = null;

export function detachDecemberHudPlus() {
  if (teardownActive) {
    try { teardownActive(); } catch {}
    teardownActive = null;
  }
  attachedWorld = null;
  closeEffectColors();
  if (effRafId) {
    if (typeof cancelAnimationFrame === 'function') cancelAnimationFrame(effRafId);
    effRafId = 0;
  }
}

export function attachDecemberHudPlus(world) {
  if (typeof window === 'undefined' || typeof document === 'undefined') return null;
  if (!world) return null;
  if (attachedWorld === world && teardownActive) {
    return window.FFDecember?.hudPlus || null;
  }
  detachDecemberHudPlus();
  attachedWorld = world;

  const ac = new AbortController();
  const sig = ac.signal;
  const cleanups = [];
  const addCleanup = fn => cleanups.push(fn);

  // Preload XDT lookups asynchronously for tooltips
  loadNanoXdt();
  loadItemXdt();

  // Persistent local quickslot vehicle mirror & recent vehicle memory
  const quickVehicles = loadQuickVehicles();
  const quickCooldowns = new Map(); // slotIdx -> { endMs, durMs }

  // --------------------------------------------------------------------------
  // 1 & 2. Vehicle Recent Memory + Quick-Slot Vehicle Toggle + QuickSlot Core
  // --------------------------------------------------------------------------
  const vehicle = world.vehicle;
  let pendingMountTimer = 0;
  let pendingMountTargetId = 0;

  function findBagVehicleSlot(vehId) {
    const inv = world.character?.inven || [];
    for (let i = 0; i < inv.length; i++) {
      const it = inv[i];
      if (it && it.type === AT.VEHICLE && (it.id | 0) === (vehId | 0)) return i;
    }
    return -1;
  }

  function findAnyBagVehicle() {
    const inv = world.character?.inven || [];
    for (let i = 0; i < inv.length; i++) {
      const it = inv[i];
      if (it && it.type === AT.VEHICLE && (it.id | 0) > 0) return { slot: i, item: it };
    }
    return null;
  }

  function findQuickSlotOfVehicle(vehId) {
    const q = world.character?.quick || [];
    for (let i = 0; i < 8; i++) {
      if (q[i]?.type === AT.VEHICLE && (q[i].id | 0) === (vehId | 0)) return i;
      if (quickVehicles[i] === (vehId | 0)) return i;
    }
    return -1;
  }

  function rememberCurrentVehicle() {
    const eq8 = world.character?.look?.equip?.[8];
    if (!eq8 || !(eq8.id > 0)) return;
    const meta = getItemMetaFromXdt(AT.VEHICLE, eq8.id);
    const rec = { id: eq8.id | 0, name: meta?.name || ('Vehicle #' + eq8.id) };
    if (vehicle) {
      vehicle.recent = rec;
      const qIdx = findQuickSlotOfVehicle(rec.id);
      if (qIdx >= 0) {
        vehicle.rideSlot = qIdx;
        vehicle.lastSlot = qIdx;
      }
    }
    saveRecentVehicle(rec);
  }

  if (vehicle) {
    const origToggle = typeof vehicle.toggle === 'function' ? vehicle.toggle.bind(vehicle) : null;
    const origMount = typeof vehicle._mount === 'function' ? vehicle._mount.bind(vehicle) : null;
    vehicle.allowVehicles = true;
    vehicle.rideSlot = -1;
    vehicle.lastSlot = -1;
    vehicle.recent = loadRecentVehicle();

    if (origMount) {
      vehicle._mount = async function (...args) {
        const res = await origMount(...args);
        rememberCurrentVehicle();
        world.quickSlot?.refresh?.();
        syncQuickVehicleBadges();
        return res;
      };
      addCleanup(() => { vehicle._mount = origMount; });
    }

    function scheduleMountAfterEquip(vehId, qsIdx = -1) {
      clearTimeout(pendingMountTimer);
      pendingMountTargetId = vehId | 0;
      let attempts = 0;
      const poll = () => {
        if (attachedWorld !== world || pendingMountTargetId !== (vehId | 0)) return;
        const eq8 = world.character?.look?.equip?.[8];
        if (eq8 && (eq8.id | 0) === (vehId | 0)) {
          pendingMountTargetId = 0;
          rememberCurrentVehicle();
          if (qsIdx >= 0) {
            vehicle.rideSlot = qsIdx;
            vehicle.lastSlot = qsIdx;
          }
          if (!vehicle.active && origToggle) origToggle();
          return;
        }
        attempts++;
        if (attempts < 24) pendingMountTimer = setTimeout(poll, 80);
        else pendingMountTargetId = 0;
      };
      pendingMountTimer = setTimeout(poll, 90);
    }

    vehicle.toggle = function (preferredVehId = 0, qsIdx = -1) {
      const wantId = preferredVehId | 0;
      const eq8 = world.character?.look?.equip?.[8];
      const eqId = eq8 ? (eq8.id | 0) : 0;

      if (wantId > 0) {
        if (qsIdx >= 0) vehicle.lastSlot = qsIdx;
        // Same vehicle currently equipped
        if (eqId === wantId) {
          vehicle.rideSlot = vehicle.active ? -1 : qsIdx;
          if (origToggle) origToggle();
          return;
        }
        // Vehicle is in bag: dismount if riding another, equip into slot 8, then mount
        const bagSlot = findBagVehicleSlot(wantId);
        if (bagSlot >= 0) {
          if (vehicle.active && world.session?.vehicleOff) {
            world.session.vehicleOff();
          }
          if (world.session?.moveItemBetween) {
            world.session.moveItemBetween(PT.BAG, bagSlot, PT.EQUIP, 8);
            scheduleMountAfterEquip(wantId, qsIdx);
            return;
          }
          if (world.inventory?.equipFromBag) {
            const desc = world.inventory.itemAt(PT.BAG, bagSlot);
            if (desc) {
              world.inventory.equipFromBag(desc, 8);
              scheduleMountAfterEquip(wantId, qsIdx);
              return;
            }
          }
        }
        showToast('Vehicle', 'That vehicle is not in your inventory.', 0xFFAA44FF, 2200);
        return;
      }

      // Standard toggle (V key / button): if already riding or slot 8 equipped, delegate
      if (vehicle.active || eqId > 0) {
        rememberCurrentVehicle();
        if (origToggle) origToggle();
        return;
      }

      // Equip slot 8 is empty: try recent vehicle memory, then any vehicle in bag
      const recId = vehicle.recent?.id | 0;
      let bagSlot = recId > 0 ? findBagVehicleSlot(recId) : -1;
      let targetId = recId;
      if (bagSlot < 0) {
        const any = findAnyBagVehicle();
        if (any) {
          bagSlot = any.slot;
          targetId = any.item.id | 0;
        }
      }
      if (bagSlot >= 0 && targetId > 0 && world.session?.moveItemBetween) {
        world.session.moveItemBetween(PT.BAG, bagSlot, PT.EQUIP, 8);
        scheduleMountAfterEquip(targetId, findQuickSlotOfVehicle(targetId));
        return;
      }
      if (origToggle) origToggle();
    };
    addCleanup(() => {
      clearTimeout(pendingMountTimer);
      vehicle.toggle = origToggle;
    });
  }

  // Helpers to register / swap / clear quick slots (handles General, Chest, and Vehicle)
  function syncQuickVehicleStoreIntoChar() {
    const ch = world.character;
    if (!ch) return;
    if (!Array.isArray(ch.quick)) ch.quick = new Array(8).fill(null);
    for (let i = 0; i < 8; i++) {
      const localVeh = quickVehicles[i];
      if (localVeh && (!ch.quick[i] || !ch.quick[i].id)) {
        const eq8 = ch.look?.equip?.[8];
        const owned = (eq8 && (eq8.id | 0) === localVeh) || findBagVehicleSlot(localVeh) >= 0;
        if (owned) {
          ch.quick[i] = { type: AT.VEHICLE, id: localVeh };
        }
      }
    }
  }

  function bindQuickSlotItem(slotIdx, type, id) {
    if (slotIdx < 0 || slotIdx >= 8) return;
    const ch = world.character;
    if (!ch) return;
    if (!Array.isArray(ch.quick)) ch.quick = new Array(8).fill(null);

    if (!id) {
      delete quickVehicles[slotIdx];
      saveQuickVehicles(quickVehicles);
      ch.quick[slotIdx] = null;
      world.session?.registQuickSlot?.(slotIdx, 0, 0);
    } else if (type === AT.VEHICLE) {
      quickVehicles[slotIdx] = id | 0;
      saveQuickVehicles(quickVehicles);
      ch.quick[slotIdx] = { type: AT.VEHICLE, id: id | 0 };
      // If currently in bag, persist on server too
      if (findBagVehicleSlot(id) >= 0) {
        world.session?.registQuickSlot?.(slotIdx, AT.VEHICLE, id | 0);
      }
    } else {
      delete quickVehicles[slotIdx];
      saveQuickVehicles(quickVehicles);
      ch.quick[slotIdx] = { type: type | 0, id: id | 0 };
      world.session?.registQuickSlot?.(slotIdx, type | 0, id | 0);
    }
    world.quickSlot?.refresh?.();
    world.inventory?.refresh?.();
    syncQuickVehicleBadges();
  }

  function swapQuickSlots(fromIdx, toIdx) {
    if (fromIdx === toIdx || fromIdx < 0 || fromIdx >= 8 || toIdx < 0 || toIdx >= 8) return;
    const q = world.character?.quick || [];
    const a = q[fromIdx] ? { type: q[fromIdx].type | 0, id: q[fromIdx].id | 0 } : null;
    const b = q[toIdx] ? { type: q[toIdx].type | 0, id: q[toIdx].id | 0 } : null;
    if (!a && !b) return;
    bindQuickSlotItem(toIdx, a ? a.type : 0, a ? a.id : 0);
    bindQuickSlotItem(fromIdx, b ? b.type : 0, b ? b.id : 0);
    playUiSound('button');
  }

  function clearQuickSlot(slotIdx) {
    if (slotIdx < 0 || slotIdx >= 8) return;
    bindQuickSlotItem(slotIdx, 0, 0);
    hideQsTooltip();
    playUiSound('button');
  }

  // Patch Inventory methods once ready (supports vehicles in quick slots + direct HUD drop!)
  let invPatched = false;
  function tryPatchInventory() {
    const inv = world.inventory;
    if (!inv || !inv.ready || invPatched) return;
    invPatched = true;

    syncQuickVehicleStoreIntoChar();

    // Wrap itemAt so equipped vehicles on Quick Slots stay enabled (quickEmpty = false)
    const origItemAt = inv.itemAt.bind(inv);
    inv.itemAt = function (container, slot) {
      if (container === PT.QUICK) {
        syncQuickVehicleStoreIntoChar();
        const res = origItemAt(container, slot);
        if (res && res.type === AT.VEHICLE) {
          const eq8 = world.character?.look?.equip?.[8];
          if (eq8 && (eq8.id | 0) === (res.id | 0)) {
            res.quickEmpty = false;
            res._vehicleEquipped = true;
          }
        }
        return res;
      }
      return origItemAt(container, slot);
    };
    addCleanup(() => { inv.itemAt = origItemAt; });

    // Wrap checkQuickSlots so equipped vehicle quick slots are never auto-cleared
    const origCheckQuick = inv.checkQuickSlots.bind(inv);
    inv.checkQuickSlots = function () {
      const savedVeh = {};
      const q = world.character?.quick || [];
      for (let i = 0; i < 8; i++) {
        if (q[i]?.type === AT.VEHICLE && q[i].id > 0) {
          const eq8 = world.character?.look?.equip?.[8];
          if ((eq8 && (eq8.id | 0) === (q[i].id | 0)) || findBagVehicleSlot(q[i].id) >= 0) {
            savedVeh[i] = q[i].id | 0;
          }
        }
      }
      origCheckQuick();
      for (const [s, id] of Object.entries(savedVeh)) {
        const idx = Number(s);
        quickVehicles[idx] = id;
        if (world.character?.quick) world.character.quick[idx] = { type: AT.VEHICLE, id };
      }
      saveQuickVehicles(quickVehicles);
      world.quickSlot?.refresh?.();
      syncQuickVehicleBadges();
    };
    addCleanup(() => { inv.checkQuickSlots = origCheckQuick; });

    // Wrap useQuickSlot to handle Vehicle quickslots + track cooldown timers
    const origUseQuick = inv.useQuickSlot.bind(inv);
    inv.useQuickSlot = function (slotIdx) {
      const item = inv.itemAt(PT.QUICK, slotIdx);
      if (!item || item.quickEmpty) return;
      if (item.type === AT.VEHICLE) {
        world.vehicle?.toggle?.(item.id, slotIdx);
        syncQuickVehicleBadges();
        return;
      }
      origUseQuick(slotIdx);
      // Record approximate cooldown start for live tooltip readout
      if (item.type === AT.GENERAL) {
        const durSec = item.info?.cool ? (item.info.cool * 0.1) : 0;
        if (durSec > 0) {
          quickCooldowns.set(slotIdx, { endMs: performance.now() + durSec * 1000, durMs: durSec * 1000 });
        }
      }
    };
    addCleanup(() => { inv.useQuickSlot = origUseQuick; });

    // Wrap dropOnQuick to allow Vehicles (from BAG or EQUIP slot 8) + swap on QUICK -> QUICK
    const origDropOnQuick = typeof inv.dropOnQuick === 'function' ? inv.dropOnQuick.bind(inv) : null;
    inv.dropOnQuick = function (item, dest) {
      if (!item || !dest || dest.slot < 0 || dest.slot >= 8) return;
      if (item.container === PT.QUICK) {
        swapQuickSlots(item.slot, dest.slot);
        return;
      }
      if (item.type === AT.VEHICLE && (item.container === PT.BAG || (item.container === PT.EQUIP && item.slot === 8))) {
        bindQuickSlotItem(dest.slot, AT.VEHICLE, item.id);
        playUiSound('button');
        return;
      }
      if (item.container === PT.BAG && (item.type === AT.GENERAL || item.type === AT.CHEST)) {
        if (origDropOnQuick) {
          origDropOnQuick(item, dest);
        } else {
          bindQuickSlotItem(dest.slot, item.type, item.id);
        }
        world.quickSlot?.refresh?.();
        return;
      }
      if (origDropOnQuick) origDropOnQuick(item, dest);
    };
    addCleanup(() => { if (origDropOnQuick) inv.dropOnQuick = origDropOnQuick; });

    // Register HUD .qs-cell elements as drop targets in inventory.drag (H6)
    const drag = inv.drag;
    const qs = world.quickSlot;
    if (drag?.targets && qs?.cells) {
      for (let i = 0; i < qs.cells.length; i++) {
        drag.targets.set(qs.cells[i].el, { container: PT.QUICK, slot: i, draggable: true, dropTarget: true, hudQuick: true });
      }
      addCleanup(() => {
        if (drag?.targets && qs?.cells) {
          for (const c of qs.cells) drag.targets.delete(c.el);
        }
      });

      // Lift HUD quick bar into view when dragging a quickslot-eligible item in Inventory
      const origOnDragChanged = typeof inv.onDragChanged === 'function' ? inv.onDragChanged.bind(inv) : null;
      inv.onDragChanged = function () {
        if (origOnDragChanged) origOnDragChanged();
        const active = drag.active;
        const ok = !!(active && isQuickSlotEligible(active));
        qs.el?.classList.toggle('qs-drop-ready', ok);
        qs.el?.classList.toggle('qs-drag-lift', ok && !!inv.open);
        if (!ok && qs.cells) {
          for (const c of qs.cells) c.el.classList.remove('qs-drop-hover');
        }
      };
      addCleanup(() => { if (origOnDragChanged) inv.onDragChanged = origOnDragChanged; });

      // Highlight hovered HUD quick cell while dragging from Inventory
      window.addEventListener('pointermove', ev => {
        if (!drag.active || !qs?.cells || !isQuickSlotEligible(drag.active)) return;
        const hit = document.elementFromPoint(ev.clientX, ev.clientY);
        const cellNode = hit?.closest?.('.qs-cell');
        for (const c of qs.cells) {
          c.el.classList.toggle('qs-drop-hover', c.el === cellNode);
        }
      }, { signal: sig, passive: true });
    }

    // Hook ItemPopup for Per-Item Notes (Deliverable 1.8)
    patchItemPopup(inv.popup);
    patchItemPopup(inv.compare);

    // Effect Colours now lives natively as a tab inside Costume Dye (matching December).
    // Keep window.FFDecember.openEffectColors available without cluttering Character Sheet.

    // Re-apply effect colors when character preview/outfit refreshes
    if (typeof world.onDressed === 'function') {
      const onDress = () => { setTimeout(() => applyEffectColorsNow(), 120); };
      world.onDressed(onDress);
    }

    world.quickSlot?.refresh?.();
    syncQuickVehicleBadges();
  }

  // --------------------------------------------------------------------------
  // HUD Quick Slot Tooltip, Click Overhaul & Direct HUD Drag-and-Drop
  // --------------------------------------------------------------------------
  let qsTipEl = null;
  let qsTipSlot = -1;
  let qsTipTimer = 0;

  function ensureQsTooltip() {
    if (qsTipEl && qsTipEl.isConnected) return qsTipEl;
    qsTipEl = el('div', 'qs-tooltip');
    qsTipEl.id = 'dec-qs-tooltip';
    qsTipEl.hidden = true;
    document.body.append(qsTipEl);
    return qsTipEl;
  }

  function hideQsTooltip() {
    qsTipSlot = -1;
    clearInterval(qsTipTimer);
    qsTipTimer = 0;
    if (qsTipEl) qsTipEl.hidden = true;
  }

  function renderQsTooltip(slotIdx, anchorEl) {
    const inv = world.inventory;
    const item = inv?.itemAt?.(PT.QUICK, slotIdx);
    if (!item) {
      hideQsTooltip();
      return;
    }
    const meta = resolveQuickItemInfo(world, item);
    if (!meta) return;

    const tip = ensureQsTooltip();
    tip.replaceChildren();

    const head = el('div', 'qs-tip-head');
    const title = el('strong', 'qs-tip-name', meta.name);
    title.style.color = meta.rarity.css;
    const keyPill = el('kbd', 'qs-tip-key', QUICK_KEYS[slotIdx] || String(slotIdx + 1));
    head.append(title, keyPill);

    const sub = el('div', 'qs-tip-meta');
    const rarEl = el('span', 'qs-tip-rar', meta.rarity.name + ' ' + meta.typeLabel);
    rarEl.style.color = meta.rarity.css;
    let countTxt = '';
    if (item.type === AT.VEHICLE) {
      countTxt = meta.isRiding ? 'Riding' : (meta.isVehEquipped ? 'Equipped' : (item.quickEmpty ? 'Not in Bag' : 'In Bag'));
    } else {
      countTxt = item.quickEmpty ? 'Out of stock' : ('x' + Math.max(1, item.opt | 0));
    }
    const cntEl = el('b', 'qs-tip-cnt', countTxt);
    sub.append(rarEl, cntEl);
    tip.append(head, sub);

    // Live cooldown line
    const cell = world.quickSlot?.cells?.[slotIdx];
    let cdSecs = 0;
    const rec = quickCooldowns.get(slotIdx);
    if (rec && rec.endMs > performance.now()) {
      cdSecs = (rec.endMs - performance.now()) / 1000;
    } else if (cell && cell.coolPct > 0.01) {
      const maxSec = item.info?.cool ? (item.info.cool * 0.1) : 10;
      cdSecs = cell.coolPct * maxSec;
    }
    if (cdSecs > 0.05) {
      const cdLine = el('div', 'qs-tip-cd', 'Cooldown: ' + (cdSecs >= 10 ? Math.ceil(cdSecs) : cdSecs.toFixed(1)) + 's remaining');
      tip.append(cdLine);
    }

    // Per-item note preview if user added a note to this item
    const note = getItemNote(item.type, item.id, item.opt || 0);
    if (note) {
      const noteLine = el('div', 'qs-tip-note', 'Note: ' + note);
      tip.append(noteLine);
    }

    const hintText = item.type === AT.VEHICLE
      ? 'Click to mount/dismount | Shift+Right-click to clear'
      : 'Click to use | Shift+Right-click to clear';
    tip.append(el('div', 'qs-tip-hint', hintText));

    tip.hidden = false;
    const r = anchorEl.getBoundingClientRect();
    const tw = tip.offsetWidth || 236;
    const th = tip.offsetHeight || 86;
    const left = clamp(r.left + r.width * 0.5 - tw * 0.5, 10, Math.max(10, window.innerWidth - tw - 10));
    const top = clamp(r.top - th - 10, 10, Math.max(10, window.innerHeight - th - 10));
    tip.style.left = Math.round(left) + 'px';
    tip.style.top = Math.round(top) + 'px';
  }

  function showQsTooltip(slotIdx, anchorEl) {
    qsTipSlot = slotIdx;
    renderQsTooltip(slotIdx, anchorEl);
    clearInterval(qsTipTimer);
    qsTipTimer = setInterval(() => {
      if (qsTipSlot !== slotIdx || !anchorEl.isConnected || !qsTipEl || qsTipEl.hidden) {
        clearInterval(qsTipTimer);
        qsTipTimer = 0;
        return;
      }
      renderQsTooltip(slotIdx, anchorEl);
    }, 120);
  }

  function syncQuickVehicleBadges() {
    const qs = world.quickSlot;
    if (!qs?.cells) return;
    const inv = world.inventory;
    for (let i = 0; i < qs.cells.length; i++) {
      const c = qs.cells[i];
      const it = inv?.itemAt?.(PT.QUICK, i);
      if (it && it.id > 0) c.el.dataset.itemId = String(it.id | 0);
      else delete c.el.dataset.itemId;
      let badge = c.el.querySelector('.qs-veh-badge');
      if (it && it.type === AT.VEHICLE) {
        if (!badge) {
          badge = el('span', 'qs-veh-badge');
          c.el.append(badge);
        }
        const eq8 = world.character?.look?.equip?.[8];
        const riding = !!(world.vehicle?.active && eq8 && (eq8.id | 0) === (it.id | 0));
        badge.textContent = riding ? 'ON' : 'VEH';
        badge.classList.toggle('is-riding', riding);
        c.el.classList.toggle('qs-is-vehicle', true);
        c.el.classList.toggle('qs-veh-riding', riding);
        if (c.count) c.count.textContent = '';
        if (c.countShadow) c.countShadow.textContent = '';
      } else {
        if (badge) badge.remove();
        c.el.classList.remove('qs-is-vehicle', 'qs-veh-riding');
      }
    }
  }

  const qs = world.quickSlot;
  let hudDrag = null;
  let hudDragGhost = null;

  function endHudDrag() {
    if (hudDrag && qs?.cells?.[hudDrag.idx]) {
      qs.cells[hudDrag.idx].el.classList.remove('qs-dragging');
    }
    if (qs?.cells) {
      for (const c of qs.cells) c.el.classList.remove('qs-drop-hover');
    }
    qs?.el?.classList.remove('qs-drop-ready');
    if (hudDragGhost) {
      hudDragGhost.remove();
      hudDragGhost = null;
    }
    hudDrag = null;
  }

  if (qs && Array.isArray(qs.cells)) {
    const origClick = typeof qs._click === 'function' ? qs._click.bind(qs) : null;
    const origRefresh = typeof qs.refresh === 'function' ? qs.refresh.bind(qs) : null;

    // Mouse click works in BOTH normal play AND Menu Mode (never blocked by chat.isOpen())
    // and triggers crisp punch animation just like keyboard presses!
    let lastQsClickSlot = -1;
    let lastQsClickMs = 0;
    qs._click = function (idx) {
      if (world.inventory?.drag?.active) return;
      if (qs._decSuppressClickUntil && nowPerf() < qs._decSuppressClickUntil) return;
      if (world.dead || world.modeOpen) return;
      if (world.hudRoot?.classList?.contains('hud-hidden') && !qs.el?.classList?.contains('qs-drag-lift')) return;
      const cell = qs.cells[idx];
      if (!cell || !cell.filled || !cell.enabled) return;
      lastQsClickSlot = idx;
      lastQsClickMs = nowPerf();
      qs.punch[idx] = qs.time;
      qs._use(idx);
    };
    addCleanup(() => { if (origClick) qs._click = origClick; });

    if (origRefresh) {
      qs.refresh = function () {
        syncQuickVehicleStoreIntoChar();
        const res = origRefresh();
        syncQuickVehicleBadges();
        return res;
      };
      addCleanup(() => { qs.refresh = origRefresh; });
    }

    // Stop clicks on .qs from leaking to free-look.js pointer lock
    qs.el?.addEventListener('click', e => e.stopPropagation(), { signal: sig });

    for (let i = 0; i < qs.cells.length; i++) {
      const cell = qs.cells[i];
      const node = cell.el;

      node.addEventListener('pointerdown', e => {
        e.stopPropagation();
        e.preventDefault();
        if (e.button === 0 && cell.filled) {
          hudDrag = { idx: i, x: e.clientX, y: e.clientY, dragging: false };
        }
      }, { signal: sig });

      node.addEventListener('click', e => {
        e.stopPropagation();
        e.preventDefault();
        // Also support synthetic .click() / keyboard activation without double-firing after pointerup
        if (lastQsClickSlot !== i || (nowPerf() - lastQsClickMs) > 90) {
          qs._click(i);
        }
      }, { signal: sig });

      node.addEventListener('contextmenu', e => {
        e.preventDefault();
        e.stopPropagation();
        if (!cell.filled) return;
        if (e.shiftKey) {
          clearQuickSlot(i);
        } else {
          qs._click(i);
        }
      }, { signal: sig });

      node.addEventListener('pointerenter', () => {
        if (!hudDrag?.dragging && cell.filled) showQsTooltip(i, node);
      }, { signal: sig });

      node.addEventListener('pointerleave', () => {
        if (qsTipSlot === i) hideQsTooltip();
      }, { signal: sig });
    }

    window.addEventListener('pointermove', e => {
      if (!hudDrag) return;
      const dist = Math.hypot(e.clientX - hudDrag.x, e.clientY - hudDrag.y);
      if (!hudDrag.dragging && dist > 6) {
        hudDrag.dragging = true;
        hideQsTooltip();
        const srcCell = qs.cells[hudDrag.idx];
        srcCell?.el.classList.add('qs-dragging');
        qs.el?.classList.add('qs-drop-ready');
        hudDragGhost = el('div', 'qs-drag-ghost qs-drag');
        hudDragGhost.dataset.dragging = 'true';
        if (srcCell?.icon?.style?.backgroundImage) {
          hudDragGhost.style.backgroundImage = srcCell.icon.style.backgroundImage;
        }
        document.body.append(hudDragGhost);
      }
      if (hudDrag.dragging && hudDragGhost) {
        hudDragGhost.style.left = Math.round(e.clientX - 20) + 'px';
        hudDragGhost.style.top = Math.round(e.clientY - 20) + 'px';
        const hit = document.elementFromPoint(e.clientX, e.clientY);
        const overCell = hit?.closest?.('.qs-cell');
        let overAny = false;
        for (const c of qs.cells) {
          const match = c.el === overCell;
          c.el.classList.toggle('qs-drop-hover', match);
          if (match) overAny = true;
        }
        const barRect = qs.el?.getBoundingClientRect();
        const offBar = !overAny && barRect && (
          e.clientX < barRect.left - 34 || e.clientX > barRect.right + 34 ||
          e.clientY < barRect.top - 34 || e.clientY > barRect.bottom + 34
        );
        hudDragGhost.classList.toggle('is-clear', !!offBar);
      }
    }, { signal: sig });

    window.addEventListener('pointerup', e => {
      if (!hudDrag) return;
      const st = hudDrag;
      const wasDragging = st.dragging;
      endHudDrag();
      if (!wasDragging) return;
      qs._decSuppressClickUntil = performance.now() + 260;

      const hit = document.elementFromPoint(e.clientX, e.clientY);
      const overCell = hit?.closest?.('.qs-cell');
      if (overCell) {
        const destIdx = qs.cells.findIndex(c => c.el === overCell);
        if (destIdx >= 0 && destIdx !== st.idx) {
          swapQuickSlots(st.idx, destIdx);
        }
        return;
      }
      const barRect = qs.el?.getBoundingClientRect();
      if (barRect && (
        e.clientX < barRect.left - 34 || e.clientX > barRect.right + 34 ||
        e.clientY < barRect.top - 34 || e.clientY > barRect.bottom + 34
      )) {
        clearQuickSlot(st.idx);
      }
    }, { signal: sig, capture: true });

    addCleanup(() => {
      endHudDrag();
      hideQsTooltip();
      if (qsTipEl) { qsTipEl.remove(); qsTipEl = null; }
    });
  }

  // --------------------------------------------------------------------------
  // 3. Clickable Desktop Nano Wheel (world.nanoWheel)
  // --------------------------------------------------------------------------
  let nwTipEl = null;
  let nwTipMode = '';
  let nwTipIdx = -1;

  function ensureNwTooltip() {
    if (nwTipEl && nwTipEl.isConnected) return nwTipEl;
    nwTipEl = el('div', 'nw-tooltip');
    nwTipEl.id = 'dec-nw-tooltip';
    nwTipEl.hidden = true;
    document.body.append(nwTipEl);
    return nwTipEl;
  }

  function hideNwTooltip() {
    nwTipMode = '';
    nwTipIdx = -1;
    if (nwTipEl) nwTipEl.hidden = true;
  }

  function getNanoSlotDetails(slotIdx) {
    const nanos = world.character?.nanos;
    if (!nanos) return null;
    const nanoId = nanos.slots?.[slotIdx] | 0;
    if (nanoId <= 0) return null;
    const bankRow = nanos.bank?.[nanoId] || null;
    const xdt = nanoXdtCache;
    const nRow = xdt?.nanos?.[String(nanoId)] || null;
    const name = nRow?.name || ('Nano #' + nanoId);
    const styleIdx = clamp(nRow?.style | 0, 0, 2);
    const styleName = NANO_STYLES[styleIdx] || 'Nano';
    const styleColor = NANO_STYLE_COLORS[styleIdx] || '#6ee7ff';
    const maxStam = nRow?.battery || 150;
    const curStam = bankRow ? Math.max(0, Math.round(bankRow.stamina | 0)) : maxStam;
    const pct = Math.round(clamp((curStam / Math.max(1, maxStam)) * 100, 0, 100));

    // Resolve active power name via tune/skill table
    let powerName = 'Active Power';
    let powerType = '';
    const skillId = bankRow?.skill | 0;
    if (skillId > 0 && xdt?.tunes) {
      for (const tune of Object.values(xdt.tunes)) {
        if (tune && (tune.skillId | 0) === skillId) {
          powerName = tune.name || powerName;
          powerType = tune.type || '';
          break;
        }
      }
    }
    const isActive = (nanos.active | 0) === slotIdx;
    return { nanoId, name, styleName, styleColor, curStam, maxStam, pct, powerName, powerType, isActive };
  }

  function showNwSlotTooltip(slotIdx, anchorEl) {
    const info = getNanoSlotDetails(slotIdx);
    const tip = ensureNwTooltip();
    tip.replaceChildren();
    nwTipMode = 'slot';
    nwTipIdx = slotIdx;

    if (!info) {
      tip.append(
        el('strong', 'nw-tip-name', 'Empty Nano Slot ' + (slotIdx + 1)),
        el('div', 'nw-tip-hint', 'Equip a Nano at a Nano Station.')
      );
    } else {
      const hdr = el('div', 'nw-tip-head');
      const nm = el('strong', 'nw-tip-name', info.name);
      nm.style.color = info.styleColor;
      const tag = el('em', 'nw-tip-style', info.styleName.toUpperCase());
      tag.style.color = info.styleColor;
      hdr.append(nm, tag);

      const pwr = el('div', 'nw-tip-power');
      pwr.append(el('span', '', info.powerName));
      if (info.powerType) pwr.append(el('small', '', info.powerType));

      const stamRow = el('div', 'nw-tip-stam');
      stamRow.append(el('span', '', 'Stamina'), el('b', '', info.pct + '% (' + info.curStam + '/' + info.maxStam + ')'));
      const bar = el('div', 'nw-tip-bar');
      const fill = el('i');
      fill.style.width = info.pct + '%';
      bar.append(fill);

      const hint = el('div', 'nw-tip-hint', info.isActive
        ? 'Left-click: Dismiss | Right-click: Activate Power'
        : 'Left-click: Summon | Right-click: Activate Power');

      tip.append(hdr, pwr, stamRow, bar, hint);
    }

    tip.hidden = false;
    const r = anchorEl.getBoundingClientRect();
    const tw = tip.offsetWidth || 236;
    const th = tip.offsetHeight || 104;
    const left = clamp(r.left + r.width * 0.5 - tw * 0.5, 10, Math.max(10, window.innerWidth - tw - 10));
    const top = clamp(r.top - th - 12, 10, Math.max(10, window.innerHeight - th - 10));
    tip.style.left = Math.round(left) + 'px';
    tip.style.top = Math.round(top) + 'px';
  }

  function showNwBattTooltip(kind, anchorEl) {
    const nanos = world.character?.nanos;
    const count = kind === 'potion' ? (nanos?.batteryN | 0) : (nanos?.batteryW | 0);
    const tip = ensureNwTooltip();
    tip.replaceChildren();
    nwTipMode = kind;
    nwTipIdx = -1;

    const hdr = el('div', 'nw-tip-head');
    hdr.append(
      el('strong', 'nw-tip-name', kind === 'potion' ? 'Nano Potions' : 'Weapon Boosts'),
      el('em', 'nw-tip-style', String(count))
    );
    const desc = el('div', 'nw-tip-hint', kind === 'potion'
      ? 'Click to recharge active Nano stamina (Hotkey: C).'
      : 'Auto-boosts weapon shots. Click to recharge from bag Battery or check status.');
    tip.append(hdr, desc);
    tip.hidden = false;

    const r = anchorEl.getBoundingClientRect();
    const tw = tip.offsetWidth || 230;
    const th = tip.offsetHeight || 68;
    tip.style.left = Math.round(clamp(r.left - tw - 8, 10, Math.max(10, window.innerWidth - tw - 10))) + 'px';
    tip.style.top = Math.round(clamp(r.top - 10, 10, Math.max(10, window.innerHeight - th - 10))) + 'px';
  }

  const nw = world.nanoWheel;
  if (nw?.el && Array.isArray(nw.slots)) {
    const nwGroup = nw.el.querySelector('.nw-group');
    const slotRects = [
      { x: -1,  y: -10, w: 68, h: 88 },
      { x: 76,  y: -10, w: 68, h: 88 },
      { x: 153, y: -10, w: 68, h: 88 },
    ];
    const skillRects = [
      { x: -5,  y: 5, w: 26, h: 26 },
      { x: 72,  y: 5, w: 26, h: 26 },
      { x: 149, y: 5, w: 26, h: 26 },
    ];
    const createdNodes = [];

    if (nwGroup && !nw.slots[0]?.hit) {
      nw.el.classList.add('nw-desktop-interactive');
      for (let i = 0; i < 3; i++) {
        const sr = slotRects[i];
        const hit = el('button', 'nw-desktop-click nw-slot');
        hit.type = 'button';
        hit.dataset.nanoSlot = String(i);
        hit.setAttribute('aria-label', 'Nano Slot ' + (i + 1));
        hit.style.left = sr.x + 'px';
        hit.style.top = sr.y + 'px';
        hit.style.width = sr.w + 'px';
        hit.style.height = sr.h + 'px';

        hit.addEventListener('pointerdown', e => {
          e.stopPropagation();
          e.preventDefault();
        }, { signal: sig });

        hit.addEventListener('click', e => {
          e.stopPropagation();
          e.preventDefault();
          if (world.dead || world.modeOpen) return;
          if (world.tutorial?.isLock?.(18)) return;
          nw._summon?.(i);
        }, { signal: sig });

        hit.addEventListener('contextmenu', e => {
          e.preventDefault();
          e.stopPropagation();
          if (world.dead || world.modeOpen) return;
          if (world.tutorial?.isLock?.(6)) return;
          const active = world.character?.nanos?.active ?? -1;
          if (active === i) {
            nw._skill?.();
          } else {
            // If right-clicking another equipped nano, summon it first or fire current active power
            if (active >= 0) nw._skill?.();
            else nw._summon?.(i);
          }
        }, { signal: sig });

        hit.addEventListener('pointerenter', () => showNwSlotTooltip(i, hit), { signal: sig });
        hit.addEventListener('pointerleave', () => { if (nwTipMode === 'slot' && nwTipIdx === i) hideNwTooltip(); }, { signal: sig });

        // Skill badge click target right over the skill icon
        const skr = skillRects[i];
        const skillBtn = el('button', 'nw-desktop-skill');
        skillBtn.type = 'button';
        skillBtn.dataset.nanoSkillSlot = String(i);
        skillBtn.setAttribute('aria-label', 'Activate Nano ' + (i + 1) + ' Power');
        skillBtn.style.left = skr.x + 'px';
        skillBtn.style.top = skr.y + 'px';
        skillBtn.style.width = skr.w + 'px';
        skillBtn.style.height = skr.h + 'px';

        skillBtn.addEventListener('pointerdown', e => {
          e.stopPropagation();
          e.preventDefault();
        }, { signal: sig });

        skillBtn.addEventListener('click', e => {
          e.stopPropagation();
          e.preventDefault();
          if (world.dead || world.modeOpen) return;
          if (world.tutorial?.isLock?.(6)) return;
          const active = world.character?.nanos?.active ?? -1;
          if (active === i) {
            nw._skill?.();
          } else if (world.character?.nanos?.slots?.[i] > 0) {
            nw._summon?.(i);
          }
        }, { signal: sig });

        skillBtn.addEventListener('pointerenter', () => showNwSlotTooltip(i, skillBtn), { signal: sig });
        skillBtn.addEventListener('pointerleave', () => { if (nwTipMode === 'slot' && nwTipIdx === i) hideNwTooltip(); }, { signal: sig });

        nwGroup.append(hit, skillBtn);
        createdNodes.push(hit, skillBtn);
      }
    }

    // Make Weapon Boost & Nano Potion battery counters clickable
    const bindBatteryCounter = (counterObj, kind) => {
      if (!counterObj?.art) return;
      const targets = [counterObj.art, counterObj.label?.parentElement].filter(Boolean);
      for (const t of targets) {
        t.classList.add('nw-batt-click');
        t.addEventListener('pointerdown', e => {
          e.stopPropagation();
          e.preventDefault();
        }, { signal: sig });
        t.addEventListener('click', e => {
          e.stopPropagation();
          e.preventDefault();
          if (world.dead || world.modeOpen) return;
          if (kind === 'potion') {
            const nanos = world.character?.nanos;
            if (!nanos || nanos.active < 0) {
              showToast('Nano Potion', 'Summon a Nano first to recharge its stamina.', 0x5CEEFF, 2200);
              return;
            }
            if ((nanos.batteryN | 0) <= 0) {
              showToast('Nano Potion', 'No Nano Potion charges remaining.', 0xFF8866FF, 2200);
              return;
            }
            nw._charge?.();
          } else {
            // Weapon Boost click: if player owns a Battery item (7:625) and charges are low, use it; otherwise report live status
            const invArr = world.character?.inven || [];
            const curW = world.character?.nanos?.batteryW | 0;
            let batterySlot = -1;
            for (let s = 0; s < invArr.length; s++) {
              if (invArr[s] && invArr[s].type === AT.GENERAL && (invArr[s].id | 0) === 625) {
                batterySlot = s;
                break;
              }
            }
            if (batterySlot >= 0 && curW < 1000 && world.session?.useItem) {
              world.session.useItem(batterySlot, 0);
              showToast('Weapon Boosts', 'Used Battery (+500 Weapon Boosts & +500 Nano Potions)!', 0x66FF99FF, 2600);
            } else {
              showToast('Weapon Boosts', curW + ' Weapon Boost charges active automatically on attacks.', 0x5CEEFF, 2400);
            }
            playUiSound('button');
          }
        }, { signal: sig });
        t.addEventListener('pointerenter', () => showNwBattTooltip(kind, counterObj.art), { signal: sig });
        t.addEventListener('pointerleave', () => { if (nwTipMode === kind) hideNwTooltip(); }, { signal: sig });
      }
    };

    bindBatteryCounter(nw.potion, 'potion');
    bindBatteryCounter(nw.boost, 'boost');

    addCleanup(() => {
      nw.el?.classList.remove('nw-desktop-interactive');
      for (const n of createdNodes) n.remove();
      for (const c of [nw.potion, nw.boost]) {
        c?.art?.classList.remove('nw-batt-click');
        c?.label?.parentElement?.classList.remove('nw-batt-click');
      }
      hideNwTooltip();
      if (nwTipEl) { nwTipEl.remove(); nwTipEl = null; }
    });
  }

  // --------------------------------------------------------------------------
  // 4. Clickable Desktop Minimap (world.minimap)
  // --------------------------------------------------------------------------
  const mm = world.minimap;
  if (mm?.el && !mm.tap) {
    const tap = el('button', 'mm-desktop-tap mm-tap');
    tap.type = 'button';
    tap.title = 'World Map (M)';
    tap.setAttribute('aria-label', 'Open World Map');
    // Match exact native circular minimap face (fa = {x:26, y:17, w:148, h:148})
    tap.style.left = '26px';
    tap.style.top = '17px';
    tap.style.width = '148px';
    tap.style.height = '148px';

    tap.addEventListener('pointerdown', e => {
      e.stopPropagation();
      e.preventDefault();
    }, { signal: sig });

    tap.addEventListener('click', e => {
      e.stopPropagation();
      e.preventDefault();
      if (world.dead) return;
      if (world.worldMap?.isOpen?.()) {
        world.closeWorldMap?.();
      } else {
        world.openWorldMap?.();
      }
    }, { signal: sig });

    // Insert right before zoom buttons so '+' / '-' / Time Machine / Orbital buttons stay on top
    if (mm.plus && mm.plus.parentElement === mm.el) {
      mm.el.insertBefore(tap, mm.plus);
    } else {
      mm.el.append(tap);
    }
    addCleanup(() => tap.remove());
  }

  // --------------------------------------------------------------------------
  // 5. Native Buff Bar Hover Tooltips (world.buffBar / .bb / .bf-bar)
  // --------------------------------------------------------------------------
  let bbTipEl = null;
  let bbTipSlotObj = null;
  let bbTipTimer = 0;

  function ensureBbTooltip() {
    if (bbTipEl && bbTipEl.isConnected) return bbTipEl;
    bbTipEl = el('div', 'dec-native-buff-tip');
    bbTipEl.id = 'dec-native-buff-tip';
    bbTipEl.hidden = true;
    document.body.append(bbTipEl);
    return bbTipEl;
  }

  function hideBbTooltip() {
    bbTipSlotObj = null;
    clearInterval(bbTipTimer);
    bbTipTimer = 0;
    if (bbTipEl) bbTipEl.hidden = true;
  }

  function describeBuffKey(key) {
    const str = String(key || '');
    if (str.startsWith('cool:')) {
      const ck = str.slice(5);
      return COOLDOWN_INFO[ck] || { name: ck.toUpperCase() + ' Cooldown', kind: 'COOLDOWN', desc: 'Ability recharging.' };
    }
    const parts = str.split(':');
    const condId = Number(parts[parts.length - 1]) | 0;
    const info = ECSB_INFO[condId] || { name: 'Status Effect #' + condId, kind: 'BUFF', desc: 'Active combat or Nano effect.' };
    const scope = parts[0] === 't' ? 'Target ' : parts[0] === 'g' ? 'Group ' : '';
    return { name: scope + info.name, kind: info.kind, desc: info.desc, condId, scope: parts[0] };
  }

  function renderBbTooltip(slotObj) {
    if (!slotObj || !slotObj.el || slotObj.el.style.display === 'none') {
      hideBbTooltip();
      return;
    }
    const info = describeBuffKey(slotObj.key);
    const tip = ensureBbTooltip();
    tip.replaceChildren();

    const hdr = el('div', 'dec-nbtip-hdr');
    hdr.append(
      el('strong', '', info.name),
      el('em', 'kind-' + info.kind.toLowerCase(), info.kind)
    );
    const desc = el('p', 'dec-nbtip-desc', info.desc);
    const remainTxt = slotObj.text ? ('Remaining: ' + slotObj.text + 's') : 'Active';
    const rem = el('div', 'dec-nbtip-rem', remainTxt);
    tip.append(hdr, desc, rem);
    tip.hidden = false;

    const r = slotObj.el.getBoundingClientRect();
    const tw = tip.offsetWidth || 220;
    const th = tip.offsetHeight || 74;
    const left = clamp(r.left + r.width * 0.5 - tw * 0.5, 10, Math.max(10, window.innerWidth - tw - 10));
    const top = clamp(r.bottom + 8, 10, Math.max(10, window.innerHeight - th - 10));
    tip.style.left = Math.round(left) + 'px';
    tip.style.top = Math.round(top) + 'px';
  }

  const bb = world.buffBar;
  const boundBbSlots = new WeakSet();

  function syncBuffBarTooltips() {
    const slots = bb?.slots;
    if (Array.isArray(slots)) {
      for (const s of slots) {
        if (!s?.el || boundBbSlots.has(s.el)) continue;
        boundBbSlots.add(s.el);
        s.el.addEventListener('pointerenter', () => {
          bbTipSlotObj = s;
          renderBbTooltip(s);
          clearInterval(bbTipTimer);
          bbTipTimer = setInterval(() => {
            if (bbTipSlotObj !== s || !s.el.isConnected || s.el.style.display === 'none') {
              hideBbTooltip();
              return;
            }
            renderBbTooltip(s);
          }, 150);
        }, { signal: sig });
        s.el.addEventListener('pointerleave', () => {
          if (bbTipSlotObj === s) hideBbTooltip();
        }, { signal: sig });
      }
    }
    const bfNodes = document.querySelectorAll('.bf-bar > *');
    for (const node of bfNodes) {
      if (boundBbSlots.has(node)) continue;
      boundBbSlots.add(node);
      node.addEventListener('pointerenter', () => {
        const fakeSlot = {
          el: node,
          key: node.dataset.buffKey || node.dataset.condId ? ('own:' + (node.dataset.condId || 0)) : 'own:0',
          text: (node.textContent || '').trim(),
        };
        bbTipSlotObj = fakeSlot;
        renderBbTooltip(fakeSlot);
      }, { signal: sig });
      node.addEventListener('pointerleave', () => {
        if (bbTipSlotObj?.el === node) hideBbTooltip();
      }, { signal: sig });
    }
  }
  syncBuffBarTooltips();
  addCleanup(() => {
    hideBbTooltip();
    if (bbTipEl) { bbTipEl.remove(); bbTipEl = null; }
  });

  // --------------------------------------------------------------------------
  // 6. Clickable Target Player HUD Frame (world.mobInfo.user)
  // --------------------------------------------------------------------------
  let targetMenuEl = null;

  function closeTargetMenu() {
    if (targetMenuEl) {
      try { targetMenuEl.close?.(); } catch {}
      targetMenuEl.remove();
      targetMenuEl = null;
    }
  }

  function openTargetMenu(target, anchorEl) {
    closeTargetMenu();
    if (!target || !target.id) return;
    document.exitPointerLock?.();

    const menu = el('dialog', 'dec-target-menu');
    menu.id = 'dec-target-menu';
    menu.setAttribute('role', 'menu');

    const titleBar = el('div', 'dec-tm-hdr');
    titleBar.append(
      el('strong', '', target.name || ('Player #' + target.id)),
      el('span', '', 'Lv ' + (target.level | 0))
    );
    menu.append(titleBar);

    const actions = [
      {
        label: 'Inspect',
        run: () => {
          world.inspect?.request?.(target.id);
        },
      },
      {
        label: 'Group Invite',
        run: () => {
          if (world.session?.sendGroupInvite) {
            world.session.sendGroupInvite(target.id);
            showToast('Group', 'Invited ' + (target.name || 'player') + ' to your group.', 0x5CEEFF, 2200);
          }
        },
      },
      {
        label: 'Buddy',
        run: () => {
          if (world.session?.sendBuddyRequest) {
            const pcuid = target.pcuid != null ? target.pcuid : BigInt(target.id);
            world.session.sendBuddyRequest(target.id, pcuid);
            showToast('Buddy', 'Sent Buddy request to ' + (target.name || 'player') + '.', 0x5CEEFF, 2200);
          }
        },
      },
      {
        label: 'Whisper',
        run: () => {
          const chat = world.chat;
          if (!chat) return;
          if (!chat.isOpen?.()) world.setMenuMode?.(true);
          const inp = chat.view?.input;
          if (inp) {
            const nm = String(target.name || '').trim();
            inp.value = nm ? ('/w ' + nm + ' ') : '/w ';
            setTimeout(() => {
              try { inp.focus(); inp.setSelectionRange(inp.value.length, inp.value.length); } catch {}
            }, 30);
          }
        },
      },
      {
        label: 'Trade',
        run: () => {
          if (world.session?.sendTradeOffer) {
            world.session.sendTradeOffer(target.id);
            showToast('Trade', 'Sent Trade offer to ' + (target.name || 'player') + '.', 0x5CEEFF, 2200);
          }
        },
      },
    ];

    for (const act of actions) {
      const b = el('button', 'dec-tm-btn', act.label);
      b.type = 'button';
      b.setAttribute('role', 'menuitem');
      b.onclick = e => {
        e.stopPropagation();
        closeTargetMenu();
        act.run();
      };
      menu.append(b);
    }

    for (const ev of ['pointerdown', 'pointerup', 'click', 'keydown']) {
      menu.addEventListener(ev, e => e.stopPropagation());
    }
    document.body.append(menu);
    try { menu.show(); } catch { menu.setAttribute('open', ''); }
    targetMenuEl = menu;

    const r = anchorEl.getBoundingClientRect();
    const mw = menu.offsetWidth || 168;
    const mh = menu.offsetHeight || 190;
    menu.style.left = Math.round(clamp(r.left + r.width * 0.5 - mw * 0.5, 10, Math.max(10, window.innerWidth - mw - 10))) + 'px';
    menu.style.top = Math.round(clamp(r.bottom + 6, 10, Math.max(10, window.innerHeight - mh - 10))) + 'px';
  }

  const mobInfo = world.mobInfo;
  if (mobInfo?.user?.el) {
    const uEl = mobInfo.user.el;
    uEl.classList.add('mi-user-click');
    uEl.title = 'Click for player options (Inspect, Group, Buddy, Whisper, Trade)';
    uEl.addEventListener('pointerdown', e => {
      if (!mobInfo.isUser || !mobInfo.target) return;
      e.stopPropagation();
      e.preventDefault();
    }, { signal: sig });
    uEl.addEventListener('click', e => {
      if (!mobInfo.isUser || !mobInfo.target) return;
      e.stopPropagation();
      e.preventDefault();
      openTargetMenu(mobInfo.target, uEl);
    }, { signal: sig });
    uEl.addEventListener('contextmenu', e => {
      if (!mobInfo.isUser || !mobInfo.target) return;
      e.preventDefault();
      e.stopPropagation();
      openTargetMenu(mobInfo.target, uEl);
    }, { signal: sig });
    addCleanup(() => {
      uEl.classList.remove('mi-user-click');
      closeTargetMenu();
    });
  }

  window.addEventListener('pointerdown', e => {
    if (targetMenuEl && !targetMenuEl.contains(e.target)) closeTargetMenu();
  }, { signal: sig });

  window.addEventListener('keydown', e => {
    if (e.key === 'Escape') {
      closeTargetMenu();
      closeEffectColors();
      closeEnginePolish();
    } else if (e.key === 'F10') {
      e.preventDefault();
      if (engineDialogEl?.isConnected) closeEnginePolish();
      else openEnginePolish();
    }
  }, { signal: sig });

  // --------------------------------------------------------------------------
  // 7. MANAGE / REOPEN MY STORE Button (Menu Drawer + Player Store UI)
  // --------------------------------------------------------------------------
  let menuStoreBtn = null;
  let panelStoreBtn = null;

  function syncStoreButton() {
    const own = getOwnStall(world);
    const isOpen = !!(own && own.isOpen);
    if (menuStoreBtn) {
      menuStoreBtn.textContent = isOpen ? 'MANAGE MY STORE' : 'REOPEN MY STORE';
      menuStoreBtn.title = isOpen
        ? 'Manage your open Player Store, edit sign/items, view Sold Items, or stop selling (/mystore)'
        : 'Reopen your paused Player Store without using another opener (/reopenstore)';
      menuStoreBtn.setAttribute('aria-label', isOpen ? 'Manage My Store' : 'Reopen My Store');
      menuStoreBtn.style.borderColor = isOpen ? '#5cf0ff' : '#66ff9e';
    }
    if (panelStoreBtn) {
      const st = world.store?.state;
      // Show REOPEN button inside the Store Panel only during Setup (MINE) or when viewing own paused store.
      const showPanelBtn = !!(st && ((st.mode === 0 && !st.opened) || (st.mode === 2 && !isOpen)));
      panelStoreBtn.style.display = showPanelBtn ? '' : 'none';
    }
  }

  function mountMenuReopenStore() {
    const nm = world.nanoMenu;
    if (!nm?.menu || menuStoreBtn) return;
    const btn = el('button', 'dec-reopen-store dec-reopen-store-menu', 'REOPEN MY STORE');
    btn.type = 'button';
    btn.title = 'Reopen your active Player Store without using another opener (/reopenstore)';
    btn.setAttribute('aria-label', 'Reopen My Store');
    const topPx = nm.toggle?.el?.style?.top
      ? parseFloat(nm.toggle.el.style.top)
      : (nm.boxRect ? (nm.boxRect.y + nm.boxRect.h + 8) : 520);
    btn.style.left = 'auto';
    btn.style.right = '52px';
    btn.style.top = topPx + 'px';
    btn.style.width = 'auto';
    btn.style.height = '31px';
    btn.style.fontSize = '9.5px';
    btn.style.padding = '0 9px';
    btn.addEventListener('pointerdown', e => { e.stopPropagation(); e.preventDefault(); }, { signal: sig });
    btn.addEventListener('click', e => {
      e.stopPropagation();
      e.preventDefault();
      const own = getOwnStall(world);
      if (own && own.isOpen) manageMyStore(world);
      else reopenStore(world);
    }, { signal: sig });
    nm.menu.append(btn);
    menuStoreBtn = btn;
    syncStoreButton();
  }

  function mountStorePanelReopenBtn() {
    const sp = world.store?.panel;
    if (!sp?.el || panelStoreBtn?.isConnected) return;
    const btn = el('button', 'dec-reopen-store dec-reopen-store-panel', 'REOPEN MY STORE');
    btn.type = 'button';
    btn.title = 'Reopen your saved Player Store (/reopenstore)';
    btn.addEventListener('pointerdown', e => { e.stopPropagation(); e.preventDefault(); }, { signal: sig });
    btn.addEventListener('click', e => {
      e.stopPropagation();
      e.preventDefault();
      reopenStore(world);
    }, { signal: sig });
    sp.el.append(btn);
    panelStoreBtn = btn;
    syncStoreButton();
  }

  // --------------------------------------------------------------------------
  // 7b. Engine & Visual Polish Live Controls Modal (F8 + Menu Drawer Button)
  // --------------------------------------------------------------------------
  let engineDialogEl = null;
  let enginePollId = 0;
  let menuEngineBtn = null;

  function applySoftVegetationLive(on) {
    try { world.map?.grass?.setSoft?.(!!on); } catch {}
    try {
      const root = world.map?.root;
      if (root && typeof root.traverse === 'function') {
        root.traverse(obj => {
          if (obj?.userData?.ffGrassSoft) obj.visible = !!on;
        });
      }
    } catch {}
    try { localStorage.setItem('ffr_soft_veg', on ? '1' : '0'); } catch {}
  }

  function closeEnginePolish() {
    if (enginePollId) { clearInterval(enginePollId); enginePollId = 0; }
    if (engineDialogEl) {
      try { engineDialogEl.close?.(); } catch {}
      engineDialogEl.remove();
      engineDialogEl = null;
    }
  }

  function openEnginePolish() {
    if (engineDialogEl?.isConnected) {
      closeEnginePolish();
      return;
    }
    playUiSound('Open_Screen');
    const dlg = el('dialog', 'dec-eng-dialog');
    dlg.setAttribute('aria-label', 'Engine and Visual Polish');

    const head = el('div', 'dec-eng-head');
    head.append(el('div', 'dec-eng-title', 'ENGINE & VISUAL POLISH'));
    const closeBtn = el('button', 'dec-eng-close', '');
    closeBtn.type = 'button';
    closeBtn.setAttribute('aria-label', 'Close Engine and Visual Polish');
    closeBtn.onclick = e => { e.stopPropagation(); closeEnginePolish(); };
    head.append(closeBtn);

    const body = el('div', 'dec-eng-body');
    const grid = el('div', 'dec-eng-grid');

    const toon = window.FFClient?.Toon || null;
    const wasm = window.FFWasm || null;
    const vault = window.FFVault || null;
    const winter = window.FFWinter || null;

    const controls = [
      {
        label: 'GPU World HUD (Zero-DOM)',
        tip: 'Render Store Signs, Chat Bubbles, and Target Reticles directly on the WebGL2 SDF GPU canvas.',
        get: () => wasm?.isGpuWorldHudEnabled?.() !== false,
        set: on => wasm?.setGpuWorldHud?.(on),
      },
      {
        label: 'Direct S3TC VRAM Upload',
        tip: 'Upload opaque DXT1 textures directly to GPU memory (8x less VRAM, applies on new loads).',
        get: () => wasm?.getVramCompressionStats?.().compressedEnabled !== false,
        set: on => wasm?.setS3tcCompressionEnabled?.(on),
      },
      {
        label: '3D Spatial Audio (HRTF)',
        tip: 'Position footsteps and ambient effects in 3D space synced to the active camera.',
        get: () => vault?.isSpatialAudioEnabled?.() !== false,
        set: on => vault?.setSpatialAudioEnabled?.(on),
      },
      {
        label: 'Winter Snow & Ice',
        tip: 'Toggle December snow cover, walkable glacier ice, snowfall, and snow footprints.',
        get: () => winter?.isWinterSnowEnabled?.() !== false,
        set: on => winter?.setWinterSnow?.(on),
      },
      {
        label: 'Soft Grass & Vegetation',
        tip: 'Toggle instanced stylized wind-swept grass blades.',
        get: () => world.map?.grass?.soft?.() !== false,
        set: on => applySoftVegetationLive(on),
      },
      {
        label: 'Toon Ink Outlines & Creases',
        tip: 'Toggle cel-shaded inverted-hull outlines and interior crease ink lines.',
        get: () => toon?.outlineEnabled?.() !== false,
        set: on => {
          toon?.setOutline?.(on);
          try { toon?.configure?.('avatar', { creaseIntensity: on ? 0.55 : 0 }); } catch {}
        },
      },
      {
        label: 'Stylized Cel Rim Light',
        tip: 'Toggle directional rim highlight on avatars and NPCs.',
        get: () => toon?.rimLightOn?.() !== false,
        set: on => toon?.setRimLight?.(on),
      },
      {
        label: 'Foliage Wind Sway',
        tip: 'Toggle GPU vertex wind sway on trees and bushes.',
        get: () => toon?.propWindOn?.() !== false,
        set: on => toon?.setPropWind?.(on),
      },
      {
        label: 'WASM Telemetry Pill (F3)',
        tip: 'Show live FPS, 1% Low, P95 frame pacing, VRAM saved, and WASM module counters.',
        get: () => !!wasm?.isHudOverlayEnabled?.(),
        set: on => wasm?.setHudOverlay?.(on),
      },
      {
        label: 'GPU Combat Numbers',
        tip: 'Render floating damage numbers and hit markers on the GPU SDF canvas.',
        get: () => wasm?.isGpuCombatUiEnabled?.() !== false,
        set: on => wasm?.setGpuCombatUi?.(on),
      },
    ];

    for (const c of controls) {
      const lbl = el('label', 'dec-eng-toggle');
      lbl.title = c.tip;
      const sp = el('span', '', c.label);
      const inp = document.createElement('input');
      inp.type = 'checkbox';
      try { inp.checked = !!c.get(); } catch { inp.checked = true; }
      inp.onchange = () => {
        try { c.set(inp.checked); } catch {}
        refreshStats();
      };
      lbl.append(sp, inp);
      grid.append(lbl);
    }

    const statsBox = el('div', 'dec-eng-stats');
    const statEls = {};
    const statDefs = [
      ['wasm', 'C++20 WASM Core'],
      ['vram', 'GPU S3TC VRAM'],
      ['whud', 'Zero-DOM GPU World HUD'],
      ['blob', 'Packed Icon Blob (FFIB1)'],
      ['vault', 'IndexedDB Vault & Audio'],
      ['fits', 'WASM ItemFit Table'],
    ];
    for (const [k, label] of statDefs) {
      const box = el('div', 'dec-eng-stat');
      const b = el('b', '', label);
      const val = el('i', '', 'Loading...');
      box.append(b, val);
      statsBox.append(box);
      statEls[k] = val;
    }

    function refreshStats() {
      const st = window.FFWasm?.getStats?.() || null;
      const mods = window.FFWasm?.modules?.summary?.() || { count: 0 };
      const vram = window.FFWasm?.getVramCompressionStats?.() || null;
      const whud = window.FFWasm?.getWorldHudStats?.() || null;
      const blob = window.FFIconBlob?.stats?.() || null;
      const vst = window.FFVault?.getStats?.() || null;
      const fitCnt = window.FFWasm?.modules?.itemFit?.count?.() || 0;

      if (st) {
        const fps = st.fpsSmooth > 0 ? st.fpsSmooth.toFixed(0) : '--';
        const low = st.fps1PctLow > 0 ? st.fps1PctLow.toFixed(0) : '--';
        const p95 = st.frameMsP95 > 0 ? st.frameMsP95.toFixed(1) : '--';
        statEls.wasm.textContent = `${st.simdEnabled ? 'SIMD128' : 'Scalar'} | ${mods.count}/15 mods | ${fps} FPS (1%L ${low}, P95 ${p95}ms)`;
      } else {
        statEls.wasm.textContent = 'Initializing...';
      }
      if (vram) {
        const mb = (vram.vramSavedBytes / (1024 * 1024)).toFixed(1);
        statEls.vram.textContent = `${vram.s3tcSupported ? 'S3TC ON' : 'Fallback'} | ${vram.compressedTexCount} GPU tex | -${mb} MB saved`;
      }
      if (whud) {
        statEls.whud.textContent = `${whud.enabled ? 'GPU Canvas' : 'DOM'} | Signs ${whud.signsLastFrame} | Bub ${whud.bubblesLastFrame} | Ret ${whud.reticlesLastFrame}`;
      }
      if (blob) {
        const kb = Math.round((blob.bytes || 0) / 1024);
        statEls.blob.textContent = `${blob.webpEntries || 0}/${blob.entries || 0} WebP (${kb} KB) | ${blob.vaultHit ? 'IDB HIT' : 'NET'} | ${blob.hits} hits`;
      }
      if (vst) {
        statEls.vault.textContent = `${vst.idbReady ? 'IDB Ready' : 'Init'} | Aud ${vst.audioHits}h/${vst.audioStores}w | HRTF ${vst.spatialEnabled ? 'ON' : 'OFF'}`;
      }
      statEls.fits.textContent = `${fitCnt} cuff/hat/weapon rules in WASM`;
    }

    const foot = el('div', 'dec-eng-foot');
    foot.append(el('span', '', 'Shortcut: F10 (Engine Panel) | F3 (Live WASM Telemetry)'));
    body.append(grid, statsBox, foot);
    dlg.append(head, body);

    for (const ev of ['pointerdown', 'pointerup', 'click', 'keydown']) {
      dlg.addEventListener(ev, e => e.stopPropagation());
    }
    document.body.append(dlg);
    try { dlg.show(); } catch { dlg.setAttribute('open', ''); }
    engineDialogEl = dlg;
    refreshStats();
    enginePollId = setInterval(() => {
      if (!engineDialogEl?.isConnected) return closeEnginePolish();
      refreshStats();
    }, 500);
  }

  function mountMenuEngineButton() {
    const nm = world.nanoMenu;
    if (!nm?.menu || menuEngineBtn?.isConnected) return;
    const btn = el('button', 'dec-engine-menu-btn', 'ENGINE & POLISH');
    btn.type = 'button';
    btn.title = 'Open Engine & Visual Polish settings (F10)';
    const baseTop = nm.toggle?.el?.style?.top
      ? parseFloat(nm.toggle.el.style.top)
      : (nm.boxRect ? (nm.boxRect.y + nm.boxRect.h + 8) : 520);
    btn.style.left = 'auto';
    btn.style.right = '52px';
    btn.style.top = (baseTop + 37) + 'px';
    btn.addEventListener('pointerdown', e => { e.stopPropagation(); e.preventDefault(); }, { signal: sig });
    btn.addEventListener('click', e => {
      e.stopPropagation();
      e.preventDefault();
      openEnginePolish();
    }, { signal: sig });
    nm.menu.append(btn);
    menuEngineBtn = btn;
  }

  hydrateFusionFallUiCssVars();
  mountMenuReopenStore();
  mountMenuEngineButton();
  addCleanup(() => {
    closeEnginePolish();
    if (menuStoreBtn) { menuStoreBtn.remove(); menuStoreBtn = null; }
    if (panelStoreBtn) { panelStoreBtn.remove(); panelStoreBtn = null; }
    if (menuEngineBtn) { menuEngineBtn.remove(); menuEngineBtn = null; }
  });

  // --------------------------------------------------------------------------
  // 8. Effect Colours Button in My Stuff (right next to Character Stats button)
  // --------------------------------------------------------------------------
  let effBtnEl = null;

  function mountEffectColorsButton(clothesPanel) {
    if (!clothesPanel?.info || effBtnEl?.isConnected) return;
    const btn = el('button', 'dec-effdye-btn');
    btn.type = 'button';
    btn.title = 'Effect Colours (Flowing light)';
    btn.setAttribute('aria-label', 'Effect Colours');
    btn.innerHTML =
      '<svg viewBox="0 0 28 28" width="22" height="22" aria-hidden="true">' +
      '<circle cx="14" cy="14" r="10.5" fill="none" stroke="#5cf0ff" stroke-width="1.8"/>' +
      '<circle cx="10.5" cy="10.5" r="2.7" fill="#46f0ff"/>' +
      '<circle cx="17.5" cy="10.5" r="2.7" fill="#ffbe3b"/>' +
      '<circle cx="10.5" cy="17.5" r="2.7" fill="#5cff6e"/>' +
      '<circle cx="17.5" cy="17.5" r="2.7" fill="#d06cff"/>' +
      '</svg>';
    btn.addEventListener('pointerdown', e => { e.stopPropagation(); e.preventDefault(); }, { signal: sig });
    btn.addEventListener('click', e => {
      e.stopPropagation();
      e.preventDefault();
      openEffectColors(btn);
    }, { signal: sig });
    clothesPanel.info.append(btn);
    effBtnEl = btn;
  }

  addCleanup(() => {
    if (effBtnEl) { effBtnEl.remove(); effBtnEl = null; }
  });

  // --------------------------------------------------------------------------
  // 9. Per-Item Notes (ItemPopup "NOTE" badge + editable note strip)
  // --------------------------------------------------------------------------
  const patchedPopups = new WeakSet();

  function renderPopupNoteUI(popup, item) {
    if (!popup?.el) return;
    let badge = popup.el.querySelector('.dec-note-btn');
    let bar = popup.el.querySelector('.dec-note-bar');
    if (!item || !(item.id > 0)) {
      if (badge) badge.remove();
      if (bar) bar.remove();
      return;
    }

    const type = item.type | 0;
    const id = item.id | 0;
    const opt = item.opt | 0;
    const curNote = getItemNote(type, id, opt);

    if (!badge) {
      badge = el('button', 'dec-note-btn');
      badge.type = 'button';
      badge.addEventListener('pointerdown', e => e.stopPropagation());
      badge.addEventListener('pointerup', e => e.stopPropagation());
      popup.el.append(badge);
    }
    badge.textContent = curNote ? 'NOTE *' : 'NOTE';
    badge.classList.toggle('has-note', !!curNote);
    badge.title = curNote ? ('Item Note: ' + curNote + ' (Click to edit)') : 'Add a personal note for this item';

    if (!bar) {
      bar = el('div', 'dec-note-bar');
      for (const ev of ['pointerdown', 'pointerup', 'click', 'keydown', 'keyup']) {
        bar.addEventListener(ev, e => e.stopPropagation());
      }
      popup.el.append(bar);
    }

    let editing = false;

    const drawBar = () => {
      const val = getItemNote(type, id, opt);
      badge.textContent = val ? 'NOTE *' : 'NOTE';
      badge.classList.toggle('has-note', !!val);
      badge.title = val ? ('Item Note: ' + val + ' (Click to edit)') : 'Add a personal note for this item';
      bar.replaceChildren();
      if (!editing && !val) {
        bar.hidden = true;
        return;
      }
      bar.hidden = false;
      if (!editing) {
        const preview = el('div', 'dec-note-preview', val);
        preview.title = 'Click to edit item note';
        preview.onclick = () => { editing = true; drawBar(); };
        bar.append(preview);
        return;
      }
      const inp = document.createElement('input');
      inp.type = 'text';
      inp.maxLength = 80;
      inp.placeholder = 'Write item note...';
      inp.className = 'dec-note-input';
      inp.value = val;

      const saveBtn = el('button', 'dec-note-save', 'SAVE');
      saveBtn.type = 'button';
      const clrBtn = el('button', 'dec-note-clear', 'X');
      clrBtn.type = 'button';
      clrBtn.title = 'Clear note';

      const commit = () => {
        setItemNote(type, id, opt, inp.value);
        editing = false;
        drawBar();
      };
      saveBtn.onclick = commit;
      clrBtn.onclick = () => {
        setItemNote(type, id, opt, '');
        editing = false;
        drawBar();
      };
      inp.addEventListener('keydown', e => {
        e.stopPropagation();
        if (e.key === 'Enter') { e.preventDefault(); commit(); }
        else if (e.key === 'Escape') { e.preventDefault(); editing = false; drawBar(); }
      });

      bar.append(inp, saveBtn, clrBtn);
      setTimeout(() => { try { inp.focus(); inp.select(); } catch {} }, 10);
    };

    badge.onclick = e => {
      e.stopPropagation();
      editing = !editing;
      drawBar();
    };
    drawBar();
  }

  function patchItemPopup(popup) {
    if (!popup || patchedPopups.has(popup) || typeof popup.show !== 'function') return;
    patchedPopups.add(popup);
    const origShow = popup.show.bind(popup);
    popup.show = function (...args) {
      const res = origShow(...args);
      renderPopupNoteUI(popup, popup.item || args[0] || null);
      return res;
    };
    addCleanup(() => { popup.show = origShow; });
  }

  // Fallback MutationObserver on #ui for dynamically mounted Store / Inventory panels
  const uiRoot = document.getElementById('ui');
  if (uiRoot) {
    const obs = new MutationObserver(() => {
      tryPatchInventory();
      mountStorePanelReopenBtn();
      syncBuffBarTooltips();
    });
    obs.observe(uiRoot, { childList: true, subtree: true });
    addCleanup(() => obs.disconnect());
  }

  // Periodic light sync for inventory readiness, buff slots, vehicle badges & effect colors
  const pollId = setInterval(() => {
    if (attachedWorld !== world) return;
    tryPatchInventory();
    mountMenuReopenStore();
    mountMenuEngineButton();
    mountStorePanelReopenBtn();
    syncStoreButton();
    syncBuffBarTooltips();
    syncQuickVehicleBadges();
    if (world.vehicle?.active) rememberCurrentVehicle();
  }, 400);
  addCleanup(() => clearInterval(pollId));

  tryPatchInventory();
  applyEffectColorsNow();
  syncEffectRaf();

  const hudPlusApi = {
    world,
    detach: detachDecemberHudPlus,
    reopenStore: () => reopenStore(world),
    manageMyStore: () => manageMyStore(world),
    syncStoreButton,
    openEffectColors,
    closeEffectColors,
    openEnginePolish,
    closeEnginePolish,
    getEffectColors,
    setEffectColors,
    getItemNote,
    setItemNote,
    bindQuickSlotItem,
    swapQuickSlots,
    clearQuickSlot,
    refreshQuickSlots: () => {
      world.quickSlot?.refresh?.();
      syncQuickVehicleBadges();
    },
    vehicle: {
      toggle: (vehId, qsIdx) => world.vehicle?.toggle?.(vehId, qsIdx),
      get recent() { return world.vehicle?.recent || loadRecentVehicle(); },
      get rideSlot() { return world.vehicle?.rideSlot ?? -1; },
      get lastSlot() { return world.vehicle?.lastSlot ?? -1; },
    },
  };

  window.FFDecember = Object.assign(window.FFDecember || {}, {
    hudPlus: hudPlusApi,
    reopenStore: () => reopenStore(world),
    manageMyStore: () => manageMyStore(world),
    openEffectColors,
    closeEffectColors,
    openEnginePolish,
    closeEnginePolish,
    getEffectColors,
    setEffectColors,
    getItemNote,
    setItemNote,
    renderPopupNoteUI,
  });

  teardownActive = () => {
    ac.abort();
    for (let i = cleanups.length - 1; i >= 0; i--) {
      try { cleanups[i](); } catch {}
    }
  };

  return hudPlusApi;
}
