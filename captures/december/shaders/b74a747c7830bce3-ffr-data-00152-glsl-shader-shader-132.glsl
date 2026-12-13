#version 300 es
#define varying in
layout(location = 0) out highp vec4 pc_fragColor;
#define gl_FragColor pc_fragColor
#define gl_FragDepthEXT gl_FragDepth
#define texture2D texture
#define textureCube texture
#define texture2DProj textureProj
#define texture2DLodEXT textureLod
#define texture2DProjLodEXT textureProjLod
#define textureCubeLodEXT textureLod
#define texture2DGradEXT textureGrad
#define texture2DProjGradEXT textureProjGrad
#define textureCubeGradEXT textureGrad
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
uniform mat4 viewMatrix;
uniform vec3 cameraPosition;
uniform bool isOrthographic;


vec4 LinearTransferOETF( in vec4 value ) {
	return value;
}

vec4 sRGBTransferEOTF( in vec4 value ) {
	return vec4( mix( pow( value.rgb * 0.9478672986 + vec3( 0.0521327014 ), vec3( 2.4 ) ), value.rgb * 0.0773993808, vec3( lessThanEqual( value.rgb, vec3( 0.04045 ) ) ) ), value.a );
}

vec4 sRGBTransferOETF( in vec4 value ) {
	return vec4( mix( pow( value.rgb, vec3( 0.41666 ) ) * 1.055 - vec3( 0.055 ), value.rgb * 12.92, vec3( lessThanEqual( value.rgb, vec3( 0.0031308 ) ) ) ), value.a );
}


vec4 linearToOutputTexel( vec4 value ) {
	return LinearTransferOETF( vec4( value.rgb * mat3( 1.0000,-0.0000,-0.0000,-0.0000,1.0000,0.0000,0.0000,0.0000,1.0000 ), value.a ) );
}
float luminance( const in vec3 rgb ) {
	const vec3 weights = vec3( 0.2126, 0.7152, 0.0722 );
	return dot( weights, rgb );
}

uniform vec3 uColor;
uniform float uGain;
uniform float uBloom;
uniform float uRaySharp;
uniform float uRayMin;
uniform float uRayFade;
uniform float uRayRate;
uniform float uTop;
uniform float uFoot;
uniform float uFacing;
uniform vec3 uSun;
uniform float uTime;
varying vec2 vUv;
varying float vPhase;
varying float vFade;
varying float vRays;
void main() {
  float across = vUv.x * 2.0 - 1.0;
  float side = pow( max( 0.0, 1.0 - across * across ), 0.7 );
  float arg = across * vRays * 3.14159 + vPhase + uTime * 0.25;
  float s = sin( arg );
  float ray = pow( abs( s ), uRaySharp );
  float strand = floor( arg / 3.14159 );
  float breathe = 0.5 + 0.5 * sin( uTime * uRayRate * 6.28318 + strand * 1.7 + vPhase * 2.3 );
  ray *= mix( 1.0 - uRayFade, 1.0, breathe );
  ray = mix( uRayMin, 1.0, ray );
  float top = smoothstep( 0.0, max( uTop, 0.001 ), vUv.y );
  float foot = 1.0 - smoothstep( 1.0 - max( uFoot, 0.001 ), 1.0, vUv.y );
  foot *= foot;
  vec3 viewDir = normalize( vec3( viewMatrix[0].z, viewMatrix[1].z, viewMatrix[2].z ) );
  float into = clamp( dot( viewDir, normalize( uSun ) ) * 0.5 + 0.5, 0.0, 1.0 );
  float face = mix( 1.0 - uFacing, 1.0, into );
  float i = side * ray * top * foot * face * vFade * uGain;
  if ( i <= 0.0 ) discard;
  gl_FragColor = vec4( uColor * i, clamp( i * uBloom, 0.0, 1.0 ) );
}