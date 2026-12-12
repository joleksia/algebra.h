#if !defined (_algebra_type_vec4_h_)
# define _algebra_type_vec4_h_ 1
 
/**
 * \struct vec4
 * \brief IEEE-754 floating-point 4D-vector.
 *
 * \f[\vec V = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 *
 * \memberof vec4
 */
 
typedef struct vec4 vec4;
 
struct vec4 {
    float x;
    float y;
    float z;
    float w;
};
 
#endif
