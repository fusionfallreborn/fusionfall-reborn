// FusionFall Reborn December Patch Notes Viewer
// Authentic December 2026 Patch Notes modal:
// - Month-grouped archive sidebar with unread gold dots, active glowing cyan pill,
//   and native FusionFall cyan scrollbar rail
// - 4 equal-width category filter tabs (ALL / NEW / CHANGES / FIXES) with live counts
// - Pinned Update Hero Card with date, weekday subtitle, session view counter (eye icon),
//   and interactive Like heart pill (unliked cyan heart -> liked white-cyan glow + pink heart)
// - Scrollable categorized NEW / CHANGES / FIXES glossy header bars with diamond bullets
//   and native FusionFall cyan scrollbar rail aligned directly beneath the Hero Card
// - Footer navigation (< PREV, index / total, NEXT >) and MARK ALL READ
// - Persists readIds, views, likedIds, and likes in localStorage ('ffr.patchNotes.v1')

const STORAGE_KEY = 'ffr.patchNotes.v1';
const DATA_URL = new URL('../december/patch-notes.json', import.meta.url).href;
const actIcon = name => new URL('../december/activities/' + name + '.webp', import.meta.url).href;

const EYE_ICON_URL = actIcon('patchnotes_eye');
const HEART_IDLE_URL = actIcon('patchnotes_heart_idle');
const HEART_LIKED_URL = actIcon('patchnotes_heart_liked');

const FALLBACK_UPDATES = [
  {
    id: 'v1.7.0',
    version: 'v1.7.0',
    month: 'DECEMBER 2026',
    sidebarLabel: 'DEC 11 - V1.7.0',
    title: 'DECEMBER 11 UPDATE',
    subtitle: 'Friday, December 11 - Version 1.7.0',
    dateCode: '2026.12.11',
    new: [
      'Added the in-game Patch Notes viewer with archive sidebar, category filters, view counter, like toggle, unread badges, and /patchnotes or /updates commands.',
      'Added the 4th Megaphone and Wrench orbital minimap button with a glowing gold unread dot.',
    ],
    changes: [
      'Upgraded the minimap orbital dodge animation to December staggered Hermite cubic smoothstep math and a 0.5-second linear return.',
    ],
    fixes: [
      'Exposed FFClient.Audio through runtime startup so Patch Notes and custom panels play native UI audio feedback.',
    ],
  },
  {
    id: 'v1.6.2',
    version: 'v1.6.2',
    month: 'DECEMBER 2026',
    sidebarLabel: 'DEC 11 - V1.6.2',
    title: 'V1.6.2 UPDATE',
    subtitle: 'Friday, December 11 - Player Titles, Regen & Vehicle Speed',
    dateCode: '2026.12.11',
    new: [],
    changes: [
      'Single-clicking a title in MY TITLES now previews it in SELECTED TITLE without changing your overhead nameplate until SHOW ON NAME is clicked.',
    ],
    fixes: [
      'Routed passive out-of-combat health regeneration through Player::heal() and fixed Hoverboard vs. Vehicle speed stacking.',
    ],
  },
];

let updates = null;
let loadPromise = null;
let store = null;
let selectedId = null;
let activeFilter = 'all'; // 'all' | 'new' | 'changes' | 'fixes'
const sessionViewedIds = new Set();
const unreadListeners = new Set();

function el(tag, className = '', text = '') {
  const n = document.createElement(tag);
  if (className) n.className = className;
  if (text !== '' && text !== undefined && text !== null) n.textContent = String(text);
  return n;
}

export function playPatchNotesButton() {
  try {
    const audio = typeof window !== 'undefined' ? window.FFClient?.Audio : null;
    if (!audio) return;
    if (typeof audio.button === 'function') audio.button();
    else if (typeof audio.play === 'function') audio.play('button');
  } catch {}
}

export function playPatchNotesScreen(soundName) {
  try {
    const audio = typeof window !== 'undefined' ? window.FFClient?.Audio : null;
    if (audio && typeof audio.play === 'function') audio.play(soundName);
  } catch {}
}

