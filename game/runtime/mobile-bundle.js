import {gzBody, gzDrop, gzPrune} from './bundle-store.js';

const manifests = new Map();
const MAX_SIZE = 256 * 1024 * 1024;
const FILE = /^[0-9a-fA-F]{64}\.gz$/;

function object(value) {
  return value !== null && typeof value === "object" && !Array.isArray(value);
}

function validVersion(value) {
  return Number.isSafeInteger(value) && value >= 0 ||
    typeof value === "string" && value.length > 0;
}

function validManifest(value) {
  if (!object(value) || value.format !== 1 || !object(value.bundles)) return false;
  return Object.entries(value.bundles).every(([name, bundle]) =>
    name.length > 0 && object(bundle) && validVersion(bundle.version) &&
    typeof bundle.file === "string" && FILE.test(bundle.file) &&
    Number.isInteger(bundle.size) && bundle.size >= 16 && bundle.size <= MAX_SIZE);
}

export function fetchMobileBundleManifest(base) {
  let promise = manifests.get(base);
  if (!promise) {
    promise = Promise.resolve()
      .then(() => fetch(base + "mobile-inner/manifest.json", {cache: "no-cache", signal: AbortSignal.timeout(10000)}))
      .then(response => {
        if (!response.ok) throw new Error("manifest request failed");
        return response.json();
      })
      .then(value => {
        if (!validManifest(value)) return null;
        // B132: forget stored .gz files this manifest no longer lists.
        try { gzPrune(base, value).catch(() => {}); } catch {}
        return value;
      })
      .catch(() => null);
    manifests.set(base, promise);
  }
  return promise;
}

function report(onProgress, loaded, total) {
  if (typeof onProgress !== "function") return;
  try {
    const pending = onProgress({phase: "download", loaded, total});
    if (pending && typeof pending.catch === "function") pending.catch(() => {});
  } catch {}
}

export async function loadMobileBundle(base, name, version, onProgress, suppliedManifest) {
  if (typeof DecompressionStream !== "function" || typeof base !== "string" ||
      typeof name !== "string" || !name || !validVersion(version)) return null;

  let reader;
  let success = false;
  let stored = false;
  let storedUrl = null;
  try {
    const manifest = suppliedManifest || await fetchMobileBundleManifest(base);
    if (!validManifest(manifest)) return null;
    const bundle = manifest?.bundles?.[name];
    if (!bundle || bundle.version !== version) return null;

    report(onProgress, 0, bundle.size);
    // Content-addressed files can safely reuse the browser's compressed cache. B132: phones keep them in Cache Storage
    // (bundle-store.js), so a later session or a re-load after a trim decodes the stored copy instead of downloading.
    const url = new URL(base + "mobile-inner/" + bundle.file, globalThis.location && location.href).href;
    let response = await gzBody(url).catch(() => null);
    stored = !!response;
    storedUrl = url;
    if (!response) response = await fetch(url, {cache: "force-cache"});
    if (!response.ok || !response.body || typeof response.body.pipeThrough !== "function") return null;

    const stream = response.body.pipeThrough(new DecompressionStream("gzip"));
    if (!stream || typeof stream.getReader !== "function") return null;
    reader = stream.getReader();

    const bytes = new Uint8Array(bundle.size);
    let loaded = 0;
    let lastReport = Date.now();
    while (true) {
      const result = await reader.read();
      if (!object(result) || typeof result.done !== "boolean") throw new Error("invalid stream result");
      if (result.done) break;
      const chunk = result.value;
      if (!(chunk instanceof Uint8Array) || chunk.length > bundle.size - loaded)
        throw new Error("invalid decoded chunk");
      bytes.set(chunk, loaded);
      loaded += chunk.length;
      const now = Date.now();
      if (loaded < bundle.size && now - lastReport >= 100) {
        report(onProgress, loaded, bundle.size);
        lastReport = now;
      }
    }
    if (loaded !== bundle.size || new DataView(bytes.buffer).getUint32(4, false) !== bundle.size)
      throw new Error("invalid decoded bundle");

    success = true;
    report(onProgress, loaded, bundle.size);
    // B132: the worker is terminated after this returns; finish storing the copy that was written while decoding.
    if (response.ffSaved) await response.ffSaved.catch(() => false);
    return bytes;
  } catch {
    if (stored && storedUrl) gzDrop(storedUrl).catch(() => {});   // a damaged stored copy is never reused
    return null;
  } finally {
    if (reader) {
      if (!success) {
        try { await reader.cancel(); } catch {}
      }
      try { reader.releaseLock(); } catch {}
    }
  }
}
