// Handwritten reconstruction for numeric arguments using the client functions in brackets.
// The inventory checks describe a newly initialized client with no player state loaded.
'use strict'
const byte = value => Math.max(0, Math.min(255, Math.round(value)))
const rgb = (r,g,b) => (byte(r)<<16) | (byte(g)<<8) | byte(b)
const rules = {
  // F5737. The first 50 local inventory slots map to global slots 12..61.
  'inventory.bagGlobal'(index) {
    const i = Math.trunc(index)
    return i < 50 ? i + 12 : i + 212
  },
  // F5738 and F5739. Only the fresh-state branch is reconstructed here.
  'inventory.bagOpen'() { return 50 },
  'inventory.isBagSlotOpen'(index) { return index >= 0 && index < 50 },
  // F4513 and F4505. JS bit shifts reproduce the signed 32-bit return.
  'dye.packDye'(r, g, b, intensity) {
    const level = Math.min(2.5, Math.max(0.3, intensity ?? 1))
    return (Math.round(level * 32) << 25) | 0x01000000 | rgb(r,g,b)
  },
  // F4514 and F4515
  'dye.unpackRgb'(packed) {
    return [(packed>>>16)&255, (packed>>>8)&255, packed&255]
  },
  'dye.unpackIntensity'(packed) { return (packed>>>25)/32 || 1 },
  // F4516. ASCII hexadecimal strings, with optional leading hash.
  'dye.parseHexColor'(text) {
    const hex = text.trim().replace(/^#/,'')
    if (!/^(?:[\da-f]{3}|[\da-f]{6})$/i.test(hex)) return -1
    return parseInt(hex.length===3 ? hex.replace(/./g,'$&$&') : hex, 16)
  },
  // F4517
  'dye.toHexString'(r,g,b) {
    return '#'+rgb(r,g,b).toString(16).padStart(6,'0').toUpperCase()
  }
}
module.exports=rules

