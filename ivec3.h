#if !defined (_ivec3_h_)
# define _ivec3_h_ 1
#
# include "./type/ivec3.h"
# include "./type/mat3.h"
#
# define alg_ivec3_ptr(v) ((float *) &v.x)

/* Properties */

ivec3 alg_ivec3(int, int, int);

/* Math operations */

ivec3 alg_ivec3add(ivec3, ivec3);

ivec3 alg_ivec3sub(ivec3, ivec3);

ivec3 alg_ivec3mul(ivec3, ivec3);

ivec3 alg_ivec3div(ivec3, ivec3);

ivec3 alg_ivec3mod(ivec3, ivec3);

ivec3 alg_ivec3adds(ivec3, int);

ivec3 alg_ivec3subs(ivec3, int);

ivec3 alg_ivec3muls(ivec3, int);

ivec3 alg_ivec3divs(ivec3, int);

ivec3 alg_ivec3mods(ivec3, int);

ivec3 alg_ivec3mulm(ivec3, mat3);

/* Boolean expressions */

bool alg_ivec3eq(ivec3, ivec3);

bool alg_ivec3ne(ivec3, ivec3);

bool alg_ivec3gt(ivec3, ivec3);

bool alg_ivec3ge(ivec3, ivec3);

bool alg_ivec3lt(ivec3, ivec3);

bool alg_ivec3le(ivec3, ivec3);

/* Distance operations */

float alg_ivec3ln(ivec3);

float alg_ivec3lnsq(ivec3);

float alg_ivec3dist(ivec3, ivec3);

float alg_ivec3distsq(ivec3, ivec3);

/* Unary arithmetics */

float alg_ivec3dot(ivec3, ivec3);

ivec3 alg_ivec3cross(ivec3, ivec3);

ivec3 alg_ivec3neg(ivec3);

ivec3 alg_ivec3abs(ivec3);

ivec3 alg_ivec3sign(ivec3);

ivec3 alg_ivec3sqrt(ivec3);

/* Constraints */

ivec3 alg_ivec3min(ivec3, ivec3);

ivec3 alg_ivec3max(ivec3, ivec3);

ivec3 alg_ivec3clamp(ivec3, ivec3, ivec3);

/* Interpolation */

ivec3 alg_ivec3lerp(ivec3, ivec3, float);

/* Geometric operations */

float alg_ivec3angle(ivec3, ivec3);

#endif /* _ivec3_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec3_impl_h_)
#  define _ivec3_impl_h_ 1
#
#  include <math.h>
#  include <stdlib.h>
#  include "utils.h"

/* Properties */

ivec3 alg_ivec3(int x, int y, int z) {
    ivec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}

/* Math operations */

ivec3 alg_ivec3add(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.x + b.x,
        a.y + b.y,
        a.z + b.z
    ); return (v);
}


ivec3 alg_ivec3sub(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.x - b.x,
        a.y - b.y,
        a.z - b.z
    ); return (v);
}


ivec3 alg_ivec3mul(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.x * b.x,
        a.y * b.y,
        a.z * b.z
    ); return (v);
}


ivec3 alg_ivec3div(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        b.x != 0 ? a.x / b.x : 0,
        b.y != 0 ? a.y / b.y : 0,
        b.z != 0 ? a.z / b.z : 0
    ); return (v);
}


ivec3 alg_ivec3mod(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.x % b.x, 
        a.y % b.y,
        a.z % b.z
    ); return (v);
}


ivec3 alg_ivec3adds(ivec3 a, int s) {
    ivec3 v = alg_ivec3(
        a.x + s,
        a.y + s,
        a.z + s
    ); return (v);
}


ivec3 alg_ivec3subs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(
        a.x - s,
        a.y - s,
        a.z - s
    ); return (v);
}


ivec3 alg_ivec3muls(ivec3 a, int s) {
    ivec3 v = alg_ivec3(
        a.x * s,
        a.y * s,
        a.z * s
    ); return (v);
}


