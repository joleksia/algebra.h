#if !defined (_algebra_mat4_h_)
# define _algebra_mat4_h_ 1
#
# include "./type/vec3.h"
# include "./type/vec4.h"
# include "./type/mat4.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

/**
 * \memberof mat4
 */
mat4 alg_mat4(float);

/**
 * \memberof mat4
 */
mat4 alg_mat4add(mat4, mat4);

/**
 * \memberof mat4
 */
mat4 alg_mat4sub(mat4, mat4);

/**
 * \memberof mat4
 */
mat4 alg_mat4mul(mat4, mat4);

/**
 * \memberof mat4
 */
mat4 alg_mat4mulf(mat4, float);

/**
 * \memberof mat4
 */
vec4 mat4mulv(mat4, vec4);

/**
 * \memberof mat4
 */
int alg_mat4eq(mat4, mat4);

/**
 * \memberof mat4
 */
int alg_mat4ne(mat4, mat4);

/**
 * \memberof mat4
 */
float alg_mat4det(mat4);

/**
 * \memberof mat4
 */
float alg_mat4trace(mat4);

/**
 * \memberof mat4
 */
mat4 alg_mat4trans(vec3);

/**
 * \memberof mat4
 */
mat4 alg_mat4rotate(vec3, float);

/**
 * \memberof mat4
 */
mat4 alg_mat4scale(vec3);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_MAT4_IMPLEMENTATION)
# if !defined (_algebra_mat4_impl_h_)
#  define _algebra_mat4_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./vec3.h"
#  include "./vec4.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */

mat4 alg_mat4(float s) {
    mat4 m;
    m.m00 =    s; m.m01 = 0.0; m.m02 = 0.0; m.m03 = 0.0;
    m.m10 = 0.0; m.m11 =    s; m.m12 = 0.0; m.m13 = 0.0;
    m.m20 = 0.0; m.m21 = 0.0; m.m22 =    s; m.m23 = 0.0;
    m.m30 = 0.0; m.m31 = 0.0; m.m32 = 0.0; m.m33 =    s;
    return (m);
}


mat4 alg_mat4add(mat4 a, mat4 b) {
    mat4 m;
    m.m00 = a.m00 + b.m00; m.m01 = a.m01 + b.m01; m.m02 = a.m02 + b.m02; m.m03 = a.m03 + b.m03;
    m.m10 = a.m10 + b.m10; m.m11 = a.m11 + b.m11; m.m12 = a.m12 + b.m12; m.m13 = a.m13 + b.m13;
    m.m20 = a.m20 + b.m20; m.m21 = a.m21 + b.m21; m.m22 = a.m22 + b.m22; m.m23 = a.m23 + b.m23;
    m.m30 = a.m30 + b.m30; m.m31 = a.m31 + b.m31; m.m32 = a.m32 + b.m32; m.m33 = a.m33 + b.m33;
    return (m);
}


mat4 alg_mat4sub(mat4 a, mat4 b) {
    mat4 m;
    m.m00 = a.m00 - b.m00; m.m01 = a.m01 - b.m01; m.m02 = a.m02 - b.m02; m.m03 = a.m03 - b.m03;
    m.m10 = a.m10 - b.m10; m.m11 = a.m11 - b.m11; m.m12 = a.m12 - b.m12; m.m13 = a.m13 - b.m13;
    m.m20 = a.m20 - b.m20; m.m21 = a.m21 - b.m21; m.m22 = a.m22 - b.m22; m.m23 = a.m23 - b.m23;
    m.m30 = a.m30 - b.m30; m.m31 = a.m31 - b.m31; m.m32 = a.m32 - b.m32; m.m33 = a.m33 - b.m33;
    return (m);
}


