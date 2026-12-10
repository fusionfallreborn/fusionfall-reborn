'use strict';
/**
 * Electron main process for FusionFall Reborn - Standalone Offline/Singleplayer Edition.
 * Automatically boots the bundled local C++ game server + pure-Node HTTP/WebSocket gateway
 * on loopback (127.0.0.1), saves everything locally, and exposes a safe Save Data Inspector.
 */
const { app, BrowserWindow, clipboard, dialog, ipcMain, Menu, shell } = require('electron');
const { spawn } = require('child_process');
const crypto = require('crypto');
const fs = require('fs');
const net = require('net');
const path = require('path');

const { startLocalWebAndGateway } = require('./gateway');
const { createCatalog, createCleanBackup, inspectSaveDatabase } = require('./save-inspector');

const DEFAULT_SETTINGS = {
  adminMode: false,
  contentCap: 36,
  autoSaveSeconds: 15,
  motd: 'Welcome to FusionFall Reborn (Singleplayer)!',
  showTopBar: true,
  autoPlayOnBoot: false,
  lowResourceMode: false,
  openInSystemBrowserOnBoot: false,
};

const MAX_LOG_LINES = 260;

// Enable hardware WebGL2 reliably while trimming unused Chromium background features
// to keep RAM, CPU, and background network activity low on offline PCs.
app.commandLine.appendSwitch('ignore-gpu-blocklist');
app.commandLine.appendSwitch('enable-webgl2-compute-context');
app.commandLine.appendSwitch('disable-features', 'MediaRouter,OptimizationHints,Translate,BackForwardCache,CalculateNativeWinOcclusion');
app.commandLine.appendSwitch('disable-component-update');
app.commandLine.appendSwitch('disable-sync');
app.commandLine.appendSwitch('no-default-browser-check');
app.commandLine.appendSwitch('js-flags', '--max-old-space-size=1536');

// Optional isolated profile dir for clean multi-profile or automated testing.
// Otherwise scope userData per installation folder so a running or older release
// in another folder (such as September v1.0.1) never blocks this build from booting.
const userDataArg = process.argv.find((a) => a.startsWith('--profile-dir='));
if (userDataArg) {
  const dir = userDataArg.slice('--profile-dir='.length).trim();
  if (dir) app.setPath('userData', path.resolve(dir));
} else {
  const installKey = path.resolve(app.isPackaged ? path.dirname(process.execPath) : path.resolve(__dirname, '..'));
  const installHash = crypto.createHash('sha1').update(installKey.toLowerCase()).digest('hex').slice(0, 12);
  app.setPath('userData', path.join(app.getPath('appData'), 'fusionfall-reborn-december', `profile-${installHash}`));
}

let mainWindow = null;
let serverProc = null;
let webGateway = null;
let serverStatus = 'starting'; // starting | running | restarting | error | stopped
let statusDetail = 'Initializing local environment...';
let loginPort = 0;
let shardPort = 0;
let runtimePaths = null;
let settings = { ...DEFAULT_SETTINGS };
let catalog = null;
let logLines = [];
let shuttingDown = false;
let logFileStream = null;
let logBytesWritten = 0;
const MAX_LOG_BYTES = 2 * 1024 * 1024; // 2 MiB per session cap

function pushLog(source, line) {
  const clean = String(line || '').replace(/\r/g, '');
  if (!clean) return;
  const entry = `[${new Date().toTimeString().slice(0, 8)}][${source}] ${clean}`;
  logLines.push(entry);
  if (logLines.length > MAX_LOG_LINES) {
    logLines = logLines.slice(logLines.length - MAX_LOG_LINES);
  }
  if (logFileStream && logBytesWritten < MAX_LOG_BYTES) {
    try {
      const chunk = entry + '\n';
      logBytesWritten += Buffer.byteLength(chunk, 'utf8');
      logFileStream.write(chunk);
    } catch (_) {}
  }
}

function broadcastStatus() {
  if (!mainWindow || mainWindow.isDestroyed() || mainWindow.webContents.isDestroyed()) return;
  try {
    mainWindow.webContents.send('launcher:status', getLauncherState());
  } catch (_) {}
}

