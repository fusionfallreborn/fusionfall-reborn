import {snowCover, iceSurface, propCover} from '../december/winter-shaders.js';
export {iceSurface, propCover};

// Keep the captured drift and slope calculations. Sample only the fine tint
// at a smaller world scale so a noise texel does not span a quarter metre.
export const groundCover = snowCover.replace('wp.xz * 0.06', 'wp.xz * 0.12') + `
vec3 snowOnTile(vec3 tile, vec3 tint, float mask) {
  float detail = dot(tile, vec3(0.2126, 0.7152, 0.0722));
  return mix(tile, tint * mix(0.86, 1.04, clamp(detail, 0.0, 1.0)), mask);
}`;

export function pavedLayer(layer, texture) {
  return layer.mode !== 0 || /pav(?:e|ing)|asphalt|concrete|sidewalk|brick|cobble|road|street|metal/i.test(texture?.name || '');
}

// Persistent Winter Snow toggle (default ON in Past outdoor zones, auto-muted in Future Sector V)
let winterEnabled = true;
try {
  const saved = localStorage.getItem('ffr_winter_snow');
  if (saved === '0' || saved === 'false') winterEnabled = false;
} catch {}

let snowAudioCtx = null;
function playSnowStep() {
  if (!winterEnabled || typeof window === 'undefined') return;
  try {
    const AC = window.AudioContext || window.webkitAudioContext;
    if (!AC) return;
    if (!snowAudioCtx) snowAudioCtx = new AC();
    if (snowAudioCtx.state === 'suspended') return;
    const sr = snowAudioCtx.sampleRate;
    const len = Math.floor(sr * 0.075);
    const buf = snowAudioCtx.createBuffer(1, len, sr);
    const ch = buf.getChannelData(0);
    for (let i = 0; i < len; i++) {
      const env = Math.sin((i / len) * Math.PI);
      ch[i] = (Math.random() * 2 - 1) * env * env * 0.07;
    }
    const src = snowAudioCtx.createBufferSource();
    src.buffer = buf;
    const filt = snowAudioCtx.createBiquadFilter();
    filt.type = 'bandpass';
    filt.frequency.value = 1850 + Math.random() * 550;
    filt.Q.value = 1.2;
    src.connect(filt);
    filt.connect(snowAudioCtx.destination);
    src.start();
  } catch {}
}

function isFutureZone(p) {
  // Future Sector V & Future tutorial sit in north-east server space (server X > 580000, Y > 580000 -> Three.js x < -580, z > 580)
  return !!(p && p.x < -580 && p.z > 580);
}

// The client saved the shaders but not their runtime noise texture. Generate one
// repeatable field for the GPU and the matching bilinear foot collision sample.
const size = 64, field = new Uint8Array(size * size * 4);
const index = (x,z) => 4 * (((x % size + size) % size) + size * ((z % size + size) % size));
let seed = 31209;
function random() { seed = (Math.imul(1664525, seed) + 1013904223) >>> 0; return seed / 4294967296; }
const lattice = Float32Array.from({length: size*size}, random);
function smoothNoise(x,z,stride) {
  const ix = Math.floor(x/stride)*stride, iz = Math.floor(z/stride)*stride;
  const smooth = t => t*t*(3-2*t);
  const fx = smooth((x-ix)/stride), fz = smooth((z-iz)/stride);
  const at = (a,b) => lattice[index(a,b)/4];
  return (1-fz)*((1-fx)*at(ix,iz)+fx*at(ix+stride,iz))
    + fz*((1-fx)*at(ix,iz+stride)+fx*at(ix+stride,iz+stride));
}
for (let z=0;z<size;z++) for (let x=0;x<size;x++) {
  const i=index(x,z);
  field[i]=Math.round(255*(.65*smoothNoise(x,z,8)+.25*smoothNoise(x,z,4)+.1*lattice[i/4]));
  field[i+1]=Math.round(255*random());
}
for (let z=0;z<size;z++) for (let x=0;x<size;x++) {
  const i=index(x,z);
  field[i+2]=128+(field[index(x+1,z)]-field[index(x-1,z)])/2;
  field[i+3]=128+(field[index(x,z+1)]-field[index(x,z-1)])/2;
}
function sample(u,v) {
  const x=u*size-.5,z=v*size-.5, ix=Math.floor(x),iz=Math.floor(z),fx=x-ix,fz=z-iz;
  return ((1-fz)*((1-fx)*field[index(ix,iz)]+fx*field[index(ix+1,iz)])
    +fz*((1-fx)*field[index(ix,iz+1)]+fx*field[index(ix+1,iz+1)]))/255;
}
const ice = [1,.65,.055,.018];
export function iceAt(x,z) {
  if (!winterEnabled) return false;
  if (x < -580 && z > 580) return false;
  const u=x*ice[3],v=z*ice[3];
  return .75*sample(u,v)+.25*sample(u*4.3+.21,v*4.3+.21) >= 1-ice[1];
}
const prints = new Float32Array(12*4);
let uniforms, previousWorld, lastX, lastZ, step = 0, flakes;
let activeSnowWeight = winterEnabled ? 0.94 : 0.0;

