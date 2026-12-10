#if !defined (_algebra_type_vec3_h_)
# define _algebra_type_vec3_h_ 1

/* 'vec3' : IEEE-754 floating-point 3D-vector
 * 
 * Layout: 
 *  [ x ]
 *  [ y ]
 *  [ z ]
 *
 * */

typedef struct vec3 vec3;

struct vec3 {
    float x;
    float y;
    float z;
};

#endif
