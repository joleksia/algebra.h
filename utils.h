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

float alg_absf(float);

int alg_absi(int);

float alg_minf(float, float);

int alg_mini(int, int);

float alg_maxf(float, float);

int alg_maxi(int, int);

float alg_clampf(float, float, float);

int alg_clampi(int, int, int);

float alg_mapf(float, float, float, float, float);

int alg_mapi(int, int, int, int, int);

float alg_fract(float);

float alg_lerpf(float, float, float);

int alg_lerpi(int, int, float);

float alg_sat(float); 

float alg_step(float, float);

float alg_smoothstep(float, float, float);
 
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


float alg_absf(float f) {
    return (f >= 0.0 ? f :
                       f * -1.0);
}


int alg_absi(int i) {
    return (i >= 0 ? i :
                     i * -1);
}


float alg_minf(float a, float b) {
    return (a < b ? a : b);
}


int alg_mini(int a, int b) {
    return (a < b ? a : b);
}


float alg_maxf(float a, float b) {
    return (a > b ? a : b);
}


int alg_maxi(int a, int b) {
    return (a > b ? a : b);
}


float alg_clampf(float f, float lo, float hi) {
    return (alg_minf(alg_maxf(f, lo), hi));
}


int alg_clampi(int f, int lo, int hi) {
    return (alg_mini(alg_maxi(f, lo), hi));
}


float alg_mapf(float value, float min1, float max1, float min2, float max2) {
    return (min2 + (value - min1) *
                   (max2  - min2) /
                   (max1  - min1) );
}


int alg_mapi(int value, int min1, int max1, int min2, int max2) {
    return (min2 + (value - min1) *
                   (max2  - min2) /
                   (max1  - min1) );
}


float alg_fract(float a) {
    return (a - floorf(a));
}


float alg_lerpf(float a, float b, float t) {
    return (a + (b - a) * t);
}


int alg_lerpi(int a, int b, float t) {
    return (a + (b - a) * t);
}


float alg_sat(float a) { 
    return (alg_maxf(0.0, alg_minf(1.0, a)));
}


float alg_step(float a, float x) {
    return (x > a ? 1.0 : 0.0);
}


float alg_smoothstep(float e0, float e1, float x) {
    float t = alg_sat((x - e0) / (e1 - e0));
    return (t * t * (3.0 - (2.0 * t)));
}

# endif /* _utils_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
