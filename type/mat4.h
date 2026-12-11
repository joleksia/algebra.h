#if !defined (_algebra_type_mat4_h_)
# define _algebra_type_mat4_h_ 1

/**
 * \union mat4
 * \brief IEEE-754 floating-point column-major 4D-matrix.
 *
 * \f[M = \begin{bmatrix} m_{00} & m_{10} & m_{20} & m_{30}\\
 *                        m_{01} & m_{11} & m_{21} & m_{31}\\
 *                        m_{02} & m_{12} & m_{22} & m_{32}\\
 *                        m_{03} & m_{13} & m_{23} & m_{33} \end{bmatrix}\f] 
 *
 */

typedef union mat4 mat4;

union mat4 {
    /**
     * \var m00..m03 1st. column.
     * \var m10..m13 2nd. column.
     * \var m20..m23 3rd. column.
     * \var m30..m33 4th. column.
     */
    struct { float m00, m01, m02, m03,
                   m10, m11, m12, m13,
                   m20, m21, m22, m23,
                   m30, m31, m32, m33; };

    /**
     * \var m0 1st. column.
     * \var m1 2nd. column.
     * \var m2 3rd. column.
     * \var m3 4th. column.
     */
    struct { vec4 m0, m1, m2, m3; };
};

#endif
