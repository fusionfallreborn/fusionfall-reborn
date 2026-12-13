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
#define FF_HAIRCAP 
#define FF_HAIRCOL 
#define USE_FOG
#define FOG_EXP2
#define ALPHA_TO_COVERAGE
#define USE_MAP
#define USE_ALPHATEST
#define FLIP_SIDED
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
uniform float ffOpacity;
uniform float ffAlphaTest;
uniform float ffCutScale;
uniform float ffTint;
uniform float ffDarkness;
uniform float ffSaturation;
uniform float ffEdgeSoft;
varying vec2 vFfUv;
uniform float ffShatter;
varying vec2 vFfShatter;
varying vec3 vFfShatterCol;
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
#ifdef FF_INFUSE
varying vec3 vFfInfPos;
uniform vec3 ffInfDeep;
uniform vec3 ffInfLow;
uniform float ffInfFlow;
uniform float ffInfTime;
#endif
void main() {
	if ( ffFadeOut > 0.0 && ffFadeRank( gl_FragCoord.xy ) < ffFadeOut ) discard;
#ifdef FF_HAIRCAP
	float ffHs = ffHatCut( vFfHatPos );
	float ffHw = max( fwidth( ffHs ), 1e-6 );
	float ffHband = vFfHatRoot >= ffHatRootY ? 1.0 : 0.0;
	if ( ffHatOn > 0.5 && vFfHatIsle > 0.5 ) discard;
	if ( ffHs > 0.0 && ffHband > 0.5 ) discard;
#endif
	vec4 texel = texture2D( ffMap, vFfUv );
	float alpha = texel.a * ffOpacity;
	float hullTest = ffAlphaTest * ffCutScale;
	#ifdef ALPHA_TO_COVERAGE
		if ( hullTest > 0.0 ) {
			alpha = smoothstep( hullTest - fwidth( alpha ) * ffEdgeSoft,
				hullTest + fwidth( alpha ) * ffEdgeSoft, alpha );
			if ( alpha <= 0.0 ) discard;
		}
	#else
		if ( alpha < hullTest ) discard;
	#endif
	alpha *= vFfShatter.x;
	vec3 base = texel.rgb * diffuse;
	float l = dot( base, vec3( 0.2126, 0.7152, 0.0722 ) );
	base = max( mix( vec3( l ), base, ffSaturation ), vec3( 0.0 ) );
	vec3 col = base * ffTint * ffDarkness;
	#ifdef FF_INFUSE
	{
		float crawl = 0.5 + 0.5 * sin( dot( vFfInfPos, vec3( 11.0, 13.0, 9.0 ) ) - ffInfTime * ffInfFlow * 3.0 );
		col = mix( ffInfDeep * 0.3, ffInfLow * 0.6, crawl * crawl * crawl );
	}
	#endif
	if ( ffShatter > 0.0 ) {
		float ffL = dot( col, vec3( 0.2126, 0.7152, 0.0722 ) );
		col = mix( col, vFfShatterCol * ( 0.45 + 1.1 * ffL ), vFfShatter.y );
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