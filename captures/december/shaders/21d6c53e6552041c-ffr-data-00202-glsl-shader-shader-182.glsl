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
#define SHADER_NAME etc_tree_06-etc_tree_08-etc_tree_09.dds
#define FF_COVER 
#define FF_WIND 
#define USE_FOG
#define FOG_EXP2
#define USE_MAP
#define USE_ALPHATEST
#define DOUBLE_SIDED
uniform mat4 viewMatrix;
uniform vec3 cameraPosition;
uniform bool isOrthographic;
#define OPAQUE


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


uniform bool receiveShadow;
uniform vec3 ambientLightColor;

#if defined( USE_LIGHT_PROBES )

	uniform vec3 lightProbe[ 9 ];

#endif

// get the irradiance (radiance convolved with cosine lobe) at the point 'normal' on the unit sphere
// source: https://graphics.stanford.edu/papers/envmap/envmap.pdf
vec3 shGetIrradianceAt( in vec3 normal, in vec3 shCoefficients[ 9 ] ) {

	// normal is assumed to have unit length

	float x = normal.x, y = normal.y, z = normal.z;

	// band 0
	vec3 result = shCoefficients[ 0 ] * 0.886227;

	// band 1
	result += shCoefficients[ 1 ] * 2.0 * 0.511664 * y;
	result += shCoefficients[ 2 ] * 2.0 * 0.511664 * z;
	result += shCoefficients[ 3 ] * 2.0 * 0.511664 * x;

	// band 2
	result += shCoefficients[ 4 ] * 2.0 * 0.429043 * x * y;
	result += shCoefficients[ 5 ] * 2.0 * 0.429043 * y * z;
	result += shCoefficients[ 6 ] * ( 0.743125 * z * z - 0.247708 );
	result += shCoefficients[ 7 ] * 2.0 * 0.429043 * x * z;
	result += shCoefficients[ 8 ] * 0.429043 * ( x * x - y * y );

	return result;

}

vec3 getLightProbeIrradiance( const in vec3 lightProbe[ 9 ], const in vec3 normal ) {

	vec3 worldNormal = inverseTransformDirection( normal, viewMatrix );

	vec3 irradiance = shGetIrradianceAt( worldNormal, lightProbe );

	return irradiance;

}

vec3 getAmbientLightIrradiance( const in vec3 ambientLightColor ) {

	vec3 irradiance = ambientLightColor;

	return irradiance;

}

float getDistanceAttenuation( const in float lightDistance, const in float cutoffDistance, const in float decayExponent ) {

	// based upon Frostbite 3 Moving to Physically-based Rendering
	// page 32, equation 26: E[window1]
	// https://seblagarde.files.wordpress.com/2015/07/course_notes_moving_frostbite_to_pbr_v32.pdf
	float distanceFalloff = 1.0 / max( pow( lightDistance, decayExponent ), 0.01 );

	if ( cutoffDistance > 0.0 ) {

		distanceFalloff *= pow2( saturate( 1.0 - pow4( lightDistance / cutoffDistance ) ) );

	}

	return distanceFalloff;

}

float getSpotAttenuation( const in float coneCosine, const in float penumbraCosine, const in float angleCosine ) {

	return smoothstep( coneCosine, penumbraCosine, angleCosine );

}

#if 1 > 0

	struct DirectionalLight {
		vec3 direction;
		vec3 color;
	};

	uniform DirectionalLight directionalLights[ 1 ];

	void getDirectionalLightInfo( const in DirectionalLight directionalLight, out IncidentLight light ) {

		light.color = directionalLight.color;
		light.direction = directionalLight.direction;
		light.visible = true;

	}

#endif


#if 4 > 0

	struct PointLight {
		vec3 position;
		vec3 color;
		float distance;
		float decay;
	};

	uniform PointLight pointLights[ 4 ];

	// light is an out parameter as having it as a return value caused compiler errors on some devices
	void getPointLightInfo( const in PointLight pointLight, const in vec3 geometryPosition, out IncidentLight light ) {

		vec3 lVector = pointLight.position - geometryPosition;

		light.direction = normalize( lVector );

		float lightDistance = length( lVector );

		light.color = pointLight.color;
		light.color *= getDistanceAttenuation( lightDistance, pointLight.distance, pointLight.decay );
		light.visible = ( light.color != vec3( 0.0 ) );

	}

#endif


