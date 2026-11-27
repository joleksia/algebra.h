#if !defined (_ivec2_hpp_)
# define _ivec2_hpp_ 1
#
# include "./algebra-fwd.hpp"
# include "./type/ivec2.hpp"
# include "./type/mat2.hpp"

namespace alg {

    /* Math operations */

    inline ivec2 operator + (ivec2, ivec2);

    inline ivec2 operator - (ivec2, ivec2);

    inline ivec2 operator * (ivec2, ivec2);

    inline ivec2 operator / (ivec2, ivec2);

    inline ivec2 operator % (ivec2, ivec2);

    inline ivec2 operator + (ivec2, float);

    inline ivec2 operator - (ivec2, float);

    inline ivec2 operator * (ivec2, float);

    inline ivec2 operator / (ivec2, float);

    inline ivec2 operator % (ivec2, float);

    inline ivec2 operator + (ivec2, int);

    inline ivec2 operator - (ivec2, int);

    inline ivec2 operator * (ivec2, int);

    inline ivec2 operator / (ivec2, int);

    inline ivec2 operator % (ivec2, int);

    inline ivec2 operator * (ivec2, mat2);

    /* Boolean expressions */

    inline bool operator == (ivec2, ivec2);

    inline bool operator != (ivec2, ivec2);

    inline bool operator > (ivec2, ivec2);

    inline bool operator >= (ivec2, ivec2);

    inline bool operator < (ivec2, ivec2);

    inline bool operator <= (ivec2, ivec2);
    
    /* Math operations */

    inline ivec2 &operator += (ivec2 &, ivec2);

    inline ivec2 &operator -= (ivec2 &, ivec2);

    inline ivec2 &operator *= (ivec2 &, ivec2);

    inline ivec2 &operator /= (ivec2 &, ivec2);

    inline ivec2 &operator %= (ivec2 &, ivec2);

    inline ivec2 &operator += (ivec2 &, float);

    inline ivec2 &operator -= (ivec2 &, float);

    inline ivec2 &operator *= (ivec2 &, float);

    inline ivec2 &operator /= (ivec2 &, float);

    inline ivec2 &operator %= (ivec2 &, float);
    
    inline ivec2 &operator += (ivec2 &, int);

    inline ivec2 &operator -= (ivec2 &, int);

    inline ivec2 &operator *= (ivec2 &, int);

    inline ivec2 &operator /= (ivec2 &, int);

    inline ivec2 &operator %= (ivec2 &, int);

    /* Properties */

    template <>
	ivec2 init<ivec2>(float);

    template <>
	ivec2 init<ivec2>(float, float);
    
    /* Distance Operations */

    template <>
	float ln<ivec2>(ivec2);

    template <>
	float lnsq<ivec2>(ivec2);

    template <>
	float dst<ivec2>(ivec2, ivec2);

    template <>
	float dstsq<ivec2>(ivec2, ivec2);

    /* Unary Arithmetics */

    template <>
	float dot<ivec2>(ivec2, ivec2);

    template <>
	float det(ivec2, ivec2);

    template <>
	float cross(ivec2, ivec2);

    template <>
	ivec2 neg<ivec2>(ivec2);

    template <>
	ivec2 abs<ivec2>(ivec2);

    template <>
	ivec2 sign<ivec2>(ivec2);

    template <>
	ivec2 sqrt<ivec2>(ivec2);

    template <>
	ivec2 pow<ivec2>(ivec2, int);

    template <>
	ivec2 pow<ivec2>(ivec2, float);

    /* Constraints */

    template <>
	ivec2 min<ivec2>(ivec2, ivec2);

    template <>
	ivec2 min<ivec2>(ivec2, float);

    template <>
	ivec2 min<ivec2>(ivec2, int);

    template <>
	ivec2 max<ivec2>(ivec2, ivec2);

    template <>
	ivec2 max<ivec2>(ivec2, float);

    template <>
	ivec2 max<ivec2>(ivec2, int);

    template <>
	ivec2 clamp<ivec2>(ivec2, ivec2, ivec2);

    template <>
	ivec2 clamp<ivec2>(ivec2, float, float);

    template <>
	ivec2 clamp<ivec2>(ivec2, int, int);

    /* Interpolation */

    template <>
	ivec2 lerp<ivec2>(ivec2, ivec2, float);

    template <>
	ivec2 step<ivec2>(ivec2, ivec2);

    template <>
	ivec2 smoothstep<ivec2>(ivec2, ivec2, ivec2);

    /* Geometric operations */

    template <>
	ivec2 perp<ivec2>(ivec2);

