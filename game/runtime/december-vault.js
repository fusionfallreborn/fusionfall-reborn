// FusionFall Reborn Persistent IndexedDB Vault & 3D Spatial Web Audio Engine
// Matches December WASM's persistent IndexedDB asset/audio vault (`audio_vault_get`/`put`,
// FFG1/FFP1 payload persistence) and HRTF 3D spatial audio (`audio_pos`, `audio_listener`).

const DB_NAME = 'FFRebornVault_v1';
const DB_VERSION = 1;
const STORE_AUDIO = 'audio';
const STORE_PACKS = 'packs';

let dbPromise = null;
let spatialEnabled = true;
try {
  if (typeof localStorage !== 'undefined' && localStorage.getItem('ffr_spatial_audio') === '0') {
    spatialEnabled = false;
  }
} catch {}

const stats = {
  idbReady: false,
  audioHits: 0,
  audioMisses: 0,
  audioStores: 0,
  packHits: 0,
  packMisses: 0,
  packStores: 0,
  spatialPlays: 0,
  listenerSyncs: 0,
};

function openVaultDb() {
  if (dbPromise) return dbPromise;
  if (typeof indexedDB === 'undefined') return Promise.resolve(null);
  dbPromise = new Promise(resolve => {
    try {
      const req = indexedDB.open(DB_NAME, DB_VERSION);
      req.onupgradeneeded = () => {
        const db = req.result;
        if (!db.objectStoreNames.contains(STORE_AUDIO)) db.createObjectStore(STORE_AUDIO);
        if (!db.objectStoreNames.contains(STORE_PACKS)) db.createObjectStore(STORE_PACKS);
      };
      req.onsuccess = () => {
        stats.idbReady = true;
        resolve(req.result);
      };
      req.onerror = () => resolve(null);
    } catch {
      resolve(null);
    }
  });
  return dbPromise;
}

async function vaultGet(storeName, key) {
  const db = await openVaultDb();
  if (!db) return null;
  return new Promise(resolve => {
    try {
      const tx = db.transaction(storeName, 'readonly');
      const req = tx.objectStore(storeName).get(key);
      req.onsuccess = () => {
        const val = req.result;
        if (val instanceof Uint8Array) resolve(val);
        else if (val instanceof ArrayBuffer) resolve(new Uint8Array(val));
        else resolve(null);
      };
      req.onerror = () => resolve(null);
    } catch {
      resolve(null);
    }
  });
}

async function vaultPut(storeName, key, bytes) {
  if (!bytes || !bytes.byteLength) return false;
  const db = await openVaultDb();
  if (!db) return false;
  return new Promise(resolve => {
    try {
      const copy = bytes instanceof Uint8Array
        ? bytes.slice()
        : new Uint8Array(bytes instanceof ArrayBuffer ? bytes : bytes.buffer).slice();
      const tx = db.transaction(storeName, 'readwrite');
      const req = tx.objectStore(storeName).put(copy, key);
      req.onsuccess = () => resolve(true);
      req.onerror = () => resolve(false);
    } catch {
      resolve(false);
    }
  });
}

export async function audioVaultGet(key) {
  const hit = await vaultGet(STORE_AUDIO, String(key));
  if (hit) stats.audioHits++;
  else stats.audioMisses++;
  return hit;
}

export async function audioVaultPut(key, bytes) {
  const ok = await vaultPut(STORE_AUDIO, String(key), bytes);
  if (ok) stats.audioStores++;
  return ok;
}

export async function packVaultGet(key) {
  const hit = await vaultGet(STORE_PACKS, String(key));
  if (hit) stats.packHits++;
  else stats.packMisses++;
  return hit;
}

export async function packVaultPut(key, bytes) {
  const ok = await vaultPut(STORE_PACKS, String(key), bytes);
  if (ok) stats.packStores++;
  return ok;
}

