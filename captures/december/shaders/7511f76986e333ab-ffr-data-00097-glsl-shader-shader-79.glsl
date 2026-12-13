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
#define SHADER_NAME ffPoison
#define HAS_NORMAL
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

uniform vec4 uWaveSpeed;
uniform sampler2D uSnowNoise;
uniform vec4 uIce;
uniform float uWaveScale;
uniform float uTime20;
uniform float uQuality;
uniform float uWaveAmp;
uniform float uShoreBand;
uniform float uShoreAmp;
uniform float uShoreFreq;
uniform float uShoreSpeed;
attribute float aShore;
attribute float aShoal;
attribute vec2 aShoreG;
varying float vShoal;
varying vec2 vShoreG;
varying vec2 vGxz;
varying vec2 vUv0;
varying vec2 vUv1;
varying vec2 vUv2;
varying vec3 vView;
varying vec2 vSlope;
varying float vNy;
varying float vDepth;
void main() {
  vec4 wp = modelMatrix * vec4(position, 1.0);
  vec3 gp = vec3(-wp.x, wp.y, wp.z);
  float t = uTime20 * 20.0;
  vec2 k1 = vec2(0.055, 0.038), k2 = vec2(-0.034, 0.049), k3 = vec2(0.021, -0.087);
  float a1 = dot(gp.xz, k1) + t * 0.55;
  float a2 = dot(gp.xz, k2) + t * 0.41;
  float a3 = dot(gp.xz, k3) + t * 0.83;
  float h = sin(a1) * 0.55 + sin(a2) * 0.35 + sin(a3) * 0.22;
  vec2 dh = cos(a1) * 0.55 * k1 + cos(a2) * 0.35 * k2 + cos(a3) * 0.22 * k3;
  float shoal = clamp(aShoal, 0.0, 1.0);
  float wd = (1.0 - aShoal) * uShoreBand;
  float amp = uWaveAmp * uQuality * mix(1.0, 0.25, shoal);
  float still = 1.0;
  if (uIce.x > 0.0) {
    // frozen sheets do not move (same mask as the fragment shader)
    vec2 ip = gp.xz * uIce.w;
    float n = texture2D(uSnowNoise, ip).r * 0.75 + texture2D(uSnowNoise, ip * 4.3 + 0.21).r * 0.25;
    float th = 1.0 - uIce.y;
    still = 1.0 - smoothstep(th - uIce.z * 3.0, th, n) * uIce.x;
  }
  amp *= still;
  wp.y += h * amp * aShore;
  float rp = wd * uShoreFreq + t * uShoreSpeed;
  float rs = sin(rp) * 0.5 + 0.5;
  wp.y += uShoreAmp * uQuality * rs * rs * rs * shoal * shoal * step(0.0, wd) * aShore * still;
  vGxz = gp.xz;
  vShoal = aShoal;
  vShoreG = aShoreG;
  gp.y = wp.y;
  vSlope = -dh * amp;
  vec4 mv = viewMatrix * wp;
  vDepth = -mv.z;
  gl_Position = projectionMatrix * mv;
  vec3 gc = vec3(-cameraPosition.x, cameraPosition.y, cameraPosition.z);
  vec4 w = (uWaveSpeed * uTime20 + gp.xzxz) * uWaveScale;
  vUv0 = w.xy * vec2(0.4, 0.45);
  vUv1 = w.wz;
  vUv2 = w.yx * vec2(-0.23, 0.27) + vec2(0.37, 0.11);
  vView = (gc - gp).xzy;
  vNy = normal.y;
}