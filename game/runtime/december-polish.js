// December visual polish:
//  - Smooth December equip-item transition (drives real December GLSL ffFadeOut 4x4 Bayer dither when present + cyan sheen)
//  - Character Sheet stats button & accurate server-synced Character Stats breakdown popup (Refs 01 & 03)
//  - Dual-hand custom Gauntlet weapon attachments (IDs 724, 725, 728, 729, 730, 733, 734) + Stop Sign Smasher (723)
//  - Real 60-slot bag lock state sync + generalized December Item Popup stat tables + Enchant (+1..+10) slot badges
import { solveGauntletCuffWasm } from './wasm-engine.js';

const FADE_LABELS = new Set([
  'hat', 'hatEx', 'shirt', 'pants', 'shoes', 'glass', 'faceEx1', 'faceEx2',
  'back', 'weapon', 'weaponL', 'hair',
]);

const activeFades = new WeakMap();

function collectMaterials(objs) {
  const mats = [];
  for (const root of objs || []) {
    if (!root || typeof root.traverse !== 'function') continue;
    root.traverse(node => {
      if (!node || !node.material) return;
      const list = Array.isArray(node.material) ? node.material : [node.material];
      for (const m of list) {
        if (m && !m.userData?.ffOutline) mats.push(m);
      }
    });
  }
  return mats;
}

// Smooth ~340ms December equip transition: drives authentic December GLSL ffFadeOut 4x4 Bayer dither
// (when available on the toon shader) + crisp cyan energy sheen on every equipped/swapped part!
export function fadeSwappedPart(builder, label) {
  if (!builder || !FADE_LABELS.has(label)) return;
  const objs = builder._partObjects?.[label];
  if (!objs || !objs.length) return;
  const mats = collectMaterials(objs);
  if (!mats.length) return;

  let byLabel = activeFades.get(builder);
  if (!byLabel) { byLabel = new Map(); activeFades.set(builder, byLabel); }
  const prev = byLabel.get(label);
  if (prev) prev.cancel();

  const saved = mats.map(m => {
    const u = m.uniforms || null;
    return {
      m,
      hasFadeOut: !!(u && u.ffFadeOut),
      hasFf: !!(u && u.ffOpacity),
      hasHit: !!(u && u.ffHit && u.ffHitColor),
      origTrans: !!m.transparent,
      origDepth: m.depthWrite !== false,
      origFade: u && u.ffFadeOut ? u.ffFadeOut.value : 0,
      origOp: u && u.ffOpacity ? u.ffOpacity.value : (typeof m.opacity === 'number' ? m.opacity : 1),
      origHit: u && u.ffHit ? u.ffHit.value : 0,
      origHitRgb: u && u.ffHitColor?.value ? [u.ffHitColor.value.r, u.ffHitColor.value.g, u.ffHitColor.value.b] : null,
    };
  });

  if (builder.forGui) {
    const eqWrap = document.querySelector('.inv-equip');
    if (eqWrap) {
      eqWrap.classList.remove('dec-equip-flash');
      void eqWrap.offsetWidth;
      eqWrap.classList.add('dec-equip-flash');
    }
  }

  let raf = 0, cancelled = false;
  const start = performance.now();
  const duration = 340;

  function apply(t) {
    const ease = 1 - Math.pow(1 - t, 3);
    const dither = Math.max(0, (1 - ease) * 0.92);
    const alpha = 0.14 + 0.86 * ease;
    const glow = Math.max(0, 1 - t * 1.45) * 0.44;
    for (const s of saved) {
      const m = s.m;
      if (t < 1) {
        if (s.hasFadeOut) {
          m.uniforms.ffFadeOut.value = Math.max(s.origFade, dither);
        } else {
          if (!s.origTrans) m.transparent = true;
          if (s.hasFf) m.uniforms.ffOpacity.value = s.origOp * alpha;
          else m.opacity = s.origOp * alpha;
        }
        if (s.hasHit) {
          m.uniforms.ffHit.value = Math.max(s.origHit, glow);
          m.uniforms.ffHitColor.value.setRGB(0.42, 0.94, 1.0);
        }
      } else {
        m.transparent = s.origTrans;
        m.depthWrite = s.origDepth;
        if (s.hasFadeOut) m.uniforms.ffFadeOut.value = s.origFade;
        if (s.hasFf) m.uniforms.ffOpacity.value = s.origOp;
        else m.opacity = s.origOp;
        if (s.hasHit) {
          m.uniforms.ffHit.value = s.origHit;
          if (s.origHitRgb) m.uniforms.ffHitColor.value.setRGB(s.origHitRgb[0], s.origHitRgb[1], s.origHitRgb[2]);
        }
      }
    }
  }

  function step(now) {
    if (cancelled) return;
    const t = Math.min(1, (now - start) / duration);
    apply(t);
    if (t < 1) {
      raf = requestAnimationFrame(step);
    } else {
      byLabel.delete(label);
    }
  }

  const token = {
    cancel() {
      if (cancelled) return;
      cancelled = true;
      cancelAnimationFrame(raf);
      apply(1);
    },
  };
  byLabel.set(label, token);
  apply(0);
  raf = requestAnimationFrame(step);
}