mat4 alg_mat4mul(mat4 a, mat4 b) {
    mat4 m;
    m.m00 = a.m00 * b.m00 + a.m10 * b.m01 + a.m20 * b.m02 + a.m30 * b.m03; m.m01 = a.m01 * b.m00 + a.m11 * b.m01 + a.m21 * b.m02 + a.m31 * b.m03; m.m02 = a.m02 * b.m00 + a.m12 * b.m01 + a.m22 * b.m02 + a.m32 * b.m03; m.m03 = a.m03 * b.m00 + a.m13 * b.m01 + a.m23 * b.m02 + a.m33 * b.m03;
    m.m10 = a.m00 * b.m10 + a.m10 * b.m11 + a.m20 * b.m12 + a.m30 * b.m13; m.m11 = a.m01 * b.m10 + a.m11 * b.m11 + a.m21 * b.m12 + a.m31 * b.m13; m.m12 = a.m02 * b.m10 + a.m12 * b.m11 + a.m22 * b.m12 + a.m32 * b.m13; m.m13 = a.m03 * b.m10 + a.m13 * b.m11 + a.m23 * b.m12 + a.m33 * b.m13;
    m.m20 = a.m00 * b.m20 + a.m10 * b.m21 + a.m20 * b.m22 + a.m30 * b.m23; m.m21 = a.m01 * b.m20 + a.m11 * b.m21 + a.m21 * b.m22 + a.m31 * b.m23; m.m22 = a.m02 * b.m20 + a.m12 * b.m21 + a.m22 * b.m22 + a.m32 * b.m23; m.m23 = a.m03 * b.m20 + a.m13 * b.m21 + a.m23 * b.m22 + a.m33 * b.m23;
    m.m30 = a.m00 * b.m30 + a.m10 * b.m31 + a.m20 * b.m32 + a.m30 * b.m33; m.m31 = a.m01 * b.m30 + a.m11 * b.m31 + a.m21 * b.m32 + a.m31 * b.m33; m.m32 = a.m02 * b.m30 + a.m12 * b.m31 + a.m22 * b.m32 + a.m32 * b.m33; m.m33 = a.m03 * b.m30 + a.m13 * b.m31 + a.m23 * b.m32 + a.m33 * b.m33;
    return (m);
}


mat4 alg_mat4muls(mat4 a, float s) {
    mat4 m;
    m.m00 = a.m00 * s; m.m01 = a.m01 * s; m.m02 = a.m02 * s; m.m03 = a.m03 * s;
    m.m10 = a.m10 * s; m.m11 = a.m11 * s; m.m12 = a.m12 * s; m.m13 = a.m13 * s;
    m.m20 = a.m20 * s; m.m21 = a.m21 * s; m.m22 = a.m22 * s; m.m23 = a.m23 * s;
    m.m30 = a.m30 * s; m.m31 = a.m31 * s; m.m32 = a.m32 * s; m.m33 = a.m33 * s;
    return (m);
}


vec4 mat4mulv(mat4 a, vec4 b) {
    vec4 v = alg_vec4(a.m00 * b.x + a.m10 * b.y + a.m20 * b.z + a.m30 * b.w,
                      a.m01 * b.x + a.m11 * b.y + a.m21 * b.z + a.m31 * b.w,
                      a.m02 * b.x + a.m12 * b.y + a.m22 * b.z + a.m32 * b.w,
                      a.m03 * b.x + a.m13 * b.y + a.m23 * b.z + a.m33 * b.w);
    return (v);
}


int alg_mat4eq(mat4 a, mat4 b) {
    return (alg_eq(a.m00, b.m00) && alg_eq(a.m01, b.m01) && alg_eq(a.m02, b.m02) && alg_eq(a.m12, b.m12) &&
            alg_eq(a.m10, b.m10) && alg_eq(a.m11, b.m11) && alg_eq(a.m12, b.m12) && alg_eq(a.m12, b.m12) &&
            alg_eq(a.m20, b.m20) && alg_eq(a.m21, b.m21) && alg_eq(a.m22, b.m22) && alg_eq(a.m22, b.m22) &&
            alg_eq(a.m30, b.m30) && alg_eq(a.m31, b.m31) && alg_eq(a.m32, b.m32) && alg_eq(a.m32, b.m32));
}


