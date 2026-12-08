// B156 hair that moves, on web and mobile: the desktop's hair motion for every stock hairstyle, ported from
// ff-client-soulsilver FFAvatar.cpp (UpdateHairMotion, ApplyHairMotion) and FFAvatarCore.cpp (Library::AutoHairSway).
//  - Once, when a hair part is built: a sway weight per vertex in head space (AutoHairSway: none at the roots and over
//    the skull, growing toward the tips, the fringe half as much, the under-hat _type02 cut at 0.6), kept as the
//    geometry attribute ffSway. The outline and any overlay clone share that geometry.
//  - Every frame, per avatar (Builder.updateAnim): the tips are a mass on a damped spring following a point by the head
//    (UpdateHairMotion), plus a gusting cross wind. Everything is worked in the builder's group space: the group is the
//    avatar's x mirror, so its space has the Unity axes the skinned vertices are in, and the maths is desktop's
//    client-space maths mirrored.
//  - In the vertex shader after skinning, for the toon, outline and shadow-depth passes alike (ApplyHairMotion):
//      transformed += shift * sway + wind * (0.004 * sway * (0.55 + 0.45 * gust))
//    Nothing runs per vertex on the CPU per frame.
// Bundle hooks (tools/browser_hair_motion_patch.py):
//  - Builder._loadSkinned calls FFHair.part(builder, spec, mesh, entry, rig) once a skinned mesh is dressed (outline made);
//  - Builder._overlayClone calls FFHair.clone(builder, source, clone);
//  - Builder.updateAnim calls FFHair.step(builder, dt).
// Left alone: custom cloth hair (ffClothHair), rigid hair and hair already swaying.

// ---- the spring (UpdateHairMotion) ----
export const TIP = Object.freeze([.12, -.06, 0]);   // head-local (Unity): x = -up, y = forward, z = lateral
export const EASE_W = 1 / .03;                      // 1. the eased head point: a critically damped 30 ms follower
export const SPRING_W = 2 * Math.PI * 2, ZETA = .5; // 3. the tips: 2 Hz, damping ratio 0.5
export const SUBSTEP = .004, LAG_LIMIT = .02, LAG_KEEP = .6;
export const TRAVEL_EASE = .12, TRAVEL_MAX = 12;    // 2. the body's travel: velocity eased over .12 s, at most 12 m/s^2
export const JUMP = .03, RESET_DT = .25;            // a head pop over 3 cm carries the spring; a long frame resets it
export const TELEPORT = 4, TELEPORT_SPEED = 40;     // a root jump over 4 m + 40 m/s * dt is a warp: reset
export const WIND = Object.freeze([.85, 0, .53]);   // a steady cross wind (world)
export const WIND_AMP = .004, WIND_PERIOD = 20;     // the gusts (0.35 and 0.8 Hz) repeat every 20 s: the clock wraps there
export const VERSION = 1;

const sub = (a, b) => [a[0] - b[0], a[1] - b[1], a[2] - b[2]];
const len = v => Math.sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);

export function createSpring() {
  return {started: false, reset: false, raw: [0, 0, 0], anchor: [0, 0, 0], tip: [0, 0, 0], anchorVel: [0, 0, 0],
    tipVel: [0, 0, 0], rootVel: [0, 0, 0], rootPos: [0, 0, 0], wind: 0, shift: [0, 0, 0], windDir: [0, 0, 0]};
}

