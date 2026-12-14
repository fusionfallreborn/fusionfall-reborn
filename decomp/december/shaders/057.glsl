#define SHADER_TYPE RawShaderMaterial
#define SHADER_NAME 
precision highp float;
uniform float uAlpha;
uniform vec3 uZenith;
uniform vec3 uHorizon;
uniform vec3 uGround;
uniform vec2 uGradPow;
uniform vec3 uFog;
uniform vec2 uHaze;
uniform vec2 uUnder;
uniform vec3 uWarm;
uniform vec4 uSun;
uniform vec3 uSunColor;
uniform vec3 uSunPow;
uniform vec3 uStarColor;
uniform float uStars;
uniform float uMilky;
uniform float uDither;
varying vec3 vDir;
uniform sampler2D uNoise;
uniform float uTime;
uniform vec4 uCloudA;
uniform vec4 uCloudB;
uniform vec4 uCloudWind;
uniform vec4 uCloudC;
uniform vec4 uCloudD;
uniform vec3 uCloudLit;
uniform vec3 uCloudDark;
uniform vec2 uSunUV;
uniform vec4 uFlash;
uniform vec4 uFlashC;
uniform vec3 uFlashColor;
uniform vec4 uCloudE;
const mat2 FFR = mat2(0.766044, -0.642788, 0.642788, 0.766044);
float ffFbm(vec2 p) {
  float t = uTime * uCloudE.w;
  float f = 0.5333 * texture2D(uNoise, p).r;
  p = FFR * p * 2.03 + vec2(0.37, 0.11) + vec2(0.91, -0.42) * t;
  f += 0.2667 * texture2D(uNoise, p).g;
  p = FFR * p * 2.04 + vec2(0.71, 0.53) + vec2(-0.55, 0.83) * t;
  f += 0.1333 * texture2D(uNoise, p).b;
  p = FFR * p * 2.05 + vec2(0.13, 0.87) + vec2(0.68, 0.73) * t;
  return f + 0.0667 * texture2D(uNoise, p).a;
}
float ffFbm2(vec2 p) {
  float f = 0.6667 * texture2D(uNoise, p).r;
  p = FFR * p * 2.11 + vec2(0.29, 0.63) + vec2(-0.77, 0.64) * (uTime * uCloudE.w);
  return f + 0.3333 * texture2D(uNoise, p).b;
}
vec3 ffDeck(vec3 d, vec4 cfg, vec2 wind, float k) {
  float y = max(d.y, 0.045);
  vec2 p = d.xz / y * cfg.x;
  vec2 flow = wind * uTime;
  vec2 warp = (texture2D(uNoise, (p + flow) * 0.30).rg - 0.5) * uCloudC.w;
  vec2 uv = p + flow + warp;
  vec2 su = uSunUV;
  if (k < 0.5) {
    float wl = length(wind);
    vec2 ax = wl > 1e-5 ? wind / wl : vec2(1.0, 0.0);
    mat2 M = mat2(ax.x, -ax.y, ax.y, ax.x);
    float s = max(uCloudD.w, 1.0);
    uv = M * uv; uv.x /= s;
    su = M * su; su.x /= s;
  }
  float n = k > 0.5 ? ffFbm(uv) : ffFbm2(uv);
  float nl = k > 0.5 ? ffFbm(uv + su) : ffFbm2(uv + su);
  float db = smoothstep(cfg.y, cfg.y + cfg.z, n);
  float lit = smoothstep(-uCloudC.x, uCloudC.x, n - nl);
  float dens = db, face = 0.0;
  if (k > 0.5 && uCloudE.x > 0.0) {
    vec2 off = p * uCloudE.x;
    float ol = length(off);
    if (ol > 0.25) off *= 0.25 / ol;
    float dt = smoothstep(cfg.y, cfg.y + cfg.z, ffFbm(p + off + flow + warp));
    face = db - dt;
    dens = max(db, dt);
  }
  return vec3(dens * cfg.w, lit, face);
}
vec3 ffShade(vec3 deck, float fwd) {
  vec3 c = mix(uCloudDark, uCloudLit, deck.y);
  c *= 1.0 - uCloudD.z * smoothstep(0.40, 1.0, deck.x) * (1.0 - deck.y);
  c = mix(uCloudLit, c, smoothstep(0.0, 0.75, deck.x));
  c *= 1.0 - uCloudE.y * max(deck.z, 0.0);
  c += uCloudLit * (uCloudE.z * max(-deck.z, 0.0) * deck.y);
  float rim = 4.0 * deck.x * max(1.0 - deck.x, 0.0);
  return c + uCloudLit * (uCloudD.x * fwd * rim);
}
void ffFlash(vec3 d, float m, inout vec3 col, inout float a) {
  if (uFlash.w <= 0.0) return;
  float ang = max(dot(d, uFlash.xyz), 0.0);
  float core = pow(ang, uFlashC.x);
  float air = pow(ang, uFlashC.y);
  float lit = core * (0.10 + uFlashC.w * m) + air * uFlashC.z;
  col += uFlashColor * (uFlash.w * lit);
  a -= 0.45 * min(1.0, uFlash.w * lit);
}
void ffClouds(vec3 d, float fwd, inout vec3 col, inout float a) {
  float fade = smoothstep(0.0, uCloudC.y, d.y);
  float m = 0.0;
  if (fade > 0.0) {
    vec3 hi = ffDeck(d, uCloudB, uCloudWind.zw, 0.0);
    vec3 lo = ffDeck(d, uCloudA, uCloudWind.xy, 1.0);
    float dh = hi.x * fade, dl = lo.x * fade;
    col = mix(col, ffShade(hi, fwd), dh);
    col = mix(col, ffShade(lo, fwd), dl);
    a -= uCloudC.z * max(dh * hi.y, dl * lo.y);
    m = max(dh, dl);
  }
  ffFlash(d, m, col, a);
}
float ffLobe(float c, float g) {
  float g2 = g * g;
  float d = max(1.0 + g2 - 2.0 * g * c, 1e-4);
  return (1.0 - g2) / (d * sqrt(d)) * ((1.0 - g) * (1.0 - g) / (1.0 + g));
}
vec3 ffHash33(vec3 p) {
  p = fract(p * vec3(0.1031, 0.1030, 0.0973));
  p += dot(p, p.yxz + 33.33);
  return fract((p.xxy + p.yxx) * p.zyx);
}
vec3 ffStars(vec3 d) {
  vec3 p = d * 62.0;
  vec3 c = floor(p), f = fract(p) - 0.5;
  vec3 h = ffHash33(c);
  float on = step(0.86, h.z);
  float mag = h.x * h.x * h.x;
  float r = length(f - (h - 0.5) * 0.7);
  float s = on * smoothstep(0.09 + 0.11 * mag, 0.0, r) * (0.16 + 1.30 * mag);
  s *= 0.62 + 0.38 * sin(uTime * (1.1 + h.x * 2.6) + h.y * 6.2832);
  s *= smoothstep(0.02, 0.28, d.y);
  return mix(vec3(1.10, 0.86, 0.68), vec3(0.78, 0.88, 1.12), h.y) * s;
}
float ffMilky(vec3 d) {
  const vec3 POLE = vec3(0.320, 0.859, -0.400);
  const vec3 BU = vec3(0.781, 0.000, 0.625);
  const vec3 BV = vec3(0.537, -0.512, -0.672);
  float t = dot(d, POLE);
  float band = exp(-t * t * 13.0);
  vec2 uv = vec2(dot(d, BU), dot(d, BV));
  float n = 0.62 * texture2D(uNoise, uv * 1.9 + vec2(0.13, 0.61)).b
          + 0.38 * texture2D(uNoise, uv * 4.7 + vec2(0.77, 0.29)).r;
  float dust = smoothstep(0.30, 0.72, n);
  return band * (0.35 + 0.65 * dust) * smoothstep(0.00, 0.22, d.y);
}
void main() {
  vec3 d = normalize(vDir);
  float up = clamp(d.y, 0.0, 1.0);
  float dn = clamp(-d.y, 0.0, 1.0);
  vec3 col = mix(uHorizon, uZenith, pow(up, uGradPow.x));
  col = mix(col, uGround, pow(dn, uGradPow.y));
  float a = uAlpha;
  float dl = max(length(d.xz), 1e-4);
  float az = dot(d.xz / dl, normalize(uSunUV));
  float low = (1.0 - up) * (1.0 - up) * (1.0 - up);
  if (uWarm.x > 0.0) {
    float w = uWarm.x * pow(max(az, 0.0), uWarm.y) * low;
    col = mix(col, col * uSunColor * 1.25, w);
    col += uSunColor * (w * 0.05);
  }
  if (uWarm.z > 0.0) col *= 1.0 - uWarm.z * max(-az, 0.0) * low;
#ifndef FF_SKY_CHEAP
  if (uStars > 0.0) {
    col += uStarColor * (ffMilky(d) * uMilky);
    col += uStarColor * (ffStars(d) * uStars);
  }
  ffClouds(d, pow(max(dot(d, uSun.xyz), 0.0), uCloudD.y), col, a);
#endif
  if (uSun.w > 0.0) {
    float sd = dot(d, uSun.xyz);
    col += uSunColor * (uSun.w * (ffLobe(sd, uSunPow.x)
                                  + uSunPow.y * ffLobe(sd, uSunPow.z)));
  }
  if (uHaze.x > 0.0) {
    float b = 1.0 - clamp(abs(d.y) / max(uHaze.y, 0.0001), 0.0, 1.0);
    col = mix(col, uFog, uHaze.x * b * b);
  }
  if (uUnder.x > 0.0)
    col = mix(col, uFog, uUnder.x *
      (1.0 - smoothstep(-max(uUnder.y, 0.0001), 0.0, d.y)));
  #ifndef FF_SKY_CHEAP
  if (uDither > 0.0) {
    float n = fract(52.9829189 * fract(dot(gl_FragCoord.xy,
                                          vec2(0.06711056, 0.00583715))));
    col += (n - 0.5) * uDither;
  }
  #endif
  gl_FragColor = vec4(col, clamp(a, 0.0, 1.0));
}