int alg_mat4ne(mat4 a, mat4 b) {
    return (alg_ne(a.m00, b.m00) || alg_ne(a.m01, b.m01) || alg_ne(a.m02, b.m02) || alg_ne(a.m12, b.m12) ||
            alg_ne(a.m10, b.m10) || alg_ne(a.m11, b.m11) || alg_ne(a.m12, b.m12) || alg_ne(a.m12, b.m12) ||
            alg_ne(a.m20, b.m20) || alg_ne(a.m21, b.m21) || alg_ne(a.m22, b.m22) || alg_ne(a.m22, b.m22) ||
            alg_ne(a.m30, b.m30) || alg_ne(a.m31, b.m31) || alg_ne(a.m32, b.m32) || alg_ne(a.m32, b.m32));
}


float alg_mat4det(mat4 a) {
    mat3 m0 = alg_mat3(0.0);
    m0.m00 = a.m11; m0.m01 = a.m12; m0.m02 = a.m13;
    m0.m10 = a.m21; m0.m11 = a.m22; m0.m12 = a.m23;
    m0.m20 = a.m31; m0.m21 = a.m32; m0.m22 = a.m33;

    mat3 m1 = alg_mat3(0.0);
    m1.m00 = a.m10; m1.m01 = a.m12; m1.m02 = a.m13;
    m1.m10 = a.m20; m1.m11 = a.m22; m1.m12 = a.m23;
    m1.m20 = a.m30; m1.m21 = a.m32; m1.m22 = a.m33;

    mat3 m2 = alg_mat3(0.0);
    m2.m00 = a.m10; m2.m01 = a.m11; m2.m02 = a.m13;
    m2.m10 = a.m20; m2.m11 = a.m21; m2.m12 = a.m23;
    m2.m20 = a.m30; m2.m21 = a.m31; m2.m22 = a.m33;

    mat3 m3 = alg_mat3(0.0);
    m3.m00 = a.m10; m3.m01 = a.m11; m3.m02 = a.m12;
    m3.m10 = a.m20; m3.m11 = a.m21; m3.m12 = a.m22;
    m3.m20 = a.m30; m3.m21 = a.m31; m3.m22 = a.m32;

    return (a.m00 * alg_mat3det(m0) - 
            a.m01 * alg_mat3det(m1) +
            a.m02 * alg_mat3det(m2) -
            a.m03 * alg_mat3det(m3));
}


float alg_mat4trace(mat4 m) {
    return (m.m00 + m.m11 + m.m22 + m.m33);
}


mat4 alg_mat4trans(vec3 v) {
    mat4 m = alg_mat4(1.0);
    m.m30 = v.x;
    m.m31 = v.y;
    m.m32 = v.z;
    return (m);
}


mat4 alg_mat4rotate(vec3 axis, float angle) {
    float c = cosf(angle);
    float s = sinf(angle);
    float t = 1.0 - c;
    vec3  n = alg_vec3norm(axis);

    mat4  m = alg_mat4(1.0);
    m.m00 = t * n.x * n.x + c;       m.m01 = t * n.y * n.x + s * n.z; m.m02 = t * n.z * n.x - s * n.y;
    m.m10 = t * n.x * n.y - s * n.z; m.m11 = t * n.y * n.y + c;       m.m12 = t * n.z * n.y + s * n.x;
    m.m20 = t * n.x * n.z + s * n.y; m.m21 = t * n.y * n.z - s * n.x; m.m22 = t * n.z * n.z + c;
    return (m);
}


mat4 alg_mat4scale(vec3 v) {
    mat4 m = alg_mat4(1.0);
    m.m00 = v.x;
    m.m11 = v.y;
    m.m22 = v.z;
    return (m);
}

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
