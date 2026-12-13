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

uniform vec3 uCore;
uniform vec3 uEdge;
uniform float uDisc;
uniform float uSoft;
uniform float uFall;
uniform float uHalo;
uniform float uPhase;
uniform vec3 uLight;
uniform float uMaria;
uniform float uOpacity;
uniform float uGlow;
varying vec2 vUv;
float maria(vec2 q) {
  float m = 0.62 * (1.0 - smoothstep(0.10, 0.46, length((q - vec2(-0.26, 0.18)) * vec2(1.0, 1.25))));
  m += 0.44 * (1.0 - smoothstep(0.06, 0.31, length((q - vec2(0.01, 0.36)) * vec2(1.3, 1.0))));
  m += 0.34 * (1.0 - smoothstep(0.05, 0.27, length(q - vec2(-0.09, -0.08))));
  m += 0.26 * (1.0 - smoothstep(0.03, 0.19, length(q - vec2(0.30, -0.26))));
  return clamp(m, 0.0, 1.0);
}
void main() {
  vec2 p = (vUv - 0.5) * 2.0;
  float r = length(p);
  vec2 q = p / max(uDisc, 0.0001);
  float rd = length(q);
  float disc = 1.0 - smoothstep(1.0 - uSoft, 1.0 + uSoft, rd);
  float halo = pow(max(0.0, 1.0 - r), uFall) * uHalo;
  float z = sqrt(max(0.0, 1.0 - min(1.0, rd * rd)));
  vec3 n = normalize(vec3(q, z));
  float lit = mix(1.0, smoothstep(-0.22, 0.26, dot(n, uLight)), uPhase);
  vec3 body = uCore * lit * (1.0 - uMaria * maria(q));
  float cov = clamp(disc * max(lit, 0.06) + halo, 0.0, 1.0) * uOpacity;
  vec3 col = (body * disc + uEdge * halo) * uOpacity;
  gl_FragColor = vec4(col, mix(1.0, uGlow, cov));
}