// One step of UpdateHairMotion, line for line. dt: seconds since the last step; raw: the head's tip point in avatar space;
// root: the avatar root's world position; toAvatar(v): a world vector into avatar space (rotation and scale, the mirror
// included). Leaves s.shift (the tips' offset from the eased point) and s.windDir (the wind) in avatar space, and s.wind
// (the wind clock).
export function stepSpring(s, dt, raw, root, toAvatar) {
  if (!s.started || s.reset || dt > RESET_DT) {
    s.raw = raw.slice(); s.anchor = raw.slice(); s.tip = raw.slice();
    s.anchorVel = [0, 0, 0]; s.tipVel = [0, 0, 0]; s.rootVel = [0, 0, 0];
    s.rootPos = root.slice();
    s.started = true; s.reset = false;
  } else if (dt > 0) {
    // 2. the body's travel: velocity eased over .12 s, its change is the acceleration the hair feels
    const rootVel = [(root[0] - s.rootPos[0]) / dt, (root[1] - s.rootPos[1]) / dt, (root[2] - s.rootPos[2]) / dt];
    s.rootPos = root.slice();
    const k = 1 - Math.exp(-dt / TRAVEL_EASE);
    const eased = [s.rootVel[0] + (rootVel[0] - s.rootVel[0]) * k, s.rootVel[1] + (rootVel[1] - s.rootVel[1]) * k,
      s.rootVel[2] + (rootVel[2] - s.rootVel[2]) * k];
    const travel = toAvatar([(eased[0] - s.rootVel[0]) / dt, (eased[1] - s.rootVel[1]) / dt, (eased[2] - s.rootVel[2]) / dt]);
    s.rootVel = eased;
    const ta = len(travel);
    if (ta > TRAVEL_MAX) for (let i = 0; i < 3; i++) travel[i] *= TRAVEL_MAX / ta;
    // a head that jumps further in one frame than it can move (a clip switch with no blend) carries the whole spring
    const jump = sub(raw, s.raw);
    if (len(jump) > JUMP) for (let i = 0; i < 3; i++) { s.raw[i] += jump[i]; s.anchor[i] += jump[i]; s.tip[i] += jump[i]; }
    const we = EASE_W, w = SPRING_W, zeta = ZETA;
    const steps = Math.ceil(dt / SUBSTEP), h = dt / steps, from = s.raw.slice();
    for (let n = 0; n < steps; n++) {
      const f = (n + 1) / steps;
      for (let i = 0; i < 3; i++) {
        const target = from[i] + (raw[i] - from[i]) * f;
        const ea = (target - s.anchor[i]) * (we * we) - s.anchorVel[i] * (2 * we);
        s.anchorVel[i] += ea * h;
        s.anchor[i] += s.anchorVel[i] * h;
        const tb = (s.anchor[i] - s.tip[i]) * (w * w) - (s.tipVel[i] - s.anchorVel[i]) * (2 * zeta * w) - travel[i];
        s.tipVel[i] += tb * h;
        s.tip[i] += s.tipVel[i] * h;
      }
    }
    s.raw = raw.slice();
    const lag = sub(s.tip, s.anchor), l = len(lag);
    if (l > LAG_LIMIT) {   // as far as the hair swings: held there, its speed relative to the head eased
      for (let i = 0; i < 3; i++) {
        s.tip[i] = s.anchor[i] + lag[i] * (LAG_LIMIT / l);
        s.tipVel[i] = s.anchorVel[i] + (s.tipVel[i] - s.anchorVel[i]) * LAG_KEEP;
      }
    }
    s.wind += dt;
  }
  s.shift = sub(s.tip, s.anchor);
  s.windDir = toAvatar(WIND.slice());
  return s;
}

// ---- the weights (AutoHairSway) ----
const smooth = (e0, e1, x) => {
  let t = (x - e0) / (e1 - e0);
  t = t < 0 ? 0 : t > 1 ? 1 : t;
  return t * t * (3 - 2 * t);
};

// Brady's sway field at a point in head space (metres over the head joint: up a, forward f, lateral l).
export function swayWeight(a, f, l, underHat) {
  let hang = (.165 - a) / .21;
  hang = hang < 0 ? 0 : hang > 1 ? 1 : Math.pow(hang, 1.25);
  const x = l / .098, y = (f + .005) / .104, z = (a - .1) / .099;
  let w = hang * smooth(1.06, 1.18, Math.sqrt(x * x + y * y + z * z));
  if (f > .06) w *= .55;       // the fringe
  if (underHat) w *= .6;       // the cap variant stays under the hat
  return w;
}

// Weights for bind-space positions (x, y, z per vertex) through toHead (a column-major 4x4, as three's Matrix4.elements):
// head space L = toHead * position, up a = -L[0], forward f = L[1], lateral l = L[2]. Returns {weights, moving (w > 0.01),
// range: {a, f, l: [min, max]}, max}.
export function swayWeights(positions, toHead, underHat) {
  const n = Math.floor(positions.length / 3), e = toHead, weights = new Float32Array(n);
  const range = {a: [Infinity, -Infinity], f: [Infinity, -Infinity], l: [Infinity, -Infinity]};
  let moving = 0, max = 0;
  for (let v = 0; v < n; v++) {
    const x = positions[v * 3], y = positions[v * 3 + 1], z = positions[v * 3 + 2];
    const a = -(e[0] * x + e[4] * y + e[8] * z + e[12]), f = e[1] * x + e[5] * y + e[9] * z + e[13],
      l = e[2] * x + e[6] * y + e[10] * z + e[14];
    const w = swayWeight(a, f, l, underHat);
    weights[v] = w;
    if (w > .01) moving++;
    if (w > max) max = w;
    for (const [key, value] of [['a', a], ['f', f], ['l', l]]) {
      if (value < range[key][0]) range[key][0] = value;
      if (value > range[key][1]) range[key][1] = value;
    }
  }
  return {weights, moving, range, max};
}

