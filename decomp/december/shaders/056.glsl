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
#define FF_HAIR 
#define FF_HAIRCAP 
#define FF_HAIRCOL 
#define USE_FOG
#define FOG_EXP2
#define USE_MAP
#define MAP_UV uv
#define HAS_NORMAL
#define USE_SKINNING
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


#ifdef USE_SKINNING

	uniform mat4 bindMatrix;
	uniform mat4 bindMatrixInverse;

	uniform highp sampler2D boneTexture;

	mat4 getBoneMatrix( const in float i ) {

		int size = textureSize( boneTexture, 0 ).x;
		int j = int( i ) * 4;
		int x = j % size;
		int y = j / size;
		vec4 v1 = texelFetch( boneTexture, ivec2( x, y ), 0 );
		vec4 v2 = texelFetch( boneTexture, ivec2( x + 1, y ), 0 );
		vec4 v3 = texelFetch( boneTexture, ivec2( x + 2, y ), 0 );
		vec4 v4 = texelFetch( boneTexture, ivec2( x + 3, y ), 0 );

		return mat4( v1, v2, v3, v4 );

	}

#endif



#if 0 > 0

	uniform mat4 spotLightMatrix[ 0 ];
	varying vec4 vSpotLightCoord[ 0 ];

#endif

#ifdef USE_SHADOWMAP

	#if 0 > 0

		uniform mat4 directionalShadowMatrix[ 0 ];
		varying vec4 vDirectionalShadowCoord[ 0 ];

		struct DirectionalLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};

		uniform DirectionalLightShadow directionalLightShadows[ 0 ];

	#endif

	#if 0 > 0

		struct SpotLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};

		uniform SpotLightShadow spotLightShadows[ 0 ];

	#endif

	#if 0 > 0

		uniform mat4 pointShadowMatrix[ 0 ];
		varying vec4 vPointShadowCoord[ 0 ];

		struct PointLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
			float shadowCameraNear;
			float shadowCameraFar;
		};

		uniform PointLightShadow pointLightShadows[ 0 ];

	#endif

	/*
	#if 0 > 0

		// TODO (abelnation): uniforms for area light shadows

	#endif
	*/

#endif

attribute vec3 ffSmoothNormal;
attribute vec3 ffShardCenter;
attribute vec4 ffShardVel;
attribute vec4 ffShardAxis;
uniform float ffShatter;
uniform float ffShatterRise;
uniform float ffShatterSpin;
uniform vec3 ffShatterColor;
uniform vec3 ffShatterColorHi;
uniform vec3 ffShatterColorLo;
uniform vec3 ffShatterColorDark;
uniform vec3 ffShatterDrift;
uniform float ffShatterDriftDist;
varying vec2 vFfShatter;
varying vec3 vFfShatterCol;
float ffShatterT() {
	float d = ffShardAxis.w;
	return clamp( ( ffShatter - d ) / max( 1.0 - d, 1e-3 ), 0.0, 1.0 );
}
vec3 ffShatterAxis() {
	vec3 ax = ffShardAxis.xyz;
	float l = length( ax );
	return l > 1e-4 ? ax / l : vec3( 0.0, 1.0, 0.0 );
}
vec3 ffShatterSpinVec( vec3 v, float t ) {
	float ang = ( 1.0 - ( 1.0 - t ) * ( 1.0 - t ) ) * ffShatterSpin * ffShardVel.w;
	vec3 ax = ffShatterAxis();
	float c = cos( ang ), s = sin( ang );
	return v * c + cross( ax, v ) * s + ax * dot( ax, v ) * ( 1.0 - c );
}
float ffShatterHash() {
	return fract( sin( dot( ffShardCenter, vec3( 12.9898, 78.233, 37.719 ) ) ) * 43758.5453 );
}
float ffShatterHash2() {
	return fract( sin( dot( ffShardCenter, vec3( 39.3468, 11.135, 83.155 ) ) ) * 24634.6345 );
}
vec3 ffShatterTone( float t, float g ) {
	float h = ffShatterHash();
	vec3 own;
	if ( h < 0.3 ) own = mix( ffShatterColorHi, ffShatterColor, h / 0.3 );
	else if ( h < 0.62 ) own = mix( ffShatterColor, ffShatterColorLo, ( h - 0.3 ) / 0.32 );
	else own = mix( ffShatterColorLo, ffShatterColorDark, ( h - 0.62 ) / 0.38 );
	own *= 0.7 + 0.6 * fract( h * 7.3 );
	vec3 c = mix( vec3( 1.0, 1.0, 0.92 ), own, smoothstep( 0.0, 0.25, g ) );
	c = mix( c, ffShatterColorDark, smoothstep( 0.45, 1.0, t ) * 0.45 );
	return c * ( 1.0 + 2.2 * exp( -g * 14.0 ) );
}
uniform float ffFat;
uniform float ffNormalSmooth;
varying vec2 vFfUv;
varying vec3 vFfNormal;
varying vec3 vFfShadeNormal;
varying vec3 vFfView;
#ifdef FF_INFUSE
	uniform float ffInfSize;
	varying vec3 vFfInfPos;
