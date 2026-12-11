// Native chat shortcuts omitted by the browser UI; server-side GM checks always apply.
export function handleLocalCommand(session, line, codec) {
  const [command, ...args] = line.trim().split(/\s+/);
  const kind = command.toLowerCase();
  const say = text => session?.emitChat('onChat', {id: 0, name: 'System', text, emote: 0, own: false});
  if (kind === '/patchnotes' || kind === '/updates') {
    const dec = typeof window !== 'undefined' ? window.FFDecember : null;
    if (dec && typeof dec.openView === 'function') {
      dec.openView('PatchNotes');
    } else {
      say('Patch Notes are not available right now.');
    }
    return true;
  }
  if (kind === '/mystore') {
    const w = typeof window !== 'undefined' ? window.FFClient?.world : null;
    const pid = session?.playerId | 0;
    const own = pid > 0 && typeof session?.stallAt === 'function' ? session.stallAt(pid) : null;
    if (w && typeof w.openMyStore === 'function' && own) {
      w.openMyStore();
    } else if (w && typeof w.openMyStore === 'function' && pid > 0) {
      // Request server list directly in case store is paused/unexpired and not yet cached locally.
      w.openMyStore();
    } else {
      say('You do not have an active Player Store to manage. Use a Player Store Opener in a market area or type /reopenstore.');
    }
    return true;
  }
  if (!['/itemn', '/warp', '/goto', '/summon'].includes(kind)) return false;
  if (!session?.alive || !session.gmLevel || session.gmLevel() > 50) {
    say('This command requires administrator access.');
    return true;
  }
  const values = args.map(Number);
  if (kind === '/summon') {
    const [type, count = 1] = values;
    if (args.length < 1 || args.length > 2 || !values.every(Number.isSafeInteger) ||
        type < 1 || type > 32767 || count < 1 || count > 100) {
      say('Usage: /summon npcType [count 1-100]');
    } else if (!session.gmSummonNpc(type, count)) {
      say('NPC summoning requires administrator access.');
    }
    return true;
  }
  if (kind === '/itemn') {
    const [type, id, count] = values;
    if (args.length !== 3 || !values.every(Number.isInteger) || type < 0 || type > 10 ||
        id < 1 || id > 32767 || count < 1 || count > 2147483647) {
      say('Usage: /itemN type id count');
    } else if (session.gmGiveItem(type, id, count) == null) {
      say('The item could not be requested. Check inventory space.');
    }
    return true;
  }
  const warp = kind === '/warp';
  let [x, y, z = 100] = values;
  if (warp) {
    x = x * 512 + 256;
    y = y * 512 + 256;
  }
  const position = [x, y, z].map(value => Math.round(value * 100));
  if ((warp ? args.length !== 2 || !values.every(Number.isInteger) : args.length < 2 || args.length > 3) ||
      !position.every(value => Number.isSafeInteger(value) && value >= -2147483648 && value <= 2147483647)) {
    say(warp ? 'Usage: /warp mapX mapY' : 'Usage: /goto x y [height]');
    return true;
  }
  // The captured codec already handles this format, but its unused request is absent from structs.json.
  codec.loadStructs().then(structs => {
    structs.sP_CL2FE_REQ_PC_GOTO ??= {size: 12, fields: ['iToX', 'iToY', 'iToZ'].map((name, index) =>
      ({name, off: index * 4, size: 4, kind: 'i32'}))};
    if (session.alive) session.shard.send(318767124, 'sP_CL2FE_REQ_PC_GOTO',
      {iToX: position[0], iToY: position[1], iToZ: position[2]});
  }).catch(() => say('The warp request could not be prepared.'));
  return true;
}