function getLauncherState() {
  return {
    status: serverStatus,
    detail: statusDetail,
    playUrl: webGateway ? webGateway.playUrl : null,
    gatewayUrl: webGateway ? webGateway.gatewayUrl : null,
    httpPort: webGateway ? webGateway.port : 0,
    loginPort,
    shardPort,
    activeSessions: webGateway ? webGateway.getActiveSessions() : 0,
    saveDir: runtimePaths ? runtimePaths.saveDir : '',
    dbPath: runtimePaths ? runtimePaths.dbPath : '',
    backupDir: runtimePaths ? runtimePaths.backupDir : '',
    storageMode: runtimePaths ? runtimePaths.storageMode : 'portable',
    packaged: runtimePaths ? runtimePaths.isPackagedGame : false,
    settings,
  };
}

function isDirWritable(dir) {
  try {
    fs.mkdirSync(dir, { recursive: true });
    const probe = path.join(dir, `.write-test-${process.pid}`);
    fs.writeFileSync(probe, 'ok');
    fs.unlinkSync(probe);
    return true;
  } catch (_) {
    return false;
  }
}

function resolvePaths() {
  const exeDir = path.dirname(process.execPath);
  const packagedGame = path.join(process.resourcesPath, 'game');
  const devRoot = path.resolve(__dirname, '..');
  const isWin = process.platform === 'win32';
  const serverBinName = isWin ? 'fusion.exe' : 'fusion';

  let isPackagedGame = false;
  let websiteRoot;
  let serverExe;
  let tdataDir;
  let sqlDir;

  const findClientRoot = (base) => {
    for (const sub of ['game', 'website']) {
      const cand = path.join(base, sub);
      if (fs.existsSync(path.join(cand, 'play', 'index.html'))) return cand;
    }
    return null;
  };

  const pkgClient = findClientRoot(packagedGame);
  const exeClient = findClientRoot(path.join(exeDir, 'resources', 'game'));

  if (app.isPackaged && pkgClient) {
    isPackagedGame = true;
    websiteRoot = pkgClient;
    serverExe = path.join(packagedGame, 'server', serverBinName);
    tdataDir = path.join(packagedGame, 'server', 'tdata');
    sqlDir = path.join(packagedGame, 'server', 'sql');
  } else if (exeClient) {
    isPackagedGame = true;
    const base = path.join(exeDir, 'resources', 'game');
    websiteRoot = exeClient;
    serverExe = path.join(base, 'server', serverBinName);
    tdataDir = path.join(base, 'server', 'tdata');
    sqlDir = path.join(base, 'server', 'sql');
  } else {
    websiteRoot = findClientRoot(devRoot) || path.join(devRoot, 'game');
    serverExe = path.join(devRoot, 'server', 'bin', serverBinName);
    tdataDir = path.join(devRoot, 'server', 'tdata');
    sqlDir = path.join(devRoot, 'server', 'sql');
  }

  // Prefer portable `saves/` beside the executable (or inside `launcher/saves` in dev) when writable.
  // Automatically fall back to `%APPDATA%/FusionFall Reborn/saves` if installed in a read-only directory.
  const saveDirArg = process.argv.find((a) => a.startsWith('--save-dir='));
  const customSaveDir = saveDirArg ? saveDirArg.slice('--save-dir='.length).trim() : '';
  const portableCandidate = isPackagedGame
    ? path.join(exeDir, 'saves')
    : path.join(devRoot, 'saves');
  const forceAppData = process.argv.includes('--appdata-saves');
  let saveDir;
  let storageMode;
  if (customSaveDir) {
    saveDir = path.resolve(customSaveDir);
    fs.mkdirSync(saveDir, { recursive: true });
    storageMode = 'custom';
  } else if (!forceAppData && isDirWritable(portableCandidate)) {
    saveDir = portableCandidate;
    storageMode = 'portable';
  } else {
    saveDir = path.join(app.getPath('userData'), 'saves');
    fs.mkdirSync(saveDir, { recursive: true });
    storageMode = 'appdata';
  }

  const backupDir = path.join(saveDir, 'backups');
  const serverWorkDir = path.join(saveDir, '.runtime');
  fs.mkdirSync(backupDir, { recursive: true });
  fs.mkdirSync(serverWorkDir, { recursive: true });

  return {
    isPackagedGame,
    exeDir,
    websiteRoot,
    serverExe,
    tdataDir,
    sqlDir,
    saveDir,
    dbPath: path.join(saveDir, 'save.db'),
    backupDir,
    serverWorkDir,
    settingsPath: path.join(saveDir, 'launcher-settings.json'),
    logPath: path.join(saveDir, 'server.log'),
    iconPath: path.join(websiteRoot, 'play', 'favicon.ico'),
    storageMode,
  };
}

