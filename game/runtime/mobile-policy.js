// Mobile memory and performance policy (MOBILE-MEMORY-PLAN.md phases 0, 1 and 3).
// The client computes one profile at boot (`mobileProfile`, kept as `Pt.prof`) and reads its fields live:
// caches, texture caps, radii, effects. iOS always gets its own fixed profile (one ~1.5 GB budget for JS, decoded
// files and the GPU; never an Android tier). Android is tiered from navigator.deviceMemory,
// performance.memory.jsHeapSizeLimit (about RAM / 4) and the GPU name; the governor below steps it down.
const MiB = 1048576, GiB = 1024 * MiB;
const RANK = {safe: 0, low: 1, mid: 2, high: 3, ioslow: 1, ios: 2};
const DOWN = {high: 'mid', mid: 'low', low: 'safe', ios: 'ioslow', ioslow: 'safe'};
const LABEL = {safe: 'Safe', low: 'Low', mid: 'Medium', high: 'High', ios: 'iPhone', ioslow: 'Low'};
const LIFE = 'ff.life', KILLS = 'ff.kills', CHOICE = 'ff.gfx.profile', CAP = 'ff.gfx.cap';
// Player-choice contract (web quality pass, 2026-10-30): the player's explicit choice always wins and persists.
// ff.gfx.profile (phones: low/mid/high, absent = Auto) and ff.opt.Graphics Chosen (ms of the last applied change in the
// Options > Graphics page, written by the client) are the player's; automatic fallbacks (crash cap, crash-loop Safe,
// software-renderer preset, memory step-down) apply only while the player has not chosen and never lock the menu.
// ff.gfx.rev: one-time migration that clears stuck automatic state.
const REV = 'ff.gfx.rev', REV_NOW = '2', CHOSEN = 'ff.opt.Graphics Chosen', BOOT = Date.now();
// pre/un: square preload/unload radius (m); lazy: lazy-prop reach (m); fx: 0 off, 1 some, 2 most effects;
// lod0/lod1: nearest remote avatars at full / reduced animation rate; tracked: governor target (bytes).
const TIERS = {
  safe: {bundle: 96 * MiB, worldTex: 64, avaTex: 64, propTex: 32, grassTex: 16, terrTex: 64, ratio: 1,
    pixels: .75 * MiB, pre: 64, un: 128, lazy: 64, parked: 8, shadow: 512, fx: 0, vis: .2, aniso: 2,
    zoneAudio: 12 * MiB, uiAudio: 6 * MiB, idb: 300e6, lod0: 4, lod1: 8, tracked: 450 * MiB},
  low: {bundle: 128 * MiB, worldTex: 128, avaTex: 128, propTex: 64, grassTex: 32, terrTex: 128, ratio: 1,
    pixels: MiB, pre: 72, un: 160, lazy: 90, parked: 24, shadow: 512, fx: 0, vis: .25, aniso: 4,
    zoneAudio: 24 * MiB, uiAudio: 12 * MiB, idb: 300e6, lod0: 6, lod1: 12, tracked: 700 * MiB},
  mid: {bundle: 384 * MiB, worldTex: 256, avaTex: 256, propTex: 128, grassTex: 64, terrTex: 256, ratio: 1.5,
    pixels: 1.5 * MiB, pre: 160, un: 260, lazy: 140, parked: 40, shadow: 1024, fx: 1, vis: .5, aniso: 4,
    zoneAudio: 48 * MiB, uiAudio: 24 * MiB, idb: 600e6, lod0: 10, lod1: 18, tracked: 1000 * MiB},
  high: {bundle: 768 * MiB, worldTex: 512, avaTex: 512, propTex: 256, grassTex: 128, terrTex: 512, ratio: 2,
    pixels: 2.5 * MiB, pre: 280, un: 340, lazy: Infinity, parked: 64, shadow: 1024, fx: 2, vis: .75, aniso: 8,
    zoneAudio: 64 * MiB, uiAudio: 48 * MiB, idb: 1000e6, lod0: 14, lod1: 24, tracked: 1600 * MiB},
};
// iOS: the live phone profile of B108b-B111c (128 MiB cache, 128 px, 1.5x / 1 Mpx, 72/160 m, 24 parked, 512 shadows, effects
// off) plus the fixes; the tracked-memory target keeps the measured peak under ~700 MB.
TIERS.ios = {...TIERS.low, ratio: 1.5, lod0: 10, lod1: 18, tracked: 700 * MiB};
TIERS.ioslow = {...TIERS.low, tracked: 600 * MiB};
// iOS Medium (B131 Options > Graphics pick): the B130 recent-iPhone setup (mobile-lowend.js IOS_MID, applied at start by
// tierIphone), here so a live pick applies it at once. iPads and older iPhones get it only when the player picks it.
TIERS.iosmid = {...TIERS.ios, bundle: 192 * MiB, pre: 128, un: 220, lazy: 120, parked: 32, fx: 1, vis: .5, ratio: 1.5,
  pixels: 1.5 * MiB, lod0: 10, lod1: 18, tracked: 900 * MiB};
RANK.iosmid = 2;
DOWN.iosmid = 'ioslow';
LABEL.iosmid = 'Medium';
// At run time the governor stops at Low: safe mode is only for crash loops.
const LIVE_DOWN = {high: 'mid', mid: 'low', ios: 'ioslow', iosmid: 'ioslow'};
const GPU_HIGH = /adreno.*\b(6[5-9]\d|7\d\d|8\d\d)\b|mali-?g7[1-9]\d|mali-?g9\d\d|immortalis|xclipse/i;
const GPU_LOW = /adreno.*\b(1\d\d|2\d\d|3\d\d|4\d\d|5\d\d|60\d|61\d)\b|mali-?t|mali-?g(3\d|5[0-9]|6[0-9])\b|powervr.*\b(ge|gm)\d|videocore|swiftshader|llvmpipe/i;

