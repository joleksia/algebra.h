#if !defined (_ivec3_h_)
# define _ivec3_h_ 1
#
# include "./type/ivec3.h"
# include "./type/mat3.h"
#
# define alg_ivec3_ptr(v) ((float *) &v.x)

/* Properties */

ivec3 alg_ivec3(int, int, int);

ivec3 alg_ivec3init(int, int, int);

/* Math operations */

ivec3 alg_ivec3add(ivec3, ivec3);

ivec3 alg_ivec3sub(ivec3, ivec3);

ivec3 alg_ivec3mul(ivec3, ivec3);

ivec3 alg_ivec3div(ivec3, ivec3);

ivec3 alg_ivec3addi(ivec3, int);

ivec3 alg_ivec3subi(ivec3, int);

ivec3 alg_ivec3muli(ivec3, int);

ivec3 alg_ivec3divi(ivec3, int);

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

ivec3 alg_ivec3pow(ivec3, int);

ivec3 alg_ivec3mod(ivec3, ivec3);

ivec3 alg_ivec3modi(ivec3, int);

/* Constraints */

ivec3 alg_ivec3min(ivec3, ivec3);

ivec3 alg_ivec3mini(ivec3, int);

ivec3 alg_ivec3max(ivec3, ivec3);

ivec3 alg_ivec3maxi(ivec3, int);

ivec3 alg_ivec3clamp(ivec3, ivec3, ivec3);

ivec3 alg_ivec3clampi(ivec3, int, int);

/* Interpolation */

ivec3 alg_ivec3lerpi(ivec3, ivec3, float);

ivec3 alg_ivec3step(ivec3, ivec3);

ivec3 alg_ivec3smoothstep(ivec3, ivec3, ivec3);

/* Geometric operations */

float alg_ivec3angle(ivec3, ivec3);

#endif /* _ivec3_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec3_impl_h_)
#  define _ivec3_impl_h_ 1
#
#  include <math.h>
#  include "utils.h"

/* Properties */

ivec3 alg_ivec3(int x, int y, int z) {
    ivec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}

ivec3 alg_ivec3init(int x, int y, int z) {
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


ivec3 alg_ivec3addi(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        a.x + i,
        a.y + i,
        a.z + i
    ); return (v);
}


ivec3 alg_ivec3subi(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        a.x - i,
        a.y - i,
        a.z - i
    ); return (v);
}


ivec3 alg_ivec3muli(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        a.x * i,
        a.y * i,
        a.z * i
    ); return (v);
}


ivec3 alg_ivec3divi(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        i != 0 ? a.x / i : 0,
        i != 0 ? a.y / i : 0,
        i != 0 ? a.z / i : 0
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
        fabsf(a.x),
        fabsf(a.y),
        fabsf(a.z)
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


ivec3 alg_ivec3pow(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        pow(a.x, i),
        pow(a.y, i),
        pow(a.z, i)
    ); return (v);
}


ivec3 alg_ivec3fract(ivec3 a) {
    ivec3 v = alg_ivec3(
        alg_fract(a.x),
        alg_fract(a.y),
        alg_fract(a.z)
    ); return (v);
}


ivec3 alg_ivec3floor(ivec3 a) {
    ivec3 v = alg_ivec3(
        floorf(a.x),
        floorf(a.y),
        floorf(a.z)
    ); return (v);
}


ivec3 alg_ivec3ceil(ivec3 a) {
    ivec3 v = alg_ivec3(
        ceilf(a.x),
        ceilf(a.y),
        ceilf(a.z)
    ); return (v);
}


ivec3 alg_ivec3round(ivec3 a) {
    ivec3 v = alg_ivec3(
        roundf(a.x),
        roundf(a.y),
        roundf(a.z)
    ); return (v);
}


ivec3 alg_ivec3mod(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        a.x - b.x * floorf(a.x / b.x),
        a.y - b.y * floorf(a.y / b.y),
        a.z - b.z * floorf(a.z / b.z)
    ); return (v);
}


ivec3 alg_ivec3modf(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        a.x % i, 
        a.y % i, 
        a.z % i 
    ); return (v);
}

/* Constraints */

ivec3 alg_ivec3min(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        alg_mini(a.x, b.x),
        alg_mini(a.y, b.y),
        alg_mini(a.z, b.z)
    ); return (v);
}


ivec3 alg_ivec3minf(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        alg_mini(a.x, i),
        alg_mini(a.y, i),
        alg_mini(a.z, i)
    ); return (v);
}


ivec3 alg_ivec3max(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(
        alg_maxi(a.x, b.x),
        alg_maxi(a.y, b.y),
        alg_maxi(a.z, b.z)
    ); return (v);
}


ivec3 alg_ivec3maxf(ivec3 a, int i) {
    ivec3 v = alg_ivec3(
        alg_maxi(a.x, i),
        alg_maxi(a.y, i),
        alg_maxi(a.z, i)
    ); return (v);
}


ivec3 alg_ivec3clamp(ivec3 a, ivec3 lo, ivec3 hi) {
    ivec3 v = alg_ivec3(
        alg_clampi(a.x, lo.x, hi.x),
        alg_clampi(a.y, lo.y, hi.y),
        alg_clampi(a.z, lo.z, hi.z)
    ); return (v);
}


ivec3 alg_ivec3clampf(ivec3 a, int lo, int hi) {
    ivec3 v = alg_ivec3(
        alg_clampi(a.x, lo, hi),
        alg_clampi(a.y, lo, hi),
        alg_clampi(a.z, lo, hi)
    ); return (v);
}

/* Interpolation */

ivec3 alg_ivec3lerpi(ivec3 a, ivec3 b, float t) {
    ivec3 v = alg_ivec3(
        alg_lerpi(a.x, b.x, t),
        alg_lerpi(a.y, b.y, t),
        alg_lerpi(a.z, b.z, t)
    ); return (v);
}


ivec3 alg_ivec3step(ivec3 a, ivec3 x) {
    ivec3 v = alg_ivec3(
        alg_step(a.x, x.x),
        alg_step(a.y, x.y),
        alg_step(a.z, x.z)
    ); return (v);
}


ivec3 alg_ivec3smoothstep(ivec3 e0, ivec3 e1, ivec3 x) {
    ivec3 v = alg_ivec3(
        alg_smoothstep(e0.x, e1.x, x.x),
        alg_smoothstep(e0.y, e1.y, x.y),
        alg_smoothstep(e0.z, e1.z, x.z)
    ); return (v);
}

/* Geometric operations */

float alg_ivec3angle(ivec3 a, ivec3 b) {
    ivec3 cross = alg_ivec3cross(a, b);
    return (atan2f(alg_ivec3ln(cross), alg_ivec3dot(a, b)));

}

# endif /* _ivec3_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