function loadSettings(settingsPath) {
  try {
    if (fs.existsSync(settingsPath)) {
      const parsed = JSON.parse(fs.readFileSync(settingsPath, 'utf8'));
      return {
        ...DEFAULT_SETTINGS,
        adminMode: Boolean(parsed.adminMode),
        contentCap: Math.max(1, Math.min(36, Number(parsed.contentCap) || 36)),
        autoSaveSeconds: Math.max(5, Math.min(300, Number(parsed.autoSaveSeconds) || 15)),
        motd: typeof parsed.motd === 'string' && parsed.motd.trim()
          ? parsed.motd.trim().slice(0, 140)
          : DEFAULT_SETTINGS.motd,
        showTopBar: parsed.showTopBar !== false,
        autoPlayOnBoot: Boolean(parsed.autoPlayOnBoot),
        lowResourceMode: Boolean(parsed.lowResourceMode),
        openInSystemBrowserOnBoot: Boolean(parsed.openInSystemBrowserOnBoot),
      };
    }
  } catch (err) {
    pushLog('launcher', `Failed to read launcher-settings.json, using defaults: ${err.message}`);
  }
  return { ...DEFAULT_SETTINGS };
}

function writeSettings(settingsPath, data) {
  fs.writeFileSync(settingsPath, JSON.stringify(data, null, 2) + '\n', 'utf8');
}

function findFreePort(preferred, exclude = new Set()) {
  return new Promise((resolve, reject) => {
    const tryListen = (port) => {
      if (port !== 0 && exclude.has(port)) {
        tryListen(0);
        return;
      }
      const srv = net.createServer();
      srv.unref();
      srv.once('error', () => {
        if (port !== 0) tryListen(0);
        else reject(new Error('Could not find free loopback port'));
      });
      srv.listen(port, '127.0.0.1', () => {
        const p = srv.address().port;
        srv.close(() => resolve(p));
      });
    };
    tryListen(preferred);
  });
}

function waitForTcpPort(port, timeoutMs = 25000, getExited) {
  const started = Date.now();
  return new Promise((resolve, reject) => {
    const probe = () => {
      if (getExited && getExited()) {
        reject(new Error('Local game server exited before opening its ports. Check the Server Log tab.'));
        return;
      }
      const sock = net.createConnection({ host: '127.0.0.1', port });
      sock.once('connect', () => {
        sock.destroy();
        resolve();
      });
      sock.once('error', () => {
        sock.destroy();
        if (Date.now() - started >= timeoutMs) {
          reject(new Error(`Timed out waiting for local game server port ${port}.`));
        } else {
          setTimeout(probe, 250);
        }
      });
    };
    probe();
  });
}

function syncSqlFolder(srcSql, workDir) {
  const dstSql = path.join(workDir, 'sql');
  fs.mkdirSync(dstSql, { recursive: true });
  for (const name of fs.readdirSync(srcSql)) {
    const src = path.join(srcSql, name);
    const dst = path.join(dstSql, name);
    if (fs.statSync(src).isFile()) {
      fs.copyFileSync(src, dst);
    }
  }
}