function heapLimit(perf) {
  try { return Number(perf && perf.memory && perf.memory.jsHeapSizeLimit) || 0; } catch { return 0; }
}

function read(kind, key, env) {
  try { return env[kind].getItem(key); } catch { return null; }
}

function write(kind, key, value, env) {
  try { value === null ? env[kind].removeItem(key) : env[kind].setItem(key, value); } catch {}
}

function param(name, env) {
  try { return new URLSearchParams(env.location.search).get(name); } catch { return null; }
}

// Android (or any non-Apple phone): Chrome's heap limit is about RAM / 4 and separates 12-16 GB phones;
// deviceMemory stops at 8. A heap under ~1.5 GB means 32-bit Chrome or a small phone: Low or Mid at most.
export function androidTier(nav = {}, perf = {}, gpu = '') {
  const heap = heapLimit(perf), mem = Number(nav.deviceMemory) || 0, ram = heap > 0 ? heap * 4 : mem * GiB;
  let tier = ram >= 11 * GiB ? 'high' : ram >= 5.5 * GiB ? 'mid' : 'low';
  if (mem && mem <= 3) tier = 'low';
  if (GPU_LOW.test(gpu)) tier = 'low';
  else if (tier === 'high' && gpu && !GPU_HIGH.test(gpu)) tier = 'mid';
  if (heap > 0 && heap < 1.5 * GiB && tier === 'high') tier = 'mid';
  return tier;
}

export function isAndroid(nav = {}) {
  const hints = nav.userAgentData;
  if (hints && typeof hints.platform === 'string' && hints.platform) return /android/i.test(hints.platform);
  return /Android/i.test(nav.userAgent || '');
}

// Bundle cache. Too small re-decodes core bundles (32 MiB: 250-450 MB spikes at login); 512 MiB was killed on iOS.
// Low keeps the live phone cache (128 MiB): 224 MiB raised the post-GC peak heap over B111c in the B111m smoke.
function bundleFor(tier, heap, mem) {
  if (tier === 'mid') return heap >= 2 * GiB ? 512 * MiB : 384 * MiB;
  if (tier === 'high') return heap >= 3.5 * GiB ? 1024 * MiB : 768 * MiB;
  return TIERS[tier].bundle;
}

function shape(tier, ios, heap, mem) {
  const p = {...TIERS[tier], tier};
  if (!ios && tier !== 'safe') {
    // Android: total tracked bytes stay at or below ~65% of the heap limit; never "all of it".
    if (heap > 0) p.tracked = Math.round(heap * .65);
    p.bundle = Math.min(bundleFor(tier, heap, mem), Math.round(p.tracked * .45));
  }
  p.preSqr = p.pre * p.pre;
  p.unSqr = p.un * p.un;
  p.fps = 30;
  p.minScale = tier === 'high' ? .7 : .6;
  // High Android loads the uncapped desktop bundles (LZMA worker path, decoded copies kept in ff-bundles);
  // every other profile keeps the offline-capped 128 px mobile-inner sidecars.
  p.fullTex = !ios && tier === 'high' && heap >= 2.5 * GiB;
  return p;
}

// When the player last applied a graphics change (ms since 1970), 0 = never: automatic fallbacks only apply at 0.
export function graphicsChosen(env = globalThis) {
  return Number(read('localStorage', CHOSEN, env)) || 0;
}

// One-time clean-up of automatic state that could keep a browser stuck in Safe / a lowered tier (players reported Safe
// that could not be changed after a crash): the persisted crash cap, the crash counter and an invalid stored choice.
// The player's own choices (ff.gfx.profile low/mid/high and the ff.opt.* settings) are kept.
export function migrateGraphics(env = globalThis) {
  if (read('localStorage', REV, env) === REV_NOW) return false;
  write('localStorage', CAP, null, env);
  write('sessionStorage', KILLS, null, env);
  if (!['low', 'mid', 'high'].includes(read('localStorage', CHOICE, env))) write('localStorage', CHOICE, null, env);
  write('localStorage', REV, REV_NOW, env);
  return true;
}

// Read and clear the previous run's "last life" mark: still present means the tab was killed (not a reload,
// not a background discard). A crash loop is two killed starts in a row; one kill only steps Auto down a tier.
function lastLife(env) {
  let mark = null;
  try { mark = JSON.parse(read('sessionStorage', LIFE, env) || 'null'); } catch {}
  const discarded = !!(env.document && env.document.wasDiscarded);
  const killed = !!(mark && typeof mark === 'object' && !mark.bg && !discarded);
  const kills = killed ? (Number(read('sessionStorage', KILLS, env)) || 0) + 1 : 0;
  write('sessionStorage', KILLS, String(kills), env);
  write('sessionStorage', LIFE, null, env);
  return {killed, mark: killed ? mark : null, kills, loop: killed && kills >= 2};
}

function tierFor(choice, auto, cap, ios) {
  if (choice !== 'auto') return ios ? (choice === 'low' ? 'ioslow' : choice === 'mid' ? 'iosmid' : 'ios') : choice;
  return cap && RANK[cap] < RANK[auto] && cap.startsWith('ios') === ios ? cap : auto;
}

