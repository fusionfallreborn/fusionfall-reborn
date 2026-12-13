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

attribute vec4 ffLeafA;
attribute vec4 ffLeafB;
uniform float uTime;
uniform float uSize;
uniform float uFall;
uniform float uSway;
uniform float uSwayRate;
uniform float uSpin;
uniform float uSpread;
uniform float uDepth;
varying vec2 vUv;
varying float vFace;
varying float vAlpha;
uniform float uFadeIn;
uniform float uFadeOut;
float ffHash( float n ) { return fract( sin( n ) * 43758.5453 ); }
void main() {
	vUv = uv;
	float seed = ffLeafB.y;
	vec3 crown = ffLeafA.xyz;
	float radius = ffLeafA.w;
	float height = ffLeafB.x;
	float speed = uFall * mix( 0.7, 1.3, ffHash( seed ) ) / max( height * uDepth, 0.001 );
	float t = fract( uTime * speed + ffHash( seed + 1.7 ) );
	float drop = t * height * uDepth;
	float a0 = ffHash( seed + 3.1 ) * 6.2831;
	float rr = sqrt( ffHash( seed + 5.9 ) ) * radius * uSpread;
	vec3 pos = crown + vec3( cos( a0 ) * rr, 0.0, sin( a0 ) * rr );
	pos.y -= drop;
	float ph = seed * 6.2831;
	float sw = uTime * uSwayRate * 6.2831 + ph;
	pos.x += sin( sw ) * uSway;
	pos.z += cos( sw * 0.83 + 1.1 ) * uSway * 0.8;
	float spin = uTime * uSpin * 6.2831 * mix( 0.6, 1.0, ffHash( seed + 7.3 ) ) + ph;
	vec3 right = vec3( viewMatrix[0].x, viewMatrix[1].x, viewMatrix[2].x );
	vec3 up = vec3( viewMatrix[0].y, viewMatrix[1].y, viewMatrix[2].y );
	float cs = cos( spin ), sn = sin( spin );
	vec2 q = vec2( position.x * cs - position.y * sn, position.x * sn + position.y * cs );
	float turn = cos( spin * 1.3 );
	vFace = turn;
	q.x *= mix( 0.25, 1.0, abs( turn ) );
	vec3 world = pos + ( right * q.x + up * q.y ) * uSize;
	vAlpha = ffLeafB.z
		* smoothstep( 0.0, max( uFadeIn, 0.001 ), t )
		* ( 1.0 - smoothstep( 1.0 - max( uFadeOut, 0.001 ), 1.0, t ) );
	gl_Position = projectionMatrix * viewMatrix * vec4( world, 1.0 );
}