    template <>
	float angle<ivec2>(ivec2, ivec2);

};

#endif /* _ivec2_hpp_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec2_impl_hpp_)
#  define _ivec2_impl_hpp_ 1
#
#  include <cmath>
#  include "utils.hpp"

namespace alg {

    /* Math operations */

    inline ivec2 operator + (ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            a.x + b.x,
            a.y + b.y
        ); return (v);
    }


    inline ivec2 operator - (ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            a.x - b.x,
            a.y - b.y
        ); return (v);
    }


    inline ivec2 operator * (ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            a.x * b.x,
            a.y * b.y
        ); return (v);
    }


    inline ivec2 operator / (ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            b.x != 0 ? a.x / b.x : 0,
            b.y != 0 ? a.y / b.y : 0
        ); return (v);
    }


    inline ivec2 operator % (ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            a.x - b.x * floorf(a.x / b.x),
            a.y - b.y * floorf(a.y / b.y)
        ); return (v);
    }


    inline ivec2 operator + (ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            a.x + f,
            a.y + f
        ); return (v);
    }


    inline ivec2 operator - (ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            a.x - f,
            a.y - f
        ); return (v);
    }


    inline ivec2 operator * (ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            a.x * f,
            a.y * f
        ); return (v);
    }


    inline ivec2 operator / (ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            f != 0 ? a.x / f : 0,
            f != 0 ? a.y / f : 0
        ); return (v);
    }


    inline ivec2 operator % (ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            a.x - f * floorf(a.x / f),
            a.y - f * floorf(a.y / f)
        ); return (v);
    }


    inline ivec2 operator * (ivec2 a, mat2 m) {
        ivec2 v = alg::init<ivec2>(
            m.m00 * a.x + m.m10 * a.y,
            m.m01 * a.x + m.m11 * a.y
        ); return (v);
    }

    /* Boolean expressions */

    inline bool operator == (ivec2 a, ivec2 b) {
        return (abs(a.x - b.x) < 1e-6f &&
                abs(a.y - b.y) < 1e-6f);
    }


    inline bool operator != (ivec2 a, ivec2 b) {
        return (!(a == b));
    }


    inline bool operator > (ivec2 a, ivec2 b) {
        return (a.x > b.x ||
                a.y > b.y);
    }


    inline bool operator >= (ivec2 a, ivec2 b) {
        return (a.x >= b.x ||
                a.y >= b.y);
    }


    inline bool operator < (ivec2 a, ivec2 b) {
        return (a.x < b.x ||
                a.y < b.y);
    }


    inline bool operator <= (ivec2 a, ivec2 b) {
        return (a.x <= b.x ||
                a.y <= b.y);
    }

    /* Math operations */

    inline ivec2 &operator += (ivec2 &a, ivec2 b) {
        a = a + b;
        return (a);
    }


    inline ivec2 &operator -= (ivec2 &a, ivec2 b) {
        a = a - b;
        return (a);
    }


    inline ivec2 &operator *= (ivec2 &a, ivec2 b) {
        a = a * b;
        return (a);
    }


    inline ivec2 &operator /= (ivec2 &a, ivec2 b) {
        a = a / b;
        return (a);
    }


    inline ivec2 &operator %= (ivec2 &a, ivec2 b) {
        a = a % b;
        return (a);
    }


    inline ivec2 &operator += (ivec2 &a, float f) {
        a = a + f;
        return (a);
    }


    inline ivec2 &operator -= (ivec2 &a, float f) {
        a = a - f;
        return (a);
    }


    inline ivec2 &operator *= (ivec2 &a, float f) {
        a = a * f;
        return (a);
    }


    inline ivec2 &operator /= (ivec2 &a, float f) {
        a = a / f;
        return (a);
    }


    inline ivec2 &operator %= (ivec2 &a, float f) {
        a = a % f;
        return (a);
    }

    /* Properties */

    template <>
	ivec2 init<ivec2>(float x) {
        ivec2 v;
        v.x = x;
        v.y = 0;
        return (v);
	}


    template <>
	ivec2 init<ivec2>(float x, float y) {
        ivec2 v;
        v.x = x;
        v.y = y;
        return (v);
	}

    /* Distance Operations */

    template <>
	float ln<ivec2>(ivec2 a) {
        return (sqrtf(a.x * a.x + a.y * a.y));
	}


    template <>
	float lnsq<ivec2>(ivec2 a) {
        return (a.x * a.x + a.y * a.y);
	}


    template <>
	float dst<ivec2>(ivec2 a, ivec2 b) {
        return (sqrtf((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y)));
	}


    template <>
	float dstsq<ivec2>(ivec2 a, ivec2 b) {
        return ((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y));
	}

    /* Unary Arithmetics */

    template <>
	float dot<ivec2>(ivec2 a, ivec2 b) {
        return (a.x * b.x + a.y * b.y);
	}


    template <>
	float det(ivec2 a, ivec2 b) {
        return (a.x * b.y - a.y * b.x);
	}


    template <>
	float cross(ivec2 a, ivec2 b) {
        return (a.x * b.y - a.y * b.x);
	}


    template <>
	ivec2 neg<ivec2>(ivec2 a) {
        ivec2 v = alg::init<ivec2>(-a.x, -a.y);
        return (v);
	}


    template <>
	ivec2 abs<ivec2>(ivec2 a) {
        ivec2 v = alg::init<ivec2>(
            abs(a.x),
            abs(a.y)
        ); return (v);
	}


    template <>
	ivec2 sign<ivec2>(ivec2 a) {
        ivec2 v = alg::init<ivec2>(
            a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
            a.y > 0 ? 1 : (a.y < 0 ? -1 : 0)
        ); return (v);
	}


    template <>
	ivec2 sqrt<ivec2>(ivec2 a) {
        ivec2 v = alg::init<ivec2>(
            sqrtf(a.x),
            sqrtf(a.y)
        ); return (v);
	}


    template <>
	ivec2 pow<ivec2>(ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            powf(a.x, f),
            powf(a.y, f)
        ); return (v);
	}

    /* Constraints */

    template <>
	ivec2 min<ivec2>(ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            min(a.x, b.x),
            min(a.y, b.y)
        ); return (v);
	}


    template <>
	ivec2 min<ivec2>(ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            min(a.x, f),
            min(a.y, f)
        ); return (v);
	}


    template <>
	ivec2 min<ivec2>(ivec2 a, int i) {
        ivec2 v = alg::init<ivec2>(
            min(a.x, i),
            min(a.y, i)
        ); return (v);
	}


    template <>
	ivec2 max<ivec2>(ivec2 a, ivec2 b) {
        ivec2 v = alg::init<ivec2>(
            max(a.x, b.x),
            max(a.y, b.y)
        ); return (v);
	}


    template <>
	ivec2 max<ivec2>(ivec2 a, float f) {
        ivec2 v = alg::init<ivec2>(
            max(a.x, f),
            max(a.y, f)
        ); return (v);
	}


    template <>
	ivec2 max<ivec2>(ivec2 a, int i) {
        ivec2 v = alg::init<ivec2>(
            max(a.x, i),
            max(a.y, i)
        ); return (v);
	}


    template <>
	ivec2 clamp<ivec2>(ivec2 a, ivec2 lo, ivec2 hi) {
        ivec2 v = alg::init<ivec2>(
            clamp(a.x, lo.x, hi.x),
            clamp(a.y, lo.y, hi.y)
        ); return (v);
	}


    template <>
	ivec2 clamp<ivec2>(ivec2 a, int lo, int hi) {
        ivec2 v = alg::init<ivec2>(
            clamp(a.x, lo, hi),
            clamp(a.y, lo, hi)
        ); return (v);
	

    /* Interpolation */

    template <>
	ivec2 lerp<ivec2>(ivec2 a, ivec2 b, float t) {
        ivec2 v = alg::init<ivec2>(
            lerp(a.x, b.x, t),
            lerp(a.y, b.y, t)
        ); return (v);
	}


    template <>
	ivec2 step<ivec2>(ivec2 a, ivec2 x) {
        ivec2 v = alg::init<ivec2>(
            step(a.x, x.x),
            step(a.y, x.y)
        ); return (v);
	}


    template <>
	ivec2 smoothstep<ivec2>(ivec2 e0, ivec2 e1, ivec2 x) {
        ivec2 v = alg::init<ivec2>(
            smoothstep(e0.x, e1.x, x.x),
            smoothstep(e0.y, e1.y, x.y)
        ); return (v);
	}

    /* Geometric operations */

    template <>
	ivec2 perp<ivec2>(ivec2 a) {
        ivec2 v = alg::init<ivec2>(-a.y, a.x);
        return (v);
	}


    template <>
	float angle<ivec2>(ivec2 a, ivec2 b) {
        float dot = alg::dot<ivec2>(a, b);
        float det = alg::det<ivec2>(a, b);
        return (atan2f(det, dot));
	}

};

# endif /* _ivec2_impl_hpp_ */
#endif /* ALGEBRA_IMPLEMENTATION */
