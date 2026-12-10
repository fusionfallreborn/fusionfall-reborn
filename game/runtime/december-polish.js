// December visual polish:
//  - Smooth December equip-item transition (drives real December GLSL ffFadeOut 4x4 Bayer dither when present + cyan sheen)
//  - Character Sheet stats button & accurate server-synced Character Stats breakdown popup (Refs 01 & 03)
//  - Dual-hand custom Gauntlet weapon attachments (IDs 724, 725, 728, 729, 730, 733, 734) + Stop Sign Smasher (723)
//  - Real 60-slot bag lock state sync + generalized December Item Popup stat tables + Enchant (+1..+10) slot badges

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

export function isDecemberGauntlet(itemId) {
  return !!CUSTOM_DUAL_GAUNTLETS[itemId | 0];
}

export function applyDecemberWeaponParts(itemId, gender, parts, dye, trail, reflect) {
  const id = itemId | 0;
  const g = gender === 2 ? 2 : 1;
  const mk = (label, bone, overlay) => {
    const p = { kind: 'attach', bone, label, mesh: { overlay, gender: g } };
    if (dye) p.dye = dye;
    if (trail && label === 'weapon') p.trail = trail;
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
