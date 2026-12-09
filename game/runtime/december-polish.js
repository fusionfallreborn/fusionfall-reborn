// December visual polish, smooth 3D equip-item fade transition, Character Sheet
// stats button (Refs 01 & 03), and dual-hand custom Gauntlet weapon attachments (IDs 724, 728, 730, 733, 734).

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

// Smooth ~320ms fade-in + subtle cyan energy sheen whenever an item is equipped or swapped
// in either the 3D world avatar or the Character Sheet 3D preview!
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
      hasFf: !!(u && u.ffOpacity),
      hasHit: !!(u && u.ffHit && u.ffHitColor),
      origTrans: !!m.transparent,
      origDepth: m.depthWrite !== false,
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
  const duration = 320;

  function apply(t) {
    const ease = 1 - Math.pow(1 - t, 3);
    const alpha = 0.08 + 0.92 * ease;
    const glow = Math.max(0, 1 - t * 1.45) * 0.42;
    for (const s of saved) {
      const m = s.m;
      if (t < 1) {
        if (!s.origTrans) m.transparent = true;
        if (s.hasFf) m.uniforms.ffOpacity.value = s.origOp * alpha;
        else m.opacity = s.origOp * alpha;
        if (s.hasHit) {
          m.uniforms.ffHit.value = Math.max(s.origHit, glow);
          m.uniforms.ffHitColor.value.setRGB(0.42, 0.94, 1.0);
        }
      } else {
        m.transparent = s.origTrans;
        m.depthWrite = s.origDepth;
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

// Dual-hand custom December Gauntlet bindings (all 5 sculpted gauntlets!)
const CUSTOM_DUAL_GAUNTLETS = {
  724: { right: 'RedBoxerGauntletR',     left: 'RedBoxerGauntletL' },
  728: { right: 'BlueElectricGauntletR', left: 'BlueElectricGauntletL' },
  730: { right: 'PurpleVoidGauntletR',   left: 'PurpleVoidGauntletL' },
  733: { right: 'BlueCyberGauntletR',    left: 'BlueCyberGauntletL' },
  734: { right: 'RedMechaGauntletR',     left: 'RedMechaGauntletL' },
};

export function isDecemberGauntlet(itemId) {
  return !!CUSTOM_DUAL_GAUNTLETS[itemId | 0];
}

export function applyDecemberWeaponParts(itemId, gender, parts, dye, trail, reflect) {
  const spec = CUSTOM_DUAL_GAUNTLETS[itemId | 0];
  if (!spec) return false;
  const g = gender === 2 ? 2 : 1;
  const mk = (label, bone, overlay) => {
    const p = { kind: 'attach', bone, label, mesh: { overlay, gender: g } };
    if (dye) p.dye = dye;
    if (trail && label === 'weapon') p.trail = trail;
    if (reflect >= 4) p.reflect = reflect;
    return p;
  };
  parts.push(mk('weapon', 'Rweapon01', spec.right));
  parts.push(mk('weaponL', 'Lweapon01', spec.left));
  return true;
}

// Character Sheet stats_bt_n/h button & Character Stats Breakdown popup (Refs 01 & 03)
let statsPopup = null;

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

  const equip = ch?.look?.equip || w?.session?.character?.look?.equip || ch?.equip || [];
  let gearScore = 0;
  for (let i = 0; i < 9; i++) {
    const it = equip[i];
    if (it && it.id > 0) {
      const lv = Number(it.level || it.minLevel || it.reqLv || 0) || Math.max(1, Number(ch?.level || 1));
      gearScore += lv * 10 + ((it.opt || 0) * 5);
    }
  }
  const nanosOwned = Object.values(ch?.nanos?.bank || {}).filter(n => n && n.id > 0).length;
  const activeTitle = window.FFDecember?.getPlayerTitle?.(w?.session?.playerId)?.label || 'None';
  const maxHp = ch?.maxHP || ch?.maxHp || ch?.hpMax || ch?.maxHealth || (ch?.level ? 1000 + (ch.level - 1) * 132 : ch?.hp || 0);
  const rows = [
    ['Character', ch?.name || 'Hero'],
    ['Level', String(ch?.level || 1)],
    ['Health', (ch?.hp || 0) + ' / ' + maxHp],
    ['Fusion Matter', (ch?.fusionMatter || 0).toLocaleString()],
    ['Taros', (ch?.taros || 0).toLocaleString()],
    ['Equipped Gear Score', String(gearScore)],
    ['Nanos Collected', String(nanosOwned)],
    ['Active Title', activeTitle],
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
  popup.style.left = Math.max(12, Math.min(window.innerWidth - 280, rect.right + 10)) + 'px';
  popup.style.top = Math.max(12, Math.min(window.innerHeight - 280, rect.top - 120)) + 'px';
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
  728: 'Blue Electric Gauntlets',
  730: 'Void-Orb Gauntlets',
  733: 'Blue Cyber Gauntlets',
  734: 'Red Mecha Gauntlets',
};

export function cleanDecemberItemLabel(type, id, name) {
  if ((type | 0) === 0 && ITEM_NAME_OVERRIDES[id | 0]) return ITEM_NAME_OVERRIDES[id | 0];
  return name;
}

// ============================================================================
// December Extra Bag Slots (Inventory Slot Opener 7:627) & Native Item Popup
// Stat Block (Blossom's Strategic Energy 7:634 - exact Image 12!)
// ============================================================================
let unlockedExtraBagSlots = 0;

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
      ? 'Unlocked bonus inventory slot'
      : 'Locked inventory slot. Use an Inventory Slot Opener to unlock 5 slots.';
    el.title = lbl;
    el.setAttribute('aria-label', lbl);
  });
}

// Custom stat table entries rendered inside the native FusionFall Inventory Item Popup (Image 12!)
const ITEM_STAT_BLOCKS = {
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
  // Resize the native popup plate & footer cleanly via popup._place() so the blue frame wraps the entire stat block!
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