export function mobileProfile(platform, env = globalThis) {
  migrateGraphics(env);
  if (!platform || !platform.mobile) return null;
  const nav = env.navigator || {}, perf = env.performance || {}, ios = !!platform.ios;
  const heap = heapLimit(perf), mem = Number(nav.deviceMemory) || 0, life = lastLife(env);
  const url = (param('ffprofile', env) || '').toLowerCase(), saved = read('localStorage', CHOICE, env);
  const choice = ['auto', 'low', 'mid', 'high'].includes(url) ? url : ['low', 'mid', 'high'].includes(saved) ? saved : 'auto';
  let cap = null;
  try { cap = JSON.parse(read('localStorage', CAP, env) || 'null'); } catch {}
  if (choice === 'auto' && life.killed && DOWN[life.mark.tier]) {
    // Auto only: persist one step down after a kill, never below Low; three clean sessions lift it again.
    const down = DOWN[life.mark.tier] === 'safe' ? (ios ? 'ioslow' : 'low') : DOWN[life.mark.tier];
    if (!cap || !(RANK[cap.tier] <= RANK[down])) cap = {tier: down};
    cap.clean = 0;
    write('localStorage', CAP, JSON.stringify(cap), env);
  }
  const auto = ios ? 'ios' : androidTier(nav, perf, platform.gpu || '');
  let tier = tierFor(choice, auto, cap && cap.tier, ios);
  // Safe: ?ffprofile=safe, or a crash loop while the player has never picked a profile. This session only; the
  // startup notice offers Low instead, and any pick in Options > Graphics lifts it at once.
  const safe = url === 'safe' || (life.loop && choice === 'auto' && !url);
  if (safe) tier = 'safe';
  safeMode = safe;
  const p = shape(tier, ios, heap, mem);
  return Object.assign(p, {choice, auto, ios, android: !!platform.android, heap, mem, safe, cap: cap && cap.tier,
    killed: life.killed, kills: life.kills, killMark: life.mark, crashLoop: life.loop, url: url || null});
}

export function profileLabel(platform) {
  const p = platform && platform.prof;
  if (!p) return '';
  if (p.choice !== 'auto') return LABEL[p.choice] || p.choice;
  if (p.tier === 'safe') return 'Safe';
  return 'Auto (' + (LABEL[p.tier] || p.tier) + ')';
}

export function profileChoices(platform) {
  const auto = {label: 'Auto (' + (LABEL[platform.prof && platform.prof.auto] || 'iPhone') + ')', value: 'auto'};
  return platform.ios ? [auto, {label: 'Low', value: 'low'}, {label: 'Medium', value: 'mid'}]
    : [auto, {label: 'Low', value: 'low'}, {label: 'Medium', value: 'mid'}, {label: 'High', value: 'high'}];
}

// The player's pick is stored at once (it survives reloads, browser restarts and crashes), lifts Safe mode and applies
// every live knob now (resolution, radii, caches, audio); texture caps, the shadow map and the bundle source follow on
// the next start. The crash counter is cleared: the player has answered.
export function setProfileChoice(platform, value, env = globalThis) {
  value = ['low', 'mid', 'high'].includes(value) ? value : 'auto';
  write('localStorage', CHOICE, value === 'auto' ? null : value, env);
  write('sessionStorage', KILLS, null, env);
  const p = platform.prof;
  if (p) {
    p.choice = value;
    p.url = null;
    safeMode = false;
    p.safe = false;
    const ios = !!platform.ios;
    let next = tierFor(value, p.auto, p.cap, ios);
    // Recent iPhones run Medium on Auto (mobile-lowend.js tierIphone marks them p.iphone = 'mid' at start).
    if (ios && value === 'auto' && p.iphone === 'mid' && next === 'ios') next = 'iosmid';
    applyTier(platform, next, env);
  }
  toast('Graphics: ' + (value === 'auto' ? 'Auto' : LABEL[value] || value) + '. Applied now; texture detail follows on the next start.', env);
}

// Live knobs of a tier (the same set the governor steps down); textures, shadows and the bundle source stay until the
// next start.
function applyTier(platform, next, env, world = null) {
  const p = platform.prof;
  // Medium on an iPhone draws 1.5x device pixels (mobileRenderRatio skips devicePixelRatio while prof.ios), as
  // mobile-lowend.js tierIphone does at start; iPads and the other iOS tiers stay at 1x.
  if (platform.ios) p.ios = !(next === 'iosmid' && /\(iPhone[;)]/.test((env.navigator && env.navigator.userAgent) || ''));
  const q = shape(next, p.ios, p.heap, p.mem);
  for (const key of ['bundle', 'ratio', 'pixels', 'pre', 'un', 'preSqr', 'unSqr', 'lazy', 'parked', 'lod0', 'lod1',
    'zoneAudio', 'uiAudio', 'minScale']) p[key] = q[key];
  p.tier = next;
  if (!world) try { world = env.FFClient.world; } catch {}
  try { bundleCache(env).configure({budget: p.bundle}); bundleCache(env).trim(); } catch {}
  try { world.map.audio.setBufferBudget(p.zoneAudio); } catch {}
  if (ui) { ui.cap = p.uiAudio; ui.trim(); }
  try { world._applyPixelRatio(); } catch {}
}

// Graphics defaults for a fresh install, or for players still on the unchanged phone preset.
export function mobileGraphicDefaults(platform, base) {
  const p = platform && platform.prof;
  if (!p) return base;
  return {...base, fVisibility: p.vis, iParticleEffect: p.fx ? 2 : 1, bWater: p.fx >= 1, bFade: p.fx >= 1,
    bAnisotropicFiltering: p.fx >= 1, bRimLight: p.fx >= 2, bGlow: p.fx >= 2, iMsaa: 0, fRenderScale: 1};
}

