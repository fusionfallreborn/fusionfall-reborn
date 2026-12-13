import { bundles } from '../december/native-index.js';
import { copyBulkSpansWasm } from './wasm-engine.js';
import { packVaultGet, packVaultPut } from './december-vault.js';

const base = new URL('../december/', import.meta.url);
const decoder = new TextDecoder('ascii');
const hex = bytes => Array.from(bytes, n => n.toString(16).padStart(2, '0')).join('');
const CORE_BUNDLES = new Set([
  'TableData.resourceFile',
  'Effects.resourceFile',
  'FFREffect.resourceFile',
  'CharacterSelection.resourceFile',
  'FFRAcademyNpcs.resourceFile',
]);
// Always preserve September's full-resolution (256x256) character textures over December's downsized (128x128) web pack
const PRESERVE_HIGHRES_SEPTEMBER = new Set(['CharTexture.resourceFile']);
let cataloguePromise = null;
const failedBundles = new Set();

// Content-addressed FFP1 pack LRU deduplication cache (48 MiB budget) + concurrent fetch coalescing.
// Multiple FFG1 graphs share the exact same .ffp chunk hashes; each pack is fetched once and reused in RAM.
const FFP_CACHE_MAX_BYTES = 48 * 1024 * 1024;
const packCache = new Map();
const packInFlight = new Map();
let packCacheBytes = 0;
let packCacheHits = 0;
let packCacheMisses = 0;

function cachePackBytes(key, bytes) {
  if (!bytes || bytes.byteLength > FFP_CACHE_MAX_BYTES / 2) return;
  if (packCache.has(key)) {
    const old = packCache.get(key);
    packCacheBytes -= old.byteLength;
    packCache.delete(key);
  }
  while (packCacheBytes + bytes.byteLength > FFP_CACHE_MAX_BYTES && packCache.size > 0) {
    const oldestKey = packCache.keys().next().value;
    const oldest = packCache.get(oldestKey);
    packCacheBytes -= oldest.byteLength;
    packCache.delete(oldestKey);
  }
  packCache.set(key, bytes);
  packCacheBytes += bytes.byteLength;
}

export function getDecemberNativeStats() {
  return {
    cachedPacks: packCache.size,
    cachedBytes: packCacheBytes,
    packHits: packCacheHits,
    packMisses: packCacheMisses,
    coreBundles: Array.from(CORE_BUNDLES),
  };
}

function normalizePath(p) {
  return String(p || '').replace(/\\/g, '/').replace(/^\/+/, '');
}

function loadCatalogueSet() {
  if (!cataloguePromise) {
    cataloguePromise = fetch(new URL('catalogue.json', base))
      .then(r => (r.ok ? r.json() : null))
      .then(list => {
        if (!Array.isArray(list)) return null;
        const present = new Set();
        for (const item of list) {
          if (item && item.present !== false && item.path) {
            present.add(normalizePath(item.path));
          }
        }
        return present;
      })
      .catch(() => null);
  }
  return cataloguePromise;
}

export async function isDecemberBundleAvailable(name) {
  if (PRESERVE_HIGHRES_SEPTEMBER.has(name)) return false;
  const entry = bundles[name];
  if (!entry?.sha256 || !entry.graph || failedBundles.has(name)) return false;
  if (entry.dependencies != null && entry.available != null && entry.available < entry.dependencies) {
    return false;
  }
  if (CORE_BUNDLES.has(name)) return true;
  // Non-core graphs are only mounted when explicitly listed as complete in native-index.js
  // and confirmed present in game/december/Game/Reborn/store without triggering missing-file 404s.
  return false;
}

async function localBytes(path) {
  const key = normalizePath(path);
  const isPack = key.endsWith('.ffp');
  if (isPack && packCache.has(key)) {
    packCacheHits++;
    const hit = packCache.get(key);
    packCache.delete(key);
    packCache.set(key, hit);
    return hit;
  }
  if (isPack && packInFlight.has(key)) {
    packCacheHits++;
    return packInFlight.get(key);
  }
  const job = (async () => {
    if (isPack) {
      const vaulted = await packVaultGet('ffp:' + key);
      if (vaulted && vaulted.byteLength > 0) {
        packCacheHits++;
        cachePackBytes(key, vaulted);
        return vaulted;
      }
    }
    const response = await fetch(new URL(path, base));
    if (!response.ok) throw Error('Missing December resource ' + path);
    const arr = new Uint8Array(await response.arrayBuffer());
    if (isPack) {
      packCacheMisses++;
      cachePackBytes(key, arr);
      packVaultPut('ffp:' + key, arr);
    }
    return arr;
  })().finally(() => {
    if (isPack) packInFlight.delete(key);
  });
  if (isPack) packInFlight.set(key, job);
  return job;
}

