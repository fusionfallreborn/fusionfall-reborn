// Classic FusionFall / Retrobution '~' (Backquote) Skip Tutorial & Skip Future UI.
// Renders with the bundled native FFRGui/Main/systemDialogBox.png 9-slice, warning badge,
// glossy 9-slice buttons, Jefferies/ChaletBook fonts, and authentic UI sound effects.

const OP_REQ_SKIP_FUTURE = 0x130002B1; // 318767793 (Client -> Shard)
const OP_REP_SKIP_FUTURE = 0x310002B1; // 822084273 (Shard -> Client)

const GUI_BASE = 'FFRGui/Main/';
const TEX_SHADE = GUI_BASE + 'back.png';
const TEX_BOX = GUI_BASE + 'systemDialogBox.png';
const TEX_EQUIP = GUI_BASE + 'equipbox.png';
const TEX_WARN = GUI_BASE + 'messicon_warning.png';
const TEX_BTN = GUI_BASE + 'ff-button-normal.png';
const TEX_BTN_HOVER = GUI_BASE + 'ff-button-hover.png';
const TEX_CANCEL = GUI_BASE + 'CancelNormal.png';
const ALL_TEX = [TEX_SHADE, TEX_BOX, TEX_EQUIP, TEX_WARN, TEX_BTN, TEX_BTN_HOVER, TEX_CANCEL];

const FUTURE_LEVEL = 4;
const FUTURE_NANOS = 4; // Buttercup (1), Numbuh Two (2), Eddy (3), Eduardo (4)

const state = {
  deps: null,
  installed: false,
  dialog: null, // { shade, panel, close, busy }
  pendingSkipUid: null,
  hintEl: null,
  hintTimer: 0,
  tuneWatch: 0,
  promptedPastUid: null,
  texReady: false,
  texPromise: null,
};

function playSfx(name) {
  try {
    state.deps?.Audio?.play?.(name);
  } catch (_) {}
}

function ensureTextures() {
  if (state.texReady) return Promise.resolve(true);
  if (state.texPromise) return state.texPromise;
  const F = state.deps?.Textures || window.FFClient?.Textures;
  if (!F || typeof F.load !== 'function') return Promise.resolve(false);
  state.texPromise = F.load(ALL_TEX)
    .then(() => { state.texReady = true; return true; })
    .catch(() => false);
  return state.texPromise;
}

function texUrl(path) {
  try {
    const F = state.deps?.Textures || window.FFClient?.Textures;
    if (!F || typeof F.url !== 'function') return '';
    return F.url(path) || '';
  } catch (_) {
    return '';
  }
}

function isTypingTarget(el) {
  if (!el) return false;
  const tag = (el.tagName || '').toUpperCase();
  return tag === 'INPUT' || tag === 'TEXTAREA' || tag === 'SELECT' || !!el.isContentEditable;
}

function hasOtherModalOpen() {
  if (document.querySelector('dialog[open]')) return true;
  const panels = document.querySelectorAll('.ff-msg-panel, .nmsg-dlg');
  for (const p of panels) {
    if (p.classList.contains('ff-skip-panel')) continue;
    const cs = window.getComputedStyle(p);
    if (cs.display !== 'none' && cs.visibility !== 'hidden') return true;
  }
  const w = getWorld();
  if (w?.nanoFree?.active || w?.nanoCreate?.active) return true;
  const nfr = document.querySelector('.nfr-banner');
  if (nfr) {
    const cs = window.getComputedStyle(nfr);
    if (cs.display !== 'none' && cs.visibility !== 'hidden' && nfr.getBoundingClientRect().height > 0) return true;
  }
  return false;
}

function getWorld() {
  return state.deps?.FFClient?.world || window.FFClient?.world || null;
}

function getShip() {
  const s = state.deps?.FFClient?.ship || window.FFClient?.ship || null;
  if (!s || s.dead || s.bEndFlag) return null;
  if (!s.root || !s.root.isConnected) return null;
  return s;
}