// Soft cache target only. CPU count is not a browser memory allowance.
export function mobileBundleBudget(platform, device = {}, perf = {}) {
  if (!platform.mobile) return 0;
  // Idle cache for released bundles (in-use bundles stay pinned). 32 MiB was smaller than any core bundle, so
  // Tutorial, CharacterSelection, FFRGui and music were decoded again and again at login and world entry,
  // stacking 250-450 MB of buffers in seconds (the early iOS crashes). 128 MiB lowered those peaks by about
  // 100-150 MB in iPhone emulation; 256 MiB was the September 12-15 value, 512 MiB was killed by iOS.
  return platform.prof ? platform.prof.bundle : 128 * MiB;
}

let dynamicScale = 1;

// requested: the render scale (world) or devicePixelRatio x UI scale (previews). Android tiers render the world
// at up to their ceiling of the device pixel ratio; the frame-time governor scales the world below that.
export function mobileRenderRatio(platform, requested, width, height, world = false) {
  const p = platform.mobile && platform.prof;
  let ratio = Number.isFinite(requested) && requested > 0 ? requested : 1;
  if (p && world && !p.ios) ratio *= Math.min(p.ratio, Math.max(1, Number(globalThis.devicePixelRatio) || 1));
  if (p && world) ratio *= dynamicScale;
  const area = Number(width) * Number(height);
  const budget = softwareRendering && !graphicsChosen() ? 640 * 360 : platform.mobile ? (p ? p.pixels : MiB) : 4 * MiB;
  const pixelCap = Number.isFinite(area) && width > 0 && height > 0 ? Math.sqrt(budget / area) : 1;
  return Math.min(ratio, platform.mobile ? (p ? p.ratio : 1.5) : Infinity, pixelCap);
}

export function upgradeMobileGraphics(graphics, defaults) {
  // Undo only the balanced preset automatically enabled by revision 8, or move the unchanged revision 9 phone
  // preset to the device profile's defaults.
  const previous = {fVisibility:.5, iParticleEffect:2, bToonShading:true,
    bRimLight:true, bWater:true, bGlow:true, bAnisotropicFiltering:true,
    bFade:true, bSoftVegetation:true, iMsaa:4, fRenderScale:1};
  const phone = {fVisibility:.25, iParticleEffect:1, bToonShading:true, bRimLight:false, bWater:false,
    bGlow:false, bAnisotropicFiltering:false, bFade:false, bSoftVegetation:false, fRenderScale:1};
  const same = preset => Object.entries(preset).every(([key, value]) => graphics[key] === value);
  if (same(previous) || same(phone)) Object.assign(graphics, defaults);
  // Multisample render targets compete with assets for mobile memory.
  graphics.iMsaa = 0;
}

function toast(text, env = globalThis) {
  const doc = env.document;
  if (!doc || !doc.body) return;
  const el = doc.createElement('div');
  el.className = 'ff-mobile-toast';
  el.setAttribute('role', 'status');
  el.textContent = text;
  el.style.cssText = 'position:fixed;left:50%;bottom:16px;transform:translateX(-50%);z-index:2147483647;'
    + 'max-width:calc(100vw - 32px);padding:8px 14px;border-radius:6px;background:#06283de6;color:#cfffff;'
    + 'font:600 13px/1.35 Arial,sans-serif;box-shadow:0 2px 10px #0008;pointer-events:none';
  doc.body.appendChild(el);
  setTimeout(() => el.remove(), 6000);
}

// The client's bundle cache (window.FFClient.engine.FFBundles; there is no FFBundles global).
const bundleCache = env => env.FFBundles || env.FFClient.engine.FFBundles;

// ---- Phase 0: "last life" mark (sessionStorage, every 2 s on mobile) and crash-loop safe mode.
const tracked = {bundles: 0, held: 0, tex: 0, audio: 0, total: 0};
let ui = null;

function lifeMark(platform, bootAt, bg, env) {
  const MB = v => Math.round(v / MiB);
  let scene = '', sq = '';
  try { scene = env.FFClient.Screens.name() || ''; } catch {}
  try { const p = env.FFClient.world.player.position; sq = Math.floor(-p.x / 512) + '_' + Math.floor(p.z / 512); } catch {}
  try { const s = bundleCache(env).stats(); tracked.bundles = s.bytes || 0; tracked.held = s.heldBytes || 0; } catch {}
  return JSON.stringify({scene, sq, b: MB(tracked.bundles), h: MB(tracked.held), t: MB(tracked.tex),
    a: MB(tracked.audio), tier: platform.prof.tier, at: Math.round(env.performance.now() - bootAt), ts: Date.now(),
    bg: bg ? 1 : 0});
}

export function killNote(platform) {
  const p = platform.prof, m = p && p.killMark;
  if (!m) return '';
  return 'KILLED last run (' + p.kills + ' in a row) in ' + (m.scene || '?') + (m.sq ? ' ' + m.sq : '')
    + ' after ' + Math.round((m.at || 0) / 1000) + ' s: bundles ' + m.b + ' MB, held ' + m.h + ' MB, tex ' + m.t
    + ' MB, audio ' + m.a + ' MB, tier ' + m.tier + (p.safe ? ' -> safe mode' : p.cap ? ' -> capped at ' + p.cap : '');
}

