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

uniform sampler2D uNoise;
uniform float uTime;
uniform vec3 uInner;
uniform vec3 uOuter;
uniform vec4 uAura;
uniform float uOpacity;
uniform float uGlow;
uniform vec4 uTint;
uniform float uMode;
varying vec2 vUv;
void main() {
  vec2 p = (vUv - 0.5) * 2.0;
  float r = length(p);
  float fall = pow(max(0.0, 1.0 - r), uAura.x);
  float ang = atan(p.y, p.x) * 0.1591549;
  vec2 nuv = vec2(ang * 2.0 + uTime * 0.010 * uAura.w,
                  r * 1.35 - uTime * 0.045 * uAura.w) * uAura.z;
  float n = 0.62 * texture2D(uNoise, nuv).r
          + 0.38 * texture2D(uNoise, nuv * 2.3 + vec2(0.37, 0.71)).g;
  float f = fall * (0.22 + 1.55 * n) * uAura.y * uOpacity;
  f += pow(max(0.0, 1.0 - r), 7.0) * 0.5 * uAura.y * uOpacity;
  if (uMode < 0.5) {
    vec3 t = mix(vec3(1.0), uTint.rgb, clamp(f * uTint.w, 0.0, 1.0));
    gl_FragColor = vec4(t, 1.0);
    return;
  }
  vec3 c = mix(uOuter, uInner, fall);
  gl_FragColor = vec4(c * f, mix(1.0, uGlow, clamp(f, 0.0, 1.0)));
}