// FusionFall Reborn December HUD & UI Systems:
//  1. December Player Health Bar (WASM func[8966/8973/8974/8977/8978]):
//     - Vertical 3-sliced character_info.png [0,0,18,46] -> 255x75 (+9px taller bar trough)
//     - Top gloss sheen, bottom inner shadow, glowing leading edge, 9 tick dividers (10%/50%)
//     - Centered two-tone 5-pass outlined "cur / max" HP readout (Jefferies display font)
//  2. December Asset Streaming Bar (#stream) + Loading Screen Overhaul (11 December Tips,
//     VERIFYING/DOWNLOADING phase badge, Weak Connection banner, Software WebGL notice)
//  3. December Target Portrait Loading Spinner (MobInfo portraitWait)
//  4. December Costume Dye native "COLOR PARTS" | "EFFECT COLOURS" tab + "HIDE WEAPON" toggle
//  5. Recovered December skillicon_999..1002.png resolver

import { decemberArt, readDecemberArt } from './december-art.js';
import { getEffectColors, setEffectColors } from './december-hud-plus.js';

const ASSET_ROOT = new URL('../', import.meta.url).href;

// Exact December WASM PlayerInfo HP Bar constants (mem@1870840..1871168)
export const DEC_HP_RECT = { x: 58, y: 23.4706, w: 186, h: 12.8824 };

let slicedFrameUrl = null;
let slicedFramePromise = null;

// Build a crisp 2x-DPR vertical 3-slice [top:18, bottom:46] of character_info.png (256x68 -> 255x75)
function buildSlicedCharInfoUrl(srcUrl) {
  if (slicedFrameUrl) return Promise.resolve(slicedFrameUrl);
  if (slicedFramePromise) return slicedFramePromise;
  slicedFramePromise = new Promise(resolve => {
    const img = new Image();
    img.crossOrigin = 'anonymous';
    img.onload = () => {
      try {
        const sw = img.naturalWidth || 256;
        const sh = img.naturalHeight || 68;
        const dpr = 2;
        const dw = 255 * dpr;
        const dh = 75 * dpr;
        const cvs = document.createElement('canvas');
        cvs.width = dw;
        cvs.height = dh;
        const ctx = cvs.getContext('2d');
        if (!ctx) { resolve(srcUrl); return; }
        ctx.imageSmoothingEnabled = true;
        ctx.imageSmoothingQuality = 'high';

        // Vertical 3-slice [left:0, right:0, top:18, bottom:46] scaled proportionally from 66px base height
        const topSrc = Math.round(18 * sh / 68);
        const botSrc = Math.round(46 * sh / 68);
        const midSrc = Math.max(1, sh - topSrc - botSrc);

        const topDst = Math.round((18 / 68) * 66 * dpr); // 17.4706 * 2
        const botDst = Math.round((46 / 68) * 66 * dpr); // 44.6471 * 2
        const midDst = Math.max(1, dh - topDst - botDst); // 12.8824 * 2 (+9px trough!)

        ctx.drawImage(img, 0, 0, sw, topSrc, 0, 0, dw, topDst);
        ctx.drawImage(img, 0, topSrc, sw, midSrc, 0, topDst, dw, midDst);
        ctx.drawImage(img, 0, sh - botSrc, sw, botSrc, 0, dh - botDst, dw, botDst);

        slicedFrameUrl = cvs.toDataURL('image/png');
        resolve(slicedFrameUrl);
      } catch {
        resolve(srcUrl);
      }
    };
    img.onerror = () => resolve(srcUrl);
    img.src = srcUrl;
  });
  return slicedFramePromise;
}