function writeServerIni(paths, cfg, lPort, sPort) {
  const norm = (p) => path.resolve(p).replace(/\\/g, '/');
  const tdataSlash = norm(paths.tdataDir).replace(/\/+$/, '') + '/';
  const patchSlash = norm(path.join(paths.tdataDir, 'patch')).replace(/\/+$/, '') + '/';
  const ini = [
    '; Auto-generated by FusionFall Reborn Singleplayer Launcher',
    'verbosity=1',
    'sandbox=true',
    '',
    '[login]',
    `port=${lPort}`,
    'autocreateaccounts=true',
    'authmethods=password,cookie',
    `dbsaveinterval=${cfg.autoSaveSeconds}`,
    '',
    '[shard]',
    `port=${sPort}`,
    'ip=127.0.0.1',
    'spawnx=632032',
    'spawny=187177',
    'spawnz=-5500',
    'spawnangle=130',
    `contentcap=${cfg.contentCap}`,
    `dbpath=${norm(paths.dbPath)}`,
    `tdatadir=${tdataSlash}`,
    `patchdir=${patchSlash}`,
    'xdtdata=xdt.json',
    'enabledpatches=reborn',
    'accountlevel=99',
    `motd=${String(cfg.motd).replace(/[\r\n]/g, ' ')}`,
    '',
    '[security]',
    'adminaccounts=',
    `testingautoadmin=${cfg.adminMode ? 'true' : 'false'}`,
    'bindshardsessionip=true',
    'gatewayproxy=false',
    'maxconnections=32',
    'maxconnectionsperip=16',
    '',
    '[monitor]',
    'enabled=false',
    '',
  ].join('\n');
  fs.writeFileSync(path.join(paths.serverWorkDir, 'config.ini'), ini, 'utf8');
}

async function stopGameServer() {
  if (!serverProc) return;
  const proc = serverProc;
  serverProc = null;
  if (proc.exitCode !== null || proc.killed) return;

  pushLog('launcher', 'Stopping local game server and flushing save data...');
  await new Promise((resolve) => {
    let done = false;
    const finish = () => {
      if (done) return;
      done = true;
      resolve();
    };
    proc.once('exit', finish);
    try {
      if (process.platform === 'win32') {
        // Ask gracefully first via taskkill without /F, then hard-stop after 2s if still alive
        const tk = spawn('taskkill', ['/PID', String(proc.pid), '/T'], { windowsHide: true });
        tk.on('error', () => { try { proc.kill(); } catch (_) {} });
      } else {
        proc.kill('SIGTERM');
      }
    } catch (_) {
      finish();
    }
    setTimeout(() => {
      if (!done) {
        try { proc.kill('SIGKILL'); } catch (_) {}
        setTimeout(finish, 400);
      }
    }, 2200);
  });

  // Checkpoint any leftover SQLite WAL frames cleanly into save.db while server is stopped
  try {
    if (runtimePaths && fs.existsSync(runtimePaths.dbPath) && fs.existsSync(runtimePaths.dbPath + '-wal')) {
      const { DatabaseSync } = require('node:sqlite');
      const db = new DatabaseSync(runtimePaths.dbPath);
      try { db.exec('PRAGMA wal_checkpoint(TRUNCATE);'); } finally { db.close(); }
      pushLog('launcher', 'SQLite WAL flushed cleanly into save.db.');
    }
  } catch (err) {
    pushLog('launcher', `WAL flush note: ${err.message}`);
  }
}

