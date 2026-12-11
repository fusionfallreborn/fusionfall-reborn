// GLSL excerpts from the archived December client. Original shader file hashes are recorded for reproducibility.
// 0a0334fade40a383987c3b2f24dbcbebe6e7f608681a738b0a9c2a2e79bf8bf7
export const snowCover = `uniform float uSnowAmt;
uniform vec4 uSnowP;
uniform vec3 uSnowColor;
uniform vec3 uSnowPlant;
uniform sampler2D uSnowNoise;
uniform vec4 uSnowLayer;
uniform float uSnowPave;
float ffSnowField( vec3 wp ) {
  vec2 p = wp.xz * ( uSnowP.z * 0.125 );
  float a = texture2D( uSnowNoise, p ).r;
  float b = texture2D( uSnowNoise, vec2( p.x * 0.6 - p.y * 0.8, p.x * 0.8 + p.y * 0.6 ) * 0.71 + 0.37 ).r;
  return clamp( 0.5 + ( 0.62 * a + 0.38 * b - 0.5 ) * 1.35, 0.0, 1.0 );
}
float ffSnowEdge( float n, float ny ) {
  float t = 1.0 - uSnowP.x;
  float m = smoothstep( t - uSnowP.y, t + uSnowP.y, n );
  m *= smoothstep( uSnowP.w - 0.15, uSnowP.w + 0.1, ny );
  return m * uSnowAmt;
}
float ffSnowMask( vec3 wp, float ny ) {
  if ( uSnowAmt <= 0.0 ) return 0.0;
  return ffSnowEdge( ffSnowField( wp ), ny );
}
vec3 ffSnowTint( vec3 wp ) {
  float g = texture2D( uSnowNoise, wp.xz * 0.06 ).g;
  return uSnowColor * ( 1.0 - uSnowPlant.z + uSnowPlant.z * 2.0 * g );
}
float ffSnowFoot( float t, float e, float n ) {
  return smoothstep( t - 5.0 * e, t - e, n ) - smoothstep( t - e, t + e, n );
}
vec4 ffSnowCover( vec3 wp, float ny ) {
  if ( uSnowAmt <= 0.0 ) return vec4( 0.0 );
  float k0 = uSnowP.z * 0.125;
  vec2 p = wp.xz * k0;
  vec2 p2 = vec2( p.x * 0.6 - p.y * 0.8, p.x * 0.8 + p.y * 0.6 ) * 0.71 + 0.37;
  vec4 A = texture2D( uSnowNoise, p );
  vec4 B = texture2D( uSnowNoise, p2 );
  float raw = 0.5 + ( 0.62 * A.r + 0.38 * B.r - 0.5 ) * 1.35;
  float n = clamp( raw, 0.0, 1.0 );
  float m = ffSnowEdge( n, ny );
  vec3 col = ffSnowTint( wp );
  if ( uSnowLayer.x > 0.0 ) {
    float e = uSnowLayer.z;
    float s = uSnowLayer.y;
    float t1 = 1.0 - uSnowP.x + uSnowP.y;
    float l1 = smoothstep( t1 - e, t1 + e, n );
    float l2 = smoothstep( t1 + s - e, t1 + s + e, n );
    float l3 = smoothstep( t1 + 2.0 * s - e, t1 + 2.0 * s + e, n );
    vec2 ga = ( A.ba - 0.5 ) * 48.0;
    vec2 gb = ( B.ba - 0.5 ) * 48.0;
    vec2 gbp = vec2( 0.6 * gb.x + 0.8 * gb.y, -0.8 * gb.x + 0.6 * gb.y ) * 0.71;
    vec2 gn = 1.35 * ( 0.62 * ga + 0.38 * gbp ) * k0;
    vec3 x3 = clamp( ( vec3( n ) - vec3( t1 - e, t1 + s - e, t1 + 2.0 * s - e ) ) / ( 2.0 * e ), 0.0, 1.0 );
    float dl = dot( 6.0 * x3 * ( 1.0 - x3 ), vec3( 1.0 ) ) / ( 2.0 * e );
    vec2 dh = gn * ( dl * uSnowLayer.w );
    vec3 N = normalize( vec3( -dh.x, 1.0, -dh.y ) );
    vec3 L = normalize( vec3( 0.40, 0.80, 0.45 ) );
    float lit = dot( N, L ) - L.y;
    float foot = ffSnowFoot( t1, e, n ) + ffSnowFoot( t1 + s, e, n ) + ffSnowFoot( t1 + 2.0 * s, e, n );
    float px = length( gn ) * length( vec2( fwidth( wp.x ), fwidth( wp.z ) ) );
    float k = uSnowLayer.x * ( 1.0 - smoothstep( e, 3.0 * e, px ) );
    col *= 1.0 + k * ( 1.2 * lit - 0.18 * foot + 0.03 * ( l1 + l2 + l3 ) );
  }
  return vec4( col, m );
}`;