export function profileNote(platform) {
  const p = platform.prof, M = v => Math.round(v / MiB);
  return 'profile ' + p.tier + (p.ios ? ' ios' : p.android ? ' android' : '') + ' choice ' + p.choice
    + ' heap ' + M(p.heap) + ' MB ram ' + (p.mem || '?') + ' GB bundles ' + M(p.bundle) + ' MiB tex ' + p.worldTex
    + '/' + p.avaTex + ' props ' + p.propTex + '/' + p.grassTex + ' ratio ' + p.ratio + ' ' + M(p.pixels * 10) / 10
    + ' Mpx radius ' + p.pre + '/' + p.un + ' parked ' + p.parked + ' shadow ' + p.shadow + ' fx ' + p.fx
    + ' vis ' + p.vis + ' audio ' + M(p.zoneAudio) + '/' + M(p.uiAudio) + ' idb ' + Math.round(p.idb / 1e6)
    + ' MB tracked ' + M(p.tracked) + ' MB' + (p.fullTex ? ' full-textures' : '') + (p.cap ? ' cap ' + p.cap : '');
}

export function startLifeMark(platform, env = globalThis) {
  const p = platform && platform.prof;
  if (!p || startLifeMark.started) return;
  startLifeMark.started = true;
  const bootAt = env.performance.now(), doc = env.document;
  // Chrome fires visibilitychange after pagehide on a navigation: no marks once the page is gone.
  let gone = false, played = false;
  const mark = () => {
    if (gone) return;
    write('sessionStorage', LIFE, lifeMark(platform, bootAt, doc.hidden, env), env);
    // Reaching the world is a successful start: the crash-loop counter (ff.kills) clears, so a later crash is a
    // single kill again (Auto steps down one tier, never to Safe).
    if (!played) try { if (env.FFClient.Screens.name() === 'world') { played = true; write('sessionStorage', KILLS, null, env); } } catch {}
  };
  mark();
  setInterval(mark, 2000);
  doc.addEventListener('visibilitychange', mark);
  env.addEventListener('pageshow', event => { if (event.persisted) { gone = false; mark(); } });
  env.addEventListener('pagehide', () => {
    gone = true;
    write('sessionStorage', LIFE, null, env);
    if (p.cap && env.performance.now() - bootAt > 300000) {
      let cap = null;
      try { cap = JSON.parse(read('localStorage', CAP, env) || 'null'); } catch {}
      if (cap) write('localStorage', CAP, ++cap.clean >= 3 ? null : JSON.stringify(cap), env);
    }
  });
  console.info('[ff-mobile] ' + profileNote(platform));
  p.killed && console.warn('[ff-mobile] ' + killNote(platform));
  if (p.crashLoop && !p.url) {
    const show = () => crashNotice(platform, env);
    doc.body ? show() : env.addEventListener('DOMContentLoaded', show);
  }
}

// After two crashed starts in a row: Auto runs Safe this session and offers Low; a chosen profile is kept and Low offered.
// Either answer is the player's choice (it persists); closing the notice keeps this session as it is.
function crashNotice(platform, env = globalThis) {
  const doc = env.document, p = platform.prof;
  if (!doc || !doc.body || doc.getElementById('ff-crash-notice')) return;
  const box = doc.createElement('aside'), text = doc.createElement('p');
  box.id = 'ff-crash-notice';
  box.setAttribute('role', 'alertdialog');
  box.style.cssText = 'position:fixed;left:50%;bottom:16px;transform:translateX(-50%);z-index:2147483647;box-sizing:border-box;'
    + 'width:min(440px,calc(100vw - 24px));padding:12px 14px;border:1px solid #63f2ce;border-radius:6px;background:#06283df2;'
    + 'color:#e4faff;font:14px/1.4 Arial,sans-serif;box-shadow:0 4px 18px #000a';
  text.style.margin = '0 0 10px';
  text.textContent = p.safe ? 'The game closed unexpectedly twice, so it started with Safe graphics. Low looks better and is still light.'
    : 'The game closed unexpectedly twice. Your Graphics: ' + (LABEL[p.choice] || p.choice) + ' setting is kept.';
  box.appendChild(text);
  const button = (label, pick) => {
    const b = doc.createElement('button');
    b.type = 'button';
    b.textContent = label;
    b.style.cssText = 'margin-right:8px;padding:6px 12px;border:1px solid #63f2ce;border-radius:4px;background:#0b4a5e;color:#e4faff;font:600 13px Arial,sans-serif;cursor:pointer';
    b.addEventListener('click', () => {
      box.remove();
      if (pick) setProfileChoice(platform, pick, env);
    });
    box.appendChild(b);
  };
  if (p.choice !== 'low') button('Use Low graphics', 'low');
  button(p.safe ? 'Keep Safe for now' : 'Keep ' + (LABEL[p.choice] || p.choice), null);
  box.addEventListener('pointerdown', event => event.stopPropagation());
  doc.body.appendChild(box);
}

// ---- Governor: tracked bytes (bundles + held + textures + audio) every 5 s; frame-time render scale.
export function trackedBytes(world, env = globalThis) {
  let bundles = 0, held = 0, tex = 0, audio = 0;
  try { const s = bundleCache(env).stats(); bundles = s.bytes || 0; held = s.heldBytes || 0; } catch {}
  try {
    const m = world.map.memStats();
    tex += (m.tex && m.tex.gpuBytes || 0) + (m.tex && m.tex.cpuBytes || 0);
    audio += m.audioBytes || 0;
  } catch {}
  try { const a = env.FFClient.engine.FFAvatar.texStats(); tex += (a.bytes || 0) + (a.gpuBytes || 0); } catch {}
  if (ui) audio += ui.bytes;
  tracked.peak = Math.max(tracked.peak || 0, bundles + held + tex + audio);
  return Object.assign(tracked, {bundles, held, tex, audio, total: bundles + held + tex + audio});
}

