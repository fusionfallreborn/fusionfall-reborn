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
#define SHADER_NAME x_com_cp.dds Destalpha Invsrccolor_zwriteOff_cullOff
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

attribute vec3 iPos;
attribute vec3 iSize;
attribute vec4 iColor;
attribute float iFrame;
uniform vec2 uvTile;
uniform float bbMode;
varying vec2 vUv;
varying vec4 vColor;
void main() {
  vec2 cell = vec2(mod(iFrame, uvTile.x), uvTile.y - 1.0 - floor(iFrame / uvTile.x));
  vUv = (uv + cell) / uvTile;
  vColor = iColor;
  vec4 mv = modelViewMatrix * vec4(iPos, 1.0);
  vec2 q = position.xy * iSize.xy;
  float s = sin(iSize.z), c = cos(iSize.z);
  vec2 p = vec2(q.x * c - q.y * s, q.x * s + q.y * c);
  if (bbMode < 3.5) {
    mv.xy += p;
  } else if (bbMode < 4.5) {
    vec3 rt = normalize((modelViewMatrix * vec4(1.0, 0.0, 0.0, 0.0)).xyz);
    vec3 fw = normalize((modelViewMatrix * vec4(0.0, 0.0, 1.0, 0.0)).xyz);
    mv.xyz += rt * p.x + fw * p.y;
  } else {
    vec3 up = normalize((modelViewMatrix * vec4(0.0, 1.0, 0.0, 0.0)).xyz);
    vec3 rt = cross(up, normalize(-mv.xyz));
    float len = length(rt);
    rt = len > 0.0001 ? rt / len : vec3(1.0, 0.0, 0.0);
    mv.xyz += rt * p.x + up * p.y;
  }
  gl_Position = projectionMatrix * mv;
}