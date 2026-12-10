#if !defined (_type_mat2_h_)
# define _type_mat2_h_ 1

/* 'mat2' : column-major 2D matrix
 * 
 *  [m00, m10]
 *  [m01, m11]
 *
 * */

typedef struct mat2 mat2;

struct mat2 {
    float m00, m01,
          m10, m11;
};

#endif /* _type_mat2_h_ */
