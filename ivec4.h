#if !defined (_algebra_ivec4_h_)
# define _algebra_ivec4_h_ 1
#
# include "./type/ivec4.h"
# include "./type/mat4.h"
#
# if defined (__cplusplus)

extern "C" {

# endif
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4(int, int, int, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4add(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4sub(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4mul(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4div(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4mod(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4adds(ivec4, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4subs(ivec4, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4muls(ivec4, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4divs(ivec4, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4mods(ivec4, int);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4mulm(ivec4 a, mat4 m);
 
/**
 * \memberof ivec4
 */
int alg_ivec4eq(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4ne(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4gt(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4ge(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4lt(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4le(ivec4, ivec4);

/**
 * \memberof ivec4
 */
ivec4 alg_ivec4sqrt(ivec4);

/**
 * \memberof ivec4
 */
ivec4 alg_ivec4pow(ivec4, ivec4);

/**
 * \memberof ivec4
 */
ivec4 alg_ivec4pows(ivec4, int);
 
/**
 * \memberof ivec4
 */
int alg_ivec4ln(ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4lnsq(ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4dst(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4dstsq(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4dot(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
int alg_ivec4det(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4cross(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4abs(ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4sqrt(ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4min(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4max(ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4clamp(ivec4, ivec4, ivec4);
 
/**
 * \memberof ivec4
 */
ivec4 alg_ivec4lerp(ivec4, ivec4, float);
 
/**
 * \memberof ivec4
 */
void alg_ivec4swap(ivec4 * __restrict, ivec4 * __restrict);
 
# if defined (__cplusplus)

}

# endif
#
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC4_IMPLEMENTATION)
# if !defined (_algebra_ivec4_impl_h_)
#  define _algebra_ivec4_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./mat4.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */
 
ivec4 alg_ivec4(int x, int y, int z, int w) {
    ivec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}
 
 
ivec4 alg_ivec4add(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x + b.x,
                        a.y + b.y,
                        a.z + b.z,
                        a.w + b.w);
    return (v);
}
 
 
ivec4 alg_ivec4sub(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x - b.x,
                        a.y - b.y,
                        a.z - b.z,
                        a.w - b.w);
    return (v);
}
 
 
ivec4 alg_ivec4mul(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x * b.x,
                        a.y * b.y,
                        a.z * b.z,
                        a.w * b.w);
    return (v);
}
 
 
ivec4 alg_ivec4div(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0,
                        b.z != 0 ? a.z / b.z : 0,
                        b.w != 0 ? a.w / b.w : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mod(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0,
                        b.z != 0 ? a.z % b.z : 0,
                        b.w != 0 ? a.w % b.w : 0);
    return (v);
}
 
 
ivec4 alg_ivec4adds(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x + s,
                        a.y + s,
                        a.z + s,
                        a.w + s);
    return (v);
}
 
 
ivec4 alg_ivec4subs(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x - s,
                        a.y - s,
                        a.z - s,
                        a.w - s);
    return (v);
}
 
 
ivec4 alg_ivec4muls(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x * s,
                        a.y * s,
                        a.z * s,
                        a.w * s);
    return (v);
}
 
 
ivec4 alg_ivec4divs(ivec4 a, int s) {
    ivec4 v = alg_ivec4(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0,
                        s != 0 ? a.z / s : 0,
                        s != 0 ? a.w / s : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mods(ivec4 a, int s) {
    ivec4 v = alg_ivec4(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0,
                        s != 0 ? a.z % s : 0,
                        s != 0 ? a.w % s : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mulm(ivec4 a, mat4 m) {
    ivec4 v = alg_ivec4(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
                        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
                        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
                        m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w);
    return (v);
}
 
 
int alg_ivec4eq(ivec4 a, ivec4 b) {
    return (a.x == b.x &&
            a.y == b.y &&
            a.z == b.z &&
            a.w == b.w);
}
 
 
int alg_ivec4ne(ivec4 a, ivec4 b) {
    return (a.x != b.x ||
            a.y != b.y ||
            a.z != b.z ||
            a.w != b.w);
}
 
 
int alg_ivec4gt(ivec4 a, ivec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}
 
 
int alg_ivec4ge(ivec4 a, ivec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}
 
 
int alg_ivec4lt(ivec4 a, ivec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}
 
 
int alg_ivec4le(ivec4 a, ivec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}
 
 
int alg_ivec4ln(ivec4 a) {
    return (alg_isqrt(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}
 
 
int alg_ivec4lnsq(ivec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}
 
 
int alg_ivec4dst(ivec4 a, ivec4 b) {
    return (alg_isqrt((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y) +
                      (a.z - b.z) * (a.z - b.z) +
                      (a.w - b.w) * (a.w - b.w)));
}
 
 
int alg_ivec4dstsq(ivec4 a, ivec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}
 
 
int alg_ivec4dot(ivec4 a, ivec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}
 
 
ivec4 alg_ivec4cross(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.y * b.z - a.z * b.y,
                        a.z * b.x - a.x * b.z,
                        a.x * b.y - a.y * b.x,
                        0);
    return (v);
}
 
 
ivec4 alg_ivec4abs(ivec4 a) {
    ivec4 v = alg_ivec4(alg_abs(a.x),
                        alg_abs(a.y),
                        alg_abs(a.z),
                        alg_abs(a.w));
    return (v);
}
 
 
ivec4 alg_ivec4sqrt(ivec4 a) {
    ivec4 v = alg_ivec4(alg_isqrt(a.x),
                        alg_isqrt(a.y),
                        alg_isqrt(a.z),
                        alg_isqrt(a.w));
    return (v);
}


ivec4 alg_ivec4pow(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(alg_ipow(a.x, b.x),
                        alg_ipow(a.y, b.y),
                        alg_ipow(a.z, b.z),
                        alg_ipow(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4pows(ivec4 a, int s) {
    ivec4 v = alg_ivec4(alg_ipow(a.x, s),
                        alg_ipow(a.y, s),
                        alg_ipow(a.z, s),
                        alg_ipow(a.w, s));
    return (v);
}
 
 
ivec4 alg_ivec4min(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(alg_imin(a.x, b.x),
                        alg_imin(a.y, b.y),
                        alg_imin(a.z, b.z),
                        alg_imin(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4max(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(alg_imax(a.x, b.x),
                        alg_imax(a.y, b.y),
                        alg_imax(a.z, b.z),
                        alg_imax(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4clamp(ivec4 a, ivec4 lo, ivec4 hi) {
    ivec4 v = alg_ivec4(alg_iclamp(a.x, lo.x, hi.x),
                        alg_iclamp(a.y, lo.y, hi.y),
                        alg_iclamp(a.z, lo.z, hi.z),
                        alg_iclamp(a.w, lo.w, hi.w));
    return (v);
}
 
 
ivec4 alg_ivec4lerp(ivec4 a, ivec4 b, float t) {
    ivec4 v = alg_ivec4(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t),
                        alg_lerp(a.z, b.z, t),
                        alg_lerp(a.w, b.w, t));
    return (v);
}
 
 
void alg_ivec4swap(ivec4 * __restrict a, ivec4 * __restrict b) {
    alg_iswap(&a->x, &b->x);
    alg_iswap(&a->y, &b->y);
    alg_iswap(&a->z, &b->z);
    alg_iswap(&a->w, &b->w);
}
 
#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
