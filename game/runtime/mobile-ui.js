// Phone/tablet touch HUD pointer-events fix (only active when Pt.mobile && Pt.touch).
// The minimap box (.mm) is taller than the round map artwork; only .mm-tap takes touches so
// empty space below the minimap passes drag-to-look and mission tracker taps through cleanly.
const PHONE_CSS = 'html.ff-phone .mm{pointer-events:none}html.ff-phone .mm>.mm-tap{pointer-events:auto}';

export function mobileUi(platform, env = globalThis) {
  const doc = env.document;
  if (!platform || !platform.mobile || !platform.touch || !doc || !doc.documentElement) return false;
  if (doc.getElementById('ff-mobile-b131')) return false;
  doc.documentElement.classList.add('ff-phone');
  const style = doc.createElement('style');
  style.id = 'ff-mobile-b131';
  style.textContent = PHONE_CSS;
  (doc.head || doc.documentElement).appendChild(style);
  return true;
}
