#if !defined (_algebra_ivec2_h_)
# define _algebra_ivec2_h_ 1
#
# include "./type/ivec2.h"
# include "./type/mat2.h"

ivec2 alg_ivec2(int, int);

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

int alg_ivec2eq(ivec2, ivec2);

int alg_ivec2ne(ivec2, ivec2);

int alg_ivec2gt(ivec2, ivec2);

int alg_ivec2ge(ivec2, ivec2);

int alg_ivec2lt(ivec2, ivec2);

int alg_ivec2le(ivec2, ivec2);

float alg_ivec2ln(ivec2);

float alg_ivec2lnsq(ivec2);

float alg_ivec2dst(ivec2, ivec2);

float alg_ivec2dstsq(ivec2, ivec2);

float alg_ivec2dot(ivec2, ivec2);

float alg_ivec2det(ivec2, ivec2);

float alg_ivec2cross(ivec2, ivec2);

ivec2 alg_ivec2abs(ivec2);

ivec2 alg_ivec2sqrt(ivec2);

ivec2 alg_ivec2min(ivec2, ivec2);

ivec2 alg_ivec2max(ivec2, ivec2);

ivec2 alg_ivec2clamp(ivec2, ivec2, ivec2);

ivec2 alg_ivec2lerp(ivec2, ivec2, float);

float alg_ivec2angle(ivec2, ivec2);

int alg_ivec2swap(ivec2 *, ivec2 *);

#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC2_IMPLEMENTATION)
# if !defined (_algebra_ivec2_impl_h_)
#  define _algebra_ivec2_impl_h_ 1
#
#  include "./algebra.h"


ivec2 alg_ivec2(int x, int y) {
    ivec2 v;
    v.x = x;
    v.y = y;
    return (v);
}


ivec2 alg_ivec2add(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x + b.x,
                        a.y + b.y);
    return (v);
}


ivec2 alg_ivec2sub(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x - b.x,
                        a.y - b.y);
    return (v);
}


ivec2 alg_ivec2mul(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x * b.x,
                        a.y * b.y);
    return (v);
}


ivec2 alg_ivec2div(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x / b.x,
                        a.y / b.y);
    return (v);
}


ivec2 alg_ivec2mod(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x % b.x,
                        a.y % b.y);
    return (v);
}


ivec2 alg_ivec2adds(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x + s,
                        a.y + s);
    return (v);
}


ivec2 alg_ivec2subs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x - s,
                        a.y - s);
    return (v);
}


ivec2 alg_ivec2muls(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x * s,
                        a.y * s);
    return (v);
}


ivec2 alg_ivec2divs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x / s,
                        a.y / s);
    return (v);
}


ivec2 alg_ivec2mods(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x % s,
                        a.y % s);
    return (v);
}


ivec2 alg_ivec2mulm(ivec2 a, mat2 m) {
    ivec2 v = alg_ivec2(m.m00 * a.x + m.m10 * a.y,
                        m.m01 * a.x + m.m11 * a.y);
    return (v);
}


int alg_ivec2eq(ivec2 a, ivec2 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y));
}


int alg_ivec2ne(ivec2 a, ivec2 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y));
}


int alg_ivec2gt(ivec2 a, ivec2 b) {
    return (a.x > b.x ||
            a.y > b.y);
}


int alg_ivec2ge(ivec2 a, ivec2 b) {
    return (a.x >= b.x ||
            a.y >= b.y);
}


int alg_ivec2lt(ivec2 a, ivec2 b) {
    return (a.x < b.x ||
            a.y < b.y);
}


int alg_ivec2le(ivec2 a, ivec2 b) {
    return (a.x <= b.x ||
            a.y <= b.y);
}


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


float alg_ivec2dot(ivec2 a, ivec2 b) {
    return (a.x * b.x + a.y * b.y);
}


float alg_ivec2det(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}


float alg_ivec2cross(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}


ivec2 alg_ivec2abs(ivec2 a) {
    ivec2 v = alg_ivec2(alg_abs(a.x),
                        alg_abs(a.y));
    return (v);
}


ivec2 alg_ivec2sqrt(ivec2 a) {
    ivec2 v = alg_ivec2(sqrtf(a.x),
                        sqrtf(a.y));
    return (v);
}


ivec2 alg_ivec2min(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_min(a.x, b.x),
                        alg_min(a.y, b.y));
    return (v);
}


ivec2 alg_ivec2max(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_max(a.x, b.x),
                        alg_max(a.y, b.y));
    return (v);
}


ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi) {
    ivec2 v = alg_ivec2(alg_clamp(a.x, lo.x, hi.x),
                        alg_clamp(a.y, lo.y, hi.y));
    return (v);
}


ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t) {
    ivec2 v = alg_ivec2(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t));
    return (v);
}


float alg_ivec2angle(ivec2 a, ivec2 b) {
    float dot = alg_ivec2dot(a, b); 
    float det = alg_ivec2det(a, b);
    return (atan2f(det, dot));
}

# endif
#endif