export function initDecemberPlayerInfo(playerInfo, charInfoPath, assetLoader) {
  if (!playerInfo || !playerInfo.el || playerInfo._decHpMounted) return;
  playerInfo._decHpMounted = true;

  const root = playerInfo.el;
  root.classList.add('dec-ci');

  // Replace the raw character_info.png background with the crisp 3-sliced 255x75 canvas image
  const bgImg = playerInfo.bgImg || root.querySelector('img.ci-art');
  if (bgImg && assetLoader && typeof assetLoader.load === 'function') {
    assetLoader.load([charInfoPath]).then(() => {
      if (!playerInfo.el) return;
      const rawUrl = assetLoader.url(charInfoPath);
      if (!rawUrl) return;
      buildSlicedCharInfoUrl(rawUrl).then(url => {
        if (playerInfo.el && bgImg) bgImg.src = url;
      });
    });
  }

  // Insert HP overlay elements immediately AFTER playerInfo.barEl so they sit ABOVE the HP fill
  // and BELOW the 3D portrait, DiskFront, and FreeChat icon!
  const insertAnchor = playerInfo.barEl ? playerInfo.barEl.nextSibling : null;
  const insert = el => {
    if (insertAnchor && insertAnchor.parentNode === root) root.insertBefore(el, insertAnchor);
    else root.appendChild(el);
    return el;
  };

  // Top gloss sheen (top half of bar, linear white 0.55 -> 0)
  const gloss = document.createElement('div');
  gloss.className = 'ci-hp-gloss';
  gloss.style.left = DEC_HP_RECT.x + 'px';
  gloss.style.top = DEC_HP_RECT.y + 'px';
  gloss.style.height = (DEC_HP_RECT.h * 0.5).toFixed(4) + 'px';
  gloss.style.width = '0px';
  insert(gloss);

  // Bottom inner shadow (2px at bottom edge of bar, rgba(0,0,0,0.28))
  const shadow = document.createElement('div');
  shadow.className = 'ci-hp-shadow';
  shadow.style.left = DEC_HP_RECT.x + 'px';
  shadow.style.top = (DEC_HP_RECT.y + DEC_HP_RECT.h - 2).toFixed(4) + 'px';
  shadow.style.height = '2px';
  shadow.style.width = '0px';
  insert(shadow);

  // Glowing leading edge (1.5px warm-cream highlight at right end of live HP fill)
  const edge = document.createElement('div');
  edge.className = 'ci-hp-edge';
  edge.style.left = DEC_HP_RECT.x + 'px';
  edge.style.top = DEC_HP_RECT.y + 'px';
  edge.style.width = '1.5px';
  edge.style.height = DEC_HP_RECT.h.toFixed(4) + 'px';
  edge.style.display = 'none';
  insert(edge);

  // 9 segment tick dividers (10%..90%; 50% major full height 0.5 alpha, others bottom-aligned 65% height 0.3 alpha)
  for (let i = 1; i <= 9; i++) {
    const tick = document.createElement('div');
    const isMajor = i === 5;
    tick.className = isMajor ? 'ci-hp-tick ci-hp-tick-major' : 'ci-hp-tick';
    tick.style.left = Math.round(DEC_HP_RECT.x + (DEC_HP_RECT.w * i) / 10) + 'px';
    if (isMajor) {
      tick.style.top = DEC_HP_RECT.y + 'px';
      tick.style.height = DEC_HP_RECT.h.toFixed(4) + 'px';
    } else {
      const hMinor = DEC_HP_RECT.h * 0.65;
      tick.style.top = (DEC_HP_RECT.y + DEC_HP_RECT.h - hMinor).toFixed(4) + 'px';
      tick.style.height = hMinor.toFixed(4) + 'px';
    }
    insert(tick);
  }

  // Centered two-tone 5-pass outlined HP text ("cur / max")
  const textBox = document.createElement('div');
  textBox.className = 'ci-hp-text';
  textBox.style.left = DEC_HP_RECT.x + 'px';
  textBox.style.top = '23px';
  textBox.style.width = DEC_HP_RECT.w + 'px';
  textBox.style.height = '13.5px';

  const curSpan = document.createElement('span');
  curSpan.className = 'ci-hp-cur';
  const slashSpan = document.createElement('span');
  slashSpan.className = 'ci-hp-slash';
  slashSpan.textContent = '/';
  const maxSpan = document.createElement('span');
  maxSpan.className = 'ci-hp-max';
  textBox.append(curSpan, slashSpan, maxSpan);
  insert(textBox);

  playerInfo._decHp = {
    gloss,
    shadow,
    edge,
    textBox,
    curSpan,
    slashSpan,
    maxSpan,
    lastCur: -1,
    lastMax: -1,
  };
}

