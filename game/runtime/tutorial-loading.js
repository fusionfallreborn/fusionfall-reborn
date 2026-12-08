export async function prepareDexter(ship, background) {
  ship.back.src=background;
  await ship.back.decode();
  const deadline=performance.now()+60000;
  while(![ship.holo.dexter,ship.holo.deedee,ship.holo.computress].every(actor=>actor.ready)) {
    if(ship.dead)throw Error('Opening was closed while loading');
    if(performance.now()>deadline)throw Error('Opening characters could not load. Please retry.');
    await new Promise(resolve=>requestAnimationFrame(resolve));
  }
}

// Gate the captured opening; never advance its coroutine while assets warm.
export async function prepareTutorial(tutorial, loading, preload) {
  const world=tutorial.world;
  tutorial.allLockInput();
  loading.veil(true);
  loading.begin('Loading tutorial...');
  try {
    await preload();
    await tutorial.init();
    tutorial.bInit=false;
    if(tutorial.dead)throw Error('Tutorial was closed while loading');
    await world.builder.loadAnimations(['staying','standup']);
    // The first synchronous generator step creates the opening cast and fade.
    // Its clock remains stopped until every actor can actually be displayed.
    tutorial.Chapter_02();
    const actors=[...world.npcs.npcs.values()];
    await Promise.all(actors.map(npc=>npc.load()));
    const deadline=performance.now()+60000;
    while(actors.some(npc=>!npc.loaded||npc.loading||npc.warmGate)
      ||!tutorial.Dome?.ready||!tutorial.pNewNano?.ready) {
      if(tutorial.dead)throw Error('Tutorial was closed while loading');
      if(actors.some(npc=>npc.loaded&&!npc.loading&&(!npc.model||npc.unresolved)))
        throw Error('An opening tutorial character could not load. Please retry.');
      if(performance.now()>deadline)throw Error('Tutorial assets are taking too long to load. Please retry.');
      await new Promise(resolve=>requestAnimationFrame(resolve));
    }
    if(actors.some(npc=>!npc.model||npc.unresolved))throw Error('An opening tutorial character could not load. Please retry.');
    tutorial.pendingAnims=tutorial.pendingAnims.filter(item=>!item.apply());
    tutorial.bInit=true;
  } catch(error) {
    tutorial.bInit=false;
    world.stop();
    throw error;
  } finally {
    loading.end();
  }
}
