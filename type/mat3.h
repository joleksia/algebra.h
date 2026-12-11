#if !defined (_algebra_type_mat3_h_)
# define _algebra_type_mat3_h_ 1

/**
 * \union mat3
 * \brief IEEE-754 floating-point column-major 3D-matrix.

 * \f[M = \begin{bmatrix} m_{00} & m_{10} & m_{20}\\
 *                        m_{01} & m_{11} & m_{21}\\
 *                        m_{02} & m_{12} & m_{22} \end{bmatrix}\f]
 *
 */

typedef union mat3 mat3;

union mat3 {
    /**
     * \var m00..m02 1st. column.
     * \var m10..m12 2nd. column.
     * \var m20..m22 3rd. column.
     */
    struct { float m00, m01, m02,
                   m10, m11, m12,
                   m20, m21, m22;
    };

    /**
     * \var m0 1st. column.
     * \var m1 2nd. column.
     * \var m2 3rd. column.
     */
    struct { vec3 m0, m1, m2; };
};

#endif