function isTutorialWorld(w) {
  return !!(w && w.tutorial && w.tutorial.bTutorial && !w.tutorial.exiting && !w.tutorial.dead);
}

function isEligibleFuture(ch) {
  if (!ch) return false;
  if ((ch.payzoneFlag | 0) !== 0) return false;
  const guide = (ch.guide ?? ch.mentor ?? 0) | 0;
  if (guide >= 1 && guide <= 4) return false;
  if ((ch.level | 0) > FUTURE_LEVEL) return false;
  return true;
}

function countOwnedFutureNanos(ch) {
  const bank = ch?.nanos?.bank;
  if (!bank) return { owned: 0, untuned: 0, hasNano4: false };
  let owned = 0;
  let untuned = 0;
  let hasNano4 = false;
  for (let id = 1; id <= FUTURE_NANOS; id++) {
    const entry = bank[id];
    if (entry && (entry.id | 0) === id) {
      owned++;
      if ((entry.skill | 0) === 0) untuned++;
      if (id === 4) hasNano4 = true;
    }
  }
  return { owned, untuned, hasNano4 };
}

function isReadyForTimeLab(ch) {
  if (!isEligibleFuture(ch)) return false;
  const { owned, hasNano4 } = countOwnedFutureNanos(ch);
  return (ch.level | 0) >= FUTURE_LEVEL && owned >= FUTURE_NANOS && hasNano4;
}

function isSkipKey(e) {
  return e.code === 'Backquote' || e.key === '~' || e.key === '`';
}

function setGlobalOpenFlag(open) {
  window.__ffSkipDialogOpen = !!open;
}

export function isSkipDialogOpen() {
  return !!state.dialog;
}

export function closeSkipDialog(silent = false) {
  const cur = state.dialog;
  if (!cur) return;
  if (cur.busy) return;
  state.dialog = null;
  setGlobalOpenFlag(false);
  if (!silent) playSfx('No_Button');
  try { cur.shade.remove(); } catch (_) {}
  try { cur.panel.remove(); } catch (_) {}
  if (cur.world && cur.prevModeOpen !== undefined) {
    cur.world.modeOpen = cur.prevModeOpen;
  }
  updateHintVisibility();
}

function forceRemoveDialog() {
  const cur = state.dialog;
  if (!cur) return;
  state.dialog = null;
  setGlobalOpenFlag(false);
  try { cur.shade.remove(); } catch (_) {}
  try { cur.panel.remove(); } catch (_) {}
  if (cur.world && cur.prevModeOpen !== undefined) {
    cur.world.modeOpen = cur.prevModeOpen;
  }
  updateHintVisibility();
}

function makeNativeButton(label, variant, onClick) {
  const btn = document.createElement('button');
  btn.type = 'button';
  btn.className = `ff-skip-btn ff-skip-btn-${variant}`;

  const art = document.createElement('span');
  art.className = 'ff-skip-btn-art';
  art.setAttribute('aria-hidden', 'true');

  const txt = document.createElement('span');
  txt.className = 'ff-skip-btn-label';
  txt.textContent = label;

  btn.append(art, txt);

  const normalPath = variant === 'cancel' ? TEX_CANCEL : TEX_BTN;
  const hoverPath = variant === 'cancel' ? TEX_BTN : TEX_BTN_HOVER;
  let hovered = false;

  const paintBtn = () => {
    const slice = state.deps?.sliceBox;
    const tex = hovered ? hoverPath : normalPath;
    if (typeof slice === 'function') {
      slice(art, tex, [5, 5, 5, 5]);
      btn.classList.add('has-art');
    } else {
      const u = texUrl(tex);
      if (u) {
        art.style.borderImageSource = `url("${u}")`;
        art.style.borderImageSlice = '5 5 5 5 fill';
        art.style.borderWidth = '5px';
        btn.classList.add('has-art');
      }
    }
  };
  paintBtn();
  if (!state.texReady) {
    ensureTextures().then(() => { if (btn.isConnected) paintBtn(); });
  }

  btn.addEventListener('pointerenter', () => { hovered = true; btn.classList.add('is-hot'); paintBtn(); });
  btn.addEventListener('pointerleave', () => { hovered = false; btn.classList.remove('is-hot'); paintBtn(); });
  btn.addEventListener('focus', () => {
    if (btn.matches(':focus-visible')) {
      hovered = true;
      btn.classList.add('is-hot');
      paintBtn();
    }
  });
  btn.addEventListener('blur', () => { hovered = false; btn.classList.remove('is-hot'); paintBtn(); });

  for (const ev of ['pointerdown', 'mousedown']) {
    btn.addEventListener(ev, (e) => e.stopPropagation());
  }
  btn.addEventListener('click', (e) => {
    e.preventDefault();
    e.stopPropagation();
    onClick(btn);
  });
  return btn;
}