// 6ac8fad17566674c5a6dda2322b2439781f295a627611bada3ca3c31d814f337
export const iceSurface = `if (uIce.x > 0.0) {
    // frozen sheets. The mask is world noise only, and the CPU (FFSnow::iceAt) samples
    // the same texture the same way: where it shows ice the player walks on it.
    vec2 ip = vGxz * uIce.w;
    vec4 N2 = texture2D(uSnowNoise, ip * 4.3 + 0.21);
    float n = texture2D(uSnowNoise, ip).r * 0.75 + N2.r * 0.25;
    float th = 1.0 - uIce.y;
    float z = uIce.z;
    float m = smoothstep(th - z, th + z, n) * uIce.x;
    if (m > 0.0) {
      // glacier ice, no drawn lines: a turquoise body whose density wanders in broad soft
      // clouds, a deeper layer seen through the surface (parallax along the view), a few
      // tiny bubbles, frost and a soft snowy rim, a polished still surface on top
      vec3 nrm = normalize(vec3((N2.ba - 0.5) * 0.10, 1.0));
      float fres = pow(1.0 - clamp(dot(v, nrm), 0.0, 1.0), 3.0);
      float dens = texture2D(uSnowNoise, ip * 1.7 + 0.43).r;
      vec2 look = v.xy / max(v.z, 0.25);
      float deepN = texture2D(uSnowNoise, ip * 3.1 + look * 0.035 + 0.61).r;
      float inner = texture2D(uSnowNoise, ip * 6.3 + look * 0.018 + 0.29).r;
      vec3 deep = vec3(0.07, 0.36, 0.52);
      vec3 mid = vec3(0.30, 0.66, 0.80);
      vec3 milky = vec3(0.78, 0.91, 0.96);
      float body = smoothstep(0.30, 0.75, dens * 0.6 + deepN * 0.4);
      vec3 ice = mix(deep, mid, body);
      ice = mix(ice, milky, smoothstep(0.55, 0.85, inner) * 0.45);
      ice = mix(ice, deep * 0.85, smoothstep(0.55, 0.25, deepN) * 0.35);
      float bub = smoothstep(0.90, 0.97, texture2D(uSnowNoise, ip * 41.0 + look * 0.01 + 0.77).g);
      ice += vec3(0.25, 0.30, 0.32) * bub * (1.0 - fres);
      ice = mix(ice, fogColor * 1.05 + 0.08, fres * 0.6);
      float frost = smoothstep(0.55, 0.92, texture2D(uSnowNoise, ip * 2.7 + 0.11).r);
      ice = mix(ice, uSnowColor, frost * 0.7);
      float rim = smoothstep(th - z, th + z, n) * (1.0 - smoothstep(th + z, th + 6.0 * z, n));
      ice = mix(ice, uSnowColor, rim * 0.55);
      float nh = max(dot(nrm, normalize(v + uSunDir)), 0.0);
      ice += vec3(pow(nh, 160.0) * 1.0 + pow(nh, 16.0) * 0.10) * (1.0 - frost);
      c = mix(c, ice, m);
      a = mix(a, 0.98, m);
    }
  }`;

