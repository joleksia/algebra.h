#if !defined (_algebra_vec2_h_)
# define _algebra_vec2_h_ 1
#
# include "./type/vec2.h"
# include "./type/mat2.h"

vec2 alg_vec2(float, float);

vec2 alg_vec2add(vec2, vec2);

vec2 alg_vec2sub(vec2, vec2);

vec2 alg_vec2mul(vec2, vec2);

vec2 alg_vec2div(vec2, vec2);

vec2 alg_vec2mod(vec2, vec2);

vec2 alg_vec2adds(vec2, float);

vec2 alg_vec2subs(vec2, float);

vec2 alg_vec2muls(vec2, float);

vec2 alg_vec2divs(vec2, float);

vec2 alg_vec2mods(vec2, float);

vec2 alg_vec2mulm(vec2, mat2);

int alg_vec2eq(vec2, vec2);

int alg_vec2ne(vec2, vec2);

int alg_vec2gt(vec2, vec2);

int alg_vec2ge(vec2, vec2);

int alg_vec2lt(vec2, vec2);

int alg_vec2le(vec2, vec2);

float alg_vec2ln(vec2);

float alg_vec2ln2(vec2);

float alg_vec2dst(vec2, vec2);

float alg_vec2dst2(vec2, vec2);

float alg_vec2dot(vec2, vec2);

float alg_vec2det(vec2, vec2);

float alg_vec2cross(vec2, vec2);

vec2 alg_vec2norm(vec2);

vec2 alg_vec2abs(vec2);

vec2 alg_vec2sqrt(vec2);

vec2 alg_vec2pow(vec2, vec2);

vec2 alg_vec2pows(vec2, float);

vec2 alg_vec2fract(vec2);

vec2 alg_vec2floor(vec2);

vec2 alg_vec2ceil(vec2);

vec2 alg_vec2round(vec2);

vec2 alg_vec2min(vec2, vec2);

vec2 alg_vec2max(vec2, vec2);

vec2 alg_vec2clamp(vec2, vec2, vec2);

vec2 alg_vec2lerp(vec2, vec2, float);

float alg_vec2angle(vec2, vec2);

void alg_vec2swap(vec2 *, vec2 *);

#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC2_IMPLEMENTATION)
# if !defined (_algebra_vec2_impl_h_)
#  define _algebra_vec2_impl_h_ 1
#
#  include "./algebra.h"

vec2 alg_vec2(float x, float y) {
    vec2 v;
    v.x = x;
    v.y = y;
    return (v);
}


vec2 alg_vec2add(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x + b.x,
                      a.y + b.y);
    return (v);
}


vec2 alg_vec2sub(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x - b.x,
                      a.y - b.y);
    return (v);
}


vec2 alg_vec2mul(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x * b.x,
                      a.y * b.y);
    return (v);
}


vec2 alg_vec2div(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x / b.x,
                      a.y / b.y);
    return (v);
}


vec2 alg_vec2mod(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x - b.x * alg_floor(a.x / b.x),
                      a.y - b.y * alg_floor(a.y / b.y));
    return (v);
}


vec2 alg_vec2adds(vec2 a, float s) {
    vec2 v = alg_vec2(a.x + s,
                      a.y + s);
    return (v);
}


vec2 alg_vec2subs(vec2 a, float s) {
    vec2 v = alg_vec2(a.x - s,
                      a.y - s);
    return (v);
}


vec2 alg_vec2muls(vec2 a, float s) {
    vec2 v = alg_vec2(a.x * s,
                      a.y * s);
    return (v);
}


vec2 alg_vec2divs(vec2 a, float s) {
    vec2 v = alg_vec2(a.x / s,
                      a.y / s);
    return (v);
}


vec2 alg_vec2mods(vec2 a, float s) {
    vec2 v = alg_vec2(
        v.x = a.x - s * alg_floor(a.x / s),
        v.y = a.y - s * alg_floor(a.y / s)
    ); return (v);
}


