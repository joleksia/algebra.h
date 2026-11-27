#if !defined (_vec4_h_)
# define _vec4_h_ 1
#
# include "./type/vec4.h"
# include "./type/mat4.h"
#
# define alg_vec4_ptr(v) ((float *) &v.x)

/* Properties */

vec4 alg_vec4(float, float, float, float);

/* Math operations */

vec4 alg_vec4add(vec4, vec4);

vec4 alg_vec4sub(vec4, vec4);

vec4 alg_vec4mul(vec4, vec4);

vec4 alg_vec4div(vec4, vec4);

vec4 alg_vec4adds(vec4, float);

vec4 alg_vec4subs(vec4, float);

vec4 alg_vec4muls(vec4, float);

vec4 alg_vec4divs(vec4, float);

vec4 alg_vec4mulm(vec4, mat4);

vec4 alg_vec4mod(vec4, vec4);

vec4 alg_vec4modf(vec4, float);

/* Boolean expressions */

bool alg_vec4eq(vec4, vec4);

bool alg_vec4ne(vec4, vec4);

bool alg_vec4gt(vec4, vec4);

bool alg_vec4ge(vec4, vec4);

bool alg_vec4lt(vec4, vec4);

bool alg_vec4le(vec4, vec4);

/* Distance operations */

float alg_vec4ln(vec4);

float alg_vec4lnsq(vec4);

float alg_vec4dist(vec4, vec4);

float alg_vec4distsq(vec4, vec4);

/* Unary arithmetics */

float alg_vec4dot(vec4, vec4);

vec4 alg_vec4cross(vec4, vec4);

vec4 alg_vec4norm(vec4);

vec4 alg_vec4neg(vec4);

vec4 alg_vec4abs(vec4);

vec4 alg_vec4sign(vec4);

vec4 alg_vec4sqrt(vec4);

vec4 alg_vec4pow(vec4, vec4);

vec4 alg_vec4pows(vec4, float);

vec4 alg_vec4fract(vec4);

vec4 alg_vec4floor(vec4);

vec4 alg_vec4ceil(vec4);

vec4 alg_vec4round(vec4);

/* Constraints */

vec4 alg_vec4min(vec4, vec4);

vec4 alg_vec4minf(vec4, float);

vec4 alg_vec4max(vec4, vec4);

vec4 alg_vec4maxf(vec4, float);

vec4 alg_vec4clamp(vec4, vec4, vec4);

vec4 alg_vec4clampf(vec4, float, float);

/* Interpolation */

vec4 alg_vec4lerp(vec4, vec4, float);

vec4 alg_vec4step(vec4, vec4);

vec4 alg_vec4smoothstep(vec4, vec4, vec4);

/* Geometric operations */

float alg_vec4angle(vec4, vec4);

#endif /* _vec4_h_ */
#
#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_vec4_impl_h_)
#  define _vec4_impl_h_ 1
#
#  include <math.h>
#  include "utils.h"

/* Properties */

vec4 alg_vec4(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}

/* Math operations */

vec4 alg_vec4add(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        a.x + b.x,
        a.y + b.y,
        a.z + b.z,
        a.w + b.w
    ); return (v);
}


vec4 alg_vec4sub(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        a.x - b.x,
        a.y - b.y,
        a.z - b.z,
        a.w - b.w
    ); return (v);
}


vec4 alg_vec4mul(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        a.x * b.x,
        a.y * b.y,
        a.z * b.z,
        a.w * b.w
    ); return (v);
}


vec4 alg_vec4div(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        b.x != 0.0f ? a.x / b.x : 0.0f,
        b.y != 0.0f ? a.y / b.y : 0.0f,
        b.z != 0.0f ? a.z / b.z : 0.0f,
        b.w != 0.0f ? a.w / b.w : 0.0f
    ); return (v);
}


vec4 alg_vec4adds(vec4 a, float s) {
    vec4 v = alg_vec4(
        a.x + s,
        a.y + s,
        a.z + s,
        a.w + s
    ); return (v);
}


vec4 alg_vec4subf(vec4 a, float s) {
    vec4 v = alg_vec4(
        a.x - s,
        a.y - s,
        a.z - s,
        a.w - s
    ); return (v);
}