// The cap variant of a hairstyle (a hat on): wear/<stem>_type02.nif, or the custom bundle's <stem>_type02.
export const underHat = spec => /_type02(\.nif)?$/i.test(String(spec && spec.mesh && spec.mesh.key || ''));

// ---- the shader (ApplyHairMotion) ----
export const SWAY_PARS = ['attribute float ffSway;', 'uniform vec3 ffSwayShift;', 'uniform vec3 ffSwayWind;',
  'uniform float ffSwayTime;'].join('\n');
export const SWAY_APPLY = [
  'if ( ffSway > 0.0 ) {',
  '	float ffSwPh = position.x * 23.0 + position.y * 11.0 + position.z * 17.0;',
  '	float ffSwGust = 0.65 * sin( 2.19911486 * ffSwayTime + ffSwPh ) + 0.35 * sin( 5.02654825 * ffSwayTime + 1.7 * ffSwPh );',
  '	transformed += ffSwayShift * ffSway + ffSwayWind * ( 0.004 * ffSway * ( 0.55 + 0.45 * ffSwGust ) );',
  '}'].join('\n');
const SKIN = '#include <skinning_vertex>', COMMON = '#include <common>';

// A vertex shader with the sway after skinning, or null when it has no skinning or common chunk to hang it on.
export function injectSway(vertexShader) {
  if (typeof vertexShader !== 'string') return null;
  if (vertexShader.includes('ffSwayShift')) return vertexShader;
  if (vertexShader.split(SKIN).length !== 2 || !vertexShader.includes(COMMON)) return null;
  return vertexShader.replace(COMMON, COMMON + '\n' + SWAY_PARS).replace(SKIN, SKIN + '\n' + SWAY_APPLY);
}

// The vertex displacement the shader adds (for tests and debugging): rest = the bind position.
export function swayOffset(rest, w, shift, windDir, t) {
  if (!(w > 0)) return [0, 0, 0];
  const phase = rest[0] * 23 + rest[1] * 11 + rest[2] * 17;
  const gust = .65 * Math.sin(2 * Math.PI * .35 * t + phase) + .35 * Math.sin(2 * Math.PI * .8 * t + 1.7 * phase);
  const k = WIND_AMP * w * (.55 + .45 * gust);
  return [shift[0] * w + windDir[0] * k, shift[1] * w + windDir[1] * k, shift[2] * w + windDir[2] * k];
}

