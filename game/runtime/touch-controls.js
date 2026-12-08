// Presentation and lifecycle for the captured client's native touch inputs.
const mounts = new WeakMap();

export function touchCameraFollow(root, mouse, dt) {
  const state = mounts.get(root), step = Math.min(Math.max(dt || 0, 0), .1);
  const flying = false;
  if (state && !state.blocked && (state.cameraX || state.cameraY)) {
    mouse.dx += state.cameraX * 120 * step;
    mouse.dy += state.cameraY * 120 * step;
  }
  const heading = state?.input.stickHeading?.();
  if (state?.followCamera && !state.blocked && !flying && Number.isFinite(heading) && !mouse.dx && !mouse.dy && !mouse.wheel)
    mouse.dx = heading * 45 * step;
  return mouse;
}

export function bindTouchAction(button, action, input) {
  let pointer = null;
  const release = () => {
    if (action.kind === 'hold') input.hold(action.action, false);
    pointer = null;
    button.classList.remove('tp-on');
  };
  button.ffTouchRelease = release;
  button.setAttribute('role', 'button');
  button.setAttribute('aria-label', action.label);
  button.addEventListener('pointerdown', event => {
    if (pointer !== null || event.button !== 0 || button.getAttribute('aria-disabled') === 'true') return;
    event.preventDefault();
    event.stopPropagation();
    pointer = event.pointerId;
    button.setPointerCapture(pointer);
    button.classList.add('tp-on');
    if (action.kind === 'hold') {
      input.hold(action.action, true);
      input.press(action.action);
    } else if (action.kind === 'press') input.press(action.action);
    else input.tap(action.action ? input.binding(action.action, 0) || input.binding(action.action, 1) : action.code);
  });
  for (const name of ['pointerup', 'pointercancel', 'lostpointercapture']) {
    button.addEventListener(name, event => {
      if (event.pointerId === pointer) {
        release();
        if (name !== 'pointerup' && action.kind === 'hold') input.consumePressed(action.action);
      }
    });
  }
  button.addEventListener('contextmenu', event => event.preventDefault());
}

