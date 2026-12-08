// Monster Card search and filters on the web (desktop parity: FFWindowsCollection.cpp, B241).
// MY STUFF > CARDS gets the same bar as the desktop page: a search box ("Search cards...", a clear x), "N of M cards",
// and four state filters: all / unlocked / in progress / ready. A card matches when its creature's name contains the
// typed text (letter case ignored) and its state fits the filter:
//   unlocked     the card is unlocked
//   in progress  not unlocked, at least one counted defeat
//   ready        not unlocked, the defeats it needs are done
// An empty result says "No cards match". The bundle's own card list (ContentHandler) is kept: this module only decides
// which of its cards are shown and where, under a 48 px bar (96 px on phones) that stays at the top of the list while it scrolls.
// Loaded by world-time7.js (OPTIONAL_MODULES); ?cardsearch=off leaves the page as it was.
export const FILTERS = Object.freeze(['all', 'unlocked', 'in progress', 'ready']);
export const BAR_H = 48, BAR_H_PHONE = 96, MAX_TEXT = 32;   // phones: the page is drawn at about half size, so the bar is twice as tall there
export const api = {version: 1, installed: false, off: false, filter: 0, text: '', stats: {applies: 0, attaches: 0}, last: null};

// the desktop rule (FFWindows::BuildCardView)
export function cardMatches(name, kills, need, unlocked, filter, text) {
  kills |= 0; need |= 0; unlocked = !!unlocked;
  if (filter === 1 && !unlocked) return false;
  if (filter === 2 && (unlocked || kills <= 0)) return false;
  if (filter === 3 && (unlocked || kills < need)) return false;
  const needle = String(text || '').toLowerCase();
  return !needle || String(name || '').toLowerCase().includes(needle);
}
// what may be typed: printable ASCII, no leading space, at most 32 characters (as the desktop box)
export function cleanText(t) { return String(t == null ? '' : t).replace(/[^\x20-\x7e]/g, '').replace(/^ +/, '').slice(0, MAX_TEXT); }
// indexes of the cards to show, in the page's own order
export function buildView(cards, filter, text) {
  const out = [];
  for (let i = 0; i < cards.length; i++) { const c = cards[i]; if (cardMatches(c.name, c.kills, c.need, c.unlocked, filter, text)) out.push(i); }
  return out;
}

const PHONE_CHIP = [1, 1.6, 2, 1.2];
const CSS = `
.ff-cs-bar{position:absolute;left:0;top:0;height:${BAR_H}px;z-index:6;box-sizing:border-box;background:rgba(3,21,32,.94);border-radius:6px 6px 0 0;
  font-size:12px;line-height:1;color:#b6f9ff;user-select:none;-webkit-user-select:none}
.ff-cs-box{position:absolute;left:6px;top:4px;width:190px;height:20px;box-sizing:border-box;background:rgba(6,24,39,.92);border:1px solid rgba(62,100,130,.8)}
.ff-cs-box.ff-cs-focus{border-color:#b6f9ff}
.ff-cs-in{position:absolute;left:0;top:0;width:170px;height:18px;box-sizing:border-box;margin:0;padding:0 0 0 6px;border:0;outline:0;background:transparent;
  color:#dffcff;font:inherit;font-size:12px;letter-spacing:inherit;-webkit-appearance:none;appearance:none}
.ff-cs-in:focus{outline:0!important;box-shadow:none!important}
.ff-cs-in::placeholder{color:#6e93a8;opacity:1}
.ff-cs-in::-webkit-search-cancel-button{display:none}
.ff-cs-x{position:absolute;right:1px;top:1px;width:16px;height:16px;line-height:15px;text-align:center;color:#b6f9ff;cursor:pointer}
.ff-cs-x:hover{color:#fff}
.ff-cs-count{position:absolute;right:8px;top:4px;height:20px;line-height:20px;white-space:nowrap;color:#b6f9ff}
.ff-cs-f{position:absolute;top:27px;width:86px;height:18px;box-sizing:border-box;line-height:16px;text-align:center;cursor:pointer;white-space:nowrap;
  color:#fff;background:linear-gradient(#1fa0d8,#0b6aa6);border:1px solid #7fdcff;border-radius:4px;opacity:.5}
.ff-cs-f:hover{opacity:.8}
.ff-cs-f.ff-cs-on{opacity:1}
.ff-cs-none{position:absolute;left:0;top:${BAR_H + 40}px;height:17px;line-height:17px;text-align:center;color:#b6f9ff;font-size:12px;pointer-events:none;z-index:5}
/* phones (the board is drawn at about x0.54): two rows of 38 / 40 design px, 20-22 px type = 11-12 px on the glass */
html.ff-mobile .ff-cs-bar{height:${BAR_H_PHONE}px;font-size:20px}
html.ff-mobile .ff-cs-box{left:6px;top:6px;height:38px}
html.ff-mobile .ff-cs-in{height:36px;font-size:22px;padding-left:10px}
html.ff-mobile .ff-cs-x{width:34px;height:34px;line-height:32px;font-size:24px}
html.ff-mobile .ff-cs-count{top:6px;height:38px;line-height:38px;font-size:20px}
html.ff-mobile .ff-cs-f{top:50px;height:40px;line-height:38px;font-size:20px;border-radius:7px}
html.ff-mobile .ff-cs-none{top:${BAR_H_PHONE + 40}px;font-size:22px;height:30px;line-height:30px}
`;