// Custom December Weapon & Dual-Hand Gauntlet bindings (all 7 gauntlets + Stop Sign Smasher!)
const CUSTOM_SINGLE_WEAPONS = {
  723: 'StopSignSmasher',
};

const CUSTOM_DUAL_GAUNTLETS = {
  724: { right: 'RedBoxerGauntletR',     left: 'RedBoxerGauntletL' },
  725: { right: 'PlasmaCoreGauntletR',   left: 'PlasmaCoreGauntletL' },
  728: { right: 'BlueElectricGauntletR', left: 'BlueElectricGauntletL' },
  729: { right: 'MagmaGauntletR',        left: 'MagmaGauntletL' },
  730: { right: 'PurpleVoidGauntletR',   left: 'PurpleVoidGauntletL' },
  733: { right: 'BlueCyberGauntletR',    left: 'BlueCyberGauntletL' },
  734: { right: 'RedMechaGauntletR',     left: 'RedMechaGauntletL' },
};

// Authentic December StagPlaced melee/dual-hand SwordTrail configs for custom weapons & all 7 Gauntlets
const CUSTOM_WEAPON_TRAILS = {
  723: { on: true, tip: [0, 0.92, 0],  base: [0, 0.24, 0],  color: [1.0, 0.28, 0.22], bright: 2.1, width: 1.0, len: 24, arc: 1.4 },
  724: { on: true, tip: [0.16, -0.18, 0], base: [-0.04, 0.08, 0], tipL: [-0.16, -0.18, 0], baseL: [0.04, 0.08, 0], color: [1.0, 0.72, 0.16], bright: 2.2, width: 1.0, len: 22, arc: 1.5 },
  725: { on: true, tip: [0.16, -0.18, 0], base: [-0.04, 0.08, 0], tipL: [-0.16, -0.18, 0], baseL: [0.04, 0.08, 0], color: [1.0, 0.32, 0.18], bright: 2.3, width: 1.0, len: 22, arc: 1.5 },
  728: { on: true, tip: [0.22, -0.16, 0], base: [0.02, 0.10, 0],  tipL: [-0.22, -0.16, 0], baseL: [-0.02, 0.10, 0], color: [0.24, 0.86, 1.0], bright: 2.5, width: 1.05, len: 24, arc: 1.5 },
  729: { on: true, tip: [0.18, -0.18, 0], base: [-0.02, 0.08, 0], tipL: [-0.18, -0.18, 0], baseL: [0.02, 0.08, 0], color: [1.0, 0.44, 0.10], bright: 2.3, width: 1.05, len: 24, arc: 1.5 },
  730: { on: true, tip: [0.18, -0.20, 0], base: [-0.02, 0.10, 0], tipL: [-0.18, -0.20, 0], baseL: [0.02, 0.10, 0], color: [0.74, 0.34, 1.0], bright: 2.5, width: 1.1, len: 26, arc: 1.6 },
  733: { on: true, tip: [0.18, -0.18, 0], base: [-0.02, 0.08, 0], tipL: [-0.18, -0.18, 0], baseL: [0.02, 0.08, 0], color: [0.24, 0.74, 1.0], bright: 2.2, width: 1.0, len: 22, arc: 1.5 },
  734: { on: true, tip: [0.18, -0.18, 0], base: [-0.02, 0.08, 0], tipL: [-0.18, -0.18, 0], baseL: [0.02, 0.08, 0], color: [0.36, 1.0, 0.56], bright: 2.2, width: 1.0, len: 22, arc: 1.5 },
};