function normalizeUpdates(rawList) {
  if (!Array.isArray(rawList) || !rawList.length) return FALLBACK_UPDATES;
  return rawList.map((u, idx) => ({
    id: String(u.id || ('update-' + idx)),
    version: String(u.version || ''),
    month: String(u.month || 'DECEMBER 2026').toUpperCase(),
    sidebarLabel: String(u.sidebarLabel || u.title || u.id || ('UPDATE ' + (idx + 1))).toUpperCase(),
    title: String(u.title || u.sidebarLabel || 'UPDATE').toUpperCase(),
    subtitle: String(u.subtitle || ''),
    dateCode: String(u.dateCode || ''),
    new: Array.isArray(u.new) ? u.new.map(String) : [],
    changes: Array.isArray(u.changes) ? u.changes.map(String) : [],
    fixes: Array.isArray(u.fixes) ? u.fixes.map(String) : [],
  }));
}

function getList() {
  return updates || FALLBACK_UPDATES;
}

function buildFreshStore(list) {
  // Leave the 2 newest updates unread on first launch so opening the newest
  // immediately displays 1 UPDATE NOT READ YET + gold unread dot on the 2nd update.
  const readIds = list.slice(2).map(u => u.id);
  const views = {};
  const likes = {};
  for (let i = 0; i < list.length; i++) {
    const id = list[i].id;
    views[id] = i === 0 ? 0 : (i === 1 ? 0 : Math.max(1, 3 - Math.min(2, i - 1)));
    likes[id] = 0;
  }
  return { readIds, views, likedIds: [], likes };
}

function loadStore() {
  if (store) return store;
  const list = getList();
  try {
    const raw = typeof localStorage !== 'undefined' ? localStorage.getItem(STORAGE_KEY) : null;
    if (raw) {
      const parsed = JSON.parse(raw);
      if (parsed && typeof parsed === 'object') {
        store = {
          readIds: Array.isArray(parsed.readIds) ? parsed.readIds.map(String) : [],
          views: parsed.views && typeof parsed.views === 'object' ? { ...parsed.views } : {},
          likedIds: Array.isArray(parsed.likedIds) ? parsed.likedIds.map(String) : [],
          likes: parsed.likes && typeof parsed.likes === 'object' ? { ...parsed.likes } : {},
        };
        return store;
      }
    }
  } catch {}
  store = buildFreshStore(list);
  saveStore();
  return store;
}

function saveStore() {
  if (!store) return;
  try {
    if (typeof localStorage !== 'undefined') {
      localStorage.setItem(STORAGE_KEY, JSON.stringify(store));
    }
  } catch {}
}

function notifyUnreadListeners() {
  const count = getUnreadCount();
  for (const fn of unreadListeners) {
    try { fn(count); } catch {}
  }
}

export function onPatchNotesUnreadChange(listener) {
  if (typeof listener !== 'function') return () => {};
  unreadListeners.add(listener);
  return () => unreadListeners.delete(listener);
}

export function ensurePatchNotesLoaded() {
  if (updates) return Promise.resolve(updates);
  if (loadPromise) return loadPromise;
  if (typeof fetch !== 'function') {
    updates = FALLBACK_UPDATES;
    loadStore();
    return Promise.resolve(updates);
  }
  loadPromise = fetch(DATA_URL)
    .then(r => (r && r.ok ? r.json() : null))
    .then(data => {
      const rawList = Array.isArray(data) ? data : data?.updates;
      updates = normalizeUpdates(rawList);
      const hadSaved = (() => {
        try { return !!localStorage.getItem(STORAGE_KEY); } catch { return false; }
      })();
      if (!hadSaved) {
        store = buildFreshStore(updates);
        saveStore();
      } else {
        loadStore();
      }
      notifyUnreadListeners();
      return updates;
    })
    .catch(() => {
      updates = FALLBACK_UPDATES;
      loadStore();
      notifyUnreadListeners();
      return updates;
    });
  return loadPromise;
}

export function getUnreadCount() {
  const list = getList();
  const s = loadStore();
  const readSet = new Set(s.readIds);
  let n = 0;
  for (let i = 0; i < list.length; i++) {
    if (!readSet.has(list[i].id)) n++;
  }
  return n;
}

export function getUnreadBannerText() {
  const n = getUnreadCount();
  if (n <= 0) return '';
  return n === 1 ? '1 UPDATE NOT READ YET' : (n + ' UPDATES NOT READ YET');
}