async function startBackend(modeLabel = 'starting') {
  serverStatus = modeLabel;
  statusDetail = 'Preparing local game server...';
  broadcastStatus();

  if (!fs.existsSync(runtimePaths.serverExe)) {
    serverStatus = 'error';
    statusDetail = `Missing game server executable: ${runtimePaths.serverExe}. Run scripts/build-server.ps1 first.`;
    pushLog('error', statusDetail);
    broadcastStatus();
    return false;
  }

  try {
    syncSqlFolder(runtimePaths.sqlDir, runtimePaths.serverWorkDir);

    const used = new Set();
    loginPort = await findFreePort(23850, used); used.add(loginPort);
    shardPort = await findFreePort(23851, used); used.add(shardPort);
    const preferredHttp = webGateway ? webGateway.port : await findFreePort(18880, used);

    if (webGateway) {
      await webGateway.close();
      webGateway = null;
    }

    writeServerIni(runtimePaths, settings, loginPort, shardPort);
    statusDetail = 'Loading world data tables (296 warps, 229 Monster Cards, 14,328 NPCs)...';
    broadcastStatus();

    pushLog('launcher', `Launching ${path.basename(runtimePaths.serverExe)} on 127.0.0.1:${loginPort}/${shardPort}`);
    pushLog('launcher', `Save database: ${runtimePaths.dbPath} (${runtimePaths.storageMode})`);

    let exitedEarly = false;
    const proc = spawn(runtimePaths.serverExe, [], {
      cwd: runtimePaths.serverWorkDir,
      windowsHide: true,
      stdio: ['ignore', 'pipe', 'pipe'],
    });
    serverProc = proc;

    let outBuf = '';
    proc.stdout.on('data', (chunk) => {
      outBuf += chunk.toString('utf8');
      const parts = outBuf.split('\n');
      outBuf = parts.pop();
      for (const line of parts) pushLog('server', line);
    });
    let errBuf = '';
    proc.stderr.on('data', (chunk) => {
      errBuf += chunk.toString('utf8');
      const parts = errBuf.split('\n');
      errBuf = parts.pop();
      for (const line of parts) pushLog('server:err', line);
    });
    proc.on('exit', (code, sig) => {
      exitedEarly = true;
      pushLog('launcher', `Game server exited (code=${code}, signal=${sig || 'none'})`);
      if (!shuttingDown && serverProc === proc) {
        serverProc = null;
        serverStatus = 'error';
        statusDetail = `Local game server stopped unexpectedly (exit code ${code}). Click Restart Server to recover.`;
        broadcastStatus();
      }
    });

    await waitForTcpPort(loginPort, 30000, () => exitedEarly);
    await waitForTcpPort(shardPort, 30000, () => exitedEarly);

    statusDetail = 'Starting local WebSocket gateway & asset server...';
    broadcastStatus();

    webGateway = await startLocalWebAndGateway({
      websiteRoot: runtimePaths.websiteRoot,
      loginPort,
      shardPort,
      bindHost: '127.0.0.1',
      preferredPort: preferredHttp,
    });

    serverStatus = 'running';
    statusDetail = `Local server ready · 127.0.0.1:${webGateway.port}`;
    pushLog('launcher', `Local web & WS gateway listening on ${webGateway.playUrl}`);
    broadcastStatus();
    return true;
  } catch (err) {
    serverStatus = 'error';
    statusDetail = err.message || String(err);
    pushLog('error', statusDetail);
    broadcastStatus();
    return false;
  }
}

function createWindow() {
  Menu.setApplicationMenu(null);

  const icon = fs.existsSync(runtimePaths.iconPath) ? runtimePaths.iconPath : undefined;
  mainWindow = new BrowserWindow({
    width: 1280,
    height: 780,
    minWidth: 980,
    minHeight: 620,
    frame: false,
    title: 'FusionFall Reborn - December Edition',
    backgroundColor: '#020c1a',
    icon,
    show: true,
    webPreferences: {
      preload: path.join(__dirname, 'preload.js'),
      contextIsolation: true,
      nodeIntegration: false,
      sandbox: false,
      webSecurity: true,
    },
  });

  mainWindow.on('closed', () => {
    mainWindow = null;
  });

  const sendWinState = (state) => {
    if (mainWindow && !mainWindow.isDestroyed() && !mainWindow.webContents.isDestroyed()) {
      try { mainWindow.webContents.send('launcher:windowState', state); } catch (_) {}
    }
  };
  mainWindow.on('maximize', () => sendWinState({ maximized: true, fullscreen: mainWindow.isFullScreen() }));
  mainWindow.on('unmaximize', () => sendWinState({ maximized: false, fullscreen: mainWindow.isFullScreen() }));
  mainWindow.on('enter-full-screen', () => sendWinState({ maximized: mainWindow.isMaximized(), fullscreen: true }));
  mainWindow.on('leave-full-screen', () => sendWinState({ maximized: mainWindow.isMaximized(), fullscreen: false }));

  // Keyboard shortcuts that work even when focus is inside the game iframe
  mainWindow.webContents.on('before-input-event', (event, input) => {
    if (input.type !== 'keyDown' || !mainWindow || mainWindow.isDestroyed()) return;
    if (input.key === 'F11') {
      event.preventDefault();
      mainWindow.setFullScreen(!mainWindow.isFullScreen());
    } else if (input.control && input.shift && input.key.toLowerCase() === 's') {
      event.preventDefault();
      mainWindow.webContents.send('launcher:shortcut', 'toggle-save');
    } else if (input.control && input.shift && input.key.toLowerCase() === 'b') {
      event.preventDefault();
      if (webGateway) shell.openExternal(webGateway.playUrl);
    } else if (input.control && input.shift && input.key.toLowerCase() === 'h') {
      event.preventDefault();
      mainWindow.webContents.send('launcher:shortcut', 'toggle-bar');
    }
  });

  // Prevent arbitrary popups; allow external browser links via system browser only for localhost
  mainWindow.webContents.setWindowOpenHandler(({ url }) => {
    if (url.startsWith('http://127.0.0.1:') || url.startsWith('http://localhost:')) {
      shell.openExternal(url);
    }
    return { action: 'deny' };
  });

  mainWindow.loadFile(path.join(__dirname, 'shell.html'));
}

