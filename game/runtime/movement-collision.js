// Keep the existing collision response from pushing a player through a thin roof/wall.
const SWEEP_HEIGHTS = [0.35, 0.65, 1.3];

export function sweepPlayer(map, from, to) {
  if (!map?.propCollision) return false;
  let x = from.x, y = from.y, z = from.z, ceiling = false;
  for (let pass = 0; pass < 3; pass++) {
    const dx = to.x - x, dy = to.y - y, dz = to.z - z;
    const distance = Math.hypot(dx, dy, dz);
    if (distance < 1e-6) break;
    let hit = null;
    // The native resolver handles the 0.3 m step region. A foot ray catches
    // bridge deck seams beneath the capsule and prevents ordinary walking.
    for (let i = 0; i < SWEEP_HEIGHTS.length; i++) {
      const height = SWEEP_HEIGHTS[i];
      const candidate = map.cameraClip(-x, y + height, z,
        -to.x, to.y + height, to.z, true, true);
      if (candidate && candidate.t > 1e-5 && candidate.t < .99999 &&
          (!hit || candidate.t < hit.t)) hit = candidate;
    }
    if (!hit) return ceiling;
    let nx = -hit.nx, ny = hit.ny, nz = hit.nz;
    let dot = dx * nx + dy * ny + dz * nz;
    if (dot > 0) { nx = -nx; ny = -ny; nz = -nz; dot = -dot; }
    const t = Math.max(0, hit.t - .005 / distance);
    x += dx * t; y += dy * t; z += dz * t;
    // Slide along the hit surface; retain gravity and movement along the wall.
    to.x = x + (dx - nx * dot) * (1 - t);
    to.y = y + (dy - ny * dot) * (1 - t);
    to.z = z + (dz - nz * dot) * (1 - t);
    ceiling ||= dy > 0 && ny < -.1;
  }
  // At a tight corner, stop at the last checked point.
  to.x = x; to.y = y; to.z = z;
  return ceiling;
}