let hot = 0;

export function stepDown(platform, world, reason, env = globalThis) {
  const p = platform.prof, next = p && LIVE_DOWN[p.tier];
  if (!next) return false;
  // A tier the player picked is kept (context loss, pressure); only the caches are trimmed.
  if (p.choice !== 'auto') {
    try { bundleCache(env).trim(); } catch {}
    console.warn('[ff-mobile] kept the chosen ' + p.choice + ' profile (' + reason + ')');
    return false;
  }
  // Only the knobs that apply live; textures, shadows and the bundle source stay until the next start.
  applyTier(platform, next, env, world);
  p.stepped = (p.stepped ? p.stepped + ', ' : '') + reason;
  console.warn('[ff-mobile] stepped down to ' + next + ' (' + reason + ')');
  return true;
}

export function mobileMemoryPressure(platform, world, env = globalThis) {
  const p = platform.prof, t = trackedBytes(world, env);
  // Held bytes are released bundles the garbage collector has not reclaimed yet: they count, but only up to half the
  // cache (as in the trim). Stepping down cannot free them, and a smaller cache would only release more.
  let pressure = (t.total - t.held + Math.min(t.held, p.bundle / 2)) / p.tracked;
  try {
    const m = env.performance.memory;
    if (!p.ios && m && m.jsHeapSizeLimit > 0) pressure = Math.max(pressure, m.usedJSHeapSize / (m.jsHeapSizeLimit * .8));
  } catch {}
  try {
    const gl = world.renderer.getContext();
    if (gl && !gl.isContextLost() && gl.getError() === gl.OUT_OF_MEMORY) stepDown(platform, world, 'webgl out of memory', env);
  } catch {}
  hot = pressure >= .85 ? hot + 1 : 0;
  if (hot >= 2) { hot = 0; stepDown(platform, world, 'pressure ' + pressure.toFixed(2), env); }
  p.pressure = Math.round(pressure * 100) / 100;
  return pressure;
}

export function mobileContextLost(platform, world) {
  return platform.prof ? stepDown(platform, world, 'context lost') : false;
}

// A restore re-uploads every texture that still has its pixels (an image URL, a canvas or a kept CPU copy);
// only textures whose CPU copy was dropped cannot come back, and then the reload banner stays.
export function mobileContextRestored(platform, world) {
  let lost = 0;
  try {
    world.scene.traverse(node => {
      for (const material of node.material ? [].concat(node.material) : []) for (const key in material) {
        const tex = material[key];
        if (tex && tex.isTexture && tex.version > 0 && tex.image && 'data' in tex.image && !tex.image.data) lost++;
      }
    });
  } catch { return false; }
  console.warn('[ff-mobile] context restored; textures without pixels: ' + lost);
  return lost === 0;
}

// Android discards background tabs first: drop caches to a floor while hidden (rendering already stops).
export function mobileHidden(platform, world, env = globalThis) {
  const p = platform.prof;
  if (!p) return;
  const floor = Math.max(48 * MiB, Math.round(p.bundle * .3));
  try { bundleCache(env).configure({budget: floor}); bundleCache(env).trim(); bundleCache(env).configure({budget: p.bundle}); } catch {}
  try { const a = world.map.audio; a.setBufferBudget(1); a.setBufferBudget(p.zoneAudio); } catch {}
  if (ui) ui.trim(null, 1);
}

export function startFrameGovernor(platform, env = globalThis) {
  const p = platform && platform.prof;
  if (!p || startFrameGovernor.started || typeof env.requestAnimationFrame !== 'function') return;
  startFrameGovernor.started = true;
  let last = 0, start = 0, fast = 0;
  const frames = [];
  const tick = now => {
    env.requestAnimationFrame(tick);
    let world = null;
    try { world = env.FFClient.Screens.name() === 'world' ? env.FFClient.world : null; } catch {}
    if (!world || env.document.hidden) { last = 0; frames.length = 0; return; }
    if (last && now - last < 250) frames.push(now - last);
    last = now;
    if (now - start < 2000) return;
    start = now;
    if (frames.length >= 20) {
      frames.sort((a, b) => a - b);
      const median = frames[frames.length >> 1], target = 1000 / p.fps, before = dynamicScale;
      // Hysteresis: step down below ~28 fps; climb back only after three windows above ~45 fps.
      if (median > target * 1.08) { dynamicScale = Math.max(p.minScale, dynamicScale * .88); fast = 0; }
      else if (median < target * .66) { if (++fast >= 3) { dynamicScale = Math.min(1, dynamicScale * 1.06); fast = 0; } }
      else fast = 0;
      p.frameMs = Math.round(median * 10) / 10;
      p.scale = Math.round(dynamicScale * 100) / 100;
      if (Math.abs(dynamicScale - before) > .005) try { world._applyPixelRatio(); } catch {}
    }
    frames.length = 0;
  };
  env.requestAnimationFrame(tick);
}

// ---- UI-sound cache: a Map of Promise<AudioBuffer> with an LRU byte cap (0 = unbounded, as on desktop).
export function audioCache(cap = 0) {
  const map = new Map(), size = new Map();
  let bytes = 0;
  const cache = {
    cap,
    get bytes() { return bytes; },
    has: key => map.has(key),
    get(key) {
      const value = map.get(key);
      if (value !== undefined) { map.delete(key); map.set(key, value); }
      return value;
    },
    set(key, promise) {
      cache.delete(key);
      map.set(key, promise);
      Promise.resolve(promise).then(buffer => {
        if (map.get(key) !== promise || !buffer) return;
        const n = (buffer.length * buffer.numberOfChannels * 4) || 0;
        size.set(key, n);
        bytes += n;
        cache.trim(key);
      }, () => {});
      return cache;
    },
    delete(key) {
      if (size.has(key)) { bytes -= size.get(key); size.delete(key); }
      return map.delete(key);
    },
    trim(keep = null, limit = cache.cap) {
      if (!limit) return;
      for (const key of map.keys()) {
        if (bytes <= limit) break;
        if (key !== keep && size.has(key)) cache.delete(key);
      }
    },
  };
  return ui = cache;
}

