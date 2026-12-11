// FusionFall Reborn Packed Icon & Texture Blob Runtime (FFIB1)
// Replaces 120+ individual loose PNG/JPG HTTP requests with ONE single binary blob fetch
// (`game/december/packed-icons.ffib`), indexed by 64-bit FNV-1a binary search (accelerated via
// C++20 WASM `ffr_blob_lookup` when ready), while staying 100% transparent to modders:
//   - Any URL with `?mod` or registered via `window.FFIconBlob.override(path, url)` bypasses the blob
//   - Unknown paths fall through cleanly to standard `fetch` / asset loading

import { blobLookupWasm } from './wasm-engine.js';
import { packVaultGet, packVaultPut } from './december-vault.js';

const BLOB_URL = new URL('../december/packed-icons.ffib', import.meta.url).href;
const BLOB_VAULT_KEY = 'ffib:packed-icons-v2-webp';
const GAME_ROOT_URL = new URL('../', import.meta.url).href;
const MIME_TYPES = ['image/png', 'image/jpeg', 'image/webp'];

let blobBytes = null;
let dirBytes = null;
let dirView = null;
let entryCount = 0;
let loadPromise = null;
let fetchInstalled = false;
let origFetch = null;

const urlCache = new Map();
const modOverrides = new Map();
const stats = {
  loaded: false,
  bytes: 0,
  entries: 0,
  webpEntries: 0,
  vaultHit: false,
  hits: 0,
  wasmLookups: 0,
  jsLookups: 0,
  misses: 0,
};

function fnv1a64BigInt(path) {
  let h = 14695981039346656037n;
  const norm = path.replace(/\\/g, '/').toLowerCase();
  for (let i = 0; i < norm.length; i++) {
    h ^= BigInt(norm.charCodeAt(i) & 0xff);
    h = (h * 1099511628211n) & 0xffffffffffffffffn;
  }
  return h;
}

function normalizeGameRelPath(rawUrl) {
  if (!rawUrl || typeof rawUrl !== 'string') return null;
  if (rawUrl.startsWith('data:') || rawUrl.startsWith('blob:')) return null;
  let abs = rawUrl;
  try {
    abs = new URL(rawUrl, typeof window !== 'undefined' ? window.location.href : GAME_ROOT_URL).href;
  } catch {
    return null;
  }
  const qIdx = abs.indexOf('?');
  if (qIdx >= 0) {
    const qs = abs.slice(qIdx + 1);
    if (/(?:^|&)mod(?:=|$)/i.test(qs)) return null; // Modder explicitly bypassed packed blob
    abs = abs.slice(0, qIdx);
  }
  if (!abs.startsWith(GAME_ROOT_URL)) return null;
  const rel = decodeURIComponent(abs.slice(GAME_ROOT_URL.length)).replace(/^\/+/, '').toLowerCase();
  if (!/\.(png|jpg|jpeg|webp)$/.test(rel)) return null;
  if (modOverrides.has(rel)) return null;
  return rel;
}

function lookupEntry(relPath) {
  if (!blobBytes || !dirBytes || entryCount <= 0) return null;
  let idx = blobLookupWasm(dirBytes, entryCount, relPath);
  if (idx >= 0) {
    stats.wasmLookups++;
  } else {
    // Fallback JS 64-bit binary search when WASM has not finished booting yet
    stats.jsLookups++;
    const target = fnv1a64BigInt(relPath);
    let lo = 0;
    let hi = entryCount;
    while (lo < hi) {
      const mid = (lo + hi) >>> 1;
      const key = dirView.getBigUint64(mid * 16, true);
      if (key < target) lo = mid + 1;
      else hi = mid;
    }
    if (lo < entryCount && dirView.getBigUint64(lo * 16, true) === target) {
      idx = lo;
    } else {
      return null;
    }
  }
  const base = idx * 16;
  const offset = dirView.getUint32(base + 8, true);
  const packed = dirView.getUint32(base + 12, true);
  const length = packed & 0x1fffffff;
  const mime = MIME_TYPES[(packed >>> 29) & 0x7] || 'image/png';
  if (offset + length > blobBytes.byteLength) return null;
  return { offset, length, mime };
}

export function getPackedIconSlice(relPath) {
  const norm = String(relPath || '').replace(/\\/g, '/').replace(/^\/+/, '').toLowerCase();
  if (!norm || modOverrides.has(norm)) return null;
  const rec = lookupEntry(norm);
  if (!rec) return null;
  stats.hits++;
  return {
    bytes: blobBytes.subarray(rec.offset, rec.offset + rec.length),
    mime: rec.mime,
  };
}

