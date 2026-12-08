// A reused slot or popup must ignore completion of its previous icon request.
export function setReadyIcon(element, path, textures) {
  if (element._ffIconPath === path) return;
  element._ffIconPath = path;
  const paint = () => {
    if (element._ffIconPath !== path) return;
    const url = path && textures.url(path);
    element.style.backgroundImage = url ? `url("${url}")` : '';
  };
  paint();
  if (path && !textures.has(path)) textures.whenLoaded(path, paint);
}

export function setReadyInventoryIcon(element, item, textures) {
  element.style.backgroundPosition = '';
  element.style.backgroundSize = '';
  element.style.backgroundRepeat = '';
  setReadyIcon(element, item?.icon ?? item, textures);
  return false;
}