// ---- IndexedDB caches (ff-bundles, ff-clips, ff-uitex): one LRU byte cap across the three. Sizes and last use
// are kept in localStorage; the stores are listed with getAllKeys (keys only, no values) before evicting.
const LRU = 'ff.idb.lru', dbs = {};
let idbLimit = 0, lru = null, flushTimer = 0, enforcing = null, lastEnforce = 0;

function lruIndex() {
  if (!lru) try { lru = JSON.parse(localStorage.getItem(LRU) || '{}') || {}; } catch { lru = {}; }
  return lru;
}

export function idbCap(bytes) { idbLimit = bytes > 0 ? bytes : 0; }

export function idbRegister(name, storeName, open) { dbs[name] = {storeName, open}; }

export function idbNote(name, key, bytes) {
  if (!idbLimit || typeof key !== 'string') return;
  const index = lruIndex(), id = name + '|' + key, entry = index[id] || (index[id] = [0, 0]);
  if (bytes > 0) entry[0] = bytes;
  entry[1] = Math.round(Date.now() / 1000);
  if (!flushTimer) flushTimer = setTimeout(idbFlush, 10000);
}

function idbFlush() {
  flushTimer = 0;
  try { localStorage.setItem(LRU, JSON.stringify(lruIndex())); } catch {}
  let total = 0;
  for (const id in lru) total += lru[id][0];
  if (total > idbLimit && Date.now() - lastEnforce > 60000) idbEnforce();
}

const request = req => new Promise((resolve, reject) => {
  req.onsuccess = () => resolve(req.result);
  req.onerror = () => reject(req.error);
});

export function idbEnforce() {
  if (!idbLimit) return Promise.resolve(0);
  if (enforcing) return enforcing;
  lastEnforce = Date.now();
  return enforcing = (async () => {
    const present = [];
    for (const [name, {storeName, open}] of Object.entries(dbs)) {
      try {
        const db = await open();
        for (const key of await request(db.transaction(storeName, 'readonly').objectStore(storeName).getAllKeys()))
          if (typeof key === 'string') present.push({name, key, db, storeName});
      } catch {}
    }
    const index = lruIndex(), next = {};
    const known = present.map(item => index[item.name + '|' + item.key]).filter(entry => entry && entry[0] > 0);
    const guess = known.length ? known.map(entry => entry[0]).sort((a, b) => a - b)[known.length >> 1] : 8 * MiB;
    let total = 0;
    for (const item of present) {
      const entry = index[item.name + '|' + item.key] || [0, 0];
      item.bytes = entry[0] || guess;
      item.used = entry[1] || 0;
      next[item.name + '|' + item.key] = [entry[0], entry[1]];
      total += item.bytes;
    }
    let removed = 0;
    present.sort((a, b) => a.used - b.used);
    for (const item of present) {
      if (total <= idbLimit * .9) break;
      try {
        await request(item.db.transaction(item.storeName, 'readwrite').objectStore(item.storeName).delete(item.key));
        total -= item.bytes;
        removed++;
        delete next[item.name + '|' + item.key];
      } catch {}
    }
    lru = next;
    try { localStorage.setItem(LRU, JSON.stringify(next)); } catch {}
    console.info('[ff-mobile] idb cache ' + Math.round(total / 1e6) + ' MB of ' + Math.round(idbLimit / 1e6)
      + ' MB, evicted ' + removed);
    return removed;
  })().finally(() => { enforcing = null; });
}

export let softwareRendering = false;
let safeMode = false;

// Apply to a transient copy: saving preferences must retain the hardware profile (also in crash safe mode).
// Automatic presets only: the software-renderer preset applies while the player has never applied a graphics change,
// the crash-loop Safe preset until the player applies one in this session (both used to override every choice).
export function softwareGraphics(graphics, env = globalThis) {
  const chosen = graphicsChosen(env);
  return softwareRendering && !chosen ? {...graphics, fVisibility:Math.min(graphics.fVisibility,.25),
    bRimLight:false, bWater:false, bGlow:false, bSoftVegetation:false,
    iMsaa:0, fRenderScale:Math.min(graphics.fRenderScale,.5)}
    : safeMode && chosen < BOOT ? {...graphics, fVisibility:Math.min(graphics.fVisibility,.2), iParticleEffect:Math.min(graphics.iParticleEffect,1),
      bRimLight:false, bWater:false, bGlow:false, bSoftVegetation:false, iMsaa:0,
      fRenderScale:Math.min(graphics.fRenderScale,1)} : graphics;
}

// ---- Desktop world resolution (never a phone/tablet; World.pixelRatio). scale = the RENDER SCALE setting (1 = native).
// Native device pixels up to 2x (HiDPI) inside a 4K-sized budget; when the GPU, not the CPU, holds frames under ~45 fps,
// the governor trades only the supersampling above one canvas pixel per CSS pixel (never below 1x unless the player
// picked a lower scale), and climbs back when frames are fast again. ?ffdyn=0 turns it off.
let deskScale = 1, deskGov = false, deskRoom = false;
export function desktopRenderRatio(scale, dpr, width, height, env = globalThis) {
  const area = Math.max(1, Number(width) * Number(height) || 1);
  const full = Math.min(scale * Math.min(dpr > 0 ? dpr : 1, 2), Math.sqrt(8294400 / area));
  const floor = Math.min(full, scale);
  deskRoom = full > floor * 1.01;
  startDesktopGovernor(env);
  return Math.max(floor, full * deskScale);
}

