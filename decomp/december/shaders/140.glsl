#version 300 es
precision highp float;
uniform sampler2D uTex;
uniform float uCanvasH;
uniform float uTextBias;
uniform float uTextGamma;
uniform float uTextSS;
uniform float uTextSoft;
uniform mat4 uCM;
uniform vec4 uCMo;
uniform float uCMOn;
in vec2 vUv;
in vec2 vLoc;
flat in vec2 vSize;
in vec4 vCol;
flat in vec4 vCol2;
flat in vec4 vRad;
flat in vec4 vP;
flat in vec4 vFx;
flat in vec4 vClip;
out vec4 o;

float pickR(vec2 p, vec4 r) { return p.x < 0.0 ? (p.y < 0.0 ? r.x : r.w) : (p.y < 0.0 ? r.y : r.z); }
float sdRound(vec2 loc, vec2 size, vec4 rad) {
    vec2 h = size * 0.5;
    vec2 p = loc - h;
    float r = min(pickR(p, rad), min(h.x, h.y));
    vec2 q = abs(p) - h + r;
    return min(max(q.x, q.y), 0.0) + length(max(q, 0.0)) - r;
}
float cover(float d, float px) { return clamp(0.5 - d / px, 0.0, 1.0); }

vec2 erf2(vec2 x) {
    vec2 s = sign(x), a = abs(x);
    x = 1.0 + (0.278393 + (0.230389 + 0.078108 * (a * a)) * a) * a;
    x *= x;
    return s - s / (x * x);
}
float erf1(float x) { return erf2(vec2(x, 0.0)).x; }
float gauss(float x, float sigma) { return exp(-(x * x) / (2.0 * sigma * sigma)) / (2.5066282746 * sigma); }
float shadowX(float x, float y, float sigma, float corner, vec2 halfSize) {
    float delta = min(halfSize.y - corner - abs(y), 0.0);
    float curved = halfSize.x - corner + sqrt(max(0.0, corner * corner - delta * delta));
    vec2 integral = 0.5 + 0.5 * erf2((x + vec2(-curved, curved)) * (0.70710678 / sigma));
    return integral.y - integral.x;
}
// coverage of a rounded rect [lower, upper] blurred by a Gaussian of sigma
float boxShadow(vec2 lower, vec2 upper, vec2 point, float sigma, float corner) {
    vec2 center = (lower + upper) * 0.5;
    vec2 halfSize = (upper - lower) * 0.5;
    corner = min(corner, min(halfSize.x, halfSize.y));
    point -= center;
    float low = point.y - halfSize.y;
    float high = point.y + halfSize.y;
    float start = clamp(-3.0 * sigma, low, high);
    float end = clamp(3.0 * sigma, low, high);
    float step = (end - start) / 6.0;
    float y = start + step * 0.5;
    float value = 0.0;
    for (int i = 0; i < 6; i++) {
        value += shadowX(point.x, point.y - y, sigma, corner, halfSize) * gauss(y, sigma) * step;
        y += step;
    }
    return value;
}

float sdfCov(vec2 uv, float thr, float soft) { return smoothstep(thr - soft, thr + soft, texture(uTex, uv).r); }
float sdfCover(vec2 uv, float thr, float w) {
    if (uTextSS < 0.5) return clamp((texture(uTex, uv).r - thr) / (2.0 * w * uTextSoft) + 0.5, 0.0, 1.0);
    vec2 ox = dFdx(uv), oy = dFdy(uv);
    vec2 s1 = 0.125 * ox + 0.375 * oy;
    vec2 s2 = 0.375 * ox - 0.125 * oy;
    return 0.25 * (sdfCov(uv + s1, thr, w) + sdfCov(uv - s1, thr, w) + sdfCov(uv + s2, thr, w) + sdfCov(uv - s2, thr, w));
}