#endif
#ifdef FF_HAIRCAP
	uniform mat4 ffHatFrame;
	uniform mat4 ffHatFrameInv;
	uniform float ffHatOn;
	uniform sampler2D ffHatRad;
	uniform vec4 ffHatAxis;
	uniform float ffHatRootY;
	uniform vec4 ffHatPress;
	uniform vec4 ffHatPressB;
	uniform float ffHatDrop;
	attribute float ffHatIsle;
	varying vec3 vFfHatPos;
	varying float vFfHatRoot;
	varying float vFfHatIsle;
	vec3 ffHatPressed( vec3 local ) {
		if ( ffHatOn < 0.5 || ffHatPressB.y < 0.5 || ffHatDrop <= 0.0 ) return local;
		vec3 p = ( ffHatFrame * vec4( local, 1.0 ) ).xyz;
		p.y -= ffHatDrop;
		float rh = length( p.xz );
		if ( rh < 1e-4 ) return local;
		float u = atan( p.z, p.x ) * 0.15915494 + 0.5;
		float a = texture2D( ffHatRad, vec2( ( floor( u * 256.0 ) + 0.5 ) / 256.0, 0.5 ) ).a;
		float y = p.y, k = 1.0;
		if ( a >= 0.002 ) {
			float rimY = ffHatAxis.x + ( a * 255.0 - 1.0 ) / 254.0 * max( ffHatAxis.y - ffHatAxis.x, 1e-6 );
			float zone = ffHatPress.y;
			float ffFl = rimY - ffHatPress.x - zone;
			if ( p.y > ffFl ) {
				float w = ffHatPress.w * ( p.y - ffFl ) / zone;
				float w8 = w * w; w8 *= w8; w8 *= w8;
				y = ffFl + zone * w / pow( 1.0 + w8, 0.125 );
				k = 1.0 + ffHatPress.z * smoothstep( ffFl, ffFl + 0.03, p.y );
			}
		}
		vec3 q = vec3( p.x * k, y, p.z * k );
		return ( ffHatFrameInv * vec4( q, 1.0 ) ).xyz;
	}
