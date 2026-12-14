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
#define SHADER_NAME dt_sdts_dexter_sign_board-add_change_01-dexterlab_board_effect.dds
#define USE_INSTANCING
#define USE_FOG
#define FOG_EXP2
#define USE_MAP
#define MAP_UV uv
#define HAS_NORMAL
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


#define PI 3.141592653589793
#define PI2 6.283185307179586
#define PI_HALF 1.5707963267948966
#define RECIPROCAL_PI 0.3183098861837907
#define RECIPROCAL_PI2 0.15915494309189535
#define EPSILON 1e-6

#ifndef saturate
// <tonemapping_pars_fragment> may have defined saturate() already
#define saturate( a ) clamp( a, 0.0, 1.0 )
#endif
#define whiteComplement( a ) ( 1.0 - saturate( a ) )

float pow2( const in float x ) { return x*x; }
vec3 pow2( const in vec3 x ) { return x*x; }
float pow3( const in float x ) { return x*x*x; }
float pow4( const in float x ) { float x2 = x*x; return x2*x2; }
float max3( const in vec3 v ) { return max( max( v.x, v.y ), v.z ); }
float average( const in vec3 v ) { return dot( v, vec3( 0.3333333 ) ); }

// expects values in the range of [0,1]x[0,1], returns values in the [0,1] range.
// do not collapse into a single function per: http://byteblacksmith.com/improvements-to-the-canonical-one-liner-glsl-rand-for-opengl-es-2-0/
highp float rand( const in vec2 uv ) {

	const highp float a = 12.9898, b = 78.233, c = 43758.5453;
	highp float dt = dot( uv.xy, vec2( a,b ) ), sn = mod( dt, PI );

	return fract( sin( sn ) * c );

}

#ifdef HIGH_PRECISION
	float precisionSafeLength( vec3 v ) { return length( v ); }
#else
	float precisionSafeLength( vec3 v ) {
		float maxComponent = max3( abs( v ) );
		return length( v / maxComponent ) * maxComponent;
	}
#endif

struct IncidentLight {
	vec3 color;
	vec3 direction;
	bool visible;
};

struct ReflectedLight {
	vec3 directDiffuse;
	vec3 directSpecular;
	vec3 indirectDiffuse;
	vec3 indirectSpecular;
};

#ifdef USE_ALPHAHASH

	varying vec3 vPosition;

#endif

vec3 transformDirection( in vec3 dir, in mat4 matrix ) {

	return normalize( ( matrix * vec4( dir, 0.0 ) ).xyz );

}

vec3 inverseTransformDirection( in vec3 dir, in mat4 matrix ) {

	// dir can be either a direction vector or a normal vector
	// upper-left 3x3 of matrix is assumed to be orthogonal

	return normalize( ( vec4( dir, 0.0 ) * matrix ).xyz );

}

bool isPerspectiveMatrix( mat4 m ) {

	return m[ 2 ][ 3 ] == - 1.0;

}

vec2 equirectUv( in vec3 dir ) {

	// dir is assumed to be unit length

	float u = atan( dir.z, dir.x ) * RECIPROCAL_PI2 + 0.5;

	float v = asin( clamp( dir.y, - 1.0, 1.0 ) ) * RECIPROCAL_PI + 0.5;

	return vec2( u, v );

}

vec3 BRDF_Lambert( const in vec3 diffuseColor ) {

	return RECIPROCAL_PI * diffuseColor;

} // validated

vec3 F_Schlick( const in vec3 f0, const in float f90, const in float dotVH ) {

	// Original approximation by Christophe Schlick '94
	// float fresnel = pow( 1.0 - dotVH, 5.0 );

	// Optimized variant (presented by Epic at SIGGRAPH '13)
	// https://cdn2.unrealengine.com/Resources/files/2013SiggraphPresentationsNotes-26915738.pdf
	float fresnel = exp2( ( - 5.55473 * dotVH - 6.98316 ) * dotVH );

	return f0 * ( 1.0 - fresnel ) + ( f90 * fresnel );

} // validated

float F_Schlick( const in float f0, const in float f90, const in float dotVH ) {

	// Original approximation by Christophe Schlick '94
	// float fresnel = pow( 1.0 - dotVH, 5.0 );

	// Optimized variant (presented by Epic at SIGGRAPH '13)
	// https://cdn2.unrealengine.com/Resources/files/2013SiggraphPresentationsNotes-26915738.pdf
	float fresnel = exp2( ( - 5.55473 * dotVH - 6.98316 ) * dotVH );

	return f0 * ( 1.0 - fresnel ) + ( f90 * fresnel );

} // validated


#ifdef USE_FOG

	varying float vFogDepth;

#endif

varying vec2 vFfUv;
uniform mat3 ffMapMatrix;
varying vec3 vFfNormal;
varying vec3 vFfView;
varying vec3 vFfWorld;
#ifdef FF_WIND
	attribute float ffWind;
	attribute float ffWindLeaf;
	attribute float ffWindPhase;
	uniform float ffWindAmp;
	uniform float ffWindRate;
	uniform float ffWindFlutter;
	uniform float ffWindFlutterRate;
#endif
#ifdef FF_COVER
	attribute float ffCoverUp;
	varying float vFfCoverUp;