function registerIpc() {
  ipcMain.handle('launcher:getState', () => getLauncherState());

  ipcMain.handle('save:inspect', () => {
    try {
      return inspectSaveDatabase({
        dbPath: runtimePaths.dbPath,
        saveDir: runtimePaths.saveDir,
        backupDir: runtimePaths.backupDir,
        storageMode: runtimePaths.storageMode,
        websiteRoot: runtimePaths.websiteRoot,
        catalog,
      });
    } catch (err) {
      return { ok: false, error: err.message || String(err) };
    }
  });

  ipcMain.handle('save:openFolder', async () => {
    fs.mkdirSync(runtimePaths.saveDir, { recursive: true });
    await shell.openPath(runtimePaths.saveDir);
    return { ok: true };
  });

  ipcMain.handle('save:revealFile', () => {
    if (fs.existsSync(runtimePaths.dbPath)) {
      shell.showItemInFolder(runtimePaths.dbPath);
    } else {
      shell.openPath(runtimePaths.saveDir);
    }
    return { ok: true };
  });

  ipcMain.handle('save:backup', (_ev, label) => {
    try {
      const created = createCleanBackup(runtimePaths.dbPath, runtimePaths.backupDir, label || 'manual');
      pushLog('launcher', `Created save backup: ${created.name} (${created.size} bytes)`);
      return { ok: true, backup: created };
    } catch (err) {
      return { ok: false, error: err.message || String(err) };
    }
  });

  ipcMain.handle('save:restore', async (_ev, fileName) => {
    try {
      const safeName = path.basename(String(fileName || ''));
      const src = path.join(runtimePaths.backupDir, safeName);
      if (!safeName.endsWith('.db') || !fs.existsSync(src)) {
        throw new Error('Selected backup file was not found.');
      }
      serverStatus = 'restarting';
      statusDetail = `Restoring backup ${safeName}...`;
      broadcastStatus();

      if (fs.existsSync(runtimePaths.dbPath)) {
        try { createCleanBackup(runtimePaths.dbPath, runtimePaths.backupDir, 'pre-restore'); } catch (_) {}
      }
      await stopGameServer();
      for (const suffix of ['-wal', '-shm']) {
        const p = runtimePaths.dbPath + suffix;
        if (fs.existsSync(p)) fs.unlinkSync(p);
      }
      fs.copyFileSync(src, runtimePaths.dbPath);
      pushLog('launcher', `Restored save backup: ${safeName}`);
      const ok = await startBackend('restarting');
      return { ok, state: getLauncherState() };
    } catch (err) {
      return { ok: false, error: err.message || String(err) };
    }
  });

  ipcMain.handle('save:exportJson', async () => {
    try {
      const snapshot = inspectSaveDatabase({
        dbPath: runtimePaths.dbPath,
        saveDir: runtimePaths.saveDir,
        backupDir: runtimePaths.backupDir,
        storageMode: runtimePaths.storageMode,
        websiteRoot: runtimePaths.websiteRoot,
        catalog,
      });
      const defaultFile = path.join(runtimePaths.saveDir, `save-summary-${new Date().toISOString().slice(0, 10)}.json`);
      const res = await dialog.showSaveDialog(mainWindow, {
        title: 'Export Save Data Summary (JSON)',
        defaultPath: defaultFile,
        filters: [{ name: 'JSON File', extensions: ['json'] }],
      });
      if (res.canceled || !res.filePath) return { ok: false, canceled: true };
      fs.writeFileSync(res.filePath, JSON.stringify(snapshot, null, 2) + '\n', 'utf8');
      return { ok: true, filePath: res.filePath };
    } catch (err) {
      return { ok: false, error: err.message || String(err) };
    }
  });

  ipcMain.handle('save:reset', async () => {
    try {
      serverStatus = 'restarting';
      statusDetail = 'Backing up current save before creating a fresh save...';
      broadcastStatus();
      let backup = null;
      if (fs.existsSync(runtimePaths.dbPath)) {
        backup = createCleanBackup(runtimePaths.dbPath, runtimePaths.backupDir, 'pre-reset');
      }
      await stopGameServer();
      for (const suffix of ['', '-wal', '-shm']) {
        const p = runtimePaths.dbPath + suffix;
        if (fs.existsSync(p)) fs.unlinkSync(p);
      }
      pushLog('launcher', 'Started fresh empty save database (previous save backed up).');
      const ok = await startBackend('restarting');
      return { ok, backup, state: getLauncherState() };
    } catch (err) {
      return { ok: false, error: err.message || String(err) };
    }
  });

  ipcMain.handle('app:openInBrowser', async () => {
    if (!webGateway) return { ok: false, error: 'Local server is not ready yet.' };
    const url = settings.lowResourceMode ? `${webGateway.playUrl}?ffhq=0` : webGateway.playUrl;
    await shell.openExternal(url);
    return { ok: true, url };
  });

  ipcMain.handle('app:toggleFullscreen', () => {
    if (!mainWindow || mainWindow.isDestroyed()) return false;
    const next = !mainWindow.isFullScreen();
    mainWindow.setFullScreen(next);
    return next;
  });

  ipcMain.handle('app:minimize', () => {
    if (mainWindow && !mainWindow.isDestroyed()) mainWindow.minimize();
  });

  ipcMain.handle('app:toggleMaximize', () => {
    if (!mainWindow || mainWindow.isDestroyed()) return false;
    if (mainWindow.isFullScreen()) {
      mainWindow.setFullScreen(false);
      return mainWindow.isMaximized();
    }
    if (mainWindow.isMaximized()) mainWindow.unmaximize();
    else mainWindow.maximize();
    return mainWindow.isMaximized();
  });

  ipcMain.handle('app:close', () => {
    if (mainWindow && !mainWindow.isDestroyed()) mainWindow.close();
  });

  ipcMain.handle('app:copyText', (_ev, text) => {
    clipboard.writeText(String(text || ''));
    return { ok: true };
  });

  ipcMain.handle('settings:get', () => ({ ...settings }));

  ipcMain.handle('settings:save', async (_ev, patch) => {
    const prev = { ...settings };
    settings = {
      ...settings,
      adminMode: patch.adminMode !== undefined ? Boolean(patch.adminMode) : settings.adminMode,
      contentCap: patch.contentCap !== undefined ? Math.max(1, Math.min(36, Number(patch.contentCap) || 36)) : settings.contentCap,
      autoSaveSeconds: patch.autoSaveSeconds !== undefined ? Math.max(5, Math.min(300, Number(patch.autoSaveSeconds) || 15)) : settings.autoSaveSeconds,
      motd: typeof patch.motd === 'string' && patch.motd.trim() ? patch.motd.trim().slice(0, 140) : settings.motd,
      showTopBar: patch.showTopBar !== undefined ? Boolean(patch.showTopBar) : settings.showTopBar,
      autoPlayOnBoot: patch.autoPlayOnBoot !== undefined
        ? Boolean(patch.autoPlayOnBoot)
        : settings.autoPlayOnBoot,
      lowResourceMode: patch.lowResourceMode !== undefined
        ? Boolean(patch.lowResourceMode)
        : settings.lowResourceMode,
      openInSystemBrowserOnBoot: patch.openInSystemBrowserOnBoot !== undefined
        ? Boolean(patch.openInSystemBrowserOnBoot)
        : settings.openInSystemBrowserOnBoot,
    };
    writeSettings(runtimePaths.settingsPath, settings);

    const needsRestart = prev.adminMode !== settings.adminMode
      || prev.contentCap !== settings.contentCap
      || prev.autoSaveSeconds !== settings.autoSaveSeconds
      || prev.motd !== settings.motd;

    if (needsRestart) {
      await stopGameServer();
      await startBackend('restarting');
    } else {
      broadcastStatus();
    }
    return { ok: true, restarted: needsRestart, settings, state: getLauncherState() };
  });

  ipcMain.handle('server:restart', async () => {
    await stopGameServer();
    const ok = await startBackend('restarting');
    return { ok, state: getLauncherState() };
  });

  ipcMain.handle('server:logs', () => logLines.slice());
}

