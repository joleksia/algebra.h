#if !defined (_ivec4_hpp_)
# define _ivec4_hpp_ 1
#
# include "./algebra-fwd.hpp"
# include "./type/ivec4.hpp"
# include "./type/mat4.hpp"
#
# define alg_ivec4_ptr(v) ((int *) &v.x)

namespace alg {

    /* Properties */

    template <>
    ivec4 init<ivec4>(int);

    template <>
    ivec4 init<ivec4>(int, int);

    template <>
    ivec4 init<ivec4>(int, int, int);

    template <>
    ivec4 init<ivec4>(int, int, int, int);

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

    /* Constraints */

    template <>
    ivec4 min<ivec4>(ivec4, ivec4);

    template <>
    ivec4 max<ivec4>(ivec4, ivec4);

    template <>
    ivec4 clamp<ivec4>(ivec4, ivec4, ivec4);

    /* Interpolation */

    template <>
    ivec4 lerp<ivec4>(ivec4, ivec4, float);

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


    inline ivec4 operator + (ivec4 a, float s) {
        ivec4 v = alg::init<ivec4>(
            a.x + s,
            a.y + s,
            a.z + s,
            a.w + s
        ); return (v);
    }


    inline ivec4 operator - (ivec4 a, float s) {
        ivec4 v = alg::init<ivec4>(
            a.x - s,
            a.y - s,
            a.z - s,
            a.w - s
        ); return (v);
    }


    inline ivec4 operator * (ivec4 a, float s) {
        ivec4 v = alg::init<ivec4>(
            a.x * s,
            a.y * s,
            a.z * s,
            a.w * s
        ); return (v);
    }


    inline ivec4 operator / (ivec4 a, float s) {
        ivec4 v = alg::init<ivec4>(
            s != 0 ? a.x / s : 0,
            s != 0 ? a.y / s : 0,
            s != 0 ? a.z / s : 0,
            s != 0 ? a.w / s : 0
        ); return (v);
    }


    inline ivec4 operator % (ivec4 a, float s) {
        ivec4 v = alg::init<ivec4>(
            a.x - s * floorf(a.x / s),
            a.y - s * floorf(a.y / s),
            a.z - s * floorf(a.z / s),
            a.w - s * floorf(a.w / s)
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
        return (a.x == b.x &&
                a.y == b.y &&
                a.z == b.z &&
                a.w == b.w);
    }


    inline bool operator != (ivec4 a, ivec4 b) {
        return (a.x != b.x ||
                a.y != b.y ||
                a.z != b.z ||
                a.w != b.w);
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


    inline ivec4 &operator += (ivec4 &a, float s) {
        a = a + s;
        return (a);
    }


    inline ivec4 &operator -= (ivec4 &a, float s) {
        a = a - s;
        return (a);
    }


    inline ivec4 &operator *= (ivec4 &a, float s) {
        a = a * s;
        return (a);
    }


    inline ivec4 &operator /= (ivec4 &a, float s) {
        a = a / s;
        return (a);
    }


    inline ivec4 &operator %= (ivec4 &a, float s) {
        a = a % s;
        return (a);
    }

    /* Distance operations */

    template <>
    float ln<ivec4>(ivec4 a) {
        return (sqrtf(a.x * a.x +
                      a.y * a.y +
                      a.z * a.z +
                      a.w * a.w));
    }


    template <>
    float lnsq<ivec4>(ivec4 a) {
        return (a.x * a.x +
                a.y * a.y +
                a.z * a.z +
                a.w * a.w);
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
        return (a.x * b.x +
                a.y * b.y +
                a.z * b.z +
                a.w * b.w);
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
            abs(a.x),
            abs(a.y),
            abs(a.z),
            abs(a.w)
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
    ivec4 max<ivec4>(ivec4 a, ivec4 b) {
        ivec4 v = alg::init<ivec4>(
            max(a.x, b.x),
            max(a.y, b.y),
            max(a.z, b.z),
            max(a.w, b.w)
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

    /* Geometric operations */
    
    template <>
	float angle<ivec4>(ivec4 a, ivec4 b) {
        return (atan2f(alg::ln<ivec4>(alg::cross<ivec4>(a, b)), alg::dot<ivec4>(a, b)));
	}

};

# endif /* _ivec4_impl_hpp_  */
#endif /* ALGEBRA_IMPLEMENTATION */