// 081193dfa64ef8b5a4a54f98194cfbe59395e2a87d7c0888e9f1922e2e4abaea
export const propCover = `if ( ffRoofSnow > 0.0 && vFfRoof > 0.0 ) {
		vec3 rN = inverseTransformDirection( N, viewMatrix );
		vec3 q = vFfWorld * 0.9;
		float n = sin( q.x * 1.7 + q.z * 0.6 ) * sin( q.z * 1.9 - q.x * 0.7 )
			+ 0.5 * sin( q.x * 4.3 - q.z * 3.9 );
		vec3 broad = texture2D( ffMap, vFfUv, ffMipBias + 3.0 ).rgb;
		float det = clamp( ffLum( texel.rgb ) / max( ffLum( broad ), 0.02 ), 0.4, 1.8 );
		float cv = smoothstep( ffRoofLow, ffRoofHigh, rN.y + n * 0.06 )
			* smoothstep( 0.0, 0.6, vFfRoof + n * 0.15 ) * ffRoofSnow;
		vec3 sc = ffSnowColor * mix( vec3( 0.80, 0.86, 0.97 ), vec3( 1.0 ),
			smoothstep( ffRoofLow, 1.0, rN.y ) );
		sc *= mix( 0.86, 1.04, smoothstep( 0.6, 1.4, det ) );
		albedo = mix( albedo, sc, cv * 0.96 );
	}
if ( ffPaveSnow > 0.0 && vFfRoof < 0.99 ) {
		vec3 pN = inverseTransformDirection( N, viewMatrix );
		vec2 q = vFfWorld.xz * 0.11;
		float n = 0.5 + 0.3 * sin( q.x * 1.3 + sin( q.y * 0.9 ) * 1.7 ) * sin( q.y * 1.1 - sin( q.x * 0.7 ) * 1.9 )
			+ 0.10 * sin( q.x * 2.9 + sin( q.y * 2.3 ) * 2.1 ) * sin( q.y * 3.1 + sin( q.x * 1.9 ) * 1.7 );
		float cv = smoothstep( 0.86, 0.96, pN.y ) * smoothstep( 0.42, 0.56, n )
			* ( 1.0 - smoothstep( 0.0, 0.06, vFfRoof ) ) * ffPaveSnow;
		vec3 sc = ffSnowColor * mix( 0.86, 1.0, smoothstep( 0.5, 0.75, n ) );
		albedo = mix( albedo, sc, cv );
	}`;

// 1b8383f253f2dc26f3c49181b7b898eeddbf99c8bf838565c93d96d208556af8 (shader-3.glsl)
// Cloth/hair outline sheet deformer: offsets screen-space XY by outline width and
// pushes back along the view ray by slope-scaled depth to eliminate sheet z-fighting.
export const outlineSheetDeform = `#ifdef FF_OUTLINE_SHEET
attribute vec3 ffSheetNormal;
uniform float ffSheetBack;
uniform float ffSheetSlopeMax;
void ffOutlineSheetDeform( inout vec4 mvPosition, vec3 nv, float frac, float dist ) {
  float wpx = frac * dist;
  mvPosition.xy += nv.xy * wpx;
  float slope = min( length( nv.xy ) / max( abs( nv.z ), 0.08 ), ffSheetSlopeMax );
  mvPosition.xyz += normalize( mvPosition.xyz ) * max( ( ffSheetBack + 1.5 * slope ) * wpx, 0.002 );
}
#endif`;