vec4 alg_vec4mulf(vec4 a, float s) {
    vec4 v = alg_vec4(
        a.x * s,
        a.y * s,
        a.z * s,
        a.w * s
    ); return (v);
}


vec4 alg_vec4divf(vec4 a, float s) {
    vec4 v = alg_vec4(
        s != 0.0f ? a.x / s : 0.0f,
        s != 0.0f ? a.y / s : 0.0f,
        s != 0.0f ? a.z / s : 0.0f,
        s != 0.0f ? a.w / s : 0.0f
    ); return (v);
}


vec4 alg_vec4mulm(vec4 a, mat4 m) {
    vec4 v = alg_vec4(
        m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
        m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w
    ); return (v);
}


vec4 alg_vec4mod(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        a.x - b.x * floorf(a.x / b.x),
        a.y - b.y * floorf(a.y / b.y),
        a.z - b.z * floorf(a.z / b.z),
        a.w - b.w * floorf(a.w / b.w)
    ); return (v);
}


vec4 alg_vec4mods(vec4 a, float s) {
    vec4 v = alg_vec4(
        a.x - f * floorf(a.x / s),
        a.y - f * floorf(a.y / s),
        a.z - f * floorf(a.z / s),
        a.w - f * floorf(a.w / s)
    ); return (v);
}

/* Boolean expressions */

bool alg_vec4eq(vec4 a, vec4 b) {
    return (fabsf(a.x - b.x) < 1e-6f &&
            fabsf(a.y - b.y) < 1e-6f &&
            fabsf(a.z - b.z) < 1e-6f &&
            fabsf(a.w - b.w) < 1e-6f);
}


bool alg_vec4ne(vec4 a, vec4 b) {
    return (!alg_vec4eq(a, b));
}


bool alg_vec4gt(vec4 a, vec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}


bool alg_vec4ge(vec4 a, vec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}


bool alg_vec4lt(vec4 a, vec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}


bool alg_vec4le(vec4 a, vec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}

/* Distance operations */

float alg_vec4ln(vec4 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}


float alg_vec4lnsq(vec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}


float alg_vec4dist(vec4 a, vec4 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z) +
                  (a.w - b.w) * (a.w - b.w)));
}


float alg_vec4distsq(vec4 a, vec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}

/* Unary arithmetics */

float alg_vec4dot(vec4 a, vec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}


vec4 alg_vec4cross(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        a.x * b.y - a.y * b.x
    ); return (v);
}


vec4 alg_vec4norm(vec4 a) {
    float ln = alg_vec4ln(a);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
        a.z *= 1.0f / ln;
        a.w *= 1.0f / ln;
    }

    return (a);
}


vec4 alg_vec4neg(vec4 a) {
    vec4 v = alg_vec4(
        -a.x,
        -a.y,
        -a.z,
        -a.w
    ); return (v);
}


vec4 alg_vec4abs(vec4 a) {
    vec4 v = alg_vec4(
        fabsf(a.x),
        fabsf(a.y),
        fabsf(a.z),
        fabsf(a.w)
    ); return (v);
}


vec4 alg_vec4sign(vec4 a) {
    vec4 v = alg_vec4(
        a.x > 0.0f ? 1.0f : (a.x < 0.0f ? -1.0f : 0.0f),
        a.y > 0.0f ? 1.0f : (a.y < 0.0f ? -1.0f : 0.0f),
        a.z > 0.0f ? 1.0f : (a.z < 0.0f ? -1.0f : 0.0f),
        a.w > 0.0f ? 1.0f : (a.w < 0.0f ? -1.0f : 0.0f)
    ); return (v);
}


vec4 alg_vec4sqrt(vec4 a) {
    vec4 v = alg_vec4(
        sqrtf(a.x),
        sqrtf(a.y),
        sqrtf(a.z),
        sqrtf(a.w)
    ); return (v);
}


vec4 alg_vec4pow(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        powf(a.x, b.x),
        powf(a.y, b.y),
        powf(a.z, b.z),
        powf(a.w, b.w)
    ); return (v);
}