// ---- the browser side ----
export function createHairMotion(THREE) {
  const T = THREE;
  const m1 = new T.Matrix4(), m2 = new T.Matrix4(), m3 = new T.Matrix3(), inv = new T.Matrix4();
  const v1 = new T.Vector3(), p1 = new T.Vector3();
  const tip = new T.Vector3(TIP[0], TIP[1], TIP[2]);
  let on = true;

  function stateOf(builder) {
    let st = builder._ffHair;
    if (!st || st.group !== builder.group) {
      st = builder._ffHair = {group: builder.group, spring: createSpring(), meshes: [], head: null, lastRoot: null,
        uniforms: {ffSwayShift: {value: new T.Vector3()}, ffSwayWind: {value: new T.Vector3()}, ffSwayTime: {value: 0}}};
    }
    return st;
  }
  const isCat = builder => { try { return !!(builder.isToonCat && builder.isToonCat()); } catch (e) { return false; } };

  // A bone's rest transform relative to `top` (the builder's group): the rig keeps each bone's rest local (ffRestP, ffRestQ,
  // baseScale) from its asset, so this is the rig's own rest pose whatever the animation is doing.
  function restWorld(node, top, out) {
    const chain = [];
    for (let n = node; n && n !== top; n = n.parent) chain.push(n);
    out.identity();
    for (let i = chain.length - 1; i >= 0; i--) {
      const n = chain[i], ud = n.userData || {};
      out.multiply(m2.compose(ud.ffRestP || n.position, ud.ffRestQ || n.quaternion, ud.baseScale || n.scale));
    }
    return out;
  }

  // The material's program gains the sway (chained on any onBeforeCompile / program key it had). A shared material
  // (other avatars draw with it) keeps uniforms of its own that each hair mesh fills before its draw; an avatar's own
  // material takes the avatar's uniforms directly.
  function swayMaterial(material, st) {
    if (!material || !material.userData) return;
    const done = material.userData.ffSway;
    if (done) return done;
    const shared = !!material.userData.ffShared;
    const U = shared ? {ffSwayShift: {value: new T.Vector3()}, ffSwayWind: {value: new T.Vector3()}, ffSwayTime: {value: 0}}
      : st.uniforms;
    const before = material.onBeforeCompile, key = material.customProgramCacheKey;
    material.onBeforeCompile = function (shader, renderer) {
      if (before) before.call(this, shader, renderer);
      const v = injectSway(shader.vertexShader);
      if (!v) return;
      shader.vertexShader = v;
      Object.assign(shader.uniforms, U);
    };
    material.customProgramCacheKey = function () {
      const mine = this.onBeforeCompile;
      this.onBeforeCompile = before;   // the key it had, as it had it
      try { return (key ? key.call(this) : '') + '|ffsway' + VERSION; } finally { this.onBeforeCompile = mine; }
    };
    if (material.uniforms) Object.assign(material.uniforms, U);
    // a mesh without the attribute that shares this program reads 0: no sway
    material.defaultAttributeValues = Object.assign({}, material.defaultAttributeValues, {ffSway: [0]});
    material.userData.ffSway = {shared, U};
    material.needsUpdate = true;
    return material.userData.ffSway;
  }

  function hookShared(mesh, st) {
    if (mesh.userData.ffSwayHooked) return;
    mesh.userData.ffSwayHooked = true;
    const before = mesh.onBeforeRender;
    mesh.onBeforeRender = function (renderer, scene, camera, geometry, material, group) {
      if (before) before.call(this, renderer, scene, camera, geometry, material, group);
      const sw = material && material.userData && material.userData.ffSway;
      if (!sw || !sw.shared) return;
      sw.U.ffSwayShift.value.copy(st.uniforms.ffSwayShift.value);
      sw.U.ffSwayWind.value.copy(st.uniforms.ffSwayWind.value);
      sw.U.ffSwayTime.value = st.uniforms.ffSwayTime.value;
      material.uniformsNeedUpdate = true;
    };
  }

  function swayMesh(mesh, st) {
    let sharedAny = false;
    for (const m of [].concat(mesh.material)) {
      const sw = swayMaterial(m, st);
      if (sw && sw.shared) sharedAny = true;
    }
    if (sharedAny) hookShared(mesh, st);
  }

  // The shadow pass: the hair's own depth material with the sway (three's default one would cast the hair at rest).
  function swayDepth(mesh, st) {
    if (!mesh.castShadow || mesh.customDepthMaterial) return;
    const depth = new T.MeshDepthMaterial({depthPacking: T.RGBADepthPacking});
    depth.onBeforeCompile = shader => {
      const v = injectSway(shader.vertexShader);
      if (!v) return;
      shader.vertexShader = v;
      Object.assign(shader.uniforms, st.uniforms);
    };
    depth.customProgramCacheKey = () => 'ffsway-depth' + VERSION;
    depth.userData.ffSwayDepth = true;
    mesh.customDepthMaterial = depth;
    mesh.addEventListener('removed', () => depth.dispose());
  }

  // FFHair.part: a skinned mesh of a part is built and dressed (its outline made). Hair gets its weights and the sway.
  function part(builder, spec, mesh, entry, rig) {
    try {
      if (!builder || !spec || spec.label !== 'hair' || !mesh || !mesh.isSkinnedMesh || !rig || !rig.byName) return false;
      if (isCat(builder) || mesh.userData.ffClothHair || mesh.userData.ffSimHair) return false;
      const geo = mesh.geometry, pos = geo && geo.getAttribute('position');
      if (!pos || !pos.count || geo.getAttribute('ffSway')) return false;   // hair with a sway of its own stays as it is
      const names = entry && entry.boneNames;
      const head = rig.byName['Bip01 Head'], skeleton = mesh.skeleton;
      if (!head || !skeleton || !names || !names.length) return false;
      const bone0 = rig.byName[names[0]] || rig.root, index = skeleton.bones.indexOf(bone0);
      if (index < 0 || !skeleton.boneInverses[index]) return false;
      // head space at rest: inverse(head rest) * (bone 0 rest) * (bone 0 bind pose)
      const group = builder.group;
      restWorld(head, group, m1).invert();
      restWorld(bone0, group, inv);
      m1.multiply(inv).multiply(skeleton.boneInverses[index]);
      const positions = pos.isInterleavedBufferAttribute || pos.itemSize !== 3
        ? Float32Array.from({length: pos.count * 3}, (_, i) => pos.getComponent(Math.floor(i / 3), i % 3)) : pos.array;
      const cut = underHat(spec);
      const result = swayWeights(positions, m1.elements, cut);
      const st = stateOf(builder);
      st.lastBuild = {key: spec.mesh && spec.mesh.key, vertices: pos.count, moving: result.moving, max: result.max,
        range: result.range, underHat: cut, bone0: bone0.name};
      if (!result.moving) return false;
      geo.setAttribute('ffSway', new T.BufferAttribute(result.weights, 1));
      mesh.userData.ffHairSway = true;
      swayMesh(mesh, st);
      for (const child of mesh.children) if (child.userData && child.userData.ffOutline) swayMesh(child, st);
      swayDepth(mesh, st);
      st.meshes = st.meshes.filter(m => m.parent);
      st.meshes.push(mesh);
      st.head = head;
      return true;
    } catch (e) {
      console.warn('[hair motion] part skipped', e);
      return false;
    }
  }

  // FFHair.clone: an overlay drawn over a part (a dye pattern) shares its geometry: it sways with it.
  function clone(builder, source, copy) {
    try {
      if (!source || !copy || !source.userData || !source.userData.ffHairSway || copy.geometry !== source.geometry) return false;
      swayMesh(copy, stateOf(builder));
      copy.userData.ffHairSway = true;
      return true;
    } catch (e) {
      console.warn('[hair motion] overlay skipped', e);
      return false;
    }
  }

  // FFHair.step: once per frame per avatar, after its animation (updateAnim).
  function step(builder, dt) {
    const st = builder && builder._ffHair;
    if (!st || st.group !== builder.group || !st.head || !builder.group) return;
    const U = st.uniforms;
    if (!on || isCat(builder) || !st.meshes.some(m => m.parent)) {
      U.ffSwayShift.value.set(0, 0, 0); U.ffSwayWind.value.set(0, 0, 0);
      st.spring.reset = true;
      return;
    }
    dt = +dt || 0;
    const group = builder.group;
    st.head.updateWorldMatrix(true, false);   // the head as the animation left it this frame (and the group above it)
    inv.copy(group.matrixWorld).invert();
    m3.setFromMatrix4(inv);
    p1.setFromMatrixPosition(group.matrixWorld);
    const root = [p1.x, p1.y, p1.z];
    v1.copy(tip).applyMatrix4(st.head.matrixWorld).applyMatrix4(inv);
    const raw = [v1.x, v1.y, v1.z];
    const last = st.lastRoot;
    if (last && Math.hypot(root[0] - last[0], root[1] - last[1], root[2] - last[2]) > TELEPORT + TELEPORT_SPEED * Math.max(dt, 0))
      st.spring.reset = true;   // a warp or a teleport
    st.lastRoot = root;
    stepSpring(st.spring, dt, raw, root, v => { v1.set(v[0], v[1], v[2]).applyMatrix3(m3); return [v1.x, v1.y, v1.z]; });
    const s = st.spring;
    U.ffSwayShift.value.set(s.shift[0], s.shift[1], s.shift[2]);
    U.ffSwayWind.value.set(s.windDir[0], s.windDir[1], s.windDir[2]);
    U.ffSwayTime.value = s.wind % WIND_PERIOD;
  }

  const api = {
    version: VERSION, part, clone, step,
    set enabled(value) { on = !!value; }, get enabled() { return on; },
    debug: {
      state(builder) {
        const st = builder && builder._ffHair;
        if (!st) return null;
        const s = st.spring;
        return {meshes: st.meshes.filter(m => m.parent).length, started: s.started, shift: s.shift.slice(), lag: len(s.shift),
          windDir: s.windDir.slice(), wind: s.wind, lastBuild: st.lastBuild || null};
      }
    }
  };
  return api;
}

export function installHairMotion(FFClient) {
  if (window.FFHair && window.FFHair.version) return window.FFHair;
  const THREE = FFClient && FFClient.engine && FFClient.engine.THREE;
  if (!THREE) { console.warn('[hair motion] no engine: not installed'); return null; }
  window.FFHair = createHairMotion(THREE);
  return window.FFHair;
}