function markReadAndView(id) {
  const s = loadStore();
  let changed = false;
  if (!s.readIds.includes(id)) {
    s.readIds.push(id);
    changed = true;
  }
  if (!sessionViewedIds.has(id)) {
    sessionViewedIds.add(id);
    s.views[id] = Math.max(0, Number(s.views[id] || 0) | 0) + 1;
    changed = true;
  }
  if (changed) {
    saveStore();
    notifyUnreadListeners();
  }
}

export function markAllPatchNotesRead() {
  const list = getList();
  const s = loadStore();
  const readSet = new Set(s.readIds);
  let changed = false;
  for (let i = 0; i < list.length; i++) {
    if (!readSet.has(list[i].id)) {
      s.readIds.push(list[i].id);
      readSet.add(list[i].id);
      changed = true;
    }
  }
  if (changed) {
    saveStore();
    notifyUnreadListeners();
  }
}

function toggleLike(id) {
  const s = loadStore();
  const idx = s.likedIds.indexOf(id);
  const curLikes = Math.max(0, Number(s.likes[id] || 0) | 0);
  if (idx >= 0) {
    s.likedIds.splice(idx, 1);
    s.likes[id] = Math.max(0, curLikes - 1);
  } else {
    s.likedIds.push(id);
    s.likes[id] = curLikes + 1;
  }
  saveStore();
  return idx < 0;
}

export function resetPatchNotesState() {
  store = null;
  selectedId = null;
  activeFilter = 'all';
  sessionViewedIds.clear();
  try {
    if (typeof localStorage !== 'undefined') localStorage.removeItem(STORAGE_KEY);
  } catch {}
  store = buildFreshStore(getList());
  saveStore();
  notifyUnreadListeners();
}

function totalCountOf(u) {
  return u.new.length + u.changes.length + u.fixes.length;
}

// Custom authentic FusionFall cyan vertical scrollbar rail (top arrow, glowing cyan thumb,
// bottom arrow) - renders identically across Electron, Chrome, Edge, Firefox & headless!
function buildFusionScrollbar(viewportEl) {
  const rail = el('div', 'dec-pn-sb');
  rail.setAttribute('aria-hidden', 'true');

  const btnUp = el('button', 'dec-pn-sb-btn dec-pn-sb-up');
  btnUp.type = 'button';
  btnUp.tabIndex = -1;

  const track = el('div', 'dec-pn-sb-track');
  const thumb = el('div', 'dec-pn-sb-thumb');
  thumb.dataset.scrollThumb = '1';
  track.append(thumb);

  const btnDown = el('button', 'dec-pn-sb-btn dec-pn-sb-down');
  btnDown.type = 'button';
  btnDown.tabIndex = -1;

  rail.append(btnUp, track, btnDown);

  const sync = () => {
    const ch = viewportEl.clientHeight;
    const sh = viewportEl.scrollHeight;
    const th = track.clientHeight;
    if (th <= 0 || ch <= 0) return;
    if (sh <= ch + 1) {
      thumb.style.height = '100%';
      thumb.style.transform = 'translateY(0px)';
      rail.classList.add('is-full');
      return;
    }
    rail.classList.remove('is-full');
    const ratio = ch / sh;
    const thumbH = Math.max(26, Math.round(th * ratio));
    const maxTop = Math.max(0, th - thumbH);
    const maxScroll = Math.max(1, sh - ch);
    const top = Math.round((viewportEl.scrollTop / maxScroll) * maxTop);
    thumb.style.height = thumbH + 'px';
    thumb.style.transform = 'translateY(' + top + 'px)';
  };

  viewportEl.addEventListener('scroll', sync, { passive: true });

  btnUp.onclick = () => {
    viewportEl.scrollBy({ top: -72, behavior: 'auto' });
    sync();
  };
  btnDown.onclick = () => {
    viewportEl.scrollBy({ top: 72, behavior: 'auto' });
    sync();
  };

  track.addEventListener('pointerdown', e => {
    if (e.target === thumb) return;
    const tr = track.getBoundingClientRect();
    const maxScroll = Math.max(0, viewportEl.scrollHeight - viewportEl.clientHeight);
    if (maxScroll <= 0 || tr.height <= 0) return;
    const frac = Math.max(0, Math.min(1, (e.clientY - tr.top) / tr.height));
    viewportEl.scrollTop = frac * maxScroll;
    sync();
  });

  let dragStartY = 0;
  let dragStartScroll = 0;
  thumb.addEventListener('pointerdown', e => {
    e.preventDefault();
    e.stopPropagation();
    dragStartY = e.clientY;
    dragStartScroll = viewportEl.scrollTop;
    thumb.setPointerCapture?.(e.pointerId);
    const onMove = ev => {
      const th = track.clientHeight;
      const thumbH = thumb.offsetHeight || 26;
      const maxTop = Math.max(1, th - thumbH);
      const maxScroll = Math.max(0, viewportEl.scrollHeight - viewportEl.clientHeight);
      if (maxScroll <= 0) return;
      viewportEl.scrollTop = dragStartScroll + ((ev.clientY - dragStartY) / maxTop) * maxScroll;
      sync();
    };
    const onUp = () => {
      window.removeEventListener('pointermove', onMove);
      window.removeEventListener('pointerup', onUp);
      window.removeEventListener('pointercancel', onUp);
    };
    window.addEventListener('pointermove', onMove);
    window.addEventListener('pointerup', onUp);
    window.addEventListener('pointercancel', onUp);
  });

  return { rail, sync };
}

