#if !defined (_algebra_type_ivec3_h_)
# define _algebra_type_ivec3_h_ 1

/**
 * \struct ivec3
 * \brief 32-bit signed-integer 3D-vector.
 * 
 * \f[\vec V = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 *
 * \memberof ivec3
 */

typedef struct ivec3 ivec3;

struct ivec3 {
    int x;
    int y;
    int z;
};

#endif
