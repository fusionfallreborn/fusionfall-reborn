// Native ItemLink format. These are read-only item references, never inventory authority.
const linkable = type => type >= 0 && type <= 7 || type === 9 || type === 10;
const enchanted = type => type >= 0 && type <= 6 || type === 10;

export function itemLinkParts(text, parse, display) {
  const parts = [], pattern = /\{i:([^}]{1,40})\}/g;
  let end = 0, count = 0;
  for (const match of String(text).matchAll(pattern)) {
    const link = parse(match[1]);
    if (!link || count >= 6) continue;
    if (match.index > end) parts.push({text: text.slice(end, match.index)});
    parts.push({text: display(link.type, link.id, link.enchant, link.combi), link});
    end = match.index + match[0].length; count++;
  }
  if (end < text.length) parts.push({text: text.slice(end)});
  return parts;
}

export function paintItemLinks(element, text, parse, display, open) {
  for (const part of itemLinkParts(text, parse, display)) {
    if (!part.link) { element.appendChild(document.createTextNode(part.text)); continue; }
    const button = document.createElement('button');
    button.type = 'button'; button.className = 'chat-item-link'; button.textContent = part.text;
    button.addEventListener('click', event => { event.stopPropagation(); open(part.link); });
    element.appendChild(button);
  }
}

export function encodeItemLinks(text, pending = []) {
  for (const link of pending) text = text.replace(link.display, () => link.token);
  return text;
}

export function hasTypedItemLink(text) {
  return /\{i:[^}]{1,40}\}/.test(String(text || ''));
}

export function insertItemLink(screen, descriptor, event) {
  if (!screen.ready || event.button !== 0 || !event.shiftKey || ![0, 1, 3].includes(descriptor.container)) return false;
  const item = screen.itemAt(descriptor.container, descriptor.slot), chat = screen.world?.chat;
  if (!item?.info || !linkable(item.type) || !chat) return false;
  const enchant = enchanted(item.type) ? Math.max(0, Math.min(99, (item.opt & 65535) - 1)) : 0;
  const combi = item.type <= 3 ? item.opt >>> 16 : 0, dye = item.dye | 0;
  const display = '[' + item.info.name + ']';
  const token = `{i:${item.type}:${item.id}:${enchant}${dye ? ':' + combi + ':' + (dye >>> 0).toString(16).toUpperCase() : combi ? ':' + combi : ''}}`;
  const current = chat.view.input.value, draft = current + (current && !current.endsWith(' ') ? ' ' : '') + display;
  const pending = [...(chat._itemLinks || []).filter(link => current.includes(link.display)), {display, token}].slice(-16);
  if (draft.length > 127 || encodeItemLinks(draft, pending).length > 127) {
    screen.box?.ok('No room left in this message for an item link.'); return true;
  }
  chat._itemLinks = pending; chat.view.input.value = draft;
  return true;
}