export function isDecemberGauntlet(itemId) {
  return !!CUSTOM_DUAL_GAUNTLETS[itemId | 0];
}

export function applyDecemberWeaponParts(itemId, gender, parts, dye, trail, reflect) {
  const id = itemId | 0;
  const g = gender === 2 ? 2 : 1;
  const defTrail = CUSTOM_WEAPON_TRAILS[id] || null;
  const mergedTrail = defTrail
    ? (trail && typeof trail === 'object' ? Object.assign({}, defTrail, trail) : defTrail)
    : trail;
  const mk = (label, bone, overlay) => {
    const p = { kind: 'attach', bone, label, mesh: { overlay, gender: g } };
    if (dye) p.dye = dye;
    if (mergedTrail && label === 'weapon') p.trail = mergedTrail;
    if (reflect >= 4) p.reflect = reflect;
    return p;
  };
  const single = CUSTOM_SINGLE_WEAPONS[id];
  if (single) {
    parts.push(mk('weapon', 'Rweapon01', single));
    return true;
  }
  const spec = CUSTOM_DUAL_GAUNTLETS[id];
  if (!spec) return false;
  parts.push(mk('weapon', 'Rweapon01', spec.right));
  parts.push(mk('weaponL', 'Lweapon01', spec.left));
  return true;
}

// Server-synced live player stats & maxHP cache (populated by 0x3100D306 & P_FE2CL_PLAYER_STATS)
let liveServerStats = {
  maxHP: 0,
  pointDamage: 0,
  groupDamage: 0,
  defense: 0,
  gearScore: 0,
  titleBonusText: '',
  enchants: [0, 0, 0],
};

export function updateLiveServerStats(patch) {
  if (!patch || typeof patch !== 'object') return;
  Object.assign(liveServerStats, patch);
  const w = window.FFClient?.world;
  if (patch.maxHP > 0 && w?.character) {
    w.character.maxHP = patch.maxHP;
    if (typeof w.hud?.setMaxHP === 'function') w.hud.setMaxHP(patch.maxHP);
  }
}

// Character Sheet stats_bt_n/h button & Character Stats Breakdown popup (Refs 01 & 03)
let statsPopup = null;
let cachedItemLevels = null;

function ensureItemLevelLookup() {
  if (cachedItemLevels) return cachedItemLevels;
  cachedItemLevels = new Map();
  fetch('../client/fwyh8m/item-xdt.json')
    .then(r => (r.ok ? r.json() : null))
    .then(d => {
      if (!d?.types) return;
      for (const [t, tbl] of Object.entries(d.types)) {
        const items = tbl?.items;
        if (!items) continue;
        for (const [id, row] of Object.entries(items)) {
          if (Array.isArray(row) && row.length > 9) {
            cachedItemLevels.set(t + ':' + id, Number(row[9]) || 0);
          }
        }
      }
    })
    .catch(() => {});
  return cachedItemLevels;
}
ensureItemLevelLookup();

function computeAccurateGearScore(ch) {
  if (liveServerStats.gearScore > 0) return liveServerStats.gearScore;
  const equip = ch?.look?.equip || window.FFClient?.world?.session?.character?.look?.equip || ch?.equip || [];
  const lvMap = ensureItemLevelLookup();
  let score = 0;
  // Matches server RebornFeatures.cpp rankingPage: Equip[0..6] (weapon + 6 apparel slots)
  for (let i = 0; i < 7; i++) {
    const it = equip[i];
    if (it && it.id > 0) {
      const t = it.type != null ? (it.type | 0) : i;
      const lv = lvMap.get(t + ':' + (it.id | 0)) ?? Number(it.level || it.minLevel || 0);
      score += Math.max(1, lv);
    }
  }
  return score;
}

function closeStatsPopup() {
  if (statsPopup) { statsPopup.remove(); statsPopup = null; }
}

