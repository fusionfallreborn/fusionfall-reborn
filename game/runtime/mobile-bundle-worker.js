import {loadMobileBundle} from './mobile-bundle.js';
self.onmessage = async ({data}) => {
  const bytes = await loadMobileBundle(data.base, data.name, data.version,
    progress => self.postMessage({progress}), data.manifest);
  self.postMessage({bytes}, bytes ? [bytes.buffer] : []);
};