// HEAD and META retain the Unity serialized-file header and type/object tables.
// BODY retains gaps and short object prefixes. BULK gives the offsets in the
// expanded file and PACK supplies the content-addressed external byte ranges.
export async function assembleDecemberBundle(entry, read = localBytes) {
  const graph = await read(entry.graph);
  const view = new DataView(graph.buffer, graph.byteOffset, graph.byteLength);
  const u32 = at => view.getUint32(at, true);
  if (decoder.decode(graph.subarray(0, 4)) !== 'FFG1' || u32(12) !== graph.length || u32(16) !== 5)
    throw Error('Invalid December graph');
  const sections = {};
  for (let i = 0; i < 5; ++i) {
    const at = u32(20) + 24 * i, start = u32(at + 8), length = u32(at + 12);
    if (start + length > graph.length) throw Error('Invalid graph section');
    sections[decoder.decode(graph.subarray(at, at + 4))] = {start, length, count: u32(at + 16), offset: u32(at + 20)};
  }
  const {HEAD, META, BODY, BULK, PACK} = sections;
  if (HEAD.length !== 16 || META.offset + META.length !== entry.bytes || BODY.offset !== 16 ||
      view.getUint32(HEAD.start + 4) !== entry.bytes || BULK.count * 32 !== BULK.length || PACK.count * 16 !== PACK.length)
    throw Error('Invalid serialized layout');
  const output = new Uint8Array(entry.bytes);
  output.set(graph.subarray(HEAD.start, HEAD.start + HEAD.length));
  output.set(graph.subarray(META.start, META.start + META.length), META.offset);
  const byPack = Array.from({length: PACK.count}, () => []);
  let last = BODY.offset, cursor = 0;
  for (let i = 0; i < BULK.count; ++i) {
    const at = BULK.start + i * 32, dst = u32(at), size = u32(at + 4), prefix = u32(at + 8);
    const slot = u32(at + 16), src = u32(at + 20), gap = dst - last;
    if (gap < 0 || prefix > size || slot >= byPack.length || dst + size > META.offset ||
        u32(at + 12) !== last - BODY.offset - cursor || cursor + gap + prefix > BODY.length)
      throw Error('Invalid external range');
    output.set(graph.subarray(BODY.start + cursor, BODY.start + cursor + gap), last);
    byPack[slot].push({dst, src, size});
    cursor += gap + prefix;
    last = dst + size;
  }
  if (last + BODY.length - cursor !== META.offset) throw Error('Incomplete serialized body');
  output.set(graph.subarray(BODY.start + cursor, BODY.start + BODY.length), last);

  let next = 0;
  async function copyPacks() {
    while (next < PACK.count) {
      const slot = next++, at = PACK.start + slot * 16;
      const id = hex(graph.subarray(at, at + 8));
      const pack = await read('Game/Reborn/store/p/' + id + '.ffp');
      if (pack.length !== u32(at + 8) || decoder.decode(pack.subarray(0, 4)) !== 'FFP1') throw Error('Invalid payload ' + id);
      if (!copyBulkSpansWasm(output, pack, byPack[slot])) {
        for (const {dst, src, size} of byPack[slot]) {
          if (src + size > pack.length) throw Error('Short payload ' + id);
          output.set(pack.subarray(src, src + size), dst);
        }
      }
    }
  }
  await Promise.all(Array.from({length: Math.min(4, PACK.count)}, copyPacks));
  if (hex(new Uint8Array(await crypto.subtle.digest('SHA-256', output))) !== entry.sha256)
    throw Error('Reconstructed asset checksum mismatch');
  return output;
}

export async function readDecemberBundle(name, onProgress) {
  const entry = bundles[name];
  if (!entry?.sha256 || !entry.graph || failedBundles.has(name)) return null;
  if (!await isDecemberBundleAvailable(name)) return null;
  try {
    onProgress?.({ phase: 'download', name });
    return await assembleDecemberBundle(entry);
  } catch {
    failedBundles.add(name);
    return null; // The ordinary September bundle path handles incomplete local installations.
  }
}

if (typeof window !== 'undefined') {
  window.FFDecember = Object.assign(window.FFDecember || {}, {
    getNativePackStats: getDecemberNativeStats,
  });
}
