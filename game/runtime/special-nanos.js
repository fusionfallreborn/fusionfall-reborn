// Special Nanos share the ordinary server-owned bank, equipment and tuning
// protocol. Their numeric IDs are not player levels or acquisition rules.
const LEE_ID = 41;
const FRANKIE_ID = 42;
const SPECIAL_ICONS = new Set([42, 43]);
const ICON_ROOT = '@overlays/custom/nano-expansion/icons/';

export function ownsNano(bank, id) {
  const entry = bank?.[id];
  return !!entry && Number(entry.id ?? entry.iID) === Number(id) && Number(id) > 0;
}

export function nanoVisible(row, id, levelCap, bank) {
  if (!row || !(id > 0)) return false;
  if (id === LEE_ID || id === FRANKIE_ID) return true;
  if ((row.group | 0) < 0) return ownsNano(bank, id);
  return !((row.group | 0) === 0 && levelCap >= 0 && (row.level | 0) > levelCap);
}

export function specialNanoIcon(type, index) {
  if (!SPECIAL_ICONS.has(index | 0)) return '';
  if ((type | 0) === 1) return ICON_ROOT + 'nanoicon_' + index + '.png';
  if ((type | 0) === 5) return ICON_ROOT + 'nanoready_' + index + '.png';
  return '';
}

// Standard Nanos often use the same number for a skill and its tune. Special
// Nanos use dedicated tune IDs (1001..1006) while the server reports shared
// skill IDs. Resolve against this Nano's own choices, never a global map.
export function resolveNanoTune(row, skillOrTune, tuneRow) {
  const value = skillOrTune | 0;
  const tunes = row?.tunes || [];
  if (tunes.includes(value)) return value;
  for (const id of tunes) {
    if ((tuneRow(id)?.skillId | 0) === value && value > 0) return id | 0;
  }
  return value;
}

export function nanoBookCaption(row, owned) {
  if (row.comingSoon) return 'SOON';
  if (owned) return '';
  return (row.group | 0) < 0 ? 'SPECIAL' : 'LV. ' + (row.level | 0);
}

export function nanoBookTip(row) {
  const name = row.name || 'Nano';
  if (row.comingSoon) return name + ' - Coming Soon';
  if ((row.group | 0) < 0) return name + ' - Special Nano';
  const group = (row.group | 0) === 0 ? 'Level' : (row.group | 0) === 2 ? 'Event' : 'World';
  const description = String(row.desc || '');
  return name + ' - ' + group + ' Nano, LV. ' + (row.level | 0) +
    (/^Obtained|login/.test(description) ? '\n' + description : '');
}

export function specialNanoSpec(spec) {
  const id = spec?.id | 0;
  return (id === LEE_ID || id === FRANKIE_ID) ? {...spec, allClips: true} : spec;
}

// Leave room on the right for the three power cards during special Nano reveal.
export function frameLeePreview(camera, position, yaw) {
  const angle = yaw + .32;
  const height = position.y + .28;
  camera.position.set(position.x - Math.sin(angle) * 2.25, height, position.z - Math.cos(angle) * 2.25);
  camera.lookAt(position.x, height, position.z);
  camera.translateX(Math.min(.32, camera.aspect * .22));
}

// Lee Kanker (41) and Frankie Foster (42) authored power clips & December effects.
const LEE_POWERS = [
  {slot: 1, clips: ['Skill_Smash_And_Crash', 'skill1'],
    effects: [{at: .44, id: 14102, bone: 'Hammer'}]},
  {slot: 2, clips: ['kiss', 'skill2'],
    effects: [{at: .4, id: 14101, bone: 'Bip01 Head'}]},
  {slot: 3, clips: ['spellcasting', 'skill3'],
    effects: [{at: .22, id: 14103, bone: 'Bip01 L Hand'},
              {at: .65, id: 14104, bone: 'Bip01 Head'}]},
];

const FRANKIE_POWERS = [
  {slot: 1, clips: ['skill1', 'spellcasting', 'flex'],
    effects: [{at: .24, id: 14201, bone: 'Bip01 R Hand'},
              {at: .68, id: 14204, bone: 'Bip01 R Hand'}]},
  {slot: 2, clips: ['skill2', 'happy', 'win'],
    effects: [{at: .32, id: 14202, bone: 'Bip01 Pelvis'}]},
  {slot: 3, clips: ['skill3', 'spellcasting', 'cheer'],
    effects: [{at: .35, id: 14203, bone: 'Bip01 L Hand'}]},
];

export function prepareSpecialNanoModel(model) {
  const id = model?.nanoId | 0;
  const powers = id === LEE_ID ? LEE_POWERS : id === FRANKIE_ID ? FRANKIE_POWERS : null;
  if (!powers || !model.animator?.clips) return false;
  if (model._ffSpecialAnimator === model.animator) return true;
  const clips = model.animator.clips;
  const byName = new Map(Object.keys(clips).map(name => [name.toLowerCase(), name]));
  const prepared = [];
  for (const power of powers) {
    const name = power.clips.map(value => byName.get(value.toLowerCase())).find(Boolean);
    const source = name && clips[name];
    if (!source || !(source.length > 0)) {
      console.warn('[nano] Special Nano power animation is unavailable:', id, power.slot);
      return false;
    }
    const events = (source.events || []).filter(event => event.fn !== 'end').map(event => ({...event}));
    for (const effect of power.effects) {
      events.push({time: source.length * effect.at, fn: 'tag_p', data: effect.id + ':' + effect.bone});
    }
    events.push({time: source.length * .93, fn: 'end', data: ''});
    events.sort((a, b) => a.time - b.time);
    prepared.push({name: 'skill' + power.slot, clip: {...source, events}});
  }
  for (const entry of prepared) clips[entry.name] = entry.clip;
  const happy = clips.happy;
  if (happy?.length > 0 && !happy.events?.some(event => event.fn === 'end')) {
    clips.happy = {...happy, events: [...(happy.events || []), {time: happy.length * .93, fn: 'end', data: ''}]};
  }
  model._ffSpecialAnimator = model.animator;
  model._ffLeeAnimator = model.animator;
  return true;
}

export function playSpecialNanoEffect(pool, model, id, node) {
  const nanoId = model?.nanoId | 0;
  const okLee = nanoId === LEE_ID && id >= 14101 && id <= 14104;
  const okFrankie = nanoId === FRANKIE_ID && id >= 14201 && id <= 14204;
  if ((!okLee && !okFrankie) || !model.group) return null;
  const point = model.group.position.clone();
  const follow = () => {
    if (!model.group) return null;
    const anchor = node || model.group;
    anchor.updateWorldMatrix(true, false);
    return anchor.getWorldPosition(point);
  };
  const at = follow();
  return at ? pool.spawn(id, at.x, at.y, at.z, {follow}) : null;
}

// The Reborn login packet carries IDs 0-41 inline. The shard sends the
// remaining entries in two fixed-size Nano Book packets.
export function applyNanoBookSubset(state, packet) {
  if (!state || packet.bookSize !== 58 || ![42, 52].includes(packet.elementOffset)) return;
  for (const [index, row] of packet.element.entries()) {
    const slot = packet.elementOffset + index;
    if (slot >= packet.bookSize) break;
    if (row.iID === 0 || row.iID === slot)
      state.bank[slot] = {id:row.iID, skill:row.iSkillID, stamina:row.iStamina};
  }
}
