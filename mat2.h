#if !defined (_algebra_mat2_h_)
# define _algebra_mat2_h_ 1
#
# include "./type/vec2.h"
# include "./type/mat2.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

/**
 * \memberof mat2
 */
mat2 alg_mat2(float);

/**
 * \memberof mat2
 */
mat2 alg_mat2init(float);

/**
 * \memberof mat2
 */
mat2 alg_mat2add(mat2, mat2);

/**
 * \memberof mat2
 */
mat2 alg_mat2sub(mat2, mat2);

/**
 * \memberof mat2
 */
mat2 alg_mat2mul(mat2, mat2);

/**
 * \memberof mat2
 */
mat2 alg_mat2mulf(mat2, float);

/**
 * \memberof mat2
 */
vec2 mat2mulv(mat2, vec2);

/**
 * \memberof mat2
 */
int alg_mat2eq(mat2, mat2);

/**
 * \memberof mat2
 */
int alg_mat2ne(mat2, mat2);

/**
 * \memberof mat2
 */
float alg_mat2det(mat2);

/**
 * \memberof mat2
 */
float alg_mat2trace(mat2);

/**
 * \memberof mat2
 */
mat2 alg_mat2rotate(float);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_MAT2_IMPLEMENTATION)
# if !defined (_algebra_mat2_impl_h_)
#  define _algebra_mat2_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./vec2.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float atan2f(float, float);

/* Public API */

mat2 alg_mat2(float s) {
    mat2 m;
    m.m00 = 1.0 * s; m.m01 = 0.0;
    m.m10 = 0.0;     m.m11 = 1.0 * s;
    return (m);
}


mat2 alg_mat2add(mat2 a, mat2 b) {
    mat2 m = alg_mat2(0.0);
    m.m00 = a.m00 + b.m00; m.m01 = a.m01 + b.m01;
    m.m10 = a.m10 + b.m10; m.m11 = a.m11 + b.m11;
    return (m);
}


mat2 alg_mat2sub(mat2 a, mat2 b) {
    mat2 m = alg_mat2(0.0);
    m.m00 = a.m00 - b.m00; m.m01 = a.m01 - b.m01;
    m.m10 = a.m10 - b.m10; m.m11 = a.m11 - b.m11;
    return (m);
}


mat2 alg_mat2mul(mat2 a, mat2 b) {
    mat2 m = alg_mat2(0.0);
    m.m00 = a.m00 * b.m00 + a.m10 * b.m01; m.m01 = a.m01 * b.m00 + a.m11 * b.m01;
    m.m10 = a.m00 * b.m10 + a.m10 * b.m11; m.m11 = a.m01 * b.m10 + a.m11 * b.m11;
    return (m);
}


mat2 alg_mat2mulf(mat2 a, float s) {
    mat2 m = alg_mat2(0.0);
    m.m00 = a.m00 * s; m.m01 = a.m01 * s;
    m.m10 = a.m10 * s; m.m11 = a.m11 * s;
    return (m);
}


 vec2 mat2mulv(mat2 a, vec2 b) {
    vec2 v = alg_vec2(a.m00 * b.x + a.m10 * b.y,
                      a.m01 * b.x + a.m11 * b.y);
    return (v);
}


int alg_mat2eq(mat2 a, mat2 b) {
    return (alg_eq(a.m00, b.m00) && alg_eq(a.m01, b.m01) &&
            alg_eq(a.m10, b.m10) && alg_eq(a.m11, b.m11));
}


int alg_mat2ne(mat2 a, mat2 b) {
    return (alg_ne(a.m00, b.m00) || alg_ne(a.m01, b.m01) ||
            alg_ne(a.m10, b.m10) || alg_ne(a.m11, b.m11));
}


float alg_mat2det(mat2 m) {
    return (m.m00 * m.m11 - m.m10 * m.m01);
}


float alg_mat2trace(mat2 m) {
    return (m.m00 + m.m11);
}

mat2 alg_mat2rotate(float angle) {
    float c = cosf(angle);
    float s = sinf(angle);

    mat2 m = alg_mat2(0.0);
    m.m00 =  c; m.m01 = s;
    m.m10 = -s; m.m11 = c;
    return (m);
}


mat2 alg_mat2scale(vec2 s) {
    mat2 m = alg_mat2(1.0);
    m.m00 = s.x;
    m.m11 = s.y;
    return (m);
}

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
