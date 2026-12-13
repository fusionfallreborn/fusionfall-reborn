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
#define SHADER_NAME ffLampPool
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

uniform float uTime;
uniform float uFlicker;
uniform float uFlickerRate;
float ffFlicker(float phase) {
  return 1.0 + uFlicker * (0.6 * sin(uTime * uFlickerRate + phase)
                         + 0.4 * sin(uTime * uFlickerRate * 2.3 + phase * 1.7));
}
uniform float uFault;
uniform float uFaultRate;
uniform float uFaultLow;
float ffFault(float phase) {
  if (uFault <= 0.0) return 1.0;
  float k = uTime * uFaultRate + phase * 0.5;
  float slot = mod(floor(k), 97.0);
  if (fract(slot * 0.618034 + phase * 0.1591549) >= uFault) return 1.0;
  float f = fract(k);
  float blink = step(0.45, fract(uTime * 9.0 + phase));
  if (f < 0.12 || f > 0.86) return 1.0;
  if (f < 0.30 || f > 0.74) return mix(uFaultLow, 1.0, blink);
  return uFaultLow;
}
attribute float ffR;
attribute float ffPhase;
varying float vR;
varying float vFlick;
void main() {
  vR = ffR;
  vFlick = ffFlicker(ffPhase) * ffFault(ffPhase);
  gl_Position = projectionMatrix * modelViewMatrix * vec4(position, 1.0);
}