// 006da65338e9ce7221b391c1d0ac2ef68eec5bb391ce230faa0858fe7862159a (shader-150.glsl)
// December hair root tint gradient blending vertical scalp distance, front hairline
// mask, and raw texture luminance tone curve (ffHairRootTone).
export const hairRootTonePatch = `uniform vec3 ffHairRoot;
uniform float ffHairRootMin;
uniform float ffHairRootMax;
uniform vec2 ffHairRootFront;
uniform vec3 ffHairRootTone;
varying float vFfHairS;
varying float vFfHairFront;
vec3 ffApplyHairRootTone( vec3 texRgb, vec3 rawRgb, vec3 diffuse ) {
  float ffHairTy = clamp( ( vFfHairS - ffHairRootMin ) / max( ffHairRootMax - ffHairRootMin, 1e-4 ), 0.0, 1.0 );
  float ffHairTz = clamp( ( vFfHairFront - ffHairRootFront.x ) / max( ffHairRootFront.y - ffHairRootFront.x, 1e-4 ), 0.0, 1.0 );
  float ffHairT = mix( ffHairTy, ffHairTz, 0.280 );
  float ffRootF = 1.0 - smoothstep( 0.28, 0.62, ffHairT );
  float rawLum = dot( rawRgb, vec3( 0.2126, 0.7152, 0.0722 ) );
  ffRootF = mix( ffRootF, 1.0 - smoothstep( ffHairRootTone.x, ffHairRootTone.y, rawLum ), ffHairRootTone.z );
  return texRgb * mix( diffuse, ffHairRoot, ffRootF );
}`;

// 83a75948b028f3ea0bd6105dae844b156545270c73a242df1a3a4df93aa6c3c3 (shader-119/123.glsl)
// Deterministic golden-ratio broken streetlamp sputter (uFault, uFaultRate, uFaultLow).
export const faultyLampFlicker = `uniform float uTime;
uniform float uFault;
uniform float uFaultRate;
uniform float uFaultLow;
float ffFault( float phase ) {
  if ( uFault <= 0.0 ) return 1.0;
  float k = uTime * uFaultRate + phase * 0.5;
  float slot = mod( floor( k ), 97.0 );
  if ( fract( slot * 0.618034 + phase * 0.1591549 ) >= uFault ) return 1.0;
  float f = fract( k );
  float blink = step( 0.45, fract( uTime * 9.0 + phase ) );
  if ( f < 0.12 || f > 0.86 ) return 1.0;
  if ( f < 0.30 || f > 0.74 ) return mix( uFaultLow, 1.0, blink );
  return uFaultLow;
}`;