export function mountTouchHud(root, hud, input, resetStick) {
  hud.classList.add('hud-touch');
  const listeners = new AbortController(), options = {signal: listeners.signal};
  let itemsButton, chatButton, followButton, menuButton, camera;
  let chatOpen = false, drawerOpen = false, landscape = false;
  let resetCamera = () => {};
  let followCamera = true;
  try { followCamera = window.localStorage?.getItem('ff-touch-camera-follow') !== 'off'; } catch {}
  const paintMenu = () => {
    if (!menuButton) return;
    const itemsOpen = hud.classList.contains('hud-items');
    menuButton.textContent = chatOpen ? 'HIDE CHAT' : itemsOpen ? 'HIDE ITEMS' : drawerOpen ? 'CLOSE' : 'MENU';
    menuButton.setAttribute('aria-expanded', String(drawerOpen || itemsOpen));
    menuButton.setAttribute('aria-label', chatOpen ? 'Hide chat' : itemsOpen ? 'Hide quick items' : drawerOpen ? 'Close utility menu' : 'Open utility menu');
  };
  const setDrawerOpen = open => {
    drawerOpen = !!open;
    root.classList.toggle('tp-drawer', drawerOpen);
    if (drawerOpen) { closeItems(); resetCamera(); }
    if (camera) camera.hidden = drawerOpen || chatOpen || !landscape || !!mounts.get(root)?.blocked;
    paintMenu();
  };
  const setChatOpen = open => {
    chatOpen = !!open;
    hud.classList.toggle('hud-chat-open', chatOpen);
    chatButton?.setAttribute('aria-expanded', String(chatOpen));
    if (chatOpen) { closeItems(); setDrawerOpen(false); resetCamera(); }
    if (camera) camera.hidden = chatOpen || drawerOpen || !landscape || !!mounts.get(root)?.blocked;
    paintMenu();
    if (!chatOpen) {
      const inputElement = document.querySelector?.('.hud .chat-input');
      if (inputElement && document.activeElement === inputElement) {
        const EventType = window.KeyboardEvent;
        EventType && inputElement.dispatchEvent(new EventType('keydown', {key: 'Escape', code: 'Escape', bubbles: true}));
        inputElement.blur?.();
      }
    }
  };
  const closeItems = () => {
    if (hud.classList.contains('hud-items')) hud.classList.remove('hud-items');
    itemsButton?.setAttribute('aria-expanded', 'false');
    paintMenu();
  };
  const reset = () => {
    root.querySelectorAll('.tp-btn').forEach(button => button.ffTouchRelease?.());
    input.consumePressed('attack');
    input.consumePressed('jump');
    resetCamera();
    resetStick();
    input.setVirtualAxes(0, 0);
  };
  const fit = () => {
    const viewport = window.visualViewport;
    const scale = parseFloat(getComputedStyle(document.documentElement).getPropertyValue('--ff-ui-scale')) || 1;
    root.style.left = (viewport?.offsetLeft || 0) / scale + 'px';
    root.style.top = (viewport?.offsetTop || 0) / scale + 'px';
    const width = viewport?.width || window.innerWidth, height = viewport?.height || window.innerHeight;
    root.style.width = width + 'px';
    root.style.height = height + 'px';
    tools.style.maxHeight = `calc(${Math.max(44, height - 124)}px - env(safe-area-inset-bottom))`;
    landscape = width > height;
    tools.style.gridTemplateColumns = landscape && width >= 430 ? 'repeat(4,88px)' : landscape && width >= 330 ? 'repeat(3,88px)' : '';
    const state = mounts.get(root);
    if (state) state.landscape = landscape;
    if (camera) {
      const size = Math.min(width, height) >= 600 ? 88 : 64;
      camera.style.width = camera.style.height = size + 'px';
      camera.style.bottom = (size === 88 ? 42 : 28) + 'px';
      camera.hidden = !landscape || drawerOpen || chatOpen || !!mounts.get(root)?.blocked;
    }
    reset();
  };
  const tools = document.createElement('div');
  tools.className = 'tp-tools';
  tools.style.overflowY = 'auto';
  tools.style.overscrollBehavior = 'contain';
  tools.style.webkitOverflowScrolling = 'touch';
  for (const [action, label] of [['inventory', 'BAG'], ['journal', 'MISSIONS'], ['worldMap', 'MAP'], [null, 'SETTINGS'], [null, 'BACK']]) {
    const button = document.createElement('div');
    button.className = 'tp-btn tp-' + (action || (label === 'SETTINGS' ? 'settings' : 'back'));
    button.textContent = label;
    // O19-24: an overlay dialog outside the game HUD (a modal overlay) owns BACK while it is open; the native
    // Escape would otherwise reach the world (and its exit prompt) behind it.
    if (label === 'BACK') button.addEventListener('pointerdown', event => {
      const overlay = document.querySelector?.('body > [role="dialog"][aria-modal="true"]:not([hidden])');
      const KeyEvent = window.KeyboardEvent || globalThis.KeyboardEvent;
      if (!overlay || !KeyEvent || event.button !== 0) return;
      event.preventDefault();
      event.stopImmediatePropagation();
      overlay.dispatchEvent(new KeyEvent('keydown', {key: 'Escape', code: 'Escape', bubbles: true}));
    }, {capture: true});
    button.addEventListener('pointerdown', () => { reset(); closeItems(); setDrawerOpen(false); });
    bindTouchAction(button, {kind: 'tap', action, code: label === 'SETTINGS' ? 'Enter' : 'Escape', label: action === 'inventory' ? 'Inventory' : label}, input);
    tools.append(button);
  }
  root.append(tools);
  menuButton = root.querySelector('.tp-menu');
  if (menuButton) {
    root.append(menuButton);
    menuButton.addEventListener('pointerdown', event => {
      if (event.button !== 0) return;
      event.preventDefault();
      event.stopImmediatePropagation();
      if (chatOpen) setChatOpen(false);
      else if (hud.classList.contains('hud-items')) closeItems();
      else setDrawerOpen(!drawerOpen);
    }, {capture: true, signal: listeners.signal});
  }
  for (const name of ['.tp-wpn', '.tp-veh']) {
    const button = root.querySelector(name);
    if (button) {
      button.addEventListener('pointerdown', () => setDrawerOpen(false));
      tools.append(button);
    }
  }
  paintMenu();
  itemsButton = document.createElement('button');
  itemsButton.type = 'button';
  itemsButton.className = 'tp-btn tp-items';
  itemsButton.textContent = 'ITEMS';
  itemsButton.setAttribute('aria-label', 'Quick items');
  itemsButton.setAttribute('aria-expanded', 'false');
  itemsButton.addEventListener('pointerdown', event => {
    if (event.button !== 0 || mounts.get(root)?.blocked) return;
    event.preventDefault();
    event.stopPropagation();
    const open = !hud.classList.contains('hud-items');
    hud.classList.toggle('hud-items', open);
    itemsButton.setAttribute('aria-expanded', String(open));
    setDrawerOpen(false);
  });
  tools.append(itemsButton);
  chatButton = document.createElement('button');
  chatButton.type = 'button';
  chatButton.className = 'tp-btn tp-chat';
  chatButton.textContent = 'CHAT';
  chatButton.setAttribute('aria-label', 'Show chat');
  chatButton.addEventListener('pointerdown', event => {
    if (event.button !== 0) return;
    event.preventDefault();
    event.stopPropagation();
    setChatOpen(true);
  });
  tools.append(chatButton);
  setChatOpen(false);
  followButton = document.createElement('button');
  followButton.type = 'button';
  followButton.className = 'tp-btn tp-follow';
  const paintFollow = () => {
    followButton.textContent = followCamera ? 'CAM: ON' : 'CAM: OFF';
    followButton.setAttribute('aria-pressed', String(followCamera));
    followButton.setAttribute('aria-label', 'Camera follows movement direction');
  };
  followButton.addEventListener('pointerdown', event => {
    if (event.button !== 0) return;
    event.preventDefault();
    event.stopPropagation();
    followCamera = !followCamera;
    const state = mounts.get(root);
    if (state) state.followCamera = followCamera;
    try { window.localStorage?.setItem('ff-touch-camera-follow', followCamera ? 'on' : 'off'); } catch {}
    paintFollow();
  });
  tools.append(followButton);
  paintFollow();
  root.querySelector('.tp-stick').setAttribute('aria-label', 'Movement joystick');
  camera = document.createElement('div');
  camera.className = 'tp-camera';
  camera.setAttribute('role', 'group');
  camera.setAttribute('aria-label', 'Camera joystick');
  Object.assign(camera.style, {
    position: 'absolute', right: 'calc(max(16px, env(safe-area-inset-right)) + 154px)',
    minWidth: '44px', minHeight: '44px', border: '1px solid #66d9e080', borderRadius: '50%',
    background: '#07344780', boxSizing: 'border-box', touchAction: 'none', pointerEvents: 'auto'
  });
  const cameraKnob = document.createElement('div');
  Object.assign(cameraKnob.style, {
    position: 'absolute', left: '30%', top: '30%', width: '40%', height: '40%', borderRadius: '50%',
    border: '1px solid #b6ffedaa', background: '#1681a0b3', pointerEvents: 'none'
  });
  camera.append(cameraKnob);
  let cameraPointer = null;
  const moveCamera = event => {
    const state = mounts.get(root), rect = camera.getBoundingClientRect();
    if (!state || state.blocked || !rect.width) return;
    let x = (event.clientX - rect.left) * 2 / rect.width - 1;
    let y = (event.clientY - rect.top) * 2 / rect.height - 1;
    const length = Math.hypot(x, y);
    if (length > 1) { x /= length; y /= length; }
    state.cameraX = Math.abs(x) < .12 ? 0 : x;
    state.cameraY = Math.abs(y) < .12 ? 0 : y;
    cameraKnob.style.transform = `translate(${state.cameraX * 70}%,${state.cameraY * 70}%)`;
  };
  resetCamera = () => {
    cameraPointer = null;
    const state = mounts.get(root);
    if (state) state.cameraX = state.cameraY = 0;
    cameraKnob.style.transform = '';
  };
  camera.addEventListener('pointerdown', event => {
    const state = mounts.get(root);
    if (cameraPointer !== null || event.button !== 0 || camera.hidden || state?.blocked) return;
    event.preventDefault();event.stopPropagation();cameraPointer = event.pointerId;camera.setPointerCapture(cameraPointer);moveCamera(event);
  }, options);
  camera.addEventListener('pointermove', event => { if (event.pointerId === cameraPointer) { event.preventDefault();moveCamera(event); } }, options);
  for (const name of ['pointerup', 'pointercancel', 'lostpointercapture'])
    camera.addEventListener(name, event => { if (event.pointerId === cameraPointer) resetCamera(); }, options);
  camera.addEventListener('contextmenu', event => event.preventDefault(), options);
  root.append(camera);
  const hint = document.createElement('div');
  hint.className = 'tp-hint';
  hint.textContent = 'Drag the world to look · Pinch to zoom';
  const saber = document.createElement('button');
  saber.type = 'button';
  saber.className = 'tp-btn tp-saber';
  saber.textContent = 'SABER';
  saber.hidden = true;
  saber.setAttribute('aria-label', 'Toggle Weapon'); saber.hidden = true;
  saber.addEventListener('pointerdown', event => {
    const state = mounts.get(root);
    if (event.button !== 0 || state?.blocked || saber.hidden) return;
    event.preventDefault();
    event.stopPropagation();
    
    setDrawerOpen(false);
  });
  tools.append(saber);
  // Weapon Boosts toggle (desktop/web key B since 10/13) had no touch control; it taps the same binding.
  const boost = document.createElement('div');
  boost.className = 'tp-btn tp-boost';
  boost.textContent = 'BOOST: ON';
  boost.addEventListener('pointerdown', () => setDrawerOpen(false));
  bindTouchAction(boost, {kind: 'tap', action: 'wpnBoost', label: 'Toggle Weapon Boosts'}, input);
  tools.append(boost);
  // Nano Boost (recharge the active Nano with a Nano Potion) was keyboard-only as well.
  const charge = document.createElement('div');
  charge.className = 'tp-btn tp-nanoBoost';
  charge.textContent = 'NANO POTION';
  charge.addEventListener('pointerdown', () => setDrawerOpen(false));
  bindTouchAction(charge, {kind: 'tap', action: 'nanoBoost', label: 'Use a Nano Potion on the active Nano'}, input);
  tools.append(charge);
  root.append(hint);
  // Server refusals (full bag, crate, potion cooldown, guide shop, barber) arrive as chat "System:" lines, and the
  // touch HUD keeps chat hidden until CHAT is tapped, so they are also shown here for a few seconds.
  const notice = document.createElement('div');
  notice.className = 'tp-notice';
  notice.setAttribute('role', 'status');
  notice.setAttribute('aria-live', 'polite');
  notice.hidden = true;
  root.append(notice);
  let noticeTimer = 0;
  const showNotice = text => {
    notice.textContent = text;
    notice.hidden = false;
    clearTimeout(noticeTimer);
    noticeTimer = setTimeout(() => { notice.hidden = true; }, 5000);
  };
  listeners.signal.addEventListener?.('abort', () => clearTimeout(noticeTimer));
  window.addEventListener('blur', reset, options);
  window.addEventListener('resize', fit, options);
  window.addEventListener('orientationchange', fit, options);
  window.visualViewport?.addEventListener('resize', fit, options);
  window.visualViewport?.addEventListener('scroll', fit, options);
  document.addEventListener('fullscreenchange', fit, options);
  document.addEventListener('webkitfullscreenchange', fit, options);
  document.addEventListener('visibilitychange', reset, options);
  document.addEventListener('webglcontextlost', reset, {...options, capture: true});
  const observer = new MutationObserver(() => {
    if (hud.classList.contains('hud-hidden') || hud.classList.contains('hud-entering') || hud.classList.contains('hud-menu')) {
      reset();
      closeItems();
      setDrawerOpen(false);
    }
  });
  observer.observe(hud, {attributes: true, attributeFilter: ['class']});
  const menus = ['inventory', 'journal', 'worldMap'].map(name => ({name, button: root.querySelector('.tp-' + name), disabled: null}));
  mounts.set(root, {reset, closeItems, closeChat: () => setChatOpen(false), closeDrawer: () => setDrawerOpen(false), listeners, observer, hud, menus, saber, boost, camera, showNotice, cameraX: 0, cameraY: 0, landscape: false, blocked: false, followCamera, input});
  fit();
}