#if 0 > 0

	struct SpotLight {
		vec3 position;
		vec3 direction;
		vec3 color;
		float distance;
		float decay;
		float coneCos;
		float penumbraCos;
	};

	uniform SpotLight spotLights[ 0 ];

	// light is an out parameter as having it as a return value caused compiler errors on some devices
	void getSpotLightInfo( const in SpotLight spotLight, const in vec3 geometryPosition, out IncidentLight light ) {

		vec3 lVector = spotLight.position - geometryPosition;

		light.direction = normalize( lVector );

		float angleCos = dot( light.direction, spotLight.direction );

		float spotAttenuation = getSpotAttenuation( spotLight.coneCos, spotLight.penumbraCos, angleCos );

		if ( spotAttenuation > 0.0 ) {

			float lightDistance = length( lVector );

			light.color = spotLight.color * spotAttenuation;
			light.color *= getDistanceAttenuation( lightDistance, spotLight.distance, spotLight.decay );
			light.visible = ( light.color != vec3( 0.0 ) );

		} else {

			light.color = vec3( 0.0 );
			light.visible = false;

		}

	}

#endif


#if 0 > 0

	struct RectAreaLight {
		vec3 color;
		vec3 position;
		vec3 halfWidth;
		vec3 halfHeight;
	};

	// Pre-computed values of LinearTransformedCosine approximation of BRDF
	// BRDF approximation Texture is 64x64
	uniform sampler2D ltc_1; // RGBA Float
	uniform sampler2D ltc_2; // RGBA Float

	uniform RectAreaLight rectAreaLights[ 0 ];

#endif


#if 1 > 0

	struct HemisphereLight {
		vec3 direction;
		vec3 skyColor;
		vec3 groundColor;
	};

	uniform HemisphereLight hemisphereLights[ 1 ];

	vec3 getHemisphereLightIrradiance( const in HemisphereLight hemiLight, const in vec3 normal ) {

		float dotNL = dot( normal, hemiLight.direction );
		float hemiDiffuseWeight = 0.5 * dotNL + 0.5;

		vec3 irradiance = mix( hemiLight.groundColor, hemiLight.skyColor, hemiDiffuseWeight );

		return irradiance;

	}

#endif


#ifdef USE_LIGHT_PROBES_GRID

// Single atlas 3D texture that stores all 7 SH sub-volumes stacked along Z.
// Atlas depth = 7 * ( nz + 2 ) where nz = probesResolution.z.
// Each sub-volume occupies ( nz + 2 ) slices: 1 padding + nz data + 1 padding.
// Padding is a copy of the first / last data slice and prevents color bleeding
// when the hardware linear filter reads across a sub-volume boundary.
uniform highp sampler3D probesSH;

uniform vec3 probesMin;
uniform vec3 probesMax;
uniform vec3 probesResolution;

vec3 getLightProbeGridIrradiance( vec3 worldPos, vec3 worldNormal ) {

	vec3 res = probesResolution;
	vec3 gridRange = probesMax - probesMin;
	vec3 resMinusOne = res - 1.0;
	vec3 probeSpacing = gridRange / resMinusOne;

	// Offset sample position along normal by half a probe spacing
	vec3 samplePos = worldPos + worldNormal * probeSpacing * 0.5;
	vec3 uvw = clamp( ( samplePos - probesMin ) / gridRange, 0.0, 1.0 );

	// Remap to texel centers of the probe grid (XY and Z)
	uvw = uvw * resMinusOne / res + 0.5 / res;

	// Atlas UV mapping along Z:
	//   paddedSlices = nz + 2  (1 padding texel at each end of every sub-volume)
	//   atlasDepth   = 7 * paddedSlices
	//   For sub-volume t the first DATA texel sits at atlas slice t*paddedSlices + 1.
	//   Given probe-grid texel-centre UVZ = ( iz + 0.5 ) / nz the atlas UV is:
	//     atlasUvZ = ( uvw.z * nz + t * paddedSlices + 1 ) / atlasDepth
	//
	// uvZBase encodes the nz-scaled Z plus the intra-volume offset (+ 1 for padding),
	// so adding t*paddedSlices steps to each successive sub-volume.
	float nz          = res.z;
	float paddedSlices = nz + 2.0;
	float atlasDepth  = 7.0 * paddedSlices;
	float uvZBase     = uvw.z * nz + 1.0;

	vec4 s0 = texture( probesSH, vec3( uvw.xy, ( uvZBase                       ) / atlasDepth ) );
	vec4 s1 = texture( probesSH, vec3( uvw.xy, ( uvZBase +       paddedSlices   ) / atlasDepth ) );
	vec4 s2 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 2.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s3 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 3.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s4 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 4.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s5 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 5.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s6 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 6.0 * paddedSlices   ) / atlasDepth ) );

	// Unpack 9 vec3 SH L2 coefficients
	vec3 c0 = s0.xyz;
	vec3 c1 = vec3( s0.w, s1.xy );
	vec3 c2 = vec3( s1.zw, s2.x );
	vec3 c3 = s2.yzw;
	vec3 c4 = s3.xyz;
	vec3 c5 = vec3( s3.w, s4.xy );
	vec3 c6 = vec3( s4.zw, s5.x );
	vec3 c7 = s5.yzw;
	vec3 c8 = s6.xyz;

	// Evaluate L2 irradiance
	float x = worldNormal.x, y = worldNormal.y, z = worldNormal.z;

	vec3 result = c0 * 0.886227;
	result += c1 * 2.0 * 0.511664 * y;
	result += c2 * 2.0 * 0.511664 * z;
	result += c3 * 2.0 * 0.511664 * x;
	result += c4 * 2.0 * 0.429043 * x * y;
	result += c5 * 2.0 * 0.429043 * y * z;
	result += c6 * ( 0.743125 * z * z - 0.247708 );
	result += c7 * 2.0 * 0.429043 * x * z;
	result += c8 * 0.429043 * ( x * x - y * y );

	return max( result, vec3( 0.0 ) );

}