export function syncDecemberPlayerInfo(playerInfo, curHP, maxHP) {
  const ui = playerInfo && playerInfo._decHp;
  if (!ui) return;

  const fillFrac = Math.max(0, Math.min(1, Number(playerInfo.fillHpValue) || 0));
  const fillW = DEC_HP_RECT.w * fillFrac;
  const wCss = fillW.toFixed(2) + 'px';

  if (ui.gloss.style.width !== wCss) {
    ui.gloss.style.width = wCss;
    ui.shadow.style.width = wCss;
  }

  if (fillW > 1.5 && fillFrac < 0.999) {
    ui.edge.style.display = 'block';
    ui.edge.style.left = (DEC_HP_RECT.x + fillW - 1.5).toFixed(2) + 'px';
  } else if (fillW > 1.5) {
    ui.edge.style.display = 'block';
    ui.edge.style.left = (DEC_HP_RECT.x + DEC_HP_RECT.w - 1.5).toFixed(2) + 'px';
  } else {
    ui.edge.style.display = 'none';
  }

  const cur = Math.max(0, Math.round(Number(curHP) || 0));
  const max = Math.max(1, Math.round(Number(maxHP) || 1));
  if (ui.lastCur !== cur) {
    ui.lastCur = cur;
    ui.curSpan.textContent = String(cur);
  }
  if (ui.lastMax !== max) {
    ui.lastMax = max;
    ui.maxSpan.textContent = String(max);
  }
}

// ============================================================================
// 2. December Target Portrait Loading Spinner (MobInfo portraitWait)
// ============================================================================
export function syncMobPortraitSpinner(mobInfo, loading) {
  if (!mobInfo) return;
  const grp = mobInfo.isUser ? mobInfo.user : (mobInfo.isNpc ? mobInfo.npc : mobInfo.mob);
  const panels = [mobInfo.mob?.el, mobInfo.npc?.el, mobInfo.user?.el].filter(Boolean);
  for (const p of panels) {
    let sp = p.querySelector('.mi-portrait-wait');
    if (loading && grp && p === grp.el) {
      if (!sp) {
        sp = document.createElement('div');
        sp.className = 'mi-portrait-wait';
        sp.setAttribute('aria-hidden', 'true');
        const ring = document.createElement('span');
        ring.className = 'mi-portrait-wait-ring';
        sp.appendChild(ring);
        p.appendChild(sp);
      }
      sp.style.display = 'flex';
    } else if (sp) {
      sp.style.display = 'none';
    }
  }
}

// ============================================================================
// 3. December Loading Screen Overhaul: 11 Recovered Loading Tips, Phase Badge,
//    Weak Connection Banner, Software WebGL Hardware Acceleration Notice,
//    and December Asset Streaming Progress Bar (#stream)
// ============================================================================
const DECEMBER_LOADING_TIPS = [
  'Register spare gear in your Item Collection to unlock permanent passive bonuses and keep a digital archive of items you have found.',
  'Visit Enchanting NPCs to upgrade equipment power. Enchant Boosters raise your odds, and Enchant Protection prevents downgrades.',
  'Use Break Items to salvage spare equipment into materials, or combine duplicate C.R.A.T.E. items to trade up for rarer drops.',
  'CROC pots fill your upgrade meter toward a 100% guarantee on your next attempt when earlier tries miss.',
  'You can summon up to 3 Nanos in your active deck at once, and collect World, Level, and Event Nanos in your Nano Book.',
  'Check the Timed Events siren next to your minimap every day for rotating hourly events and Points Exchange rewards.',
  'Hold Shift and click any item in your bag, bank, or equipment strip to insert a clickable item link directly into chat.',
  'Equipping a Player Store grants Player Store Blessing: +50 Health, +25% Taros, +25% Fusion Matter, and +10% Nano Durability.',
  'Earn medals in the Achievements book to unlock colored overhead Player Titles and stacking passive stat bonuses in My Titles.',
  'Dual-hand Gauntlets pair heavy close-quarters punches with built-in sleeve tucking and custom combat animations.',
  'Need extra inventory space? Pick up an Inventory Slot Opener in Points Exchange to permanently unlock 5 locked bag slots.',
];

let loadingInstalled = false;
let weakConnBanner = null;
let weakConnTimer = 0;

function detectSoftwareWebGL() {
  try {
    const c = document.createElement('canvas');
    const gl = c.getContext('webgl2') || c.getContext('webgl');
    if (!gl) return { software: false, renderer: '' };
    const ext = gl.getExtension('WEBGL_debug_renderer_info');
    const renderer = ext ? String(gl.getParameter(ext.UNMASKED_RENDERER_WEBGL) || '') : String(gl.getParameter(gl.RENDERER) || '');
    const software = /swiftshader|llvmpipe|software|basic render driver|warp/i.test(renderer);
    return { software, renderer };
  } catch {
    return { software: false, renderer: '' };
  }
}