// ----------------------------------------------------------------------------
// 3D Spatial Web Audio Listener & HRTF Panner
// ----------------------------------------------------------------------------
export function setSpatialAudioEnabled(on) {
  spatialEnabled = !!on;
  try { localStorage.setItem('ffr_spatial_audio', spatialEnabled ? '1' : '0'); } catch {}
  return spatialEnabled;
}

export function isSpatialAudioEnabled() {
  return spatialEnabled;
}

export function syncAudioListener(camera, audioCtx) {
  if (!spatialEnabled || !camera || !audioCtx || !audioCtx.listener) return false;
  try {
    const pos = camera.position;
    if (!pos) return false;
    const l = audioCtx.listener;
    const t = audioCtx.currentTime || 0;
    const m = camera.matrixWorld?.elements;
    // Camera forward = -Z column of world matrix, up = +Y column
    const fx = m ? -m[8] : 0;
    const fy = m ? -m[9] : 0;
    const fz = m ? -m[10] : -1;
    const ux = m ? m[4] : 0;
    const uy = m ? m[5] : 1;
    const uz = m ? m[6] : 0;
    if (l.positionX && typeof l.positionX.setValueAtTime === 'function') {
      l.positionX.setValueAtTime(pos.x, t);
      l.positionY.setValueAtTime(pos.y, t);
      l.positionZ.setValueAtTime(pos.z, t);
      l.forwardX.setValueAtTime(fx, t);
      l.forwardY.setValueAtTime(fy, t);
      l.forwardZ.setValueAtTime(fz, t);
      l.upX.setValueAtTime(ux, t);
      l.upY.setValueAtTime(uy, t);
      l.upZ.setValueAtTime(uz, t);
    } else if (typeof l.setPosition === 'function') {
      l.setPosition(pos.x, pos.y, pos.z);
      if (typeof l.setOrientation === 'function') l.setOrientation(fx, fy, fz, ux, uy, uz);
    }
    stats.listenerSyncs++;
    return true;
  } catch {
    return false;
  }
}

export function playSpatialBuffer(audioCtx, buffer, gainValue, worldPos, destNode, playbackRate = 1.0) {
  if (!audioCtx || !buffer || audioCtx.state !== 'running') return false;
  try {
    const src = audioCtx.createBufferSource();
    src.buffer = buffer;
    src.playbackRate.value = playbackRate;
    const gain = audioCtx.createGain();
    gain.gain.value = Math.max(0, Math.min(2, +gainValue || 0.5));
    const dest = destNode || audioCtx.destination;
    if (spatialEnabled && worldPos && typeof audioCtx.createPanner === 'function') {
      const panner = audioCtx.createPanner();
      panner.panningModel = 'HRTF';
      panner.distanceModel = 'inverse';
      panner.refDistance = 4.5;
      panner.maxDistance = 65.0;
      panner.rolloffFactor = 1.05;
      const t = audioCtx.currentTime || 0;
      if (panner.positionX) {
        panner.positionX.setValueAtTime(+worldPos.x || 0, t);
        panner.positionY.setValueAtTime(+worldPos.y || 0, t);
        panner.positionZ.setValueAtTime(+worldPos.z || 0, t);
      } else if (typeof panner.setPosition === 'function') {
        panner.setPosition(+worldPos.x || 0, +worldPos.y || 0, +worldPos.z || 0);
      }
      src.connect(gain);
      gain.connect(panner);
      panner.connect(dest);
      stats.spatialPlays++;
    } else {
      src.connect(gain);
      gain.connect(dest);
    }
    src.start(0);
    return true;
  } catch {
    return false;
  }
}

export function getVaultStats() {
  return Object.assign({ spatialEnabled }, stats);
}

if (typeof window !== 'undefined') {
  openVaultDb();
  window.FFVault = {
    audioGet: audioVaultGet,
    audioPut: audioVaultPut,
    packGet: packVaultGet,
    packPut: packVaultPut,
    syncListener: syncAudioListener,
    playSpatial: playSpatialBuffer,
    setSpatialAudioEnabled,
    isSpatialAudioEnabled,
    getStats: getVaultStats,
  };
}
