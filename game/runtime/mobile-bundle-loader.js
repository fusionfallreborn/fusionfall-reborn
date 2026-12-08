import {fetchMobileBundleManifest} from './mobile-bundle.js';

let queue = Promise.resolve();
// A short-lived worker releases decoder chunks before gameplay parses the result.
export async function loadMobileBundle(base, name, version, onProgress) {
  if (typeof Worker !== 'function' || typeof DecompressionStream !== 'function') return null;
  const manifest = await fetchMobileBundleManifest(base);
  if (!manifest?.bundles?.[name] || manifest.bundles[name].version !== version) return null;
  const pending = queue.then(() => new Promise(resolve => {
    let worker, timer, done = false;
    const finish = bytes => {
      if (done) return;
      done = true;
      clearTimeout(timer);
      worker?.terminate();
      resolve(bytes);
    };
    // A stalled worker must release its allocation before the legacy fallback starts.
    const watch = () => { clearTimeout(timer); timer = setTimeout(() => finish(null), 30000); };
    try {
      worker = new Worker(new URL('./mobile-bundle-worker.js', import.meta.url), {type: 'module'});
      worker.onmessage = ({data}) => {
        if (done) return;
        watch();
        if (data.progress) { try { onProgress?.({...data.progress, name}); } catch {} return; }
        finish(data.bytes instanceof Uint8Array ? data.bytes : null);
      };
      worker.onerror = () => finish(null);
      worker.onmessageerror = () => finish(null);
      watch();
      worker.postMessage({base: new URL(base, location.href).href, name, version,
        manifest: {format: 1, bundles: {[name]: manifest.bundles[name]}}});
    } catch { finish(null); }
  }));
  // Do not decode multiple large bundles into memory at once on mobile.
  queue = pending.then(() => {}, () => {});
  return pending;
}