#endif
#ifdef USE_SKINNING
	uniform float ffCuffOn;
	uniform mat4 ffCuffP;
	uniform mat4 ffCuffM0;
	uniform mat4 ffCuffMi0;
	uniform mat4 ffCuffM1;
	uniform mat4 ffCuffMi1;
	float ffCuffW( float a, float b ) {
		float w = 0.0;
		if ( abs( skinIndex.x - a ) < 0.5 || abs( skinIndex.x - b ) < 0.5 ) w += skinWeight.x;
		if ( abs( skinIndex.y - a ) < 0.5 || abs( skinIndex.y - b ) < 0.5 ) w += skinWeight.y;
		if ( abs( skinIndex.z - a ) < 0.5 || abs( skinIndex.z - b ) < 0.5 ) w += skinWeight.z;
		if ( abs( skinIndex.w - a ) < 0.5 || abs( skinIndex.w - b ) < 0.5 ) w += skinWeight.w;
		return clamp( w, 0.0, 1.0 );
	}
	vec3 ffCuffOne( vec3 p, mat4 m, mat4 mi, vec4 a, vec4 b ) {
		if ( a.w <= 0.0 ) return p;
		float w = ffCuffW( b.y, b.z );
		if ( w <= 0.0 ) return p;
		vec3 h = ( m * vec4( p, 1.0 ) ).xyz;
		if ( h.z < a.z - b.w || h.z > b.x ) return p;
		vec2 d = h.xy - a.xy;
		float rr = length( d );
		if ( rr <= a.w ) return p;
		float k = w * clamp( ( h.z - a.z + b.w ) / max( b.w, 1e-4 ), 0.0, 1.0 );
		h.xy = a.xy + d * ( mix( rr, a.w, k ) / rr );
		return ( mi * vec4( h, 1.0 ) ).xyz;
	}
#endif
#ifdef FF_HAIR_RESTY
	attribute vec3 ffRestPos;
	attribute vec3 ffHairAxis;