function attach(tab, h) {
  const d = window.document, view = h.view, cards = h.cards;
  if (!view || !view.el || !cards.length) return false;
  const barW = (view.skin && view.skin.metrics && view.skin.metrics.width) || 17;
  const w = Math.max(200, (view.area && view.area.w || 400) - barW);
  const phone = !!(d.documentElement && d.documentElement.classList && d.documentElement.classList.contains('ff-mobile'));
  const barH = phone ? BAR_H_PHONE : BAR_H;
  if (!d.getElementById('ff-cs-style')) { const st = d.createElement('style'); st.id = 'ff-cs-style'; st.textContent = CSS; d.head && d.head.appendChild(st); }
  const old = view.el.querySelector('.ff-cs-bar'); old && old.remove();
  const oldNone = view.el.querySelector('.ff-cs-none'); oldNone && oldNone.remove();
  const bar = d.createElement('div'); bar.className = 'ff-cs-bar'; bar.style.width = w + 'px';
  const box = d.createElement('div'); box.className = 'ff-cs-box';
  const input = d.createElement('input'); input.className = 'ff-cs-in'; input.type = 'text'; input.placeholder = 'Search cards...';
  input.maxLength = MAX_TEXT; input.autocomplete = 'off'; input.spellcheck = false; input.setAttribute('aria-label', 'Search cards'); input.value = api.text;
  const clear = d.createElement('div'); clear.className = 'ff-cs-x'; clear.textContent = 'x'; clear.title = 'Clear';
  box.append(input, clear);
  if (phone) { box.style.width = (w - 12 - 150) + 'px'; input.style.width = (w - 12 - 150 - 38) + 'px'; }
  const count = d.createElement('div'); count.className = 'ff-cs-count';
  bar.append(box, count);
  const chips = FILTERS.map((label, k) => {
    const c = d.createElement('div'); c.className = 'ff-cs-f'; c.textContent = label;
    if (phone) {   // each chip as wide as its word needs (20 px type): all / unlocked / in progress / ready
      const unit = (w - 12 - 12) / PHONE_CHIP.reduce((x, y) => x + y, 0), before = PHONE_CHIP.slice(0, k).reduce((x, y) => x + y, 0);
      c.style.width = Math.floor(unit * PHONE_CHIP[k]) + 'px'; c.style.left = Math.round(6 + unit * before + 4 * k) + 'px';
    } else c.style.left = (6 + 90 * k) + 'px';
    c.addEventListener('pointerup', e => { e.stopPropagation(); if (e.button) return; api.filter = k; apply(true); });
    bar.appendChild(c);
    return c;
  });
  const none = d.createElement('div'); none.className = 'ff-cs-none'; none.textContent = 'No cards match'; none.style.width = w + 'px'; none.style.display = 'none';
  view.el.append(bar, none);
  // the bar keeps its own pointer and wheel events (a click on it never opens the card under it)
  for (const ev of ['pointerdown', 'pointermove', 'click', 'dblclick', 'contextmenu']) bar.addEventListener(ev, e => e.stopPropagation());
  // typing never reaches the game's hotkeys; Esc empties the box, on an empty box it leaves it; Enter leaves it, the text stays
  for (const ev of ['keydown', 'keyup', 'keypress']) input.addEventListener(ev, e => {
    e.stopPropagation();
    if (ev !== 'keydown') return;
    if (e.key === 'Escape') { e.preventDefault(); if (input.value) { input.value = ''; api.text = ''; apply(true); } else input.blur(); }
    else if (e.key === 'Enter') { e.preventDefault(); input.blur(); }
  });
  input.addEventListener('input', () => { const t = cleanText(input.value); if (t !== input.value) input.value = t; if (t !== api.text) { api.text = t; apply(true); } });
  box.addEventListener('pointerup', e => { if (e.target !== clear) { try { input.focus(); } catch (x) { /* */ } } });
  input.addEventListener('focus', () => box.classList.add('ff-cs-focus'));
  input.addEventListener('blur', () => box.classList.remove('ff-cs-focus'));
  clear.addEventListener('pointerup', e => { e.stopPropagation(); input.value = ''; api.text = ''; apply(true); });

  // every card's own place in the full list (the bundle laid them out once)
  const home = cards.map(c => ({x: c.frame.x, y: c.frame.y, camX: c.camRect ? c.camRect.x : 0, camY: c.camRect ? c.camRect.y : 0}));
  const state = {tab, h, cards, home, bar, none, input, key: '', phone};
  function place(c, slot, i) {
    const dx = home[slot].x - home[i].x, dy = home[slot].y + barH - home[i].y;
    c.frame.x = home[slot].x; c.frame.y = home[slot].y + barH;
    if (c.camRect) { c.camRect.x = home[i].camX + dx; c.camRect.y = home[i].camY + dy; }
    c.el.style.left = c.frame.x + 'px'; c.el.style.top = c.frame.y + 'px';
    if (c.el.style.display === 'none') c.el.style.display = '';
  }
  function apply(fromUser) {
    const rows = cards.map(c => ({name: c.name, kills: tab.kills(c.def.m_iCardID), need: c.def.m_iKillsRequired | 0, unlocked: tab.unlocked(c.def.m_iCardID)}));
    const shown = buildView(rows, api.filter, api.text), key = api.filter + '|' + api.text + '|' + shown.join(',');
    chips.forEach((c, k) => c.classList.toggle('ff-cs-on', k === api.filter));
    clear.style.display = api.text ? '' : 'none';
    count.textContent = shown.length + ' of ' + cards.length + ' cards';
    none.style.display = shown.length ? 'none' : '';
    api.last = {shown: shown.length, total: cards.length, filter: api.filter, text: api.text};
    if (key === state.key) return;
    state.key = key;
    const at = new Set(shown);
    for (let i = 0; i < cards.length; i++) if (!at.has(i)) { const c = cards[i]; c.el.style.display = 'none'; c.frame.y = -100000; c.hoverT = 0; }
    shown.forEach((i, slot) => place(cards[i], slot, i));
    const lastSlot = shown.length ? cards[shown[shown.length - 1]] : null;
    try { view.setContentHeight(lastSlot ? lastSlot.frame.y + lastSlot.frame.h : barH); } catch (e) { /* the view's own */ }
    if (fromUser) { try { h.resetScroll(); } catch (e) { /* */ } }
    api.stats.applies++;
  }
  state.apply = apply;
  // card states change while the page is open (a counted defeat, an unlock): the bundle's refresh, then ours
  if (!h.__ffCsRefresh) {
    const refresh = h.refresh;
    h.__ffCsRefresh = true;
    h.refresh = function () { const r = refresh.apply(this, arguments); try { const s = this.__ffCardSearch; s && s.cards === this.cards && s.apply(false); } catch (e) { console.warn('[card-search] refresh', e); } return r; };
  }
  h.__ffCardSearch = state;
  api.stats.attaches++;
  apply(false);
  return true;
}

function tick(client) {
  try {
    const w = client && client.world, inv = w && w.inventory, tab = inv && inv.cards, h = tab && tab.handler;
    if (!h || !h.built || !h.cards || !h.cards.length) return;
    const s = h.__ffCardSearch;
    if (!s || s.cards !== h.cards || !s.bar.isConnected || s.home.length !== h.cards.length) attach(tab, h);
  } catch (e) { console.warn('[card-search]', e); }
}

export function installCardSearch(client) {
  if (api.installed || typeof window === 'undefined' || !window.document) return api;
  try { api.off = /[?&]cardsearch=off\b/.test(String(window.location && window.location.search || '')); } catch (e) { /* on */ }
  api.installed = true;
  try { window.FFCardSearch = api; } catch (e) { /* */ }
  if (api.off) return api;
  api.timer = setInterval(() => tick(client || window.FFClient), 400);
  return api;
}

/* auto-install */
if (typeof window !== "undefined" && window.document) { installCardSearch(); }