vec2 alg_vec2mulm(vec2 a, mat2 m) {
    vec2 v = alg_vec2(
        m.m00 * a.x + m.m10 * a.y,
        m.m01 * a.x + m.m11 * a.y
    ); return (v);
}


int alg_vec2eq(vec2 a, vec2 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y));
}


int alg_vec2ne(vec2 a, vec2 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y));
}


int alg_vec2gt(vec2 a, vec2 b) {
    return (a.x > b.x ||
            a.y > b.y);
}


int alg_vec2ge(vec2 a, vec2 b) {
    return (a.x >= b.x ||
            a.y >= b.y);
}


int alg_vec2lt(vec2 a, vec2 b) {
    return (a.x < b.x ||
            a.y < b.y);
}


int alg_vec2le(vec2 a, vec2 b) {
    return (a.x <= b.x ||
            a.y <= b.y);
}


float alg_vec2ln(vec2 a) {
    return (sqrtf(a.x * a.x + a.y * a.y));
}


float alg_vec2lnsq(vec2 a) {
    return (a.x * a.x + a.y * a.y);
}


float alg_vec2dst(vec2 a, vec2 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y)));
}


float alg_vec2dstsq(vec2 a, vec2 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y));
}


float alg_vec2dot(vec2 a, vec2 b) {
    return (a.x * b.x + a.y * b.y);
}


float alg_vec2det(vec2 a, vec2 b) {
    return (a.x * b.y - a.y * b.x);
}


float alg_vec2cross(vec2 a, vec2 b) {
    return (a.x * b.y - a.y * b.x);
}


vec2 alg_vec2norm(vec2 a) {
    float ln = sqrtf(a.x * a.x + a.y * a.y);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
    }
    return (a);
}


vec2 alg_vec2abs(vec2 a) {
    vec2 v = alg_vec2(alg_abs(a.x),
                      alg_abs(a.y));
    return (v);
}


vec2 alg_vec2sqrt(vec2 a) {
    vec2 v = alg_vec2(sqrtf(a.x),
                      sqrtf(a.y));
    return (v);
}


vec2 alg_vec2pow(vec2 a, vec2 b) {
    vec2 v = alg_vec2(powf(a.x, b.x),
                      powf(a.y, b.y));
    return (v);
}


vec2 alg_vec2pows(vec2 a, float s) {
    vec2 v = alg_vec2(powf(a.x, s),
                      powf(a.y, s));
    return (v);
}


vec2 alg_vec2fract(vec2 a) {
    vec2 v = alg_vec2(alg_fract(a.x),
                      alg_fract(a.y));
    return (v);
}


vec2 alg_vec2floor(vec2 a) {
    vec2 v = alg_vec2(alg_floor(a.x),
                      alg_floor(a.y));
    return (v);
}


vec2 alg_vec2ceil(vec2 a) {
    vec2 v = alg_vec2(alg_ceil(a.x),
                      alg_ceil(a.y));
    return (v);
}


vec2 alg_vec2round(vec2 a) {
    vec2 v = alg_vec2(alg_round(a.x),
                      alg_round(a.y));
    return (v);
}


vec2 alg_vec2min(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_min(a.x, b.x),
                      alg_min(a.y, b.y));
    return (v);
}


vec2 alg_vec2max(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_max(a.x, b.x),
                      alg_max(a.y, b.y));
    return (v);
}


vec2 alg_vec2clamp(vec2 a, vec2 lo, vec2 hi) {
    vec2 v = alg_vec2(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y));
    return (v);
}


vec2 alg_vec2lerp(vec2 a, vec2 b, float t) {
    vec2 v = alg_vec2(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t));
    return (v);
}


float alg_vec2angle(vec2 a, vec2 b) {
    float dot = alg_vec2dot(a, b); 
    float det = alg_vec2det(a, b);
    return (atan2f(det, dot));
}


void alg_vec2swap(vec2 *a, vec2 *b) {
    vec2 tmp = *a;
    *a = *b;
    *b = tmp;
}

# endif
#endif