function syncSnowUniforms(val) {
  activeSnowWeight = val;
  if (uniforms) uniforms.uSnowAmt.value = val;
  if (groundUniforms) groundUniforms.uSnowAmt.value = val;
}

export function winterUniforms(T) {
  if (uniforms) return uniforms;
  const tex = new T.DataTexture(field,size,size,T.RGBAFormat);
  tex.wrapS=tex.wrapT=T.RepeatWrapping;
  tex.magFilter=tex.minFilter=T.LinearFilter;
  tex.needsUpdate=true;
  uniforms={
    uSnowNoise:{value:tex},uSnowAmt:{value:activeSnowWeight},uSnowP:{value:[.8,.10,.075,.43]},
    uSnowLayer:{value:[.5,.10,.06,.2]},uSnowPave:{value:.86},uSnowColor:{value:[.86,.92,.98]},
    uSnowPlant:{value:[.55,.3,.12]},uIce:{value:ice},uWinterSteps:{value:prints}
  };
  return uniforms;
}
export const footprints = `uniform vec4 uWinterSteps[12];
float decemberFootprint(vec2 xz) {
  float depth = 0.0;
  for(int i=0;i<12;i++) {
    vec4 p=uWinterSteps[i]; vec2 delta=xz-p.xy;
    float cs=cos(p.z), sn=sin(p.z);
    vec2 foot=vec2(cs*delta.x-sn*delta.y,sn*delta.x+cs*delta.y);
    float heel=length((foot-vec2(0.,-.095))/vec2(.083,.082));
    float ball=length((foot-vec2(0.,.062))/vec2(.106,.13));
    depth=max(depth,p.w*(1.-smoothstep(.60,1.,min(heel,ball))));
  }
  return depth;
}`;
export const snowBlend = 'vec4 cover = ffSnowCover(vWorldPos,normalize(vNrm).y); cover.rgb *= 1.0 - 0.27 * decemberFootprint(vWorldPos.xz);';

let groundUniforms;
export function groundSnowUniforms(T) {
  if (!groundUniforms) {
    const base = winterUniforms(T);
    const resolution = size * 4;
    const snow = new Uint8Array(resolution * resolution * 4);
    const height = (x,z) => 0.65*smoothNoise(x,z,8) + 0.25*smoothNoise(x,z,4) + 0.1*smoothNoise(x,z,1);
    for (let row=0; row<resolution; row++) for (let col=0; col<resolution; col++) {
      const x=col/4, z=row/4, at=4*(row*resolution+col);
      snow[at]=Math.round(255*height(x,z));
      snow[at+1]=field[index(col,row)+1];
      snow[at+2]=Math.round(128+127*(height(x+1,z)-height(x-1,z)));
      snow[at+3]=Math.round(128+127*(height(x,z+1)-height(x,z-1)));
    }
    const noise = new T.DataTexture(snow,resolution,resolution,T.RGBAFormat);
    noise.wrapS=noise.wrapT=T.RepeatWrapping;
    noise.magFilter=T.LinearFilter;
    noise.generateMipmaps = true;
    noise.minFilter = T.LinearMipmapLinearFilter;
    noise.anisotropy = 4;
    noise.needsUpdate = true;
    groundUniforms = {...base, uSnowNoise:{value:noise}, uSnowAmt:{value:activeSnowWeight}, uSnowPave:{value:0.80},
      uSnowPlant:{value:[0.55, 0.3, 0.045]}};
  }
  return groundUniforms;
}