#endif



#ifdef USE_FOG

	uniform vec3 fogColor;
	varying float vFogDepth;

	#ifdef FOG_EXP2

		uniform float fogDensity;

	#else

		uniform float fogNear;
		uniform float fogFar;

	#endif

#endif

uniform sampler2D ffMap;
uniform vec3 diffuse;
uniform vec3 emissive;
uniform float ffOpacity;
uniform float ffAlphaTest;
uniform vec3 ffShadowColor;
uniform float ffShadowSat;
uniform float ffAmbient;
uniform float ffShadeMid;
uniform float ffShadeLow;
uniform float ffShadeHigh;
uniform float ffShadeSoft;
uniform float ffShadeAA;
uniform float ffSkyOcc;
uniform vec3 ffBounceColor;
uniform float ffBounceIntensity;
uniform vec3 ffRimColor;
uniform float ffRimPower;
uniform float ffRimThreshold;
uniform float ffRimSoft;
uniform float ffRimIntensity;
uniform float ffRimTint;
uniform float ffRimShadeMin;
uniform float ffEmisGain;
uniform float ffMipBias;
uniform float ffSharpen;
uniform float ffSharpenBlur;
uniform float ffPoster;
uniform float ffPosterAmount;
uniform float ffPosterBlur;
uniform float ffEdgeShade;
uniform float ffEdgeSteps;
uniform float ffEdgeStart;
uniform float ffSlabShade;
uniform float ffSlabSteps;
uniform float ffSlabSpacing;
uniform float ffSlabTilt;
uniform float ffSlabSoft;
uniform vec3 ffCreaseColor;
uniform float ffCreaseIntensity;
uniform float ffCreaseNormalT;
uniform float ffCreaseDepthT;
uniform float ffCreaseRef;
uniform float ffLampLight;
uniform float ffLampWarm;
uniform float ffLampSteps;
uniform float ffLampSoft;
uniform float ffLampReach;
uniform float ffBrightness;
uniform float ffColorSat;
uniform float ffKnee;
uniform float ffLightResponse;
uniform float ffRefLight;
uniform float ffFill;
uniform float ffPropOff;
#if defined( FF_COVER ) || defined( FF_ROOF )
uniform float ffSnow;
uniform float ffSnowLow;
uniform float ffSnowHigh;
uniform float ffSnowNoise;
uniform vec3 ffSnowColor;
uniform float ffRoofSnow;
uniform float ffRoofLow;
uniform float ffRoofHigh;
uniform float ffPaveSnow;
#endif
#ifdef FF_COVER
varying float vFfCoverUp;
#endif
#ifdef FF_ROOF
varying float vFfRoof;
#endif
varying vec2 vFfUv;
varying vec3 vFfNormal;
varying vec3 vFfView;
varying vec3 vFfWorld;
float ffLum( vec3 c ) { return dot( c, vec3( 0.2126, 0.7152, 0.0722 ) ); }
vec3 ffSaturate( vec3 c, float amount ) {
	return max( mix( vec3( ffLum( c ) ), c, amount ), vec3( 0.0 ) );
}
float ffCel( float v, float steps, float soft ) {
	if ( steps <= 0.0 ) return v;
	float sc = v * steps;
	float aa = min( max( fwidth( sc ) * ffShadeAA, soft ), 0.5 );
	float idx = floor( sc );
	return ( idx + smoothstep( 0.5 - aa, 0.5 + aa, sc - idx ) ) / steps;
}
void main() {
	vec4 texel = texture2D( ffMap, vFfUv, ffMipBias );
	if ( ffSharpen > 0.0 ) {
		vec3 soft = texture2D( ffMap, vFfUv, ffMipBias + ffSharpenBlur ).rgb;
		texel.rgb = max( texel.rgb + ( texel.rgb - soft ) * ffSharpen, vec3( 0.0 ) );
	}
	float alpha = texel.a * ffOpacity;
	if ( alpha < ffAlphaTest ) discard;
	vec3 albedo = texel.rgb * diffuse;
	vec3 N = normalize( vFfNormal );
	#ifdef DOUBLE_SIDED
		if ( ! gl_FrontFacing ) N = -N;
	#endif
	#ifdef FF_COVER
	if ( ffSnow > 0.0 ) {
		vec3 q = vFfWorld * 0.6;
		float n = sin( q.x * 1.7 + q.y * 2.3 ) * sin( q.z * 1.9 - q.y * 1.3 )
			+ 0.5 * sin( q.x * 4.1 - q.z * 3.7 + q.y * 2.9 );
		vec3 broad = texture2D( ffMap, vFfUv, ffMipBias + 3.0 ).rgb;
		float det = clamp( ffLum( texel.rgb ) / max( ffLum( broad ), 0.02 ), 0.4, 1.8 );
		float cv = smoothstep( ffSnowLow, ffSnowHigh,
			vFfCoverUp + n * ffSnowNoise + ( det - 1.0 ) * 0.35 ) * ffSnow * 0.92;
		float top = smoothstep( ffSnowLow, ffSnowHigh + 0.3, vFfCoverUp );
		vec3 sc = ffSnowColor * mix( vec3( 0.78, 0.85, 0.97 ), vec3( 1.0 ), top );
		sc *= mix( 0.70, 1.08, smoothstep( 0.6, 1.4, det ) );
		albedo = mix( albedo, sc, cv );
	}
	#endif
	#ifdef FF_ROOF
	if ( ffPaveSnow > 0.0 && vFfRoof < 0.99 ) {
		vec3 pN = inverseTransformDirection( N, viewMatrix );
		vec2 q = vFfWorld.xz * 0.11;
		float n = 0.5 + 0.3 * sin( q.x * 1.3 + sin( q.y * 0.9 ) * 1.7 ) * sin( q.y * 1.1 - sin( q.x * 0.7 ) * 1.9 )
			+ 0.10 * sin( q.x * 2.9 + sin( q.y * 2.3 ) * 2.1 ) * sin( q.y * 3.1 + sin( q.x * 1.9 ) * 1.7 );
		float cv = smoothstep( 0.86, 0.96, pN.y ) * smoothstep( 0.42, 0.56, n )
			* ( 1.0 - smoothstep( 0.0, 0.06, vFfRoof ) ) * ffPaveSnow;
		vec3 sc = ffSnowColor * mix( 0.86, 1.0, smoothstep( 0.5, 0.75, n ) );
		albedo = mix( albedo, sc, cv );
	}
	if ( ffRoofSnow > 0.0 && vFfRoof > 0.0 ) {
		vec3 rN = inverseTransformDirection( N, viewMatrix );
		vec3 q = vFfWorld * 0.9;
		float n = sin( q.x * 1.7 + q.z * 0.6 ) * sin( q.z * 1.9 - q.x * 0.7 )
			+ 0.5 * sin( q.x * 4.3 - q.z * 3.9 );
		vec3 broad = texture2D( ffMap, vFfUv, ffMipBias + 3.0 ).rgb;
		float det = clamp( ffLum( texel.rgb ) / max( ffLum( broad ), 0.02 ), 0.4, 1.8 );
		float cv = smoothstep( ffRoofLow, ffRoofHigh, rN.y + n * 0.06 )
			* smoothstep( 0.0, 0.6, vFfRoof + n * 0.15 ) * ffRoofSnow;
		vec3 sc = ffSnowColor * mix( vec3( 0.80, 0.86, 0.97 ), vec3( 1.0 ),
			smoothstep( ffRoofLow, 1.0, rN.y ) );
		sc *= mix( 0.86, 1.04, smoothstep( 0.6, 1.4, det ) );
		albedo = mix( albedo, sc, cv * 0.96 );
	}
	#endif
	vec3 V = normalize( vFfView );
	vec3 posView = -vFfView;
	vec3 keyDir = normalize( vec3( 0.35, 0.9, 0.6 ) );
	vec3 keyCol = vec3( 0.0 );
	vec3 sumCol = vec3( 0.0 );
	float keyLum = 0.0;
	#if 1 > 0
		for ( int i = 0; i < 1; i ++ ) {
			vec3 c = directionalLights[ i ].color;
			sumCol += c;
			float l = ffLum( c );
			if ( l > keyLum ) { keyLum = l; keyCol = c; keyDir = directionalLights[ i ].direction; }
		}
	#endif
	vec3 fillCol = sumCol - keyCol;
	vec3 amb = getAmbientLightIrradiance( ambientLightColor );
	#if 1 > 0
		for ( int i = 0; i < 1; i ++ )
			amb += getHemisphereLightIrradiance( hemisphereLights[ i ], N );
	#endif
	float ambLum = ffLum( amb );
	if ( ffPropOff > 0.5 ) {
		vec3 flat_ = amb;
		#if 1 > 0
			for ( int i = 0; i < 1; i ++ )
				flat_ += directionalLights[ i ].color * saturate( dot( N, directionalLights[ i ].direction ) );
		#endif
		#if 4 > 0
			for ( int i = 0; i < 4; i ++ ) {
				vec3 lv = pointLights[ i ].position - posView;
				float dist = max( length( lv ), 0.001 );
				flat_ += pointLights[ i ].color * saturate( dot( N, lv / dist ) ) *
					getDistanceAttenuation( dist, pointLights[ i ].distance, pointLights[ i ].decay );
			}
		#endif
		gl_FragColor = vec4( albedo * flat_ * RECIPROCAL_PI + emissive, alpha );

#ifdef USE_FOG

	#ifdef FOG_EXP2

		float fogFactor = 1.0 - exp( - fogDensity * fogDensity * vFogDepth * vFogDepth );

	#else

		float fogFactor = smoothstep( fogNear, fogFar, vFogDepth );

	#endif

	gl_FragColor.rgb = mix( gl_FragColor.rgb, fogColor, fogFactor );

#endif

		return;
	}
	vec3 keyTint = keyLum > 0.001 ? keyCol / keyLum : vec3( 1.0 );
	vec3 ambTint = ambLum > 0.001 ? amb / ambLum : vec3( 1.0 );
	float envLum = ( ambLum * 0.35 + keyLum * 0.65 ) / max( ffRefLight, 0.001 );
	float lightScale = mix( 1.0, clamp( envLum, 0.3, 1.7 ), ffLightResponse );
	float hl = dot( N, keyDir ) * 0.5 + 0.5;
	float bandSoft = max( ffShadeSoft, fwidth( hl ) * ffShadeAA );
	float s1 = smoothstep( ffShadeLow - bandSoft, ffShadeLow + bandSoft, hl );
	float s2 = smoothstep( ffShadeHigh - bandSoft, ffShadeHigh + bandSoft, hl );
	vec3 lit = albedo * keyTint;
	vec3 dark = albedo * ffShadowColor * mix( vec3( 1.0 ), ambTint, 0.45 );
	dark += albedo * ambTint * ffAmbient;
	dark = ffSaturate( dark, ffShadowSat );
	vec3 mid = mix( dark, lit, ffShadeMid );
	vec3 col = mix( mix( dark, mid, s1 ), lit, s2 );
	col += albedo * ffBounceColor * ( ffBounceIntensity * s1 * ( 1.0 - s2 ) );
	vec3 worldN = inverseTransformDirection( N, viewMatrix );
	col *= mix( 1.0 - ffSkyOcc, 1.0, saturate( worldN.y * 0.5 + 0.5 ) );
	col += albedo * ( fillCol / max( ffRefLight, 0.001 ) ) * ffFill;
	if ( ffEdgeShade > 0.0 ) {
		float graze = 1.0 - abs( dot( N, V ) );
		float t = saturate( ( graze - ffEdgeStart ) / max( 1.0 - ffEdgeStart, 0.001 ) );
		col *= mix( 1.0, 1.0 - ffEdgeShade, ffCel( t, ffEdgeSteps, ffShadeSoft ) );
	}
	if ( ffSlabShade > 0.0 ) {
		vec3 sunW = normalize( inverseTransformDirection( keyDir, viewMatrix ) );
		vec3 axis = normalize( mix( sunW, vec3( 0.0, 1.0, 0.0 ), ffSlabTilt ) );
		float d = dot( vFfWorld, axis ) / max( ffSlabSpacing, 0.001 );
		float tri = abs( fract( d * 0.5 ) * 2.0 - 1.0 );
		col *= mix( 1.0, 1.0 - ffSlabShade, ffCel( tri, ffSlabSteps, ffSlabSoft ) );
	}
	float fres = pow( saturate( 1.0 - dot( N, V ) ), ffRimPower );
	float rim = smoothstep( ffRimThreshold, ffRimThreshold + ffRimSoft, fres );
	rim *= mix( ffRimShadeMin, 1.0, s2 );
	col += mix( ffRimColor, albedo * ffRimColor, ffRimTint ) * ( rim * ffRimIntensity );
	if ( ffCreaseIntensity > 0.0 ) {
		float cDepth = length( vFfView );
		float cScale = max( cDepth / max( ffCreaseRef, 0.001 ), 1.0 );
		float nCurve = length( fwidth( N ) );
		float nvC = max( abs( dot( N, V ) ), 0.15 );
		float dSlope = fwidth( cDepth ) / ( cDepth * nvC );
		float tN = ffCreaseNormalT * cScale;
		float tD = ffCreaseDepthT * cScale;
		float crease = max( smoothstep( tN, tN * 2.0, nCurve ),
			smoothstep( tD, tD * 2.0, dSlope ) );
		crease *= mix( 0.45, 1.0, s2 ) * mix( 0.35, 1.0, saturate( ffLum( albedo ) * 2.2 ) );
		col = mix( col, col * ffCreaseColor, crease * ffCreaseIntensity );
	}
	col *= lightScale * ffBrightness;
	#if 4 > 0
	if ( ffLampLight > 0.0 ) {
		float band = 0.0;
		vec3 lampHue = vec3( 1.0 );
		for ( int i = 0; i < 4; i ++ ) {
			vec3 lv = pointLights[ i ].position - posView;
			float dist = max( length( lv ), 0.001 );
			float att = getDistanceAttenuation( dist, pointLights[ i ].distance, pointLights[ i ].decay );
			vec3 lc = pointLights[ i ].color;
			float lum = ffLum( lc );
			float reach = saturate( att * lum * ffLampReach );
			float wrap = saturate( dot( N, lv / dist ) * 0.6 + 0.4 );
			float b = ffCel( reach * wrap, ffLampSteps, ffLampSoft );
			if ( b > band ) { band = b; lampHue = lum > 0.0001 ? lc / lum : vec3( 1.0 ); }
		}
		vec3 warm = ffSaturate( col * lampHue, 1.18 );
		col = mix( col, warm, band * ffLampWarm );
		col += albedo * lampHue * ( band * ffLampLight );
	}
	#endif
	if ( ffPoster > 0.0 ) {
		float pl = ffLum( col );
		if ( pl > 0.001 ) {
			vec3 broad = texture2D( ffMap, vFfUv, ffMipBias + ffPosterBlur ).rgb * diffuse;
			float bl = ffLum( broad ) * ( pl / max( ffLum( albedo ), 0.001 ) );
			float q = ffCel( saturate( bl ), ffPoster, 0.004 );
			col = max( col * ( 1.0 + ffPosterAmount * ( q - bl ) / max( pl, 0.05 ) ),
				vec3( 0.0 ) );
		}
	}
	col = ffSaturate( col, ffColorSat );
	col += albedo * emissive * ffEmisGain;
	float peak = max( col.r, max( col.g, col.b ) );
	if ( peak > ffKnee ) {
		float room = max( 1.0 - ffKnee, 0.001 );
		float over = peak - ffKnee;
		col *= ( ffKnee + room * over / ( over + room ) ) / peak;
	}
	gl_FragColor = vec4( col, alpha );

#ifdef USE_FOG

	#ifdef FOG_EXP2

		float fogFactor = 1.0 - exp( - fogDensity * fogDensity * vFogDepth * vFogDepth );

	#else

		float fogFactor = smoothstep( fogNear, fogFar, vFogDepth );

	#endif

	gl_FragColor.rgb = mix( gl_FragColor.rgb, fogColor, fogFactor );

#endif

}