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

const len = v => Math.sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);

// Module-level zero-GC scratch vectors for stepSpring
const _rootVel = new Float32Array(3);
const _eased = new Float32Array(3);
const _acc = new Float32Array(3);
const _travel = new Float32Array(3);
const _from = new Float32Array(3);
const _windIn = new Float32Array([WIND[0], WIND[1], WIND[2]]);

function applyToAvatar(toAvatar, src, out) {
  if (typeof toAvatar === 'function') {
    const r = toAvatar(src, out);
    if (r && r !== out) {
      out[0] = r[0];
      out[1] = r[1];
      out[2] = r[2];
    }
    return;
  }
  const e = toAvatar;
  const x = src[0], y = src[1], z = src[2];
  out[0] = e[0] * x + e[3] * y + e[6] * z;
  out[1] = e[1] * x + e[4] * y + e[7] * z;
  out[2] = e[2] * x + e[5] * y + e[8] * z;
}

export function createSpring() {
  const buf = new Float32Array(28);
  const flags = new Int32Array(2);
  return {
    buf,
    flags,
    started: false,
    reset: false,
    raw: buf.subarray(0, 3),
    anchor: buf.subarray(3, 6),
    tip: buf.subarray(6, 9),
    anchorVel: buf.subarray(9, 12),
    tipVel: buf.subarray(12, 15),
    rootVel: buf.subarray(15, 18),
    rootPos: buf.subarray(18, 21),
    shift: buf.subarray(21, 24),
    windDir: buf.subarray(24, 27),
    wind: 0,
  };
}