ivec3 alg_ivec3divs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(
        s != 0 ? a.x / s : 0,
        s != 0 ? a.y / s : 0,
        s != 0 ? a.z / s : 0
    ); return (v);
}


ivec3 alg_ivec3mods(ivec3 a, int s) {
    ivec3 v = alg_ivec3(
        a.x % s, 
        a.y % s, 
        a.z % s 
    ); return (v);
}


ivec3 alg_ivec3mulm(ivec3 a, mat3 m) {
    ivec3 v = alg_ivec3(
        m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z
    ); return (v);
}

/* Boolean expressions */

bool alg_ivec3eq(ivec3 a, ivec3 b) {
    return (a.x == b.x &&
            a.y == b.y &&
            a.z == b.z);
}


bool alg_ivec3ne(ivec3 a, ivec3 b) {
    return (a.x != b.x ||
            a.y != b.y ||
            a.z != b.z);
}


bool alg_ivec3gt(ivec3 a, ivec3 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z);
}


bool alg_ivec3ge(ivec3 a, ivec3 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z);
}


bool alg_ivec3lt(ivec3 a, ivec3 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z);
}


bool alg_ivec3le(ivec3 a, ivec3 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z);
}

/* Distance operations */

float alg_ivec3ln(ivec3 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z));
}


float alg_ivec3lnsq(ivec3 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z);
}


float alg_ivec3dist(ivec3 a, ivec3 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z)));
}


float alg_ivec3distsq(ivec3 a, ivec3 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z));
}

/* Unary arithmetics */

float alg_ivec3dot(ivec3 a, ivec3 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}


ivec3 alg_ivec3cross(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    ); return (v);
}


ivec3 alg_ivec3norm(ivec3 a) {
    float ln = alg_ivec3ln(a);
    if (ln != 0) {
        a.x *= 1 / ln;
        a.y *= 1 / ln;
        a.z *= 1 / ln;
    }

    return (a);
}


ivec3 alg_ivec3neg(ivec3 a) {
    ivec3 v = alg_ivec3(
        -a.x,
        -a.y,
        -a.z
    ); return (v);
}


ivec3 alg_ivec3abs(ivec3 a) {
    ivec3 v = alg_ivec3(
        abs(a.x),
        abs(a.y),
        abs(a.z)
    ); return (v);
}


ivec3 alg_ivec3sign(ivec3 a) {
    ivec3 v = alg_ivec3(
        a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
        a.y > 0 ? 1 : (a.y < 0 ? -1 : 0),
        a.z > 0 ? 1 : (a.z < 0 ? -1 : 0)
    ); return (v);
}


ivec3 alg_ivec3sqrt(ivec3 a) {
    ivec3 v = alg_ivec3(
        sqrtf(a.x),
        sqrtf(a.y),
        sqrtf(a.z)
    ); return (v);
}

/* Constraints */

ivec3 alg_ivec3min(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        alg_min(a.x, b.x),
        alg_min(a.y, b.y),
        alg_min(a.z, b.z)
    ); return (v);
}


ivec3 alg_ivec3max(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        alg_max(a.x, b.x),
        alg_max(a.y, b.y),
        alg_max(a.z, b.z)
    ); return (v);
}


ivec3 alg_ivec3clamp(ivec3 a, ivec3 lo, ivec3 hi) {
    ivec3 v = alg_ivec3(
        alg_clamp(a.x, lo.x, hi.x),
        alg_clamp(a.y, lo.y, hi.y),
        alg_clamp(a.z, lo.z, hi.z)
    ); return (v);
}

/* Interpolation */

ivec3 alg_ivec3lerp(ivec3 a, ivec3 b, float t) {
    ivec3 v = alg_ivec3(
        alg_lerp(a.x, b.x, t),
        alg_lerp(a.y, b.y, t),
        alg_lerp(a.z, b.z, t)
    ); return (v);
}

/* Geometric operations */

float alg_ivec3angle(ivec3 a, ivec3 b) {
    return (atan2f(alg_ivec3ln(alg_ivec3cross(a, b)), alg_ivec3dot(a, b)));

}

# endif /* _ivec3_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
