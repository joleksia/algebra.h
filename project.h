#if !defined (_algebra_project_h_)
# define _algebra_project_h_ 1
#
# include "./type/vec3.h"
# include "./type/vec4.h"
# include "./type/mat4.h"
#
# if defined (__cplusplus)

extern "C" {

# endif

mat4 alg_look(vec3, vec3, vec3);

mat4 alg_lookat(vec3, vec3, vec3);

mat4 alg_frustum(float, float, float, float, float, float);

mat4 alg_ortho(float, float, float, float, float, float);

mat4 alg_ortho_default(void);

mat4 alg_ortho_aabb(vec3 [2]);

float alg_perps_fovy(mat4);

float alg_perps_fovy_rad(mat4);

float alg_perps_fovy_deg(mat4);

float alg_perps_aspect(mat4);

mat4 alg_persp(float, float, float, float);

mat4 alg_persp_default(float);

mat4 alg_persp_infinty(float, float, float);

# if defined (__cplusplus)

}

# endif
#
#endif

#if defined (ALGEBRA_IMPLEMENTATION)
# if !defined (_algebra_project_impl_h_)
#  define _algebra_project_impl_h_ 1
#
#  include "./common.h"
#  include "./math.h"
#  include "./vec3.h"
#  include "./vec4.h"
#  include "./mat4.h"
#
#  if defined (__cplusplus)

extern "C" {

#  endif

/* Forward Declare */

extern float sinf(float);
extern float cosf(float);
extern float tanf(float);
extern float atan2f(float, float);

/* Public API */

mat4 alg_look(vec3 position, vec3 direction, vec3 up) {
    /* get 'target' vector */
    vec3 target = alg_vec3add(position, direction);

    /* run 'alg_lookat' */
    return (alg_lookat(position, target, up));
}


mat4 alg_lookat(vec3 position, vec3 target, vec3 up) {
    /* 'f' : unit-length 'forward' vector */
    vec3 f = alg_vec3sub(target, position);
         f = alg_vec3norm(f);

    /* 'l' : unit-length 'left' vector */
    vec3 l = alg_vec3cross(f, up);
         l = alg_vec3norm(l);

    /* 'u' : unit-length 'up' vector */
    vec3 u = alg_vec3cross(l, f);

    /* 'm' : result matrix */
    mat4 m = alg_mat4(1.0);

    /* 1st. column */
    m.m00 = l.x;
    m.m01 = u.x;
    m.m02 = f.x;
    m.m03 = 0.0f;

    /* 2nd. column */
    m.m10 = l.y;
    m.m11 = u.y;
    m.m12 = f.y;
    m.m13 = 0.0f;
    
    /* 3rd. column */
    m.m20 = l.z;
    m.m21 = u.z;
    m.m22 = f.z;
    m.m23 = 0.0f;
    
    /* 4th. column */
    m.m30 = -alg_vec3dot(l, position);
    m.m31 = -alg_vec3dot(u, position);
    m.m32 = -alg_vec3dot(f, position);
    m.m33 = 1.0f;

    /* return 'm' matrix */
    return (m);
}


mat4 alg_frustum(float l, float r, float d, float t, float n, float f) {
    float rl = 1.0 / (r - l);
    float td = 1.0 / (t - d);
    float fn = 1.0 / (f - n);
    float nv = 2.0 * n;
    
    /* 'm' : result 'zero' matrix */
    mat4 m = alg_mat4(0.0);
    
    m.m00 =  nv * rl;
    m.m11 =  nv * td;
    m.m20 =  (r + l) / rl;
    m.m21 =  (t + d) / td;
    m.m22 = -(f + n) / fn;
    m.m23 =  1.0;
    m.m32 =  f * nv * fn;

    /* return 'm' matrix */
    return (m);
}


mat4 alg_ortho(float l, float r, float d, float t, float n, float f) {
    float rl = 1.0 / (r - l);
    float td = 1.0 / (t - d);
    float fn = 1.0 / (f - n);

    /* 'm' : result 'zero' matrix */
    mat4 m = alg_mat4(0.0);

    m.m00 =  2.0f * rl;
    m.m11 =  2.0f * td;
    m.m22 = -2.0f * fn;
    m.m30 = -(l + r) * rl;
    m.m31 = -(t + d) * td;
    m.m32 = -(f + n) * fn;
    m.m33 =  1.0f;

    /* return 'm' matrix */
    return (m);
}


mat4 alg_ortho_default(void) {
    /* run 'alg_ortho' */
    return (alg_ortho(-1.0, 1.0,
                      -1.0, 1.0,
                      -1.0, 1.0));
}


mat4 alg_ortho_aabb(vec3 aabb[2]) {
    /* neg. 'aabb's 'z' comp. */
    aabb[0].z *= -1.0;
    aabb[1].z *= -1.0;

    /* run 'alg_ortho' */
    return (alg_ortho(aabb[0].x, aabb[1].x,
                      aabb[0].y, aabb[1].y,
                      aabb[0].z, aabb[1].z));
}


float alg_perps_fovy(mat4 persp) {
    return (2.0 * atan2f(1.0, persp.m11));
}


float alg_perps_fovy_rad(mat4 persp) {
    return (2.0 * atan2f(1.0, persp.m11));
}


float alg_perps_fovy_deg(mat4 persp) {
    return (alg_deg(2.0 * atan2f(1.0, persp.m11)));
}


float alg_perps_aspect(mat4 persp) {
    return (persp.m11 / persp.m00);
}


mat4 alg_persp(float fovy, float aspect, float near, float far) {
    float f = tanf(fovy * 0.5);
          f = 1.0 / f;
    float fn = near - far;
          fn = 1.0 / fn;

    /* 'm' : result 'zero' matrix */
    mat4 m = alg_mat4(0.0);
    
    m.m00 = f / aspect;
    m.m11 = f;
    m.m22 = -far * fn;
    m.m23 = 1.0;
    m.m32 = near * far * fn;

    /* return 'm' matrix */
    return (m);
}


mat4 alg_persp_default(float aspect) {
    /* run 'alg_persp' */
    return (alg_persp(ALG_PI4, aspect, 0.001, 100.000));
}


mat4 alg_persp_infinty(float fovy, float aspect, float near) {
    float f = tanf(fovy * 0.5);
          f = 1.0 / f;

    /* 'm' : result 'zero' matrix */
    mat4 m = alg_mat4(0.0);
    
    m.m00 = f / aspect;
    m.m11 = f;
    m.m22 = 1.0;
    m.m23 = 1.0;
    m.m32 = near * -2.0;

    /* return 'm' matrix */
    return (m);
}

#  if defined (__cplusplus)

}

#  endif
#
# endif
#endif