// One step of UpdateHairMotion, line for line. dt: seconds since the last step; raw: the head's tip point in avatar space;
// root: the avatar root's world position; toAvatar: either a column-major 3x3 matrix array (9 floats, zero-alloc) or a
// function(v) mapping a world vector into avatar space (rotation and scale, the mirror included). Leaves s.shift (the
// tips' offset from the eased point) and s.windDir (the wind) in avatar space, and s.wind (the wind clock).
export function stepSpring(s, dt, raw, root, toAvatar) {
  if (typeof window !== 'undefined' && window.FFWasm && typeof window.FFWasm.stepHairSpring === 'function' &&
      s.buf && s.flags && toAvatar && typeof toAvatar !== 'function' && toAvatar.length >= 9) {
    s.buf[27] = s.wind;
    s.flags[0] = s.started ? 1 : 0;
    s.flags[1] = s.reset ? 1 : 0;
    if (window.FFWasm.stepHairSpring(s.buf, s.flags, dt, raw, root, toAvatar) === true) {
      s.wind = s.buf[27];
      s.started = s.flags[0] !== 0;
      s.reset = s.flags[1] !== 0;
      return s;
    }
  }

  const sRaw = s.raw, sAnc = s.anchor, sTip = s.tip;
  const sAncV = s.anchorVel, sTipV = s.tipVel, sRootV = s.rootVel, sRootP = s.rootPos;
  if (!s.started || s.reset || dt > RESET_DT) {
    sRaw[0] = raw[0]; sRaw[1] = raw[1]; sRaw[2] = raw[2];
    sAnc[0] = raw[0]; sAnc[1] = raw[1]; sAnc[2] = raw[2];
    sTip[0] = raw[0]; sTip[1] = raw[1]; sTip[2] = raw[2];
    sAncV[0] = 0; sAncV[1] = 0; sAncV[2] = 0;
    sTipV[0] = 0; sTipV[1] = 0; sTipV[2] = 0;
    sRootV[0] = 0; sRootV[1] = 0; sRootV[2] = 0;
    sRootP[0] = root[0]; sRootP[1] = root[1]; sRootP[2] = root[2];
    s.started = true;
    s.reset = false;
  } else if (dt > 0) {
    // 2. the body's travel: velocity eased over .12 s, its change is the acceleration the hair feels
    const invDt = 1 / dt;
    _rootVel[0] = (root[0] - sRootP[0]) * invDt;
    _rootVel[1] = (root[1] - sRootP[1]) * invDt;
    _rootVel[2] = (root[2] - sRootP[2]) * invDt;
    sRootP[0] = root[0]; sRootP[1] = root[1]; sRootP[2] = root[2];
    const k = 1 - Math.exp(-dt / TRAVEL_EASE);
    _eased[0] = sRootV[0] + (_rootVel[0] - sRootV[0]) * k;
    _eased[1] = sRootV[1] + (_rootVel[1] - sRootV[1]) * k;
    _eased[2] = sRootV[2] + (_rootVel[2] - sRootV[2]) * k;
    _acc[0] = (_eased[0] - sRootV[0]) * invDt;
    _acc[1] = (_eased[1] - sRootV[1]) * invDt;
    _acc[2] = (_eased[2] - sRootV[2]) * invDt;
    applyToAvatar(toAvatar, _acc, _travel);
    sRootV[0] = _eased[0]; sRootV[1] = _eased[1]; sRootV[2] = _eased[2];
    const ta = Math.sqrt(_travel[0] * _travel[0] + _travel[1] * _travel[1] + _travel[2] * _travel[2]);
    if (ta > TRAVEL_MAX) {
      const sc = TRAVEL_MAX / ta;
      _travel[0] *= sc; _travel[1] *= sc; _travel[2] *= sc;
    }
    // a head that jumps further in one frame than it can move (a clip switch with no blend) carries the whole spring
    const jx = raw[0] - sRaw[0], jy = raw[1] - sRaw[1], jz = raw[2] - sRaw[2];
    if (jx * jx + jy * jy + jz * jz > JUMP * JUMP) {
      sRaw[0] += jx; sRaw[1] += jy; sRaw[2] += jz;
      sAnc[0] += jx; sAnc[1] += jy; sAnc[2] += jz;
      sTip[0] += jx; sTip[1] += jy; sTip[2] += jz;
    }
    const we2 = EASE_W * EASE_W, we2d = 2 * EASE_W;
    const w2 = SPRING_W * SPRING_W, w2z = 2 * ZETA * SPRING_W;
    const steps = Math.ceil(dt / SUBSTEP), h = dt / steps;
    _from[0] = sRaw[0]; _from[1] = sRaw[1]; _from[2] = sRaw[2];
    const drx = raw[0] - _from[0], dry = raw[1] - _from[1], drz = raw[2] - _from[2];
    const tx = _travel[0], ty = _travel[1], tz = _travel[2];
    for (let n = 0; n < steps; n++) {
      const f = (n + 1) / steps;
      const t0 = _from[0] + drx * f;
      sAncV[0] += ((t0 - sAnc[0]) * we2 - sAncV[0] * we2d) * h;
      sAnc[0] += sAncV[0] * h;
      sTipV[0] += ((sAnc[0] - sTip[0]) * w2 - (sTipV[0] - sAncV[0]) * w2z - tx) * h;
      sTip[0] += sTipV[0] * h;

      const t1 = _from[1] + dry * f;
      sAncV[1] += ((t1 - sAnc[1]) * we2 - sAncV[1] * we2d) * h;
      sAnc[1] += sAncV[1] * h;
      sTipV[1] += ((sAnc[1] - sTip[1]) * w2 - (sTipV[1] - sAncV[1]) * w2z - ty) * h;
      sTip[1] += sTipV[1] * h;

      const t2 = _from[2] + drz * f;
      sAncV[2] += ((t2 - sAnc[2]) * we2 - sAncV[2] * we2d) * h;
      sAnc[2] += sAncV[2] * h;
      sTipV[2] += ((sAnc[2] - sTip[2]) * w2 - (sTipV[2] - sAncV[2]) * w2z - tz) * h;
      sTip[2] += sTipV[2] * h;
    }
    sRaw[0] = raw[0]; sRaw[1] = raw[1]; sRaw[2] = raw[2];
    const lx = sTip[0] - sAnc[0], ly = sTip[1] - sAnc[1], lz = sTip[2] - sAnc[2];
    const l = Math.sqrt(lx * lx + ly * ly + lz * lz);
    if (l > LAG_LIMIT) {   // as far as the hair swings: held there, its speed relative to the head eased
      const sc = LAG_LIMIT / l;
      sTip[0] = sAnc[0] + lx * sc;
      sTip[1] = sAnc[1] + ly * sc;
      sTip[2] = sAnc[2] + lz * sc;
      sTipV[0] = sAncV[0] + (sTipV[0] - sAncV[0]) * LAG_KEEP;
      sTipV[1] = sAncV[1] + (sTipV[1] - sAncV[1]) * LAG_KEEP;
      sTipV[2] = sAncV[2] + (sTipV[2] - sAncV[2]) * LAG_KEEP;
    }
    s.wind += dt;
  }
  s.shift[0] = sTip[0] - sAnc[0];
  s.shift[1] = sTip[1] - sAnc[1];
  s.shift[2] = sTip[2] - sAnc[2];
  applyToAvatar(toAvatar, _windIn, s.windDir);
  if (s.buf) s.buf[27] = s.wind;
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
  let aMin = Infinity, aMax = -Infinity;
  let fMin = Infinity, fMax = -Infinity;
  let lMin = Infinity, lMax = -Infinity;
  let moving = 0, max = 0;
  for (let v = 0; v < n; v++) {
    const x = positions[v * 3], y = positions[v * 3 + 1], z = positions[v * 3 + 2];
    const a = -(e[0] * x + e[4] * y + e[8] * z + e[12]), f = e[1] * x + e[5] * y + e[9] * z + e[13],
      l = e[2] * x + e[6] * y + e[10] * z + e[14];
    const w = swayWeight(a, f, l, underHat);
    weights[v] = w;
    if (w > .01) moving++;
    if (w > max) max = w;
    if (a < aMin) aMin = a;
    if (a > aMax) aMax = a;
    if (f < fMin) fMin = f;
    if (f > fMax) fMax = f;
    if (l < lMin) lMin = l;
    if (l > lMax) lMax = l;
  }
  const range = {a: [aMin, aMax], f: [fMin, fMax], l: [lMin, lMax]};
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
  const stepRoot = new Float32Array(3);
  const stepRaw = new Float32Array(3);
  let on = true;

  function stateOf(builder) {
    let st = builder._ffHair;
    if (!st || st.group !== builder.group) {
      st = builder._ffHair = {
        group: builder.group,
        spring: createSpring(),
        meshes: [],
        head: null,
        hasLastRoot: false,
        lastRoot: new Float32Array(3),
        uniforms: {ffSwayShift: {value: new T.Vector3()}, ffSwayWind: {value: new T.Vector3()}, ffSwayTime: {value: 0}},
      };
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
    let hasMountedMesh = false;
    const meshes = st.meshes;
    for (let i = 0; i < meshes.length; i++) {
      if (meshes[i].parent) { hasMountedMesh = true; break; }
    }
    if (!on || isCat(builder) || !hasMountedMesh) {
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
    stepRoot[0] = p1.x; stepRoot[1] = p1.y; stepRoot[2] = p1.z;
    v1.copy(tip).applyMatrix4(st.head.matrixWorld).applyMatrix4(inv);
    stepRaw[0] = v1.x; stepRaw[1] = v1.y; stepRaw[2] = v1.z;
    const last = st.lastRoot;
    if (st.hasLastRoot) {
      const dx = stepRoot[0] - last[0], dy = stepRoot[1] - last[1], dz = stepRoot[2] - last[2];
      const limit = TELEPORT + TELEPORT_SPEED * (dt > 0 ? dt : 0);
      if (dx * dx + dy * dy + dz * dz > limit * limit) st.spring.reset = true;   // a warp or a teleport
    }
    last[0] = stepRoot[0]; last[1] = stepRoot[1]; last[2] = stepRoot[2];
    st.hasLastRoot = true;
    stepSpring(st.spring, dt, stepRaw, stepRoot, m3.elements);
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
        return {
          meshes: st.meshes.filter(m => m.parent).length,
          started: s.started,
          shift: [s.shift[0], s.shift[1], s.shift[2]],
          lag: len(s.shift),
          windDir: [s.windDir[0], s.windDir[1], s.windDir[2]],
          wind: s.wind,
          lastBuild: st.lastBuild || null,
        };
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
