#if !defined (_ivec2_h_)
# define _ivec2_h_ 1
#
# include <stdbool.h>
# include "./type/ivec2.h"
# include "./type/mat2.h"
#
# define alg_ivec2_ptr(v) ((int *) &v.x)

/* Properties */

ivec2 alg_ivec2(int, int);

/* Math operations */

ivec2 alg_ivec2add(ivec2, ivec2);

ivec2 alg_ivec2sub(ivec2, ivec2);

ivec2 alg_ivec2mul(ivec2, ivec2);

ivec2 alg_ivec2div(ivec2, ivec2);

ivec2 alg_ivec2mod(ivec2, ivec2);

ivec2 alg_ivec2adds(ivec2, int);

ivec2 alg_ivec2subs(ivec2, int);

ivec2 alg_ivec2muls(ivec2, int);

ivec2 alg_ivec2divs(ivec2, int);

ivec2 alg_ivec2mods(ivec2, int);

ivec2 alg_ivec2mulm(ivec2, mat2);

/* Boolean expressions */

bool alg_ivec2eq(ivec2, ivec2);

bool alg_ivec2ne(ivec2, ivec2);

bool alg_ivec2gt(ivec2, ivec2);

bool alg_ivec2ge(ivec2, ivec2);

bool alg_ivec2lt(ivec2, ivec2);

bool alg_ivec2le(ivec2, ivec2);

/* Distance Operations */

float alg_ivec2ln(ivec2);

float alg_ivec2lnsq(ivec2);

float alg_ivec2dst(ivec2, ivec2);

float alg_ivec2dstsq(ivec2, ivec2);

/* Unary Arithmetics */

float alg_ivec2dot(ivec2, ivec2);

float alg_ivec2det(ivec2, ivec2);

float alg_ivec2cross(ivec2, ivec2);

ivec2 alg_ivec2neg(ivec2);

ivec2 alg_ivec2abs(ivec2);

ivec2 alg_ivec2sign(ivec2);

ivec2 alg_ivec2sqrt(ivec2);

/* Constraints */

ivec2 alg_ivec2min(ivec2, ivec2);

ivec2 alg_ivec2max(ivec2, ivec2);

ivec2 alg_ivec2clamp(ivec2, ivec2, ivec2);

/* Interpolation */

ivec2 alg_ivec2lerp(ivec2, ivec2, float);

/* Geometric operations */

float alg_ivec2angle(ivec2, ivec2);

#endif /* _ivec2_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec2_impl_h_)
#  define _ivec2_impl_h_ 1
#
#  include <math.h>
#  include <stdlib.h>
#  include "utils.h"

/* Properties */

ivec2 alg_ivec2(int x, int y) {
    ivec2 v;
    v.x = x;
    v.y = y;
    return (v);
}

ivec2 alg_ivec2init(int x, int y) {
    ivec2 v;
    v.x = x;
    v.y = y;
    return (v);
}

/* Math operations */

ivec2 alg_ivec2add(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        a.x + b.x,
        a.y + b.y
    ); return (v);
}


ivec2 alg_ivec2sub(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        a.x - b.x,
        a.y - b.y
    ); return (v);
}


ivec2 alg_ivec2mul(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        a.x * b.x,
        a.y * b.y
    ); return (v);
}


ivec2 alg_ivec2div(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        b.x != 0 ? a.x / b.x : 0,
        b.y != 0 ? a.y / b.y : 0
    ); return (v);
}


ivec2 alg_ivec2mod(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        a.x % b.x,
        a.y % b.y 
    ); return (v);
}


ivec2 alg_ivec2adds(ivec2 a, int s) {
    ivec2 v = alg_ivec2(
        a.x + s,
        a.y + s
    ); return (v);
}


ivec2 alg_ivec2subs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(
        a.x - s,
        a.y - s
    ); return (v);
}


ivec2 alg_ivec2muls(ivec2 a, int s) {
    ivec2 v = alg_ivec2(
        a.x * s,
        a.y * s
    ); return (v);
}