function showFusionDialog({ title, lead, sub, buttons, world }) {
  if (state.dialog) return false;
  const host = document.getElementById('ui') || document.body;
  try { document.exitPointerLock?.(); } catch (_) {}

  const prevModeOpen = world ? world.modeOpen : undefined;
  if (world && !isTutorialWorld(world)) {
    world.modeOpen = true;
  }

  const shade = document.createElement('div');
  shade.className = 'ff-skip-shade';
  shade.setAttribute('aria-hidden', 'true');
  shade.addEventListener('pointerdown', (e) => e.stopPropagation());
  shade.addEventListener('mousedown', (e) => e.stopPropagation());
  shade.addEventListener('click', (e) => {
    e.stopPropagation();
    closeSkipDialog(false);
  });

  const panel = document.createElement('div');
  panel.className = 'ff-skip-panel';
  panel.setAttribute('role', 'dialog');
  panel.setAttribute('aria-modal', 'true');
  panel.setAttribute('aria-label', title);
  panel.addEventListener('pointerdown', (e) => e.stopPropagation());
  panel.addEventListener('mousedown', (e) => e.stopPropagation());

  const iconSlot = document.createElement('div');
  iconSlot.className = 'ff-skip-icon';
  const iconFrame = document.createElement('img');
  iconFrame.className = 'ff-skip-icon-frame';
  iconFrame.alt = '';
  iconFrame.draggable = false;
  const iconArt = document.createElement('img');
  iconArt.className = 'ff-skip-icon-art';
  iconArt.alt = '';
  iconArt.draggable = false;
  iconSlot.append(iconFrame, iconArt);

  const body = document.createElement('div');
  body.className = 'ff-skip-body';

  const heading = document.createElement('div');
  heading.className = 'ff-skip-title';
  heading.textContent = title;

  const pLead = document.createElement('div');
  pLead.className = 'ff-skip-lead';
  pLead.textContent = lead;

  const pSub = document.createElement('div');
  pSub.className = 'ff-skip-sub';
  pSub.textContent = sub || '';
  if (!sub) pSub.style.display = 'none';

  const pStatus = document.createElement('div');
  pStatus.className = 'ff-skip-status';
  pStatus.setAttribute('role', 'status');

  body.append(heading, pLead, pSub, pStatus);

  const actions = document.createElement('div');
  actions.className = 'ff-skip-actions';
  const leftGroup = document.createElement('div');
  leftGroup.className = 'ff-skip-actions-left';
  const rightGroup = document.createElement('div');
  rightGroup.className = 'ff-skip-actions-right';

  const dialogObj = {
    shade,
    panel,
    world,
    prevModeOpen,
    busy: false,
    setBusy(flag, statusText = '', isError = false) {
      dialogObj.busy = !!flag;
      for (const b of actions.querySelectorAll('button')) b.disabled = !!flag;
      pStatus.textContent = statusText;
      pStatus.classList.toggle('is-error', !!isError);
      pStatus.style.display = statusText ? 'block' : 'none';
    },
    setStatus(statusText, isError = false) {
      pStatus.textContent = statusText;
      pStatus.classList.toggle('is-error', !!isError);
      pStatus.style.display = statusText ? 'block' : 'none';
    },
    forceClose: forceRemoveDialog,
  };

  for (const spec of buttons) {
    const btn = makeNativeButton(spec.label, spec.variant, () => spec.onClick(dialogObj));
    if (spec.title) btn.title = spec.title;
    if (spec.align === 'left') leftGroup.appendChild(btn);
    else rightGroup.appendChild(btn);
  }
  actions.append(leftGroup, rightGroup);

  const panelArt = document.createElement('div');
  panelArt.className = 'ff-skip-panel-art';
  panelArt.setAttribute('aria-hidden', 'true');

  const keyHint = document.createElement('div');
  keyHint.className = 'ff-skip-keyhint';
  keyHint.textContent = 'ESC / ~ to close';

  panel.append(panelArt, iconSlot, body, actions, keyHint);

  const paintArt = () => {
    const slice = state.deps?.sliceBox;
    if (typeof slice === 'function') {
      slice(panelArt, TEX_BOX, [40, 40, 16, 40]);
      panel.classList.add('has-art');
    } else {
      const boxU = texUrl(TEX_BOX);
      if (boxU) {
        panelArt.style.borderImageSource = `url("${boxU}")`;
        panelArt.style.borderImageSlice = '16 40 40 40 fill';
        panelArt.style.borderWidth = '16px 40px 40px 40px';
        panel.classList.add('has-art');
      }
    }
    const eqU = texUrl(TEX_EQUIP);
    const warnU = texUrl(TEX_WARN);
    if (eqU) iconFrame.src = eqU;
    if (warnU) iconArt.src = warnU;
  };
  paintArt();
  if (!state.texReady) {
    ensureTextures().then(() => { if (panel.isConnected) paintArt(); });
  }

  host.append(shade, panel);
  state.dialog = dialogObj;
  setGlobalOpenFlag(true);
  playSfx('Affirmation_Screen_Popup');
  updateHintVisibility();
  return true;
}

