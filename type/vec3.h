#if !defined (_algebra_type_vec3_h_)
# define _algebra_type_vec3_h_ 1
 
/**
 * \struct vec3
 * \brief IEEE-754 floating-point 3D-vector.
 *
 * \f[\vec V = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 *
 * \memberof vec3
 */
 
typedef struct vec3 vec3;
 
struct vec3 {
    float x;
    float y;
    float z;
};
 
#endif