#endif
#ifdef FF_HAIRCOL
	uniform vec4 ffCol[32];
	uniform vec4 ffColW[32];
	uniform int ffColN;
	uniform int ffColArm;
	uniform int ffColChain;
	uniform vec3 ffColBack;
	uniform float ffColShell;
	attribute float ffColSlack;
	#define FF_COL_SHELL 0.03
	#define FF_COL_SHELL_LIMB 0.06
	#define FF_COL_EDGE 0.03
	vec3 ffCollide( const int ffI, vec3 transformed, vec3 ffNrm ) {
		vec4 ffColA = ffCol[ ffI * 2 ];
		vec4 ffColB = ffCol[ ffI * 2 + 1 ];
		if ( ffColA.w <= 0.0 ) return transformed;
		vec3 ffAB = ffColB.xyz - ffColA.xyz;
		float ffLen = max( dot( ffAB, ffAB ), 1e-6 );
		float ffTr = dot( transformed - ffColA.xyz, ffAB ) / ffLen;
		if ( ffI >= ffColArm && ffI <= ffColChain && ffTr < 0.0 ) return transformed;
		if ( ffI >= ffColArm && ffI < ffColChain && ffTr > 1.0 ) return transformed;
		float ffT = clamp( ffTr, 0.0, 1.0 );
		vec3 ffOn = ffColA.xyz + ffAB * ffT;
		float ffR = max( mix( ffColA.w, ffColB.w, ffT ) - ffColSlack, 0.005 );
		vec3 ffSide = normalize( mix( ffColW[ ffI * 2 ].xyz, ffColW[ ffI * 2 + 1 ].xyz, ffT ) );
		float ffWs = mix( ffColW[ ffI * 2 ].w, ffColW[ ffI * 2 + 1 ].w, ffT );
		ffWs = sign( ffWs ) * max( abs( ffWs ) - ffColSlack, ffR );
		bool ffCarries = ffWs < 0.0;
		float ffK = ffR / max( abs( ffWs ), ffR );
		vec3 ffOut = transformed - ffOn;
		float ffOs = dot( ffOut, ffSide );
		vec3 ffOq = ffOut + ffSide * ( ffOs * ffK - ffOs );
		float ffD = length( ffOq );
		float ffShell = ( ffI < ffColArm ? FF_COL_SHELL_LIMB : FF_COL_SHELL ) * ffColShell;
		vec3 ffAway = vec3( 0.0 );
		if ( ffCarries ) {
			ffAway = ffColBack - ffAB * ( dot( ffColBack, ffAB ) / ffLen );
			float ffAs = dot( ffAway, ffSide );
			ffAway += ffSide * ( ffAs * ffK - ffAs );
		}
		if ( ffCarries ) {
			float ffAwayLen = length( ffAway );
			vec3 ffRad = ( ffD > 1e-4 ? ffOq / ffD : vec3( 0.0, 0.0, 1.0 ) );
			vec3 ffDir = normalize( mix( ffRad, ffAway / max( ffAwayLen, 1e-6 ), smoothstep( 0.15, 0.5, ffAwayLen ) ) );
			float ffRt = ffR + 0.5 * ffShell;
			float ffA = dot( ffOq, ffDir );
			float ffP = sqrt( max( ffD * ffD - ffA * ffA, 0.0 ) );
			if ( ffP < ffRt && ffD < ffR + ffShell ) {
				float ffExit = sqrt( max( ffRt * ffRt - ffP * ffP, 0.0 ) );
				float ffW = smoothstep( ffR + ffShell, ffR, ffD ) * smoothstep( ffRt, ffRt - FF_COL_EDGE, ffP );
				float ffCarry = max( 0.0, ffExit - ffA ) * ffW;
				if ( ffCarry > 0.0 ) {
					ffOq += ffDir * ffCarry;
					float ffQs = dot( ffOq, ffSide );
					vec3 ffLift = ffOq + ffSide * ( ffQs / ffK - ffQs );
					transformed = ffOn + ffLift;
				}
			}
		} else if ( ffD < ffR + ffShell ) {
			float ffX = clamp( ( ffD - ffR ) / ffShell, 0.0, 1.0 );
			float ffDn = ffR + ffShell * ( ffX + 0.5 * ( 1.0 - ffX ) * ( 1.0 - ffX ) );
			vec3 ffAxisFallback = ffColBack - ffAB * ( dot( ffColBack, ffAB ) / ffLen );
			ffAxisFallback = dot( ffAxisFallback, ffAxisFallback ) > 1e-6 ? normalize( ffAxisFallback ) : vec3( 0.0, 0.0, 1.0 );
			vec3 ffRad = ( ffD > 1e-3 ? ffOq / ffD : ffAxisFallback );
			vec3 ffNq = ffNrm + ffSide * ( dot( ffNrm, ffSide ) * ffK - dot( ffNrm, ffSide ) );
			ffNq -= ffAB * ( dot( ffNq, ffAB ) / ffLen );
			float ffNl = length( ffNq );
			vec3 ffDir = ffRad;
			if ( ffNl > 0.2 ) {
				ffNq /= ffNl;
				if ( dot( ffNq, ffRad ) < 0.0 ) ffNq = -ffNq;
				ffDir = normalize( mix( ffRad, ffNq, smoothstep( 0.2, 0.6, ffNl ) ) );
			}
			float ffB = dot( ffOq, ffDir );
			float ffT = -ffB + sqrt( max( ffB * ffB - ( ffD * ffD - ffDn * ffDn ), 0.0 ) );
			ffOq += ffDir * ffT;
			float ffQs = dot( ffOq, ffSide );
			vec3 ffLift = ffOq + ffSide * ( ffQs / ffK - ffQs );
			transformed = ffOn + ffLift;
		}
		return transformed;
	}
#endif
#ifdef FF_HAIR
	varying vec3 vFfHairAxis;
	varying float vFfHairS;
	varying float vFfHairFront;
#endif
#ifdef FF_EYES
	varying vec3 vFfHeadX;
	varying vec3 vFfHeadY;
