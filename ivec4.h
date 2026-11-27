#if !defined (_ivec4_h_)
# define _ivec4_h_ 1
#
# include "./type/ivec4.h"
# include "./type/mat4.h"
#
# define alg_ivec4_ptr(v) ((int *) &v.x)

/* Properties */

ivec4 alg_ivec4(int, int, int, int);

/* Math operations */

ivec4 alg_ivec4add(ivec4, ivec4);

ivec4 alg_ivec4sub(ivec4, ivec4);

ivec4 alg_ivec4mul(ivec4, ivec4);

ivec4 alg_ivec4div(ivec4, ivec4);

ivec4 alg_ivec4adds(ivec4, int);

ivec4 alg_ivec4subs(ivec4, int);

ivec4 alg_ivec4muls(ivec4, int);

ivec4 alg_ivec4divs(ivec4, int);

ivec4 alg_ivec4mulm(ivec4, mat4);

ivec4 alg_ivec4mod(ivec4, ivec4);

ivec4 alg_ivec4mods(ivec4, int);

/* Boolean expressions */

bool alg_ivec4eq(ivec4, ivec4);

bool alg_ivec4ne(ivec4, ivec4);

bool alg_ivec4gt(ivec4, ivec4);

bool alg_ivec4ge(ivec4, ivec4);

bool alg_ivec4lt(ivec4, ivec4);

bool alg_ivec4le(ivec4, ivec4);

/* Distance operations */

float alg_ivec4ln(ivec4);

float alg_ivec4lnsq(ivec4);

float alg_ivec4dist(ivec4, ivec4);

float alg_ivec4distsq(ivec4, ivec4);

/* Unary arithmetics */

float alg_ivec4dot(ivec4, ivec4);

ivec4 alg_ivec4cross(ivec4, ivec4);

ivec4 alg_ivec4norm(ivec4);

ivec4 alg_ivec4neg(ivec4);

ivec4 alg_ivec4abs(ivec4);

ivec4 alg_ivec4sign(ivec4);

ivec4 alg_ivec4sqrt(ivec4);

ivec4 alg_ivec4pow(ivec4, ivec4);

ivec4 alg_ivec4pows(ivec4, int);

/* Constraints */

ivec4 alg_ivec4min(ivec4, ivec4);

ivec4 alg_ivec4minf(ivec4, float);

ivec4 alg_ivec4max(ivec4, ivec4);

ivec4 alg_ivec4maxf(ivec4, float);

ivec4 alg_ivec4clamp(ivec4, ivec4, ivec4);

ivec4 alg_ivec4clampf(ivec4, float, float);

/* Interpolation */

ivec4 alg_ivec4lerp(ivec4, ivec4, float);

ivec4 alg_ivec4step(ivec4, ivec4);

ivec4 alg_ivec4smoothstep(ivec4, ivec4, ivec4);

/* Geometric operations */

float alg_ivec4angle(ivec4, ivec4);

#endif /* _ivec4_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec4_impl_h_)
#  define _ivec4_impl_h_ 1
#
#  include <math.h>
#  include "utils.h"

/* Properties */

ivec4 alg_ivec4(int x, int y, int z, int w) {
    ivec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}

/* Math operations */

ivec4 alg_ivec4add(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        a.x + b.x,
        a.y + b.y,
        a.z + b.z,
        a.w + b.w
    ); return (v);
}


ivec4 alg_ivec4sub(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        a.x - b.x,
        a.y - b.y,
        a.z - b.z,
        a.w - b.w
    ); return (v);
}


ivec4 alg_ivec4mul(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        a.x * b.x,
        a.y * b.y,
        a.z * b.z,
        a.w * b.w
    ); return (v);
}


ivec4 alg_ivec4div(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        b.x != 0 ? a.x / b.x : 0,
        b.y != 0 ? a.y / b.y : 0,
        b.z != 0 ? a.z / b.z : 0,
        b.w != 0 ? a.w / b.w : 0
    ); return (v);
}


ivec4 alg_ivec4adds(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        a.x + s,
        a.y + s,
        a.z + s,
        a.w + s
    ); return (v);
}


