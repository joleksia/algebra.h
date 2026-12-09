#if !defined (_utils_h_)
# define _utils_h_ 1
#
# if !defined (PI)
#  define PI (3.14159)
# endif
#
# if !defined (TAU)
#  define TAU (PI * 2.0)
# endif
#
# if !defined (E)
#  define E (2.71828)
# endif
#
# if !defined (EPSILON)
#  define EPSILON (1e-6)
# endif
#
# if !defined (NaN)
#  define NaN (0.0 / 0.0)
# endif
#
# if !defined (INFINITY)
#  define INFINITY (1e100)
# endif

float alg_deg2rad(float);

float alg_rad2deg(float);

float alg_abs(float);

float alg_min(float, float);

float alg_max(float, float);

float alg_clamp(float, float, float);

float alg_map(float, float, float, float, float);

float alg_fract(float);

float alg_lerp(float, float, float);

# if !defined (deg2rad)
#  define deg2rad(f) alg_deg2rad(f)
# endif
#
# if !defined (rad2deg)
#  define rad2deg(f) alg_rad2deg(f)
# endif
#
# if !defined (abs)
#  define abs(f) alg_abs(f)
# endif
#
# if !defined (min)
#  define min(a, b) alg_min(a, b)
# endif
#
# if !defined (max)
#  define max(a, b) alg_max(a, b)
# endif
#
# if !defined (clamp)
#  define clamp(f, lo, hi) alg_clamp(f, lo, hi)
# endif
#
# if !defined (map)
#  define map(f, lo0, hi0, lo1, hi1) alg_map(f, lo0, hi0, lo1, hi1)
# endif
#
# if !defined (fract)
#  define fract(f) alg_fract(f)
# endif
#
# if !defined (lerp)
#  define lerp(a, b, t) alg_lerp(a, b, t)
# endif
#
#endif /* _utils_h_ */
#
#
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_utils_impl_h_)
#  define _utils_impl_h_ 1

float alg_deg2rad(float f) { return (f * PI / 180.0); }

float alg_rad2deg(float f) { return (f * 180.0 / PI); }
    
float alg_abs(float f) { return (f >= 0.0 ? f : f * -1.0); }

float alg_min(float a, float b) { return (a < b ? a : b); }

float alg_max(float a, float b) { return (a > b ? a : b); }

float alg_clamp(float f, float lo, float hi) { return (alg_min(alg_max(f, lo), hi)); }

float alg_map(float f, float lo0, float hi0, float lo1, float hi1) { return (lo1 + (f - lo0) * (hi1  - lo1) / (hi0  - lo0)); }

float alg_fract(float f) { return (f - (int) f); }

float alg_lerp(float a, float b, float t) { return (a + (b - a) * t); }

# endif /* _utils_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
