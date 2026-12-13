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
#define SHADER_NAME ffPoison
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

uniform sampler2D uBump;
uniform sampler2D uRamp;
uniform vec4 uHorizonColor;
uniform vec3 uFoamColor;
uniform vec3 uSunDir;
uniform float uSpecular;
uniform float uQuality;
uniform vec3 fogColor;
uniform float fogDensity;
uniform float uTime20;
uniform float uShoreBand;
uniform float uShoreAmp;
uniform float uShoreFreq;
uniform float uShoreSpeed;
uniform float uShoreNrm;
uniform float uFoamDepth;
uniform float uFoamGain;
uniform float uEdgeFade;
uniform vec4 uRip[4];
uniform float uRipOn;
uniform float uRipFreq;
uniform float uRipSpeed;
uniform float uRipFall;
uniform float uRipNrm;
uniform float uRipChurn;
uniform float uRipFoam;
uniform float uRipJit;
uniform float uRipNoise;
uniform float uRipAA;
uniform sampler2D uSnowNoise;
uniform vec3 uSnowColor;
uniform vec4 uIce;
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
float ffBand(float k, float px) {
  return clamp(1.0 - k * px * uRipAA, 0.0, 1.0);
}
vec3 ffRip(vec4 s, float t, float px) {
  if (s.z <= 0.0) return vec3(0.0);
  vec2 d = vGxz - s.xy;
  float r = length(d);
  if (r * uRipFall > 4.0) return vec3(0.0);
  float env = s.z * exp(-r * uRipFall);
  vec2 k1 = vec2(2.6, 1.4), k2 = vec2(-1.7, 3.1), k3 = vec2(4.1, 4.4);
  float f1 = ffBand(3.0, px), f2 = ffBand(3.5, px), f3 = ffBand(6.0, px);
  float a1 = dot(vGxz, k1) + t * 1.7;
  float a2 = dot(vGxz, k2) - t * 2.1;
  float a3 = dot(vGxz, k3) + t * 3.0;
  float n = sin(a1) * 0.5 * f1 + sin(a2) * 0.33 * f2 + sin(a3) * 0.22 * f3;
  vec2 dn = cos(a1) * 0.5 * f1 * k1 + cos(a2) * 0.33 * f2 * k2
          + cos(a3) * 0.22 * f3 * k3;
  float fr = ffBand(uRipFreq, px);
  float ph = (r + n * uRipJit) * uRipFreq - t * uRipSpeed;
  float g = -env * cos(ph) * uRipFreq * fr;
  vec2 dir = d / max(r, 0.001) + dn * uRipJit;
  vec2 tilt = (g * dir + dn * env * uRipNoise) * uRipNrm;
  float ring = env * smoothstep(0.25, 0.95, sin(ph)) * uRipFoam * fr;
  float core = s.z * smoothstep(uRipChurn, 0.0, r);
  return vec3(tilt, max(core, ring) * (0.72 + 0.28 * n));
}
void main() {
  vec3 t0 = texture2D(uBump, vUv0).rgb;
  vec3 t1 = texture2D(uBump, vUv1).rgb;
  vec3 v = normalize(vView);
  vec3 b;
  float detail = 1.0;
  float wd = uShoreBand;
  float dry = 0.0;
  float env = 0.0;
  float crest = 0.0;
  float churn = 0.0;
  float rpx = fwidth(vGxz.x) + fwidth(vGxz.y);
  if (uQuality > 0.5) {
    vec3 t2 = texture2D(uBump, vUv2).rgb;
    b = (t0 + t1 + t2) * (2.0 / 3.0) - 1.0;
    float px = max(fwidth(vUv0.x), fwidth(vUv0.y));
    detail = clamp(1.0 - px * 6.0, 0.0, 1.0);
    b.xy = b.xy * detail + vSlope;
    wd = (1.0 - vShoal) * uShoreBand;
    dry = step(0.0, wd);
    float sh = clamp(vShoal, 0.0, 1.0);
    env = sh * sh * dry;
    float rp = wd * uShoreFreq + uTime20 * 20.0 * uShoreSpeed;
    float rs = sin(rp) * 0.5 + 0.5;
    crest = rs * rs * rs;
    float dcr = 1.5 * rs * rs * cos(rp) * uShoreFreq;
    float drun = uShoreAmp * (dcr * env - 2.0 * crest * sh * dry / uShoreBand);
    b.xy -= uShoreNrm * drun * vShoreG;
    if (uRipOn > 0.5) {
      float rt = uTime20 * 20.0;
      vec3 q = ffRip(uRip[0], rt, rpx) + ffRip(uRip[1], rt, rpx)
             + ffRip(uRip[2], rt, rpx) + ffRip(uRip[3], rt, rpx);
      b.xy += q.xy;
      churn = clamp(q.z, 0.0, 1.0);
    }
  } else {
    b = t0 + t1 - 1.0;
  }
  float f = dot(v, b);
  vec4 refl = texture2D(uRamp, vec2(f, f));
  vec3 c = mix(refl.rgb, uHorizonColor.rgb, refl.a);
  c = mix(uFoamColor, c, vNy);
  float a = clamp(refl.a * uHorizonColor.a * 2.0, 0.0, 1.0);
  if (uQuality > 0.5) {
    vec3 n = normalize(b);
    float nh = max(dot(n, normalize(v + uSunDir)), 0.0);
    float glint = (pow(nh, 90.0) + pow(nh, 12.0) * 0.10) * uSpecular * detail;
    c += vec3(glint);
    a = clamp(a + glint * 0.8, 0.0, 1.0);
    float graze = 1.0 - clamp(abs(v.z), 0.0, 1.0);
    c = mix(c, fogColor, pow(graze, 4.0) * 0.35);
    float fn = texture2D(uBump, vUv2 * 3.0 + vec2(0.0, uTime20 * -0.24)).r;
    float edge = (1.0 - smoothstep(0.0, uFoamDepth, wd)) * dry;
    float foam = edge * (0.42 + 0.42 * fn);
    foam = max(foam, churn * (0.45 + 0.55 * fn));
    foam = clamp(foam, 0.0, 1.0) * uFoamGain * smoothstep(0.0, uEdgeFade * 0.45, wd);
    c = mix(c, uFoamColor, foam);
    a = clamp(max(a * smoothstep(0.0, uEdgeFade, wd), foam), 0.0, 1.0);
  }
  if (uIce.x > 0.0) {
    // frozen sheets. The mask is world noise only, and the CPU (FFSnow::iceAt) samples
    // the same texture the same way: where it shows ice the player walks on it.
    vec2 ip = vGxz * uIce.w;
    vec4 N2 = texture2D(uSnowNoise, ip * 4.3 + 0.21);
    float n = texture2D(uSnowNoise, ip).r * 0.75 + N2.r * 0.25;
    float th = 1.0 - uIce.y;
    float z = uIce.z;
    float m = smoothstep(th - z, th + z, n) * uIce.x;
    if (m > 0.0) {
      // glacier ice, no drawn lines: a turquoise body whose density wanders in broad soft
      // clouds, a deeper layer seen through the surface (parallax along the view), a few
      // tiny bubbles, frost and a soft snowy rim, a polished still surface on top
      vec3 nrm = normalize(vec3((N2.ba - 0.5) * 0.10, 1.0));
      float fres = pow(1.0 - clamp(dot(v, nrm), 0.0, 1.0), 3.0);
      float dens = texture2D(uSnowNoise, ip * 1.7 + 0.43).r;
      vec2 look = v.xy / max(v.z, 0.25);
      float deepN = texture2D(uSnowNoise, ip * 3.1 + look * 0.035 + 0.61).r;
      float inner = texture2D(uSnowNoise, ip * 6.3 + look * 0.018 + 0.29).r;
      vec3 deep = vec3(0.07, 0.36, 0.52);
      vec3 mid = vec3(0.30, 0.66, 0.80);
      vec3 milky = vec3(0.78, 0.91, 0.96);
      float body = smoothstep(0.30, 0.75, dens * 0.6 + deepN * 0.4);
      vec3 ice = mix(deep, mid, body);
      ice = mix(ice, milky, smoothstep(0.55, 0.85, inner) * 0.45);
      ice = mix(ice, deep * 0.85, smoothstep(0.55, 0.25, deepN) * 0.35);
      float bub = smoothstep(0.90, 0.97, texture2D(uSnowNoise, ip * 41.0 + look * 0.01 + 0.77).g);
      ice += vec3(0.25, 0.30, 0.32) * bub * (1.0 - fres);
      ice = mix(ice, fogColor * 1.05 + 0.08, fres * 0.6);
      float frost = smoothstep(0.55, 0.92, texture2D(uSnowNoise, ip * 2.7 + 0.11).r);
      ice = mix(ice, uSnowColor, frost * 0.7);
      float rim = smoothstep(th - z, th + z, n) * (1.0 - smoothstep(th + z, th + 6.0 * z, n));
      ice = mix(ice, uSnowColor, rim * 0.55);
      float nh = max(dot(nrm, normalize(v + uSunDir)), 0.0);
      ice += vec3(pow(nh, 160.0) * 1.0 + pow(nh, 16.0) * 0.10) * (1.0 - frost);
      c = mix(c, ice, m);
      a = mix(a, 0.98, m);
    }
  }
  float fg = clamp(1.0 - exp(-fogDensity * fogDensity * vDepth * vDepth), 0.0, 1.0);
  gl_FragColor = vec4(mix(c, fogColor, fg), a);
}