#version 300 es
layout(location = 0) in vec4 a0;
layout(location = 1) in vec4 a1;
layout(location = 2) in vec4 a2;
layout(location = 3) in vec4 a3;
layout(location = 4) in vec4 a4;
layout(location = 5) in vec4 a5;
layout(location = 6) in vec4 a6;
layout(location = 7) in vec4 a7;
uniform vec2 uView;
out vec2 vUv;
out vec2 vLoc;
flat out vec2 vSize;
out vec4 vCol;
flat out vec4 vCol2;
flat out vec4 vRad;
flat out vec4 vP;
flat out vec4 vFx;
flat out vec4 vClip;
void main() {
    gl_Position = vec4(a0.x / uView.x * 2.0 - 1.0, 1.0 - a0.y / uView.y * 2.0, 0.0, 1.0);
    vUv = a0.zw;
    vLoc = a1.xy;
    vSize = a1.zw;
    vCol = a2;
    vCol2 = a3;
    vRad = a4;
    vP = a5;
    vFx = a6;
    vClip = a7;
}
