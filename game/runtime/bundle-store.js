// Phones keep the compressed bundles they download (B132, browser_web_load_b132_patch.py).
//
// Before B132 a phone kept DECODED bundles in IndexedDB under a 300 MB cap (iOS and Android Low/Mid tiers), far below
// the decoded working set (one cold entry decoded 629 MB from 210 MB of mobile-inner .gz plus 162 MB of custom
// bundles), so cached bundles were evicted and downloaded again; custom/academy/TrainingGrounds.resourceFile (49.5 MB)
// was downloaded three times in one session. Here the exact compressed bytes the server sent go to Cache Storage and
// are decoded again on each use: the custom / raw bundles by the bundle's LZMA worker (rawBundle), the content-addressed
// mobile-inner .gz files by mobile-bundle.js (gzBody). Everything falls back to the B131 network path on any error.
//
// Keys: raw bundles are versioned by the client's own stamp (HEAD "Content-Length|Last-Modified" or the bundle manifest
// version), so a changed bundle gets a new key and the stale copy of the same URL is deleted; .gz names are their SHA-256.

export const RAW_CACHE = 'ff-raw-v1';
export const GZ_CACHE = 'ff-gz-v1';
let lastSave = Promise.resolve(false);   // tests: the most recent background write
const FULL = 0.85;      // stop adding once the origin uses this share of its quota

