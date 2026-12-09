import { bundles } from '../december/native-index.js';

const base = new URL('../december/', import.meta.url);
const decoder = new TextDecoder('ascii');
const hex = bytes => Array.from(bytes, n => n.toString(16).padStart(2, '0')).join('');
let fullStore;

async function localBytes(path) {
  const response = await fetch(new URL(path, base));
  if (!response.ok) throw Error('Missing December resource ' + path);
  return new Uint8Array(await response.arrayBuffer());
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
      for (const {dst, src, size} of byPack[slot]) {
        if (src + size > pack.length) throw Error('Short payload ' + id);
        output.set(pack.subarray(src, src + size), dst);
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
  if (!entry?.sha256 || name === 'CharTexture.resourceFile') return null;
  if (name !== 'TableData.resourceFile' && name !== 'Effects.resourceFile') {
    fullStore ??= fetch(new URL('catalogue.json', base), {method: 'HEAD'}).then(r => r.ok).catch(() => false);
    if (!await fullStore) return null;
  }
  try {
    onProgress?.({phase: 'download', name});
    return await assembleDecemberBundle(entry);
  } catch {
    return null; // The ordinary September bundle path handles incomplete local installations.
  }
}