function toggleStatsPopup(anchor) {
  if (statsPopup) { closeStatsPopup(); return; }
  const w = window.FFClient?.world;
  const ch = w?.character;
  const popup = document.createElement('div');
  popup.id = 'dec-stats-popup';
  const hdr = document.createElement('header');
  const title = document.createElement('strong');
  title.textContent = 'Character Stats';
  const close = document.createElement('button');
  close.setAttribute('aria-label', 'Close Stats');
  close.onclick = closeStatsPopup;
  hdr.append(title, close);
  popup.append(hdr);

  const gearScore = computeAccurateGearScore(ch);
  const nanosOwned = Object.values(ch?.nanos?.bank || {}).filter(n => n && n.id > 0).length;
  const activeTitle = window.FFDecember?.getPlayerTitle?.(w?.session?.playerId)?.label || 'None';
  const titleBonuses = window.FFDecember?.getTitleBonusSummary?.() || '';
  const extraHp = (window.FFDecember?.getExtraHealth?.() | 0) || 0;
  const baseMaxHp = (ch?.level ? 1000 + Math.max(0, (ch.level | 0) - 1) * 100 : 1000) + extraHp;
  const maxHp = liveServerStats.maxHP || ch?.maxHP || ch?.maxHp || ch?.hpMax || baseMaxHp;
  const rows = [
    ['Character', ch?.name || 'Hero'],
    ['Level', String(ch?.level || 1)],
    ['Health', (ch?.hp || 0) + ' / ' + maxHp],
    ...(liveServerStats.pointDamage > 0 ? [['Point / Group', liveServerStats.pointDamage + ' / ' + liveServerStats.groupDamage]] : []),
    ...(liveServerStats.defense > 0 ? [['Defense', String(liveServerStats.defense)]] : []),
    ['Fusion Matter', (ch?.fusionMatter || 0).toLocaleString()],
    ['Taros', (ch?.taros || 0).toLocaleString()],
    ['Gear Score', String(gearScore)],
    ['Nanos Collected', String(nanosOwned)],
    ['Active Title', activeTitle],
    ...(titleBonuses ? [['Title Bonuses', titleBonuses]] : []),
  ];
  const body = document.createElement('div');
  body.className = 'dec-stats-body';
  for (const [k, v] of rows) {
    const r = document.createElement('div');
    r.className = 'dec-stat-row';
    const s = document.createElement('span'); s.textContent = k;
    const b = document.createElement('b'); b.textContent = v;
    r.append(s, b);
    body.append(r);
  }
  popup.append(body);
  for (const ev of ['pointerdown', 'pointerup', 'wheel', 'keydown']) {
    popup.addEventListener(ev, e => e.stopPropagation());
  }
  document.body.append(popup);
  const rect = anchor.getBoundingClientRect();
  const popH = popup.offsetHeight || 380;
  const popW = popup.offsetWidth || 284;
  popup.style.left = Math.max(12, Math.min(window.innerWidth - popW - 14, rect.right + 10)) + 'px';
  popup.style.top = Math.max(12, Math.min(window.innerHeight - popH - 16, rect.top - 180)) + 'px';
  statsPopup = popup;
}

export function mountStatsButton(panel) {
  if (!panel?.info || panel._decStatsBtn) return;
  const btn = document.createElement('button');
  btn.className = 'dec-stats-btn';
  btn.type = 'button';
  btn.title = 'Character Stats';
  btn.setAttribute('aria-label', 'Character Stats');
  btn.onclick = e => { e.stopPropagation(); toggleStatsPopup(btn); };
  panel.info.append(btn);
  panel._decStatsBtn = btn;
}

const ITEM_NAME_OVERRIDES = {
  723: 'Stop Sign Smasher',
  724: 'Megas Boxer Gauntlets',
  725: 'Plasma Core Gauntlets',
  728: 'Blue Electric Gauntlets',
  729: 'Magma Honeycomb Gauntlets',
  730: 'Singularity Smashers',
  731: 'Chrono Carbine',
  732: 'C.O.M.E.B.A.C.K.',
  733: 'Blue Cyber Gauntlets',
  734: 'Red Mecha Gauntlets',
  735: 'Cactus Cutter',
  736: 'Subsonic Slicer',
};

export function cleanDecemberItemLabel(type, id, name) {
  if ((type | 0) === 0 && ITEM_NAME_OVERRIDES[id | 0]) return ITEM_NAME_OVERRIDES[id | 0];
  return name;
}

// ============================================================================
// December Real 60-Slot Bag Expansion (Inventory Slot Opener 7:627)
// + Enchant Upgrade Badge Renderer (+1..+10 on equipped & bag slots - Ref 03!)
// ============================================================================
let unlockedExtraBagSlots = 0;

export function getUnlockedExtraBagSlots() {
  return unlockedExtraBagSlots;
}

export function isBagSlotUnlocked(slotIndex) {
  const s = slotIndex | 0;
  if (s < 50) return s >= 0;
  return s < 50 + unlockedExtraBagSlots;
}

