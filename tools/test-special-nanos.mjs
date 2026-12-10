#!/usr/bin/env node
// Focused regressions for the shared-skill / special-Nano client boundary.
// The browser workflow separately verifies the real model, effects and server.
import assert from 'node:assert/strict';
import {readFile} from 'node:fs/promises';
import {test} from 'node:test';

const root = new URL('../', import.meta.url);
const source = await readFile(new URL('game/runtime/special-nanos.js', root), 'utf8');
const runtime = await import('data:text/javascript;base64,' + Buffer.from(source).toString('base64'));
const table = JSON.parse(await readFile(new URL('game/client/fwyh8m/nano-xdt.json', root), 'utf8'));
const serverTable = JSON.parse(await readFile(new URL('server/tdata/xdt.json', root), 'utf8')).m_pNanoTable;
const serverNanos = new Map(serverTable.m_pNanoData
  .filter(row => row.m_iNanoNumber > 0).map(row => [row.m_iNanoNumber, row]));
const serverTunes = new Map(serverTable.m_pNanoTuneData.map(row => [row.m_iTuneNumber, row]));
const effects = JSON.parse(await readFile(new URL('game/overlays/effectprops.json', root), 'utf8'));
const lee = table.nanos['41'];
const tune = id => table.tunes[String(id)];

test('server skill IDs select the correct power for every defined Nano', () => {
  assert.deepEqual(lee.tuneSkills, [19, 51, 3]);
  assert.deepEqual(Object.keys(table.nanos).map(Number).sort((a, b) => a - b),
    [...serverNanos.keys()].sort((a, b) => a - b), 'client and server must define the same Nano IDs');
  for (const [nanoId, row] of Object.entries(table.nanos)) {
    const serverNano = serverNanos.get(Number(nanoId));
    assert.deepEqual(row.tunes, serverNano.m_iTune, `${row.name}: authoritative tune choices`);
    for (const [slot, id] of row.tunes.entries()) {
      if (id === 0) {
        assert.equal(row.tuneSkills[slot], 0, `${row.name}: an undefined power stays undefined`);
        continue;
      }
      const serverTune = serverTunes.get(id);
      assert.ok(serverTune, `${row.name}: tune ${id} must exist on the server`);
      const skillId = serverTune.m_iSkillID;
      assert.equal(tune(id)?.skillId, skillId, `${row.name}: tune ${id} skill metadata`);
      assert.equal(row.tuneSkills[slot], skillId, `${row.name}: slot ${slot + 1} animation selection`);
      assert.equal(runtime.resolveNanoTune(row, skillId, tune), id,
        `${row.name}: server skill ${skillId} must select tune ${id}`);
      assert.equal(runtime.resolveNanoTune(row, id, tune), id);
    }
  }
  assert.equal(runtime.resolveNanoTune(lee, 0, tune), 0, 'untuned ownership stays untuned');
  assert.equal(runtime.resolveNanoTune(lee, 99999, tune), 99999, 'unknown skill is not granted a power');
});

test('Lee Kanker and Frankie appear in the Nano Book even when unowned, while other special Nanos require ownership', () => {
  const frankie = table.nanos['42'];
  const ben = table.nanos['39'];
  assert.equal(lee.group, -1);
  assert.equal(lee.level, -1);
  assert.equal(runtime.nanoVisible(lee, 41, 1, []), true);
  assert.equal(runtime.nanoVisible(lee, 41, 1, {41: {id: 0}}), true);
  assert.equal(runtime.nanoVisible(lee, 41, 1, {41: {id: 41, skill: 0}}), true);
  assert.equal(runtime.nanoVisible(lee, 41, 1, {41: {iID: 41, iSkillID: 19}}), true,
    'the player-inspect wire format uses iID');
  assert.equal(runtime.nanoVisible(frankie, 42, 1, []), true);
  assert.equal(runtime.nanoVisible(ben, 39, 1, []), false);
  assert.equal(runtime.nanoVisible(ben, 39, 1, {39: {id: 39, skill: 0}}), true);
  assert.equal(runtime.nanoVisible({group: 0, level: 2}, 2, 1, {2: {id: 2}}), false);
  assert.equal(runtime.nanoVisible({group: 0, level: 2}, 2, 2, []), true);
  assert.equal(runtime.nanoVisible({group: 2, level: 36}, 35, 1, []), true);
  assert.equal(runtime.nanoBookCaption(lee, true), '');
  assert.equal(runtime.nanoBookCaption(lee, false), 'SPECIAL');
  assert.equal(runtime.nanoBookTip(lee), 'Lee Kanker - Special Nano');
  assert.equal(runtime.nanoBookCaption({comingSoon: true}, false), 'SOON');
});

test('December Lee icons resolve to supplied PNG files and leave other icons alone', async () => {
  for (const type of [1, 5]) {
    const path = runtime.specialNanoIcon(type, 42);
    assert.ok(path.startsWith('@overlays/custom/nano-expansion/icons/'));
    const bytes = await readFile(new URL('game/' + path.slice(1), root));
    assert.deepEqual([...bytes.subarray(0, 8)], [137, 80, 78, 71, 13, 10, 26, 10]);
  }
  assert.equal(runtime.specialNanoIcon(2, 42), '');
  assert.equal(runtime.specialNanoIcon(1, 41), '');
  const other = {id: 1, allClips: false};
  assert.equal(runtime.specialNanoSpec(other), other);
  const spec = {id: 41, mesh: ['retained-lee-model']};
  assert.equal(runtime.specialNanoSpec(spec).allClips, true);
  assert.equal(spec.allClips, undefined, 'loading does not mutate the caller');
});

