'use strict';

const api = window.ffLauncher;
const $ = (id) => document.getElementById(id);

let currentState = null;
let currentPage = 'home';
let loadedUrl = null;
let autoEnteredOnce = false;
let homeLogsOpen = false;
let toastTimers = {};

function esc(val) {
  return String(val == null ? '' : val)
    .replace(/&/g, '&amp;')
    .replace(/</g, '&lt;')
    .replace(/>/g, '&gt;')
    .replace(/"/g, '&quot;');
}

function fmtBytes(n) {
  const b = Number(n || 0);
  if (b < 1024) return `${b} B`;
  if (b < 1024 * 1024) return `${(b / 1024).toFixed(1)} KB`;
  return `${(b / (1024 * 1024)).toFixed(2)} MB`;
}

function fmtNum(n) {
  return Number(n || 0).toLocaleString();
}

function fmtDate(iso) {
  if (!iso) return '—';
  try { return new Date(iso).toLocaleString(); } catch (_) { return iso; }
}

function showToast(id, msg, isErr = false) {
  const el = $(id);
  if (!el) return;
  el.textContent = msg;
  el.classList.toggle('is-err', isErr);
  el.classList.remove('hidden');
  clearTimeout(toastTimers[id]);
  toastTimers[id] = setTimeout(() => el.classList.add('hidden'), 4200);
}

function setBarHidden(hidden) {
  const effective = hidden && currentPage === 'play';
  document.body.classList.toggle('bar-hidden', effective);
  $('reveal-bar').classList.toggle('hidden', !effective);
}

function ensureGameLoaded() {
  if (!currentState || currentState.status !== 'running' || !currentState.playUrl) return;
  const targetUrl = currentState.settings?.lowResourceMode
    ? `${currentState.playUrl}?ffhq=0`
    : currentState.playUrl;
  const frame = $('game-frame');
  if (loadedUrl !== targetUrl) {
    loadedUrl = targetUrl;
    frame.src = targetUrl;
  }
  $('play-wait').classList.add('hidden');
}

async function goToPage(page) {
  currentPage = page;
  document.body.dataset.page = page;
  if (page !== 'play') setBarHidden(false);

  document.querySelectorAll('.ff-nav .ff-tab').forEach((btn) => {
    btn.classList.toggle('is-active', btn.dataset.page === page);
  });
  for (const name of ['home', 'saves', 'settings']) {
    const el = $(`view-${name}`);
    if (el) el.classList.toggle('is-active', name === page);
  }

  if (page === 'play') {
    ensureGameLoaded();
  } else if (page === 'saves') {
    await refreshSaveInspector();
  } else if (page === 'settings') {
    await hydrateSettingsForm();
  } else if (page === 'home') {
    refreshHomeSummary();
  }
}

function launchGameInWindow() {
  if (!currentState || currentState.status !== 'running') {
    goToPage('play');
    return;
  }
  goToPage('play');
}

function setStep(id, mode) {
  const el = $(id);
  if (!el) return;
  el.classList.remove('is-busy', 'is-done', 'is-err');
  if (mode) el.classList.add(mode);
}

function applyLauncherState(state) {
  currentState = state;
  const pill = $('status-pill');
  const orb = $('status-orb');
  const txt = $('status-text');
  const meta = $('status-meta');
  const cap = state.settings?.contentCap || 36;
  const gmTag = state.settings?.adminMode ? ' · GM' : '';

  pill.classList.remove('is-starting', 'is-running', 'is-error');
  if (state.dbPath) $('home-save-path').textContent = state.dbPath;
  $('home-save-badge').textContent = state.storageMode === 'portable' ? 'PORTABLE' : state.storageMode === 'appdata' ? 'APPDATA' : 'CUSTOM';
  meta.textContent = `Offline · Lv 1–${cap}${gmTag}`;
  $('band-right').textContent = `Lv 1–${cap}${gmTag} · x64`;

  const isRunning = state.status === 'running' && Boolean(state.playUrl);
  const isError = state.status === 'error';

  $('btn-browser').disabled = !isRunning;
  $('home-open-browser').disabled = !isRunning;
  $('side-nav-browser').disabled = !isRunning;
  $('home-play-btn').disabled = !isRunning;
  $('side-play-btn').disabled = !isRunning;
  $('home-play-btn').classList.toggle('is-ready', isRunning);

  const bandDot = $('band-dot');
  bandDot.classList.remove('is-busy', 'is-done', 'is-err');

  if (isRunning) {
    pill.classList.add('is-running');
    if (!orb.dataset.hero) orb.textContent = '✓';
    if (!txt.dataset.hero) txt.textContent = 'Local Ready';

    $('play-cta-row').classList.remove('hidden');
    $('home-busy-row').classList.add('hidden');
    $('home-err-row').classList.add('hidden');
    $('home-play-line').textContent = 'Your local world is ready. Press Play to enter Sector V.';
    $('home-play-sub').textContent = `Auto-saves every ${state.settings?.autoSaveSeconds || 15}s directly inside your local folder — no internet needed.`;

    setStep('step-db', 'is-done');
    setStep('step-srv', 'is-done');
    setStep('step-go', 'is-done');

    bandDot.classList.add('is-done');
    $('band-text').textContent = 'Local login and shard server online — pick up where you left off.';
    $('home-logs-summary').textContent = '· ready to play';

    $('play-wait-retry').classList.add('hidden');
    if (currentPage === 'play') {
      ensureGameLoaded();
    } else if (state.settings?.autoPlayOnBoot && !autoEnteredOnce) {
      autoEnteredOnce = true;
      goToPage('play');
    }
    refreshHomeSummary();
  } else if (isError) {
    pill.classList.add('is-error');
    orb.textContent = '!';
    txt.textContent = 'Server Error';

    $('play-cta-row').classList.add('hidden');
    $('home-busy-row').classList.add('hidden');
    $('home-err-row').classList.remove('hidden');
    $('home-err-text').textContent = state.detail || 'Local server stopped unexpectedly.';

    setStep('step-db', 'is-done');
    setStep('step-srv', 'is-err');
    setStep('step-go', '');

    bandDot.classList.add('is-err');
    $('band-text').textContent = state.detail || 'Server stopped. Check logs or restart.';
    $('home-logs-summary').textContent = '· needs attention';

    $('play-wait').classList.remove('hidden');
    $('play-wait-title').textContent = 'LOCAL SERVER STOPPED';
    $('play-wait-detail').textContent = state.detail || 'Unexpected error.';
    $('play-wait-retry').classList.remove('hidden');
    loadedUrl = null;
  } else {
    pill.classList.add('is-starting');
    orb.textContent = '…';
    txt.textContent = state.status === 'restarting' ? 'Restarting…' : 'Starting…';

    $('play-cta-row').classList.add('hidden');
    $('home-busy-row').classList.remove('hidden');
    $('home-err-row').classList.add('hidden');
    $('home-busy-label').textContent = state.status === 'restarting' ? 'RESTARTING LOCAL SERVER' : 'GETTING READY';
    $('home-busy-state').textContent = state.detail || 'Loading…';

    setStep('step-db', 'is-done');
    setStep('step-srv', 'is-busy');
    setStep('step-go', '');

    bandDot.classList.add('is-busy');
    $('band-text').textContent = state.detail || 'Starting local game services…';
    $('home-logs-summary').textContent = '· working';

    $('play-wait').classList.remove('hidden');
    $('play-wait-title').textContent = state.status === 'restarting' ? 'RESTARTING WORLD' : 'STARTING LOCAL WORLD';
    $('play-wait-detail').textContent = state.detail || 'Loading…';
    $('play-wait-retry').classList.add('hidden');
    if (state.status === 'restarting') {
      loadedUrl = null;
      $('game-frame').src = 'about:blank';
    }
  }

  $('endpoint-info').innerHTML =
    `<div class="ff-info-row"><span>Local Game URL</span><strong>${esc(state.playUrl || 'Starting…')}</strong></div>` +
    `<div class="ff-info-row"><span>Login / Shard Ports</span><strong>127.0.0.1:${esc(state.loginPort || '—')} · ${esc(state.shardPort || '—')}</strong></div>` +
    `<div class="ff-info-row"><span>Save File (${esc(state.storageMode || 'portable')})</span><strong>${esc(state.dbPath || '—')}</strong></div>`;

  if (homeLogsOpen) refreshInlineLogs();
}

async function refreshHomeSummary() {
  try {
    const data = await api.inspectSave();
    if (!data || !data.ok) return;
    const s = data.summary;
    $('hm-heroes').textContent = fmtNum(s.characters);
    $('hm-level').textContent = s.highestLevel ? `Lv ${s.highestLevel}` : '—';
    $('hm-cards').textContent = `${s.totalCardsUnlocked} / ${s.totalCardsAvailable}`;
    $('hm-taros').innerHTML = `<span class="ff-coin"></span>${fmtNum(s.totalTaros)}`;

    const orb = $('status-orb');
    const txt = $('status-text');
    if (data.characters && data.characters.length > 0) {
      const top = data.characters[0];
      const count = data.characters.length;
      $('hm-hero-line').textContent = count === 1 ? `${top.name} (Lv ${top.level})` : `${top.name} +${count - 1} more`;
      if (currentState?.status === 'running') {
        const ch = (top.name || 'F').trim().charAt(0).toUpperCase() || 'F';
        orb.textContent = ch;
        orb.dataset.hero = '1';
        txt.textContent = top.name;
        txt.dataset.hero = '1';
      }
    } else if (data.accounts && data.accounts.length > 0) {
      $('hm-hero-line').textContent = `Account: ${data.accounts[0].login}`;
      delete orb.dataset.hero;
      delete txt.dataset.hero;
      if (currentState?.status === 'running') {
        orb.textContent = '✓';
        txt.textContent = 'Local Ready';
      }
    } else {
      $('hm-hero-line').textContent = 'Ready for your first hero';
      delete orb.dataset.hero;
      delete txt.dataset.hero;
      if (currentState?.status === 'running') {
        orb.textContent = '✓';
        txt.textContent = 'Local Ready';
      }
    }
  } catch (_) {}
}

/* ---------- Save Data Inspector ---------- */

function renderItemRows(items, emptyText) {
  if (!items || !items.length) return `<div class="ff-dim-line">${esc(emptyText)}</div>`;
  const rows = items.map((it) => {
    const extras = [];
    if (it.enchant > 0) extras.push(`+${it.enchant}`);
    if (it.appearanceName) extras.push(`Look: ${it.appearanceName}`);
    if (it.crateLevel > 0) extras.push(`Lv ${it.crateLevel}`);
    if (it.locked) extras.push('Locked');
    const dyeHtml = it.dyeColor
      ? `<span class="ff-swatch" style="background:${esc(it.dyeColor)}"></span><span class="ff-mono">${esc(it.dyeColor)}</span>`
      : '—';
    return `<tr>
      <td>${esc(it.slotLabel)}</td>
      <td><strong>${esc(it.name)}</strong></td>
      <td>${esc(it.typeName)}</td>
      <td>${fmtNum(it.quantity)}</td>
      <td>${dyeHtml}</td>
      <td>${extras.length ? esc(extras.join(' · ')) : '—'}</td>
    </tr>`;
  }).join('');
  return `<table class="ff-table">
    <thead><tr><th>Slot</th><th>Item</th><th>Type</th><th>Qty</th><th>Dye</th><th>Notes</th></tr></thead>
    <tbody>${rows}</tbody>
  </table>`;
}

function renderCharacterCard(ch) {
  const eqNanos = ch.equippedNanos.length
    ? ch.equippedNanos.map((n) => n.name).join(', ')
    : 'None';

  const nanoHtml = ch.nanos.length
    ? `<table class="ff-table">
        <thead><tr><th>#</th><th>Nano</th><th>Style</th><th>Lv</th><th>Power</th><th>Stamina</th></tr></thead>
        <tbody>${ch.nanos.map((n) => `<tr>
          <td>${n.id}</td><td><strong>${esc(n.name)}</strong></td><td>${esc(n.style || '—')}</td>
          <td>${n.level || '—'}</td><td>${esc(n.skillName)}</td><td>${n.stamina}</td>
        </tr>`).join('')}</tbody>
      </table>`
    : '<div class="ff-dim-line">No Nanos unlocked yet.</div>';

  const activeQHtml = ch.activeQuests.length
    ? `<table class="ff-table">
        <thead><tr><th>Mission</th><th>Objective</th><th>Remaining</th></tr></thead>
        <tbody>${ch.activeQuests.map((q) => `<tr>
          <td><strong>${esc(q.missionName)}</strong></td>
          <td>${esc(q.objective || '—')}</td>
          <td>${esc(q.remaining.join(' / '))}</td>
        </tr>`).join('')}</tbody>
      </table>`
    : '<div class="ff-dim-line">No active missions.</div>';

  const compHtml = ch.completedRecent.length
    ? `<div class="ff-dim-line" style="margin-top:8px"><strong>Recent completed (${ch.completedMissionsCount} total):</strong> ${ch.completedRecent.map((m) => esc(m.name)).join(' · ')}</div>`
    : '';

  const cardHtml = ch.monsterCards.length
    ? `<table class="ff-table">
        <thead><tr><th>#</th><th>Monster</th><th>Lv</th><th>Kills</th><th>Status</th></tr></thead>
        <tbody>${ch.monsterCards.map((c) => `<tr>
          <td>${c.cardId}</td>
          <td><strong>${esc(c.name)}</strong></td>
          <td>${c.level || '—'}</td>
          <td>${fmtNum(c.kills)} / ${fmtNum(c.killsRequired)}</td>
          <td>${c.unlocked ? '<span class="ff-badge-tag is-live">UNLOCKED</span>' : '<span class="ff-badge-tag">IN PROGRESS</span>'}</td>
        </tr>`).join('')}</tbody>
      </table>`
    : '<div class="ff-dim-line">No Monster Card kills recorded yet.</div>';

  const qItemHtml = ch.questItems.length
    ? `<table class="ff-table">
        <thead><tr><th>Slot</th><th>Quest Item</th><th>Qty</th></tr></thead>
        <tbody>${ch.questItems.map((q) => `<tr>
          <td>#${q.slot + 1}</td><td><strong>${esc(q.name)}</strong></td><td>${fmtNum(q.quantity)}</td>
        </tr>`).join('')}</tbody>
      </table>`
    : '<div class="ff-dim-line">No mission items.</div>';

  const mailHtml = ch.mail.length
    ? `<table class="ff-table">
        <thead><tr><th>From</th><th>Subject</th><th>Taros</th><th>Sent</th><th>Read</th></tr></thead>
        <tbody>${ch.mail.map((m) => `<tr>
          <td>${esc(m.from || 'System')}</td><td>${esc(m.subject)}</td><td>${fmtNum(m.taros)}</td>
          <td>${esc(fmtDate(m.sentIso))}</td><td>${m.read ? 'Yes' : 'Unread'}</td>
        </tr>`).join('')}</tbody>
      </table>`
    : '<div class="ff-dim-line">Mailbox is empty.</div>';

  return `<article class="ff-char-card">
    <div class="ff-char-head">
      <div>
        <div class="ff-char-name">${esc(ch.name)}</div>
        <div class="ff-char-sub">Account ${esc(ch.accountLogin)} · Slot ${ch.slot} · Last played ${esc(fmtDate(ch.lastLoginIso))}</div>
      </div>
      <div class="ff-char-badges">
        <span class="ff-badge-tag is-live">LV ${ch.level}</span>
        <span class="ff-badge-tag">${esc(ch.era)}</span>
        <span class="ff-badge-tag">Guide: ${esc(ch.guide)}</span>
        <span class="ff-badge-tag is-gold"><span class="ff-coin" style="width:9px;height:9px;margin-right:4px"></span>${fmtNum(ch.taros)} Taros</span>
      </div>
    </div>
    <div class="ff-char-body">
      <div class="ff-char-kv">
        <span>HP<strong>${fmtNum(ch.hp)}</strong></span>
        <span>Fusion Matter<strong>${fmtNum(ch.fusionMatter)}</strong></span>
        <span>Weapon / Nano Boosts<strong>${fmtNum(ch.batteryW)} / ${fmtNum(ch.batteryN)}</strong></span>
        <span>Active Nanos<strong>${esc(eqNanos)}</strong></span>
        <span>Collection<strong>${ch.collectionCount} items</strong></span>
        <span>Attendance Streak<strong>${ch.attendance ? ch.attendance.streak : 0} day(s)</strong></span>
      </div>

      <details class="ff-sec" open>
        <summary><span>Equipped Gear</span><span>${ch.equipped.length}</span></summary>
        <div class="ff-sec-inner">${renderItemRows(ch.equipped, 'No items equipped.')}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Backpack Inventory</span><span>${ch.inventory.length} / 50</span></summary>
        <div class="ff-sec-inner">${renderItemRows(ch.inventory, 'Backpack is empty.')}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Bank Storage</span><span>${ch.bank.length} / 200</span></summary>
        <div class="ff-sec-inner">${renderItemRows(ch.bank, 'Bank is empty.')}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Nanos Unlocked</span><span>${ch.nanos.length}</span></summary>
        <div class="ff-sec-inner">${nanoHtml}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Missions</span><span>${ch.activeQuests.length} active · ${ch.completedMissionsCount} done</span></summary>
        <div class="ff-sec-inner">${activeQHtml}${compHtml}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Monster Cards</span><span>${ch.unlockedCardsCount} / ${ch.totalCardsAvailable} unlocked</span></summary>
        <div class="ff-sec-inner">${cardHtml}</div>
      </details>

      <details class="ff-sec">
        <summary><span>Quest Items &amp; Mail</span><span>${ch.questItems.length} items · ${ch.mail.length} mail</span></summary>
        <div class="ff-sec-inner">
          <div style="margin-bottom:10px">${qItemHtml}</div>
          ${mailHtml}
        </div>
      </details>

      <details class="ff-sec">
        <summary><span>Raw Character JSON</span><span>read-only</span></summary>
        <div class="ff-sec-inner"><pre class="ff-raw-json">${esc(JSON.stringify(ch, null, 2))}</pre></div>
      </details>
    </div>
  </article>`;
}

function renderSaveSnapshot(data) {
  if (!data || !data.ok) {
    showToast('save-toast', data?.error || 'Could not read save file.', true);
    return;
  }

  const st = data.storage;
  $('save-db-path').textContent = st.dbPath;
  $('save-mode-badge').textContent = st.mode === 'portable' ? 'PORTABLE' : st.mode === 'appdata' ? 'APPDATA' : 'CUSTOM';
  $('save-wal-badge').classList.toggle('hidden', !st.walActive);
  $('save-wal-badge').textContent = st.walActive ? `LIVE WAL · ${fmtBytes(st.walBytes)}` : '';

  if (st.exists) {
    $('save-meta-line').textContent =
      `${fmtBytes(st.totalBytes)} on disk` +
      (st.walBytes ? ` (${fmtBytes(st.dbBytes)} base + ${fmtBytes(st.walBytes)} active WAL)` : '') +
      ` · Updated ${fmtDate(st.modifiedIso)}`;
  } else {
    $('save-meta-line').textContent = 'Save file will be created automatically when you register an account.';
  }

  const sum = data.summary;
  const facts = [
    { v: fmtNum(sum.accounts), l: 'Accounts', cls: '' },
    { v: fmtNum(sum.characters), l: 'Characters', cls: '' },
    { v: sum.highestLevel ? `Lv ${sum.highestLevel}` : '—', l: 'Highest Level', cls: 'is-green' },
    { v: fmtNum(sum.totalTaros), l: 'Total Taros', cls: 'is-gold', coin: true },
    { v: fmtNum(sum.totalNanos), l: 'Nanos Owned', cls: '' },
    { v: `${sum.totalCardsUnlocked} / ${sum.totalCardsAvailable}`, l: 'Monster Cards', cls: '' },
    { v: fmtNum(sum.totalItems), l: 'Stored Items', cls: '' },
    { v: fmtNum(st.backups.length), l: 'Saved Backups', cls: '' },
  ];
  $('save-summary-grid').innerHTML = facts.map((f) =>
    `<div class="ff-fact-box"><div class="ff-fact-val ${f.cls}">${f.coin ? '<span class="ff-coin"></span>' : ''}${esc(f.v)}</div><div class="ff-fact-lbl">${esc(f.l)}</div></div>`
  ).join('');

  // Characters
  if (!data.characters.length) {
    $('tab-characters').innerHTML = `<div class="ff-empty">
      <h3>NO CHARACTERS YET</h3>
      <p>Press <strong>PLAY</strong>, choose <strong>Create a New Account</strong>, and create your first hero.<br>Everything is saved automatically in your local database.</p>
    </div>`;
  } else {
    $('tab-characters').innerHTML = data.characters.map(renderCharacterCard).join('');
  }

  // Accounts
  if (!data.accounts.length) {
    $('tab-accounts').innerHTML = `<div class="ff-empty"><h3>NO ACCOUNTS YET</h3><p>Register any username on the local login screen. Passwords stay hashed inside SQLite and are never shown here.</p></div>`;
  } else {
    $('tab-accounts').innerHTML = `<div class="ff-inner-card">
      <table class="ff-table">
        <thead><tr><th>ID</th><th>Username</th><th>Role</th><th>Selected Slot</th><th>Created</th><th>Last Login</th></tr></thead>
        <tbody>${data.accounts.map((a) => `<tr>
          <td>#${a.accountId}</td>
          <td><strong>${esc(a.login)}</strong></td>
          <td><span class="ff-badge-tag">${esc(a.role)} (${a.accountLevel})</span></td>
          <td>Slot ${a.selectedSlot}</td>
          <td>${esc(fmtDate(a.createdIso))}</td>
          <td>${esc(fmtDate(a.lastLoginIso))}</td>
        </tr>`).join('')}</tbody>
      </table>
      <div class="ff-dim-line" style="margin-top:10px">Passwords are stored as salted bcrypt hashes and omitted from this inspector and JSON exports.</div>
    </div>`;
  }

  // SQLite Tables
  if (!data.tableCounts.length) {
    $('tab-tables').innerHTML = `<div class="ff-empty"><h3>DATABASE NOT INITIALIZED</h3><p>No SQLite tables found yet.</p></div>`;
  } else {
    const totalRows = data.tableCounts.reduce((acc, t) => acc + t.rows, 0);
    $('tab-tables').innerHTML = `<div class="ff-inner-card">
      <div class="ff-dim-line" style="margin:0 0 10px">${data.tableCounts.length} tables · ${fmtNum(totalRows)} total rows inside <span class="ff-mono">${esc(st.dbPath)}</span></div>
      <table class="ff-table">
        <thead><tr><th>Table</th><th>Rows</th><th>Status</th></tr></thead>
        <tbody>${data.tableCounts.map((t) => `<tr>
          <td class="ff-mono">${esc(t.name)}</td>
          <td><strong>${fmtNum(t.rows)}</strong></td>
          <td>${t.rows > 0 ? '<span class="ff-badge-tag is-live">HAS DATA</span>' : '<span class="ff-dim-line">empty</span>'}</td>
        </tr>`).join('')}</tbody>
      </table>
    </div>`;
  }

  // Backups & Reset
  const backupRows = st.backups.length
    ? `<table class="ff-table">
        <thead><tr><th>Backup File</th><th>Size</th><th>Created</th><th>Action</th></tr></thead>
        <tbody>${st.backups.map((b) => `<tr>
          <td class="ff-mono">${esc(b.name)}</td>
          <td>${fmtBytes(b.size)}</td>
          <td>${esc(fmtDate(b.modifiedIso))}</td>
          <td><button class="ff-pill-btn is-blue is-sm" type="button" data-restore="${esc(b.name)}">Restore</button></td>
        </tr>`).join('')}</tbody>
      </table>`
    : `<div class="ff-dim-line">No backups yet. Click <strong>Backup Save</strong> above to save a clean standalone snapshot.</div>`;

  $('tab-backups').innerHTML = `
    <div class="ff-inner-card">
      <div class="ff-kicker" style="margin-bottom:6px">SAVED BACKUPS</div>
      <div class="ff-dim-line" style="margin:0 0 12px">Stored in <span class="ff-mono">${esc(st.backupDir)}</span>. Restoring creates an automatic safety backup first and restarts the server.</div>
      ${backupRows}
    </div>
    <div class="ff-inner-card is-danger">
      <div class="ff-kicker" style="color:#ff9b8e">START A FRESH SAVE</div>
      <p>Resets your save file to a brand-new empty world and restarts the local server. Your current save is automatically backed up first so nothing is lost.</p>
      <button id="btn-reset-save" class="ff-pill-btn is-red is-sm" type="button">Backup &amp; Start Fresh Save</button>
    </div>`;

  $('tab-backups').querySelectorAll('[data-restore]').forEach((btn) => {
    btn.addEventListener('click', async () => {
      const name = btn.getAttribute('data-restore');
      if (!confirm(`Restore backup "${name}"?\n\nYour current save will be backed up first, and the local server will restart.`)) return;
      btn.disabled = true;
      const res = await api.restoreBackup(name);
      if (res.ok) {
        showToast('save-toast', `Restored "${name}" and restarted local server.`);
        await refreshSaveInspector();
      } else {
        showToast('save-toast', res.error || 'Restore failed.', true);
        btn.disabled = false;
      }
    });
  });

  const resetBtn = $('btn-reset-save');
  if (resetBtn) {
    resetBtn.addEventListener('click', async () => {
      if (!confirm('Back up your current save and start a brand-new empty save?\n\nThe local server will restart.')) return;
      resetBtn.disabled = true;
      const res = await api.resetSave();
      if (res.ok) {
        const note = res.backup ? ` (previous saved as ${res.backup.name})` : '';
        showToast('save-toast', `Created fresh save${note}.`);
        await refreshSaveInspector();
      } else {
        showToast('save-toast', res.error || 'Reset failed.', true);
        resetBtn.disabled = false;
      }
    });
  }
}

async function refreshSaveInspector() {
  const data = await api.inspectSave();
  renderSaveSnapshot(data);
  refreshHomeSummary();
}

async function hydrateSettingsForm() {
  const cfg = await api.getSettings();
  $('opt-admin').checked = Boolean(cfg.adminMode);
  $('opt-autoplay').checked = Boolean(cfg.autoPlayOnBoot);
  $('opt-lowres').checked = Boolean(cfg.lowResourceMode);
  $('opt-extbrowser').checked = Boolean(cfg.openInSystemBrowserOnBoot);
  $('opt-cap').value = String(cfg.contentCap || 36);
  $('opt-autosave').value = String(cfg.autoSaveSeconds || 15);
  $('opt-motd').value = cfg.motd || '';
  $('opt-msg').textContent = '';
}

function switchSaveTab(tabName) {
  $('save-tabs').querySelectorAll('.ff-tab').forEach((b) => b.classList.toggle('is-active', b.dataset.tab === tabName));
  for (const name of ['characters', 'accounts', 'tables', 'backups']) {
    $(`tab-${name}`).classList.toggle('hidden', name !== tabName);
  }
}

function switchSettingsTab(tabName) {
  $('settings-tabs').querySelectorAll('.ff-tab').forEach((b) => b.classList.toggle('is-active', b.dataset.stab === tabName));
  for (const name of ['general', 'logs']) {
    $(`stab-${name}`).classList.toggle('hidden', name !== tabName);
  }
}

async function refreshLogs() {
  const lines = await api.getLogs();
  const pre = $('log-output');
  pre.textContent = lines.length ? lines.join('\n') : '(No log lines yet)';
  pre.scrollTop = pre.scrollHeight;
}

async function refreshInlineLogs() {
  const lines = await api.getLogs();
  const pre = $('home-logs-pre');
  const tail = lines.slice(-18);
  pre.textContent = tail.length ? tail.join('\n') : '(No log lines yet)';
  pre.scrollTop = pre.scrollHeight;
}

/* ---------- Event Wiring ---------- */

$('brand-home').addEventListener('click', () => goToPage('home'));
document.querySelectorAll('.ff-nav .ff-tab').forEach((btn) => {
  btn.addEventListener('click', () => goToPage(btn.dataset.page));
});

$('home-play-btn').addEventListener('click', launchGameInWindow);
$('side-play-btn').addEventListener('click', launchGameInWindow);
$('side-nav-play').addEventListener('click', launchGameInWindow);
$('hero-banner').addEventListener('click', launchGameInWindow);
$('hero-banner').addEventListener('keydown', (e) => { if (e.key === 'Enter' || e.key === ' ') { e.preventDefault(); launchGameInWindow(); } });

$('btn-browser').addEventListener('click', () => api.openInBrowser());
$('home-open-browser').addEventListener('click', () => api.openInBrowser());
$('side-nav-browser').addEventListener('click', () => api.openInBrowser());
$('side-nav-saves').addEventListener('click', () => goToPage('saves'));
$('side-nav-settings').addEventListener('click', () => goToPage('settings'));
$('home-save-card').addEventListener('click', () => goToPage('saves'));
$('home-save-card').addEventListener('keydown', (e) => { if (e.key === 'Enter' || e.key === ' ') { e.preventDefault(); goToPage('saves'); } });

$('home-open-folder').addEventListener('click', () => api.openSaveFolder());
$('home-quick-backup').addEventListener('click', async () => {
  const res = await api.createBackup('manual');
  if (res.ok) {
    showToast('home-toast', `Backup created: ${res.backup.name} (${fmtBytes(res.backup.size)})`);
    refreshHomeSummary();
  } else {
    showToast('home-toast', res.error || 'Backup failed.', true);
  }
});
$('home-retry-btn').addEventListener('click', () => api.restartServer());
$('play-wait-retry').addEventListener('click', () => api.restartServer());
$('play-wait-home').addEventListener('click', () => goToPage('home'));

$('home-logs-toggle').addEventListener('click', async () => {
  homeLogsOpen = !homeLogsOpen;
  $('home-logs-toggle').setAttribute('aria-expanded', String(homeLogsOpen));
  $('home-logs-caret').textContent = homeLogsOpen ? '▾' : '▸';
  $('home-logs-pre').classList.toggle('hidden', !homeLogsOpen);
  if (homeLogsOpen) await refreshInlineLogs();
});

// Window & bar controls
$('btn-fullscreen').addEventListener('click', () => api.toggleFullscreen());
$('btn-hidebar').addEventListener('click', () => setBarHidden(true));
$('reveal-bar').addEventListener('click', () => setBarHidden(false));
$('win-min').addEventListener('click', () => api.minimize());
$('win-max').addEventListener('click', () => api.toggleMaximize());
$('win-close').addEventListener('click', () => api.close());

api.onWindowState?.((st) => {
  const maxBtn = $('win-max');
  if (!maxBtn) return;
  maxBtn.title = st.maximized ? 'Restore' : 'Maximize';
  maxBtn.innerHTML = st.maximized
    ? '<svg viewBox="0 0 12 12" width="11" height="11" fill="none" stroke="currentColor" stroke-width="1.3"><rect x="1.8" y="3.4" width="6.6" height="6.6" rx="0.8"/><path d="M3.6 3.4V2a.6.6 0 0 1 .6-.6h5.8a.6.6 0 0 1 .6.6v5.8a.6.6 0 0 1-.6.6H8.4"/></svg>'
    : '<svg viewBox="0 0 12 12" width="11" height="11" fill="none" stroke="currentColor" stroke-width="1.4"><rect x="2" y="2" width="8" height="8" rx="1"/></svg>';
});

// Save Data page actions
$('save-refresh').addEventListener('click', async () => {
  await refreshSaveInspector();
  showToast('save-toast', 'Refreshed save snapshot.');
});
$('save-backup').addEventListener('click', async () => {
  const res = await api.createBackup('manual');
  if (res.ok) {
    showToast('save-toast', `Backup created: ${res.backup.name} (${fmtBytes(res.backup.size)})`);
    await refreshSaveInspector();
  } else {
    showToast('save-toast', res.error || 'Backup failed.', true);
  }
});
$('save-export').addEventListener('click', async () => {
  const res = await api.exportJson();
  if (res.ok) showToast('save-toast', `Exported summary to ${res.filePath}`);
  else if (!res.canceled) showToast('save-toast', res.error || 'Export failed.', true);
});
$('save-copy-path').addEventListener('click', async () => {
  if (currentState?.dbPath) {
    await api.copyText(currentState.dbPath);
    showToast('save-toast', 'Copied save file path to clipboard.');
  }
});
$('save-reveal').addEventListener('click', () => api.revealSaveFile());
$('save-open-dir').addEventListener('click', () => api.openSaveFolder());

$('save-tabs').addEventListener('click', (e) => {
  const btn = e.target.closest('[data-tab]');
  if (btn) switchSaveTab(btn.dataset.tab);
});

// Settings page actions
$('settings-tabs').addEventListener('click', async (e) => {
  const btn = e.target.closest('[data-stab]');
  if (!btn) return;
  switchSettingsTab(btn.dataset.stab);
  if (btn.dataset.stab === 'logs') await refreshLogs();
});

$('opt-save').addEventListener('click', async () => {
  $('opt-save').disabled = true;
  $('opt-msg').textContent = 'Saving…';
  try {
    const res = await api.saveSettings({
      adminMode: $('opt-admin').checked,
      autoPlayOnBoot: $('opt-autoplay').checked,
      lowResourceMode: $('opt-lowres').checked,
      openInSystemBrowserOnBoot: $('opt-extbrowser').checked,
      contentCap: Number($('opt-cap').value) || 36,
      autoSaveSeconds: Number($('opt-autosave').value) || 15,
      motd: $('opt-motd').value,
    });
    $('opt-msg').textContent = res.restarted ? 'Saved & restarted local server.' : 'Saved.';
  } finally {
    $('opt-save').disabled = false;
  }
});
$('opt-restart').addEventListener('click', async () => {
  $('opt-restart').disabled = true;
  $('opt-msg').textContent = 'Restarting server…';
  try {
    await api.restartServer();
    $('opt-msg').textContent = 'Server restarted.';
  } finally {
    $('opt-restart').disabled = false;
  }
});
$('log-refresh').addEventListener('click', refreshLogs);
$('log-copy').addEventListener('click', async () => {
  await api.copyText($('log-output').textContent || '');
  $('log-copy').textContent = 'Copied!';
  setTimeout(() => { $('log-copy').textContent = 'Copy Log'; }, 1500);
});

// IPC updates & shortcuts
api.onStatus(applyLauncherState);
api.onShortcut((action) => {
  if (action === 'toggle-save') {
    goToPage(currentPage === 'saves' ? (loadedUrl ? 'play' : 'home') : 'saves');
  } else if (action === 'toggle-bar') {
    if (currentPage === 'play') setBarHidden(!document.body.classList.contains('bar-hidden'));
  }
});

// Initial hydrate
api.getState().then(applyLauncherState);
