#if !defined (_algebra_vec2_h_)
# define _algebra_vec2_h_ 1
#
# include "./type/vec2.h"
# include "./type/mat2.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

/**
 * \memberof vec2
 */
vec2 alg_vec2(float, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2add(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2sub(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2mul(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2div(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2mod(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2adds(vec2, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2subs(vec2, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2muls(vec2, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2divs(vec2, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2mods(vec2, float);

/**
 * \memberof vec2
 */
vec2 alg_vec2mulm(vec2, mat2);

/**
 * \memberof vec2
 */
int alg_vec2eq(vec2, vec2);

/**
 * \memberof vec2
 */
int alg_vec2ne(vec2, vec2);

/**
 * \memberof vec2
 */
int alg_vec2gt(vec2, vec2);

/**
 * \memberof vec2
 */
int alg_vec2ge(vec2, vec2);

/**
 * \memberof vec2
 */
int alg_vec2lt(vec2, vec2);

/**
 * \memberof vec2
 */
int alg_vec2le(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2sqrt(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2pow(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2pows(vec2, float);

/**
 * \memberof vec2
 */
float alg_vec2ln(vec2);

/**
 * \memberof vec2
 */
float alg_vec2lnsq(vec2);

/**
 * \memberof vec2
 */
float alg_vec2dst(vec2, vec2);

/**
 * \memberof vec2
 */
float alg_vec2dstsq(vec2, vec2);

/**
 * \memberof vec2
 */
float alg_vec2dot(vec2, vec2);

/**
 * \memberof vec2
 */
float alg_vec2det(vec2, vec2);

/**
 * \memberof vec2
 */
float alg_vec2cross(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2norm(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2abs(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2floor(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2ceil(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2round(vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2min(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2max(vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2clamp(vec2, vec2, vec2);

/**
 * \memberof vec2
 */
vec2 alg_vec2lerp(vec2, vec2, float);

/**
 * \memberof vec2
 */
float alg_vec2angle(vec2, vec2);

/**
 * \memberof vec2
 */
void alg_vec2swap(vec2 * __restrict, vec2 * __restrict);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC2_IMPLEMENTATION)
# if !defined (_algebra_vec2_impl_h_)
#  define _algebra_vec2_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./mat2.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */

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
    vec2 v = alg_vec2(alg_ne(b.x, 0.0) ? a.x / b.x : 0.0,
                      alg_ne(b.y, 0.0) ? a.y / b.y : 0.0);
    return (v);
}


vec2 alg_vec2mod(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_ne(b.x, 0.0) ? a.x - b.x * alg_floor(a.x / b.x) : 0.0,
                      alg_ne(b.y, 0.0) ? a.y - b.y * alg_floor(a.y / b.y) : 0.0);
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
    vec2 v = alg_vec2(alg_ne(s, 0.0) ? a.x / s : 0.0,
                      alg_ne(s, 0.0) ? a.y / s : 0.0);
    return (v);
}


vec2 alg_vec2mods(vec2 a, float s) {
    vec2 v = alg_vec2(alg_ne(s, 0.0) ? a.x - s * alg_floor(a.x / s) : 0.0,
                      alg_ne(s, 0.0) ? a.y - s * alg_floor(a.y / s) : 0.0);
    return (v);
}


vec2 alg_vec2mulm(vec2 a, mat2 m) {
    vec2 v = alg_vec2(m.m00 * a.x + m.m10 * a.y,
                      m.m01 * a.x + m.m11 * a.y);
    return (v);
}


int alg_vec2eq(vec2 a, vec2 b) {
    int v = alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y);
    return (v);
}


int alg_vec2ne(vec2 a, vec2 b) {
    int v = alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y);
    return (v);
}


int alg_vec2gt(vec2 a, vec2 b) {
    int v = a.x > b.x ||
            a.y > b.y;
    return (v);
}


int alg_vec2ge(vec2 a, vec2 b) {
    int v = a.x >= b.x ||
            a.y >= b.y;
    return (v);
}


int alg_vec2lt(vec2 a, vec2 b) {
    int v = a.x < b.x ||
            a.y < b.y;
    return (v);
}


int alg_vec2le(vec2 a, vec2 b) {
    int v = a.x <= b.x ||
            a.y <= b.y;
    return (v);
}


vec2 alg_vec2sqrt(vec2 a) {
    vec2 v = alg_vec2(alg_sqrt(a.x),
                      alg_sqrt(a.y));
    return (v);
}


vec2 alg_vec2pow(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_pow(a.x, b.x),
                      alg_pow(a.y, b.y));
    return (v);
}


vec2 alg_vec2pows(vec2 a, float s) {
    vec2 v = alg_vec2(alg_pow(a.x, s),
                      alg_pow(a.y, s));
    return (v);
}


float alg_vec2ln(vec2 a) {
    float v = alg_sqrt(a.x * a.x + a.y * a.y);
    return (v);
}


float alg_vec2lnsq(vec2 a) {
    float v = a.x * a.x + a.y * a.y;
    return (v);
}


float alg_vec2dst(vec2 a, vec2 b) {
    float v = alg_sqrt((a.x - b.x) * (a.x - b.x) +
                       (a.y - b.y) * (a.y - b.y));
    return (v);
}


float alg_vec2dstsq(vec2 a, vec2 b) {
    float v = (a.x - b.x) * (a.x - b.x) +
              (a.y - b.y) * (a.y - b.y);
    return (v);
}


float alg_vec2dot(vec2 a, vec2 b) {
    float v = a.x * b.x + a.y * b.y;
    return (v);
}


float alg_vec2det(vec2 a, vec2 b) {
    float v = a.x * b.y - a.y * b.x;
    return (v);
}


float alg_vec2cross(vec2 a, vec2 b) {
    float v = a.x * b.y - a.y * b.x;
    return (v);
}


vec2 alg_vec2norm(vec2 a) {
    vec2 v = a;
    float ln = alg_vec2ln(v);
    if (ln != 0.0f) {
        v.x *= 1.0f / ln;
        v.y *= 1.0f / ln;
    }
    return (v);
}


vec2 alg_vec2abs(vec2 a) {
    vec2 v = alg_vec2(alg_abs(a.x),
                      alg_abs(a.y));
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
    float v = atan2f(det, dot);
    return (v);
}


void alg_vec2swap(vec2 *a, vec2 *b) {
    alg_swap(&a->x, &b->x);
    alg_swap(&a->y, &b->y);
}

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