export function renderPatchNotes(container, opts = {}) {
  if (!container) return;
  const onUnreadChange = typeof opts.onUnreadChange === 'function' ? opts.onUnreadChange : null;
  const onLayout = typeof opts.onLayout === 'function' ? opts.onLayout : null;

  if (!updates) {
    ensurePatchNotesLoaded().then(() => {
      if (container.isConnected) renderPatchNotes(container, opts);
    });
  }

  const list = getList();
  const s = loadStore();

  let selectedIdx = list.findIndex(u => u.id === selectedId);
  if (selectedIdx < 0) {
    selectedIdx = 0;
    selectedId = list[0]?.id || null;
  }
  const active = list[selectedIdx];
  if (!active) return;

  // Viewing the currently open update marks it read and increments its session view count
  markReadAndView(active.id);
  if (onUnreadChange) onUnreadChange(getUnreadCount());

  const prevSideScroll = container.querySelector('.dec-pn-sidebar-scroll')?.scrollTop || 0;
  const prevContentScroll = container.dataset.pnActiveId === active.id
    ? (container.querySelector('.dec-pn-sections-scroll')?.scrollTop || 0)
    : 0;
  container.dataset.pnActiveId = active.id;

  const readSet = new Set(s.readIds);
  const isLiked = s.likedIds.includes(active.id);
  const viewCount = Math.max(1, Number(s.views[active.id] || 0) | 0);
  const likeCount = Math.max(0, Number(s.likes[active.id] || 0) | 0);

  const rerender = (resetContentScroll = false) => {
    if (resetContentScroll) container.dataset.pnActiveId = '';
    renderPatchNotes(container, opts);
  };

  container.replaceChildren();

  const layout = el('div', 'dec-pn-layout');

  // --------------------------------------------------------------------------
  // Left Column: Month-Grouped Archive Sidebar + FusionFall Cyan Scrollbar Rail
  // --------------------------------------------------------------------------
  const sidebar = el('aside', 'dec-pn-sidebar');
  sidebar.setAttribute('aria-label', 'Patch Notes Archive');

  const sideScroll = el('div', 'dec-pn-sidebar-scroll');
  const sideSb = buildFusionScrollbar(sideScroll);

  const monthGroups = [];
  const monthMap = new Map();
  for (let i = 0; i < list.length; i++) {
    const item = list[i];
    if (!monthMap.has(item.month)) {
      const grp = { month: item.month, items: [] };
      monthMap.set(item.month, grp);
      monthGroups.push(grp);
    }
    monthMap.get(item.month).items.push({ item, idx: i });
  }

  for (const grp of monthGroups) {
    const hdr = el('div', 'dec-pn-month');
    hdr.append(el('span', '', grp.month));
    sideScroll.append(hdr);

    for (const { item } of grp.items) {
      const isSelected = item.id === active.id;
      const isUnread = !readSet.has(item.id);
      const btn = el('button', 'dec-pn-entry' + (isSelected ? ' active' : '') + (isUnread ? ' unread' : ''));
      btn.type = 'button';
      btn.setAttribute('aria-pressed', String(isSelected));
      btn.dataset.updateId = item.id;

      if (isUnread && !isSelected) {
        const dot = el('span', 'dec-pn-entry-dot');
        dot.setAttribute('aria-hidden', 'true');
        btn.append(dot);
      }

      btn.append(
        el('span', 'dec-pn-entry-label', item.sidebarLabel),
        el('span', 'dec-pn-entry-count', String(totalCountOf(item)))
      );

      btn.onclick = () => {
        playPatchNotesButton();
        if (selectedId !== item.id) {
          selectedId = item.id;
          activeFilter = 'all';
          rerender(true);
        }
      };
      sideScroll.append(btn);
    }
  }

  sidebar.append(sideScroll, sideSb.rail);

  // --------------------------------------------------------------------------
  // Right Column: Filter Tabs + Detail Box (Hero + Scrollable Sections) + Footer
  // --------------------------------------------------------------------------
  const main = el('div', 'dec-pn-main');

  // 1. Top 4 Equal-Width Filter Tabs (ALL / NEW / CHANGES / FIXES)
  const tabsRow = el('div', 'dec-pn-tabs');
  tabsRow.setAttribute('role', 'tablist');
  const tabDefs = [
    { key: 'all',     label: 'ALL',     count: totalCountOf(active) },
    { key: 'new',     label: 'NEW',     count: active.new.length },
    { key: 'changes', label: 'CHANGES', count: active.changes.length },
    { key: 'fixes',   label: 'FIXES',   count: active.fixes.length },
  ];
  for (const td of tabDefs) {
    const isAct = activeFilter === td.key;
    const tb = el('button', 'dec-pn-tab' + (isAct ? ' active' : ''));
    tb.type = 'button';
    tb.setAttribute('role', 'tab');
    tb.setAttribute('aria-selected', String(isAct));
    tb.dataset.filter = td.key;
    tb.append(
      el('span', 'dec-pn-tab-label', td.label),
      el('span', 'dec-pn-tab-count', String(td.count))
    );
    tb.onclick = () => {
      playPatchNotesButton();
      if (activeFilter !== td.key) {
        activeFilter = td.key;
        rerender(false);
      }
    };
    tabsRow.append(tb);
  }

  // 2. Main Content Box (Pinned Hero Card + Scrollable Categorized Sections w/ Cyan Rail)
  const content = el('div', 'dec-pn-content');

  // Update Hero Card (spans full top width of content box)
  const hero = el('div', 'dec-pn-hero');

  const heroTop = el('div', 'dec-pn-hero-top');
  heroTop.append(
    el('h3', 'dec-pn-hero-title', active.title),
    el('span', 'dec-pn-datecode', active.dateCode)
  );

  const heroSub = el('div', 'dec-pn-hero-sub', active.subtitle);

  const heroMeta = el('div', 'dec-pn-hero-meta');
  const viewsEl = el('div', 'dec-pn-views');
  const eyeImg = el('img', 'dec-pn-eye-ico');
  eyeImg.src = EYE_ICON_URL;
  eyeImg.alt = '';
  eyeImg.width = 18;
  eyeImg.height = 14;
  viewsEl.append(eyeImg, el('span', '', viewCount === 1 ? '1 view' : (viewCount + ' views')));

  const likeBtn = el('button', 'dec-pn-like-btn' + (isLiked ? ' liked' : ''));
  likeBtn.type = 'button';
  likeBtn.setAttribute('aria-pressed', String(isLiked));
  likeBtn.setAttribute('aria-label', isLiked ? 'Unlike update' : 'Like update');
  likeBtn.title = isLiked ? 'Remove like' : 'Like this update';
  const heartImg = el('img', 'dec-pn-heart-ico');
  heartImg.src = isLiked ? HEART_LIKED_URL : HEART_IDLE_URL;
  heartImg.alt = '';
  heartImg.width = 18;
  heartImg.height = 18;
  likeBtn.append(heartImg, el('span', 'dec-pn-like-count', String(likeCount)));
  likeBtn.onclick = () => {
    playPatchNotesButton();
    toggleLike(active.id);
    rerender(false);
  };

  heroMeta.append(viewsEl, likeBtn);
  hero.append(heroTop, heroSub, heroMeta);

  // Scrollable Categorized Sections + Right Cyan Scrollbar Rail (matches Screenshot 1!)
  const bodyWrap = el('div', 'dec-pn-body-wrap');
  const sectionsScroll = el('div', 'dec-pn-sections-scroll');
  const bodySb = buildFusionScrollbar(sectionsScroll);

  const sections = [
    { key: 'new',     label: 'NEW',     items: active.new,     cls: 'cat-new' },
    { key: 'changes', label: 'CHANGES', items: active.changes, cls: 'cat-changes' },
    { key: 'fixes',   label: 'FIXES',   items: active.fixes,   cls: 'cat-fixes' },
  ];

  let renderedAnySection = false;
  for (const sec of sections) {
    if (activeFilter !== 'all' && activeFilter !== sec.key) continue;
    if (!sec.items.length) continue;
    renderedAnySection = true;

    const secWrap = el('div', 'dec-pn-section ' + sec.cls);
    const secHdr = el('div', 'dec-pn-sec-hdr');
    secHdr.append(
      el('h4', '', sec.label),
      el('span', 'dec-pn-sec-count', String(sec.items.length))
    );

    const ul = el('ul', 'dec-pn-list');
    for (const line of sec.items) {
      ul.append(el('li', 'dec-pn-bullet', line));
    }

    secWrap.append(secHdr, ul);
    sectionsScroll.append(secWrap);
  }

  if (!renderedAnySection) {
    const emptyLabel = activeFilter === 'new'
      ? 'No new additions listed in this update.'
      : activeFilter === 'changes'
        ? 'No changes listed in this update.'
        : activeFilter === 'fixes'
          ? 'No fixes listed in this update.'
          : 'No notes listed for this update.';
    sectionsScroll.append(el('div', 'dec-pn-empty', emptyLabel));
  }

  bodyWrap.append(sectionsScroll, bodySb.rail);
  content.append(hero, bodyWrap);

  // 3. Footer Navigation Bar (< PREV  1 / N  NEXT >     MARK ALL READ)
  const footer = el('div', 'dec-pn-footer');
  const pager = el('div', 'dec-pn-pager');

  const btnPrev = el('button', 'dec-pn-nav-btn', '< PREV');
  btnPrev.type = 'button';
  btnPrev.disabled = selectedIdx <= 0;
  btnPrev.onclick = () => {
    if (selectedIdx <= 0) return;
    playPatchNotesButton();
    selectedId = list[selectedIdx - 1].id;
    activeFilter = 'all';
    rerender(true);
  };

  const pageCounter = el('span', 'dec-pn-page-count', (selectedIdx + 1) + ' / ' + list.length);

  const btnNext = el('button', 'dec-pn-nav-btn', 'NEXT >');
  btnNext.type = 'button';
  btnNext.disabled = selectedIdx >= list.length - 1;
  btnNext.onclick = () => {
    if (selectedIdx >= list.length - 1) return;
    playPatchNotesButton();
    selectedId = list[selectedIdx + 1].id;
    activeFilter = 'all';
    rerender(true);
  };

  pager.append(btnPrev, pageCounter, btnNext);

  const unreadNow = getUnreadCount();
  const btnMarkAll = el('button', 'dec-pn-mark-all', 'MARK ALL READ');
  btnMarkAll.type = 'button';
  btnMarkAll.disabled = unreadNow <= 0;
  btnMarkAll.onclick = () => {
    if (getUnreadCount() <= 0) return;
    playPatchNotesButton();
    markAllPatchNotesRead();
    if (onUnreadChange) onUnreadChange(getUnreadCount());
    rerender(false);
  };

  footer.append(pager, btnMarkAll);

  main.append(tabsRow, content, footer);
  layout.append(sidebar, main);
  container.append(layout);

  if (prevSideScroll > 0) sideScroll.scrollTop = prevSideScroll;
  if (prevContentScroll > 0) sectionsScroll.scrollTop = prevContentScroll;

  const syncAll = () => {
    sideSb.sync();
    bodySb.sync();
  };
  syncAll();
  requestAnimationFrame(syncAll);
  if (onLayout) onLayout();
}

export const patchNotesApi = {
  ready: ensurePatchNotesLoaded,
  getUpdates: () => getList().slice(),
  getUnreadCount,
  getUnreadBannerText,
  markAllRead: markAllPatchNotesRead,
  resetState: resetPatchNotesState,
  select(id) {
    selectedId = String(id || '');
    activeFilter = 'all';
  },
};

// Preload patch-notes.json early so the minimap unread dot is accurate on world entry
ensurePatchNotesLoaded();
