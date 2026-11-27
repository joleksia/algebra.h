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

ivec2 alg_ivec2init(int, int);

/* Math operations */

ivec2 alg_ivec2add(ivec2, ivec2);

ivec2 alg_ivec2sub(ivec2, ivec2);

ivec2 alg_ivec2mul(ivec2, ivec2);

ivec2 alg_ivec2div(ivec2, ivec2);

ivec2 alg_ivec2addf(ivec2, float);

ivec2 alg_ivec2subf(ivec2, float);

ivec2 alg_ivec2mulf(ivec2, float);

ivec2 alg_ivec2divf(ivec2, float);

ivec2 alg_ivec2addi(ivec2, int);

ivec2 alg_ivec2subi(ivec2, int);

ivec2 alg_ivec2muli(ivec2, int);

ivec2 alg_ivec2divi(ivec2, int);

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

ivec2 alg_ivec2norm(ivec2);

ivec2 alg_ivec2neg(ivec2);

ivec2 alg_ivec2abs(ivec2);

ivec2 alg_ivec2sign(ivec2);

ivec2 alg_ivec2sqrt(ivec2);

ivec2 alg_ivec2pow(ivec2, ivec2);

ivec2 alg_ivec2powi(ivec2, int);

ivec2 alg_ivec2mod(ivec2, ivec2);

ivec2 alg_ivec2modf(ivec2, float);

ivec2 alg_ivec2modi(ivec2, int);

/* Constraints */

ivec2 alg_ivec2min(ivec2, ivec2);

ivec2 alg_ivec2mini(ivec2, int);

ivec2 alg_ivec2max(ivec2, ivec2);

ivec2 alg_ivec2maxi(ivec2, int);

ivec2 alg_ivec2clamp(ivec2, ivec2, ivec2);

ivec2 alg_ivec2clampi(ivec2, int, int);

/* Interpolation */

ivec2 alg_ivec2lerp(ivec2, ivec2, float);

ivec2 alg_ivec2step(ivec2, ivec2);

ivec2 alg_ivec2smoothstep(ivec2, ivec2, ivec2);

/* Geometric operations */

ivec2 alg_ivec2perp(ivec2);

float alg_ivec2angle(ivec2, ivec2);

#endif /* _ivec2_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_ivec2_impl_h_)
#  define _ivec2_impl_h_ 1
#
#  include <math.h>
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


ivec2 alg_ivec2addf(ivec2 a, float f) {
    ivec2 v = alg_ivec2(
        a.x + f,
        a.y + f
    ); return (v);
}


ivec2 alg_ivec2subf(ivec2 a, float f) {
    ivec2 v = alg_ivec2(
        a.x - f,
        a.y - f
    ); return (v);
}


ivec2 alg_ivec2mulf(ivec2 a, float f) {
    ivec2 v = alg_ivec2(
        a.x * f,
        a.y * f
    ); return (v);
}


ivec2 alg_ivec2divf(ivec2 a, float f) {
    ivec2 v = alg_ivec2(
        f != 0.0f ? a.x / f : 0,
        f != 0.0f ? a.y / f : 0
    ); return (v);
}


ivec2 alg_ivec2addi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        a.x + i,
        a.y + i
    ); return (v);
}


ivec2 alg_ivec2subi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        a.x - i,
        a.y - i
    ); return (v);
}


ivec2 alg_ivec2muli(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        a.x * i,
        a.y * i
    ); return (v);
}


ivec2 alg_ivec2divi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        i != 0 ? a.x / i : 0,
        i != 0 ? a.y / i : 0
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
    return (alg_absi(a.x - b.x) < 1e-6f &&
            alg_absi(a.y - b.y) < 1e-6f);
}


bool alg_ivec2ne(ivec2 a, ivec2 b) {
    return (alg_absi(a.x - b.x) > 1e-6f ||
            alg_absi(a.y - b.y) > 1e-6f);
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


ivec2 alg_ivec2norm(ivec2 a) {
    float ln = sqrtf(a.x * a.x + a.y * a.y);
    if (ln != 0) {
        a.x *= 1 / ln;
        a.y *= 1 / ln;
    }
    return (a);
}


ivec2 alg_ivec2neg(ivec2 a) {
    ivec2 v = alg_ivec2(-a.x, -a.x);
    return (v);
}


ivec2 alg_ivec2abs(ivec2 a) {
    ivec2 v = alg_ivec2(
        alg_absi(a.x),
        alg_absi(a.y)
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


ivec2 alg_ivec2pow(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        pow(a.x, b.x),
        pow(a.y, b.y)
    ); return (v);
}


ivec2 alg_ivec2powi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        pow(a.x, i),
        pow(a.y, i)
    ); return (v);
}


ivec2 alg_ivec2mod(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        a.x - b.x * floorf(a.x / b.x),
        a.y - b.y * floorf(a.y / b.y)
    ); return (v);
}


ivec2 alg_ivec2modi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        v.x = a.x % i,
        v.y = a.y % i
    ); return (v);
}

/* Constraints */

ivec2 alg_ivec2min(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        alg_mini(a.x, b.x),
        alg_mini(a.y, b.y)
    ); return (v);
}


ivec2 alg_ivec2mini(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        alg_mini(a.x, i),
        alg_mini(a.y, i)
    ); return (v);
}


ivec2 alg_ivec2max(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(
        alg_maxi(a.x, b.x),
        alg_maxi(a.y, b.y)
    ); return (v);
}


ivec2 alg_ivec2maxi(ivec2 a, int i) {
    ivec2 v = alg_ivec2(
        alg_maxi(a.x, i),
        alg_maxi(a.y, i)
    ); return (v);
}


ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi) {
    ivec2 v = alg_ivec2(
        alg_clampi(a.x, lo.x, hi.x),
        alg_clampi(a.y, lo.y, hi.y)
    ); return (v);
}


ivec2 alg_ivec2clampi(ivec2 a, int lo, int hi) {
    ivec2 v = alg_ivec2(
        alg_clampi(a.x, lo, hi),
        alg_clampi(a.y, lo, hi)
    ); return (v);
}

/* Interpolation */

ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t) {
    ivec2 v = alg_ivec2(
        alg_lerpi(a.x, b.x, t),
        alg_lerpi(a.y, b.y, t)
    ); return (v);
}


ivec2 alg_ivec2step(ivec2 a, ivec2 x) {
    ivec2 v = alg_ivec2(
        alg_step(a.x, x.x),
        alg_step(a.y, x.y)
    ); return (v);
}


ivec2 alg_ivec2smoothstep(ivec2 e0, ivec2 e1, ivec2 x) {
    ivec2 v = alg_ivec2(
        alg_smoothstep(e0.x, e1.x, x.x),
        alg_smoothstep(e0.y, e1.y, x.y)
    ); return (v);
}

/* Geometric operations */

ivec2 alg_ivec2perp(ivec2 a) {
    ivec2 v = alg_ivec2(-a.x, a.x);
    return (v);
}


float alg_ivec2angle(ivec2 a, ivec2 b) {
    float dot = alg_ivec2dot(a, b); 
    float det = alg_ivec2det(a, b);
    return (atan2f(det, dot));
}

# endif /* _ivec2_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
