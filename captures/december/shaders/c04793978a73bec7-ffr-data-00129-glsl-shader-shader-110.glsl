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

uniform sampler2D uAlpha;
uniform sampler2D uBasemap;
uniform float uBaseDist;
uniform sampler2D uSplat0; uniform sampler2D uSplat1;
uniform sampler2D uSplat2; uniform sampler2D uSplat3;
uniform vec4 uRepeat01;
uniform vec4 uRepeat23;
uniform vec4 uMask;
uniform sampler2D uLightmap;
uniform vec3 fogColor;
uniform float fogDensity;
uniform float uLampGain;
uniform float uLampSteps;
uniform float uLampReach;
varying vec2 vUv;
varying float vDepth;
varying vec3 vViewPos;
varying vec3 vWorldPos;
varying vec3 vNrm;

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


#if 4 > 0
vec3 ffTerrainLamps( vec3 viewPos, float gain, float steps, float reach ) {
  vec3 sum = vec3( 0.0 );
  vec3 up = normalize( ( viewMatrix * vec4( 0.0, 1.0, 0.0, 0.0 ) ).xyz );
  for ( int i = 0; i < 4; i ++ ) {
    vec3 lv = pointLights[ i ].position - viewPos;
    float dist = max( length( lv ), 0.001 );
    float att = getDistanceAttenuation( dist, pointLights[ i ].distance, pointLights[ i ].decay );
    vec3 lc = pointLights[ i ].color;
    float lum = dot( lc, vec3( 0.2126, 0.7152, 0.0722 ) );
    float t = clamp( att * lum * reach, 0.0, 1.0 ) * clamp( dot( up, lv / dist ), 0.0, 1.0 );
    if ( steps > 0.0 ) {
      float sc = t * steps;
      float aa = min( max( fwidth( sc ) * 0.75, 0.02 ), 0.5 );
      float idx = floor( sc );
      t = ( idx + smoothstep( 0.5 - aa, 0.5 + aa, sc - idx ) ) / steps;
    }
    sum += ( lum > 0.0001 ? lc / lum : vec3( 1.0 ) ) * t;
  }
  return sum * gain;
}
#endif
float ffRelief( vec3 gn, float depth ) {
  float ga = length( gn );
  if ( ga < 1e-9 ) return 1.0;
  vec3 n = gn / ga;
  n *= sign( n.y + 1e-4 );
  vec3 L = vec3( -0.3369, 0.8422, 0.4211 );
  float slope = dot( n, L ) - L.y;
  float rel = 1.0 + 0.340 * slope;
  rel *= mix( 1.0, n.y, 0.580 );
  rel = clamp( rel, 0.820, 1.140 );
  float fade = smoothstep( 80.0, 220.0, depth );
  return mix( rel, 1.0, fade );
}
vec3 ffTile( sampler2D t, vec2 uv ) {
  vec3 c = texture2D( t, uv, 0.000 ).rgb;
  return c;
}

