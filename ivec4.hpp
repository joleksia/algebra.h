#if !defined (_ivec4_hpp_)
# define _ivec4_hpp_ 1
#
# include "./algebra-fwd.hpp"
# include "./type/ivec4.hpp"
# include "./type/mat4.hpp"
#
# define alg_ivec4_ptr(v) ((int *) &v.x)

namespace alg {

    /* Math operations */

    inline ivec4 operator + (ivec4, ivec4);

    inline ivec4 operator - (ivec4, ivec4);

    inline ivec4 operator * (ivec4, ivec4);

    inline ivec4 operator / (ivec4, ivec4);
    
    inline ivec4 operator % (ivec4, ivec4);

    inline ivec4 operator + (ivec4, int);

    inline ivec4 operator - (ivec4, int);

    inline ivec4 operator * (ivec4, int);

    inline ivec4 operator / (ivec4, int);
    
    inline ivec4 operator % (ivec4, int);

    inline ivec4 operator * (ivec4, mat4);

    /* Boolean expressions */

    inline bool operator == (ivec4, ivec4);

    inline bool operator != (ivec4, ivec4);

    inline bool operator > (ivec4, ivec4);

    inline bool operator >= (ivec4, ivec4);

    inline bool operator < (ivec4, ivec4);

    inline bool operator <= (ivec4, ivec4);

    /* Math operations */

    inline ivec4 &operator += (ivec4 &, ivec4);

    inline ivec4 &operator -= (ivec4 &, ivec4);

    inline ivec4 &operator *= (ivec4 &, ivec4);

    inline ivec4 &operator /= (ivec4 &, ivec4);
    
    inline ivec4 &operator %= (ivec4 &, ivec4);

    inline ivec4 &operator += (ivec4 &, int);

    inline ivec4 &operator -= (ivec4 &, int);

    inline ivec4 &operator *= (ivec4 &, int);

    inline ivec4 &operator /= (ivec4 &, int);
    
    inline ivec4 &operator %= (ivec4 &, int);

    /* Properties */

    template <>
    ivec4 init<ivec4>(int);

    template <>
    ivec4 init<ivec4>(int, int);

    template <>
    ivec4 init<ivec4>(int, int, int);

    template <>
    ivec4 init<ivec4>(int, int, int, int);

    /* Distance operations */

    template <>
    float ln<ivec4>(ivec4);

    template <>
    float lnsq<ivec4>(ivec4);

    template <>
    float dst<ivec4>(ivec4, ivec4);

    template <>
    float dstsq<ivec4>(ivec4, ivec4);

    /* Unary arithmetics */

    template <>
    float dot<ivec4>(ivec4, ivec4);
    
    template <>
    ivec4 cross<ivec4>(ivec4, ivec4);

    template <>
    ivec4 norm<ivec4>(ivec4);

    template <>
    ivec4 neg<ivec4>(ivec4);

    template <>
    ivec4 abs<ivec4>(ivec4);

    template <>
    ivec4 sign<ivec4>(ivec4);

    template <>
    ivec4 sqrt<ivec4>(ivec4);

    template <>
    ivec4 pow<ivec4>(ivec4, ivec4);

    template <>
    ivec4 pow<ivec4>(ivec4, int);

    /* Constraints */

    template <>
    ivec4 min<ivec4>(ivec4, ivec4);

    template <>
    ivec4 min<ivec4>(ivec4, int);

    template <>
    ivec4 max<ivec4>(ivec4, ivec4);

    template <>
    ivec4 max<ivec4>(ivec4, int);

    template <>
    ivec4 clamp<ivec4>(ivec4, ivec4, ivec4);

    template <>
    ivec4 clamp<ivec4>(ivec4, int, int);

    /* Interpolation */

    template <>
    ivec4 lerp<ivec4>(ivec4, ivec4, float);

    template <>
    ivec4 step<ivec4>(ivec4, ivec4);