async function skipFromDexterShip(ship, alsoSkipFuture) {
  const deps = state.deps;
  const ch = ship?.character;
  const backend = window.FFClient?.backend?.();
  if (!ch || !backend || !deps?.Screens) return;

  ship.bEndFlag = true;
  try { ship.co?.stopAll?.(); } catch (_) {}
  try { ship.stopAllSounds?.(); } catch (_) {}
  try { deps.Audio?.stopMusic?.(); } catch (_) {}

  if (alsoSkipFuture) {
    state.pendingSkipUid = String(ch.uid);
  } else {
    state.pendingSkipUid = null;
  }

  deps.Loading?.begin?.(alsoSkipFuture ? 'Skipping to the Future (Lv 4)...' : 'Entering the world...');
  try {
    if (typeof backend.finishTutorial === 'function') {
      backend.finishTutorial(ch.uid);
    }
    ch.tutorialFlag = 1;
    const entered = await backend.enterWorld(ch.id);
    deps.State?.selectCharacter?.(ch);
    await deps.Screens.show('world', {
      character: ch,
      spawn: entered.spawn,
      session: entered.session,
    });
  } catch (err) {
    state.pendingSkipUid = null;
    console.error('[skip-tutorial] ship skip failed:', err);
    deps.Loading?.end?.();
    await deps.Screens.show('charselect');
    return;
  }
  deps.Loading?.end?.();
  if (alsoSkipFuture) {
    const w = getWorld();
    if (w) triggerPendingFutureSkip(w);
  }
}

