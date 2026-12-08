// Reborn ActorSkinCombiner.LinkObjectActive: use the captured rig's wear bones.
export function setVehicleWeapon(builder, mounted, part) {
  if (!builder) return;
  builder.vehicleWeapon = {mounted, part};
  syncVehicleWeapon(builder);
}

export function syncVehicleWeapon(builder) {
  const state = builder.vehicleWeapon;
  if (!state || !builder.rig) return;
  const name = (state.part?.mesh?.key || state.part?.mesh?.overlay || '').split('/').pop().replace(/^@/, '').toLowerCase();
  const sword = /^(sword|melee|weapon_sword|greatsword)/.test(name);
  const rocket = /^(bazooka|rocket|thbazooka)/.test(name);
  const rifle = /^(rifle|rifie|pistol|weapon|thrifle|sniper|shotrun|shattergun)/.test(name);
  const wear = builder.rig.byName[sword ? 'Bip01 swordwear01' : rocket || rifle ? 'Bip01 riflewear01' : ''];
  for (const holder of builder.partObjects('weapon')) {
    // Skinned attachment meshes stay in the scene; their bones follow the holder.
    if (holder.isSkinnedMesh) continue;
    let rest = holder.userData.vehicleWeaponRest;
    if (state.mounted) {
      if (!wear || !state.part) continue;
      if (!rest) {
        if (!holder.parent?.isBone) continue;
        rest = holder.userData.vehicleWeaponRest = {
          parent: holder.parent, position: holder.position.clone(), quaternion: holder.quaternion.clone(), scale: holder.scale.clone()
        };
      }
      // Unity's parent assignment preserves world scale; wear bones are smaller.
      wear.attach(holder);
      holder.quaternion.set(0, 0, 0, 1);
      holder.position.set(rocket ? -.015 : 0, rocket ? -.345 : 0, rocket ? .375 : 0);
    } else if (rest) {
      rest.parent.add(holder);
      holder.position.copy(rest.position);
      holder.quaternion.copy(rest.quaternion);
      holder.scale.copy(rest.scale);
      delete holder.userData.vehicleWeaponRest;
    }
  }
}