ivec4 alg_ivec4subf(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        a.x - s,
        a.y - s,
        a.z - s,
        a.w - s
    ); return (v);
}


ivec4 alg_ivec4mulf(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        a.x * s,
        a.y * s,
        a.z * s,
        a.w * s
    ); return (v);
}


ivec4 alg_ivec4divf(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        s != 0 ? a.x / s : 0,
        s != 0 ? a.y / s : 0,
        s != 0 ? a.z / s : 0,
        s != 0 ? a.w / s : 0
    ); return (v);
}


ivec4 alg_ivec4mulm(ivec4 a, mat4 m) {
    ivec4 v = alg_ivec4(
        m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
        m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w
    ); return (v);
}


ivec4 alg_ivec4mod(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        a.x % b.x,
        a.y % b.y,
        a.z % b.z,
        a.w % b.w
    ); return (v);
}


ivec4 alg_ivec4mods(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        a.x % s,
        a.y % s, 
        a.z % s,
        a.w % s
    ); return (v);
}

/* Boolean expressions */

bool alg_ivec4eq(ivec4 a, ivec4 b) {
    return (fabsf(a.x - b.x) < 1e-6f &&
            fabsf(a.y - b.y) < 1e-6f &&
            fabsf(a.z - b.z) < 1e-6f &&
            fabsf(a.w - b.w) < 1e-6f);
}


bool alg_ivec4ne(ivec4 a, ivec4 b) {
    return (!alg_ivec4eq(a, b));
}


bool alg_ivec4gt(ivec4 a, ivec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}


bool alg_ivec4ge(ivec4 a, ivec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}


bool alg_ivec4lt(ivec4 a, ivec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}


bool alg_ivec4le(ivec4 a, ivec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}

/* Distance operations */

float alg_ivec4ln(ivec4 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}


float alg_ivec4lnsq(ivec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}


float alg_ivec4dist(ivec4 a, ivec4 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z) +
                  (a.w - b.w) * (a.w - b.w)));
}


float alg_ivec4distsq(ivec4 a, ivec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}

/* Unary arithmetics */

float alg_ivec4dot(ivec4 a, ivec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}


ivec4 alg_ivec4cross(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        a.x * b.y - a.y * b.x
    ); return (v);
}


ivec4 alg_ivec4norm(ivec4 a) {
    float ln = alg_ivec4ln(a);
    if (ln != 0) {
        a.x *= 1 / ln;
        a.y *= 1 / ln;
        a.z *= 1 / ln;
        a.w *= 1 / ln;
    }

    return (a);
}


ivec4 alg_ivec4neg(ivec4 a) {
    ivec4 v = alg_ivec4(
        -a.x,
        -a.y,
        -a.z,
        -a.w
    ); return (v);
}


ivec4 alg_ivec4abs(ivec4 a) {
    ivec4 v = alg_ivec4(
        fabsf(a.x),
        fabsf(a.y),
        fabsf(a.z),
        fabsf(a.w)
    ); return (v);
}


ivec4 alg_ivec4sign(ivec4 a) {
    ivec4 v = alg_ivec4(
        a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
        a.y > 0 ? 1 : (a.y < 0 ? -1 : 0),
        a.z > 0 ? 1 : (a.z < 0 ? -1 : 0),
        a.w > 0 ? 1 : (a.w < 0 ? -1 : 0)
    ); return (v);
}


ivec4 alg_ivec4sqrt(ivec4 a) {
    ivec4 v = alg_ivec4(
        sqrt(a.x),
        sqrt(a.y),
        sqrt(a.z),
        sqrt(a.w)
    ); return (v);
}


ivec4 alg_ivec4pow(ivec4 a, ivec2 b) {
    ivec4 v = alg_ivec4(
        pow(a.x, b.x),
        pow(a.y, b.y),
        pow(a.z, b.z),
        pow(a.w, b.w)
    ); return (v);
}


ivec4 alg_ivec4pows(ivec4 a, int s) {
    ivec4 v = alg_ivec4(
        pow(a.x, s),
        pow(a.y, s),
        pow(a.z, s),
        pow(a.w, s)
    ); return (v);
}


