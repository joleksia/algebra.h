#if !defined (_algebra_utils_h_)
# define _algebra_utils_h_ 1

float alg_radians(float);

float alg_degrees(float);

float alg_abs(float);

float alg_min(float, float);

float alg_max(float, float);

float alg_clamp(float, float, float);

float alg_map(float, float, float, float, float);

float alg_fract(float);

float alg_floor(float);

float alg_ceil(float);

float alg_round(float);

float alg_lerp(float, float, float);

int alg_eq(float, float);

int alg_ne(float, float);

#endif

#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_algebra_utils_impl_h_)
#  define _algebra_utils_impl_h_ 1
#
#  include "./common.h"

float alg_radians(float a) {
    return (a * ALG_PI / 180.0);
}


float alg_degrees(float a) {
    return (a * 180.0 / ALG_PI);
}


float alg_abs(float a) {
    return (a < 0.0 ? a * -1.0 : a);
}


float alg_min(float a, float b) {
    return (a < b ? a : b);
}


float alg_max(float a, float b) {
    return (a > b ? a : b);
}


float alg_clamp(float a, float b, float c) {
    return (alg_min(alg_max(a, b), c));
}


float alg_map(float a, float b, float c, float d, float e) {
    return ((d) + (a - b)*
                  (e - d)/
                  (c - b));
}


float alg_fract(float a) {
    return (a - (int) a);
}


float alg_floor(float a) {
    return ((int) a);
}


float alg_ceil(float a) {
    return ((int) a + 1.0);
}


float alg_round(float a) {
    return ((a - (int) a) >= 0.5 ? ((int) a + 1.0) :
                                   ((int) a + 0.0)); }


float alg_lerp(float a, float b, float t) {
    return (a + (b - a) * t);
}


int alg_eq(float a, float b) {
    return(alg_abs(a - b) < ALG_EPSILON);
}


int alg_ne(float a, float b) {
    return(alg_abs(a - b) > ALG_EPSILON);
}

# endif
#endif
