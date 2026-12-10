#if !defined (_type_mat3_h_)
# define _type_mat3_h_ 1

/* 'mat3' : column-major 3D matrix
 *
 *  [m00, m10, m20]
 *  [m01, m11, m21]
 *  [m02, m12, m22]
 *
 * */

typedef struct mat3 mat3;

struct mat3 {
    float m00, m01, m02,
          m10, m11, m12,
          m20, m21, m22;
};

#endif /* _type_mat3_h_ */
