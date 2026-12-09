import { portraits, textures } from '../december/art-index.js';

const pending = new Map();

export function cardPortrait(npcType) {
  return portraits[npcType] || '';
}

export function decemberArt(path) {
  return textures[String(path).toLowerCase()];
}

export function showDecemberCard(card, loader) {
  if (card.decemberPortrait !== undefined) return card.decemberPortrait;
  const path = cardPortrait(card.def.m_iNpcType);
  card.decemberPortrait = Boolean(path);
  if (path) {
    loader.exists(path).then(ok => {
      card.decemberPortrait = ok;
      if (ok) card.canvas.style.background = `center / contain no-repeat url("${loader.url(path)}")`;
    });
  }
  return card.decemberPortrait;
}

// One local pack can contain several sprites used by the same screen.
// Share its request, then give the existing texture loader just the image.
export async function readDecemberArt([file, offset, length], assetBase) {
  const url = assetBase + 'december/' + file;
  try {
    if (!pending.has(url)) {
      pending.set(url, fetch(url).then(response => {
        if (!response.ok) throw new Error('Cannot load ' + file);
        return response.blob();
      }));
    }
    const pack = await pending.get(url);
    if (offset + length > pack.size) return null;
    return URL.createObjectURL(pack.slice(offset, offset + length));
  } catch {
    pending.delete(url);
    return null;
  }
}
