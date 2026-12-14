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
#define FF_HAIR 
#define FF_HAIRCAP 
#define FF_HAIRCOL 
#define USE_FOG
#define FOG_EXP2
#define ALPHA_TO_COVERAGE
#define USE_MAP
#define USE_ALPHATEST
#define DOUBLE_SIDED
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



#if 0 > 0

	varying vec4 vSpotLightCoord[ 0 ];

#endif

#if 0 > 0

	uniform sampler2D spotLightMap[ 0 ];

#endif

#ifdef USE_SHADOWMAP

	#if 0 > 0

		#if defined( SHADOWMAP_TYPE_PCF )

			uniform sampler2DShadow directionalShadowMap[ 0 ];

		#else

			uniform sampler2D directionalShadowMap[ 0 ];

		#endif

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

		#if defined( SHADOWMAP_TYPE_PCF )

			uniform sampler2DShadow spotShadowMap[ 0 ];

		#else

			uniform sampler2D spotShadowMap[ 0 ];

		#endif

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

		#if defined( SHADOWMAP_TYPE_PCF )

			uniform samplerCubeShadow pointShadowMap[ 0 ];

		#elif defined( SHADOWMAP_TYPE_BASIC )

			uniform samplerCube pointShadowMap[ 0 ];

		#endif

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

	#if defined( SHADOWMAP_TYPE_PCF )

		// Interleaved Gradient Noise for randomizing sampling patterns
		float interleavedGradientNoise( vec2 position ) {

			return fract( 52.9829189 * fract( dot( position, vec2( 0.06711056, 0.00583715 ) ) ) );

		}

		// Vogel disk sampling for uniform circular distribution
		vec2 vogelDiskSample( int sampleIndex, int samplesCount, float phi ) {

			const float goldenAngle = 2.399963229728653;
			float r = sqrt( ( float( sampleIndex ) + 0.5 ) / float( samplesCount ) );
			float theta = float( sampleIndex ) * goldenAngle + phi;
			return vec2( cos( theta ), sin( theta ) ) * r;

		}

	#endif

	#if defined( SHADOWMAP_TYPE_PCF )

		float getShadow( sampler2DShadow shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {

			float shadow = 1.0;

			shadowCoord.xyz /= shadowCoord.w;
			shadowCoord.z += shadowBias;

			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;

			if ( frustumTest ) {

				// Hardware PCF with LinearFilter gives us 4-tap filtering per sample
				// 5 samples using Vogel disk + IGN = effectively 20 filtered taps with better distribution
				vec2 texelSize = vec2( 1.0 ) / shadowMapSize;
				float radius = shadowRadius * texelSize.x;

				// Use IGN to rotate sampling pattern per pixel
				float phi = interleavedGradientNoise( gl_FragCoord.xy ) * PI2;

				shadow = (
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 0, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 1, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 2, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 3, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 4, 5, phi ) * radius, shadowCoord.z ) )
				) * 0.2;

			}

			return mix( 1.0, shadow, shadowIntensity );

		}

	#elif defined( SHADOWMAP_TYPE_VSM )

		float getShadow( sampler2D shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {

			float shadow = 1.0;

			shadowCoord.xyz /= shadowCoord.w;

			#ifdef USE_REVERSED_DEPTH_BUFFER

				shadowCoord.z -= shadowBias;

			#else

				shadowCoord.z += shadowBias;

			#endif

			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;

			if ( frustumTest ) {

				vec2 distribution = texture2D( shadowMap, shadowCoord.xy ).rg;

				float mean = distribution.x;
				float variance = distribution.y * distribution.y;

				#ifdef USE_REVERSED_DEPTH_BUFFER

					float hard_shadow = step( mean, shadowCoord.z );

				#else

					float hard_shadow = step( shadowCoord.z, mean );

				#endif
				
				// Early return if fully lit
				if ( hard_shadow == 1.0 ) {

					shadow = 1.0;

				} else {

					// Variance must be non-zero to avoid division by zero
					variance = max( variance, 0.0000001 );

					// Distance from mean
					float d = shadowCoord.z - mean;

					// Chebyshev's inequality for upper bound on probability
					float p_max = variance / ( variance + d * d );

					// Reduce light bleeding by remapping [amount, 1] to [0, 1]
					p_max = clamp( ( p_max - 0.3 ) / 0.65, 0.0, 1.0 );

					shadow = max( hard_shadow, p_max );

				}

			}

			return mix( 1.0, shadow, shadowIntensity );

		}

	#else // SHADOWMAP_TYPE_BASIC

		float getShadow( sampler2D shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {

			float shadow = 1.0;

			shadowCoord.xyz /= shadowCoord.w;

			#ifdef USE_REVERSED_DEPTH_BUFFER

				shadowCoord.z -= shadowBias;

			#else

				shadowCoord.z += shadowBias;

			#endif

			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;

			if ( frustumTest ) {

				float depth = texture2D( shadowMap, shadowCoord.xy ).r;

				#ifdef USE_REVERSED_DEPTH_BUFFER

					shadow = step( depth, shadowCoord.z );

				#else

					shadow = step( shadowCoord.z, depth );

				#endif

			}

			return mix( 1.0, shadow, shadowIntensity );

		}

	#endif

	#if 0 > 0

	#if defined( SHADOWMAP_TYPE_PCF )

	float getPointShadow( samplerCubeShadow shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord, float shadowCameraNear, float shadowCameraFar ) {

		float shadow = 1.0;

		// for point lights, the uniform @vShadowCoord is re-purposed to hold
		// the vector from the light to the world-space position of the fragment.
		vec3 lightToPosition = shadowCoord.xyz;

		// Direction from light to fragment
		vec3 bd3D = normalize( lightToPosition );

		// For cube shadow maps, depth is stored as distance along each face's view axis, not radial distance
		// The view-space depth is the maximum component of the direction vector (which face is sampled)
		vec3 absVec = abs( lightToPosition );
		float viewSpaceZ = max( max( absVec.x, absVec.y ), absVec.z );

		if ( viewSpaceZ - shadowCameraFar <= 0.0 && viewSpaceZ - shadowCameraNear >= 0.0 ) {

			// viewZ to perspective depth

			#ifdef USE_REVERSED_DEPTH_BUFFER

				float dp = ( shadowCameraNear * ( shadowCameraFar - viewSpaceZ ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
				dp -= shadowBias;

			#else

				float dp = ( shadowCameraFar * ( viewSpaceZ - shadowCameraNear ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
				dp += shadowBias;

			#endif

			// Hardware PCF with LinearFilter gives us 4-tap filtering per sample
			// Use Vogel disk + IGN sampling for better quality
			float texelSize = shadowRadius / shadowMapSize.x;

			// Build a tangent-space coordinate system for applying offsets
			vec3 absDir = abs( bd3D );
			vec3 tangent = absDir.x > absDir.z ? vec3( 0.0, 1.0, 0.0 ) : vec3( 1.0, 0.0, 0.0 );
			tangent = normalize( cross( bd3D, tangent ) );
			vec3 bitangent = cross( bd3D, tangent );

			// Use IGN to rotate sampling pattern per pixel
			float phi = interleavedGradientNoise( gl_FragCoord.xy ) * PI2;

			vec2 sample0 = vogelDiskSample( 0, 5, phi );
			vec2 sample1 = vogelDiskSample( 1, 5, phi );
			vec2 sample2 = vogelDiskSample( 2, 5, phi );
			vec2 sample3 = vogelDiskSample( 3, 5, phi );
			vec2 sample4 = vogelDiskSample( 4, 5, phi );

			shadow = (
				texture( shadowMap, vec4( bd3D + ( tangent * sample0.x + bitangent * sample0.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample1.x + bitangent * sample1.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample2.x + bitangent * sample2.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample3.x + bitangent * sample3.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample4.x + bitangent * sample4.y ) * texelSize, dp ) )
			) * 0.2;

		}

		return mix( 1.0, shadow, shadowIntensity );

	}

	#elif defined( SHADOWMAP_TYPE_BASIC )

	float getPointShadow( samplerCube shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord, float shadowCameraNear, float shadowCameraFar ) {

		float shadow = 1.0;

		// for point lights, the uniform @vShadowCoord is re-purposed to hold
		// the vector from the light to the world-space position of the fragment.
		vec3 lightToPosition = shadowCoord.xyz;

		// For cube shadow maps, depth is stored as distance along each face's view axis, not radial distance
		// The view-space depth is the maximum component of the direction vector (which face is sampled)
		vec3 absVec = abs( lightToPosition );
		float viewSpaceZ = max( max( absVec.x, absVec.y ), absVec.z );

		if ( viewSpaceZ - shadowCameraFar <= 0.0 && viewSpaceZ - shadowCameraNear >= 0.0 ) {

			// viewZ to perspective depth

			float dp = ( shadowCameraFar * ( viewSpaceZ - shadowCameraNear ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
			dp += shadowBias;

			// Direction from light to fragment
			vec3 bd3D = normalize( lightToPosition );

			float depth = textureCube( shadowMap, bd3D ).r;

			#ifdef USE_REVERSED_DEPTH_BUFFER

				depth = 1.0 - depth;

			#endif

			shadow = step( dp, depth );

		}

		return mix( 1.0, shadow, shadowIntensity );

	}

	#endif

	#endif

#endif


float getShadowMask() {

	float shadow = 1.0;

	#ifdef USE_SHADOWMAP

	#if 0 > 0

	DirectionalLightShadow directionalLight;

	

	#endif

	#if 0 > 0

	SpotLightShadow spotLight;

	

	#endif

	#if 0 > 0 && ( defined( SHADOWMAP_TYPE_PCF ) || defined( SHADOWMAP_TYPE_BASIC ) )

	PointLightShadow pointLight;

	

	#endif

	/*
	#if 0 > 0

		// TODO (abelnation): update shadow for Area light

	#endif
	*/

	#endif

	return shadow;

}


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
#ifdef FF_HAIRCAP
	uniform float ffHatOn;
	uniform sampler2D ffHatRad;
	uniform vec4 ffHatAxis;
	uniform float ffHatReach;
	uniform float ffHatDark;
	uniform float ffHatTint;
	uniform float ffHatSat;
	uniform float ffHatRootY;
	uniform vec4 ffHatPressB;
	varying vec3 vFfHatPos;
	varying float vFfHatRoot;
	varying float vFfHatIsle;
	float ffHatCut( vec3 p ) {
		if ( ffHatOn < 0.5 ) return -1.0;
		vec3 q; float v;
		if ( p.y > ffHatAxis.y ) {
			q = vec3( p.x, p.y - ffHatAxis.y, p.z );
			v = 0.75 + asin( clamp( q.y / max( length( q ), 1e-6 ), -1.0, 1.0 ) ) * 0.15915494;
		} else if ( p.y < ffHatAxis.x ) {
			q = vec3( p.x, p.y - ffHatAxis.x, p.z );
			v = 0.25 + asin( clamp( q.y / max( length( q ), 1e-6 ), -1.0, 1.0 ) ) * 0.15915494;
		} else {
			q = vec3( p.x, 0.0, p.z );
			v = 0.25 + ( p.y - ffHatAxis.x ) / max( ffHatAxis.y - ffHatAxis.x, 1e-6 ) * 0.5;
		}
		float r = length( q );
		float u = atan( q.z, q.x ) * 0.15915494 + 0.5;
		vec4 t = texture2D( ffHatRad, vec2( u, v ) );
		float R = ( t.r * 65280.0 + t.g * 255.0 ) / 65535.0 * ffHatAxis.z;
		float sd = r - R + ffHatAxis.w;
		if ( p.y < ffHatAxis.x && r > R + ffHatReach ) sd = R + ffHatReach - r;
		float sp = ( t.b - 0.5 ) * 0.05 * r;
		float s = t.b < 0.5 ? sp : min( sd, sp );
		if ( ffHatPressB.z > 0.5 ) {
			float ar = texture2D( ffHatRad, vec2( ( floor( u * 256.0 ) + 0.5 ) / 256.0, 0.5 ) ).a;
			if ( ar >= 0.002 ) {
				float rimY = ffHatAxis.x + ( ar * 255.0 - 1.0 ) / 254.0 * max( ffHatAxis.y - ffHatAxis.x, 1e-6 );
				s = min( s, p.y - rimY + ffHatPressB.w );
			}
		}
		return s;
	}
#endif
uniform float ffFadeOut;
float ffFadeCell( vec2 p ) {
	return fract( p.x * 0.5 + p.y * p.y * 0.75 );
}
float ffFadeRank( vec2 frag ) {
	vec2 a = mod( floor( frag ), 4.0 );
	return ffFadeCell( a ) + ffFadeCell( floor( a * 0.5 ) ) * 0.25 + 0.03125;
}
#ifdef FF_TINTGREY
	uniform float ffTintLift;
#endif
uniform vec3 diffuse;
uniform float ffOpacity;
uniform float ffAlphaTest;
uniform float ffHit;
uniform vec3 ffHitColor;
uniform float ffEdgeSoft;
uniform float ffMipBias;
uniform float ffGain;
uniform float ffSharpen;
uniform float ffSharpenBlur;
uniform vec3 ffShadowColor;
uniform vec3 ffDeepColor;
uniform float ffShadowSat;
uniform float ffAmbient;
uniform float ffShadeMid;
uniform float ffShadeLow;
uniform float ffShadeHigh;
uniform float ffShadeDeep;
uniform float ffShadeSoft;
uniform float ffShadeAA;
uniform vec3 ffBounceColor;
uniform float ffBounceIntensity;
uniform float ffHighlight;
uniform float ffHighlightThreshold;
uniform float ffSkyOcc;
uniform vec3 ffSpecColor;
uniform float ffSpecPower;
uniform float ffSpecThreshold;
uniform float ffSpecSoft;
uniform float ffSpecIntensity;
uniform vec3 ffRimColor;
uniform float ffRimPower;
uniform float ffRimThreshold;
uniform float ffRimSoft;
uniform float ffRimIntensity;
uniform float ffRimTint;
uniform float ffRimShadeMin;
uniform float ffRimDirBias;
uniform float ffRimWrap;
uniform float ffRimOwn;
uniform float ffRimOff;
uniform float ffRimGlowOK;
uniform float ffRimGraze;
uniform float ffRimTwoTone;
uniform float ffRimShimmer;
uniform float ffRimShimFreq;
uniform float ffRimShimRate;
uniform float ffRimGlowAmt;
uniform vec3 ffRimDir;
uniform float ffRimDirOn;
uniform float ffRimEnv;
uniform float ffRimEnvSky;
uniform float ffRimEnvLamp;
uniform float ffRimEnvGain;
uniform float ffRimEnvPale;
uniform float ffRimOpacity;
uniform float ffRimShadeDim;
uniform float ffRimMinPx;
uniform float ffRimGreenBias;
uniform float ffRimGreenThr;
uniform float ffRimOwnTint;
uniform float ffRimOwnLift;
uniform float ffRimOwnFloor;
uniform float ffRimOwnPush;
uniform float ffRimOwnBright;
uniform float ffRimOwnWash;
uniform vec3 ffMatcapColor;
uniform float ffMatcapIntensity;
uniform float ffMatcapTight;
uniform float ffMatcapBroad;
uniform float ffMatcapShade;
uniform vec3 ffCreaseColor;
uniform float ffCreaseIntensity;
uniform float ffCreaseNormalT;
uniform float ffCreaseDepthT;
uniform float ffCreaseRef;
#ifdef FF_HAIR
	uniform vec3 ffHairColor;
	uniform float ffHairShift1;
	uniform float ffHairShift2;
	uniform float ffHairPower1;
	uniform float ffHairPower2;
	uniform float ffHairThreshold1;
	uniform float ffHairThreshold2;
	uniform float ffHairSoft;
	uniform float ffHairIntensity1;
	uniform float ffHairIntensity2;
	uniform float ffHairShiftScale;
	uniform float ffHairBlur;
	uniform float ffHairFresnel;
	uniform float ffHairFresnelPower;
	uniform float ffHairMask;
	uniform float ffHairMaskLow;
	uniform float ffHairMaskHigh;
	uniform float ffHairTint;
	uniform float ffHairStrand;
	uniform float ffHairStrandFreq;
	uniform float ffHairStrandCurve;
	uniform float ffHairCurveRef;
	uniform float ffHairShade;
	uniform float ffHairSelf;
	uniform float ffHairPaleLow;
	uniform float ffHairPaleHigh;
	uniform float ffHairPaleGain;
	uniform vec3 ffHairDipColor;
	uniform vec3 ffHairRoot;
	uniform float ffHairRootMin;
	uniform float ffHairRootMax;
	uniform vec2 ffHairRootFront;
	uniform vec3 ffHairRootTone;
	varying vec3 vFfHairAxis;
	varying float vFfHairS;
	varying float vFfHairFront;
#endif
uniform vec3 ffEnv;
uniform float ffEnvRamp;
uniform float ffEnvMul;
uniform vec3 ffSkyTint;
uniform vec3 ffEnvTint;
uniform float ffShadowEnv;
uniform float ffSelfShadow;
uniform float ffSelfShadowSoft;
uniform float ffBrightness;
uniform float ffLampLight;
uniform float ffLampSteps;
uniform float ffLampSoft;
uniform float ffLampReach;
uniform float ffLampWarm;
uniform float ffColorSat;
uniform float ffKnee;
uniform float ffLightResponse;
uniform float ffRefLight;
uniform float ffFill;
uniform float ffToonOff;
uniform float ffToonTime;
uniform float ffRimLightOff;
#ifdef FF_EYES
	uniform vec4 ffEyeIris0;
	uniform vec4 ffEyeIris1;
	uniform vec4 ffEyeSock0;
	uniform vec4 ffEyeSock1;
	uniform sampler2D ffEyeShape;
	uniform vec3 ffEyeSclera;
	uniform vec3 ffEyeLidColor;
	uniform vec2 ffEyeGaze;
	uniform vec2 ffEyeBlink;
	uniform float ffEyeLidSoft;
	uniform float ffEyeLash;
	uniform float ffEyeIsIris;
	uniform vec3 ffEyeColor2;
	uniform vec2 ffEyeDepth;
	uniform vec2 ffEyeRoom;
	uniform float ffEyePupil;
	uniform vec2 ffEyeAO;
	uniform vec2 ffEyeWet;
#ifdef FF_EYE_GLOW
	uniform sampler2D ffEyeGlowMap;
	uniform vec3 ffEyeGlowColor;
	uniform float ffEyeGlow;
	uniform float ffEyeGlint;
	uniform float ffEyeGlowTint;
#endif
	float ffIrisMask( vec2 uv, vec4 e, float scale ) {
		vec2 d = ( uv - e.xy ) / max( e.zw * scale, vec2( 1e-5 ) );
		return 1.0 - smoothstep( 0.84, 1.0, length( d ) );
	}
	vec2 ffIrisWarp( vec2 uv, vec4 e, float scale ) {
		return e.xy + ( uv - e.xy ) / max( scale, 1e-5 );
	}
	vec4 ffEyeSpan( vec2 uv, vec4 s, float flip, out float lashV, out vec2 closeV ) {
		float t = ( uv.x - s.x ) / max( s.z - s.x, 1e-5 );
		t = clamp( mix( t, 1.0 - t, flip ), 0.0, 1.0 );
		vec4 p = texture2D( ffEyeShape, vec2( t, 0.25 ) );
		float topV = mix( s.y, s.w, p.r ), botV = mix( s.y, s.w, p.g );
		lashV = p.a * ( s.w - s.y );
		closeV = mix( vec2( s.y ), vec2( s.w ), texture2D( ffEyeShape, vec2( t, 0.75 ) ).rg );
		float open = p.b * step( s.x, uv.x ) * step( uv.x, s.z );
		return vec4( topV, botV, open,
			open * step( botV, uv.y ) * step( uv.y, topV ) );
	}
#endif
varying vec2 vFfUv;
varying vec3 vFfNormal;
varying vec3 vFfShadeNormal;
varying vec3 vFfView;
#ifdef FF_EYES
	varying vec3 vFfHeadX;
	varying vec3 vFfHeadY;
#endif
uniform float ffShatter;
varying vec2 vFfShatter;
varying vec3 vFfShatterCol;
#ifdef FF_REFLECT
	uniform vec4 ffReflCfg;
	uniform vec4 ffReflTone;
	uniform vec2 ffReflFres;
	uniform float ffReflEnv;
	uniform vec2 ffReflBeat;
	uniform float ffReflAmt;
	uniform float ffReflSpeed;
	uniform float ffReflBias;
	uniform float ffReflSweep;
	uniform float ffReflBreath;
	uniform float ffReflTint;
	uniform float ffReflGlow;
	uniform float ffReflShade;
	uniform float ffReflOff;
	float ffReflPat( vec3 c ) {
		float v = max( c.r, max( c.g, c.b ) );
		v = clamp( ( v - ffReflTone.x ) / max( ffReflTone.y, 1e-4 ), 0.0, 1.0 );
		return clamp( pow( v, ffReflCfg.y ) * ffReflTone.z, 0.0, 1.0 );
	}
#endif
float ffLum( vec3 c ) { return dot( c, vec3( 0.2126, 0.7152, 0.0722 ) ); }
vec3 ffSaturate( vec3 c, float amount ) {
	return max( mix( vec3( ffLum( c ) ), c, amount ), vec3( 0.0 ) );
}
#ifdef FF_INFUSE
varying vec3 vFfInfPos;
uniform vec3 ffInfDeep;
uniform vec3 ffInfBody;
uniform vec3 ffInfEdge;
uniform vec3 ffInfLow;
uniform vec3 ffInfHigh;
uniform vec3 ffInfRim;
uniform vec3 ffInfIris;
uniform vec3 ffInfHeart;
uniform vec4 ffInfEyeA;
uniform vec4 ffInfEyeB;
float ffInfEyeDist( vec2 uv, vec4 e ) {
	return e.z > 0.0 ? length( ( uv - e.xy ) / e.zw ) : 9.0;
}
uniform vec3 ffInfVein;
uniform float ffInfFlow;
uniform float ffInfTime;
float ffInfHash( vec3 p ) {
	p = fract( p * 0.3183099 + vec3( 0.1, 0.2, 0.3 ) );
	p *= 17.0;
	return fract( p.x * p.y * p.z * ( p.x + p.y + p.z ) );
}
float ffInfNoise( vec3 x ) {
	vec3 i = floor( x ), f = fract( x );
	f = f * f * ( 3.0 - 2.0 * f );
	return mix( mix( mix( ffInfHash( i ), ffInfHash( i + vec3( 1, 0, 0 ) ), f.x ),
			mix( ffInfHash( i + vec3( 0, 1, 0 ) ), ffInfHash( i + vec3( 1, 1, 0 ) ), f.x ), f.y ),
		mix( mix( ffInfHash( i + vec3( 0, 0, 1 ) ), ffInfHash( i + vec3( 1, 0, 1 ) ), f.x ),
			mix( ffInfHash( i + vec3( 0, 1, 1 ) ), ffInfHash( i + vec3( 1, 1, 1 ) ), f.x ), f.y ), f.z );
}
vec2 ffInfLine( float n, float w ) {
	float d = abs( n - 0.5 ), aa = max( fwidth( n ), 1e-4 );
	float thin = min( w / aa, 1.0 );
	float edge = max( w, aa );
	float core = ( 1.0 - smoothstep( edge - aa * 0.5, edge + aa * 0.5, d ) ) * thin;
	float halo = 1.0 - smoothstep( w, w * 4.0 + aa, d );
	return vec2( core, halo * halo * thin );
}
#endif
float ffCel( float v, float steps, float soft ) {
	if ( steps <= 0.0 ) return v;
	float sc = v * steps;
	float aa = min( max( fwidth( sc ) * ffShadeAA, soft ), 0.5 );
	float idx = floor( sc );
	return ( idx + smoothstep( 0.5 - aa, 0.5 + aa, sc - idx ) ) / steps;
}
void main() {
	if ( ffFadeOut > 0.0 && ffFadeRank( gl_FragCoord.xy ) < ffFadeOut ) discard;
	vec2 ffUv = vFfUv;
	#ifdef FF_EYES
		float ffEyeSclA = 0.0, ffEyeCut = 0.0, ffEyeLid = 0.0, ffEyeSpark = 0.0;
		float ffEyeShade = 0.0, ffEyeWetLine = 0.0, ffEyeSide = 0.0;
		vec2 ffEyeMoved = vFfUv;
		vec3 ffEyeT = vec3( 0.0 ), ffEyeB = vec3( 0.0 );
		{
			float lash0, lash1;
			vec2 close0, close1;
			vec4 sp0 = ffEyeSpan( vFfUv, ffEyeSock0, 0.0, lash0, close0 );
			vec4 sp1 = ffEyeSpan( vFfUv, ffEyeSock1, 1.0, lash1, close1 );
			float inSock = max( sp0.w, sp1.w );
			ffEyeSide = step( sp0.z, sp1.z ) * step( 0.001, sp1.z );
			vec3 dPx = dFdx( -vFfView ), dPy = dFdy( -vFfView );
			vec2 dUx = dFdx( vFfUv ), dUy = dFdy( vFfUv );
			float det = dUx.x * dUy.y - dUy.x * dUx.y;
			vec2 par = vec2( 0.0 );
			if ( abs( det ) > 1e-12 ) {
				vec3 T = normalize( (  dUy.y * dPx - dUx.y * dPy ) / det );
				vec3 B = normalize( ( -dUy.x * dPx + dUx.x * dPy ) / det );
				vec3 Ve = normalize( vFfView );
				ffEyeT = T; ffEyeB = B;
				vec2 off = vec2( dot( Ve, vFfHeadX ) * sign( dot( T, vFfHeadX ) ),
					dot( Ve, vFfHeadY ) * sign( dot( B, vFfHeadY ) ) );
				par = off * ffEyeDepth * ffEyeIris0.zw;
			}
			vec2 shift = clamp( ffEyeGaze + par, -ffEyeRoom, ffEyeRoom );
			vec2 moved = vFfUv - shift;
			ffEyeMoved = moved;
			float pupil = max( ffEyePupil, 0.05 );
			float m0 = ffIrisMask( moved, ffEyeIris0, pupil );
			float m1 = ffIrisMask( moved, ffEyeIris1, pupil );
			float irisNow = max( m0, m1 ) * inSock;
			float irisOld = max( ffIrisMask( vFfUv, ffEyeIris0, 1.0 ),
				ffIrisMask( vFfUv, ffEyeIris1, 1.0 ) ) * inSock;
			vec2 warped = m0 >= m1 ? ffIrisWarp( moved, ffEyeIris0, pupil )
				: ffIrisWarp( moved, ffEyeIris1, pupil );
			ffUv = mix( vFfUv, warped, irisNow );
			float vacated = clamp( irisOld - irisNow, 0.0, 1.0 );
			ffEyeSclA = vacated * ( 1.0 - ffEyeIsIris );
			float top0 = sp0.x + mix( ffEyeLash, max( lash0, ffEyeLash ), smoothstep( 0.16, 0.6, ffEyeBlink.x ) );
			float top1 = sp1.x + mix( ffEyeLash, max( lash1, ffEyeLash ), smoothstep( 0.16, 0.6, ffEyeBlink.y ) );
			float lid0 = mix( top0, close0.x, ffEyeBlink.x );
			float lid1 = mix( top1, close1.x, ffEyeBlink.y );
			float cutLo0 = min( lid0, mix( top0, mix( close0.y, sp0.y, ffEyeIsIris ), ffEyeBlink.x ) );
			float cutLo1 = min( lid1, mix( top1, mix( close1.y, sp1.y, ffEyeIsIris ), ffEyeBlink.y ) );
			float shut0 = step( 0.004, ffEyeBlink.x );
			float shut1 = step( 0.004, ffEyeBlink.y );
			ffEyeCut = clamp(
				sp0.z * step( cutLo0, vFfUv.y ) * step( vFfUv.y, top0 ) * shut0
				+ sp1.z * step( cutLo1, vFfUv.y ) * step( vFfUv.y, top1 ) * shut1
				+ vacated * ffEyeIsIris, 0.0, 1.0 );
			float lidSoft = max( ffEyeLidSoft, 1e-5 );
			ffEyeLid = clamp(
				sp0.z * ( 1.0 - smoothstep( lidSoft * 0.5, lidSoft, abs( vFfUv.y - lid0 ) ) )
					* smoothstep( 0.02, 0.16, ffEyeBlink.x )
				+ sp1.z * ( 1.0 - smoothstep( lidSoft * 0.5, lidSoft, abs( vFfUv.y - lid1 ) ) )
					* smoothstep( 0.02, 0.16, ffEyeBlink.y ),
				0.0, 1.0 ) * ( 1.0 - ffEyeIsIris );
			float shTop0 = mix( sp0.x, sp0.y, ffEyeBlink.x );
			float shTop1 = mix( sp1.x, sp1.y, ffEyeBlink.y );
			float aoW = max( ffEyeAO.y, 1e-5 );
			ffEyeShade = ffEyeAO.x * clamp(
				sp0.w * ( 1.0 - smoothstep( 0.0, aoW, shTop0 - vFfUv.y ) )
				+ sp1.w * ( 1.0 - smoothstep( 0.0, aoW, shTop1 - vFfUv.y ) ),
				0.0, 1.0 ) * ( 1.0 - ffEyeCut );
			float wetW = max( ffEyeWet.y, 1e-5 );
			ffEyeWetLine = ffEyeWet.x * clamp(
				sp0.w * ( 1.0 - smoothstep( 0.0, wetW, vFfUv.y - sp0.y ) )
					* ( 1.0 - ffEyeBlink.x )
				+ sp1.w * ( 1.0 - smoothstep( 0.0, wetW, vFfUv.y - sp1.y ) )
					* ( 1.0 - ffEyeBlink.y ),
				0.0, 1.0 ) * ( 1.0 - ffEyeCut ) * ( 1.0 - ffEyeIsIris );
			#ifdef FF_EYE_GLOW
				ffEyeSpark = ffEyeGlow * ( 1.0 - ffEyeCut ) * ( 1.0 - ffEyeIsIris )
					* ( 1.0 - mix( ffEyeBlink.x, ffEyeBlink.y, ffEyeSide ) );
			#endif
		}
	#endif
#ifdef FF_HAIRCAP
	float ffHs = ffHatCut( vFfHatPos );
	float ffHw = max( fwidth( ffHs ), 1e-6 );
	float ffHband = vFfHatRoot >= ffHatRootY ? 1.0 : 0.0;
	if ( ffHatOn > 0.5 && vFfHatIsle > 0.5 ) discard;
	if ( ffHs > 0.0 && ffHband > 0.5 ) discard;
#endif
	vec4 texel = texture2D( ffMap, ffUv, ffMipBias );
	float alpha = texel.a * ffOpacity;
	vec3 rawRgb = texel.rgb;
	if ( ffSharpen > 0.0 ) {
		vec3 soft = texture2D( ffMap, ffUv, ffMipBias + ffSharpenBlur ).rgb;
		texel.rgb = max( texel.rgb + ( texel.rgb - soft ) * ffSharpen, vec3( 0.0 ) );
	}
	#ifdef FF_EYES
		texel.rgb = mix( texel.rgb, ffEyeSclera, ffEyeSclA );
		texel.rgb *= 1.0 - ffEyeShade;
		alpha *= 1.0 - ffEyeCut;
		texel.rgb = mix( texel.rgb, ffEyeLidColor, ffEyeLid );
		alpha = max( alpha, ffEyeLid );
	#endif
	#ifdef ALPHA_TO_COVERAGE
		if ( ffAlphaTest > 0.0 ) {
			alpha = smoothstep( ffAlphaTest - fwidth( alpha ) * ffEdgeSoft,
				ffAlphaTest + fwidth( alpha ) * ffEdgeSoft, alpha );
			if ( alpha <= 0.0 ) discard;
		}
	#else
		if ( alpha < ffAlphaTest ) discard;
	#endif
	#ifdef FF_TINTGREY
		texel.rgb = vec3( clamp( ffLum( texel.rgb ) * ffTintLift, 0.0, 1.0 ) );
	#endif
	alpha *= vFfShatter.x;
	vec3 albedo = texel.rgb * diffuse;
	#ifdef FF_HAIR
		float ffHairTy = clamp( ( vFfHairS - ffHairRootMin ) / max( ffHairRootMax - ffHairRootMin, 1e-4 ), 0.0, 1.0 );
		float ffHairTz = clamp( ( vFfHairFront - ffHairRootFront.x ) / max( ffHairRootFront.y - ffHairRootFront.x, 1e-4 ), 0.0, 1.0 );
		float ffHairT = mix( ffHairTy, ffHairTz, 0.280 );
		float ffRootF = 1.0 - smoothstep( 0.28, 0.62, ffHairT );
		ffRootF = mix( ffRootF, 1.0 - smoothstep( ffHairRootTone.x, ffHairRootTone.y, ffLum( rawRgb ) ), ffHairRootTone.z );
		albedo = texel.rgb * mix( diffuse, ffHairRoot, ffRootF );
	#endif
	#ifdef FF_EYES
		if ( ffEyeIsIris > 0.5 ) albedo = texel.rgb * mix( diffuse, ffEyeColor2, ffEyeSide );
	#endif
	#ifdef FF_INFUSE
		float infL = sqrt( saturate( ffLum( texel.rgb ) ) );
		#ifdef FF_INFUSE_SOLID
			alpha = ffOpacity;
			float infSick = 0.0;
		#else
			float infSick = smoothstep( 0.08, 0.24, texel.g - max( texel.r, texel.b * 1.05 ) );
		#endif
		float infRed = smoothstep( 0.36, 0.50, texel.r - max( texel.g, texel.b ) ) * smoothstep( 0.45, 0.62, texel.r );
		float infD = min( ffInfEyeDist( ffUv, ffInfEyeA ), ffInfEyeDist( ffUv, ffInfEyeB ) );
		float infIris = max( 1.0 - smoothstep( 0.85, 1.02, infD ), infRed );
		float infHeart = max( 1.0 - smoothstep( 0.20, 0.55, infD ), infRed * smoothstep( 0.80, 0.98, texel.r ) * 0.7 );
		float infSocket = 1.0 - smoothstep( 1.45, 1.95, infD );
		float infSpill = 1.0 - smoothstep( 1.0, 1.6, infD );
		infSick *= 1.0 - infSocket;
		albedo = mix( ffInfDeep, ffInfBody, smoothstep( 0.12, 0.62, infL ) );
		albedo = mix( albedo, ffInfEdge, smoothstep( 0.60, 0.88, infL ) );
		albedo = mix( albedo, ffInfDeep, infSick );
	#endif
	vec3 N = normalize( vFfNormal );
	vec3 NS = normalize( vFfShadeNormal );
	#ifdef DOUBLE_SIDED
		if ( ! gl_FrontFacing ) { N = -N; NS = -NS; }
	#endif
	vec3 V = normalize( vFfView );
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
			amb += getHemisphereLightIrradiance( hemisphereLights[ i ], NS );
	#endif
	float ambLum = ffLum( amb );
	float selfMask = 1.0;
	#ifdef USE_SHADOWMAP
		selfMask = getShadowMask();
		selfMask = smoothstep( 0.5 - ffSelfShadowSoft, 0.5 + ffSelfShadowSoft, selfMask );
	#endif
	float selfLvl = mix( ffSelfShadow, 1.0, selfMask );
	if ( ffToonOff > 0.5 ) {
		vec3 flat_ = amb;
		#if 1 > 0
			for ( int i = 0; i < 1; i ++ )
				flat_ += directionalLights[ i ].color *
					saturate( dot( N, directionalLights[ i ].direction ) );
		#endif
		vec3 flatCol = albedo * flat_ * RECIPROCAL_PI * ffEnv * selfLvl;
		#ifdef FF_INFUSE
		{
			vec3 col = flatCol;
	#ifdef FF_INFUSE
	{
		float t = ffInfTime * ffInfFlow;
		vec3 q = vFfInfPos * ffInfVein.x;
		vec3 bend = vec3( ffInfNoise( q * 0.7 ), ffInfNoise( q * 0.7 + 19.1 ), ffInfNoise( q * 0.7 + 47.3 ) ) - 0.5;
		vec3 w = q + bend * 1.7;
		vec2 trunk = ffInfLine( ffInfNoise( w ), ffInfVein.y );
		vec2 twig = ffInfLine( ffInfNoise( w * 2.6 + 7.7 ), ffInfVein.y * 0.6 );
		float region = ffInfNoise( q * 0.45 + 3.3 );
		float open = smoothstep( 0.20, 0.40, region );
		float twigs = smoothstep( 0.45, 0.65, region ) * 0.6;
		float run = 0.5 + 0.5 * sin( ( w.x + w.y + w.z ) * 2.2 - t * 4.0 );
		run = run * run * run * run;
		float beat = 0.85 + 0.15 * sin( t * 2.4 );
		float core = max( trunk.x * open, twig.x * twigs );
		float halo = max( trunk.y * open, twig.y * twigs );
		vec3 glow = ffInfLow * ( halo * ( 0.25 + 0.55 * run ) );
		glow += mix( ffInfLow, ffInfHigh, 0.2 + 0.8 * run ) * ( core * ( 0.85 + 0.9 * run ) );
		float boil = ffInfNoise( q * 1.8 + bend + vec3( t * 0.5, -t * 0.8, t * 0.3 ) );
		vec2 seam = ffInfLine( boil, 0.05 );
		vec3 molten = ffInfLow * ( 0.10 + 0.55 * seam.y );
		molten = mix( molten, mix( ffInfLow, ffInfHigh, 0.35 + 0.65 * run ), seam.x );
		glow = mix( glow, molten, infSick );
		glow *= 1.0 - max( infSocket, infIris );
		col = col * ( 1.0 - saturate( core ) * 0.8 ) * ( 1.0 - infSocket * 0.65 ) + glow * ffInfVein.z * beat;
		float f = 1.0 - saturate( abs( dot( NS, V ) ) );
		float aa = max( fwidth( f ), 0.01 );
		float upper = 0.45 + 0.55 * saturate( inverseTransformDirection( NS, viewMatrix ).y * 0.5 + 0.5 );
		float edgeWide = smoothstep( 0.55, 1.0, f ) * 0.16;
		float edgeBand = smoothstep( 0.84 - aa, 0.84 + aa, f ) * 0.5;
		col += ffInfRim * ( edgeWide + edgeBand ) * upper * ( 1.0 - infSocket );
		col += ffInfIris * infSpill * ( 1.0 - infIris ) * 0.70;
		col = mix( col, mix( ffInfIris, ffInfHeart, infHeart ) * ( 0.95 + 0.15 * beat ), infIris );
	}
	#endif
			flatCol = col;
		}
		#endif
		flatCol = mix( flatCol, ffHitColor, ffHit );
#ifdef FF_HAIRCAP
	{
		float ffHe = ( 1.0 - smoothstep( ffHw * 2.2, ffHw * 3.2, -ffHs ) ) * ffHband;
		vec3 ffHb = flatCol;
		float ffHl = dot( ffHb, vec3( 0.2126, 0.7152, 0.0722 ) );
		ffHb = max( mix( vec3( ffHl ), ffHb, ffHatSat ), vec3( 0.0 ) ) * ffHatTint * ffHatDark;
		flatCol = mix( flatCol, ffHb, ffHe );
	}
#endif
		gl_FragColor = vec4( flatCol, alpha );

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
	vec3 shadeTint = mix( ambTint, ffSkyTint, ffShadowEnv );
	float envLum = ( ambLum * 0.35 + keyLum * 0.65 ) / max( ffRefLight, 0.001 );
	float lightScale = mix( 1.0, clamp( envLum, 0.3, 1.7 ), ffLightResponse );
	float envLvl = max( ffEnv.r, max( ffEnv.g, ffEnv.b ) );
	float hl = ( dot( NS, keyDir ) * 0.5 + 0.5 ) * mix( ffEnvRamp, 1.0, envLvl ) * selfLvl;
	float bandSoft = max( ffShadeSoft, fwidth( hl ) * ffShadeAA );
	float s0 = smoothstep( ffShadeDeep - bandSoft, ffShadeDeep + bandSoft, hl );
	float s1 = smoothstep( ffShadeLow - bandSoft, ffShadeLow + bandSoft, hl );
	float s2 = smoothstep( ffShadeHigh - bandSoft, ffShadeHigh + bandSoft, hl );
	vec3 lit = albedo * keyTint;
	vec3 dark = albedo * ffShadowColor * mix( vec3( 1.0 ), shadeTint, 0.45 );
	dark += albedo * shadeTint * ffAmbient;
	dark = ffSaturate( dark, ffShadowSat );
	vec3 mid = mix( dark, lit, ffShadeMid );
	vec3 deep = ffSaturate( dark * ffDeepColor, mix( 1.0, ffShadowSat, 0.4 ) );
	vec3 col = mix( deep, mix( mix( dark, mid, s1 ), lit, s2 ), s0 );
	col += albedo * ffBounceColor * ( ffBounceIntensity * s1 * ( 1.0 - s2 ) );
	float s3 = smoothstep( ffHighlightThreshold - bandSoft, ffHighlightThreshold + bandSoft, hl );
	col += lit * ( ffHighlight * s3 );
	vec3 worldN = inverseTransformDirection( NS, viewMatrix );
	col *= mix( 1.0 - ffSkyOcc, 1.0, saturate( worldN.y * 0.5 + 0.5 ) );
	col += albedo * ( fillCol / max( ffRefLight, 0.001 ) ) * ffFill;
	if ( ffSpecIntensity > 0.0 ) {
		vec3 H = normalize( keyDir + V );
		float sp = pow( max( dot( N, H ), 0.0 ), ffSpecPower );
		sp = smoothstep( ffSpecThreshold - ffSpecSoft, ffSpecThreshold + ffSpecSoft, sp );
		float specMask = mix( 1.0, saturate( ffLum( albedo ) * 1.4 ), 0.6 );
		col += keyTint * ffSpecColor * ( sp * ffSpecIntensity * specMask * s2 );
	}
	float lampBand = 0.0;
	vec3 lampHue = vec3( 1.0 );
	#if 4 > 0
	if ( ffLampLight > 0.0 || ffRimEnv * ffRimEnvLamp > 0.0 ) {
		vec3 posView = -vFfView;
		for ( int i = 0; i < 4; i ++ ) {
			vec3 lv = pointLights[ i ].position - posView;
			float dist = max( length( lv ), 0.001 );
			float att = getDistanceAttenuation( dist, pointLights[ i ].distance, pointLights[ i ].decay );
			vec3 lc = pointLights[ i ].color;
			float lum = ffLum( lc );
			float reach = saturate( att * lum * ffLampReach );
			float wrap = saturate( dot( NS, lv / dist ) * 0.6 + 0.4 );
			float b = ffCel( reach * wrap, ffLampSteps, ffLampSoft );
			if ( b > lampBand ) { lampBand = b; lampHue = lum > 0.0001 ? lc / lum : vec3( 1.0 ); }
		}
	}
	#endif
	vec3 rimKey = normalize( mix( keyDir,
		( viewMatrix * vec4( ffRimDir, 0.0 ) ).xyz, ffRimDirOn ) );
	float fres = pow( saturate( 1.0 - dot( N, V ) ), ffRimPower );
	float rimFw = max( fwidth( fres ), 1e-5 );
	float rimSurf = mix( ffLum( albedo ), max( albedo.r, max( albedo.g, albedo.b ) ), 0.60 );
	float rimBright = ffRimOwnBright * ffRimOwn * smoothstep( 0.30, 0.90, rimSurf );
	float rimThrBase = max( ffRimThreshold - rimBright * 0.12, 0.06 );
	float rimThr = rimThrBase;
	if ( ffRimMinPx > 0.0 )
		rimThr = min( rimThr, max( 1.0 - ffRimMinPx * rimFw, 0.06 ) );
	float rimSoftPx = ffRimSoft * ( 1.0 - rimThr ) / max( 1.0 - ffRimThreshold, 0.001 );
	rimSoftPx *= 1.0 + rimBright * 0.5;
	float rim = smoothstep( rimThr, rimThr + rimSoftPx, fres );
	float rimSmall = ffRimMinPx > 0.0 ? saturate( ( rimThrBase - rimThr ) / max( rimThrBase - 0.06, 0.001 ) ) : 0.0;
	vec3 rimAxis = N - V * dot( N, V );
	float axisLen = length( rimAxis );
	float rimSide = axisLen > 0.001 ? saturate( dot( rimAxis / axisLen, rimKey ) * 0.5 + 0.5 ) : 1.0;
	rim *= mix( 1.0, rimSide, ffRimDirBias * ( 1.0 - rimSmall ) );
	float rimLit = mix( s2, saturate( dot( NS, rimKey ) * 0.5 + 0.5 ), ffRimDirOn );
	rim *= mix( ffRimShadeMin, 1.0, saturate( rimLit + ffRimWrap ) );
	rim *= mix( 1.0, rimSide * rimSide, ffRimGraze * ( 1.0 - rimSmall ) );
	float rimShim = sin( vFfNormal.y * ffRimShimFreq - ffToonTime * ffRimShimRate * 6.2831853 );
	rim *= 1.0 + ffRimShimmer * rimShim;
	float rimDim = mix( 1.0, envLvl * selfLvl, ffRimShadeDim );
	rim *= rimDim;
	rim = max( rim, 0.0 );
	float aMax = max( albedo.r, max( albedo.g, albedo.b ) );
	vec3 rimOwnC = saturate( albedo / max( aMax, 0.001 ) );
	rimOwnC = mix( vec3( 1.0 ), rimOwnC, step( 0.004, aMax ) );
	vec3 rimC = mix( ffRimColor, rimOwnC, ffRimOwn );
	float rimT = mix( ffRimTint, ffRimOwnTint, ffRimOwn );
	vec3 upView = normalize( vec3( viewMatrix[ 0 ].y, viewMatrix[ 1 ].y, viewMatrix[ 2 ].y ) );
	float rimUp = saturate( dot( N, upView ) * 0.5 + 0.5 );
	vec3 rimEnvC = mix( ffEnvTint, ffSkyTint, rimUp * ffRimEnvSky );
	rimEnvC = mix( rimEnvC, lampHue, saturate( lampBand ) * ffRimEnvLamp );
	rimEnvC = saturate( mix( vec3( 1.0 ), rimEnvC, ffRimEnvGain ) );
	rimEnvC = mix( rimEnvC, vec3( 1.0 ), ffRimEnvPale );
	vec3 rimUnder = rimC * rimEnvC;
	float rimUMax = max( rimUnder.r, max( rimUnder.g, rimUnder.b ) );
	rimUnder = mix( rimC, saturate( rimUnder / max( rimUMax, 0.001 ) ), step( 0.001, rimUMax ) );
	rimC = mix( rimC, rimUnder, ffRimEnv );
	float rimWhite = saturate( ( min( rimC.r, min( rimC.g, rimC.b ) ) - ffRimGreenThr ) / max( 1.0 - ffRimGreenThr, 0.001 ) );
	rimC = mix( rimC, rimC * vec3( 0.66, 1.0, 0.58 ), rimWhite * ffRimGreenBias );
	float rimOwnMax = max( rimC.r, max( rimC.g, rimC.b ) );
	float rimOwnSat = 1.0 - min( rimC.r, min( rimC.g, rimC.b ) ) / max( rimOwnMax, 0.001 );
	float rimOwnLum = ffLum( rimC );
	float rimLift = saturate( ffRimOwnLift * ( 1.0 - rimOwnLum ) + ffRimOwnFloor * rimOwnSat );
	rimC = mix( rimC, vec3( 1.0 ), rimLift * ffRimOwn );
	float rimPush = 1.0 + ffRimOwnPush * ffRimOwn * rimOwnSat * rimOwnLum + rimBright * 1.6;
	vec3 rimTone = mix( mix( shadeTint, keyTint, s2 ),
		mix( shadeTint, keyTint, saturate( rimSide * 1.4 - 0.2 ) ), ffRimTwoTone );
	rim *= 1.0 - ffRimOwn * ffRimLightOff;
	rim *= 1.0 - ffRimOff;
	float rimAmt = max( rim * ffRimIntensity * rimPush, 0.0 );
	float rimHalo = smoothstep( 0.0, 1.0, fres ) * ffRimGlowAmt * ffRimIntensity;
	rimHalo *= mix( ffRimShadeMin, 1.0, saturate( rimLit + ffRimWrap ) );
	rimHalo *= mix( 1.0, rimSide * mix( 1.0, rimSide, ffRimGraze ), ffRimDirBias );
	rimHalo *= 1.0 - ffRimOwn * ffRimLightOff;
	rimHalo *= 1.0 - ffRimOff;
	rimHalo *= rimDim;
	col += mix( rimC, albedo * rimC, rimT ) * ( rimAmt + rimHalo * 0.6 ) * rimTone * ffRimOpacity;
	alpha -= saturate( rimAmt * ffRimGlowAmt ) * ffRimGlowOK * ffRimOpacity;
	alpha = clamp( alpha, 0.0, 1.0 );
	if ( ffMatcapIntensity > 0.0 ) {
		vec2 mc = N.xy;
		vec2 hp = mc - vec2( -0.35, 0.45 );
		float tight = exp( -dot( hp, hp ) * ffMatcapTight );
		float broad = smoothstep( -0.1, 0.95, mc.y ) * ffMatcapBroad;
		float sheenF = mix( 0.6, 1.0, saturate( 1.0 - dot( N, V ) ) );
		float m = ( tight + broad ) * sheenF * mix( ffMatcapShade, 1.0, s2 );
		col += ffMatcapColor * mix( vec3( 1.0 ), keyTint, 0.5 ) * ( m * ffMatcapIntensity );
	}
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
		crease *= mix( 0.35, 1.0, s2 ) * mix( 0.35, 1.0, saturate( ffLum( albedo ) * 2.2 ) );
		col = mix( col, col * ffCreaseColor, crease * ffCreaseIntensity );
	}
	col *= lightScale * ffBrightness * ffGain * mix( vec3( 1.0 ), ffEnv, ffEnvMul );
	#if 4 > 0
	if ( ffLampLight > 0.0 ) {
		vec3 warm = ffSaturate( col * lampHue, 1.18 );
		col = mix( col, warm, lampBand * ffLampWarm );
		col += albedo * lampHue * ( lampBand * ffLampLight );
	}
	#endif
	col = ffSaturate( col, ffColorSat );
	if ( ffRimOwnWash > 0.0 && ffRimOwn > 0.0 ) {
		float washMax = max( col.r, max( col.g, col.b ) );
		float washMin = min( col.r, min( col.g, col.b ) );
		float washSat = 1.0 - washMin / max( washMax, 0.001 );
		float washHot = smoothstep( 0.45, 0.95, washMax ) * washSat;
		float washAmt = saturate( ( rimAmt + rimHalo * 0.5 ) * ffRimOwnWash * washHot * ffRimOpacity );
		col = mix( col, mix( vec3( 1.0 ), rimTone, 0.35 ), washAmt );
	}
#ifdef FF_REFLECT
	if ( ffReflOff < 0.5 && ffReflCfg.x > 0.0 && ffReflAmt > 0.0 ) {
		vec3 rN = N;
		vec3 rV = V;
		float rNV = max( dot( rN, rV ), 0.0 );
		vec3 rR = 2.0 * rNV * rN - rV;
		float rT = ffToonTime + ffReflBeat.y;
		float rCyc = mod( rT, max( ffReflBeat.x, 0.5 ) );
		float rIn = step( rCyc, 1.2 );
		float rK01 = clamp( rCyc / 1.2, 0.0, 1.0 );
		float rPulse = pow( sin( rK01 * PI ), 1.6 ) * rIn * ffReflSweep;
		float rSlide = rK01 * rK01 * ( 3.0 - 2.0 * rK01 ) * rIn;
		float rBreath = sin( rT * ( 6.2831853 / 2.6 ) ) * ffReflBreath;
		vec2 rUv = rR.xy * ( ffReflCfg.w * ffReflSpeed ) + rSlide + 0.5;
		vec2 rUv2 = vec2( -0.35 * rN.y, 0.35 * rN.x ) + 0.5;
		float rPat = ffReflPat( texture2D( ffMap, rUv, ffMipBias + ffReflBias ).rgb );
		float rPat2 = ffReflPat( texture2D( ffMap, rUv2, ffMipBias + ffReflBias ).rgb )
			* ffReflTone.w;
		float rMv = clamp( ( max( rawRgb.r, max( rawRgb.g, rawRgb.b ) ) - ffReflTone.x )
			/ max( ffReflTone.y, 1e-4 ), 0.0, 1.0 );
		float rMask = 0.25 + 0.75 * pow( rMv, ffReflCfg.z );
		float rEdge = 1.0 - rNV;
		float rFres = ffReflFres.x + ffReflFres.y * rEdge * rEdge;
		vec3 rPlace = mix( ffEnvTint, ffSkyTint, 0.5 );
		rPlace /= max( max( rPlace.r, max( rPlace.g, rPlace.b ) ), 1e-3 );
		vec3 rTint = mix( vec3( 1.0 ), rPlace, ffReflEnv );
		vec3 rOwn = albedo / max( max( albedo.r, max( albedo.g, albedo.b ) ), 1e-3 );
		rTint *= mix( vec3( 1.0 ), rOwn, ffReflTint );
		float rGround = max( ffEnv.r, max( ffEnv.g, ffEnv.b ) );
		float rDim = mix( 1.0, clamp( rGround, 0.0, 1.0 ), ffReflShade );
		float rBright = ( 1.0 + 0.5 * rPulse ) * ( 1.0 + 0.22 * rBreath );
		float rStr = clamp( ffReflCfg.x * ffReflAmt * ( 1.0 + 0.12 * rBreath ), 0.0, 1.0 );
		rStr += ( 1.0 - rStr ) * rPulse;
		vec3 rCol = clamp( ( rPat * rFres * rBright + rPat2 ) * rTint, 0.0, 1.0 );
		float rA = clamp( rPat * rStr * rFres * rMask * rDim, 0.0, 1.0 );
		col = mix( col, rCol, rA );
		col += rCol * ( rA * ffReflGlow );
	}
#endif
	#ifdef FF_EYE_GLOW
	{
		vec2 glide = vec2( dot( keyDir, ffEyeT ), dot( keyDir, ffEyeB ) )
			* ffEyeGlint * ffEyeIris0.zw;
		float halo = texture2D( ffEyeGlowMap, ffEyeMoved - glide ).r;
		col += ffEyeGlowColor * mix( vec3( 1.0 ), keyTint, ffEyeGlowTint )
			* ( halo * ffEyeSpark );
	}
	#endif
	#ifdef FF_EYES
		col += mix( vec3( 1.0 ), keyTint, 0.5 ) * ffEyeWetLine;
	#endif
	#ifdef FF_INFUSE
	{
		float t = ffInfTime * ffInfFlow;
		vec3 q = vFfInfPos * ffInfVein.x;
		vec3 bend = vec3( ffInfNoise( q * 0.7 ), ffInfNoise( q * 0.7 + 19.1 ), ffInfNoise( q * 0.7 + 47.3 ) ) - 0.5;
		vec3 w = q + bend * 1.7;
		vec2 trunk = ffInfLine( ffInfNoise( w ), ffInfVein.y );
		vec2 twig = ffInfLine( ffInfNoise( w * 2.6 + 7.7 ), ffInfVein.y * 0.6 );
		float region = ffInfNoise( q * 0.45 + 3.3 );
		float open = smoothstep( 0.20, 0.40, region );
		float twigs = smoothstep( 0.45, 0.65, region ) * 0.6;
		float run = 0.5 + 0.5 * sin( ( w.x + w.y + w.z ) * 2.2 - t * 4.0 );
		run = run * run * run * run;
		float beat = 0.85 + 0.15 * sin( t * 2.4 );
		float core = max( trunk.x * open, twig.x * twigs );
		float halo = max( trunk.y * open, twig.y * twigs );
		vec3 glow = ffInfLow * ( halo * ( 0.25 + 0.55 * run ) );
		glow += mix( ffInfLow, ffInfHigh, 0.2 + 0.8 * run ) * ( core * ( 0.85 + 0.9 * run ) );
		float boil = ffInfNoise( q * 1.8 + bend + vec3( t * 0.5, -t * 0.8, t * 0.3 ) );
		vec2 seam = ffInfLine( boil, 0.05 );
		vec3 molten = ffInfLow * ( 0.10 + 0.55 * seam.y );
		molten = mix( molten, mix( ffInfLow, ffInfHigh, 0.35 + 0.65 * run ), seam.x );
		glow = mix( glow, molten, infSick );
		glow *= 1.0 - max( infSocket, infIris );
		col = col * ( 1.0 - saturate( core ) * 0.8 ) * ( 1.0 - infSocket * 0.65 ) + glow * ffInfVein.z * beat;
		float f = 1.0 - saturate( abs( dot( NS, V ) ) );
		float aa = max( fwidth( f ), 0.01 );
		float upper = 0.45 + 0.55 * saturate( inverseTransformDirection( NS, viewMatrix ).y * 0.5 + 0.5 );
		float edgeWide = smoothstep( 0.55, 1.0, f ) * 0.16;
		float edgeBand = smoothstep( 0.84 - aa, 0.84 + aa, f ) * 0.5;
		col += ffInfRim * ( edgeWide + edgeBand ) * upper * ( 1.0 - infSocket );
		col += ffInfIris * infSpill * ( 1.0 - infIris ) * 0.70;
		col = mix( col, mix( ffInfIris, ffInfHeart, infHeart ) * ( 0.95 + 0.15 * beat ), infIris );
	}
	#endif
	float peak = max( col.r, max( col.g, col.b ) );
	if ( peak > ffKnee ) {
		float room = max( 1.0 - ffKnee, 0.001 );
		float over = peak - ffKnee;
		col *= ( ffKnee + room * over / ( over + room ) ) / peak;
	}
	if ( ffShatter > 0.0 ) {
		float ffL = dot( col, vec3( 0.2126, 0.7152, 0.0722 ) );
		col = mix( col, vFfShatterCol * ( 0.45 + 1.1 * ffL ), vFfShatter.y );
	}
	col = mix( col, ffHitColor, ffHit );
#ifdef FF_HAIRCAP
	{
		float ffHe = ( 1.0 - smoothstep( ffHw * 2.2, ffHw * 3.2, -ffHs ) ) * ffHband;
		vec3 ffHb = col;
		float ffHl = dot( ffHb, vec3( 0.2126, 0.7152, 0.0722 ) );
		ffHb = max( mix( vec3( ffHl ), ffHb, ffHatSat ), vec3( 0.0 ) ) * ffHatTint * ffHatDark;
		col = mix( col, ffHb, ffHe );
	}
#endif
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