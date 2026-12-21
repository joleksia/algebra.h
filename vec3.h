#if !defined (_algebra_vec3_h_)
# define _algebra_vec3_h_ 1
#
# include "./type/vec3.h"
# include "./type/mat3.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

/**
 * \memberof vec3
 */
vec3 alg_vec3(float, float, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3add(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3sub(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3mul(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3div(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3mod(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3adds(vec3, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3subs(vec3, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3muls(vec3, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3divs(vec3, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3mods(vec3, float);

/**
 * \memberof vec3
 */
vec3 alg_vec3mulm(vec3, mat3);

/**
 * \memberof vec3
 */
int alg_vec3eq(vec3, vec3);

/**
 * \memberof vec3
 */
int alg_vec3ne(vec3, vec3);

/**
 * \memberof vec3
 */
int alg_vec3gt(vec3, vec3);

/**
 * \memberof vec3
 */
int alg_vec3ge(vec3, vec3);

/**
 * \memberof vec3
 */
int alg_vec3lt(vec3, vec3);

/**
 * \memberof vec3
 */
int alg_vec3le(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3sqrt(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3pow(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3pows(vec3, float);

/**
 * \memberof vec3
 */
float alg_vec3ln(vec3);

/**
 * \memberof vec3
 */
float alg_vec3lnsq(vec3);

/**
 * \memberof vec3
 */
float alg_vec3dst(vec3, vec3);

/**
 * \memberof vec3
 */
float alg_vec3dstsq(vec3, vec3);

/**
 * \memberof vec3
 */
float alg_vec3dot(vec3, vec3);

/**
 * \memberof vec3
 */
float alg_vec3mag(vec3);

/**
 * \memberof vec3
 */
float alg_vec3magsq(vec3);

/**
 * \memberof vec3
 */
float alg_vec3det(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3cross(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3norm(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3abs(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3floor(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3ceil(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3round(vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3min(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3max(vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3clamp(vec3, vec3, vec3);

/**
 * \memberof vec3
 */
vec3 alg_vec3lerp(vec3, vec3, float);

/**
 * \memberof vec3
 */
void alg_vec3swap(vec3 * __restrict, vec3 * __restrict);
 
# if defined (__cplusplus)

}

# endif
#
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC3_IMPLEMENTATION)
# if !defined (_algebra_vec3_impl_h_)
#  define _algebra_vec3_impl_h_ 1
#
#  include "./common.h"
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
 
vec3 alg_vec3(float x, float y, float z) {
    vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}
 
 
vec3 alg_vec3add(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x + b.x,
                      a.y + b.y,
                      a.z + b.z);
    return (v);
}
 
 
vec3 alg_vec3sub(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x - b.x,
                      a.y - b.y,
                      a.z - b.z);
    return (v);
}
 
 
vec3 alg_vec3mul(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x * b.x,
                      a.y * b.y,
                      a.z * b.z);
    return (v);
}
 
 
vec3 alg_vec3div(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_ne(b.x, 0.0) ? a.x / b.x : 0.0,
                      alg_ne(b.y, 0.0) ? a.y / b.y : 0.0,
                      alg_ne(b.z, 0.0) ? a.z / b.z : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mod(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_ne(b.x, 0.0) ? a.x - b.x * alg_floor(a.x / b.x) : 0.0,
                      alg_ne(b.y, 0.0) ? a.y - b.y * alg_floor(a.y / b.y) : 0.0,
                      alg_ne(b.z, 0.0) ? a.z - b.z * alg_floor(a.z / b.z) : 0.0);
    return (v);
}
 
 
vec3 alg_vec3adds(vec3 a, float s) {
    vec3 v = alg_vec3(a.x + s,
                      a.y + s,
                      a.z + s);
    return (v);
}
 
 
vec3 alg_vec3subs(vec3 a, float s) {
    vec3 v = alg_vec3(a.x - s,
                      a.y - s,
                      a.z - s);
    return (v);
}
 
 
vec3 alg_vec3muls(vec3 a, float s) {
    vec3 v = alg_vec3(a.x * s,
                      a.y * s,
                      a.z * s);
    return (v);
}
 
 
vec3 alg_vec3divs(vec3 a, float s) {
    vec3 v = alg_vec3(alg_ne(s, 0.0) ? a.x / s : 0.0,
                      alg_ne(s, 0.0) ? a.y / s : 0.0,
                      alg_ne(s, 0.0) ? a.z / s : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mods(vec3 a, float s) {
    vec3 v = alg_vec3(alg_ne(s, 0.0) ? a.x - s * alg_floor(a.x / s) : 0.0,
                      alg_ne(s, 0.0) ? a.y - s * alg_floor(a.y / s) : 0.0,
                      alg_ne(s, 0.0) ? a.z - s * alg_floor(a.z / s) : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mulm(vec3 a, mat3 m) {
    vec3 v = alg_vec3(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
                      m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
                      m.m02 * a.x + m.m12 * a.y + m.m22 * a.z);
    return (v);
}
 
 
int alg_vec3eq(vec3 a, vec3 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y) &&
            alg_eq(a.z, b.z));
}
 
 
int alg_vec3ne(vec3 a, vec3 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y) ||
            alg_ne(a.z, b.z));
}
 
 
int alg_vec3gt(vec3 a, vec3 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z);
}
 
 
int alg_vec3ge(vec3 a, vec3 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z);
}
 
 
int alg_vec3lt(vec3 a, vec3 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z);
}
 
 
int alg_vec3le(vec3 a, vec3 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z);
}
 
 
vec3 alg_vec3sqrt(vec3 a) {
    vec3 v = alg_vec3(alg_sqrt(a.x),
                      alg_sqrt(a.y),
                      alg_sqrt(a.z));
    return (v);
}
 
 
vec3 alg_vec3pow(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_pow(a.x, b.x),
                      alg_pow(a.y, b.y),
                      alg_pow(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3pows(vec3 a, float s) {
    vec3 v = alg_vec3(alg_pow(a.x, s),
                      alg_pow(a.y, s),
                      alg_pow(a.z, s));
    return (v);
}
 
 
float alg_vec3ln(vec3 a) {
    return (alg_sqrt(alg_vec3lnsq(a)));
}
 
 
float alg_vec3lnsq(vec3 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z);
}
 
 
float alg_vec3dst(vec3 a, vec3 b) {
    return (alg_sqrt(alg_vec3dstsq(a, b)));
}
 
 
float alg_vec3dstsq(vec3 a, vec3 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z));
}
 
 
float alg_vec3dot(vec3 a, vec3 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}


float alg_vec3mag(vec3 a) {
    return (alg_sqrt(alg_vec3dot(a, a)));
}


float alg_vec3magsq(vec3 a) {
    return (alg_vec3dot(a, a));
}
 
 
vec3 alg_vec3cross(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.y * b.z - a.z * b.y,
                      a.z * b.x - a.x * b.z,
                      a.x * b.y - a.y * b.x);
    return (v);
}
 
 
vec3 alg_vec3norm(vec3 a) {
    float ln = alg_vec3ln(a);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
        a.z *= 1.0f / ln;
    }
    return (a);
}
 
 
vec3 alg_vec3abs(vec3 a) {
    vec3 v = alg_vec3(alg_abs(a.x),
                      alg_abs(a.y),
                      alg_abs(a.z));
    return (v);
}
 
 
vec3 alg_vec3floor(vec3 a) {
    vec3 v = alg_vec3(alg_floor(a.x),
                      alg_floor(a.y),
                      alg_floor(a.z));
    return (v);
}
 
 
vec3 alg_vec3ceil(vec3 a) {
    vec3 v = alg_vec3(alg_ceil(a.x),
                      alg_ceil(a.y),
                      alg_ceil(a.z));
    return (v);
}
 
 
vec3 alg_vec3round(vec3 a) {
    vec3 v = alg_vec3(alg_round(a.x),
                      alg_round(a.y),
                      alg_round(a.z));
    return (v);
}
 
 
vec3 alg_vec3min(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_min(a.x, b.x),
                      alg_min(a.y, b.y),
                      alg_min(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3max(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_max(a.x, b.x),
                      alg_max(a.y, b.y),
                      alg_max(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3clamp(vec3 a, vec3 lo, vec3 hi) {
    vec3 v = alg_vec3(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y),
                      alg_clamp(a.z, lo.z, hi.z));
    return (v);
}
 
 
vec3 alg_vec3lerp(vec3 a, vec3 b, float t) {
    vec3 v = alg_vec3(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t),
                      alg_lerp(a.z, b.z, t));
    return (v);
}
 
 
void alg_vec3swap(vec3 *a, vec3 *b) {
    vec3 tmp = *a;
    *a = *b;
    *b = tmp;
}
 
#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