export function openTutorialSkipPrompt(tutorial) {
  if (!tutorial || !tutorial.bTutorial || tutorial.exiting) return false;
  if (state.dialog) return true;
  if (hasOtherModalOpen()) return false;

  const baseChar = tutorial.baseCharacter || tutorial.world?.character;
  return showFusionDialog({
    title: 'SKIP TUTORIAL',
    lead: 'Are you sure you want to skip the tutorial?',
    sub: 'Skip Tutorial spawns in Future Sector V (Lv 1, Buttercup). Skip to Past jumps to Lv 4 with all 4 Future Nanos and unlocks the Time Lab.',
    world: tutorial.world,
    buttons: [
      {
        label: 'CANCEL',
        variant: 'cancel',
        align: 'left',
        onClick: () => closeSkipDialog(false),
      },
      {
        label: 'SKIP TUTORIAL',
        variant: 'primary',
        align: 'right',
        title: 'Skip the tutorial and begin in Future Sector V at Level 1 with Buttercup.',
        onClick: (dlg) => {
          playSfx('Yes_Button');
          state.pendingSkipUid = null;
          dlg.forceClose();
          tutorial.exitTutorial();
        },
      },
      {
        label: 'SKIP TO PAST',
        variant: 'accent',
        align: 'right',
        title: 'Skip both the tutorial and the Future: jump to Level 4 with Nanos 1-4 and unlock the Time Lab.',
        onClick: (dlg) => {
          playSfx('Yes_Button');
          state.pendingSkipUid = baseChar ? String(baseChar.uid) : '*';
          dlg.forceClose();
          tutorial.exitTutorial();
        },
      },
    ],
  });
}

function openDexterShipSkipPrompt(ship) {
  if (!ship || ship.dead || ship.bEndFlag || ship.scene !== 'tutorial') return false;
  if (state.dialog || hasOtherModalOpen()) return false;

  return showFusionDialog({
    title: 'SKIP TUTORIAL',
    lead: 'Skip the intro cutscene and tutorial?',
    sub: 'Skip Tutorial starts in Future Sector V (Lv 1, Buttercup). Skip to Past jumps to Lv 4 with all 4 Future Nanos and unlocks the Time Lab.',
    world: null,
    buttons: [
      {
        label: 'CANCEL',
        variant: 'cancel',
        align: 'left',
        onClick: () => closeSkipDialog(false),
      },
      {
        label: 'SKIP TUTORIAL',
        variant: 'primary',
        align: 'right',
        onClick: (dlg) => {
          playSfx('Yes_Button');
          dlg.forceClose();
          skipFromDexterShip(ship, false);
        },
      },
      {
        label: 'SKIP TO PAST',
        variant: 'accent',
        align: 'right',
        onClick: (dlg) => {
          playSfx('Yes_Button');
          dlg.forceClose();
          skipFromDexterShip(ship, true);
        },
      },
    ],
  });
}

function sendSkipFuturePacket(world, fromTutorial) {
  return new Promise(async (resolve) => {
    const session = world?.session;
    const shard = session?.shard;
    const codec = state.deps?.Codec;
    if (!session?.alive || !shard || !codec) {
      resolve({ ok: false, message: 'Server connection is not ready yet.' });
      return;
    }
    try {
      const structs = await codec.loadStructs();
      structs.SkipFutureRequest = {
        size: 4,
        fields: [{ name: 'iFlags', off: 0, size: 4, kind: 'i32' }],
      };
      structs.SkipFutureResult = {
        size: 12,
        fields: [
          { name: 'iResult', off: 0, size: 4, kind: 'i32' },
          { name: 'iLevel', off: 4, size: 4, kind: 'i32' },
          { name: 'iNanoMask', off: 8, size: 4, kind: 'i32' },
        ],
      };
    } catch (err) {
      resolve({ ok: false, message: 'Could not prepare skip request.' });
      return;
    }

    let settled = false;
    const done = (res) => {
      if (settled) return;
      settled = true;
      clearTimeout(timer);
      resolve(res);
    };

    const timer = setTimeout(() => {
      done({ ok: false, message: 'No response from the server. Try pressing ~ again.' });
    }, 10000);

    shard.on(OP_REP_SKIP_FUTURE, 'SkipFutureResult', (reply) => {
      const code = reply.iResult | 0;
      const lvl = reply.iLevel | 0;
      const mask = reply.iNanoMask | 0;
      if (code === 0) {
        if (world.character && lvl > (world.character.level | 0)) {
          world.character.level = lvl;
        }
        done({ ok: true, level: lvl, nanoMask: mask });
      } else if (code === 1) {
        done({ ok: false, message: 'This character is already past the Future zone.' });
      } else if (code === 2) {
        done({ ok: false, message: 'Skip Future is disabled in this server config (allowskipfuture=false).' });
      } else if (code === 3) {
        done({ ok: false, message: 'Finish combat, exit any lair, and stand safely in the city before skipping.' });
      } else if (code === 4) {
        done({ ok: false, message: 'Please wait a few seconds before trying again.' });
      } else {
        done({ ok: false, message: 'Could not save your progress. Try again in a moment.' });
      }
    });

    shard.send(OP_REQ_SKIP_FUTURE, 'SkipFutureRequest', { iFlags: fromTutorial ? 1 : 0 });
  });
}