#endif
#ifdef FF_ROOF
	attribute float ffRoof;
	varying float vFfRoof;
#endif
#ifdef FF_PULSE
	attribute vec3 ffPulseVec;
	attribute float ffPulsePhase;
	uniform float ffPulseAmp;
	uniform float ffPulseRate;
	uniform float ffPulseAttack;
	uniform float ffPulseFall;
	uniform float ffPulseEcho;
	uniform float ffPulseBoil;
	uniform float ffPulseBoilRate;
#endif
#if defined( FF_WIND ) || defined( FF_PULSE )
	uniform float ffPropTime;
#endif
#ifdef FF_PULSE
float ffBeat( float ph, float att, float fall ) {
	return smoothstep( 0.0, max( att, 0.001 ), ph ) * pow( max( 0.0, 1.0 - ph ), fall );
}
#endif
void main() {
	vFfUv = ( ffMapMatrix * vec3( uv, 1.0 ) ).xy;
	#ifdef FF_COVER
		vFfCoverUp = ffCoverUp;
	#endif
	#ifdef FF_ROOF
		vFfRoof = ffRoof;
	#endif

vec3 objectNormal = vec3( normal );

#ifdef USE_TANGENT

	vec3 objectTangent = vec3( tangent.xyz );

#endif



vec3 transformedNormal = objectNormal;
#ifdef USE_TANGENT

	vec3 transformedTangent = objectTangent;

#endif

#ifdef USE_BATCHING

	// this is in lieu of a per-instance normal-matrix
	// shear transforms in the instance matrix are not supported

	mat3 bm = mat3( batchingMatrix );
	transformedNormal /= vec3( dot( bm[ 0 ], bm[ 0 ] ), dot( bm[ 1 ], bm[ 1 ] ), dot( bm[ 2 ], bm[ 2 ] ) );
	transformedNormal = bm * transformedNormal;

	#ifdef USE_TANGENT

		transformedTangent = bm * transformedTangent;

	#endif

#endif

#ifdef USE_INSTANCING

	// this is in lieu of a per-instance normal-matrix
	// shear transforms in the instance matrix are not supported

	mat3 im = mat3( instanceMatrix );
	transformedNormal /= vec3( dot( im[ 0 ], im[ 0 ] ), dot( im[ 1 ], im[ 1 ] ), dot( im[ 2 ], im[ 2 ] ) );
	transformedNormal = im * transformedNormal;

	#ifdef USE_TANGENT

		transformedTangent = im * transformedTangent;

	#endif

#endif

transformedNormal = normalMatrix * transformedNormal;

#ifdef FLIP_SIDED

	transformedNormal = - transformedNormal;

#endif

#ifdef USE_TANGENT

	transformedTangent = ( modelViewMatrix * vec4( transformedTangent, 0.0 ) ).xyz;

	#ifdef FLIP_SIDED

		transformedTangent = - transformedTangent;

	#endif

#endif

	vFfNormal = transformedNormal;

vec3 transformed = vec3( position );

#ifdef USE_ALPHAHASH

	vPosition = vec3( position );

#endif

	#ifdef FF_WIND
	{
		float wt = ffPropTime * ffWindRate * 6.28318 + ffWindPhase;
		float swing = sin( wt ) + 0.45 * sin( wt * 1.63 + 1.7 );
		float w = ffWind * ffWindAmp;
		float lw = ffWindLeaf * ffWindAmp * ffWindFlutter;
		float chat = sin( ffPropTime * ffWindFlutterRate * 6.28318
			+ position.x * 2.3 + position.y * 1.7 + position.z * 2.9 );
		transformed.x += swing * w + chat * lw;
		transformed.z += cos( wt * 0.81 ) * w * 0.6 + chat * lw * 0.7;
		transformed.y += chat * lw * 0.35;
	}
	#endif
	#ifdef FF_PULSE
	{
		float ph = fract( ffPropTime * ffPulseRate + ffPulsePhase );
		float amp = ffBeat( ph, ffPulseAttack, ffPulseFall )
			+ ffPulseEcho * ffBeat( fract( ph - 0.20 ), ffPulseAttack, ffPulseFall );
		float boil = sin( ffPropTime * ffPulseBoilRate * 6.28318
			+ position.x * 4.1 + position.y * 3.3 + position.z * 4.7 );
		transformed += ffPulseVec * ( ffPulseAmp * ( amp + boil * ffPulseBoil ) );
	}
	#endif
	#ifdef USE_INSTANCING
		vFfWorld = ( modelMatrix * instanceMatrix * vec4( transformed, 1.0 ) ).xyz;
	#else
		vFfWorld = ( modelMatrix * vec4( transformed, 1.0 ) ).xyz;
	#endif

vec4 mvPosition = vec4( transformed, 1.0 );

#ifdef USE_BATCHING

	mvPosition = batchingMatrix * mvPosition;

#endif

#ifdef USE_INSTANCING

	mvPosition = instanceMatrix * mvPosition;

#endif

mvPosition = modelViewMatrix * mvPosition;

gl_Position = projectionMatrix * mvPosition;

	vFfView = -mvPosition.xyz;

#ifdef USE_FOG

	vFogDepth = - mvPosition.z;

#endif

}