function leeModel() {
  return {nanoId: 41, animator: {clips: {
    Skill_Smash_And_Crash: {length: 2, rot: [], pos: [], events: [{time: .1, fn: 'sound', data: 'original'}]},
    kiss: {length: 3, rot: [], pos: [], events: []},
    spellcasting: {length: 4, rot: [], pos: [], events: [{time: 3.9, fn: 'end', data: ''}]},
    stand1: {length: 1, rot: [], pos: [], events: []},
  }}};
}

test('all three Lee powers bind authored animation clips and four existing December effects', () => {
  const model = leeModel();
  const before = structuredClone(model.animator.clips);
  assert.equal(runtime.prepareSpecialNanoModel(model), true);
  const ids = [];
  for (let slot = 1; slot <= 3; slot++) {
    const clip = model.animator.clips['skill' + slot];
    assert.ok(clip?.length > 0);
    assert.equal(clip.events.filter(event => event.fn === 'end').length, 1);
    assert.equal(clip.events.at(-1).fn, 'end');
    for (const event of clip.events) {
      assert.ok(event.time >= 0 && event.time < clip.length);
      if (event.fn === 'tag_p') {
        const id = Number(event.data.split(':')[0]);
        assert.ok(effects[id], `effect ${id} must exist in the committed overlay`);
        ids.push(id);
      }
    }
  }
  assert.deepEqual(ids, [14102, 14101, 14103, 14104]);
  for (const name of Object.keys(before)) assert.deepEqual(model.animator.clips[name], before[name]);
  const installed = structuredClone(model.animator.clips);
  assert.equal(runtime.prepareSpecialNanoModel(model), true);
  assert.deepEqual(model.animator.clips, installed, 'repeated preparation must not duplicate effects');
  model.animator = leeModel().animator;
  assert.equal(runtime.prepareSpecialNanoModel(model), true, 'a reloaded model gets fresh aliases');
  assert.ok(model.animator.clips.skill3);
});

test('missing clip data cannot leave a partial Lee installation or affect another Nano', () => {
  const model = leeModel();
  delete model.animator.clips.spellcasting;
  const before = structuredClone(model.animator.clips);
  const warn = console.warn;
  try {
    console.warn = () => {};
    assert.equal(runtime.prepareSpecialNanoModel(model), false);
  } finally {
    console.warn = warn;
  }
  assert.deepEqual(model.animator.clips, before);
  model.nanoId = 1;
  assert.equal(runtime.prepareSpecialNanoModel(model), false);
  assert.deepEqual(model.animator.clips, before);
});

test('preview effects follow the authored attachment and release a cleared model', () => {
  const point = {x: 0, y: 0, z: 0};
  const model = {nanoId: 41, group: {position: {clone: () => point}}};
  const node = {updateWorldMatrix() {}, getWorldPosition(out) {return Object.assign(out, {x: 2, y: 3, z: 4});}};
  let spawned;
  const pool = {spawn(...args) {spawned = args; return 'effect';}};
  assert.equal(runtime.playSpecialNanoEffect(pool, model, 14101, node), 'effect');
  assert.deepEqual(spawned.slice(0, 4), [14101, 2, 3, 4]);
  assert.equal(spawned[4].follow(), point);
  model.group = null;
  assert.equal(spawned[4].follow(), null);
  assert.equal(runtime.playSpecialNanoEffect(pool, model, 14101, node), null);
  assert.equal(runtime.playSpecialNanoEffect(pool, {nanoId: 1}, 14101, node), null);
});

test('December Frankie keeps three native tune and material bindings across the extended bank', () => {
  const frankie = table.nanos['42'];
  assert.deepEqual(frankie.mesh, ['nano_frankie','nano_frankie','']);
  assert.deepEqual(frankie.tuneSkills, [17,36,14]);
  assert.deepEqual(frankie.tunes.map(id => [tune(id).reqItem,tune(id).reqCount]), [[10,5],[25,5],[20,5]]);
  assert.ok(runtime.specialNanoIcon(1,43).endsWith('nanoicon_43.png'));
  assert.ok(runtime.specialNanoIcon(5,43).endsWith('nanoready_43.png'));
  const state = {bank:Array(42).fill(null)};
  const rows = Array.from({length:10}, () => ({iID:0,iSkillID:0,iStamina:0}));
  rows[0] = {iID:42,iSkillID:17,iStamina:89};
  runtime.applyNanoBookSubset(state,{bookSize:58,elementOffset:42,element:rows});
  assert.deepEqual(state.bank[42],{id:42,skill:17,stamina:89});
  runtime.applyNanoBookSubset(state,{bookSize:58,elementOffset:52,element:rows});
  assert.equal(state.bank.length,58);
  assert.equal(state.bank[52],undefined);
});
