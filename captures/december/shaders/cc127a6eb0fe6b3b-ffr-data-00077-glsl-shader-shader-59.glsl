#version 300 es

#define attribute in
#define varying out
#define texture2D texture
precision highp float;
	precision highp int;
	precision highp sampler2D;
	precision highp samplerCube;
	precision highp sampler3D;
	precision highp sampler2DArray;
	precision highp sampler2DShadow;
	precision highp samplerCubeShadow;
	precision highp sampler2DArrayShadow;
	precision highp isampler2D;
	precision highp isampler3D;
	precision highp isamplerCube;
	precision highp isampler2DArray;
	precision highp usampler2D;
	precision highp usampler3D;
	precision highp usamplerCube;
	precision highp usampler2DArray;
	
#define HIGH_PRECISION
#define SHADER_TYPE ShaderMaterial
#define SHADER_NAME 
#define DOUBLE_SIDED
uniform mat4 modelMatrix;
uniform mat4 modelViewMatrix;
uniform mat4 projectionMatrix;
uniform mat4 viewMatrix;
uniform mat3 normalMatrix;
uniform vec3 cameraPosition;
uniform bool isOrthographic;
#ifdef USE_INSTANCING
	attribute mat4 instanceMatrix;
#endif
#ifdef USE_INSTANCING_COLOR
	attribute vec3 instanceColor;
#endif
#ifdef USE_INSTANCING_MORPH
	uniform sampler2D morphTexture;
#endif
attribute vec3 position;
attribute vec3 normal;
attribute vec2 uv;
#ifdef USE_UV1
	attribute vec2 uv1;
#endif
#ifdef USE_UV2
	attribute vec2 uv2;
#endif
#ifdef USE_UV3
	attribute vec2 uv3;
#endif
#ifdef USE_TANGENT
	attribute vec4 tangent;
#endif
#if defined( USE_COLOR_ALPHA )
	attribute vec4 color;
#elif defined( USE_COLOR )
	attribute vec3 color;
#endif
#ifdef USE_SKINNING
	attribute vec4 skinIndex;
	attribute vec4 skinWeight;
#endif

attribute vec2 aOffset;
attribute vec3 aTint;
attribute vec3 aGround;
uniform vec4 uWave;
uniform vec3 uTint;
uniform vec3 uCamRight;
uniform vec3 uCamUp;
uniform vec3 uGround;
uniform vec3 uLook;
uniform vec4 uPush[6];
uniform vec3 uPushP;
varying vec2 vUv;
varying vec3 vColor;
varying vec3 vGround;
varying float vDepth;
uniform float uSnowAmt;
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
    float px = length( gn ) * 0.0;
    float k = uSnowLayer.x * ( 1.0 - smoothstep( e, 3.0 * e, px ) );
    col *= 1.0 + k * ( 1.2 * lit - 0.18 * foot + 0.03 * ( l1 + l2 + l3 ) );
  }
  return vec4( col, m );
}

vec4 ffFastSin( vec4 val ) {
  val = val * 6.408849 - 3.1415927;
  vec4 r5 = val * val;
  vec4 r1 = r5 * val;
  vec4 r2 = r1 * r5;
  vec4 r3 = r2 * r5;
  return val + r1 * -0.16161616 + r2 * 0.0083333 + r3 * -0.00019841;
}
void main() {
  vec3 p = position;
  vec3 wp = ( modelMatrix * vec4( p, 1.0 ) ).xyz;
  vec3 dp = wp - cameraPosition;
  float far = uWave.w, near = far * ( 1.0 - uLook.y );
  vec2 off = aOffset * clamp( ( far - dot( dp, dp ) ) / max( far - near, 0.001 ), 0.0, 1.0 );
  float sMask = ffSnowMask( wp, 1.0 );
  vec3 sTint = sMask > 0.0 ? ffSnowTint( wp ) : vec3( 1.0 );
  off *= 1.0 - sMask * uSnowPlant.x;
  vec3 up = normalize( mix( uCamUp, vec3( 0.0, 1.0, 0.0 ), uLook.z ) );
  p += off.x * uCamRight + off.y * up;
  vec4 waves = p.x * ( vec4( 0.012, 0.02, 0.06, 0.024 ) * uWave.y )
             + p.z * ( vec4( 0.006, 0.02, 0.02, 0.05 ) * uWave.y )
             + uWave.x * vec4( 1.2, 2.0, 1.6, 4.8 );
  vec4 s = ffFastSin( fract( waves ) );
  s = s * s; s = s * s;
  float lighting = dot( s, vec4( 0.47193992, 0.47193992, 0.18877597, 0.09438799 ) );
  s = s * off.y;
  p.x -= dot( s, vec4( 0.024, 0.04, -0.12, 0.096 ) ) * uWave.z;
  p.z -= dot( s, vec4( 0.006, 0.02, -0.02, 0.1 ) ) * uWave.z;
  vec2 bend = vec2( 0.0 );
  float tread = 0.0;
  for ( int i = 0; i < 6; i++ ) {
    vec4 pu = uPush[ i ];
    vec2 d = wp.xz - pu.xz;
    float dist = length( d );
    float reach = max( pu.w, 0.001 );
    float k = clamp( 1.0 - dist / reach, 0.0, 1.0 ) * step( 0.001, pu.w );
    k = k * k * ( 1.0 - clamp( abs( pu.y - wp.y ) / uPushP.z, 0.0, 1.0 ) );
    bend += ( dist > 0.001 ? d / dist : vec2( 1.0, 0.0 ) ) * k;
    tread += k;
  }
  float bl = length( bend );
  bend = bl > 1.0 ? bend / bl : bend;
  tread = min( tread, 1.0 );
  p.xz += bend * off.y * uPushP.x;
  p.y -= tread * off.y * uPushP.y;
  vec3 waveColor = mix( vec3( 0.5 ), uTint, lighting );
  vec3 own = aTint;
  own = mix( vec3( dot( own, vec3( 0.2126, 0.7152, 0.0722 ) ) ), own, uLook.x );
  vec3 tint = mix( own, aGround, uGround.z );
  vColor = min( tint * waveColor * 2.0, vec3( 1.0 ) );
  vColor = mix( vColor, sTint, sMask * uSnowPlant.y );
  vGround = mix( aGround, sTint, sMask );
  vUv = uv;
  vec4 mv = modelViewMatrix * vec4( p, 1.0 );
  vDepth = -mv.z;
  gl_Position = projectionMatrix * mv;
}