let persistAsked = false;
export function persistStorage(nav = globalThis.navigator) {
  if (persistAsked) return Promise.resolve(null);
  persistAsked = true;
  try {
    const s = nav && nav.storage;
    // Firefox asks the player with a prompt; Safari and Chromium decide silently.
    if (!s || typeof s.persist !== 'function' || /Firefox\//.test(nav.userAgent || '')) return Promise.resolve(null);
    return Promise.resolve(typeof s.persisted === 'function' ? s.persisted() : false)
      .then(p => p || s.persist()).catch(() => null);
  } catch { return Promise.resolve(null); }
}

async function openCache(name) {
  try { return typeof caches !== 'undefined' && caches && typeof caches.open === 'function' ? await caches.open(name) : null; }
  catch { return null; }
}

async function roomLeft() {
  try {
    const s = globalThis.navigator && navigator.storage;
    if (!s || typeof s.estimate !== 'function') return true;
    const e = await s.estimate();
    return !(e && e.quota > 0 && e.usage > e.quota * FULL);
  } catch { return true; }
}

export function rawKey(url, stamp) {
  return url + (url.includes('?') ? '&' : '?') + 'ffraw=' + encodeURIComponent(String(stamp));
}

// B132H (owner: a Philippines player at ~25 KB/s to the origin sat 20+ minutes on "Loading area 4/5"): Cloudflare
// caches by extension and skips .unity3d / .resourceFile, so every bundle crossed the world. The server's edge mirror
// (fusionfall-zz-edge-mirror.conf) serves the same file as edge/<bytes>/<name>.bin, which Cloudflare keeps near the
// player; <bytes> is the size the stamp names ("Content-Length|Last-Modified" or "m<manifest version>"), so a changed
// file gets a new URL. null: no size in the stamp, or not a bundle (the plain URL).
export function edgeName(name, stamp) {
  const m = /^m?(\d+)/.exec(String(stamp == null ? '' : stamp));
  if (!m || !(+m[1] > 0) || typeof name !== 'string' || name.includes('..') ||
      !/\.(?:unity3d|resourceFile)$/i.test(name)) return null;
  return 'edge/' + m[1] + '/' + name + '.bin';
}

function counted(body, total, onProgress) {
  let loaded = 0, last = 0;
  return body.pipeThrough(new TransformStream({
    transform(chunk, ctl) {
      loaded += chunk.byteLength;
      const now = Date.now();
      if (onProgress && (now - last >= 100 || loaded === total)) {
        last = now;
        try { onProgress({phase: 'download', loaded, total}); } catch {}
      }
      ctl.enqueue(chunk);
    }
  }));
}

// Network response, teed: one branch streams into Cache Storage (no second in-memory copy, written while the other
// branch is decoded), the other is returned for use. Resolves {res, want, saved} or null (HTTP error: caller's path).
async function fetchAndStore(cache, key, url, onProgress, mode = 'no-cache') {
  const res = await fetch(url, {cache: mode});
  if (!res.ok || !res.body || typeof TransformStream !== 'function') return null;
  const total = +res.headers.get('Content-Length') || 0;
  const headers = {'Content-Type': 'application/octet-stream'};
  if (total) headers['X-FF-Length'] = String(total);
  const body = onProgress ? counted(res.body, total, onProgress) : res.body;
  if (!(await roomLeft())) return {res: new Response(body, {headers}), want: total, saved: Promise.resolve(false)};
  const [use, keep] = body.tee();
  const saved = cache.put(key, new Response(keep, {headers})).then(() => true, () => {
    try { cache.delete(key).catch(() => {}); } catch {}
    return false;
  });
  lastSave = saved;
  return {res: new Response(use, {headers}), want: total, saved};
}

async function dropOtherVersions(cache, url, keep) {
  try {
    const prefix = url + (url.includes('?') ? '&' : '?') + 'ffraw=';
    for (const req of await cache.keys()) if (req.url.startsWith(prefix) && req.url !== keep) await cache.delete(req);
  } catch {}
}

// A raw (LZMA UnityWeb) bundle from Cache Storage or the network, decoded by decode(bytes) -> Promise<Uint8Array>.
// Resolves null when the caller should take its own (B131) path.
export async function rawBundle(base, name, stamp, onProgress, decode) {
  const cache = await openCache(RAW_CACHE);
  if (!cache || typeof location === 'undefined') return null;
  let url;
  try { url = new URL(base + name, location.href).href; } catch { return null; }
  const key = rawKey(url, stamp);
  const report = onProgress ? p => { try { onProgress({...p, name}); } catch {} } : null;
  let found = null, fresh = false;
  try {
    const hit = await cache.match(key);
    if (hit) found = {res: hit, want: +hit.headers.get('X-FF-Length') || 0};
  } catch {}
  if (!found) {
    // B132H: the edge mirror first (immutable: the HTTP cache may answer too), else the plain URL.
    const edge = edgeName(name, stamp);
    const size = edge ? +edge.split('/')[1] : 0;
    if (edge) {
      try {
        found = await fetchAndStore(cache, key, new URL(base + edge, location.href).href, report, 'default');
        if (found && found.want !== size) { try { await cache.delete(key); } catch {} found = null; }
      } catch { found = null; }
    }
    if (!found) {
      try { found = await fetchAndStore(cache, key, url, report); } catch { found = null; }
    }
    if (!found) return null;
    fresh = true;
  } else if (report) report({phase: 'cache'});
  let bytes;
  try {
    bytes = new Uint8Array(await found.res.arrayBuffer());
    if (bytes.length < 16 || (found.want && bytes.length !== found.want)) throw new Error('short bundle');
  } catch {
    try { await cache.delete(key); } catch {}
    return null;
  }
  if (fresh) found.saved.then(ok => ok && dropOtherVersions(cache, url, key));
  if (report) report({phase: 'decompress'});
  try {
    return await decode(bytes);
  } catch {
    try { await cache.delete(key); } catch {}     // a damaged copy is never reused
    return null;
  }
}

// The response body of a content-addressed mobile-inner file, from Cache Storage or the network (stored first).
// null: use the B131 fetch. drop(url) removes a copy that failed to decode.
export async function gzBody(url) {
  const cache = await openCache(GZ_CACHE);
  if (!cache) return null;
  try {
    const hit = await cache.match(url);
    if (hit && hit.body) return hit;
    // content-addressed: the HTTP cache may answer; a worker must await res.ffSaved before it is terminated
    const got = await fetchAndStore(cache, url, url, null, 'force-cache');
    if (!got || !got.res.body) return null;
    got.res.ffSaved = got.saved;
    return got.res;
  } catch { return null; }
}

export async function gzDrop(url) {
  const cache = await openCache(GZ_CACHE);
  try { if (cache) await cache.delete(url); } catch {}
}

// Removes .gz copies the current manifest no longer lists (a new release renamed them).
export async function gzPrune(base, manifest) {
  const cache = await openCache(GZ_CACHE);
  if (!cache || !manifest || !manifest.bundles) return 0;
  const keep = new Set(Object.values(manifest.bundles).map(b => b && b.file).filter(Boolean));
  let n = 0;
  try {
    for (const req of await cache.keys()) {
      const file = req.url.slice(req.url.lastIndexOf('/') + 1);
      if (!keep.has(file)) { await cache.delete(req); n++; }
    }
  } catch {}
  return n;
}

export function lastWrite() { return lastSave; }
