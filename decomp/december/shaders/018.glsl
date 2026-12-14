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
uniform vec3 uAxis;
uniform vec3 uU;
uniform vec3 uV;
uniform vec4 uFlow;
uniform vec3 uBox;
uniform vec3 uFade;
uniform vec3 uHigh;
uniform vec3 uColor;
uniform vec3 uColor2;
uniform vec2 uAmt;
attribute vec4 aSeed;
varying float vA;
varying vec3 vC;
void main() {
  vec3 p = position + uAxis * (uTime * uFlow.x * (0.55 + 0.90 * aSeed.y));
  float ang = aSeed.x * 6.2832 + uTime * uFlow.y * (0.6 + 0.8 * aSeed.z);
  p += (uU * cos(ang) + uV * sin(ang)) * (uFlow.z * (0.30 + aSeed.z));
  vec3 c = uCam + vec3(0.0, uHigh.z, 0.0);
  vec3 rel = mod(p - c + uBox, 2.0 * uBox) - uBox;
  vec4 mv = modelViewMatrix * vec4(c + rel, 1.0);
  float z = max(-mv.z, 0.001);
  float edge = 1.0 - smoothstep(0.70, 1.0, length(rel / uBox));
  float lift = smoothstep(uHigh.x, uHigh.y, rel.y + uHigh.z);
  vA = uAmt.x * edge * lift * smoothstep(uFade.x, uFade.y, z)
     * (0.35 + 0.65 * aSeed.w);
  vC = mix(uColor, uColor2, aSeed.x);
  gl_Position = projectionMatrix * mv;
  gl_PointSize = clamp(uFlow.w * uAmt.y * (0.5 + aSeed.w) * uFade.z / z,
                       1.0, 24.0);
}