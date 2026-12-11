// B132 always connected: a dropped game socket, a background tab, an app switch or a locked phone never sends the
// player back through loading and menus.
//
// - The world, assets and character stay on screen. A small pill says "Reconnecting...".
// - The client logs in again in the background (still-open login socket, a fresh site ticket, or the remembered
//   login) with backoff, and re-enters the same character on the SAME shard Connection object, so every packet
//   handler, HUD callback and the character object stay bound (enterWorld(id, resume) in the bundle).
// - visibilitychange / pageshow / online resume at once; a socket that went silent while hidden is closed first.
// - A page that was discarded and reloaded within 5 minutes signs in and enters the last character without menus.
// - Offline (at most 5 minutes) movement continues locally; chat lines, emotes and inventory moves are queued and
//   replayed once, in order, after the re-entry; the server validates each one as usual. Combat, loot, trades,
//   vendors and NPC actions wait, with a clear notice.
// - On re-entry the client walks the server to its local position inside the server's own movement allowance.
// Security note (owner decision, B132): the remembered login is kept in localStorage on this device, never in a URL.
const KEY = 'ff.session.v1', CRED = 'ff.session.cred', WINDOW_MS = 5 * 60e3, BACKOFF = [0, 1000, 2000, 4000, 8000, 15000, 30000];
const QUEUED = ['sendChat', 'sendGroupChat', 'sendBuddyChat', 'sendMenuChat', 'sendGroupMenuChat', 'sendBuddyMenuChat',
  'sendEmoteChat', 'moveItem', 'moveItemBetween'];
const BLOCKED = /^(attack|rocketFire|grenadeFire|warheadHit|useNanoSkill|sendNpcInteraction|sendWarpUseNpc|sendTransportWarp|sendPvp|sendRegen|giveNano|nanoTune|nanoFreeTune|chargeNanoStamina|sendDot)|vendor|trade|buy|sell|chest|loot|reward|mail|bank|craft|mix|race/i;
const STEP = 4500, STEP_MS = 450, MAX_WALK = 300000; // 45 m per 0.45 s = 100 m/s, under the server's 120 m/s refill

let ctx = null;
const now = () => Date.now();
const store = {
  get(k) { try { return JSON.parse(localStorage.getItem(k) || 'null'); } catch { return null; } },
  set(k, v) { try { v == null ? localStorage.removeItem(k) : localStorage.setItem(k, JSON.stringify(v)); } catch {} },
};

