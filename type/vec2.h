#if !defined (_algebra_type_vec2_h_)
# define _algebra_type_vec2_h_ 1

/* 'vec2' : IEEE-754 floating-point 2D-vector
 * 
 * Layout: 
 *  [ x ]
 *  [ y ]
 *
 * */

typedef struct vec2 vec2;

struct vec2 {
    float x;
    float y;
};

#endif
