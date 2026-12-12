#if !defined (_algebra_type_vec2_h_)
# define _algebra_type_vec2_h_ 1

/**
 * \struct vec2
 * \brief IEEE-754 floating-point 2D-vector.
 * 
 * \f[\vec V = \begin{bmatrix} x \\ y \end{bmatrix}\f] 
 *
 * \memberof vec2
 */

typedef struct vec2 vec2;

struct vec2 {
    float x;
    float y;
};

#endif