// Single-instance lock scoped to this install folder so two copies don't write the same save.db at once
const gotLock = app.requestSingleInstanceLock();
if (!gotLock) {
  app.exit(0);
} else {
  app.on('second-instance', () => {
    if (shuttingDown) return;
    if (mainWindow && !mainWindow.isDestroyed()) {
      if (mainWindow.isMinimized()) mainWindow.restore();
      mainWindow.show();
      mainWindow.focus();
    } else if (app.isReady() && runtimePaths) {
      createWindow();
    }
  });

  app.whenReady().then(async () => {
    runtimePaths = resolvePaths();
    logFileStream = fs.createWriteStream(runtimePaths.logPath, { flags: 'w' });
    settings = loadSettings(runtimePaths.settingsPath);
    if (!fs.existsSync(runtimePaths.settingsPath)) {
      writeSettings(runtimePaths.settingsPath, settings);
    }
    catalog = createCatalog(runtimePaths.websiteRoot);
    registerIpc();
    createWindow();

    const ok = await startBackend('starting');
    if (ok && settings.openInSystemBrowserOnBoot && webGateway) {
      shell.openExternal(webGateway.playUrl);
    }

    // Optional automated smoke-test hook (--smoke-exit-after=MS)
    const smokeArg = process.argv.find((a) => a.startsWith('--smoke-out='));
    if (smokeArg) {
      const outPath = smokeArg.slice('--smoke-out='.length);
      setTimeout(async () => {
        try {
          const snap = inspectSaveDatabase({
            dbPath: runtimePaths.dbPath,
            saveDir: runtimePaths.saveDir,
            backupDir: runtimePaths.backupDir,
            storageMode: runtimePaths.storageMode,
            websiteRoot: runtimePaths.websiteRoot,
            catalog,
          });
          fs.writeFileSync(outPath, JSON.stringify({ state: getLauncherState(), save: snap }, null, 2));
        } catch (err) {
          fs.writeFileSync(outPath, JSON.stringify({ error: err.message }));
        }
        app.quit();
      }, 4500);
    }
  });

  app.on('before-quit', async (ev) => {
    if (shuttingDown) return;
    ev.preventDefault();
    shuttingDown = true;
    const forceExitTimer = setTimeout(() => {
      try { if (serverProc && serverProc.exitCode === null) serverProc.kill('SIGKILL'); } catch (_) {}
      app.exit(0);
    }, 4500);
    forceExitTimer.unref?.();
    try {
      if (webGateway) {
        await webGateway.close();
        webGateway = null;
      }
      await stopGameServer();
    } finally {
      clearTimeout(forceExitTimer);
      if (logFileStream) {
        try { logFileStream.end(); } catch (_) {}
      }
      app.exit(0);
    }
  });

  app.on('window-all-closed', () => {
    app.quit();
  });
}
