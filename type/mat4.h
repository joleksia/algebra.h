#if !defined (_type_mat4_h_)
# define _type_mat4_h_ 1

/* 'mat4' : IEEE-754 floating-point column-major 4D-matrix
 * 
 * Layout: 
 *  m0 : [ m00, m10, m20, m30 ]
 *  m1 : [ m01, m11, m21, m31 ]
 *  m2 : [ m02, m12, m22, m32 ]
 *  m3 : [ m03, m13, m23, m33 ]
 *
 * */

typedef union mat4 mat4;

union mat4 {
    struct {
        float m00, m01, m02, m03,
              m10, m11, m12, m13,
              m20, m21, m22, m23,
              m30, m31, m32, m33;
    };

    struct {
        vec4 m0, m1, m2, m3;
    };
};

#endif /* _type_mat4_h_ */
