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
