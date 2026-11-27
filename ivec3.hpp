#if !defined (_ivec3_hpp_)
# define _ivec3_hpp_ 1
#
# include "./algebra-fwd.hpp"
# include "./type/ivec3.hpp"
# include "./type/mat3.hpp"
#
# define alg_ivec3_ptr(v) ((float *) &v.x)

namespace alg {

    /* Math operations */

    inline ivec3 operator + (ivec3, ivec3);

    inline ivec3 operator - (ivec3, ivec3);

    inline ivec3 operator * (ivec3, ivec3);

    inline ivec3 operator / (ivec3, ivec3);

    inline ivec3 operator + (ivec3, int);

    inline ivec3 operator - (ivec3, int);

    inline ivec3 operator * (ivec3, int);

    inline ivec3 operator / (ivec3, int);

    inline ivec3 operator * (ivec3, mat3);

    /* Boolean expressions */

    inline bool operator == (ivec3, ivec3);

    inline bool operator != (ivec3, ivec3);

    inline bool operator > (ivec3, ivec3);

    inline bool operator >= (ivec3, ivec3);

    inline bool operator < (ivec3, ivec3);

    inline bool operator <= (ivec3, ivec3);

    /* Math operations */

    inline ivec3 &operator += (ivec3 &, ivec3);

    inline ivec3 &operator -= (ivec3 &, ivec3);

    inline ivec3 &operator *= (ivec3 &, ivec3);

    inline ivec3 &operator /= (ivec3 &, ivec3);

    inline ivec3 &operator += (ivec3 &, int);

    inline ivec3 &operator -= (ivec3 &, int);

    inline ivec3 &operator *= (ivec3 &, int);

    inline ivec3 &operator /= (ivec3 &, int);

    /* Properties */

    template <>
	ivec3 init<ivec3>(int);

    template <>
	ivec3 init<ivec3>(int, int);

    template <>
	ivec3 init<ivec3>(int, int, int);

    /* Distance operations */

    template <>
	float ln<ivec3>(ivec3);

    template <>
	float lnsq<ivec3>(ivec3);

    template <>
	float dst<ivec3>(ivec3, ivec3);

    template <>
	float dstsq<ivec3>(ivec3, ivec3);

    /* Unary arithmetics */

    template <>
	float dot<ivec3>(ivec3, ivec3);
    
    template <>
	ivec3 cross<ivec3>(ivec3, ivec3);

    template <>
	ivec3 norm<ivec3>(ivec3);

    template <>
	ivec3 neg<ivec3>(ivec3);

    template <>
	ivec3 abs<ivec3>(ivec3);

    template <>
	ivec3 sign<ivec3>(ivec3);

    template <>
	ivec3 sqrt<ivec3>(ivec3);

    template <>
	ivec3 pow<ivec3>(ivec3, int);

    template <>
	ivec3 fract<ivec3>(ivec3);

    template <>
	ivec3 floor<ivec3>(ivec3);

    template <>
	ivec3 ceil<ivec3>(ivec3);

    template <>
	ivec3 round<ivec3>(ivec3);

    /* Constraints */

    template <>
	ivec3 min<ivec3>(ivec3, ivec3);

    template <>
	ivec3 min<ivec3>(ivec3, int);

    template <>
	ivec3 max<ivec3>(ivec3, ivec3);

    template <>
	ivec3 max<ivec3>(ivec3, int);

    template <>
	ivec3 clamp<ivec3>(ivec3, ivec3, ivec3);

    template <>
	ivec3 clamp<ivec3>(ivec3, int, int);

    /* Interpolation */

    template <>
	ivec3 lerp<ivec3>(ivec3, ivec3, float);

    template <>
	ivec3 step<ivec3>(ivec3, ivec3);

    template <>
	ivec3 smoothstep<ivec3>(ivec3, ivec3, ivec3);

    /* Geometric operations */

    template <>
	float angle<ivec3>(ivec3, ivec3);

};

#endif /* _ivec3_hpp_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec3_impl_hpp_)
#  define _ivec3_impl_hpp_ 1
#
#  include <cmath>
#  include "utils.hpp"

namespace alg {

    /* Math operations */

