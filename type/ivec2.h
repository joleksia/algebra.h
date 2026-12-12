#if !defined (_algebra_type_ivec2_h_)
# define _algebra_type_ivec2_h_ 1

/**
 * \struct ivec2
 * \brief 32-bit signed-integer 2D-vector.
 * 
 * \f[\vec V = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 *
 * \memberof ivec2
 */

typedef struct ivec2 ivec2;

struct ivec2 {
    int x;
    int y;
};

#endif
