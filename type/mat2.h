#if !defined (_type_mat2_h_)
# define _type_mat2_h_ 1

/* 'mat2' : IEEE-754 floating-point column-major 2D-matrix
 * 
 * Layout: 
 *  m0 : [ m00, m10 ]
 *  m1 : [ m01, m11 ]
 *
 * */

typedef union mat2 mat2;

union mat2 {
    struct {
        float m00, m01,
              m10, m11;
    };

    struct {
        vec2 m0, m1;
    };
};

#endif /* _type_mat2_h_ */