vec4 alg_vec4pows(vec4 a, float s) {
    vec4 v = alg_vec4(
        powf(a.x, s),
        powf(a.y, s),
        powf(a.z, s),
        powf(a.w, s)
    ); return (v);
}


vec4 alg_vec4fract(vec4 a) {
    vec4 v = alg_vec4(
        alg_fract(a.x),
        alg_fract(a.y),
        alg_fract(a.z),
        alg_fract(a.w)
    ); return (v);
}


vec4 alg_vec4floor(vec4 a) {
    vec4 v = alg_vec4(
        floorf(a.x),
        floorf(a.y),
        floorf(a.z),
        floorf(a.w)
    ); return (v);
}


vec4 alg_vec4ceil(vec4 a) {
    vec4 v = alg_vec4(
        ceilf(a.x),
        ceilf(a.y),
        ceilf(a.z),
        ceilf(a.w)
    ); return (v);
}


vec4 alg_vec4round(vec4 a) {
    vec4 v = alg_vec4(
        roundf(a.x),
        roundf(a.y),
        roundf(a.z),
        roundf(a.w)
    ); return (v);
}

/* Constraints */

vec4 alg_vec4min(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        alg_min(a.x, b.x),
        alg_min(a.y, b.y),
        alg_min(a.z, b.z),
        alg_min(a.w, b.w)
    ); return (v);
}


vec4 alg_vec4minf(vec4 a, float f) {
    vec4 v = alg_vec4(
        alg_min(a.x, f),
        alg_min(a.y, f),
        alg_min(a.z, f),
        alg_min(a.w, f)
    ); return (v);
}


vec4 alg_vec4max(vec4 a, vec4 b) {
    vec4 v = alg_vec4(
        alg_max(a.x, b.x),
        alg_max(a.y, b.y),
        alg_max(a.z, b.z),
        alg_max(a.w, b.w)
    ); return (v);
}


vec4 alg_vec4maxf(vec4 a, float f) {
    vec4 v = alg_vec4(
        alg_max(a.x, f),
        alg_max(a.y, f),
        alg_max(a.z, f),
        alg_max(a.w, f)
    ); return (v);
}


vec4 alg_vec4clamp(vec4 a, vec4 lo, vec4 hi) {
    vec4 v = alg_vec4(
        alg_clamp(a.x, lo.x, hi.x),
        alg_clamp(a.y, lo.y, hi.y),
        alg_clamp(a.z, lo.z, hi.z),
        alg_clamp(a.w, lo.w, hi.w)
    ); return (v);
}


vec4 alg_vec4clampf(vec4 a, float lo, float hi) {
    vec4 v = alg_vec4(
        alg_clamp(a.x, lo, hi),
        alg_clamp(a.y, lo, hi),
        alg_clamp(a.z, lo, hi),
        alg_clamp(a.w, lo, hi)
    ); return (v);
}

/* Interpolation */

vec4 alg_vec4lerp(vec4 a, vec4 b, float t) {
    vec4 v = alg_vec4(
        alg_lerp(a.x, b.x, t),
        alg_lerp(a.y, b.y, t),
        alg_lerp(a.z, b.z, t),
        alg_lerp(a.w, b.w, t)
    ); return (v);
}


vec4 alg_vec4step(vec4 a, vec4 x) {
    vec4 v = alg_vec4(
        alg_step(a.x, x.x),
        alg_step(a.y, x.y),
        alg_step(a.z, x.z),
        alg_step(a.w, x.w)
    ); return (v);
}


vec4 alg_vec4smoothstep(vec4 e0, vec4 e1, vec4 x) {
    vec4 v = alg_vec4(
        alg_smoothstep(e0.x, e1.x, x.x),
        alg_smoothstep(e0.y, e1.y, x.y),
        alg_smoothstep(e0.z, e1.z, x.z),
        alg_smoothstep(e0.w, e1.w, x.w)
    ); return (v);
}

/* Geometric operations */

float alg_vec4angle(vec4 a, vec4 b) {
    return (atan2f(alg_vec4ln(alg_vec4cross(a, b)), alg_vec4dot(a, b)));
}

# endif /* _vec4_impl_h_ */
#endif /* ALGEBRA_IMPLEMENTATION */
