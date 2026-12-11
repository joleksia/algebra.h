#if !defined (_algebra_type_mat2_h_)
# define _algebra_type_mat2_h_ 1

/**
 * \union mat2
 * \brief IEEE-754 floating-point column-major 2D-matrix.
 *
 * \f[M = \begin{bmatrix} m_{00} & m_{10}\\
 *                        m_{01} & m_{11} \end{bmatrix}\f] 
 *
 */

typedef union mat2 mat2;

union mat2 {
    /**
     * \var m00..m01 1st. column.
     * \var m10..m11 2nd. column.
     */
    struct { float m00, m01,
                   m10, m11; };

    /**
     * \var m0 1st. column.
     * \var m1 2nd. column.
     */
    struct { vec2 m0, m1; };
};

#endif
