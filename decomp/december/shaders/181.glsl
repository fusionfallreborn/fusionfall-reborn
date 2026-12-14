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

uniform sampler2D tSrc;
uniform sampler2D tGlow;
uniform vec3 uFilter;
uniform float uGrade;
uniform float uGSat;
uniform float uGCon;
uniform float uGBri;
uniform vec3 uGTint;
uniform float uGTintAmt;
uniform float uGVig;
uniform float uGVigSoft;
varying vec2 vUv;
uniform vec4 uFlare;
uniform vec3 uFlareColor;
uniform vec4 uFlareTint;
float ffDisc(vec2 uv, vec2 c, float r) {
  return smoothstep(r, 0.0, length(uv - c));
}
float ffRing(vec2 uv, vec2 c, float r, float w) {
  return smoothstep(w, 0.0, abs(length(uv - c) - r));
}
vec3 ffFlare(vec2 uv, vec2 src, vec3 t) {
  vec3 f = t * (0.42 * ffDisc(uv, src, 0.20) + 0.85 * ffDisc(uv, src, 0.050));
  vec2 s = uv - src;
  f += t * (0.40 * exp(-abs(s.y) * 85.0) * exp(-abs(s.x) * 2.1));
  f += t * vec3(0.80, 1.0, 0.82) * (0.30 * ffDisc(uv, -src * 0.35, 0.055));
  f += t * vec3(0.55, 1.0, 0.68) * (0.24 * ffRing(uv, -src * 0.62, 0.100, 0.030));
  f += t * vec3(0.90, 1.0, 0.72) * (0.26 * ffDisc(uv, -src * 0.90, 0.038));
  f += t * vec3(0.45, 1.0, 0.88) * (0.20 * ffDisc(uv, -src * 1.30, 0.085));
  f += t * vec3(0.72, 1.0, 0.60) * (0.16 * ffRing(uv, -src * 1.75, 0.055, 0.020));
  f += t * (0.10 * ffRing(uv, -src * 0.50, 0.30, 0.075));
  return f;
}
void main() {
  vec3 base = texture2D(tSrc, vUv).rgb * uFilter;
  vec3 col = base + texture2D(tGlow, vUv).rgb * 2.0;
  if (uGrade > 0.5) {
    col *= uGBri;
    float luma = dot(col, vec3(0.299, 0.587, 0.114));
    col = mix(vec3(luma), col, uGSat);
    col = (col - 0.5) * uGCon + 0.5;
    col = mix(col, col * uGTint, uGTintAmt);
    float r = length(vUv - 0.5) * 1.41421356;
    col *= 1.0 - smoothstep(uGVigSoft, 1.0, r) * uGVig;
  }
  if (uFlare.z > 0.0) {
    vec2 asp = vec2(uFlare.w, 1.0);
    vec3 f = ffFlare((vUv - 0.5) * 2.0 * asp, uFlare.xy * asp, uFlareColor)
           * uFlare.z;
    float m = clamp(dot(f, vec3(0.299, 0.587, 0.114)) * uFlareTint.w, 0.0, 1.0);
    col = mix(col, col * uFlareTint.rgb, m) + f;
  }
  gl_FragColor = vec4(col, 1.0);
}