uniform float uSnowAmt;
uniform vec4 uSnowP;
uniform vec3 uSnowColor;
uniform vec3 uSnowPlant;
uniform sampler2D uSnowNoise;
uniform vec4 uSnowLayer;
uniform float uSnowPave;
float ffSnowField( vec3 wp ) {
  vec2 p = wp.xz * ( uSnowP.z * 0.125 );
  float a = texture2D( uSnowNoise, p ).r;
  float b = texture2D( uSnowNoise, vec2( p.x * 0.6 - p.y * 0.8, p.x * 0.8 + p.y * 0.6 ) * 0.71 + 0.37 ).r;
  return clamp( 0.5 + ( 0.62 * a + 0.38 * b - 0.5 ) * 1.35, 0.0, 1.0 );
}
float ffSnowEdge( float n, float ny ) {
  float t = 1.0 - uSnowP.x;
  float m = smoothstep( t - uSnowP.y, t + uSnowP.y, n );
  m *= smoothstep( uSnowP.w - 0.15, uSnowP.w + 0.1, ny );
  return m * uSnowAmt;
}
float ffSnowMask( vec3 wp, float ny ) {
  if ( uSnowAmt <= 0.0 ) return 0.0;
  return ffSnowEdge( ffSnowField( wp ), ny );
}
vec3 ffSnowTint( vec3 wp ) {
  float g = texture2D( uSnowNoise, wp.xz * 0.06 ).g;
  return uSnowColor * ( 1.0 - uSnowPlant.z + uSnowPlant.z * 2.0 * g );
}
float ffSnowFoot( float t, float e, float n ) {
  return smoothstep( t - 5.0 * e, t - e, n ) - smoothstep( t - e, t + e, n );
}
vec4 ffSnowCover( vec3 wp, float ny ) {
  if ( uSnowAmt <= 0.0 ) return vec4( 0.0 );
  float k0 = uSnowP.z * 0.125;
  vec2 p = wp.xz * k0;
  vec2 p2 = vec2( p.x * 0.6 - p.y * 0.8, p.x * 0.8 + p.y * 0.6 ) * 0.71 + 0.37;
  vec4 A = texture2D( uSnowNoise, p );
  vec4 B = texture2D( uSnowNoise, p2 );
  float raw = 0.5 + ( 0.62 * A.r + 0.38 * B.r - 0.5 ) * 1.35;
  float n = clamp( raw, 0.0, 1.0 );
  float m = ffSnowEdge( n, ny );
  vec3 col = ffSnowTint( wp );
  if ( uSnowLayer.x > 0.0 ) {
    float e = uSnowLayer.z;
    float s = uSnowLayer.y;
    float t1 = 1.0 - uSnowP.x + uSnowP.y;
    float l1 = smoothstep( t1 - e, t1 + e, n );
    float l2 = smoothstep( t1 + s - e, t1 + s + e, n );
    float l3 = smoothstep( t1 + 2.0 * s - e, t1 + 2.0 * s + e, n );
    vec2 ga = ( A.ba - 0.5 ) * 48.0;
    vec2 gb = ( B.ba - 0.5 ) * 48.0;
    vec2 gbp = vec2( 0.6 * gb.x + 0.8 * gb.y, -0.8 * gb.x + 0.6 * gb.y ) * 0.71;
    vec2 gn = 1.35 * ( 0.62 * ga + 0.38 * gbp ) * k0;
    vec3 x3 = clamp( ( vec3( n ) - vec3( t1 - e, t1 + s - e, t1 + 2.0 * s - e ) ) / ( 2.0 * e ), 0.0, 1.0 );
    float dl = dot( 6.0 * x3 * ( 1.0 - x3 ), vec3( 1.0 ) ) / ( 2.0 * e );
    vec2 dh = gn * ( dl * uSnowLayer.w );
    vec3 N = normalize( vec3( -dh.x, 1.0, -dh.y ) );
    vec3 L = normalize( vec3( 0.40, 0.80, 0.45 ) );
    float lit = dot( N, L ) - L.y;
    float foot = ffSnowFoot( t1, e, n ) + ffSnowFoot( t1 + s, e, n ) + ffSnowFoot( t1 + 2.0 * s, e, n );
    float px = length( gn ) * length( vec2( fwidth( wp.x ), fwidth( wp.z ) ) );
    float k = uSnowLayer.x * ( 1.0 - smoothstep( e, 3.0 * e, px ) );
    col *= 1.0 + k * ( 1.2 * lit - 0.18 * foot + 0.03 * ( l1 + l2 + l3 ) );
  }
  return vec4( col, m );
}

void main() {
  vec4 sCov = ffSnowCover( vWorldPos, normalize( vNrm ).y );
  float sMask = sCov.a;
  vec3 sTint = sCov.rgb;
  float sPave = smoothstep( 0.3, 1.0, sMask ) * uSnowPave;
  vec4 a = texture2D(uAlpha, vUv) * uMask;
  vec3 c = a.r * mix(ffTile(uSplat0, vUv * uRepeat01.xy), sTint, sMask)
         + a.g * mix(ffTile(uSplat1, vUv * uRepeat01.zw), sTint, sPave)
         + a.b * mix(ffTile(uSplat2, vUv * uRepeat23.xy), sTint, sPave)
         + a.a * mix(ffTile(uSplat3, vUv * uRepeat23.zw), sTint, sMask);
  vec3 em = vec3(0.0);
  vec3 lm = texture2D(uLightmap, vUv).rgb;
  lm *= ffRelief( vNrm, vDepth );
  #if 4 > 0
  lm += ffTerrainLamps( vViewPos, uLampGain, uLampSteps, uLampReach );
  #endif
  float f = clamp(1.0 - exp(-fogDensity * fogDensity * vDepth * vDepth), 0.0, 1.0);
  float far = smoothstep(uBaseDist * 0.6, uBaseDist, vDepth);
  vec4 bm = texture2D(uBasemap, vUv);
  c = mix(c, mix(bm.rgb, sTint, sMask * bm.a), far);
  gl_FragColor = vec4(mix(c * lm + em, fogColor, f), 1.0);
}