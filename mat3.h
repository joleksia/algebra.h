#if !defined (_algebra_mat3_h_)
# define _algebra_mat3_h_ 1
#
# include "./type/vec2.h"
# include "./type/vec3.h"
# include "./type/mat3.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

/**
 * \memberof mat3
 */
mat3 alg_mat3(float);

/**
 * \memberof mat3
 */
mat3 alg_mat3add(mat3, mat3);

/**
 * \memberof mat3
 */
mat3 alg_mat3sub(mat3, mat3);

/**
 * \memberof mat3
 */
mat3 alg_mat3mul(mat3, mat3);

/**
 * \memberof mat3
 */
mat3 alg_mat3mulf(mat3, float);

/**
 * \memberof mat3
 */
vec3 alg_mat3mulv(mat3, vec3);

/**
 * \memberof mat3
 */
int alg_mat3eq(mat3, mat3);

/**
 * \memberof mat3
 */
int alg_mat3ne(mat3, mat3);

/**
 * \memberof mat3
 */
float alg_mat3det(mat3);

/**
 * \memberof mat3
 */
float alg_mat3trace(mat3);

/**
 * \memberof mat3
 */
mat3 alg_mat3trans(vec2, float);

/**
 * \memberof mat3
 */
mat3 alg_mat3rotate(vec3, float);

/**
 * \memberof mat3
 */
mat3 alg_mat3scale(vec3);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_MAT3_IMPLEMENTATION)
# if !defined (_algebra_mat3_impl_h_)
#  define _algebra_mat3_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./vec2.h"
#  include "./vec3.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */

mat3 alg_mat3(float s) {
    mat3 m;
    m.m00 = 1.0 * s; m.m01 = 0.0;     m.m02 = 0.0;
    m.m10 = 0.0;     m.m11 = 1.0 * s; m.m12 = 0.0;
    m.m20 = 0.0;     m.m21 = 0.0;     m.m22 = 1.0 * s;
    return (m);
}


mat3 alg_mat3add(mat3 a, mat3 b) {
    mat3 m = alg_mat3(0.0);
    m.m00 = a.m00 + b.m00; m.m01 = a.m01 + b.m01; m.m02 = a.m02 + b.m02;
    m.m10 = a.m10 + b.m10; m.m11 = a.m11 + b.m11; m.m12 = a.m12 + b.m12;
    m.m20 = a.m20 + b.m20; m.m21 = a.m21 + b.m21; m.m22 = a.m22 + b.m22;
    return (m);
}


mat3 alg_mat3sub(mat3 a, mat3 b) {
    mat3 m = alg_mat3(0.0);
    m.m00 = a.m00 - b.m00; m.m01 = a.m01 - b.m01; m.m02 = a.m02 - b.m02;
    m.m10 = a.m10 - b.m10; m.m11 = a.m11 - b.m11; m.m12 = a.m12 - b.m12;
    m.m20 = a.m20 - b.m20; m.m21 = a.m21 - b.m21; m.m22 = a.m22 - b.m22;
    return (m);
}


mat3 alg_mat3mul(mat3 a, mat3 b) {
    mat3 m = alg_mat3(0.0);
    m.m00 = a.m00 * b.m00 + a.m10 * b.m01 + a.m20 * b.m02; m.m01 = a.m01 * b.m00 + a.m11 * b.m01 + a.m21 * b.m02; m.m02 = a.m02 * b.m00 + a.m12 * b.m01 + a.m22 * b.m02;
    m.m10 = a.m00 * b.m10 + a.m10 * b.m11 + a.m20 * b.m12; m.m11 = a.m01 * b.m10 + a.m11 * b.m11 + a.m21 * b.m12; m.m12 = a.m02 * b.m10 + a.m12 * b.m11 + a.m22 * b.m12;
    m.m20 = a.m00 * b.m20 + a.m10 * b.m21 + a.m20 * b.m22; m.m21 = a.m01 * b.m20 + a.m11 * b.m21 + a.m21 * b.m22; m.m22 = a.m02 * b.m20 + a.m12 * b.m21 + a.m22 * b.m22;
    return (m);
}


mat3 alg_mat3muls(mat3 a, float s) {
    mat3 m = alg_mat3(0.0);
    m.m00 = a.m00 * s; m.m01 = a.m01 * s; m.m02 = a.m02 * s;
    m.m10 = a.m10 * s; m.m11 = a.m11 * s; m.m12 = a.m12 * s;
    m.m20 = a.m20 * s; m.m21 = a.m21 * s; m.m22 = a.m22 * s;
    return (m);
}


vec3 alg_mat3mulv(mat3 a, vec3 b) {
    vec3 v = alg_vec3(a.m00 * b.x + a.m10 * b.y + a.m20 * b.z,
                      a.m01 * b.x + a.m11 * b.y + a.m21 * b.z,
                      a.m02 * b.x + a.m12 * b.y + a.m22 * b.z);
    return (v);
}


int alg_mat3eq(mat3 a, mat3 b) {
    return (alg_eq(a.m00, b.m00) && alg_eq(a.m01, b.m01) && alg_eq(a.m02, b.m02) &&
            alg_eq(a.m10, b.m10) && alg_eq(a.m11, b.m11) && alg_eq(a.m12, b.m12) &&
            alg_eq(a.m20, b.m20) && alg_eq(a.m21, b.m21) && alg_eq(a.m22, b.m22));
}


int alg_mat3ne(mat3 a, mat3 b) {
    return (alg_ne(a.m00, b.m00) || alg_ne(a.m01, b.m01) || alg_ne(a.m02, b.m02) ||
            alg_ne(a.m10, b.m10) || alg_ne(a.m11, b.m11) || alg_ne(a.m12, b.m12) ||
            alg_ne(a.m20, b.m20) || alg_ne(a.m21, b.m21) || alg_ne(a.m22, b.m22));
}


float alg_mat3det(mat3 m) {
    return (m.m00 * (m.m11 * m.m22 - m.m21 * m.m12) -
            m.m10 * (m.m01 * m.m22 - m.m21 * m.m02) +
            m.m20 * (m.m01 * m.m12 - m.m11 * m.m02));
}


float alg_mat3trace(mat3 m) {
    return (m.m00 + m.m11 + m.m22);
}


mat3 alg_mat3rotate(vec3 axis, float angle) {
    float c   = cosf(angle);
    float s   = sinf(angle);
    float t   = 1.0 - c;
    vec3  n   = alg_vec3norm(axis);

    mat3 m = alg_mat3(0.0);
    m.m00 = t * n.x * n.x + c;       m.m01 = t * n.x * n.y + s * n.z; m.m02 = t * n.x * n.z - s * n.y;
    m.m10 = t * n.x * n.y - s * n.z; m.m11 = t * n.y * n.y + c;       m.m12 = t * n.y * n.z + s * n.x;
    m.m20 = t * n.x * n.z + s * n.y; m.m21 = t * n.y * n.z - s * n.x; m.m22 = t * n.z * n.z + c;
    return (m);
}


mat3 alg_mat3scale(vec3 s) {
    mat3 m = alg_mat3(1.0);
    m.m00 = s.x;
    m.m11 = s.y;
    m.m22 = s.z;
    return (m);
}

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
