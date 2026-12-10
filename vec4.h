#if !defined (_algebra_vec4_h_)
# define _algebra_vec4_h_ 1
#
# include "./type/vec4.h"
# include "./type/mat4.h"

vec4 alg_vec4(float, float, float, float);

vec4 alg_vec4add(vec4, vec4);

vec4 alg_vec4sub(vec4, vec4);

vec4 alg_vec4mul(vec4, vec4);

vec4 alg_vec4div(vec4, vec4);

vec4 alg_vec4mod(vec4, vec4);

vec4 alg_vec4adds(vec4, float);

vec4 alg_vec4subs(vec4, float);

vec4 alg_vec4muls(vec4, float);

vec4 alg_vec4divs(vec4, float);

vec4 alg_vec4mods(vec4, float);

vec4 alg_vec4mulm(vec4, mat4);

int alg_vec4eq(vec4, vec4);

int alg_vec4ne(vec4, vec4);

int alg_vec4gt(vec4, vec4);

int alg_vec4ge(vec4, vec4);

int alg_vec4lt(vec4, vec4);

int alg_vec4le(vec4, vec4);

float alg_vec4ln(vec4);

float alg_vec4lnsq(vec4);

float alg_vec4dst(vec4, vec4);

float alg_vec4dstsq(vec4, vec4);

float alg_vec4dot(vec4, vec4);

vec4 alg_vec4cross(vec4, vec4);

vec4 alg_vec4norm(vec4);

vec4 alg_vec4abs(vec4);

vec4 alg_vec4sqrt(vec4);

vec4 alg_vec4pow(vec4, vec4);

vec4 alg_vec4pows(vec4, float);

vec4 alg_vec4fract(vec4);

vec4 alg_vec4floor(vec4);

vec4 alg_vec4ceil(vec4);

vec4 alg_vec4round(vec4);

vec4 alg_vec4min(vec4, vec4);

vec4 alg_vec4max(vec4, vec4);

vec4 alg_vec4clamp(vec4, vec4, vec4);

vec4 alg_vec4lerp(vec4, vec4, float);

void alg_vec4swap(vec4 *, vec4 *);

#endif

#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_algebra_vec4_impl_h_)
#  define _algebra_vec4_impl_h_ 1
#
#  include "./algebra.h"

vec4 alg_vec4(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}


vec4 alg_vec4add(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x + b.x,
                      a.y + b.y,
                      a.z + b.z,
                      a.w + b.w);
    return (v);
}


vec4 alg_vec4sub(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x - b.x,
                      a.y - b.y,
                      a.z - b.z,
                      a.w - b.w);
    return (v);
}


vec4 alg_vec4mul(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x * b.x,
                      a.y * b.y,
                      a.z * b.z,
                      a.w * b.w);
    return (v);
}


vec4 alg_vec4div(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x / b.x,
                      a.y / b.y,
                      a.z / b.z,
                      a.w / b.w);
    return (v);
}


vec4 alg_vec4mod(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x - b.x * alg_floor(a.x / b.x),
                      a.y - b.y * alg_floor(a.y / b.y),
                      a.z - b.z * alg_floor(a.z / b.z),
                      a.w - b.w * alg_floor(a.w / b.w));
    return (v);
}


vec4 alg_vec4adds(vec4 a, float s) {
    vec4 v = alg_vec4(a.x + s,
                      a.y + s,
                      a.z + s,
                      a.w + s);
    return (v);
}


vec4 alg_vec4subs(vec4 a, float s) {
    vec4 v = alg_vec4(a.x - s,
                      a.y - s,
                      a.z - s,
                      a.w - s);
    return (v);
}


vec4 alg_vec4muls(vec4 a, float s) {
    vec4 v = alg_vec4(a.x * s,
                      a.y * s,
                      a.z * s,
                      a.w * s);
    return (v);
}


vec4 alg_vec4divs(vec4 a, float s) {
    vec4 v = alg_vec4(a.x / s,
                      a.y / s,
                      a.z / s,
                      a.w / s);
    return (v);
}


vec4 alg_vec4mods(vec4 a, float s) {
    vec4 v = alg_vec4(a.x - s * alg_floor(a.x / s),
                      a.y - s * alg_floor(a.y / s),
                      a.z - s * alg_floor(a.z / s),
                      a.w - s * alg_floor(a.w / s));
    return (v);
}


