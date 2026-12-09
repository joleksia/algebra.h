#if !defined (_utils_hpp_)
# define _utils_hpp_ 1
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

namespace alg {
    
    float deg2rad(float);

    float rad2deg(float);
    
    float abs(float);

    float min(float, float);

    float max(float, float);

    float clamp(float, float, float);

    float map(float, float, float, float, float);

    float fract(float);

    float lerp(float, float, float);

};

#endif /* _utils_hpp_ */
#
#
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_utils_impl_hpp_)
#  define _utils_impl_hpp_ 1

namespace alg {

    float deg2rad(float f) { return (f * PI / 180.0); }

    float rad2deg(float f) { return (f * 180.0 / PI); }

    float abs(float f) { return (f >= 0.0 ? f : f * -1.0); }

    float min(float a, float b) { return (a < b ? a : b); }

    float max(float a, float b) { return (a > b ? a : b); }

    float clamp(float f, float lo, float hi) { return (min(max(f, lo), hi)); }

    float map(float f, float lo0, float hi0, float lo1, float hi1) { return (lo1 + (f - lo0) * (hi1  - lo1) / (hi0  - lo0)); } }

    float fract(float a) { return (a - floorf(a)); }
    
    float lerp(float a, float b, float t) { return (a + (b - a) * t); }

};

# endif /* _utils_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