export function syncLockedBagSlots(extraSlots) {
  if (typeof extraSlots === 'number' && Number.isFinite(extraSlots)) {
    unlockedExtraBagSlots = Math.max(0, Math.min(10, extraSlots | 0));
  }
  const nodes = document.querySelectorAll('.dec-locked-slot');
  nodes.forEach((el, idx) => {
    const lockIdx = el.dataset.decLockIdx != null ? (Number(el.dataset.decLockIdx) | 0) : idx;
    const isUnlocked = lockIdx < unlockedExtraBagSlots;
    el.classList.toggle('dec-unlocked-slot', isUnlocked);
    el.setAttribute('aria-disabled', isUnlocked ? 'false' : 'true');
    const lbl = isUnlocked
      ? 'Unlocked bonus inventory slot (' + (51 + lockIdx) + '/60)'
      : 'Locked inventory slot. Use an Inventory Slot Opener to unlock 5 slots.';
    el.title = lbl;
    el.setAttribute('aria-label', lbl);
  });
}

// Sync +1..+10 Enchant Upgrade badges onto native equipped & bag slots (Ref 03!)
// Note: Reborn stores equipment enchant stage as (visibleLevel + 1) in item.opt & 0xffff (1 = +0, 2 = +1, 7 = +6).
export function syncSlotEnchantBadge(slotEl, item) {
  if (!slotEl) return;
  let badge = slotEl.querySelector('.dec-enchant-badge');
  const isEquip = item && ((item.type >= 0 && item.type <= 6) || item.type === 10);
  const raw = isEquip ? ((item.opt | 0) & 0xffff) : 0;
  const lv = isEquip ? (item.enchant != null ? (item.enchant | 0) : (raw > 1 ? raw - 1 : 0)) : 0;
  // Avoid duplicating native +N badge when hn.prototype.draw already rendered it in the slot's corner label
  let hasNativePlus = false;
  for (const ch of slotEl.children) {
    if (ch !== badge && /^\+\d+$/.test((ch.textContent || '').trim())) {
      hasNativePlus = true;
      break;
    }
  }
  if (lv <= 0 || lv > 15 || hasNativePlus) {
    if (badge) badge.remove();
    return;
  }
  if (!badge) {
    badge = document.createElement('span');
    badge.className = 'dec-enchant-badge';
    slotEl.append(badge);
  }
  badge.textContent = '+' + lv;
  badge.dataset.tier = lv >= 6 ? 'high' : (lv >= 3 ? 'mid' : 'low');
}

// Generalized stat table entries rendered inside the native FusionFall Inventory Item Popup (Ref 12!)
const ITEM_STAT_BLOCKS = {
  '7:186': [
    { label: 'Mission Fusion Matter', value: '+25%',    cls: 'pos' },
    { label: 'Duration',              value: '6 hours', cls: 'dur' },
  ],
  '7:187': [
    { label: 'Monster Fusion Matter', value: '+25%',    cls: 'pos' },
    { label: 'Monster Taros',         value: '+25%',    cls: 'pos' },
    { label: 'Duration',              value: '6 hours', cls: 'dur' },
  ],
  '7:188': [
    { label: 'Race Fusion Matter',    value: '+25%',    cls: 'pos' },
    { label: 'Race Coins',            value: '+20%',    cls: 'pos' },
    { label: 'Duration',              value: '6 hours', cls: 'dur' },
  ],
  '7:189': [
    { label: 'Mission / Monster FM',  value: '+25%',    cls: 'pos' },
    { label: 'Taros & Race Coins',    value: '+25%',    cls: 'pos' },
    { label: 'Duration',              value: '6 hours', cls: 'dur' },
  ],
  '7:190': [
    { label: 'Effect',                value: 'Restores all 3 Nanos', cls: 'pos' },
    { label: 'Usage',                 value: 'Instant Consumable',   cls: 'dur' },
  ],
  '7:191': [
    { label: 'Max Health',            value: '+50',      cls: 'pos' },
    { label: 'Taros & FM Gain',       value: '+25%',     cls: 'pos' },
    { label: 'Nano Durability',       value: '+10%',     cls: 'pos' },
    { label: 'Duration',              value: '12 hours', cls: 'dur' },
  ],
  '7:625': [
    { label: 'Weapon Boosts',         value: '+500',     cls: 'pos' },
    { label: 'Nano Potions',          value: '+500',     cls: 'pos' },
  ],
  '7:626': [
    { label: 'Effect',                value: 'Rebalances up to 500 charges', cls: 'pos' },
  ],
  '7:627': [
    { label: 'Inventory Capacity',    value: '+5 Bag Slots (max 60)', cls: 'pos' },
    { label: 'Persistence',           value: 'Permanent per character', cls: 'dur' },
  ],
  '7:628': [
    { label: 'Unlocks Title',         value: 'Unspoken Person', cls: 'pos' },
    { label: 'Title Bonus',           value: 'Defense +5',      cls: 'pos' },
  ],
  '7:631': [
    { label: 'Fusion Matter',         value: '+100 to 250 FM',  cls: 'pos' },
  ],
  '7:632': [
    { label: 'Fusion Matter',         value: '+250 to 500 FM',  cls: 'pos' },
  ],
  '7:633': [
    { label: 'Fusion Matter',         value: '+500 to 1,000 FM', cls: 'pos' },
  ],
  '7:634': [
    { label: 'Defense',                   value: '+10',        cls: 'pos' },
    { label: 'Health Regen',              value: '+25%',       cls: 'pos' },
    { label: 'Blastons Nano Durability',  value: '+10%',       cls: 'pos' },
    { label: 'Duration',                  value: '15 minutes', cls: 'dur' },
  ],
};

