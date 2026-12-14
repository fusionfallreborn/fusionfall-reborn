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
#define EDGE 0.400
#define PERSP_SIZED 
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


uniform sampler2D uAtlas;
uniform vec3 uColor;
uniform vec3 uShadowColor;
uniform vec2 uShadowUv;      // shadow offset, in atlas texels (down-right is positive)
uniform float uAtlasSize;
uniform float uShadowAlpha;
uniform float uOpacity;
#ifdef SOFT_SHADOW
uniform float uShadowSoft;   // how far the shadow falls off past the glyph edge, in field units
#endif
varying vec2 vUv;
varying float vFade;
#ifdef PER_GLYPH
varying vec3 vColor;
#define INK_COLOR vColor
#else
#define INK_COLOR uColor
#endif

// the edge ramp of one tap, in pixels either side; the four taps already
// average over the pixel, so a label that asks for a hard edge sets it under 1
#ifndef EDGE
#define EDGE 1.0
#endif

/* Coverage at one point of the field, edge resolved over +/- soft. */
float cov(vec2 uv, float thr, float soft) {
    return smoothstep(thr - soft, thr + soft, texture2D(uAtlas, uv).r);
}

/* Rotated-grid 4x supersample of that coverage. The atlas is baked at 64px
 * and a small tag minifies it several times over, where one tap per pixel
 * crawls along the glyph edge -- exactly the hard, ragged look small text
 * gets. Four taps a quarter-pixel apart cost nothing at this fragment count
 * and hand back a smooth edge. */
float coverage(vec2 uv, float thr, float soft, vec2 s1, vec2 s2) {
    return 0.25 * (cov(uv + s1, thr, soft) + cov(uv - s1, thr, soft)
                 + cov(uv + s2, thr, soft) + cov(uv - s2, thr, soft));
}

void main() {
    float d = texture2D(uAtlas, vUv).r;
    // one screen pixel, measured in field units -- the whole HD trick
    float w = max(fwidth(d), 0.0001);
    // Stem darkening. At a small size one pixel spans a wide slice of the
    // field, so a stem thinner than the edge ramp never reaches full
    // coverage: the name goes wiry and grey, and its half-lit edges read as
    // harsh. Pull the threshold in by a share of the ramp, which is nothing
    // at all once the label is big on screen and the ramp is narrow.
    float thr = 0.5 - 0.35 * min(w, 0.3);

    vec2 ox = dFdx(vUv), oy = dFdy(vUv);
    vec2 s1 = 0.125 * ox + 0.375 * oy;
    vec2 s2 = 0.375 * ox - 0.125 * oy;

    float ink = coverage(vUv, thr, w * EDGE, s1, s2);
    // The shadow is the same glyph read back along the offset: no second
    // draw, unlike the native client's. It carries a wider ramp, so it falls
    // off the way a shadow should instead of hard-edging the glyph. The
    // offset stays well inside the cell's padding, so it never reaches a
    // neighbour's ink.
#ifdef SOFT_SHADOW
    // a blurred shadow: the field itself is the falloff, read past the edge
    float sd = texture2D(uAtlas, vUv - uShadowUv / uAtlasSize).r;
    float shade = smoothstep(thr - uShadowSoft - w, thr + w, sd) * uShadowAlpha;
#else
    float shade = coverage(vUv - uShadowUv / uAtlasSize, thr, w * 2.0 * EDGE, s1, s2) * uShadowAlpha;
#endif
    // text over shadow, composited here so the pair costs one draw
    float a = ink + shade * (1.0 - ink);
    if (a < 0.004) discard;
    gl_FragColor = vec4(mix(uShadowColor, INK_COLOR, ink / a), a * uOpacity * vFade);
}