#endif
void main() {
	vFfUv = uv;
	#ifdef FF_INFUSE
		vFfInfPos = position / max( ffInfSize, 1e-4 );
	#endif
	#ifdef FF_EYES
		vFfHeadX = normalize( ( modelViewMatrix * vec4( 1.0, 0.0, 0.0, 0.0 ) ).xyz );
		vFfHeadY = normalize( ( modelViewMatrix * vec4( 0.0, 1.0, 0.0, 0.0 ) ).xyz );
	#endif
	vec3 objectNormal = normal;
	vec3 shadeNormal = objectNormal;
	float snLen = length( ffSmoothNormal );
	if ( snLen > 0.001 )
		shadeNormal = normalize( mix( objectNormal, ffSmoothNormal / snLen, ffNormalSmooth ) );

#ifdef USE_SKINNING

	mat4 boneMatX = getBoneMatrix( skinIndex.x );
	mat4 boneMatY = getBoneMatrix( skinIndex.y );
	mat4 boneMatZ = getBoneMatrix( skinIndex.z );
	mat4 boneMatW = getBoneMatrix( skinIndex.w );

#endif


#ifdef USE_SKINNING

	mat4 skinMatrix = mat4( 0.0 );
	skinMatrix += skinWeight.x * boneMatX;
	skinMatrix += skinWeight.y * boneMatY;
	skinMatrix += skinWeight.z * boneMatZ;
	skinMatrix += skinWeight.w * boneMatW;
	skinMatrix = bindMatrixInverse * skinMatrix * bindMatrix;

	objectNormal = vec4( skinMatrix * vec4( objectNormal, 0.0 ) ).xyz;

	#ifdef USE_TANGENT

		objectTangent = vec4( skinMatrix * vec4( objectTangent, 0.0 ) ).xyz;

	#endif

#endif

	#ifdef USE_SKINNING
		shadeNormal = ( skinMatrix * vec4( shadeNormal, 0.0 ) ).xyz;
	#endif
	#ifdef FF_HAIR
		vec3 hairAxis = vec3( 0.0, 1.0, 0.0 );
		#ifdef USE_SKINNING
			hairAxis = ( skinMatrix * vec4( hairAxis, 0.0 ) ).xyz;
		#endif
		#ifdef FF_HAIR_RESTY
			hairAxis = ffHairAxis;
			vFfHairS = ffRestPos.y;
			vFfHairFront = ffRestPos.z;
		#else
			vFfHairS = position.y;
			vFfHairFront = position.z;
		#endif
		vFfHairAxis = normalMatrix * hairAxis;
	#endif
	vec3 transformed = position + objectNormal * ffFat;

#ifdef USE_SKINNING

	vec4 skinVertex = bindMatrix * vec4( transformed, 1.0 );

	vec4 skinned = vec4( 0.0 );
	skinned += boneMatX * skinVertex * skinWeight.x;
	skinned += boneMatY * skinVertex * skinWeight.y;
	skinned += boneMatZ * skinVertex * skinWeight.z;
	skinned += boneMatW * skinVertex * skinWeight.w;

	transformed = ( bindMatrixInverse * skinned ).xyz;

#endif

	#ifdef USE_SKINNING
	if ( ffCuffOn > 0.5 ) {
		transformed = ffCuffOne( transformed, ffCuffM0, ffCuffMi0, ffCuffP[ 0 ], ffCuffP[ 1 ] );
		transformed = ffCuffOne( transformed, ffCuffM1, ffCuffMi1, ffCuffP[ 2 ], ffCuffP[ 3 ] );
	}
	#endif
	#ifdef FF_HAIRCOL
	for ( int ffPass = 0; ffPass < 2; ffPass++ )
	for ( int ffI = 0; ffI < 16; ffI++ ) {
		if ( ffI >= ffColN ) break;
		transformed = ffCollide( ffI, transformed, objectNormal );
	}
	for ( int ffL = 0; ffL < 8; ffL++ ) {
		if ( ffL >= ffColArm ) break;
		transformed = ffCollide( ffL, transformed, objectNormal );
	}
	#endif
#ifdef FF_HAIRCAP
	transformed = ffHatPressed( transformed );
#endif
	vFfShatter = vec2( 1.0, 0.0 );
	vFfShatterCol = vec3( 1.0 );
	if ( ffShatter > 0.0 ) {
		float ffT = ffShatterT();
		vec3 ffC = ffShardCenter;
		#ifdef USE_SKINNING
			ffC = ( skinMatrix * vec4( ffC, 1.0 ) ).xyz;
		#endif
		float ffKick = 1.0 - pow( 1.0 - ffT, 3.0 );
		float ffPop = 0.38 * exp( -ffT * 13.0 );
		float ffFloat = ffT * ( 0.4 + 0.6 * ffT );
		vec3 ffL = ffShatterSpinVec( transformed - ffC, ffT )
			* ( ( 1.0 + ffPop ) * mix( 1.0, 0.45, ffT ) );
		float ffLift = 0.4 + 1.3 * ffShatterHash2();
		transformed = ffC + ffL
			+ ffShardVel.xyz * ( ffKick * ffShatterRise * ffShardVel.w )
			+ ffShatterDrift * ( ffFloat * ffShatterDriftDist * ffLift );
		objectNormal = ffShatterSpinVec( objectNormal, ffT );
		vFfShatter = vec2( pow( 1.0 - ffT, 1.25 ),
			smoothstep( 0.0, 0.12, ffShatter ) );
		vFfShatterCol = ffShatterTone( ffT, ffShatter );
	}
	if ( ffShatter > 0.0 ) shadeNormal = ffShatterSpinVec( shadeNormal, ffShatterT() );
	vec4 ffLocal = vec4( transformed, 1.0 );
	vec3 ffObjectNormal = objectNormal;
	vec3 ffShadeNormal = shadeNormal;
	#ifdef USE_INSTANCING
		ffLocal = instanceMatrix * ffLocal;
		mat3 ffInst = mat3( instanceMatrix );
		vec3 ffInstScale = vec3( dot( ffInst[ 0 ], ffInst[ 0 ] ), dot( ffInst[ 1 ], ffInst[ 1 ] ), dot( ffInst[ 2 ], ffInst[ 2 ] ) );
		ffObjectNormal = ffInst * ( ffObjectNormal / ffInstScale );
		ffShadeNormal = ffInst * ( ffShadeNormal / ffInstScale );
	#endif
	vec4 mvPosition = modelViewMatrix * ffLocal;
#ifdef FF_HAIRCAP
	vFfHatPos = ( ffHatFrame * ffLocal ).xyz;
	#ifdef FF_HAIR_RESTY
		vFfHatRoot = ffRestPos.y;
	#else
		vFfHatRoot = position.y;
	#endif
	vFfHatIsle = ffHatIsle;
#endif
	vec3 transformedNormal = normalMatrix * ffObjectNormal;
	vFfNormal = transformedNormal;
	vFfShadeNormal = normalMatrix * ffShadeNormal;
	vFfView = -mvPosition.xyz;

#ifdef USE_FOG

	vFogDepth = - mvPosition.z;

#endif


#if defined( USE_ENVMAP ) || defined( DISTANCE ) || defined ( USE_SHADOWMAP ) || defined ( USE_TRANSMISSION ) || 0 > 0

	vec4 worldPosition = vec4( transformed, 1.0 );

	#ifdef USE_BATCHING

		worldPosition = batchingMatrix * worldPosition;

	#endif

	#ifdef USE_INSTANCING

		worldPosition = instanceMatrix * worldPosition;

	#endif

	worldPosition = modelMatrix * worldPosition;

#endif



#if ( defined( USE_SHADOWMAP ) && ( 0 > 0 || 0 > 0 ) ) || ( 0 > 0 )

	#ifdef HAS_NORMAL

		// Offsetting the position used for querying occlusion along the world normal can be used to reduce shadow acne.

		vec3 shadowWorldNormal = inverseTransformDirection( transformedNormal, viewMatrix );

	#else

		vec3 shadowWorldNormal = vec3( 0.0 ); // fallback, see #21483

	#endif

	vec4 shadowWorldPosition;

#endif

#if defined( USE_SHADOWMAP )

	#if 0 > 0

		

	#endif

	#if 0 > 0

		

	#endif

	/*
	#if 0 > 0

		// TODO (abelnation): update vAreaShadowCoord with area light info

	#endif
	*/

#endif

// spot lights can be evaluated without active shadow mapping (when SpotLight.map is used)

#if 0 > 0

	

#endif



	gl_Position = projectionMatrix * mvPosition;
}