function clearTuneWatcher() {
  if (state.tuneWatch) {
    clearInterval(state.tuneWatch);
    state.tuneWatch = 0;
  }
}

function watchNanoTuningThenOfferTimeLab(world) {
  clearTuneWatcher();
  const uid = String(world?.character?.uid || '');
  if (!uid || state.promptedPastUid === uid) return;

  const startedAt = Date.now();
  let ticksReady = 0;

  state.tuneWatch = window.setInterval(() => {
    const cur = getWorld();
    if (!cur || cur !== world || cur.dead || !cur.session?.alive) {
      clearTuneWatcher();
      return;
    }
    if (Date.now() - startedAt > 180000) {
      clearTuneWatcher();
      return;
    }
    const ch = cur.character;
    if (!isEligibleFuture(ch) || (cur.session.instance?.mapNum | 0) === 14) {
      clearTuneWatcher();
      return;
    }
    const { owned, untuned, hasNano4 } = countOwnedFutureNanos(ch);
    if (untuned > 0 && !cur.nanoFree?.active && !hasOtherModalOpen() && !state.dialog) {
      ticksReady++;
      if (ticksReady >= 2) {
        ticksReady = 0;
        try { cur.nanoFree?.checkNanoFreeTuning?.(); } catch (_) {}
      }
    } else if ((ch.level | 0) >= FUTURE_LEVEL && owned >= FUTURE_NANOS && hasNano4 && untuned === 0
        && !cur.nanoFree?.active && !cur.nanoCreate?.active && !hasOtherModalOpen() && !state.dialog) {
      ticksReady++;
      if (ticksReady >= 2) {
        clearTuneWatcher();
        state.promptedPastUid = uid;
        openTimeLabPrompt(cur, true);
      }
    } else {
      ticksReady = 0;
    }
  }, 500);
}

function openTimeLabPrompt(world, afterTuning = false) {
  if (!world || world.dead || !world.session?.alive) return false;
  const mapNum = world.session.instance?.mapNum | 0;
  if (mapNum === 14) {
    if (typeof state.deps?.openGuide === 'function' && state.deps?.Codec) {
      state.deps.openGuide(world, { npcNumber: 1425 }, state.deps.Codec);
      return true;
    }
    return false;
  }
  if (state.dialog || hasOtherModalOpen()) return false;

  return showFusionDialog({
    title: 'TRAVEL TO THE PAST',
    lead: afterTuning
      ? 'All 4 Future Nanos are tuned! Ready to warp to the Time Lab?'
      : 'Warp to the Time Lab now to enter the Past?',
    sub: 'Inside the Time Lab, talk to "To the Past!" (or click the Time Machine button) to pick your guide: Edd, Dexter, Mojo Jojo, or Ben.',
    world,
    buttons: [
      {
        label: 'STAY IN FUTURE',
        variant: 'cancel',
        align: 'left',
        onClick: () => closeSkipDialog(false),
      },
      {
        label: 'GO TO TIME LAB',
        variant: 'accent',
        align: 'right',
        onClick: (dlg) => {
          if (world.session?.instance?.inside) {
            playSfx('Action_Failure01');
            dlg.setStatus('Step outside this building or lair first, then press ~ or click the Time Machine button.', true);
            return;
          }
          playSfx('Yes_Button');
          dlg.forceClose();
          const ok = world.warp?.timeMachine?.();
          if (!ok) {
            world.chat?.addChatString?.(1, 'Click the Time Machine button next to your minimap when ready to warp to the Time Lab.');
          }
        },
      },
    ],
  });
}