export function enhanceDecemberItemPopup(popup, item) {
  if (!popup?.el) return;
  let box = popup.el.querySelector('.dec-popup-stats');
  const key = item ? ((item.type | 0) + ':' + (item.id | 0)) : '';
  const rows = ITEM_STAT_BLOCKS[key] || null;
  if (!rows) {
    if (box) box.remove();
    popup.el.classList.remove('dec-has-stat-block');
    return;
  }
  if (!box) {
    box = document.createElement('div');
    box.className = 'dec-popup-stats';
    popup.el.append(box);
  }
  box.replaceChildren();
  for (const r of rows) {
    const line = document.createElement('div');
    line.className = 'dec-popup-stat-row';
    const lbl = document.createElement('span');
    lbl.textContent = r.label;
    const val = document.createElement('b');
    val.className = r.cls;
    val.textContent = r.value;
    line.append(lbl, val);
    box.append(line);
  }
  popup.el.classList.add('dec-has-stat-block');
  const commentTop = parseFloat(popup.comment?.style?.top) || 84;
  const commentH = parseFloat(popup.comment?.style?.height) || 68;
  const boxTop = Math.max(150, Math.round(commentTop + commentH + 4));
  box.style.top = boxTop + 'px';
  const boxH = rows.length * 24 + 14;
  const needH = boxTop + boxH + 74;
  if (typeof popup._place === 'function' && popup._pos && popup._group) {
    if ((popup._height | 0) < needH) {
      popup._place(needH, popup._pos, popup._group);
    }
  } else {
    const btnTop = boxTop + boxH + 10;
    if (popup.trashBtn?.el) popup.trashBtn.el.style.top = btnTop + 'px';
    if (popup.mainBtn?.el) popup.mainBtn.el.style.top = (btnTop + 2) + 'px';
    if (popup.plate?.style) popup.plate.style.height = (needH - 6) + 'px';
    if (popup.el.style) popup.el.style.height = needH + 'px';
  }
}

// ============================================================================
// December Verbatim ffCuff* Sleeve & Hand Tucking Solver
// Drives the recovered December GLSL ffCuffOn / ffCuffP / ffCuffM0 / ffCuffM1
// uniforms on every AvatarBuilder (live world player, Character Sheet, Inspect,
// Leaderboard) so jacket sleeves, forearms, wrists, and hands slide smoothly
// INSIDE the open hollow wrist cuffs of all 7 gauntlets with zero clipping!
// ============================================================================
const GAUNTLET_CUFF_SPECS = {
  PurpleVoidGauntlet:   { yRim: 0.195, rInner: 0.068, yBot: -0.20, ramp: 0.065 },
  BlueElectricGauntlet: { yRim: 0.214, rInner: 0.056, yBot: -0.18, ramp: 0.060 },
  RedBoxerGauntlet:     { yRim: 0.168, rInner: 0.048, yBot: -0.16, ramp: 0.055 },
  MagmaGauntlet:        { yRim: 0.168, rInner: 0.048, yBot: -0.16, ramp: 0.055 },
  PlasmaCoreGauntlet:   { yRim: 0.159, rInner: 0.048, yBot: -0.16, ramp: 0.055 },
  BlueCyberGauntlet:    { yRim: 0.172, rInner: 0.048, yBot: -0.16, ramp: 0.055 },
  RedMechaGauntlet:     { yRim: 0.160, rInner: 0.047, yBot: -0.15, ramp: 0.055 },
};