void main() {
    int mode = int(vP.x + 0.5);
    float px = max(length(vec2(length(dFdx(vLoc)), length(dFdy(vLoc)))) * 0.70710678, 1e-4);
    vec4 c = vCol;
    float a = 1.0;
    if (mode == 0) {
        vec2 uv = vUv;
        if (vP.y > 0.5) { vec2 ts = vec2(textureSize(uTex, 0)); uv = (floor(uv * ts) + 0.5) / ts; }
        if (vFx.w > 0.5) uv = clamp(uv, vRad.xy, vRad.zw);
        c = texture(uTex, uv);
        c = vP.z > 0.5 ? vCol * c.a : c * vCol;
    } else if (mode == 8) {
        vec4 cov = texture(uTex, vUv);
        if (vP.y > 0.5) {
            vec2 cp = vec2(gl_FragCoord.x, uCanvasH - gl_FragCoord.y);
            if (vFx.z > 0.0) cov *= cover(sdRound(cp - vClip.xy, vClip.zw - vClip.xy, vec4(vFx.z)), 1.0);
            o = vP.y > 1.5 ? vec4(vCol.rgb * cov.rgb, vCol.a * cov.a) : vec4(cov.rgb * vCol.a, cov.a * vCol.a);
            return;
        }
        a = cov.a;
    } else if (mode == 1) {
        float d = sdRound(vLoc, vSize, vRad);
        a = cover(d, px);
        float bw = vP.y;
        if (bw > 0.0) {
            vec4 ri = max(vRad - bw, 0.0);
            float di = sdRound(vLoc - vec2(bw), vSize - vec2(2.0 * bw), ri);
            a *= 1.0 - cover(di, px);
        }
    } else if (mode == 2 || mode == 3) {
        float sd = texture(uTex, vUv).r;
        float w = max(fwidth(sd), 0.0001);
        float thr = 0.5 - uTextBias * min(w, 0.3);
        if (mode == 2) {
            float ink = sdfCover(vUv, thr, w * 0.5);
            ink = pow(ink, uTextGamma);
            float strokePx = vP.y;
            if (strokePx > 0.0 && vP.z > 0.5) {
                float outer = sdfCover(vUv, thr - strokePx * w, w * 0.5);
                float inner = sdfCover(vUv, thr + strokePx * w, w * 0.5);
                float band = clamp(outer - inner, 0.0, 1.0);
                c = vCol * inner + vCol2 * band;
                a = 1.0;
            } else if (strokePx > 0.0) {
                float st = sdfCover(vUv, thr - strokePx * w, w * 0.5);
                c = vCol * ink + vCol2 * st * (1.0 - ink);
                a = 1.0;
            } else {
                a = ink;
            }
        } else {
            float sigma = vP.y;
            float dist = (sd - thr) / w;
            a = sigma > 0.05 ? 0.5 + 0.5 * erf1(dist / (sigma * 1.41421356)) : sdfCover(vUv, thr, w * 0.5);
        }
    } else if (mode == 4) {
        vec2 off = vP.yz;
        float spread = vP.w;
        float sigma = vFx.w;
        vec2 lower = off - vec2(spread);
        vec2 upper = off + vSize + vec2(spread);
        vec4 cr = max(vRad + vec4(spread), 0.0);
        if (sigma < 0.05) a = cover(sdRound(vLoc - lower, upper - lower, cr), px);
        else a = boxShadow(lower, upper, vLoc, sigma, pickR(vLoc - (lower + upper) * 0.5, cr));
        a *= 1.0 - cover(sdRound(vLoc, vSize, vRad), px);
    } else if (mode == 5) {
        vec2 off = vP.yz;
        float spread = vP.w;
        float sigma = vFx.w;
        vec2 lower = off + vec2(spread);
        vec2 upper = off + vSize - vec2(spread);
        vec4 cr = max(vRad - vec4(spread), 0.0);
        float inside;
        if (sigma < 0.05) inside = cover(sdRound(vLoc - lower, upper - lower, cr), px);
        else inside = boxShadow(lower, upper, vLoc, sigma, pickR(vLoc - (lower + upper) * 0.5, cr));
        a = (1.0 - inside) * cover(sdRound(vLoc, vSize, vRad), px);
    } else if (mode == 6) {
        vec2 p = vLoc - vSize * 0.5;
        float R = vSize.x * 0.5;
        float d = length(p);
        float bw = vP.y;
        a = cover(d - R, px) * (1.0 - cover(d - (R - bw), px));
        if (abs(p.x) <= -p.y) c = vCol2;
    } else if (mode == 7) {
        float ang = vP.y;
        vec2 dir = vec2(sin(ang), -cos(ang));
        float L = abs(vSize.x * sin(ang)) + abs(vSize.y * cos(ang));
        float t = dot(vLoc - vSize * 0.5, dir) + L * 0.5;
        float period = vP.z, on = vP.w;
        float m = mod(t, period);
        float edge = min(m, on - m);
        float back = period - m;
        a = m < on ? clamp(min(edge, back) / px + 0.5, 0.0, 1.0) : clamp(0.5 - min(m - on, back) / px, 0.0, 1.0);
    }
    vec2 fp = vec2(gl_FragCoord.x, uCanvasH - gl_FragCoord.y);
    if (vFx.z > 0.0) a *= cover(sdRound(fp - vClip.xy, vClip.zw - vClip.xy, vec4(vFx.z)), 1.0);
    if (uCMOn > 0.5) {
        // a CSS colour filter (feColorMatrix on straight colour), node.cm
        float al = c.a;
        vec3 un = al > 0.0001 ? c.rgb / al : vec3(0.0);
        vec4 cv = clamp(uCM * vec4(un, al) + uCMo, 0.0, 1.0);
        c = vec4(cv.rgb * cv.a, cv.a);
    }
    vec3 rgb = c.rgb;
    if (vFx.y > 0.0) rgb = mix(rgb, vec3(dot(rgb, vec3(0.2126, 0.7152, 0.0722))), vFx.y);
    // brightening stops at the pixel's alpha; a 3D picture's added light (colour over zero
    // alpha, a glow or a spark off the body on a clear target) is kept as it is
    rgb = min(rgb * vFx.x, max(vec3(c.a), rgb));
    o = vec4(rgb, c.a) * a;
    if (o.a < 0.0005 && max(o.r, max(o.g, o.b)) < 0.0005 && !(mode == 0 && vP.w > 0.5)) discard;   // destination-in pictures write their zeros
}
