#if !defined (_algebra_type_vec4_h_)
# define _algebra_type_vec4_h_ 1

/* 'vec4' : IEEE-754 floating-point 4D-vector
 *
 * Layout: 
 *  [ x ]
 *  [ y ]
 *  [ z ]
 *  [ w ]
 *
 * */

typedef struct vec4 vec4;

struct vec4 {
    float x;
    float y;
    float z;
    float w;
};

#endif
