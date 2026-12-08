const launcherState = new WeakMap();
if (typeof document !== 'undefined' && !document.querySelector('link[data-touch-style]')) {
  const style = document.createElement('link');
  style.rel = 'stylesheet';
  style.href = new URL('./touch-layout.css', import.meta.url);
  style.dataset.touchStyle = '';
  document.head.append(style);
}

export function bindTouchHold(button, down, up, cancel = up) {
  let pointerId = null;
  const finish = (event, callback) => {
    if (event.pointerId !== pointerId) return;
    event.preventDefault();
    pointerId = null;
    callback();
  };
  const press = event => {
    if (pointerId !== null || button.disabled || event.button !== 0) return;
    event.preventDefault();
    pointerId = event.pointerId;
    button.setPointerCapture?.(pointerId);
    down();
  };
  const release = event => finish(event, up);
  const abort = event => finish(event, cancel);
  button.addEventListener('pointerdown', press);
  button.addEventListener('pointerup', release);
  button.addEventListener('pointercancel', abort);
  button.addEventListener('lostpointercapture', abort);
  return () => {
    if (pointerId !== null) cancel();
    button.removeEventListener('pointerdown', press);
    button.removeEventListener('pointerup', release);
    button.removeEventListener('pointercancel', abort);
    button.removeEventListener('lostpointercapture', abort);
  };
}

export function attachLauncherTouch(launcher, mobile) {
  if (!mobile || !launcher.root) return;
  launcherState.get(launcher)?.destroy();
  const state = {forward: 0, strafe: 0, fire: false};
  const root = document.createElement('div');
  root.className = 'lnc-touch';
  root.innerHTML = '<div class="lnc-touch-aim" aria-label="Cannon aim"><button data-aim="up" aria-label="Aim up">▲</button><button data-aim="left" aria-label="Aim left">◀</button><button data-aim="right" aria-label="Aim right">▶</button><button data-aim="down" aria-label="Aim down">▼</button></div><button class="lnc-touch-fire">HOLD TO FIRE</button><button class="lnc-touch-cancel">CANCEL</button>';
  launcher.root.appendChild(root);
  if (launcher.el?.tip) launcher.el.tip.textContent = 'AIM WITH ARROWS · HOLD FIRE TO SET POWER · RELEASE TO FIRE';
  const cleanups = [];
  const directions = {up:['forward',1],down:['forward',-1],left:['strafe',-1],right:['strafe',1]};
  for (const button of root.querySelectorAll('[data-aim]')) {
    const [axis, value] = directions[button.dataset.aim];
    cleanups.push(bindTouchHold(button, () => state[axis] = value, () => state[axis] === value && (state[axis] = 0)));
  }
  const fire = root.querySelector('.lnc-touch-fire');
  const reset = () => { state.forward = state.strafe = 0; state.fire = false; };
  const abort = () => { reset(); if (launcher.active) launcher.close(); };
  cleanups.push(bindTouchHold(fire, () => { launcher._held = false; state.fire = true; }, () => state.fire = false, abort));
  root.querySelector('.lnc-touch-cancel').addEventListener('pointerdown', event => {
    if (event.button !== 0) return;
    event.preventDefault();
    event.stopImmediatePropagation();
    abort();
  });
  window.addEventListener('blur', abort);
  state.destroy = () => { reset(); cleanups.forEach(cleanup => cleanup()); window.removeEventListener('blur', abort); root.remove(); };
  launcherState.set(launcher, state);
}

export function launcherTouchInput(launcher, axes, firing) {
  const state = launcherState.get(launcher);
  return state ? [{
    ...axes,
    forward: Math.max(-1, Math.min(1, (axes.forward || 0) + state.forward)),
    strafe: Math.max(-1, Math.min(1, (axes.strafe || 0) + state.strafe)),
  }, firing || state.fire] : [axes, firing];
}

export function attachTutorialSkip(tutorial, mobile) {
  if (!mobile || !tutorial?.overlay?.root) return;
  const button = document.createElement('button');
  button.type = 'button';
  button.className = 'tut-touch-skip';
  button.textContent = 'SKIP TUTORIAL';
  button.hidden = true;
  button.addEventListener('pointerdown', event => {
    if (event.button !== 0) return;
    event.preventDefault();
    event.stopImmediatePropagation();
    tutorial.handleKey('Escape');
  });
  tutorial.overlay.root.appendChild(button);
  tutorial.touchSkip = button;
}

export function updateTutorialSkip(tutorial) {
  const button = tutorial.touchSkip;
  if (!button) return;
  button.hidden = !tutorial.bTutorial || tutorial.exiting || tutorial.locks?.background || tutorial.bDelay || tutorial.isSysPopUp?.() || !tutorial.isMainGame?.() || !tutorial.isReadyForPlay?.();
  // B170 (report 10-12): the top-right corner (touch-layout.css) is the minimap on an upright phone. In portrait the
  // button sits beside MENU instead (offline.css .tp-menu: 64 px wide at left 16 px / top 60 px, in screen pixels).
  const portrait = globalThis.innerHeight > globalThis.innerWidth;
  if (button.style && button.dataset && button.dataset.portrait !== String(portrait)) {
    button.dataset.portrait = String(portrait);
    const style = button.style;
    style.right = portrait ? 'auto' : '';
    style.left = portrait ? 'calc((max(16px, env(safe-area-inset-left)) + 76px) * var(--ff-ui-unscale, 1))' : '';
    style.top = portrait ? 'calc(max(60px, calc(env(safe-area-inset-top) + 52px)) * var(--ff-ui-unscale, 1))' : '';
    style.transformOrigin = portrait ? 'top left' : '';
  }
}