function openFutureSkipPrompt(world) {
  if (!world || world.dead || !world.session?.alive) return false;
  const ch = world.character;
  if (!isEligibleFuture(ch)) return false;

  if (isReadyForTimeLab(ch)) {
    const { untuned } = countOwnedFutureNanos(ch);
    if (untuned > 0) {
      // Prompt to pick powers if any of Nanos 1-4 are still untuned
      const tuner = world.nanoFree || world.nanoCreate;
      if (typeof tuner?.checkNanoFreeTuning === 'function' && tuner.checkNanoFreeTuning()) {
        return true;
      }
    }
    return openTimeLabPrompt(world, false);
  }

  if (state.dialog || hasOtherModalOpen()) return false;

  return showFusionDialog({
    title: 'SKIP FUTURE ZONE',
    lead: 'Skip ahead to Level 4 with all 4 Future Nanos?',
    sub: 'Grants Buttercup, Numbuh Two, Eddy, and Eduardo (free first power pick), completes the Future Nano missions, and unlocks the Time Machine to the Past.',
    world,
    buttons: [
      {
        label: 'CANCEL',
        variant: 'cancel',
        align: 'left',
        onClick: () => closeSkipDialog(false),
      },
      {
        label: 'SKIP FUTURE',
        variant: 'accent',
        align: 'right',
        onClick: async (dlg) => {
          playSfx('Yes_Button');
          dlg.setBusy(true, 'Advancing character to Level 4...');
          const res = await sendSkipFuturePacket(world, false);
          if (!res.ok) {
            playSfx('Action_Failure01');
            dlg.setBusy(false, res.message, true);
            return;
          }
          dlg.forceClose();
          if (res.nanoMask === 0) {
            openTimeLabPrompt(world, false);
          } else {
            watchNanoTuningThenOfferTimeLab(world);
          }
        },
      },
    ],
  });
}

export function triggerPendingFutureSkip(world) {
  const pending = state.pendingSkipUid;
  if (!pending) return;
  const w = world || getWorld();
  if (!w || !w.character || isTutorialWorld(w)) return;
  if (pending !== '*' && String(w.character.uid) !== pending) return;
  state.pendingSkipUid = null;

  // Give the newly mounted World/HUD 350ms to bind Nano creation listeners before granting Nanos 2-4.
  window.setTimeout(async () => {
    const cur = getWorld();
    if (!cur || cur !== w || cur.dead || !cur.session?.alive) return;
    const res = await sendSkipFuturePacket(cur, true);
    if (!res.ok) {
      cur.chat?.addChatString?.(1, `[Skip Future] ${res.message} Press ~ anytime in Sector V to retry.`);
      return;
    }
    if (res.nanoMask === 0) {
      openTimeLabPrompt(cur, false);
    } else {
      watchNanoTuningThenOfferTimeLab(cur);
    }
  }, 350);
}

