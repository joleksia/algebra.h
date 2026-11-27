#if !defined (_vec3_hpp_)
# define _vec3_hpp_ 1
#
# include "./algebra-fwd.hpp"
# include "./type/vec3.hpp"
# include "./type/mat3.hpp"
#
# define alg_vec3_ptr(v) ((float *) &v.x)

namespace alg {

    /* Math operations */

    inline vec3 operator + (vec3, vec3);

    inline vec3 operator - (vec3, vec3);

    inline vec3 operator * (vec3, vec3);

    inline vec3 operator / (vec3, vec3);
    
    inline vec3 operator % (vec3, vec3);

    inline vec3 operator + (vec3, float);

    inline vec3 operator - (vec3, float);

    inline vec3 operator * (vec3, float);

    inline vec3 operator / (vec3, float);
    
    inline vec3 operator % (vec3, float);

    inline vec3 operator * (vec3, mat3);

    /* Boolean expressions */

    inline bool operator == (vec3, vec3);

    inline bool operator != (vec3, vec3);

    inline bool operator > (vec3, vec3);

    inline bool operator >= (vec3, vec3);

    inline bool operator < (vec3, vec3);

    inline bool operator <= (vec3, vec3);

    /* Math operations */

    inline vec3 &operator += (vec3 &, vec3);

    inline vec3 &operator -= (vec3 &, vec3);

    inline vec3 &operator *= (vec3 &, vec3);

    inline vec3 &operator /= (vec3 &, vec3);
    
    inline vec3 &operator %= (vec3 &, vec3);

    inline vec3 &operator += (vec3 &, float);

    inline vec3 &operator -= (vec3 &, float);

    inline vec3 &operator *= (vec3 &, float);

    inline vec3 &operator /= (vec3 &, float);
    
    inline vec3 &operator %= (vec3 &, float);

    /* Properties */

    template <>
	vec3 init<vec3>(float);

    template <>
	vec3 init<vec3>(float, float);

    template <>
	vec3 init<vec3>(float, float, float);

    /* Distance operations */

    template <>
	float ln<vec3>(vec3);

    template <>
	float lnsq<vec3>(vec3);

    template <>
	float dst<vec3>(vec3, vec3);

    template <>
	float dstsq<vec3>(vec3, vec3);

    /* Unary arithmetics */

    template <>
	float dot<vec3>(vec3, vec3);
    
    template <>
	vec3 cross<vec3>(vec3, vec3);

    template <>
	vec3 norm<vec3>(vec3);

    template <>
	vec3 neg<vec3>(vec3);

    template <>
	vec3 abs<vec3>(vec3);

    template <>
	vec3 sign<vec3>(vec3);

    template <>
	vec3 sqrt<vec3>(vec3);

    template <>
	vec3 pow<vec3>(vec3, vec3);

    template <>
	vec3 pow<vec3>(vec3, float);

    template <>
	vec3 fract<vec3>(vec3);

    template <>
	vec3 floor<vec3>(vec3);

    template <>
	vec3 ceil<vec3>(vec3);

    template <>
	vec3 round<vec3>(vec3);

    /* Constraints */

    template <>
	vec3 min<vec3>(vec3, vec3);

    template <>
	vec3 min<vec3>(vec3, float);

    template <>
	vec3 max<vec3>(vec3, vec3);

    template <>
	vec3 max<vec3>(vec3, float);

    template <>
	vec3 clamp<vec3>(vec3, vec3, vec3);

    template <>
	vec3 clamp<vec3>(vec3, float, float);

    /* Interpolation */

    template <>
	vec3 lerp<vec3>(vec3, vec3, float);

    template <>
	vec3 step<vec3>(vec3, vec3);

    template <>
	vec3 smoothstep<vec3>(vec3, vec3, vec3);

    /* Geometric operations */
    
    template <>
	vec3 rotate<vec3>(vec3, vec3, float);

    template <>
	float angle<vec3>(vec3, vec3);

};

