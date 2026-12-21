#if !defined (_algebra_ivec3_h_)
# define _algebra_ivec3_h_ 1
#
# include "./type/ivec3.h"
# include "./type/mat3.h"
#
# if defined (__cplusplus)

extern "C" {

# endif
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3(int, int, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3add(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3sub(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3mul(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3div(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3mod(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3adds(ivec3, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3subs(ivec3, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3muls(ivec3, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3divs(ivec3, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3mods(ivec3, int);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3mulm(ivec3 a, mat3 m);
 
/**
 * \memberof ivec3
 */
int alg_ivec3eq(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3ne(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3gt(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3ge(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3lt(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3le(ivec3, ivec3);

/**
 * \memberof ivec3
 */
ivec3 alg_ivec3sqrt(ivec3);

/**
 * \memberof ivec3
 */
ivec3 alg_ivec3pow(ivec3, ivec3);

/**
 * \memberof ivec3
 */
ivec3 alg_ivec3pows(ivec3, int);
 
/**
 * \memberof ivec3
 */
int alg_ivec3ln(ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3lnsq(ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3dst(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3dstsq(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3dot(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
int alg_ivec3det(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3cross(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3abs(ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3sqrt(ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3min(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3max(ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3clamp(ivec3, ivec3, ivec3);
 
/**
 * \memberof ivec3
 */
ivec3 alg_ivec3lerp(ivec3, ivec3, float);
 
/**
 * \memberof ivec3
 */
void alg_ivec3swap(ivec3 * __restrict, ivec3 * __restrict);
 
# if defined (__cplusplus)

}

# endif
#
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC3_IMPLEMENTATION)
# if !defined (_algebra_ivec3_impl_h_)
#  define _algebra_ivec3_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./mat3.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */
 
ivec3 alg_ivec3(int x, int y, int z) {
    ivec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}
 
 
ivec3 alg_ivec3add(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x + b.x,
                        a.y + b.y,
                        a.z + b.z);
    return (v);
}
 
 
ivec3 alg_ivec3sub(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x - b.x,
                        a.y - b.y,
                        a.z - b.z);
    return (v);
}
 
 
ivec3 alg_ivec3mul(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x * b.x,
                        a.y * b.y,
                        a.z * b.z);
    return (v);
}
 
 
ivec3 alg_ivec3div(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0,
                        b.z != 0 ? a.z / b.z : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mod(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0,
                        b.z != 0 ? a.z % b.z : 0);
    return (v);
}
 
 
ivec3 alg_ivec3adds(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x + s,
                        a.y + s,
                        a.z + s);
    return (v);
}
 
 
ivec3 alg_ivec3subs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x - s,
                        a.y - s,
                        a.z - s);
    return (v);
}
 
 
ivec3 alg_ivec3muls(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x * s,
                        a.y * s,
                        a.z * s);
    return (v);
}
 
 
ivec3 alg_ivec3divs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0,
                        s != 0 ? a.z / s : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mods(ivec3 a, int s) {
    ivec3 v = alg_ivec3(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0,
                        s != 0 ? a.z % s : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mulm(ivec3 a, mat3 m) {
    ivec3 v = alg_ivec3(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
                        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
                        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z);
    return (v);
}
 
 
int alg_ivec3eq(ivec3 a, ivec3 b) {
    return (a.x == b.x &&
            a.y == b.y &&
            a.z == b.z);
}
 
 
int alg_ivec3ne(ivec3 a, ivec3 b) {
    return (a.x != b.x ||
            a.y != b.y ||
            a.z != b.z);
}
 
 
int alg_ivec3gt(ivec3 a, ivec3 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z);
}
 
 
int alg_ivec3ge(ivec3 a, ivec3 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z);
}
 
 
int alg_ivec3lt(ivec3 a, ivec3 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z);
}
 
 
int alg_ivec3le(ivec3 a, ivec3 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z);
}
 
 
int alg_ivec3ln(ivec3 a) {
    return (alg_isqrt(a.x * a.x + a.y * a.y + a.z * a.z));
}
 
 
int alg_ivec3lnsq(ivec3 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z);
}
 
 
int alg_ivec3dst(ivec3 a, ivec3 b) {
    return (alg_isqrt((a.x - b.x) * (a.x - b.x) +
                      (a.y - b.y) * (a.y - b.y) +
                      (a.z - b.z) * (a.z - b.z)));
}
 
 
int alg_ivec3dstsq(ivec3 a, ivec3 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z));
}
 
 
int alg_ivec3dot(ivec3 a, ivec3 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}
 
 
ivec3 alg_ivec3cross(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.y * b.z - a.z * b.y,
                        a.z * b.x - a.x * b.z,
                        a.x * b.y - a.y * b.x);
    return (v);
}
 
 
ivec3 alg_ivec3abs(ivec3 a) {
    ivec3 v = alg_ivec3(alg_abs(a.x),
                        alg_abs(a.y),
                        alg_abs(a.z));
    return (v);
}
 
 
ivec3 alg_ivec3sqrt(ivec3 a) {
    ivec3 v = alg_ivec3(alg_isqrt(a.x),
                        alg_isqrt(a.y),
                        alg_isqrt(a.z));
    return (v);
}
 
 
ivec3 alg_ivec3pow(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(alg_ipow(a.x, b.x),
                        alg_ipow(a.y, b.y),
                        alg_ipow(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3pows(ivec3 a, int s) {
    ivec3 v = alg_ivec3(alg_ipow(a.x, s),
                        alg_ipow(a.y, s),
                        alg_ipow(a.z, s));
    return (v);
}
 
 
ivec3 alg_ivec3min(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(alg_min(a.x, b.x),
                        alg_min(a.y, b.y),
                        alg_min(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3max(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(alg_max(a.x, b.x),
                        alg_max(a.y, b.y),
                        alg_max(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3clamp(ivec3 a, ivec3 lo, ivec3 hi) {
    ivec3 v = alg_ivec3(alg_clamp(a.x, lo.x, hi.x),
                        alg_clamp(a.y, lo.y, hi.y),
                        alg_clamp(a.z, lo.z, hi.z));
    return (v);
}
 
 
ivec3 alg_ivec3lerp(ivec3 a, ivec3 b, float t) {
    ivec3 v = alg_ivec3(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t),
                        alg_lerp(a.z, b.z, t));
    return (v);
}


void alg_ivec3swap(ivec3 * __restrict a, ivec3 * __restrict b) {
    alg_iswap(&a->x, &b->x);
    alg_iswap(&a->y, &b->y);
    alg_iswap(&a->z, &b->z);
}
 
#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