ivec4 alg_ivec4fract(ivec4 a) {
    ivec4 v = alg_ivec4(
        alg_fract(a.x),
        alg_fract(a.y),
        alg_fract(a.z),
        alg_fract(a.w)
    ); return (v);
}


ivec4 alg_ivec4floor(ivec4 a) {
    ivec4 v = alg_ivec4(
        floorf(a.x),
        floorf(a.y),
        floorf(a.z),
        floorf(a.w)
    ); return (v);
}


ivec4 alg_ivec4ceil(ivec4 a) {
    ivec4 v = alg_ivec4(
        ceilf(a.x),
        ceilf(a.y),
        ceilf(a.z),
        ceilf(a.w)
    ); return (v);
}


ivec4 alg_ivec4round(ivec4 a) {
    ivec4 v = alg_ivec4(
        roundf(a.x),
        roundf(a.y),
        roundf(a.z),
        roundf(a.w)
    ); return (v);
}

/* Constraints */

ivec4 alg_ivec4min(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        alg_min(a.x, b.x),
        alg_min(a.y, b.y),
        alg_min(a.z, b.z),
        alg_min(a.w, b.w)
    ); return (v);
}


ivec4 alg_ivec4minf(ivec4 a, float f) {
    ivec4 v = alg_ivec4(
        alg_min(a.x, f),
        alg_min(a.y, f),
        alg_min(a.z, f),
        alg_min(a.w, f)
    ); return (v);
}


ivec4 alg_ivec4max(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(
        alg_max(a.x, b.x),
        alg_max(a.y, b.y),
        alg_max(a.z, b.z),
        alg_max(a.w, b.w)
    ); return (v);
}


ivec4 alg_ivec4maxf(ivec4 a, float f) {
    ivec4 v = alg_ivec4(
        alg_max(a.x, f),
        alg_max(a.y, f),
        alg_max(a.z, f),
        alg_max(a.w, f)
    ); return (v);
}


ivec4 alg_ivec4clamp(ivec4 a, ivec4 lo, ivec4 hi) {
    ivec4 v = alg_ivec4(
        alg_clamp(a.x, lo.x, hi.x),
        alg_clamp(a.y, lo.y, hi.y),
        alg_clamp(a.z, lo.z, hi.z),
        alg_clamp(a.w, lo.w, hi.w)
    ); return (v);
}


ivec4 alg_ivec4clampf(ivec4 a, float lo, float hi) {
    ivec4 v = alg_ivec4(
        alg_clamp(a.x, lo, hi),
        alg_clamp(a.y, lo, hi),
        alg_clamp(a.z, lo, hi),
        alg_clamp(a.w, lo, hi)
    ); return (v);
}

/* Interpolation */

ivec4 alg_ivec4lerp(ivec4 a, ivec4 b, float t) {
    ivec4 v = alg_ivec4(
        alg_lerp(a.x, b.x, t),
        alg_lerp(a.y, b.y, t),
        alg_lerp(a.z, b.z, t),
        alg_lerp(a.w, b.w, t)
    ); return (v);
}


ivec4 alg_ivec4step(ivec4 a, ivec4 x) {
    ivec4 v = alg_ivec4(
        alg_step(a.x, x.x),
        alg_step(a.y, x.y),
        alg_step(a.z, x.z),
        alg_step(a.w, x.w)
    ); return (v);
}


ivec4 alg_ivec4smoothstep(ivec4 e0, ivec4 e1, ivec4 x) {
    ivec4 v = alg_ivec4(
        alg_smoothstep(e0.x, e1.x, x.x),
        alg_smoothstep(e0.y, e1.y, x.y),
        alg_smoothstep(e0.z, e1.z, x.z),
        alg_smoothstep(e0.w, e1.w, x.w)
    ); return (v);
}

/* Geometric operations */

float alg_ivec4angle(ivec4 a, ivec4 b) {
    return (atan2f(alg_ivec4ln(alg_ivec4cross(a, b)), alg_ivec4dot(a, b)));
}

# endif /* _ivec4_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