function ensureHintPill() {
  if (state.hintEl && state.hintEl.isConnected) return state.hintEl;
  const btn = document.createElement('button');
  btn.type = 'button';
  btn.className = 'ff-skip-hint';
  btn.innerHTML = 'Press <kbd>~</kbd> to skip tutorial';
  btn.style.display = 'none';
  for (const ev of ['pointerdown', 'mousedown']) {
    btn.addEventListener(ev, (e) => e.stopPropagation());
  }
  btn.addEventListener('click', (e) => {
    e.preventDefault();
    e.stopPropagation();
    const ship = getShip();
    if (ship && ship.scene === 'tutorial') {
      openDexterShipSkipPrompt(ship);
      return;
    }
    const w = getWorld();
    if (isTutorialWorld(w)) {
      openTutorialSkipPrompt(w.tutorial);
    }
  });
  document.body.appendChild(btn);
  state.hintEl = btn;
  return btn;
}

function updateHintVisibility() {
  const hint = ensureHintPill();
  if (state.dialog || hasOtherModalOpen()) {
    hint.style.display = 'none';
    return;
  }
  const ship = getShip();
  if (ship && ship.scene === 'tutorial') {
    hint.classList.add('is-ship');
    hint.style.display = '';
    return;
  }
  const w = getWorld();
  if (isTutorialWorld(w)) {
    const cinematic = !!(w.tutorial.overlay && w.tutorial.overlay.cinematic);
    hint.classList.toggle('is-ship', cinematic);
    hint.style.display = '';
    return;
  }
  hint.style.display = 'none';
}

function handleGlobalKeyDown(e) {
  if (!e || e.repeat) return;

  if (state.dialog) {
    if (e.code === 'Escape' || isSkipKey(e)) {
      e.preventDefault();
      e.stopImmediatePropagation();
      closeSkipDialog(false);
    }
    return;
  }

  if (e.ctrlKey || e.metaKey || e.altKey) return;
  if (!isSkipKey(e)) return;
  if (isTypingTarget(document.activeElement)) return;
  if (state.deps?.Input?.isTyping?.()) return;
  if (hasOtherModalOpen()) return;

  // 1. Dexter's Ship intro cutscene (scene === 'tutorial')
  const ship = getShip();
  if (ship && ship.scene === 'tutorial') {
    e.preventDefault();
    e.stopImmediatePropagation();
    openDexterShipSkipPrompt(ship);
    return;
  }

  // 2. 3D Tutorial zone
  const w = getWorld();
  if (isTutorialWorld(w)) {
    e.preventDefault();
    e.stopImmediatePropagation();
    openTutorialSkipPrompt(w.tutorial);
    return;
  }

  // 3. Future overworld (or Time Lab) before choosing a Past guide
  if (w && !w.tutorial && !w.dead && w.session?.alive && isEligibleFuture(w.character)) {
    e.preventDefault();
    e.stopImmediatePropagation();
    openFutureSkipPrompt(w);
  }
}

export function installSkipTutorial(deps) {
  state.deps = deps || state.deps;
  const ff = deps?.FFClient || (typeof window !== 'undefined' ? window.FFClient : null);
  if (deps?.Audio && ff && !ff.Audio) ff.Audio = deps.Audio;
  if (state.installed) return;
  state.installed = true;
  setGlobalOpenFlag(false);
  ensureTextures();
  window.addEventListener('keydown', handleGlobalKeyDown, true);
  state.hintTimer = window.setInterval(updateHintVisibility, 350);
  if (window.FFClient) {
    window.FFClient.skipTutorial = {
      open: () => {
        const ship = getShip();
        if (ship && ship.scene === 'tutorial') return openDexterShipSkipPrompt(ship);
        const w = getWorld();
        if (isTutorialWorld(w)) return openTutorialSkipPrompt(w.tutorial);
        if (w && !w.tutorial && !w.dead && w.session?.alive && isEligibleFuture(w.character)) {
          return openFutureSkipPrompt(w);
        }
        return false;
      },
      close: () => closeSkipDialog(false),
      isOpen: isSkipDialogOpen,
    };
  }
}