    template <>
    ivec4 smoothstep<ivec4>(ivec4, ivec4, ivec4);

    /* Geometric operations */

    template <>
    float angle<ivec4>(ivec4, ivec4);

};

#endif /* _ivec4_hpp_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec4_impl_hpp_)
#  define _ivec4_impl_hpp_ 1
#
#  include <cmath>
#  include "utils.hpp"

namespace alg {

    /* Math operations */

    inline ivec4 operator + (ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            a.x + b.x,
            a.y + b.y,
            a.z + b.z,
            a.w + b.w
        ); return (v);
    }


    inline ivec4 operator - (ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            a.x - b.x,
            a.y - b.y,
            a.z - b.z,
            a.w - b.w
        ); return (v);
    }


    inline ivec4 operator * (ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            a.x * b.x,
            a.y * b.y,
            a.z * b.z,
            a.w * b.w
        ); return (v);
    }


    inline ivec4 operator / (ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            b.x != 0 ? a.x / b.x : 0,
            b.y != 0 ? a.y / b.y : 0,
            b.z != 0 ? a.z / b.z : 0,
            b.w != 0 ? a.w / b.w : 0
        ); return (v);
    }


    inline ivec4 operator % (ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            a.x - b.x * floorf(a.x / b.x),
            a.y - b.y * floorf(a.y / b.y),
            a.z - b.z * floorf(a.z / b.z),
            a.w - b.w * floorf(a.w / b.w)
        ); return (v);
    }


    inline ivec4 operator + (ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            a.x + f,
            a.y + f,
            a.z + f,
            a.w + f
        ); return (v);
    }


    inline ivec4 operator - (ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            a.x - f,
            a.y - f,
            a.z - f,
            a.w - f
        ); return (v);
    }


    inline ivec4 operator * (ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            a.x * f,
            a.y * f,
            a.z * f,
            a.w * f
        ); return (v);
    }


    inline ivec4 operator / (ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            f != 0 ? a.x / f : 0,
            f != 0 ? a.y / f : 0,
            f != 0 ? a.z / f : 0,
            f != 0 ? a.w / f : 0
        ); return (v);
    }


    inline ivec4 operator % (ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            a.x - f * floorf(a.x / f),
            a.y - f * floorf(a.y / f),
            a.z - f * floorf(a.z / f),
            a.w - f * floorf(a.w / f)
        ); return (v);
    }


    inline ivec4 operator * (ivec4 a, mat4 m) {
        ivec4 v = alg::init<ivec4>(
            m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
            m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
            m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
            m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w
        ); return (v);
    }

    /* Boolean expressions */

    inline bool operator == (ivec4 a, ivec4 b) {
        return (fabsf(a.x - b.x) < 1e-6f &&
                fabsf(a.y - b.y) < 1e-6f &&
                fabsf(a.z - b.z) < 1e-6f &&
                fabsf(a.w - b.w) < 1e-6f);
    }


    inline bool operator != (ivec4 a, ivec4 b) {
        return (!(a == b));
    }


    inline bool operator > (ivec4 a, ivec4 b) {
        return (a.x > b.x ||
                a.y > b.y ||
                a.z > b.z ||
                a.w > b.w);
    }


    inline bool operator >= (ivec4 a, ivec4 b) {
        return (a.x >= b.x ||
                a.y >= b.y ||
                a.z >= b.z ||
                a.w >= b.w);
    }


    inline bool operator < (ivec4 a, ivec4 b) {
        return (a.x < b.x ||
                a.y < b.y ||
                a.z < b.z ||
                a.w < b.w);
    }


    inline bool operator <= (ivec4 a, ivec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
    }

    /* Math operations */

    inline ivec4 &operator += (ivec4 &a, ivec4 b) {
        a = a + b;
        return (a);
    }


    inline ivec4 &operator -= (ivec4 &a, ivec4 b) {
        a = a - b;
        return (a);
    }


    inline ivec4 &operator *= (ivec4 &a, ivec4 b) {
        a = a * b;
        return (a);
    }


    inline ivec4 &operator /= (ivec4 &a, ivec4 b) {
        a = a / b;
        return (a);
    }


    inline ivec4 &operator %= (ivec4 &a, ivec4 b) {
        a = a % b;
        return (a);
    }


    inline ivec4 &operator += (ivec4 &a, float f) {
        a = a + f;
        return (a);
    }


    inline ivec4 &operator -= (ivec4 &a, float f) {
        a = a - f;
        return (a);
    }


    inline ivec4 &operator *= (ivec4 &a, float f) {
        a = a * f;
        return (a);
    }


    inline ivec4 &operator /= (ivec4 &a, float f) {
        a = a / f;
        return (a);
    }


    inline ivec4 &operator %= (ivec4 &a, float f) {
        a = a % f;
        return (a);
    }

    /* Properties */

    template <>
    ivec4 init<ivec4>(int x) {
        ivec4 v;
        v.x = x;
        v.y = 0;
        v.z = 0;
        v.w = 0;
        return (v);
    }


    template <>
    ivec4 init<ivec4>(int x, int y) {
        ivec4 v;
        v.x = x;
        v.y = y;
        v.z = 0;
        v.w = 0;
        return (v);
    }


    template <>
    ivec4 init<ivec4>(int x, int y, int z) {
        ivec4 v;
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = 0;
        return (v);
    }


    template <>
    ivec4 init<ivec4>(int x, int y, int z, int w) {
        ivec4 v;
        v.x = x;
        v.y = y;
        v.z = z;
        v.w = w;
        return (v);
    }

    /* Distance operations */

    template <>
    float ln<ivec4>(ivec4 a) {
        return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
    }


    template <>
    float lnsq<ivec4>(ivec4 a) {
        return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
    }


    template <>
    float dst<ivec4>(ivec4 a, ivec4 b) {
        return (sqrtf((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y) +
                      (a.z - b.z) * (a.z - b.z) +
                      (a.w - b.w) * (a.w - b.w)));
    }


    template <>
    float dstsq<ivec4>(ivec4 a, ivec4 b) {
        return ((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y) +
                (a.z - b.z) * (a.z - b.z) +
                (a.w - b.w) * (a.w - b.w));
    }

    /* Unary arithmetics */

    template <>
    float dot<ivec4>(ivec4 a, ivec4 b) {
        return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
    }


    template <>
    ivec4 cross<ivec4>(ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x,
            a.x * b.y - a.y * b.x
        ); return (v);
    }


    template <>
    ivec4 norm<ivec4>(ivec4 a) {
        float ln = alg::ln<ivec4>(a);
        if (ln != 0) {
            a.x *= 1 / ln;
            a.y *= 1 / ln;
            a.z *= 1 / ln;
            a.w *= 1 / ln;
        }
        
        return (a);
    }


    template <>
    ivec4 neg<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            -a.x,
            -a.y,
            -a.z,
            -a.w
        ); return (v);
    }


    template <>
    ivec4 abs<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            fabsf(a.x),
            fabsf(a.y),
            fabsf(a.z),
            fabsf(a.w)
        ); return (v);
    }


    template <>
    ivec4 sign<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
            a.y > 0 ? 1 : (a.y < 0 ? -1 : 0),
            a.z > 0 ? 1 : (a.z < 0 ? -1 : 0),
            a.w > 0 ? 1 : (a.w < 0 ? -1 : 0)
        ); return (v);
    }


    template <>
    ivec4 sqrt<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            sqrtf(a.x),
            sqrtf(a.y),
            sqrtf(a.z),
            sqrtf(a.w)
        ); return (v);
    }


    template <>
    ivec4 pow<ivec4>(ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            powf(a.x, f),
            powf(a.y, f),
            powf(a.z, f),
            powf(a.w, f)
        ); return (v);
    }


    template <>
    ivec4 fract<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            fract(a.x),
            fract(a.y),
            fract(a.z),
            fract(a.w)
        ); return (v);
    }


    template <>
    ivec4 floor<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            floorf(a.x),
            floorf(a.y),
            floorf(a.z),
            floorf(a.w)
        ); return (v);
    }


    template <>
    ivec4 ceil<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            ceilf(a.x),
            ceilf(a.y),
            ceilf(a.z),
            ceilf(a.w)
        ); return (v);
    }


    template <>
    ivec4 round<ivec4>(ivec4 a) {
        ivec4 v = alg::init<ivec4>(
            roundf(a.x),
            roundf(a.y),
            roundf(a.z),
            roundf(a.w)
        ); return (v);
    }

    /* Constraints */

    template <>
    ivec4 min<ivec4>(ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            min(a.x, b.x),
            min(a.y, b.y),
            min(a.z, b.z),
            min(a.w, b.w)
        ); return (v);
    }


    template <>
    ivec4 min<ivec4>(ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            min(a.x, f),
            min(a.y, f),
            min(a.z, f),
            min(a.w, f)
        ); return (v);
    }


    template <>
    ivec4 max<ivec4>(ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            max(a.x, b.x),
            max(a.y, b.y),
            max(a.z, b.z),
            max(a.w, b.w)
        ); return (v);
    }


    template <>
    ivec4 max<ivec4>(ivec4 a, float f) {
        ivec4 v = alg::init<ivec4>(
            max(a.x, f),
            max(a.y, f),
            max(a.z, f),
            max(a.w, f)
        ); return (v);
    }


    template <>
    ivec4 clamp<ivec4>(ivec4 a, ivec4 lo, ivec4 hi) {
        ivec4 v = alg::init<ivec4>(
            clamp(a.x, lo.x, hi.x),
            clamp(a.y, lo.y, hi.y),
            clamp(a.z, lo.z, hi.z),
            clamp(a.w, lo.w, hi.w)
        ); return (v);
    }


    template <>
    ivec4 clamp<ivec4>(ivec4 a, float lo, float hi) {
        ivec4 v = alg::init<ivec4>(
            clamp(a.x, lo, hi),
            clamp(a.y, lo, hi),
            clamp(a.z, lo, hi),
            clamp(a.w, lo, hi)
        ); return (v);
    }

    /* Interpolation */

    template <>
    ivec4 lerp<ivec4>(ivec4 a, ivec4 b, float t) {
        ivec4 v = alg::init<ivec4>(
            lerp(a.x, b.x, t),
            lerp(a.y, b.y, t),
            lerp(a.z, b.z, t),
            lerp(a.w, b.w, t)
        ); return (v);
    }


    template <>
    ivec4 step<ivec4>(ivec4 a, ivec4 x) {
        ivec4 v = alg::init<ivec4>(
            step(a.x, x.x),
            step(a.y, x.y),
            step(a.z, x.z),
            step(a.w, x.w)
        ); return (v);
    }


    template <>
    ivec4 smoothstep<ivec4>(ivec4 e0, ivec4 e1, ivec4 x) {
        ivec4 v = alg::init<ivec4>(
            smoothstep(e0.x, e1.x, x.x),
            smoothstep(e0.y, e1.y, x.y),
            smoothstep(e0.z, e1.z, x.z),
            smoothstep(e0.w, e1.w, x.w)
        ); return (v);
    }

    /* Geometric operations */
    
    template <>
	float angle<ivec4>(ivec4 a, ivec4 b) {
        return (atan2f(alg::ln<ivec4>(alg::cross<ivec4>(a, b)), alg::dot<ivec4>(a, b)));
	}

};

# endif /* _ivec4_impl_hpp_  */
#endif /* ALGEBRA_IMPLEMENTATION */