export function desktopScale() { return deskScale; }

function startDesktopGovernor(env) {
  if (deskGov || typeof env.requestAnimationFrame !== 'function') return;
  deskGov = true;
  if (param('ffdyn', env) === '0') return;
  let start = 0, slow = 0, fast = 0;
  const frame = [], work = [];
  const tick = now => {
    env.requestAnimationFrame(tick);
    let world = null;
    try { world = env.FFClient.Screens.name() === 'world' ? env.FFClient.world : null; } catch {}
    if (!world || !world.loop || env.document.hidden) { frame.length = work.length = 0; start = now; return; }
    // loop.fps / loop.workMs: rendered frames and their mean CPU work over the loop's last half second.
    const fps = +world.loop.fps || 0;
    if (fps > 4) { frame.push(1000 / fps); work.push(+world.loop.workMs || 0); }
    if (now - start < 2000) return;
    start = now;
    if (frame.length >= 20) {
      frame.sort((a, b) => a - b);
      work.sort((a, b) => a - b);
      const f = frame[frame.length >> 1], w = work[work.length >> 1], before = deskScale;
      if (f > 22 && w < f * .7 && deskRoom) { fast = 0; if (++slow >= 2) { deskScale = Math.max(.5, deskScale * .88); slow = 0; } }
      else if (f < 15 && deskScale < 1) { slow = 0; if (++fast >= 3) { deskScale = Math.min(1, deskScale * 1.08); fast = 0; } }
      else slow = fast = 0;
      if (Math.abs(deskScale - before) > .005) try { world._applyPixelRatio(); } catch {}
    }
    frame.length = work.length = 0;
  };
  env.requestAnimationFrame(tick);
}

export function attachSoftwareRendererNotice(renderer) {
  const root = document.documentElement;
  if (!root) return false;
  if (root.dataset.ffSoftwareRendererNotice) return softwareRendering = true;
  let name;
  try {
    const gl = renderer?.getContext(), info = gl?.getExtension("WEBGL_debug_renderer_info");
    if (!info) return false;
    name = String(gl.getParameter(info.UNMASKED_RENDERER_WEBGL) || "");
  } catch { return false; }
  if (!/(swiftshader|llvmpipe|softpipe|microsoft basic render driver|software rasterizer)/i.test(name)) return false;

  softwareRendering = true;
  root.dataset.ffSoftwareRendererNotice = "1";
  const edge = /Edg\//.test(navigator.userAgent), chrome = edge || /(?:Chrome|Chromium)\//.test(navigator.userAgent);
  const address = edge ? "edge://settings/system" : chrome ? "chrome://settings/system" : "";
  const report = edge ? "edge://gpu" : "chrome://gpu";
  const notice = document.createElement("aside"), title = document.createElement("strong");
  notice.id = "ff-software-renderer-notice";
  notice.setAttribute("role", "alert");
  notice.style.cssText = "position:fixed;right:12px;bottom:12px;z-index:2147483647;box-sizing:border-box;width:min(420px,calc(100vw - 24px));padding:12px 38px 12px 12px;border:1px solid #f3b33d;border-radius:6px;background:#17130d;color:#fff;font:14px/1.4 sans-serif;box-shadow:0 4px 18px #000a";
  notice.addEventListener("pointerdown", event => event.stopPropagation());
  notice.addEventListener("keydown", event => event.stopPropagation());
  title.textContent = "GPU acceleration unavailable";
  notice.appendChild(title);
  const message = document.createElement("p");
  message.style.margin = "6px 0";
  message.textContent = "This browser is using software rendering instead of your GPU, which can cause severe lag. "
    + (graphicsChosen() ? "Your own graphics settings are kept; lower them in Options > Graphics if the game is slow. "
      : "The game started with reduced graphics; any change you apply in Options > Graphics is kept. ")
    + "A webpage cannot change this browser setting. In Chrome or Edge, open System settings, enable graphics acceleration, then restart. If it is already on, update your graphics driver and check the browser GPU report at " + report + ".";
  notice.appendChild(message);
  if (address) {
    const input = document.createElement("input"), copy = document.createElement("button");
    input.readOnly = true;
    input.value = address;
    input.setAttribute("aria-label", "Graphics settings address");
    input.style.cssText = "box-sizing:border-box;max-width:100%;width:210px;margin-right:6px";
    copy.type = "button";
    copy.textContent = "Copy graphics settings address";
    copy.addEventListener("click", async () => {
      try {
        if (!navigator.clipboard?.writeText) throw new Error();
        await navigator.clipboard.writeText(address);
        copy.textContent = "Copied";
      } catch {
        input.focus();
        input.select();
        copy.textContent = "Address selected";
      }
    });
    notice.append(input, copy);
  }
  const dismiss = document.createElement("button");
  dismiss.type = "button";
  dismiss.setAttribute("aria-label", "Dismiss graphics warning");
  dismiss.textContent = "×";
  dismiss.style.cssText = "position:absolute;right:8px;top:6px;border:0;background:transparent;color:inherit;font-size:24px;cursor:pointer";
  dismiss.addEventListener("click", () => notice.remove());
  notice.appendChild(dismiss);
  document.body.appendChild(notice);
  return true;
}
