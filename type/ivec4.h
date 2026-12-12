#if !defined (_algebra_type_ivec4_h_)
# define _algebra_type_ivec4_h_ 1
 
/**
 * \struct ivec4
 * \brief 32-bit signed-integer 4D-vector.
 * 
 * \f[\vec V = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f] 
 *
 * \memberof ivec4
 */
 
typedef struct ivec4 ivec4;
 
struct ivec4 {
    int x;
    int y;
    int z;
    int w;
};
 
#endif
