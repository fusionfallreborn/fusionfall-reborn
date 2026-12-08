const TILE_SIZE = 512;
const MAX_TILE_RETRIES = 3;

// The streamed grid is square (16 x 16 on B108b-B111); read its size from map.dongs instead of assuming 16.
function gridSize(map) {
  const n = map && map.dongs ? Math.round(Math.sqrt(map.dongs.length)) : 0;
  return n > 0 ? n : 16;
}

function tile(x, z, size) {
  const tx = Math.floor(x / TILE_SIZE), tz = Math.floor(z / TILE_SIZE);
  return tx >= 0 && tx < size && tz >= 0 && tz < size ? { x: tx, z: tz } : null;
}

export function markDongFailure(state, now = performance.now()) {
  const failures = (state._travelFailures || 0) + 1;
  state.status = "failed";
  state._travelFailures = failures;
  state._travelRetryAt = failures <= MAX_TILE_RETRIES
    ? now + 1000 * 2 ** (failures - 1)
    : Infinity;
}

export function retryDong(state, now = performance.now()) {
  if (state.status === "failed" && now >= state._travelRetryAt) state.status = "empty";
}

export function clearDongFailure(state) {
  delete state._travelFailures;
  delete state._travelRetryAt;
}

// Phones (lean maps) stream one 512 m square at a time and preload only 72-160 m from its edge, so a running or
// riding player reaches the next square before it is downloaded and built. Look ahead along the movement instead:
// request the first unloaded square on the heading (within the unload radius, so it is kept), retry a failed square
// slowly instead of never, and while the guard holds the player at an unready border show a small notice.
const AHEAD_SECONDS = 12, AHEAD_MIN = 48, AHEAD_STEP = 16, SLOW_RETRY_MS = 8000, HOLD_NOTICE_MS = 400;

function slowRetry(state, now) {
  // After the fast retries a failed square is retried every 8 s while the player needs it (was: never again).
  if (state && state.status === "failed" && state._travelRetryAt === Infinity) state._travelRetryAt = now + SLOW_RETRY_MS;
}

export function prefetchAhead(world, now = performance.now()) {
  const map = world && world.map;
  if (!map || !map.lean || !map.manifest || map.streamHold || map.loadingIdx >= 0 || !world.moving) return null;
  if (now < (map._ffAheadAt || 0)) return null;
  map._ffAheadAt = now + 200;
  const size = gridSize(map), v = world.velocity, p = world.player.position;
  const vx = -(v && v.x || 0), vz = v && v.z || 0, speed = Math.hypot(vx, vz);
  if (!(speed > .5)) return null;
  const px = -p.x, pz = p.z, keep = Math.sqrt(map._unloadSqr()) - AHEAD_STEP;
  const reach = Math.min(Math.max(AHEAD_MIN, speed * AHEAD_SECONDS), keep);
  for (let d = AHEAD_STEP; d <= reach; d += AHEAD_STEP) {
    const at = tile(px + vx / speed * d, pz + vz / speed * d, size);
    if (!at) return null;
    const state = map.dongs[at.z * size + at.x];
    if (!state) return null;
    if (state.status === "loading") return null;
    slowRetry(state, now);
    retryDong(state, now);
    if (state.status === "empty" && map._loadable(at.x, at.z) && map._sqrDist(px, pz, at.x, at.z) < map._unloadSqr()) {
      map._loadDong(at.x, at.z);
      return at;
    }
  }
  return null;
}

let notice = null;
function holdNotice(world, show) {
  if (typeof document === "undefined" || !document.body) return;
  if (show && !notice) {
    notice = document.createElement("div");
    notice.className = "ff-area-loading";
    notice.setAttribute("role", "status");
    notice.textContent = "Loading area…";
    notice.style.cssText = "position:fixed;left:50%;top:calc(env(safe-area-inset-top,0px) + 64px);transform:translateX(-50%);"
      + "z-index:40;padding:6px 14px;border-radius:14px;background:#061b26d9;color:#cfffff;border:1px solid #2f7f93;"
      + "font:600 13px/1.3 system-ui,sans-serif;pointer-events:none;display:none";
    document.body.appendChild(notice);
  }
  if (notice && notice.isConnected === false) document.body.appendChild(notice);
  const want = show ? "" : "none";
  if (notice && notice.style.display !== want) notice.style.display = want;
}

export function guardTerrain(world, previous) {
  const now = performance.now(), map = world.map;
  if (map && map.lean) {
    prefetchAhead(world, now);
    if (world._ffHeldAt && now - world._ffHeldAt > HOLD_NOTICE_MS) { world._ffHeldAt = 0; holdNotice(world, false); }
  }
  if (world.broom?.active || world.launcher?.active || world.netMoveOff) return true;
  const position = world.player.position;
  const size = gridSize(map), at = tile(-position.x, position.z, size);
  if (!at) return true;
  const state = map.dongState(at.x, at.z);
  if (state?.status === "loaded" && !state.revealing) return true;
  position.x = previous.x;
  position.y = Math.max(position.y, previous.y);
  position.z = previous.z;
  if (map.lean) {
    // The square the player is held at comes first: request it now (also after failures), show the notice.
    const held = map.dongs && map.dongs[at.z * size + at.x];
    if (held) {
      slowRetry(held, now);
      retryDong(held, now);
      if (held.status === "empty" && map.loadingIdx < 0 && map._loadable(at.x, at.z)) map._loadDong(at.x, at.z);
    }
    if (!world._ffHeldAt) holdNotice(world, true);
    world._ffHeldAt = now;
  }
  return false;
}

export function prefetchFlightTerrain(world, point) {
  const map = world && world.map;
  const size = gridSize(map), at = map && tile(point.x, point.z, size);
  if (!at || !map.dongs || map.loadingIdx >= 0) return;
  const state = map.dongs[at.z * size + at.x];
  if (!state) return;
  retryDong(state);
  if (state.status === "empty") map._loadDong(at.x, at.z);
}

export function syncWorldEntities(world) {
  const session = world && world.session;
  if (!session) return;
  const npcs = world.npcs;
  if (npcs) {
    for (const [id, appearance] of session.npcs || [])
      if (!npcs.npcs.has(id)) npcs.add(appearance);
    npcs.resync();
  }
  const remotes = world.remotes;
  if (remotes) {
    for (const [id, appearance] of session.remotes || [])
      if (!remotes.players.has(id)) remotes._add(id, appearance);
    remotes.resync();
  }
}

export async function respawnWorld(world, point) {
  await world.warpTo(point);
  syncWorldEntities(world);
}

// Release the old neighborhood before allocating a distant mobile destination.
export function releaseDistantTerrain(map, point) {
  if (!map.lean) return;
  let released = false;
  const size = gridSize(map);
  for (let z = 0; z < size; z++) for (let x = 0; x < size; x++) {
    const state = map.dongs[z * size + x];
    if (state && state.status === "loaded" && !map._kept(x, z)
        && map._sqrDist(point.x, point.z, x, z) > map._unloadSqr()) {
      map._unloadDong(x, z);
      released = true;
    }
  }
  if (released) {
    const attached = group => {
      for (let node = group; node; node = node.parent) if (node === map.root) return true;
      return false;
    };
    map._warmGeo = map._warmGeo.filter(entry => attached(entry.group));
    map._reveal = map._reveal.filter(entry => attached(entry.group));
    map.sweepUnused();
  }
}
