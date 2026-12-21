#if !defined (_algebra_ivec2_h_)
# define _algebra_ivec2_h_ 1
#
# include "./type/ivec2.h"
# include "./type/mat2.h"
#
# if defined (__cplusplus)

extern "C" {

# endif
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2(int, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2add(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2sub(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2mul(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2div(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2mod(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2adds(ivec2, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2subs(ivec2, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2muls(ivec2, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2divs(ivec2, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2mods(ivec2, int);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2mulm(ivec2 a, mat2 m);
 
/**
 * \memberof ivec2
 */
int alg_ivec2eq(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2ne(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2gt(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2ge(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2lt(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2le(ivec2, ivec2);

/**
 * \memberof ivec2
 */
ivec2 alg_ivec2sqrt(ivec2);

/**
 * \memberof ivec2
 */
ivec2 alg_ivec2pow(ivec2, ivec2);

/**
 * \memberof ivec2
 */
ivec2 alg_ivec2pows(ivec2, int);
 
/**
 * \memberof ivec2
 */
int alg_ivec2ln(ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2lnsq(ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2dst(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2dstsq(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2dot(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2det(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
int alg_ivec2cross(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2abs(ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2sqrt(ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2min(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2max(ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2clamp(ivec2, ivec2, ivec2);
 
/**
 * \memberof ivec2
 */
ivec2 alg_ivec2lerp(ivec2, ivec2, float);
 
/**
 * \memberof ivec2
 */
void alg_ivec2swap(ivec2 * __restrict, ivec2 * __restrict);
 
# if defined (__cplusplus)

}

# endif
#
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC2_IMPLEMENTATION)
# if !defined (_algebra_ivec2_impl_h_)
#  define _algebra_ivec2_impl_h_ 1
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
    ivec2 v = alg_ivec2(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mod(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0);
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
    ivec2 v = alg_ivec2(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mods(ivec2 a, int s) {
    ivec2 v = alg_ivec2(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mulm(ivec2 a, mat2 m) {
    ivec2 v = alg_ivec2(m.m00 * a.x + m.m10 * a.y,
                        m.m01 * a.x + m.m11 * a.y);
    return (v);
}
 
 
int alg_ivec2eq(ivec2 a, ivec2 b) {
    return (a.x == b.x &&
            a.y == b.y);
}
 
 
int alg_ivec2ne(ivec2 a, ivec2 b) {
    return (a.x != b.x ||
            a.y != b.y);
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


ivec2 alg_ivec2sqrt(ivec2 a) {
    ivec2 v = alg_ivec2(alg_isqrt(a.x),
                        alg_isqrt(a.y));
    return (v);
}


ivec2 alg_ivec2pow(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_ipow(a.x, b.x),
                        alg_ipow(a.y, b.y));
    return (v);
}


ivec2 alg_ivec2pows(ivec2 a, int s) {
    ivec2 v = alg_ivec2(alg_ipow(a.x, s),
                        alg_ipow(a.y, s));
    return (v);
}
 
 
int alg_ivec2ln(ivec2 a) {
    return (alg_isqrt(a.x * a.x + a.y * a.y));
}
 
 
int alg_ivec2lnsq(ivec2 a) {
    return (a.x * a.x + a.y * a.y);
}
 
 
int alg_ivec2dst(ivec2 a, ivec2 b) {
    return (alg_isqrt((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y)));
}
 
 
int alg_ivec2dstsq(ivec2 a, ivec2 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y));
}
 
 
int alg_ivec2dot(ivec2 a, ivec2 b) {
    return (a.x * b.x + a.y * b.y);
}
 
 
int alg_ivec2det(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}
 
 
int alg_ivec2cross(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}
 
 
ivec2 alg_ivec2abs(ivec2 a) {
    ivec2 v = alg_ivec2(alg_iabs(a.x),
                        alg_iabs(a.y));
    return (v);
}
 
 
ivec2 alg_ivec2min(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_imin(a.x, b.x),
                        alg_imin(a.y, b.y));
    return (v);
}
 
 
ivec2 alg_ivec2max(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_imax(a.x, b.x),
                        alg_imax(a.y, b.y));
    return (v);
}
 
 
ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi) {
    ivec2 v = alg_ivec2(alg_iclamp(a.x, lo.x, hi.x),
                        alg_iclamp(a.y, lo.y, hi.y));
    return (v);
}
 
 
ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t) {
    ivec2 v = alg_ivec2(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t));
    return (v);
}
 
 
void alg_ivec2swap(ivec2 * __restrict a, ivec2 * __restrict b) {
    alg_iswap(&a->x, &b->x);
    alg_iswap(&a->y, &b->y);
}
 
#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
