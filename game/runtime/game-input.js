// Feed configured camera keys through the existing sensitivity, pitch and collision path.
export function boundCameraMouse(world, input, camera, dt) {
  const mouse = input.consumeMouse();
  if (world.menuMode || world.modeOpen || world.dead || world.cinematic?.active ||
      world.tutorial?.cameraFrozen() || input.isTyping()) return mouse;
  const step = camera.keyTurnDegPerSec * Math.min(Math.max(dt || 0, 0), .1);
  mouse.dx += (Number(input.isDown('cameraRight')) - Number(input.isDown('cameraLeft'))) * step / camera.yawDegPerPx;
  mouse.dy += (Number(input.isDown('cameraDown')) - Number(input.isDown('cameraUp'))) * step / 2 / camera.pitchDegPerPx;
  return mouse;
}