// 006da65338e9ce7221b391c1d0ac2ef68eec5bb391ce230faa0858fe7862159a (shader-149/150.glsl)
// Procedural animated Fusion infestation veins, molten seams, Fresnel rim, and glowing
// eye sockets across all 14 December FF_INFUSE uniforms.
export const fusionInfuseShader = `#ifdef FF_INFUSE
#ifdef FF_INFUSE_VERT
uniform float ffInfSize;
varying vec3 vFfInfPos;
void ffInfuseVert( vec3 objPos ) {
  vFfInfPos = objPos / max( ffInfSize, 1e-4 );
}
#else
varying vec3 vFfInfPos;
uniform vec3 ffInfDeep;
uniform vec3 ffInfBody;
uniform vec3 ffInfEdge;
uniform vec3 ffInfLow;
uniform vec3 ffInfHigh;
uniform vec3 ffInfRim;
uniform vec3 ffInfIris;
uniform vec3 ffInfHeart;
uniform vec4 ffInfEyeA;
uniform vec4 ffInfEyeB;
uniform vec3 ffInfVein;
uniform float ffInfFlow;
uniform float ffInfTime;
float ffInfEyeDist( vec2 uv, vec4 e ) {
  return e.z > 0.0 ? length( ( uv - e.xy ) / e.zw ) : 9.0;
}
float ffInfHash( vec3 p ) {
  p = fract( p * 0.3183099 + vec3( 0.1, 0.2, 0.3 ) );
  p *= 17.0;
  return fract( p.x * p.y * p.z * ( p.x + p.y + p.z ) );
}
float ffInfNoise( vec3 x ) {
  vec3 i = floor( x ), f = fract( x );
  f = f * f * ( 3.0 - 2.0 * f );
  return mix(
    mix(
      mix( ffInfHash( i ), ffInfHash( i + vec3( 1.0, 0.0, 0.0 ) ), f.x ),
      mix( ffInfHash( i + vec3( 0.0, 1.0, 0.0 ) ), ffInfHash( i + vec3( 1.0, 1.0, 0.0 ) ), f.x ),
      f.y
    ),
    mix(
      mix( ffInfHash( i + vec3( 0.0, 0.0, 1.0 ) ), ffInfHash( i + vec3( 1.0, 0.0, 1.0 ) ), f.x ),
      mix( ffInfHash( i + vec3( 0.0, 1.0, 1.0 ) ), ffInfHash( i + vec3( 1.0, 1.0, 1.0 ) ), f.x ),
      f.y
    ),
    f.z
  );
}
vec2 ffInfLine( float n, float w ) {
  float d = abs( n - 0.5 ), aa = max( fwidth( n ), 1e-4 );
  float thin = min( w / aa, 1.0 );
  float edge = max( w, aa );
  float core = ( 1.0 - smoothstep( edge - aa * 0.5, edge + aa * 0.5, d ) ) * thin;
  float halo = 1.0 - smoothstep( w, w * 4.0 + aa, d );
  return vec2( core, halo * halo * thin );
}
vec3 ffInfuseAlbedo( vec3 texRgb, vec2 ffUv, out float infSick, out float infIris, out float infHeart, out float infSocket, out float infSpill ) {
  float lum = dot( texRgb, vec3( 0.2126, 0.7152, 0.0722 ) );
  float infL = sqrt( clamp( lum, 0.0, 1.0 ) );
  #ifdef FF_INFUSE_SOLID
    infSick = 0.0;
  #else
    infSick = smoothstep( 0.08, 0.24, texRgb.g - max( texRgb.r, texRgb.b * 1.05 ) );
  #endif
  float infRed = smoothstep( 0.36, 0.50, texRgb.r - max( texRgb.g, texRgb.b ) ) * smoothstep( 0.45, 0.62, texRgb.r );
  float infD = min( ffInfEyeDist( ffUv, ffInfEyeA ), ffInfEyeDist( ffUv, ffInfEyeB ) );
  infIris = max( 1.0 - smoothstep( 0.85, 1.02, infD ), infRed );
  infHeart = max( 1.0 - smoothstep( 0.20, 0.55, infD ), infRed * smoothstep( 0.80, 0.98, texRgb.r ) * 0.7 );
  infSocket = 1.0 - smoothstep( 1.45, 1.95, infD );
  infSpill = 1.0 - smoothstep( 1.0, 1.6, infD );
  infSick *= 1.0 - infSocket;
  vec3 albedo = mix( ffInfDeep, ffInfBody, smoothstep( 0.12, 0.62, infL ) );
  albedo = mix( albedo, ffInfEdge, smoothstep( 0.60, 0.88, infL ) );
  albedo = mix( albedo, ffInfDeep, infSick );
  return albedo;
}
vec3 ffInfuseApply( vec3 col, vec3 NS, vec3 V, float worldUpY, float infSick, float infIris, float infHeart, float infSocket, float infSpill ) {
  float t = ffInfTime * ffInfFlow;
  vec3 q = vFfInfPos * ffInfVein.x;
  vec3 bend = vec3( ffInfNoise( q * 0.7 ), ffInfNoise( q * 0.7 + 19.1 ), ffInfNoise( q * 0.7 + 47.3 ) ) - 0.5;
  vec3 w = q + bend * 1.7;
  vec2 trunk = ffInfLine( ffInfNoise( w ), ffInfVein.y );
  vec2 twig = ffInfLine( ffInfNoise( w * 2.6 + 7.7 ), ffInfVein.y * 0.6 );
  float region = ffInfNoise( q * 0.45 + 3.3 );
  float open = smoothstep( 0.20, 0.40, region );
  float twigs = smoothstep( 0.45, 0.65, region ) * 0.6;
  float run = 0.5 + 0.5 * sin( ( w.x + w.y + w.z ) * 2.2 - t * 4.0 );
  run = run * run * run * run;
  float beat = 0.85 + 0.15 * sin( t * 2.4 );
  float core = max( trunk.x * open, twig.x * twigs );
  float halo = max( trunk.y * open, twig.y * twigs );
  vec3 glow = ffInfLow * ( halo * ( 0.25 + 0.55 * run ) );
  glow += mix( ffInfLow, ffInfHigh, 0.2 + 0.8 * run ) * ( core * ( 0.85 + 0.9 * run ) );
  float boil = ffInfNoise( q * 1.8 + bend + vec3( t * 0.5, -t * 0.8, t * 0.3 ) );
  vec2 seam = ffInfLine( boil, 0.05 );
  vec3 molten = ffInfLow * ( 0.10 + 0.55 * seam.y );
  molten = mix( molten, mix( ffInfLow, ffInfHigh, 0.35 + 0.65 * run ), seam.x );
  glow = mix( glow, molten, infSick );
  glow *= 1.0 - max( infSocket, infIris );
  col = col * ( 1.0 - clamp( core, 0.0, 1.0 ) * 0.8 ) * ( 1.0 - infSocket * 0.65 ) + glow * ffInfVein.z * beat;
  float f = 1.0 - clamp( abs( dot( NS, V ) ), 0.0, 1.0 );
  float aa = max( fwidth( f ), 0.01 );
  float upper = 0.45 + 0.55 * clamp( worldUpY * 0.5 + 0.5, 0.0, 1.0 );
  float edgeWide = smoothstep( 0.55, 1.0, f ) * 0.16;
  float edgeBand = smoothstep( 0.84 - aa, 0.84 + aa, f ) * 0.5;
  col += ffInfRim * ( edgeWide + edgeBand ) * upper * ( 1.0 - infSocket );
  col += ffInfIris * infSpill * ( 1.0 - infIris ) * 0.70;
  col = mix( col, mix( ffInfIris, ffInfHeart, infHeart ) * ( 0.95 + 0.15 * beat ), infIris );
  return col;
}
#endif
#endif`;