export function showWeakConnectionBanner(show) {
  if (!show) {
    if (weakConnBanner) weakConnBanner.hidden = true;
    return;
  }
  if (!weakConnBanner) {
    weakConnBanner = document.createElement('div');
    weakConnBanner.id = 'dec-weak-conn';
    weakConnBanner.setAttribute('role', 'status');
    weakConnBanner.innerHTML =
      '<span class="dec-wc-dot" aria-hidden="true"></span>' +
      '<span>Connection to the server is weak, waiting for it to recover...</span>';
    document.body.appendChild(weakConnBanner);
  }
  weakConnBanner.hidden = false;
}

export function installDecemberLoadingAndStreamUI() {
  if (loadingInstalled || typeof document === 'undefined') return;
  loadingInstalled = true;

  const loadingEl = document.getElementById('loading');
  if (loadingEl && !loadingEl.querySelector('.dec-load-tip')) {
    const badge = document.createElement('div');
    badge.className = 'dec-load-phase';
    badge.textContent = 'VERIFYING';
    const head = loadingEl.querySelector('.loading-head');
    if (head) head.insertBefore(badge, head.firstChild);

    const tipWrap = document.createElement('div');
    tipWrap.className = 'dec-load-tip';
    const tipTag = document.createElement('span');
    tipTag.className = 'dec-load-tip-tag';
    tipTag.textContent = 'TIP';
    const tipText = document.createElement('span');
    tipText.className = 'dec-load-tip-text';
    tipWrap.append(tipTag, tipText);
    loadingEl.appendChild(tipWrap);

    let tipIdx = Math.floor(Math.random() * DECEMBER_LOADING_TIPS.length);
    const paintTip = () => {
      tipText.textContent = DECEMBER_LOADING_TIPS[tipIdx % DECEMBER_LOADING_TIPS.length];
    };
    paintTip();

    const lblEl = document.getElementById('loading-label');
    const syncPhase = () => {
      const txt = (lblEl?.textContent || '').toLowerCase();
      if (txt.includes('download') || txt.includes('asset')) badge.textContent = 'DOWNLOADING';
      else if (txt.includes('world') || txt.includes('prepar') || txt.includes('warm')) badge.textContent = 'PREPARING';
      else badge.textContent = 'VERIFYING';
    };
    if (lblEl) {
      new MutationObserver(syncPhase).observe(lblEl, { childList: true, characterData: true, subtree: true });
      syncPhase();
    }

    setInterval(() => {
      if (!loadingEl.classList.contains('hidden')) {
        tipIdx = (tipIdx + 1) % DECEMBER_LOADING_TIPS.length;
        paintTip();
      }
    }, 5500);
  }

  // Upgrade #stream element with December's exact class hook
  const streamEl = document.getElementById('stream');
  if (streamEl) {
    streamEl.classList.add('dec-streambar');
  }

  // Software WebGL notice (non-intrusive banner matching December's hardware acceleration notice)
  // Avoid duplicating if the client already renders its own "Dismiss graphics warning" notice.
  const glInfo = detectSoftwareWebGL();
  if (glInfo.software) {
    setTimeout(() => {
      if (document.querySelector('[aria-label="Dismiss graphics warning"], #dec-sw-webgl')) return;
      const existingBtns = [...document.querySelectorAll('button')];
      if (existingBtns.some(b => /dismiss graphics warning/i.test(b.textContent || b.getAttribute('aria-label') || ''))) return;
      const bar = document.createElement('div');
      bar.id = 'dec-sw-webgl';
      bar.innerHTML =
        '<span>Hardware acceleration is unavailable (' + (glInfo.renderer || 'software WebGL') + '). Enable GPU acceleration in browser settings for smooth performance.</span>' +
        '<button type="button" aria-label="Dismiss software graphics notice">Dismiss</button>';
      bar.querySelector('button').onclick = () => bar.remove();
      document.body.appendChild(bar);
    }, 3500);
  }

  // Monitor online/offline & shard WebSocket lag for Weak Connection Banner
  window.addEventListener('offline', () => showWeakConnectionBanner(true));
  window.addEventListener('online', () => showWeakConnectionBanner(false));
  if (!weakConnTimer) {
    weakConnTimer = setInterval(() => {
      const w = window.FFClient?.world;
      const sock = w?.session?.shard?.ws || w?.session?.shard?.socket;
      if (w?.session && sock && sock.readyState === 0) {
        showWeakConnectionBanner(true);
      } else if (navigator.onLine) {
        showWeakConnectionBanner(false);
      }
    }, 2000);
  }
}

