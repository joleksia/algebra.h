#if !defined (_utils_h_)
# define _utils_h_ 1
#
# if !defined (PI)
#  define PI (3.14159)
# endif /* PI */
#
# if !defined (TAU)
#  define TAU (PI * 2.0)
# endif /* TAU */
#
# if !defined (E)
#  define E (2.71828)
# endif /* E */
#
# if !defined (EPSILON)
#  define EPSILON (1e-6)
# endif /* EPSILON */
#
# if !defined (NaN)
#  define NaN (0.0 / 0.0)
# endif /* EPSILON */
#
# if !defined (INFINITY)
#  define INFINITY (1e100)
# endif /* INFINITY */

float alg_deg2rad(float);

float alg_rad2deg(float);

float alg_min(float, float);

float alg_max(float, float);

float alg_clamp(float, float, float);

float alg_map(float, float, float, float, float);

float alg_fract(float);

float alg_lerp(float, float, float);
 
#endif /* _utils_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_utils_impl_h_)
#  define _utils_impl_h_ 1
#
#  include <math.h>

float alg_deg2rad(float f) {
    return (f * PI / 180.0);
}


float alg_rad2deg(float f) {
    return (f * 180.0 / PI);
}


float alg_min(float a, float b) {
    return (a < b ? a : b);
}


float alg_max(float a, float b) {
    return (a > b ? a : b);
}


float alg_clamp(float f, float lo, float hi) {
    return (alg_min(alg_max(f, lo), hi));
}


float alg_map(float value, float min1, float max1, float min2, float max2) {
    return (min2 + (value - min1) *
                   (max2  - min2) /
                   (max1  - min1) );
}


float alg_fract(float a) {
    return (a - floorf(a));
}


float alg_lerp(float a, float b, float t) {
    return (a + (b - a) * t);
}

# endif /* _utils_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