vec4 alg_vec4mulm(vec4 a, mat4 m) {
    vec4 v = alg_vec4(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
                      m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
                      m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
                      m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w);
    return (v);
}


int alg_vec4eq(vec4 a, vec4 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y) &&
            alg_eq(a.z, b.z) &&
            alg_eq(a.w, b.w));
}


int alg_vec4ne(vec4 a, vec4 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y) ||
            alg_ne(a.z, b.z) ||
            alg_ne(a.w, b.w));
}


int alg_vec4gt(vec4 a, vec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}


int alg_vec4ge(vec4 a, vec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}


int alg_vec4lt(vec4 a, vec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}


int alg_vec4le(vec4 a, vec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}


float alg_vec4ln(vec4 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}


float alg_vec4lnsq(vec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}


float alg_vec4dst(vec4 a, vec4 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z) +
                  (a.w - b.w) * (a.w - b.w)));
}


float alg_vec4dstsq(vec4 a, vec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}


float alg_vec4dot(vec4 a, vec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}


vec4 alg_vec4cross(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.y * b.z - a.z * b.y,
                      a.z * b.x - a.x * b.z,
                      a.x * b.y - a.y * b.x,
                      a.x * b.y - a.y * b.x);
    return (v);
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


vec4 alg_vec4abs(vec4 a) {
    vec4 v = alg_vec4(alg_abs(a.x),
                      alg_abs(a.y),
                      alg_abs(a.z),
                      alg_abs(a.w));
    return (v);
}


vec4 alg_vec4sqrt(vec4 a) {
    vec4 v = alg_vec4(sqrtf(a.x),
                      sqrtf(a.y),
                      sqrtf(a.z),
                      sqrtf(a.w));
    return (v);
}


vec4 alg_vec4pow(vec4 a, vec4 b) {
    vec4 v = alg_vec4(powf(a.x, b.x),
                      powf(a.y, b.y),
                      powf(a.z, b.z),
                      powf(a.w, b.w));
    return (v);
}


vec4 alg_vec4pows(vec4 a, float s) {
    vec4 v = alg_vec4(powf(a.x, s),
                      powf(a.y, s),
                      powf(a.z, s),
                      powf(a.w, s));
    return (v);
}


vec4 alg_vec4fract(vec4 a) {
    vec4 v = alg_vec4(alg_fract(a.x),
                      alg_fract(a.y),
                      alg_fract(a.z),
                      alg_fract(a.w));
    return (v);
}


vec4 alg_vec4floor(vec4 a) {
    vec4 v = alg_vec4(alg_floor(a.x),
                      alg_floor(a.y),
                      alg_floor(a.z),
                      alg_floor(a.w));
    return (v);
}


vec4 alg_vec4ceil(vec4 a) {
    vec4 v = alg_vec4(alg_ceil(a.x),
                      alg_ceil(a.y),
                      alg_ceil(a.z),
                      alg_ceil(a.w));
    return (v);
}


vec4 alg_vec4round(vec4 a) {
    vec4 v = alg_vec4(alg_round(a.x),
                      alg_round(a.y),
                      alg_round(a.z),
                      alg_round(a.w));
    return (v);
}


vec4 alg_vec4min(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_min(a.x, b.x),
                      alg_min(a.y, b.y),
                      alg_min(a.z, b.z),
                      alg_min(a.w, b.w));
    return (v);
}


vec4 alg_vec4max(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_max(a.x, b.x),
                      alg_max(a.y, b.y),
                      alg_max(a.z, b.z),
                      alg_max(a.w, b.w));
    return (v);
}


vec4 alg_vec4clamp(vec4 a, vec4 lo, vec4 hi) {
    vec4 v = alg_vec4(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y),
                      alg_clamp(a.z, lo.z, hi.z),
                      alg_clamp(a.w, lo.w, hi.w));
    return (v);
}


vec4 alg_vec4lerp(vec4 a, vec4 b, float t) {
    vec4 v = alg_vec4(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t),
                      alg_lerp(a.z, b.z, t),
                      alg_lerp(a.w, b.w, t));
    return (v);
}


void alg_vec4swap(vec4 *a, vec4 *b) {
    vec4 tmp = *a;
    *a = *b;
    *b = tmp;
}

# endif 
#endif