// ============================================================================
// 4. December Costume Dye Native "COLOR PARTS" | "EFFECT COLOURS" Tab Switcher
//    + "HIDE WEAPON" / "SHOW WEAPON" Preview Button
// ============================================================================
const DYE_EFFECT_PRESETS = [
  { id: 'cyan',    label: 'Cyan',    hex: '#26e8ff', hue: 188, rainbow: false },
  { id: 'plasma',  label: 'Plasma',  hex: '#a864ff', hue: 268, rainbow: false },
  { id: 'solar',   label: 'Solar',   hex: '#ffb830', hue: 38,  rainbow: false },
  { id: 'emerald', label: 'Emerald', hex: '#46f07e', hue: 142, rainbow: false },
  { id: 'crimson', label: 'Crimson', hex: '#ff4a68', hue: 350, rainbow: false },
  { id: 'frost',   label: 'Frost',   hex: '#b8f4ff', hue: 194, rainbow: false },
  { id: 'gold',    label: 'Gold',    hex: '#ffe14d', hue: 50,  rainbow: false },
  { id: 'rainbow', label: 'Flow',    hex: '#5cf2ff', hue: 190, rainbow: true  },
];

export function mountDyeEffectColoursTab(dyePanel) {
  if (!dyePanel || !dyePanel.group || dyePanel._decDyeMounted) return;
  dyePanel._decDyeMounted = true;
  dyePanel._hideWeapon = false;
  dyePanel._dyeMode = 'parts';

  const grp = dyePanel.group;

  // 1) "HIDE WEAPON" / "SHOW WEAPON" toggle button beside TryOnResetBtn inside Avatar Preview
  const hideBtn = document.createElement('button');
  hideBtn.type = 'button';
  hideBtn.className = 'dec-dye-hidewpn dye-over-preview';
  hideBtn.textContent = 'HIDE WEAPON';
  hideBtn.addEventListener('pointerdown', e => e.stopPropagation());
  hideBtn.addEventListener('click', e => {
    e.stopPropagation();
    dyePanel._hideWeapon = !dyePanel._hideWeapon;
    hideBtn.textContent = dyePanel._hideWeapon ? 'SHOW WEAPON' : 'HIDE WEAPON';
    hideBtn.classList.toggle('active', dyePanel._hideWeapon);
    if (dyePanel.screen && typeof dyePanel.screen.dressPreview === 'function') {
      dyePanel.screen.dressPreview();
    }
  });
  grp.appendChild(hideBtn);

  // 2) Native "COLOR PARTS" | "EFFECT COLOURS" tab bar anchored at the top of the right Dye pane
  const tabBar = document.createElement('div');
  tabBar.className = 'dec-dye-tabs';
  const btnParts = document.createElement('button');
  btnParts.type = 'button';
  btnParts.className = 'dec-dye-tab active';
  btnParts.textContent = 'COLOR PARTS';
  const btnEffects = document.createElement('button');
  btnEffects.type = 'button';
  btnEffects.className = 'dec-dye-tab';
  btnEffects.textContent = 'EFFECT COLOURS';
  tabBar.append(btnParts, btnEffects);
  grp.appendChild(tabBar);

  // 3) Embedded Effect Colours pane positioned cleanly over the RGB color controls area
  const effPane = document.createElement('div');
  effPane.className = 'dec-dye-effpane';
  effPane.hidden = true;

  const st0 = getEffectColors();
  effPane.innerHTML =
    '<div class="dec-dye-eff-head">' +
      '<label class="dec-dye-eff-chk"><input type="checkbox" ' + (st0.enabled ? 'checked' : '') + '><span>Flowing Light Effect Tint</span></label>' +
      '<button type="button" class="dec-dye-eff-reset">RESET</button>' +
    '</div>' +
    '<div class="dec-dye-eff-swatches"></div>' +
    '<div class="dec-dye-eff-controls">' +
      '<label class="dec-dye-eff-color"><span>Color</span><input type="color" value="' + (st0.hex || '#26e8ff') + '"><code class="dec-dye-eff-hex">' + String(st0.hex || '#26E8FF').toUpperCase() + '</code></label>' +
      '<label class="dec-dye-eff-int"><span>Glow <b class="dec-dye-eff-pct">' + Math.round(st0.intensity || 80) + '%</b></span><input type="range" min="15" max="100" value="' + Math.round(st0.intensity || 80) + '"></label>' +
    '</div>' +
    '<p class="dec-dye-eff-note">Tints glowing weapon energy, gauntlet arcs, and flowing light FX live on your avatar.</p>';

  const swWrap = effPane.querySelector('.dec-dye-eff-swatches');
  const chk = effPane.querySelector('.dec-dye-eff-chk input');
  const colorIn = effPane.querySelector('.dec-dye-eff-color input');
  const hexOut = effPane.querySelector('.dec-dye-eff-hex');
  const rangeIn = effPane.querySelector('.dec-dye-eff-int input');
  const pctOut = effPane.querySelector('.dec-dye-eff-pct');
  const resetBtn = effPane.querySelector('.dec-dye-eff-reset');

  const syncEffUI = st => {
    chk.checked = !!st.enabled;
    colorIn.value = st.hex || '#26e8ff';
    hexOut.textContent = String(st.hex || '#26E8FF').toUpperCase();
    rangeIn.value = String(Math.round(st.intensity || 80));
    pctOut.textContent = Math.round(st.intensity || 80) + '%';
    for (const b of swWrap.children) {
      b.classList.toggle('active', b.dataset.preset === st.preset);
    }
  };

  for (const p of DYE_EFFECT_PRESETS) {
    const b = document.createElement('button');
    b.type = 'button';
    b.className = 'dec-dye-eff-sw' + (p.rainbow ? ' rainbow' : '');
    b.dataset.preset = p.id;
    b.title = p.label;
    b.innerHTML = '<i style="background:' + (p.rainbow ? 'conic-gradient(#ff4a68,#ffe14d,#46f07e,#26e8ff,#a864ff,#ff4a68)' : p.hex) + '"></i><span>' + p.label + '</span>';
    b.onclick = e => {
      e.stopPropagation();
      syncEffUI(setEffectColors({ enabled: true, preset: p.id, hex: p.hex, hue: p.hue, rainbow: p.rainbow }));
    };
    swWrap.appendChild(b);
  }
  syncEffUI(st0);

  chk.onchange = () => syncEffUI(setEffectColors({ enabled: chk.checked }));
  colorIn.oninput = () => syncEffUI(setEffectColors({ enabled: true, preset: 'custom', hex: colorIn.value, rainbow: false }));
  rangeIn.oninput = () => syncEffUI(setEffectColors({ intensity: Number(rangeIn.value) }));
  resetBtn.onclick = e => {
    e.stopPropagation();
    syncEffUI(setEffectColors({ enabled: false, preset: 'cyan', hex: '#26e8ff', hue: 188, intensity: 80, rainbow: false }));
  };
  for (const ev of ['pointerdown', 'pointerup', 'click', 'keydown']) {
    effPane.addEventListener(ev, e => e.stopPropagation());
    tabBar.addEventListener(ev, e => e.stopPropagation());
  }
  grp.appendChild(effPane);

  const setMode = mode => {
    dyePanel._dyeMode = mode;
    const isEff = mode === 'effects';
    btnParts.classList.toggle('active', !isEff);
    btnEffects.classList.toggle('active', isEff);
    effPane.hidden = !isEff;
    if (isEff) syncEffUI(getEffectColors());
  };
  btnParts.onclick = e => { e.stopPropagation(); setMode('parts'); };
  btnEffects.onclick = e => { e.stopPropagation(); setMode('effects'); };
}

// ============================================================================
// 5. Recovered December skillicon_999..1002.png Resolver
// ============================================================================
const decSkillIconCache = new Map();

export function resolveDecemberSkillIcon(skillIconId) {
  const id = Number(skillIconId) | 0;
  if (id < 999 || id > 1002) return null;
  if (!decSkillIconCache.has(id)) {
    const entry = decemberArt('FFRGui/Icons/Skill/skillicon_' + id + '.png');
    if (entry) decSkillIconCache.set(id, readDecemberArt(entry, ASSET_ROOT));
  }
  return decSkillIconCache.get(id) || null;
}

if (typeof document !== 'undefined') {
  if (document.readyState === 'loading') {
    document.addEventListener('DOMContentLoaded', installDecemberLoadingAndStreamUI, { once: true });
  } else {
    installDecemberLoadingAndStreamUI();
  }
}