    inline ivec3 operator + (ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            a.x + b.x,
            a.y + b.y,
            a.z + b.z
        ); return (v);
    }


    inline ivec3 operator - (ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            a.x - b.x,
            a.y - b.y,
            a.z - b.z
        ); return (v);
    }


    inline ivec3 operator * (ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            a.x * b.x,
            a.y * b.y,
            a.z * b.z
        ); return (v);
    }


    inline ivec3 operator / (ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            b.x != 0 ? a.x / b.x : 0,
            b.y != 0 ? a.y / b.y : 0,
            b.z != 0 ? a.z / b.z : 0
        ); return (v);
    }


    inline ivec3 operator % (ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            a.x - b.x * floorf(a.x / b.x),
            a.y - b.y * floorf(a.y / b.y),
            a.z - b.z * floorf(a.z / b.z)
        ); return (v);
    }


    inline ivec3 operator + (ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            a.x + i,
            a.y + i,
            a.z + i
        ); return (v);
    }


    inline ivec3 operator - (ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            a.x - i,
            a.y - i,
            a.z - i
        ); return (v);
    }


    inline ivec3 operator * (ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            a.x * i,
            a.y * i,
            a.z * i
        ); return (v);
    }


    inline ivec3 operator / (ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            i != 0 ? a.x / i : 0,
            i != 0 ? a.y / i : 0,
            i != 0 ? a.z / i : 0
        ); return (v);
    }


    inline ivec3 operator % (ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            a.x & i,
            a.y % i,
            a.z % i
        ); return (v);
    }


    inline ivec3 operator * (ivec3 a, mat3 m) {
        ivec3 v = alg::init<ivec3>(
            m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
            m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
            m.m02 * a.x + m.m12 * a.y + m.m22 * a.z
        ); return (v);
    }

    /* Boolean expressions */

    inline bool operator == (ivec3 a, ivec3 b) {
        return (fabsf(a.x - b.x) < 1e-6f &&
                fabsf(a.y - b.y) < 1e-6f &&
                fabsf(a.z - b.z) < 1e-6f);
    }


    inline bool operator != (ivec3 a, ivec3 b) {
        return (!(a == b));
    }


    inline bool operator > (ivec3 a, ivec3 b) {
        return (a.x > b.x ||
                a.y > b.y ||
                a.z > b.z);
    }


    inline bool operator >= (ivec3 a, ivec3 b) {
        return (a.x >= b.x ||
                a.y >= b.y ||
                a.z >= b.z);
    }


    inline bool operator < (ivec3 a, ivec3 b) {
        return (a.x < b.x ||
                a.y < b.y ||
                a.z < b.z);
    }


    inline bool operator <= (ivec3 a, ivec3 b) {
        return (a.x <= b.x ||
                a.y <= b.y ||
                a.z <= b.z);
    }

    /* Math operations */

    inline ivec3 &operator += (ivec3 &a, ivec3 b) {
        a = a + b;
        return (a);
    }


    inline ivec3 &operator -= (ivec3 &a, ivec3 b) {
        a = a - b;
        return (a);
    }


    inline ivec3 &operator *= (ivec3 &a, ivec3 b) {
        a = a * b;
        return (a);
    }


    inline ivec3 &operator /= (ivec3 &a, ivec3 b) {
        a = a / b;
        return (a);
    }


    inline ivec3 &operator %= (ivec3 &a, ivec3 b) {
        a = a % b;
        return (a);
    }


    inline ivec3 &operator += (ivec3 &a, int i) {
        a = a + i;
        return (a);
    }


    inline ivec3 &operator -= (ivec3 &a, int i) {
        a = a - i;
        return (a);
    }


    inline ivec3 &operator *= (ivec3 &a, int i) {
        a = a * i;
        return (a);
    }


    inline ivec3 &operator /= (ivec3 &a, int i) {
        a = a / i;
        return (a);
    }


    inline ivec3 &operator %= (ivec3 &a, int i) {
        a = a % i;
        return (a);
    }

    /* Properties */

    template <>
	ivec3 init<ivec3>(int x) {
        ivec3 v;
        v.x = x;
        v.y = 0;
        v.z = 0;
        return (v);
	}


    template <>
	ivec3 init<ivec3>(int x, int y) {
        ivec3 v;
        v.x = x;
        v.y = y;
        v.z = 0;
        return (v);
	}


    template <>
	ivec3 init<ivec3>(int x, int y, int z) {
        ivec3 v;
        v.x = x;
        v.y = y;
        v.z = z;
        return (v);
	}

    /* Distance operations */

    template <>
	float ln<ivec3>(ivec3 a) {
        return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z));
	}


    template <>
	float lnsq<ivec3>(ivec3 a) {
        return (a.x * a.x + a.y * a.y + a.z * a.z);
	}


    template <>
	float dst<ivec3>(ivec3 a, ivec3 b) {
        return (sqrtf((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y) +
                      (a.z - b.z) * (a.z - b.z)));
	}


    template <>
	float dstsq<ivec3>(ivec3 a, ivec3 b) {
        return ((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y) +
                (a.z - b.z) * (a.z - b.z));
	}

    /* Unary arithmetics */

    template <>
	float dot<ivec3>(ivec3 a, ivec3 b) {
        return (a.x * b.x + a.y * b.y + a.z * b.z);
	}


    template <>
	ivec3 cross<ivec3>(ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x
        ); return (v);
	}


    template <>
	ivec3 norm<ivec3>(ivec3 a) {
        float ln = alg::ln<ivec3>(a);
        if (ln != 0) {
            a.x *= 1 / ln;
            a.y *= 1 / ln;
            a.z *= 1 / ln;
        }
        
        return (a);
	}


    template <>
	ivec3 neg<ivec3>(ivec3 a) {
        ivec3 v = alg::init<ivec3>(
            -a.x,
            -a.y,
            -a.z
        ); return (v);
	}


    template <>
	ivec3 abs<ivec3>(ivec3 a) {
        ivec3 v = alg::init<ivec3>(
            fabsf(a.x),
            fabsf(a.y),
            fabsf(a.z)
        ); return (v);
	}


    template <>
	ivec3 sign<ivec3>(ivec3 a) {
        ivec3 v = alg::init<ivec3>(
            a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
            a.y > 0 ? 1 : (a.y < 0 ? -1 : 0),
            a.z > 0 ? 1 : (a.z < 0 ? -1 : 0)
        ); return (v);
	}


    template <>
	ivec3 sqrt<ivec3>(ivec3 a) {
        ivec3 v = alg::init<ivec3>(
            sqrtf(a.x),
            sqrtf(a.y),
            sqrtf(a.z)
        ); return (v);
	}


    template <>
	ivec3 pow<ivec3>(ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            powf(a.x, i),
            powf(a.y, i),
            powf(a.z, i)
        ); return (v);
	}

    /* Constraints */

    template <>
    ivec3 min<ivec3>(ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            min(a.x, b.x),
            min(a.y, b.y),
            min(a.z, b.z)
        ); return (v);
    }


    template <>
    ivec3 min<ivec3>(ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            min(a.x, i),
            min(a.y, i),
            min(a.z, i)
        ); return (v);
    }


    template <>
    ivec3 max<ivec3>(ivec3 a, ivec3 b) {
        ivec3 v = alg::init<ivec3>(
            max(a.x, b.x),
            max(a.y, b.y),
            max(a.z, b.z)
        ); return (v);
    }


    template <>
    ivec3 max<ivec3>(ivec3 a, int i) {
        ivec3 v = alg::init<ivec3>(
            max(a.x, i),
            max(a.y, i),
            max(a.z, i)
        ); return (v);
    }


    template <>
    ivec3 clamp<ivec3>(ivec3 a, ivec3 lo, ivec3 hi) {
        ivec3 v = alg::init<ivec3>(
            clamp(a.x, lo.x, hi.x),
            clamp(a.y, lo.y, hi.y),
            clamp(a.z, lo.z, hi.z)
        ); return (v);
    }


    template <>
    ivec3 clamp<ivec3>(ivec3 a, int lo, int hi) {
        ivec3 v = alg::init<ivec3>(
            clamp(a.x, lo, hi),
            clamp(a.y, lo, hi),
            clamp(a.z, lo, hi)
        ); return (v);
    }

    /* Interpolation */

    template <>
    ivec3 lerp<ivec3>(ivec3 a, ivec3 b, float t) {
        ivec3 v = alg::init<ivec3>(
            lerp(a.x, b.x, t),
            lerp(a.y, b.y, t),
            lerp(a.z, b.z, t)
        ); return (v);
    }


    template <>
    ivec3 step<ivec3>(ivec3 a, ivec3 x) {
        ivec3 v = alg::init<ivec3>(
            step(a.x, x.x),
            step(a.y, x.y),
            step(a.z, x.z)
        ); return (v);
    }


    template <>
    ivec3 smoothstep<ivec3>(ivec3 e0, ivec3 e1, ivec3 x) {
        ivec3 v = alg::init<ivec3>(
            smoothstep(e0.x, e1.x, x.x),
            smoothstep(e0.y, e1.y, x.y),
            smoothstep(e0.z, e1.z, x.z)
        ); return (v);
    }

    /* Geometric operations */

    template <>
    float angle<ivec3>(ivec3 a, ivec3 b) {
        ivec3 cross = alg::cross<ivec3>(a, b);
        return (atan2f(alg::ln<ivec3>(cross), alg::dot<ivec3>(a, b)));
    }

};

# endif /* _ivec3_impl_hpp_  */
#endif /* ALGEBRA_IMPLEMENTATION */