// Separate effect color tinting for December EFFECT COLOURS / Flowing light controls.
export const effectFlowDyePatch = `uniform vec3 ffFusHue;
uniform float ffFusHueAmt;
vec3 ffEffectFlowDye( vec3 col ) {
  if ( ffFusHueAmt <= 0.0001 ) return col;
  float lum = dot( col, vec3( 0.2126, 0.7152, 0.0722 ) );
  float hi = max( col.r, max( col.g, col.b ) );
  float lo = min( col.r, min( col.g, col.b ) );
  float sat = hi > 1e-4 ? ( hi - lo ) / hi : 0.0;
  float hueLum = max( dot( ffFusHue, vec3( 0.2126, 0.7152, 0.0722 ) ), 0.08 );
  vec3 dyed = ffFusHue * ( lum / hueLum );
  float core = smoothstep( 0.72, 1.0, lo );
  vec3 target = mix( dyed, vec3( lum ), core * 0.45 );
  target = mix( vec3( lum ) * ffFusHue * 1.15, target, clamp( sat * 1.25 + 0.25, 0.0, 1.0 ) );
  return mix( col, max( target, vec3( 0.0 ) ), clamp( ffFusHueAmt, 0.0, 1.0 ) );
}`;

// Procedural snow footprint decal fragment shader: ball + heel + sculpted medial arch
// + ribbed boot sole tread + compressed snow rim shading.
export const snowPrintDecalShader = `precision highp float;
uniform float uFade;
uniform float uSide;
uniform vec3 uSnowColor;
uniform vec3 uShadowTint;
varying vec2 vUv;

// Returns vec3(depth, rim, tread) for local footprint coords p in [-1, 1]
vec3 ffSnowPrint( vec2 p, float side ) {
  vec2 q = vec2( p.x * ( side < 0.0 ? -1.0 : 1.0 ), p.y );
  // Forefoot ball oval (slightly wider laterally, tapered toward toe)
  float toeTaper = mix( 1.0, 0.84, smoothstep( 0.20, 0.82, q.y ) );
  float ball = length( ( q - vec2( 0.04, 0.30 ) ) / vec2( 0.44 * toeTaper, 0.48 ) );
  // Heel pad oval
  float heel = length( ( q - vec2( -0.02, -0.54 ) ) / vec2( 0.34, 0.31 ) );
  // Midfoot bridge + medial arch cutout
  float bridge = length( ( q - vec2( 0.06, -0.14 ) ) / vec2( 0.28, 0.28 ) );
  float archCut = length( ( q - vec2( -0.34, -0.14 ) ) / vec2( 0.24, 0.25 ) );
  float sole = min( min( ball, heel ), bridge );
  sole = max( sole, 1.0 - smoothstep( 0.58, 1.05, archCut ) * 0.42 );
  float depth = 1.0 - smoothstep( 0.68, 1.0, sole );
  // Transverse boot sole tread lugs on ball and heel pads
  float lugMask = max( 1.0 - smoothstep( 0.72, 0.94, ball ), 1.0 - smoothstep( 0.72, 0.94, heel ) );
  float treadWave = 0.5 + 0.5 * sin( q.y * 28.0 + abs( q.x ) * 4.5 );
  float tread = smoothstep( 0.35, 0.78, treadWave ) * lugMask * depth;
  // Slightly raised compressed snow rim around sole perimeter
  float rim = smoothstep( 0.88, 1.04, sole ) * ( 1.0 - smoothstep( 1.04, 1.24, sole ) );
  return vec3( depth, rim, tread );
}

void main() {
  vec2 p = ( vUv - 0.5 ) * 2.0;
  vec3 fp = ffSnowPrint( p, uSide );
  float depth = fp.x;
  float rim = fp.y;
  float tread = fp.z;
  float alpha = clamp( ( depth * 0.76 + rim * 0.26 ) * uFade, 0.0, 1.0 );
  if ( alpha < 0.002 ) discard;
  vec3 deepCol = mix( uSnowColor * 0.68, uShadowTint, 0.55 );
  vec3 treadCol = mix( deepCol, uSnowColor * 0.56, tread * 0.45 );
  vec3 rimCol = min( uSnowColor * 1.12, vec3( 1.0 ) );
  vec3 col = mix( treadCol, rimCol, clamp( rim / max( depth + rim, 1e-4 ), 0.0, 1.0 ) );
  gl_FragColor = vec4( col, alpha );
}`;