ivec2 alg_ivec2divs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(
        s != 0 ? a.x / s : 0,
        s != 0 ? a.y / s : 0
    ); return (v);
}


ivec2 alg_ivec2mods(ivec2 a, int s) {
    ivec2 v = alg_ivec2(
        a.x % s,
        a.y % s
    ); return (v);
}


ivec2 alg_ivec2mulm(ivec2 a, mat2 m) {
    ivec2 v = alg_ivec2(
        m.m00 * a.x + m.m10 * a.y,
        m.m01 * a.x + m.m11 * a.y
    ); return (v);
}

/* Boolean expressions */

bool alg_ivec2eq(ivec2 a, ivec2 b) {
    return (a.x == b.x &&
            a.y == b.y);
}


bool alg_ivec2ne(ivec2 a, ivec2 b) {
    return (a.x != b.x ||
            a.y != b.y);
}


bool alg_ivec2gt(ivec2 a, ivec2 b) {
    return (a.x > b.x ||
            a.y > b.y);
}


bool alg_ivec2ge(ivec2 a, ivec2 b) {
    return (a.x >= b.x ||
            a.y >= b.y);
}


bool alg_ivec2lt(ivec2 a, ivec2 b) {
    return (a.x < b.x ||
            a.y < b.y);
}


bool alg_ivec2le(ivec2 a, ivec2 b) {
    return (a.x <= b.x ||
            a.y <= b.y);
}

/* Distance Operations */

float alg_ivec2ln(ivec2 a) {
    return (sqrt(a.x * a.x + a.y * a.y));
}


float alg_ivec2lnsq(ivec2 a) {
    return (a.x * a.x + a.y * a.y);
}


float alg_ivec2dst(ivec2 a, ivec2 b) {
    return (sqrt((a.x - b.x) * (a.x - b.x) +
                 (a.y - b.y) * (a.y - b.y)));
}


float alg_ivec2dstsq(ivec2 a, ivec2 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y));
}

/* Unary Arithmetics */

float alg_ivec2dot(ivec2 a, ivec2 b) {
    return (a.x * b.x + a.y * b.y);
}


float alg_ivec2det(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}


float alg_ivec2cross(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}


ivec2 alg_ivec2neg(ivec2 a) {
    ivec2 v = alg_ivec2(-a.x, -a.x);
    return (v);
}


ivec2 alg_ivec2abs(ivec2 a) {
    ivec2 v = alg_ivec2(
        abs(a.x),
        abs(a.y)
    ); return (v);
}


ivec2 alg_ivec2sign(ivec2 a) {
    ivec2 v = alg_ivec2(
        a.x > 0 ? 1 : (a.x < 0 ? -1 : 0),
        a.y > 0 ? 1 : (a.y < 0 ? -1 : 0)
    ); return (v);
}


ivec2 alg_ivec2sqrt(ivec2 a) {
    ivec2 v = alg_ivec2(
        sqrtf(a.x),
        sqrtf(a.y)
    ); return (v);
}

/* Constraints */

ivec2 alg_ivec2min(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        alg_min(a.x, b.x),
        alg_min(a.y, b.y)
    ); return (v);
}


ivec2 alg_ivec2max(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        alg_max(a.x, b.x),
        alg_max(a.y, b.y)
    ); return (v);
}


ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi) {
    ivec2 v = alg_ivec2(
        alg_clamp(a.x, lo.x, hi.x),
        alg_clamp(a.y, lo.y, hi.y)
    ); return (v);
}

/* Interpolation */

ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t) {
    ivec2 v = alg_ivec2(
        alg_lerp(a.x, b.x, t),
        alg_lerp(a.y, b.y, t)
    ); return (v);
}

/* Geometric operations */

float alg_ivec2angle(ivec2 a, ivec2 b) {
    float dot = alg_ivec2dot(a, b); 
    float det = alg_ivec2det(a, b);
    return (atan2f(det, dot));
}

# endif /* _ivec2_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
