#define SHADER_TYPE RawShaderMaterial
#define SHADER_NAME 
attribute vec3 position;
uniform vec4 uProj;
uniform mat3 uCamRot;
varying vec3 vDir;
void main() {
  vec3 v = vec3((position.x - uProj.z) * uProj.x,
                (position.y - uProj.w) * uProj.y, -1.0);
  vDir = uCamRot * v;
  gl_Position = vec4(position.xy, 1.0, 1.0);
}