const propMaterials = new WeakMap();
export function winterProp(material, geometry, ranges, T) {
  if (!material?.fragmentShader?.includes('vec3 albedo = texel.rgb * diffuse;')) return material;
  const flags = new Float32Array(geometry.attributes.position.count);
  let any = false;
  for (const r of ranges) {
    const name = [r.info?.mesh,r.info?.name].join(' ');
    const type = /roof|building|house|tower|shingle/i.test(name) ? 1 :
      /road|pave|sidewalk|street|concrete|asphalt|bridge|platform|pathway/i.test(name) ? .01 : 0;
    if (type) { flags.fill(type,r.vfirst,r.vfirst+r.vcount); any=true; }
  }
  if (!any) return material;
  geometry.setAttribute('decemberSurface',new T.BufferAttribute(flags,1));
  if (propMaterials.has(material)) return propMaterials.get(material);
  const clone=material.clone();
  clone.uniforms=material.uniforms;
  clone.vertexShader='attribute float decemberSurface; varying float vFfRoof;\n'+clone.vertexShader.replace(/void main\s*\(\s*\)\s*\{/, '$&\n vFfRoof = decemberSurface;');
  const params='varying float vFfRoof; const float ffRoofSnow=0.94,ffPaveSnow=0.75,ffRoofLow=0.60,ffRoofHigh=0.92; const vec3 ffSnowColor=vec3(0.86,0.92,0.98);\n';
  clone.fragmentShader=params+clone.fragmentShader.replace('vec3 V = normalize( vFfView );',
    'if (vFfRoof > 0.0) {\n'+propCover+'\n}\nvec3 V = normalize( vFfView );');
  propMaterials.set(material,clone);
  material.addEventListener('dispose',()=>{clone.dispose();propMaterials.delete(material);});
  return clone;
}

export function winterTick(world,dt,T) {
  if (world!==previousWorld) {
    if (flakes) { flakes.removeFromParent();flakes.geometry.dispose();flakes.material.dispose();flakes=null; }
    previousWorld=world; lastX=lastZ=undefined; prints.fill(0);
  }
  const p=world.player?.position;
  if (!p || !world.map || !world.scene) return;
  const ground=world.map.sampleHeight(-p.x,p.z);
  const allowHere = winterEnabled && ground != null && !isFutureZone(p);
  syncSnowUniforms(allowHere ? 0.94 : 0.0);
  if (flakes) flakes.visible = allowHere;
  if (!allowHere) { lastX=lastZ=undefined; return; }
  if (!flakes) {
    const geo=new T.BufferGeometry();
    const locations=Float32Array.from({length:180*3},(_,i)=>(random()-.5)*(i%3===1?18:28));
    geo.setAttribute('position',new T.BufferAttribute(locations,3));
    const mat=new T.PointsMaterial({size:.055,color:0xeef7ff,transparent:true,opacity:.8,depthWrite:false});
    flakes=new T.Points(geo,mat);flakes.name='December snowfall';world.scene.add(flakes);
  }
  flakes.position.set(p.x,p.y+5,p.z);
  const positions=flakes.geometry.attributes.position;
  for(let i=0;i<positions.count;i++) {
    let y=positions.getY(i)-dt*(1.3+(i%7)*.11);
    if (y < -9) y+=18;
    positions.setY(i,y);
  }
  positions.needsUpdate=true;
  for(let i=3;i<prints.length;i+=4) prints[i]=Math.max(0,prints[i]-dt/12);
  const distance=Math.hypot(p.x-lastX,p.z-lastZ);
  if (!Number.isFinite(distance) || distance>8 || Math.abs(p.y-ground)>.55) {lastX=p.x;lastZ=p.z;return;}
  if (distance<.62) return;
  const dx=(p.x-lastX)/distance,dz=(p.z-lastZ)/distance;
  const side=(step%2?.11:-.11);
  prints.set([p.x+side*dz,p.z-side*dx,Math.atan2(dx,dz),1],(step++%12)*4);
  if (!world.vehicle?.active) playSnowStep();
  lastX=p.x;lastZ=p.z;
}

if (typeof window !== 'undefined') {
  window.FFDecember = Object.assign(window.FFDecember || {}, {
    setWinterSnow(on) {
      winterEnabled = !!on;
      try { localStorage.setItem('ffr_winter_snow', winterEnabled ? '1' : '0'); } catch {}
      syncSnowUniforms(winterEnabled ? 0.94 : 0.0);
      if (flakes) flakes.visible = winterEnabled;
      return winterEnabled;
    },
    isWinterSnowEnabled: () => winterEnabled,
  });
}
