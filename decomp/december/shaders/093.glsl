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
#define EDGE 0.400
#define PERSP_SIZED 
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


uniform float uSize;         // world units per em, or fraction of viewport height
uniform vec2 uViewport;      // renderer size in CSS px
uniform vec2 uCull;          // fade start / end, in view-space units
uniform float uAtlasSize;
#ifdef PERSP_SIZED
uniform vec2 uPx;             // smallest / largest em, in CSS px
#endif
varying vec2 vUv;
varying float vFade;
#ifdef PER_GLYPH
attribute vec3 aColor;       // this letter's own colour, see setGlyphColors
varying vec3 vColor;
#endif
void main() {
    vUv = uv / uAtlasSize;
#ifdef PER_GLYPH
    vColor = aColor;
#endif
    // billboard about the object's origin
    vec4 mv = modelViewMatrix * vec4(0.0, 0.0, 0.0, 1.0);
    vFade = 1.0 - smoothstep(uCull.x, uCull.y, -mv.z);
#if defined(PERSP_SIZED)
    // a world-sized line (uSize world units per em) laid out on screen: its em
    // in px is the projected size, uSize * P[1][1] * h / 2w, held inside uPx so
    // the name neither swells over a close toon nor melts away on a far one
    vec4 clip = projectionMatrix * mv;
    float cw = max(clip.w, 0.0001);
    // a whole number of px to the em and an origin on the pixel grid: the same
    // glyph lands on the same pixels every frame instead of swimming between them
    float px = floor(clamp(uSize * projectionMatrix[1][1] * uViewport.y * 0.5 / cw, uPx.x, uPx.y) + 0.5);
    vec2 origin = floor((clip.xy / cw * 0.5 + 0.5) * uViewport + 0.5);
    clip.xy = (origin / uViewport * 2.0 - 1.0) * cw;
    clip.xy += position.xy * px * (2.0 / uViewport) * clip.w;
    gl_Position = clip;
#elif defined(SCREEN_SIZED)
    // lay the quad out in clip space: px -> NDC is 2/viewport, and the * w
    // survives the perspective divide, so the label lands the same size on
    // screen at any distance
    vec4 clip = projectionMatrix * mv;
    clip.xy += position.xy * (uSize * uViewport.y) * (2.0 / uViewport) * clip.w;
    gl_Position = clip;
#else
    // world-sized: length() of a model-view basis vector carries the
    // parent's uniform scale along, the way a Sprite's does
    float parentScale = length(modelViewMatrix[0].xyz);
    mv.xy += position.xy * uSize * parentScale;
    gl_Position = projectionMatrix * mv;
#endif
}
