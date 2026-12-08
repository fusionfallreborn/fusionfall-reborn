// Portrait & landscape phone/tablet HUD readability fixes (Pt.mobile && Pt.touch only).
export const PHONE_HUD_CSS = [
  // Computress message box: positioned clear of the minimap in portrait & centered in landscape.
  '@media (orientation:portrait){html.ff-phone .nmsg{left:calc(8px * var(--ff-ui-unscale,1))!important;'
  + 'top:calc((env(safe-area-inset-top,0px) + 128px) * var(--ff-ui-unscale,1))!important;scale:1.4;transform-origin:0 0}}',
  '@media (orientation:landscape){html.ff-phone .nmsg{left:50%!important;translate:-50% 0;top:calc(4px * var(--ff-ui-unscale,1))!important;'
  + 'scale:1.25;transform-origin:50% 0}}',
  // Creation name errors & world notices: readable scaling on phone screens.
  'html.ff-phone .ff-msg-panel{scale:1.25}',
].join('');

export function mobileHud(platform, env = globalThis) {
  const doc = env.document;
  if (!platform || !platform.mobile || !platform.touch || !doc || !doc.documentElement) return false;
  if (doc.getElementById('ff-mobile-b132')) return false;
  doc.documentElement.classList.add('ff-phone');
  const style = doc.createElement('style');
  style.id = 'ff-mobile-b132';
  style.textContent = PHONE_HUD_CSS;
  (doc.head || doc.documentElement).appendChild(style);
  return true;
}