let cuffScratch = null;

function getCuffScratch(M4) {
  if (cuffScratch && cuffScratch.M4 === M4) return cuffScratch;
  const rotXNeg90 = new M4().makeRotationX(-Math.PI * 0.5);
  cuffScratch = {
    M4,
    rotXNeg90,
    invW: new M4(),
    cuffWorldR: new M4(),
    cuffWorldL: new M4(),
    m0: new M4(),
    mi0: new M4(),
    m1: new M4(),
    mi1: new M4(),
  };
  return cuffScratch;
}

function detectGauntletCuffSpec(weaponObj) {
  if (!weaponObj) return null;
  if (weaponObj.userData?._decCuffSpec !== undefined) return weaponObj.userData._decCuffSpec;
  let found = null;
  if (typeof weaponObj.traverse === 'function') {
    weaponObj.traverse(node => {
      if (found || !node?.name) return;
      const n = String(node.name);
      for (const prefix in GAUNTLET_CUFF_SPECS) {
        if (n.startsWith(prefix)) {
          found = GAUNTLET_CUFF_SPECS[prefix];
          return;
        }
      }
    });
  }
  // Only cache once child meshes have loaded
  if (found || (weaponObj.children && weaponObj.children.length > 0)) {
    weaponObj.userData = weaponObj.userData || {};
    weaponObj.userData._decCuffSpec = found;
  }
  return found;
}

function resolveArmBoneRange(bones, sideChar) {
  let foreIdx = -1;
  let handIdx = -1;
  const armIndices = [];
  const reFore = new RegExp('^Bip01\\s+' + sideChar + '\\s+Forearm$', 'i');
  const reHand = new RegExp('^Bip01\\s+' + sideChar + '\\s+Hand$', 'i');
  // Include Forearm, Hand, all Finger0..42 bones, and any interleaved Rweapon01/Lweapon01 attachment node
  const reAny = new RegExp('^Bip01\\s+' + sideChar + '\\s*(Forearm|Hand|Finger\\w*|weapon\\w*)$', 'i');
  for (let i = 0; i < bones.length; i++) {
    const nm = bones[i]?.name || '';
    if (reFore.test(nm)) foreIdx = i;
    else if (reHand.test(nm)) handIdx = i;
    if (reAny.test(nm)) armIndices.push(i);
  }
  if (!armIndices.length) return [-1, -1];
  const minI = armIndices[0];
  const maxI = armIndices[armIndices.length - 1];
  // Contiguous Biped arm+hand+finger block (allowing unused weapon mount node inside): a <= b enables full range match in ffCuffW!
  if (maxI - minI + 1 === armIndices.length) return [minI, maxI];
  // Check if Hand + all Finger bones alone form a contiguous sub-block
  const hfIndices = [];
  const reHF = new RegExp('^Bip01\\s+' + sideChar + '\\s*(Hand|Finger\\w*|weapon\\w*)$', 'i');
  for (let i = 0; i < bones.length; i++) {
    if (reHF.test(bones[i]?.name || '')) hfIndices.push(i);
  }
  if (hfIndices.length > 1 && hfIndices[hfIndices.length - 1] - hfIndices[0] + 1 === hfIndices.length) {
    return [hfIndices[0], hfIndices[hfIndices.length - 1]];
  }
  if (foreIdx >= 0 && handIdx >= 0) return [Math.max(foreIdx, handIdx), Math.min(foreIdx, handIdx)];
  const single = foreIdx >= 0 ? foreIdx : handIdx;
  return [single, single];
}

function getMeshArmBones(mesh) {
  if (mesh.userData?._ffCuffBones !== undefined) return mesh.userData._ffCuffBones;
  const bones = mesh.skeleton?.bones;
  if (!bones || !bones.length) return null;
  const [rA, rB] = resolveArmBoneRange(bones, 'R');
  const [lA, lB] = resolveArmBoneRange(bones, 'L');
  const res = (rA >= 0 || lA >= 0) ? { rA, rB, lA, lB } : null;
  mesh.userData = mesh.userData || {};
  mesh.userData._ffCuffBones = res;
  return res;
}

