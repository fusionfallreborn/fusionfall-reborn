// Build outside the visible scene; a partially dressed rig must never be drawn.
export async function prepareCreationBuilder(Builder, Group, recipe) {
  const next=new Builder(new Group());
  next.forGui=true;
  try {
    await next.load(recipe);
    const idle=({2:'pistolstand1',3:'riflestand1',4:'rocketstand1'})[recipe.aniStyle|0]||'stand1';
    await next.loadAnimations(idle==='stand1'?['stand1']:[idle,'stand1']);
    next.playAnim(next.hasAnim(idle)?idle:'stand1');
    next.updateAnim(0);
    return next;
  } catch(error) {
    next.clear();
    throw error;
  }
}
