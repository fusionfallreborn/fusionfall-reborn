// iPhone tiers (owner report after B111m: an iPhone 17 was "basically unplayable"). mobile-policy.js gives every
// iPhone and iPad its fixed "ios" profile: Low streaming (72/160 m squares), no effects, quarter view distance, and a
// world drawn at one pixel per CSS pixel (its render ratio skips devicePixelRatio on iOS), i.e. 874 x 402 pixels on a
// 3x iPhone 17 screen and 524 x 241 once the frame governor reaches its 0.6 floor. Recent iPhones (iPhone 12 and later,
// non-mini: 3x screens at least 390 x 844 pt, 4-8 GB) get a Medium setup inside the iOS memory budget; older/smaller
// iPhones and iPads keep the existing profile (tablets improved with it). An explicit Low pick, a crash cap or Safe mode
// always wins: this only runs for Auto or an explicit Medium/High pick (localStorage ff.gfx.profile, shared key).
const MiB = 1048576;

export function iphoneClass(env = globalThis) {
  const nav = env.navigator || {}, s = env.screen || {}, dpr = Number(env.devicePixelRatio) || 1;
  if (!/\(iPhone[;)]/.test(nav.userAgent || '')) return null;
  const short = Math.min(s.width || 0, s.height || 0), long = Math.max(s.width || 0, s.height || 0);
  return dpr >= 3 && short >= 390 && long >= 844 ? 'mid' : 'low';
}

export const IOS_MID = {tier: 'mid', bundle: 192 * MiB, pre: 128, un: 220, lazy: 120, parked: 32, fx: 1, vis: .5,
  ratio: 1.5, pixels: 1.5 * MiB, lod0: 10, lod1: 18, tracked: 900 * MiB, minScale: .7};

export function tierIphone(platform, env = globalThis) {
  const p = platform && platform.prof;
  if (!p || !platform.ios || p.safe || p.tier === 'safe') return p;
  const cls = iphoneClass(env);
  if (!cls) return p; // iPad: unchanged
  if (p.choice === 'low') return p;
  if (p.choice === 'auto' && (cls !== 'mid' || (p.cap && p.cap !== 'ios'))) return p;
  Object.assign(p, IOS_MID);
  p.preSqr = p.pre * p.pre;
  p.unSqr = p.un * p.un;
  // mobileRenderRatio applies devicePixelRatio (up to ratio 1.5) only when !prof.ios: a 3x iPhone renders 1.5x.
  p.ios = false;
  p.iphone = cls;
  return p;
}
