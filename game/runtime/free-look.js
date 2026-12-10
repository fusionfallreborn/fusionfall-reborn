// Local desktop camera adaptation. The archived client's camera remains authoritative.
let detachPrevious = () => {};

export function attachFreeLook(canvas, world, input) {
  detachPrevious();
  // Native touch drag/pinch already supplies camera deltas. A synthetic click
  // must not switch a tablet into the desktop pointer-lock adapter.
  if (navigator.maxTouchPoints > 0 && matchMedia("(any-pointer: coarse)").matches) return;
  const consume = input.consumeMouse;
  const listeners = new AbortController();
  const options = {signal: listeners.signal};
  let dx = 0, dy = 0, active = false, suspended = false, unlocking = false;
  // B170: auto = a capture without a click is waiting for the browser's answer; autoDenied = this browser refused one.
  let auto = false, autoDenied = false;
  let lastX = null, lastY = null;
  canvas.dataset.mouseLook = 'ready';
  // B170: the journal counts too. The mission reward window opens by itself at the end of a "go to" / defeat / collect
  // step (Missions.openRewardWindow, no modeOpen), and with the mouse still captured nothing in it could be clicked.
  const isPopupOpen = id => {
    const el = document.getElementById(id);
    return !!(el && !el.hidden);
  };
  const paused = () => world.menuMode || world.modeOpen || world.npcTalk?.isOpen?.() ||
    world.pcTalk?.isOpen?.() || world.journal?.isOpen?.() || !!document.querySelector('dialog[open]') ||
    isPopupOpen('dec-stats-popup') || isPopupOpen('dec-ex-popup');
  const allowed = () => input.mouseLock && canvas.isConnected && !paused() && !world.dead && !input.isTyping() &&
    !(world.tutorial && world.tutorial.cameraFrozen());
  const reset = () => { dx = dy = 0; };
  const release = (resume = false) => {
    active = false;
    auto = false;
    suspended = resume;
    lastX = lastY = null;
    canvas.dataset.mouseLook = 'released';
    if (document.pointerLockElement === canvas) {
      unlocking = true;
      document.exitPointerLock();
    }
    reset();
  };
  // A refused automatic capture goes back to waiting for a click or key (as before B170), never to the cursor fallback.
  const fallback = () => {
    if (auto) { auto = false; autoDenied = true; active = false; suspended = true; canvas.dataset.mouseLook = 'released'; reset(); }
    else if (active) canvas.dataset.mouseLook = 'free';
  };
  const capture = (event, automatic = false) => {
    if (!allowed() || active || document.pointerLockElement) return;
    suspended = false;
    active = true;
    auto = automatic;
    lastX = event.clientX ?? null; lastY = event.clientY ?? null;
    if (automatic) canvas.dataset.mouseLook = 'resuming'; else fallback();
    if (automatic && !canvas.requestPointerLock) { fallback(); return; }
    try { canvas.requestPointerLock?.()?.catch?.(fallback); }
    catch { fallback(); }
  };
  canvas.addEventListener('click', event => {
    if (event.button === 0) capture(event);
  }, options);
  // The click that closes native UI is the user gesture that may legally restore lock.
  const resume = event => queueMicrotask(() => { if (suspended) capture(event); });
  document.addEventListener('click', event => { if (event.button === 0) resume(event); }, {...options, capture: true});
  document.addEventListener('keyup', resume, options);
  document.addEventListener('mousemove', event => {
    if (active && allowed() && (document.pointerLockElement === canvas || (!auto && event.target === canvas))) {
      if (document.pointerLockElement === canvas) {
        dx += event.movementX; dy += event.movementY;
      } else if (lastX !== null) {
        dx += event.clientX - lastX; dy += event.clientY - lastY;
      }
    }
    lastX = event.clientX; lastY = event.clientY;
  }, options);
  document.addEventListener('pointerlockchange', () => {
    reset();
    if (document.pointerLockElement === canvas && active && allowed()) { auto = false; canvas.dataset.mouseLook = 'active'; }
    else if (unlocking) unlocking = false;
    else release();
  }, options);
  document.addEventListener('pointerlockerror', fallback, options);
  document.addEventListener('keydown', event => {
    if (event.key === 'Escape' && active) {
      event.preventDefault();
      event.stopPropagation();
      release();
    }
  }, {...options, capture: true});
  window.addEventListener('blur', () => release(), options);
  input.consumeMouse = function () {
    const mouse = consume.call(this);
    if (active) {
      if (allowed()) { mouse.dx = dx; mouse.dy = dy; }
      else { mouse.dx = mouse.dy = 0; release(paused() && !world.dead); }
    } else if (suspended && !autoDenied && allowed()) {
      // B170: the window that took the cursor has closed (NPC talk, a menu, the reward window): take the camera back
      // without waiting for a click, which would also hit whatever stands in front of the player. Browsers allow this
      // after the page itself released the lock; one that refuses keeps the click / key resume below.
      capture({}, true);
    }
    reset();
    return mouse;
  };
  detachPrevious = () => {
    release();
    listeners.abort();
    input.consumeMouse = consume;
  };
}