export function syncTouchHud(root, world) {
  const state = mounts.get(root);
  if (!state) return;
  state.world = world;
  const chat = world.chat;
  if (chat?.addChatString && state.noticeChat !== chat) {
    state.restoreChat?.();
    const add = chat.addChatString, own = Object.hasOwn(chat, 'addChatString');
    state.noticeChat = chat;
    state.restoreChat = () => { if (own) chat.addChatString = add; else delete chat.addChatString; };
    chat.addChatString = function (type, text) {
      if (type === 1 && typeof text === 'string' && text.startsWith('System: ') && !state.hud.classList.contains('hud-chat-open')) state.showNotice(text.slice(8));
      return add.apply(this, arguments);
    };
  }
  state.saber.hidden = true;
  const boostLabel = world.character?.nanos?.boostOff ? 'BOOST: OFF' : 'BOOST: ON';
  if (state.boost.textContent !== boostLabel) state.boost.textContent = boostLabel;
  root.classList.toggle('tp-nano', (world.character?.nanos?.active ?? -1) >= 0);
  const flying = false;
  root.classList.toggle('tp-flight', flying);
  if (state.camera) state.camera.style.right = `calc(max(16px, env(safe-area-inset-right)) + ${flying ? 256 : 154}px)`;
  const blocked = !!(world.menuMode || world.modeOpen || world.dead || world.netMoveOff && !flying);
  if (blocked !== state.blocked) {
    state.blocked = blocked;
    root.classList.toggle('tp-panel', blocked);
    state.camera.hidden = blocked || !state.landscape;
    if (blocked) {
      state.reset();
      state.closeItems();
      state.closeDrawer();
    }
  }
  for (const menu of state.menus) {
    const {name, button} = menu;
    const disabled = world[name]?.ready === false;
    if (menu.disabled !== disabled) {
      menu.disabled = disabled;
      button.setAttribute('aria-disabled', String(disabled));
      button.title = disabled ? 'Loading menu artwork…' : '';
    }
  }
}

export function unmountTouchHud(root) {
  const state = mounts.get(root);
  if (!state) return;
  state.reset();
  state.closeItems();
  state.closeChat();
  state.closeDrawer();
  state.listeners.abort();
  state.observer.disconnect();
  state.restoreChat?.();
  state.hud.classList.remove('hud-touch');
  mounts.delete(root);
}