// 8b9e632beac6f0e1b71d14b31458403dc81ffd04f4b026c6c9584596307e4a30 (shader-314.glsl)
// December FF_W7 weapon flowing-light reflection shader (weapon_lightninggauntlets & enchanted weapons).
export const weaponFlowW7Pars = `#ifdef FF_W7
uniform sampler2D ffW7a;
uniform sampler2D ffW7b;
uniform vec4 ffW7c;
#endif`;

export const weaponFlowW7Apply = `#ifdef FF_W7
  if ( ffW7c.x > 0.0 ) {
    vec4 wRef = texture2D( ffW7b, vFfUv );
    vec2 wUv = reflect( -V, N ).xy + fract( vec2( ffToonTime * ffW7c.y ) ) + ( wRef.ba - 0.5 ) * ( 2.0 * ffW7c.z );
    vec3 wLit = texture2D( ffW7a, wUv ).rgb;
    vec3 wHue = ( texel.rgb + vec3( 0.02 ) ) / ( max( texel.r, max( texel.g, texel.b ) ) + 0.02 );
    col += texel.a * ffW7c.x * ( wRef.r * ffW7c.w ) * wLit * mix( wHue, vec3( 1.0 ), wRef.g );
  }
#endif`;

// Build 7 WASM 0x121a5e: December boss/mob lane telegraph vertex shader with DEPTH_LIFT = 0.3
// view-ray pull to eliminate terrain z-fighting at grazing angles.
export const bossLaneTelegraphVert = `varying vec2 vUv;
void main() {
  vUv = uv;
  vec4 mv = modelViewMatrix * vec4( position, 1.0 );
  float d = max( length( mv.xyz ), 0.001 );
  vec3 up = normalize( ( viewMatrix * vec4( 0.0, 1.0, 0.0, 0.0 ) ).xyz );
  const float DEPTH_LIFT = 0.3;
  float pull = min( DEPTH_LIFT / max( abs( dot( mv.xyz / d, up ) ), 0.2 ), d * 0.5 );
  mv.xyz *= ( d - pull ) / d;
  gl_Position = projectionMatrix * mv;
}`;