export function getPackedIconObjectUrl(relPath) {
  const norm = String(relPath || '').replace(/\\/g, '/').replace(/^\/+/, '').toLowerCase();
  if (!norm) return null;
  if (modOverrides.has(norm)) return modOverrides.get(norm);
  if (urlCache.has(norm)) {
    stats.hits++;
    return urlCache.get(norm);
  }
  const slice = getPackedIconSlice(norm);
  if (!slice) return null;
  const url = URL.createObjectURL(new Blob([slice.bytes], { type: slice.mime }));
  urlCache.set(norm, url);
  return url;
}

function mountBlobBuffer(buf, fromVault) {
  if (!buf || buf.byteLength < 16) return false;
  const bytes = buf instanceof Uint8Array ? buf : new Uint8Array(buf);
  const view = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
  if (bytes[0] !== 0x46 || bytes[1] !== 0x46 || bytes[2] !== 0x49 || bytes[3] !== 0x42) return false;
  const ver = view.getUint32(4, true);
  const cnt = view.getUint32(8, true);
  if (ver !== 1 || cnt === 0 || 16 + cnt * 16 > bytes.byteLength) return false;
  blobBytes = bytes;
  dirBytes = bytes.subarray(16, 16 + cnt * 16);
  dirView = new DataView(bytes.buffer, bytes.byteOffset + 16, cnt * 16);
  entryCount = cnt;
  let webpCount = 0;
  for (let i = 0; i < cnt; i++) {
    const packed = dirView.getUint32(i * 16 + 12, true);
    if (((packed >>> 29) & 0x7) === 2) webpCount++;
  }
  stats.loaded = true;
  stats.bytes = bytes.byteLength;
  stats.entries = cnt;
  stats.webpEntries = webpCount;
  stats.vaultHit = !!fromVault;
  return true;
}

export function initPackedIconBlob() {
  if (loadPromise) return loadPromise;
  const fetcher = origFetch || (typeof fetch === 'function' ? fetch.bind(globalThis) : null);
  if (!fetcher) return Promise.resolve(false);
  loadPromise = (async () => {
    try {
      const cached = await packVaultGet(BLOB_VAULT_KEY);
      if (cached && mountBlobBuffer(cached, true)) {
        return true;
      }
    } catch {}
    try {
      const r = await fetcher(BLOB_URL);
      if (!r || !r.ok) return false;
      const buf = await r.arrayBuffer();
      if (!mountBlobBuffer(buf, false)) return false;
      packVaultPut(BLOB_VAULT_KEY, new Uint8Array(buf)).catch(() => {});
      return true;
    } catch {
      return false;
    }
  })();
  return loadPromise;
}

function installBlobFetchHook() {
  if (fetchInstalled || typeof window === 'undefined' || typeof window.fetch !== 'function') return;
  fetchInstalled = true;
  origFetch = window.fetch.bind(window);
  window.fetch = function packedIconFetch(input, init) {
    try {
      const urlStr = typeof input === 'string' ? input : (input instanceof Request ? input.url : String(input || ''));
      const rel = normalizeGameRelPath(urlStr);
      if (rel) {
        const serveIfHit = () => {
          const slice = getPackedIconSlice(rel);
          if (slice) {
            return new Response(slice.bytes, {
              status: 200,
              headers: { 'Content-Type': slice.mime, 'X-FF-Icon-Blob': 'FFIB1' },
            });
          }
          stats.misses++;
          return origFetch(input, init);
        };
        if (stats.loaded) return Promise.resolve(serveIfHit());
        if (loadPromise) return loadPromise.then(serveIfHit);
      }
    } catch {}
    return origFetch(input, init);
  };
}

if (typeof window !== 'undefined') {
  installBlobFetchHook();
  initPackedIconBlob();
  window.FFIconBlob = {
    ready: () => initPackedIconBlob(),
    stats: () => ({ ...stats }),
    has: rel => !!lookupEntry(String(rel || '').replace(/\\/g, '/').replace(/^\/+/, '').toLowerCase()),
    getUrl: getPackedIconObjectUrl,
    getSlice: getPackedIconSlice,
    override(rel, url) {
      const k = String(rel || '').replace(/\\/g, '/').replace(/^\/+/, '').toLowerCase();
      if (url) modOverrides.set(k, String(url));
      else modOverrides.delete(k);
    },
  };
}