export const FFSession = {
  world: null, session: null, character: null, charId: null,
  state: 'online', since: 0, tries: 0, timer: 0, busy: false, resuming: false, lastRx: now(), beat: 0,
  queue: [], seq: 0, sent: 0, events: [], pill: null, noticeAt: 0, booted: false,

  bind(fn) { ctx = fn; this._listen(); },
  c() { return ctx ? ctx() : {}; },
  log(ev, extra) {
    const e = Object.assign({ev, t: now(), offlineMs: this.since ? now() - this.since : 0}, extra || {});
    this.events.push(e); if (this.events.length > 200) this.events.splice(0, 50);
    try { console.info('[FFSession] ' + ev + ' ' + JSON.stringify(extra || {})); } catch {}
  },

  // --- credentials (owner accepted the lower security; never placed in a URL) ---
  remember(u, p) { if (u && p) store.set(CRED, {u, p: btoa(unescape(encodeURIComponent(p)))}); },
  rememberSite(u) { const c = store.get(CRED); if (!c || !c.p) store.set(CRED, {u, site: 1}); },
  cred() { const c = store.get(CRED); if (!c) return null; try { return c.p ? {u: c.u, p: decodeURIComponent(escape(atob(c.p)))} : c; } catch { return null; } },
  live() { const m = store.get(KEY); return m && !m.out && m.id != null && now() - (m.live || 0) < WINDOW_MS ? m : null; },
  mark() { const m = store.get(KEY); if (m && !m.out && this.state === 'online' && this.session && this.session.alive) { m.live = now(); store.set(KEY, m); } },
  out() { const m = store.get(KEY); m && (m.out = 1, store.set(KEY, m)); this._stop(); },

  // --- world entry (normal or resumed) ---
  entered(session, character, id, resumed) {
    this.session = session; this.character = character; this.charId = id; this.lastRx = now();
    store.set(KEY, {id, live: now(), name: character && character.name || ''});
    clearInterval(this.beat); this.beat = setInterval(() => this.mark(), 10000);
    this._wrap(session);
    if (!resumed) this.log('entered', {id});
  },
  adopt(session, playerId) {
    session.playerId = playerId; session.alive = true; session._closing = false; session.dead = false;
    return session;
  },
  // Called by enterWorld(id, resume) before the new shard socket opens: forget the dead socket and every entity the
  // server will send again, so nothing is duplicated or left as a ghost.
  reset(r) {
    const {zt} = this.c(), s = r.session || this.session, w = r.shard.ws;
    if (w) { w.onopen = w.onclose = w.onerror = w.onmessage = null; try { w.close(); } catch {} }
    r.shard.ws = null; r.shard.reader = new zt.PacketReader(() => r.shard.recvKey);
    if (!s) return;
    for (const id of [...s.npcs.keys()]) { s.npcs.delete(id); s.onNpcDel && s.onNpcDel(id); }
    for (const id of [...s.remotes.keys()]) { s.remotes.delete(id); s.roleTags && s.roleTags.delete(id); s.onRemoteDel && s.onRemoteDel(id); s.onRemoteGone && s.onRemoteGone(id); }
    for (const id of [...s.buses.keys()]) { s.buses.delete(id); s.onBusExit && s.onBusExit(id); }
  },
  closed(session) { if (session === this.session && !this.resuming) { const m = store.get(KEY); m && (m.out = 1, store.set(KEY, m)); this._stop(); } },
  rx() { this.lastRx = now(); },

  // --- disconnect -> keep playing, reconnect in the background ---
  lost(session) {
    const {FFResume} = this.c();
    if (FFResume && FFResume.kicked) { this.log('kicked'); return false; }
    if (!session || session !== this.session || !this.world || this.charId == null) return false;
    if (this.state !== 'online') return true;
    this.state = 'offline'; this.since = now(); this.tries = 0;
    this.log('lost', {hidden: typeof document !== 'undefined' && document.visibilityState === 'hidden'});
    this._pill('Reconnecting…', 'Moving, chat and emotes still work. Combat, loot, trades and vendors wait.');
    this._schedule(0);
    return true;
  },
  _schedule(ms) {
    clearTimeout(this.timer);
    if (this.state === 'online') return;
    if (now() - this.since > WINDOW_MS) return this._giveUp('offline for 5 minutes');
    this.timer = setTimeout(() => this.attempt(), ms);
  },
  _giveUp(why) {
    this.log('giveup', {why}); this._stop(); this.queue.length = 0; this._pill(null);
    const s = this.session; this.session = null;
    const {FFResume} = this.c();
    if (FFResume && FFResume.lost()) return;
    this.world && this.world.netClose && (this.world.netClose.session = null);
    s && s.onDisconnect && s.onDisconnect();
  },
  _stop() { clearTimeout(this.timer); clearInterval(this.beat); this.beat = 0; this.state = 'online'; this.since = 0; },
  now(why) { if (this.state !== 'online' && !this.busy) { this.log('wake', {why}); this.tries = 0; this._schedule(0); } },

  async attempt() {
    if (this.busy || this.state === 'online') return;
    const {backend} = this.c(), be = backend && backend(), s = this.session;
    if (!be || !s) return this._giveUp('no backend');
    if (!navigator.onLine) { this._pill('Offline…', 'Waiting for the network. Your moves are kept.'); return this._schedule(BACKOFF[Math.min(++this.tries, BACKOFF.length - 1)]); }
    this.busy = this.resuming = true;
    const t0 = now();
    this.log('attempt', {n: this.tries});
    try {
      const lc = be.loginConn;
      let fresh = false;
      if (!lc || !lc.ws || lc.ws.readyState !== 1) { await this._relogin(be); fresh = true; }
      try {
        await be.enterWorld(this.charId, {character: this.character, session: s, shard: s.shard});
      } catch (e) {
        if (fresh || !/Login|select|Shard/i.test(e && e.message || '')) throw e;
        await this._relogin(be);
        await be.enterWorld(this.charId, {character: this.character, session: s, shard: s.shard});
      }
      this.busy = this.resuming = false;
      const offline = now() - this.since;
      this.state = 'online'; this.since = 0; this.tries = 0;
      this.log('resumed', {ms: now() - t0, offlineMs: offline});
      await this._afterResume(s);
    } catch (e) {
      this.busy = this.resuming = false;
      this.log('attempt-failed', {error: String(e && e.message || e), ms: now() - t0});
      if (this.c().FFResume && this.c().FFResume.kicked) return this._giveUp('signed in elsewhere');
      this._pill('Reconnecting…', 'Moving, chat and emotes still work. Combat, loot, trades and vendors wait.');
      this._schedule(BACKOFF[Math.min(++this.tries, BACKOFF.length - 1)]);
    }
  },
  async _relogin(be) {
    const c = this.cred();
    try { if (be.loginConn) { const o = be.loginConn; o.onClose = o.onError = null; o.close(); be.loginConn = null; } } catch {}
    for (let i = 0; i < 2; i++) {
      try {
        if (c && c.p) await be.login(c.u, c.p);
        else {
          const t = await this.c().ticket(() => null);
          if (!t) throw new Error('no remembered login');
          await be.loginWithTicket(t.login, t.token);
        }
        this.log('relogin', {mode: c && c.p ? 'password' : 'ticket'});
        return;
      } catch (e) {
        // "already logged in": the dead socket still holds the account on the server. loginFail() asked the server
        // to end that session; the next try gets in.
        if (i === 0 && /already logged in/i.test(e && e.message || '')) { await new Promise(r => setTimeout(r, 1200)); continue; }
        throw e;
      }
    }
  },
  // LOGIN_FAIL "already in use" while resuming: send CL2LS_REQ_PC_EXIT_DUPLICATE on that same socket (the server
  // authorises it for 15 s) so the stale session is closed, as the original client's "disconnect other" choice.
  loginFail(conn, v, user) {
    if (!(v && (v.iErrorCode | 0) === 3) || !(this.resuming || this.booting) || !conn.ws || conn.ws.readyState !== 1) return;
    const {zt} = this.c(), b = new Uint8Array(140), w = new DataView(b.buffer);
    w.setUint32(0, 136, true); w.setUint32(4, 0x1200000b, true);
    for (let i = 0; i < Math.min(32, user.length); i++) w.setUint16(8 + i * 2, user.charCodeAt(i), true);
    zt.encryptData(b.subarray(4), conn.sendKey, 136); conn.ws.send(b);
    this.log('exit-duplicate');
  },

  async _afterResume(s) {
    const w = this.world;
    for (const k of ['onInventory', 'onTaros', 'onNanoBank', 'onNanoTick']) try { s[k] && s[k](); } catch {}
    try { s.onNanoActive && s.character && s.character.nanos && s.onNanoActive(s.character.nanos.active); } catch {}
    const n = this.queue.length;
    this._pill(n ? 'Syncing ' + n + (n === 1 ? ' action…' : ' actions…') : 'Syncing…', '');
    await this._walk(s, w);
    await this._flush(s);
    if (this.state === 'online') { this._pill('Back online', ''); setTimeout(() => this.state === 'online' && this._pill(null), 1500); }
    this.mark();
  },
  // The server re-entered the character at its saved spot; walk it to where the player is now, within the
  // server's movement allowance (no teleport, no anti-cheat strike).
  async _walk(s, w) {
    if (!w || !w.player || !s.character || !s.character.spawn) return;
    const J = w.player.position, to = {x: -J.x, y: J.y, z: J.z}, sp = s.character.spawn;
    let at = {x: sp.x, y: sp.y, z: sp.z};
    const d = Math.hypot(to.x - at.x, to.y - at.y, to.z - at.z) * 100;
    this.log('walk', {cm: Math.round(d)});
    if (d < 50) return;
    if (d > MAX_WALK) { this.log('walk-too-far', {cm: Math.round(d)}); s.onWarp && s.onWarp(Object.assign({}, sp)); return; }
    const prev = w.netMoveOff; w.netMoveOff = true;
    try {
      const steps = Math.ceil(d / STEP);
      for (let i = 1; i <= steps && s.alive; i++) {
        const f = i / steps, p = {x: at.x + (to.x - at.x) * f, y: at.y + (to.y - at.y) * f, z: at.z + (to.z - at.z) * f};
        s.sendMove(p.x, p.y, p.z, 0, 600, 0, 0, 0, 1);
        if (i < steps) await new Promise(r => setTimeout(r, STEP_MS));
      }
      s.alive && s.sendStop(to.x, to.y, to.z);
    } finally { w.netMoveOff = prev; }
  },
  async _flush(s) {
    while (this.queue.length && s.alive && this.state === 'online') {
      const q = this.queue.shift();          // removed before sending: an action is sent at most once
      if (now() - q.at > WINDOW_MS) continue;
      try { q.fn.apply(s, q.a); this.sent++; this.log('replayed', {m: q.m, seq: q.seq}); } catch (e) { this.log('replay-failed', {m: q.m, error: String(e)}); }
      this._pill(this.queue.length ? 'Syncing ' + this.queue.length + ' more…' : 'Syncing…', '');
      await new Promise(r => setTimeout(r, 150));
    }
  },

  // --- offline actions ---
  // Re-run after every (re-)entry: enterWorld re-creates some per-entry methods (moveItemBetween, vendor calls).
  _wrap(s) {
    const self = this, names = new Set();
    for (let o = s; o && o !== Object.prototype; o = Object.getPrototypeOf(o))
      for (const k of Object.getOwnPropertyNames(o)) if (k !== 'constructor' && typeof s[k] === 'function') names.add(k);
    for (const m of names) {
      const fn = s[m];
      if (fn.__ffSession) continue;
      let w = null;
      if (QUEUED.includes(m)) w = function (...a) {
        if (this.alive || self.state === 'online') return fn.apply(this, a);
        return self.enqueue(m, fn, a);
      };
      else if (BLOCKED.test(m) && !/^on[A-Z]/.test(m)) w = function (...a) {
        if (!this.alive && self.state !== 'online') { self.notice(); return; }
        return fn.apply(this, a);
      };
      if (w) { w.__ffSession = true; s[m] = w; }
    }
  },
  enqueue(m, fn, a) {
    if (this.queue.length >= 200) { this.notice('Too many offline actions; the oldest were dropped.'); this.queue.shift(); }
    this.queue.push({m, fn, a, at: now(), seq: ++this.seq});
    this.log('queued', {m, seq: this.seq});
    const chat = this.world && this.world.chat;
    if (/Chat$/.test(m) && m !== 'sendEmoteChat' && chat && chat.addEventString && typeof a[0] === 'string')
      try { chat.addEventString(5, '(sends when reconnected) ' + a[0]); } catch {}
    this._pill('Reconnecting…', this.queue.length + ' action' + (this.queue.length === 1 ? '' : 's') + ' will sync when back online.');
  },
  notice(text) {
    const t = text || 'Combat, loot, trades and vendors wait for the connection.';
    if (now() - this.noticeAt > 2500) {
      this.noticeAt = now();
      const chat = this.world && this.world.chat;
      try { chat && chat.addEventString && chat.addEventString(5, t); } catch {}
    }
    this._pill('Reconnecting…', t);
  },
  // QL.send on a socket that is not open (reconnecting): the packet is dropped as before; movement is re-sent by
  // the walk after re-entry.
  offlineSend() {},

  // --- page reload within the window: sign in and enter the last character, no menus ---
  async boot(login) {
    const m = this.live(), c = this.cred();
    if (!m || !c || !c.p || this.booted) return false;
    this.booted = true; this.booting = true;
    const {backend, Re} = this.c();
    const be = typeof backend === 'function' ? backend() : (backend || (typeof window !== 'undefined' ? window.FFClient?.backend : null));
    if (!be) { this.booting = false; return false; }
    this.log('boot', {id: m.id, sinceLiveMs: now() - m.live});
    Re && Re.begin('Resuming…');
    try {
      let r = null;
      for (let i = 0; i < 2 && !r; i++) {
        try { r = await be.login(c.u, c.p); } catch (e) {
          if (i === 0 && /already logged in/i.test(e && e.message || '')) { await new Promise(res => setTimeout(res, 1200)); continue; }
          throw e;
        }
      }
      this.resumeId = m.id;
      Re && Re.end();
      // Straight into the world, as character select's play() does, without loading the character select screen.
      const {Aa, fn} = this.c(), chars = await be.characters(), n = (chars || []).find(ch => ch && ch.id === m.id);
      if (Aa && fn && n && n.appearanceFlag !== 0 && n.tutorialFlag !== 0 && n.nameCheck !== 2) {
        Aa.setAccount(r.account); Aa.rememberUsername && Aa.rememberUsername(r.account.username);
        Aa.setCharacters(chars); this._csDone = true;
        Re && Re.begin('Entering the world...');
        try {
          const s = await be.enterWorld(n.id);
          Aa.selectCharacter(n);
          this.log('boot-world', {id: n.id});
          await fn.show('world', {character: n, spawn: s.spawn, session: s.session});
        } finally { Re && Re.end(); }
        return true;
      }
      await login._enterAccount(r.account);
      return true;
    } catch (e) {
      Re && Re.end();
      this.log('boot-failed', {error: String(e && e.message || e)});
      return false;
    } finally { this.booting = false; }
  },
  charselect(e) {
    const m = this.live();
    const id = this.resumeId != null ? this.resumeId : m && m.id;
    if (id == null || this._csDone) return;
    this._csDone = true;
    const st = e.mode.state, i = st.chars.findIndex(ch => ch && ch.id === id);
    if (i < 0) return;
    this.log('charselect-resume', {id});
    setTimeout(() => { e.dead || st.busy || (e.mode.setCurCharacter(i), e.mode.play()); }, 50);
  },

  // --- page lifecycle ---
  _listen() {
    if (this._listening || typeof document === 'undefined') return;
    this._listening = true;
    const wake = why => {
      if (document.visibilityState === 'hidden') return;
      const s = this.session, ws = s && s.shard && s.shard.ws;
      if (this.state === 'online' && s && s.alive) {
        const drop = rxAgo => {
          if (s !== this.session || !s.alive || this.state !== 'online') return;
          this.log('stale-socket', {why, rxAgoMs: rxAgo, ready: ws ? ws.readyState : -1});
          try { ws && ws.close(); } catch {}
          s.alive = false; this.lost(s) || (s.onDisconnect && s.onDisconnect());
        };
        if (!ws || ws.readyState > 1) return drop(now() - this.lastRx);
        // Safari may hand back a socket that died while the page was frozen. Packets the server sent meanwhile are
        // delivered first; if none arrives within 1.5 s of waking after 20 s of silence, the socket is gone.
        if (now() - this.lastRx > 20000) setTimeout(() => now() - this.lastRx > 20000 && drop(now() - this.lastRx), 1500);
        return;
      }
      this.now(why);
    };
    document.addEventListener('visibilitychange', () => {
      if (document.visibilityState === 'hidden') { this.mark(); this.log('hidden'); } else wake('visible');
    });
    window.addEventListener('pageshow', () => wake('pageshow'));
    window.addEventListener('pagehide', () => this.mark());
    window.addEventListener('online', () => wake('online'));
    window.addEventListener('focus', () => wake('focus'));
    document.addEventListener('resume', () => wake('resume'));
    document.addEventListener('freeze', () => this.mark());
  },

  // --- the pill ---
  _pill(text, sub) {
    if (typeof document === 'undefined') return;
    if (!text) { this.pill && (this.pill.style.display = 'none'); return; }
    if (!this.pill) {
      const p = document.createElement('div');
      p.id = 'ff-session-pill';
      p.setAttribute('role', 'status'); p.setAttribute('aria-live', 'polite');
      p.style.cssText = 'position:fixed;left:50%;top:calc(env(safe-area-inset-top,0px) + 8px);transform:translateX(-50%);z-index:100000;'
        + 'max-width:min(92vw,420px);padding:6px 14px;border-radius:16px;background:rgba(10,24,44,.86);color:#dff6ff;'
        + 'font:600 13px/1.25 system-ui,-apple-system,Segoe UI,sans-serif;text-align:center;pointer-events:none;'
        + 'box-shadow:0 2px 10px rgba(0,0,0,.35);border:1px solid rgba(140,210,255,.45)';
      p.innerHTML = '<div class="t"></div><div class="s" style="font-weight:400;font-size:11px;opacity:.85;margin-top:2px"></div>';
      document.body.appendChild(p); this.pill = p;
    }
    this.pill.querySelector('.t').textContent = text;
    const s = this.pill.querySelector('.s'); s.textContent = sub || ''; s.style.display = sub ? '' : 'none';
    this.pill.style.display = '';
  },

  // Test hook: drop both sockets as a phone losing the network would.
  debugDrop() {
    const s = this.session, be = this.c().backend && this.c().backend();
    try { be && be.loginConn && be.loginConn.ws && be.loginConn.ws.close(); } catch {}
    try { s && s.shard && s.shard.ws && s.shard.ws.close(); } catch {}
  },
};
if (typeof window !== 'undefined') window.FFSession = FFSession;
