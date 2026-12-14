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
uniform vec3 uCam;
uniform vec3 uBox;
uniform vec4 uCfg;
uniform vec2 uView;
uniform float uAmt;
attribute vec3 aOff;
attribute vec3 aVel;
attribute vec2 aSeed;
varying float vA;
varying vec2 vDir;
varying float vFlap;
void main() {
  vec3 c = uCam + vec3(0.0, uCfg.y, 0.0);
  vec3 rel = mod(position + aVel * uTime - c + uBox, 2.0 * uBox) - uBox;
  vec3 off = aOff;
  off.y += sin(uTime * (0.9 + aSeed.y) + aSeed.x * 6.2832) * 0.6;
  vec4 mv = modelViewMatrix * vec4(c + rel + off, 1.0);
  vec4 pa = projectionMatrix * mv;
  vec4 pb = projectionMatrix * (modelViewMatrix * vec4(c + rel + off + aVel, 1.0));
  vec2 sa = pa.xy / max(abs(pa.w), 1e-4);
  vec2 sb = pb.xy / max(abs(pb.w), 1e-4);
  vDir = normalize((sb - sa) * vec2(uView.y, 1.0) + vec2(1e-5, 0.0));
  float z = max(-mv.z, 0.001);
  float edge = 1.0 - smoothstep(0.72, 1.0, length(rel / uBox));
  vA = uAmt * edge * smoothstep(uCfg.z, uCfg.w, z);
  vFlap = sin(uTime * (6.5 + 3.0 * aSeed.y) + aSeed.x * 6.2832);
  gl_Position = pa;
  gl_PointSize = clamp(uCfg.x * (0.8 + 0.4 * aSeed.y) * uView.x / z, 2.0, 48.0);
}