function disableCuffOnBuilder(builder) {
  if (!builder?._ffCuffWasOn || !builder.group) return;
  builder._ffCuffWasOn = false;
  builder.group.traverse(node => {
    if (!node?.isSkinnedMesh || node.userData?.ffOutline || !node.material) return;
    const mats = Array.isArray(node.material) ? node.material : [node.material];
    for (const m of mats) {
      if (m?.uniforms?.ffCuffOn) m.uniforms.ffCuffOn.value = 0;
    }
  });
}

export function syncGauntletCuff(builder) {
  if (!builder?.group || !builder._partObjects) return;
  const wR = builder._partObjects.weapon?.[0] || null;
  const wL = builder._partObjects.weaponL?.[0] || null;
  const spec = (wR && wL) ? detectGauntletCuffSpec(wR) : null;
  if (!spec) {
    disableCuffOnBuilder(builder);
    return;
  }

  builder._ffCuffWasOn = true;
  wR.updateWorldMatrix(true, false);
  wL.updateWorldMatrix(true, false);

  const M4 = wR.matrixWorld?.constructor;
  if (!M4) return;
  const sc = getCuffScratch(M4);

  // cuffWorld = RotX(-90 deg) * inv(weapon.matrixWorld)
  // Maps world space -> unscaled gauntlet local space with +Z pointing DOWN INTO the hollow cuff!
  sc.invW.copy(wR.matrixWorld).invert();
  sc.cuffWorldR.multiplyMatrices(sc.rotXNeg90, sc.invW);
  sc.invW.copy(wL.matrixWorld).invert();
  sc.cuffWorldL.multiplyMatrices(sc.rotXNeg90, sc.invW);

  const zRim = -spec.yRim + 0.006;
  const zBot = -spec.yBot + 0.08;
  const rIn = spec.rInner * 0.88;
  const ramp = spec.ramp;

  builder.group.traverse(node => {
    if (!node?.isSkinnedMesh || node.userData?.ffOutline || !node.material) return;
    const arm = getMeshArmBones(node);
    if (!arm) return;
    node.updateWorldMatrix(true, false);

    // SIMD128 WASM fast path: computes M0, Mi0, M1, Mi1 directly in flat float32 memory
    const usedWasm = solveGauntletCuffWasm(
      wR.matrixWorld.elements,
      wL.matrixWorld.elements,
      node.matrixWorld.elements,
      sc.m0.elements,
      sc.mi0.elements,
      sc.m1.elements,
      sc.mi1.elements
    );
    if (!usedWasm) {
      sc.m0.multiplyMatrices(sc.cuffWorldR, node.matrixWorld);
      sc.mi0.copy(sc.m0).invert();
      sc.m1.multiplyMatrices(sc.cuffWorldL, node.matrixWorld);
      sc.mi1.copy(sc.m1).invert();
    }

    const mats = Array.isArray(node.material) ? node.material : [node.material];
    for (const m of mats) {
      const u = m?.uniforms;
      if (!u || !u.ffCuffOn || !u.ffCuffP) continue;
      u.ffCuffOn.value = 1;
      u.ffCuffM0.value.copy(sc.m0);
      u.ffCuffMi0.value.copy(sc.mi0);
      u.ffCuffM1.value.copy(sc.m1);
      u.ffCuffMi1.value.copy(sc.mi1);
      const pe = u.ffCuffP.value.elements;
      // Col 0 = a0 (cx, cy, zRim, rIn), Col 1 = b0 (zBot, rA, rB, ramp)
      pe[0] = 0; pe[1] = 0; pe[2] = zRim; pe[3] = arm.rA >= 0 ? rIn : 0;
      pe[4] = zBot; pe[5] = arm.rA; pe[6] = arm.rB; pe[7] = ramp;
      // Col 2 = a1 (cx, cy, zRim, rIn), Col 3 = b1 (zBot, lA, lB, ramp)
      pe[8] = 0; pe[9] = 0; pe[10] = zRim; pe[11] = arm.lA >= 0 ? rIn : 0;
      pe[12] = zBot; pe[13] = arm.lA; pe[14] = arm.lB; pe[15] = ramp;
    }
  });
}