#endif /* _vec3_hpp_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_vec3_impl_hpp_)
#  define _vec3_impl_hpp_ 1
#
#  include <cmath>
#  include "utils.hpp"

namespace alg {

    /* Math operations */

    inline vec3 operator + (vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            a.x + b.x,
            a.y + b.y,
            a.z + b.z
        ); return (v);
    }


    inline vec3 operator - (vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            a.x - b.x,
            a.y - b.y,
            a.z - b.z
        ); return (v);
    }


    inline vec3 operator * (vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            a.x * b.x,
            a.y * b.y,
            a.z * b.z
        ); return (v);
    }


    inline vec3 operator / (vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            b.x != 0.0f ? a.x / b.x : 0.0f,
            b.y != 0.0f ? a.y / b.y : 0.0f,
            b.z != 0.0f ? a.z / b.z : 0.0f
        ); return (v);
    }


    inline vec3 operator % (vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            a.x - b.x * floorf(a.x / b.x),
            a.y - b.y * floorf(a.y / b.y),
            a.z - b.z * floorf(a.z / b.z)
        ); return (v);
    }


    inline vec3 operator + (vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            a.x + s,
            a.y + s,
            a.z + s
        ); return (v);
    }


    inline vec3 operator - (vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            a.x - s,
            a.y - s,
            a.z - s
        ); return (v);
    }


    inline vec3 operator * (vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            a.x * s,
            a.y * s,
            a.z * s
        ); return (v);
    }


    inline vec3 operator / (vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            s != 0.0f ? a.x / s : 0.0f,
            s != 0.0f ? a.y / s : 0.0f,
            s != 0.0f ? a.z / s : 0.0f
        ); return (v);
    }


    inline vec3 operator % (vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            a.x - s * floorf(a.x / s),
            a.y - s * floorf(a.y / s),
            a.z - s * floorf(a.z / s)
        ); return (v);
    }


    inline vec3 operator * (vec3 a, mat3 m) {
        vec3 v = alg::init<vec3>(
            m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
            m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
            m.m02 * a.x + m.m12 * a.y + m.m22 * a.z
        ); return (v);
    }

    /* Boolean expressions */

    inline bool operator == (vec3 a, vec3 b) {
        return (fabsf(a.x - b.x) < 1e-6f &&
                fabsf(a.y - b.y) < 1e-6f &&
                fabsf(a.z - b.z) < 1e-6f);
    }


    inline bool operator != (vec3 a, vec3 b) {
        return (!(a == b));
    }


    inline bool operator > (vec3 a, vec3 b) {
        return (a.x > b.x ||
                a.y > b.y ||
                a.z > b.z);
    }


    inline bool operator >= (vec3 a, vec3 b) {
        return (a.x >= b.x ||
                a.y >= b.y ||
                a.z >= b.z);
    }


    inline bool operator < (vec3 a, vec3 b) {
        return (a.x < b.x ||
                a.y < b.y ||
                a.z < b.z);
    }


    inline bool operator <= (vec3 a, vec3 b) {
        return (a.x <= b.x ||
                a.y <= b.y ||
                a.z <= b.z);
    }

    /* Math operations */

    inline vec3 &operator += (vec3 &a, vec3 b) {
        a = a + b;
        return (a);
    }


    inline vec3 &operator -= (vec3 &a, vec3 b) {
        a = a - b;
        return (a);
    }


    inline vec3 &operator *= (vec3 &a, vec3 b) {
        a = a * b;
        return (a);
    }


    inline vec3 &operator /= (vec3 &a, vec3 b) {
        a = a / b;
        return (a);
    }


    inline vec3 &operator %= (vec3 &a, vec3 b) {
        a = a % b;
        return (a);
    }


    inline vec3 &operator += (vec3 &a, float s) {
        a = a + s;
        return (a);
    }


    inline vec3 &operator -= (vec3 &a, float s) {
        a = a - s;
        return (a);
    }


    inline vec3 &operator *= (vec3 &a, float s) {
        a = a * s;
        return (a);
    }


    inline vec3 &operator /= (vec3 &a, float s) {
        a = a / s;
        return (a);
    }


    inline vec3 &operator %= (vec3 &a, float s) {
        a = a % s;
        return (a);
    }

    /* Properties */

    template <>
	vec3 init<vec3>(float x) {
        vec3 v;
        v.x = x;
        v.y = 0.0f;
        v.z = 0.0f;
        return (v);
	}


    template <>
	vec3 init<vec3>(float x, float y) {
        vec3 v;
        v.x = x;
        v.y = y;
        v.z = 0.0f;
        return (v);
	}


    template <>
	vec3 init<vec3>(float x, float y, float z) {
        vec3 v;
        v.x = x;
        v.y = y;
        v.z = z;
        return (v);
	}

    /* Distance operations */

    template <>
	float ln<vec3>(vec3 a) {
        return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z));
	}


    template <>
	float lnsq<vec3>(vec3 a) {
        return (a.x * a.x + a.y * a.y + a.z * a.z);
	}


    template <>
	float dst<vec3>(vec3 a, vec3 b) {
        return (sqrtf((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y) +
                      (a.z - b.z) * (a.z - b.z)));
	}


    template <>
	float dstsq<vec3>(vec3 a, vec3 b) {
        return ((a.x - b.x) * (a.x - b.x) +
                (a.y - b.y) * (a.y - b.y) +
                (a.z - b.z) * (a.z - b.z));
	}

    /* Unary arithmetics */

    template <>
	float dot<vec3>(vec3 a, vec3 b) {
        return (a.x * b.x + a.y * b.y + a.z * b.z);
	}


    template <>
	vec3 cross<vec3>(vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            a.y * b.z - a.z * b.y,
            a.z * b.x - a.x * b.z,
            a.x * b.y - a.y * b.x
        ); return (v);
	}


    template <>
	vec3 norm<vec3>(vec3 a) {
        float ln = alg::ln<vec3>(a);
        if (ln != 0.0f) {
            a.x *= 1.0f / ln;
            a.y *= 1.0f / ln;
            a.z *= 1.0f / ln;
        }
        
        return (a);
	}


    template <>
	vec3 neg<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            -a.x,
            -a.y,
            -a.z
        ); return (v);
	}


    template <>
	vec3 abs<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            fabsf(a.x),
            fabsf(a.y),
            fabsf(a.z)
        ); return (v);
	}


    template <>
	vec3 sign<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            a.x > 0.0f ? 1.0f : (a.x < 0.0f ? -1.0f : 0.0f),
            a.y > 0.0f ? 1.0f : (a.y < 0.0f ? -1.0f : 0.0f),
            a.z > 0.0f ? 1.0f : (a.z < 0.0f ? -1.0f : 0.0f)
        ); return (v);
	}


    template <>
	vec3 sqrt<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            sqrtf(a.x),
            sqrtf(a.y),
            sqrtf(a.z)
        ); return (v);
	}


    template <>
	vec3 pow<vec3>(vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            powf(a.x, b.x),
            powf(a.y, b.y),
            powf(a.z, b.z)
        ); return (v);
	}


    template <>
	vec3 pow<vec3>(vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            powf(a.x, s),
            powf(a.y, s),
            powf(a.z, s)
        ); return (v);
	}


    template <>
	vec3 fract<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            fract(a.x),
            fract(a.y),
            fract(a.z)
        ); return (v);
	}


    template <>
	vec3 floor<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            floorf(a.x),
            floorf(a.y),
            floorf(a.z)
        ); return (v);
	}


    template <>
	vec3 ceil<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            ceilf(a.x),
            ceilf(a.y),
            ceilf(a.z)
        ); return (v);
	}


    template <>
    vec3 round<vec3>(vec3 a) {
        vec3 v = alg::init<vec3>(
            roundf(a.x),
            roundf(a.y),
            roundf(a.z)
        ); return (v);
    }

    /* Constraints */

    template <>
    vec3 min<vec3>(vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            min(a.x, b.x),
            min(a.y, b.y),
            min(a.z, b.z)
        ); return (v);
    }


    template <>
    vec3 min<vec3>(vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            min(a.x, s),
            min(a.y, s),
            min(a.z, s)
        ); return (v);
    }


    template <>
    vec3 max<vec3>(vec3 a, vec3 b) {
        vec3 v = alg::init<vec3>(
            max(a.x, b.x),
            max(a.y, b.y),
            max(a.z, b.z)
        ); return (v);
    }


    template <>
    vec3 max<vec3>(vec3 a, float s) {
        vec3 v = alg::init<vec3>(
            max(a.x, s),
            max(a.y, s),
            max(a.z, s)
        ); return (v);
    }


    template <>
    vec3 clamp<vec3>(vec3 a, vec3 lo, vec3 hi) {
        vec3 v = alg::init<vec3>(
            clamp(a.x, lo.x, hi.x),
            clamp(a.y, lo.y, hi.y),
            clamp(a.z, lo.z, hi.z)
        ); return (v);
    }


    template <>
    vec3 clamp<vec3>(vec3 a, float lo, float hi) {
        vec3 v = alg::init<vec3>(
            clamp(a.x, lo, hi),
            clamp(a.y, lo, hi),
            clamp(a.z, lo, hi)
        ); return (v);
    }

    /* Interpolation */

    template <>
    vec3 lerp<vec3>(vec3 a, vec3 b, float t) {
        vec3 v = alg::init<vec3>(
            lerp(a.x, b.x, t),
            lerp(a.y, b.y, t),
            lerp(a.z, b.z, t)
        ); return (v);
    }


    template <>
    vec3 step<vec3>(vec3 a, vec3 x) {
        vec3 v = alg::init<vec3>(
            step(a.x, x.x),
            step(a.y, x.y),
            step(a.z, x.z)
        ); return (v);
    }


    template <>
    vec3 smoothstep<vec3>(vec3 e0, vec3 e1, vec3 x) {
        vec3 v = alg::init<vec3>(
            smoothstep(e0.x, e1.x, x.x),
            smoothstep(e0.y, e1.y, x.y),
            smoothstep(e0.z, e1.z, x.z)
        ); return (v);
    }

    /* Geometric operations */

    /* Euler-Rodrigues Formula:
     *      
     *      v' = v + 2a(w * x) + 2(w * (w * x))
     *
     * - https://en.wikipedia.org/w/index.php?title=Euler%E2%80%93Rodrigues_formula
     * - https://en.wikipedia.org/w/index.php?title=Euler%E2%80%93Rodrigues_formula#Vector_formulation
     * */
    vec3 alg_vec3rotate(vec3 x, vec3 axis, float angle) {
        float sn = sinf(angle / 2.0);
        float cs = cosf(angle / 2.0);
        vec3  n = alg::norm<vec3>(axis);
        float a = n.x * sn;
        float b = n.y * sn;
        float c = n.z * sn;

        vec3 w = alg::init<vec3>(a, b, c);
        vec3 v = alg::init<vec3>(
            x.x + 2.0 * cs * (w.x * x.x) + 2.0 * (w.x * (w.x * x.x)),
            x.y + 2.0 * cs * (w.y * x.y) + 2.0 * (w.y * (w.y * x.y)),
            x.z + 2.0 * cs * (w.z * x.z) + 2.0 * (w.z * (w.z * x.z))
        ); return (v);
    }


    template <>
    float angle<vec3>(vec3 a, vec3 b) {
        return (atan2f(alg::ln<vec3>(alg::cross<vec3>(a, b)), alg::dot<vec3>(a, b)));
    }

};

# endif /* _vec3_impl_hpp_  */
#endif /* ALGEBRA_IMPLEMENTATION */
