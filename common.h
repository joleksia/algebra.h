#if defined (__cplusplus)
# pragma once
#endif
#
#if !defined (ALGEBRA_NO_STDLIB)
# include <math.h>
# include <stddef.h>
# include <stdint.h>
#endif
#
#if !defined (_algebra_common_h_)
# define _algebra_common_h_ 1
#
# define ALG_PI  (3.14159) /* pi */
# define ALG_PI1 (3.14159) /* pi */
# define ALG_PI2 (1.57079) /* pi / 2.0 */
# define ALG_PI4 (0.78539) /* pi / 4.0 */
# define ALG_1PI (0.31830) /* 1.0 / pi */
# define ALG_2PI (0.63661) /* 2.0 / pi */
#
# define ALG_TAU  (6.28318) /* tau */
# define ALG_TAU1 (6.28318) /* tau */
# define ALG_TAU2 (ALG_PI1) /* tau / 2.0 */
# define ALG_TAU4 (ALG_PI2) /* tau / 4.0 */
# define ALG_1TAU (0.15915) /* 1.0 / tau */
# define ALG_2TAU (0.31830) /* 2.0 / tau */
#
# define ALG_E      (2.71828) /* e */
# define ALG_LOG2E  (1.44269) /* log2(e)  */
# define ALG_LOG10E (0.43429) /* log10(e) */
#
# define ALG_LOG2  (0.69314) /* loge(2.0)  */
# define ALG_LOG10 (2.30258) /* loge(10.0) */
#
# define ALG_SQRT2  (1.41421) /* sqrt(2.0) */
# define ALG_1SQRT2 (0.70710) /* 1.0 / sqrt(2.0) */
#
# define ALG_EPSILON (1e-6) /* 0.000001 */
#
# define ALG_NAN (0.0 / 0.0)
#
# define ALG_INF (1e100) /* 10 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 000 (googol) */
#
# if defined (__cplusplus)

extern "C" {

# endif

int alg_eq(float, float);

int alg_ne(float, float);


float alg_rad(float);

float alg_deg(float);


float alg_sign(float);

float alg_abs(float);

float alg_min(float, float);

float alg_max(float, float);

float alg_clamp(float, float, float);

float alg_map(float, float, float, float, float);

float alg_pow(float, int);

float alg_sq(float);

float alg_sqrt(float);

void alg_swap(float * __restrict, float * __restrict);


int alg_isign(int);

int alg_iabs(int);

int alg_imin(int, int);

int alg_imax(int, int);

int alg_iclamp(int, int, int);

int alg_imap(int, int, int, int, int);

int alg_ipow(int, int);

int alg_isq(int);

float alg_isqrt(int);

int alg_ifib(int);

void alg_iswap(int * __restrict, int * __restrict);


float alg_fract(float);

float alg_floor(float);

float alg_ceil(float);

float alg_round(float);


float alg_lerp(float, float, float);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_COMMON_IMPLEMENTATION)
# if !defined (_algebra_common_impl_h_)
#  define _algebra_common_impl_h_
#
#  if defined (__cplusplus)

extern "C" {

#  endif

int alg_eq(float a, float b) { return(alg_abs(a - b) < ALG_EPSILON); }

int alg_ne(float a, float b) { return(alg_abs(a - b) > ALG_EPSILON); }


float alg_rad(float a) { return (a * ALG_PI / 180.0); }

float alg_deg(float a) { return (a * 180.0 / ALG_PI); }


float alg_sign(float a) { return ((float) ((a > 0.0) - (a < 0.0))); }

float alg_abs(float a) { return (a < 0.0 ? a * -1.0 : a); }

float alg_min(float a, float b) { return (a < b ? a : b); }

float alg_max(float a, float b) { return (a > b ? a : b); }

float alg_clamp(float a, float b, float c) { return (alg_min(alg_max(a, b), c)); }

float alg_map(float a, float b, float c, float d, float e) {
    return ((d) + (a - b)*
                  (e - d)/
                  (c - b));
}

float alg_pow(float a, int e) {
    float v = 1.0;

    /* case : negative 'e' */
    while (e < 0) {
        v /= a;
        e += 1;
    }

    /* case : non-negative 'e' */
    while (e > 0) {
        v *= a;
        e -= 1;
    }

    return (v);
}

float alg_sq(float a) { return (alg_pow(a, 2)); }

float alg_sqrt(float a) {
    /* case : negative or zero 'a' */
    if (a <= 0.0) { return (0); }

    float v = 1.0;
    while (1) {
        /* 'break' case */
        if (alg_abs((v * v) / a - 1.0) < ALG_EPSILON) {
            break;
        }
        
        /* proceed... */
        v = ((a / v) + v) / 2.0;
    }

    return (v);
}

void alg_swap(float * __restrict a, float * __restrict b) {
    if (!a) { return; }
    if (!b) { return; }
    if (a != b) {
        float tmp = *a;
        *a = *b;
        *b = tmp;
    }
}


int alg_isign(int a) { return ((a > 0) - (a < 0)); }

int alg_iabs(int a) { return (a < 0.0 ? a * -1.0 : a); }

int alg_imin(int a, int b) { return (a < b ? a : b); }

int alg_imax(int a, int b) { return (a > b ? a : b); }

int alg_iclamp(int a, int b, int c) { return (alg_imin(alg_imax(a, b), c)); }

int alg_imap(int a, int b, int c, int d, int e) {
    return ((d) + (a - b)*
                  (e - d)/
                  (c - b));
}

int alg_ipow(int a, int e) {
    int v = 1;
    
    /* case : negative 'e' */
    while (e < 0) {
        v /= a;
        e += 1;
    }

    /* case : non-negative 'e' */
    while (e > 0) {
        v *= a;
        e -= 1;
    }

    return (v);
}

int alg_isq(int a) { return (alg_ipow(a, 2)); }

float alg_isqrt(int a) {
    /* case : negative or zero 'a' */
    if (a <= 0) { return (0); }

    float v = 1.0;
    while (1) {
        /* 'break' case */
        if (alg_abs((v * v) / a - 1) < ALG_EPSILON) {
            break;
        }
        
        /* proceed... */
        v = ((a / v) + v) / 2;
    }

    return (v);
}

int alg_ifib(int a) {
    /* case : negative 'a' */
    if (a < 0) { return (-1); }

    /* case : non-negative, 'a' equal to zero */
    else if (a == 0) { return (0); }

    /* case : non-negative, 'a' equal to one */
    else if (a == 1) { return (a); }

    /* case : non-negative, positive 'a' */
    return (alg_ifib(a - 1)+
            alg_ifib(a - 2));
}

void alg_iswap(int * __restrict a, int * __restrict b) {
    if (!a) { return; }
    if (!b) { return; }
    if (a != b) {
        *a ^= *b;
        *b ^= *a;
        *a ^= *b;
    }
}


float alg_fract(float a) { return (a - alg_floor(a)); }

float alg_floor(float a) {
    int i = (int) a;
    return ((float) (i - (a < (float) i)));
}

float alg_ceil(float a) { return (-alg_floor(-a)); }

float alg_round(float a) {
    float _abs = alg_abs(a),
          _sgn = alg_sign(a);
    return (_sgn * alg_floor(_abs + 0.5));
}


float alg_lerp(float a, float b, float t) { return (a + (b - a) * t); }

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
