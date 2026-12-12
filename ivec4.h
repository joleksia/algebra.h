#if !defined (_algebra_ivec4_h_)
# define _algebra_ivec4_h_ 1
#
# include "./type/ivec4.h"
# include "./type/mat4.h"
 
/**
 * \brief Create new 4D-vector.
 *
 * \param[in] x 32-bit signed-integer value.
 * \param[in] y 32-bit signed-integer value.
 * \param[in] z 32-bit signed-integer value.
 * \param[in] w 32-bit signed-integer value.
 * \return New 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4(int x, int y, int z, int w);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a + \vec b =
 *             \begin{bmatrix} a_x + b_x \\
 *                             a_y + b_y \\
 *                             a_z + b_z \\
 *                             a_w + b_w  \end{bmatrix}\f]
 *
 * \param[in] a Addend 4D-vector.
 * \param[in] b Addend 4D-vector.
 * \return Sum 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4add(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a - \vec b =
 *             \begin{bmatrix} a_x - b_x \\
 *                             a_y - b_y \\
 *                             a_z - b_z \\
 *                             a_w - b_w  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 4D-vector.
 * \param[in] b Subtrahend 4D-vector.
 * \return Difference 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4sub(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a \odot \vec b =
 *             \begin{bmatrix} a_x \cdot b_x \\
 *                             a_y \cdot b_y \\
 *                             a_z \cdot b_z \\
 *                             a_w \cdot b_w  \end{bmatrix}\f]
 *
 * \param[in] a Factor 4D-vector.
 * \param[in] b Factor 4D-vector.
 * \return Product 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4mul(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a / \vec b =
 *             \begin{bmatrix} a_x / b_x \\
 *                             a_y / b_y \\
 *                             a_z / b_z \\
 *                             a_w / b_w  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] b Divisor 4D-vector.
 * \return Quotient 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4div(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x / b_x \\
 *                             a_y / b_y \\
 *                             a_z / b_z \\
 *                             a_w / b_w  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] b Modulus 4D-vector.
 * \return Residue 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4mod(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a + s =
 *             \begin{bmatrix} a_x + s \\
 *                             a_y + s \\
 *                             a_z + s \\
 *                             a_w + s  \end{bmatrix}\f]
 *
 * \param[in] a Addend 4D-vector.
 * \param[in] s Addend scalar.
 * \return Sum 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4adds(ivec4 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a - s =
 *             \begin{bmatrix} a_x - s \\
 *                             a_y - s \\
 *                             a_z - s \\
 *                             a_w - s  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 4D-vector.
 * \param[in] s Subtrahend scalar.
 * \return Difference 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4subs(ivec4 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a \cdot s =
 *             \begin{bmatrix} a_x \cdot s \\
 *                             a_y \cdot s \\
 *                             a_z \cdot s \\
 *                             a_w \cdot s  \end{bmatrix}\f]
 *
 * \param[in] a Factor 4D-vector.
 * \param[in] s Factor scalar.
 * \return Product 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4muls(ivec4 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a / s =
 *             \begin{bmatrix} a_x / s \\
 *                             a_y / s \\
 *                             a_z / s \\
 *                             a_w / s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] s Divisor scalar.
 * \return Quotient 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4divs(ivec4 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x / s \\
 *                             a_y / s \\
 *                             a_z / s \\
 *                             a_w / s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4mods(ivec4 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[m = \begin{bmatrix} m_{00} & m_{10} & m_{20} & m_{30} \\
 *                        m_{01} & m_{11} & m_{21} & m_{31} \\
 *                        m_{02} & m_{12} & m_{22} & m_{32} \\
 *                        m_{03} & m_{13} & m_{23} & m_{33}  \end{bmatrix}\f]
 * \f[\vec v = m \cdot \vec a =
 *             \begin{bmatrix} m_{00} & m_{10} & m_{20} & m_{30} \\ m_{01} & m_{11} & m_{21} & m_{31} \\ m_{02} & m_{12} & m_{22} & m_{32} \\ m_{03} & m_{13} & m_{23} & m_{33} \end{bmatrix}
 *             \begin{bmatrix} a_x \\ a_y \\ a_z \\ a_w \end{bmatrix} =
 *             \begin{bmatrix} m_{00} \cdot a_x + m_{10} \cdot a_y + m_{20} \cdot a_z + m_{30} \cdot a_w \\
 *                             m_{01} \cdot a_x + m_{11} \cdot a_y + m_{21} \cdot a_z + m_{31} \cdot a_w \\
 *                             m_{02} \cdot a_x + m_{12} \cdot a_y + m_{22} \cdot a_z + m_{32} \cdot a_w \\
 *                             m_{03} \cdot a_x + m_{13} \cdot a_y + m_{23} \cdot a_z + m_{33} \cdot a_w  \end{bmatrix}\f]
 *
 * \param[in] a Factor 4D-vector.
 * \param[in] m Factor 4D-matrix.
 * \return Product 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4mulm(ivec4 a, mat4 m);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = (\vec a = \vec b) = (a_x = b_x) \land (a_y = b_y) \land (a_z = b_z) \land (a_w = b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4eq(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a \ne \vec b = (a_x \ne b_x) \lor (a_y \ne b_y) \lor (a_z \ne b_z) \lor (a_w \ne b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4ne(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a > \vec b = (a_x > b_x) \lor (a_y > b_y) \lor (a_z > b_z) \lor (a_w > b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` greater than `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4gt(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a \ge \vec b = (a_x \ge b_x) \lor (a_y \ge b_y) \lor (a_z \ge b_z) \lor (a_w \ge b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` greater-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4ge(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a < \vec b = (a_x < b_x) \lor (a_y < b_y) \lor (a_z < b_z) \lor (a_w < b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` less than `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4lt(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a \le \vec b = (a_x \le b_x) \lor (a_y \le b_y) \lor (a_z \le b_z) \lor (a_w \le b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` less-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof ivec4
 */
int alg_ivec4le(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2 + a_w^2}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector length.
 *
 * \memberof ivec4
 */
int alg_ivec4ln(ivec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2 + a_z^2 + a_w^2\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector squared-length.
 *
 * \memberof ivec4
 */
int alg_ivec4lnsq(ivec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \sqrt{(a_x - b_x)^2 +
 *                  (a_y - b_y)^2 +
 *                  (a_z - b_z)^2 +
 *                  (a_w - b_w)^2}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector distance between `a` and `b`.
 *
 * \memberof ivec4
 */
int alg_ivec4dst(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = (a_x - b_x)^2 +
 *            (a_y - b_y)^2 +
 *            (a_z - b_z)^2 +
 *            (a_w - b_w)^2\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector squared-distance between `a` and `b`.
 *
 * \memberof ivec4
 */
int alg_ivec4dstsq(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z + a_w \cdot b_w\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector dot-product of `a` and `b`.
 *
 * \memberof ivec4
 */
int alg_ivec4dot(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a_{xyz} \times \vec b_{xyz} =
 *             \begin{bmatrix} a_y \cdot b_z - a_z \cdot b_y \\
 *                             a_z \cdot b_x - a_x \cdot b_z \\
 *                             a_x \cdot b_y - a_y \cdot b_x \\
 *                             0                              \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector cross-product of `a` and `b` `xyz` components, with `w` set to 0.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4cross(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} |a_x| \\
 *                             |a_y| \\
 *                             |a_z| \\
 *                             |a_w|  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, absolute.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4abs(ivec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor \sqrt{a_x} \rfloor \\
 *                             \lfloor \sqrt{a_y} \rfloor \\
 *                             \lfloor \sqrt{a_z} \rfloor \\
 *                             \lfloor \sqrt{a_w} \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, square-rooted and floored.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4sqrt(ivec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^{b_x} \\
 *                             a_y^{b_y} \\
 *                             a_z^{b_z} \\
 *                             a_w^{b_w}  \end{bmatrix}\f]
 *
 * \param[in] a Base 4D-vector.
 * \param[in] b Exponent 4D-vector.
 * \return Power 4D-vector.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4pow(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^s \\
 *                             a_y^s \\
 *                             a_z^s \\
 *                             a_w^s  \end{bmatrix}\f]
 *
 * \param[in] a Base 4D-vector.
 * \param[in] s Exponent scalar.
 * \return Power 4D-vector.
 *
 * \memberof vec4
 */
ivec4 alg_ivec4pows(ivec4 a, int s);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^{b_x} \\
 *                             a_y^{b_y} \\
 *                             a_z^{b_z} \\
 *                             a_w^{b_w}  \end{bmatrix}\f]
 *
 * \param[in] a Base 4D-vector.
 * \param[in] b Exponent 4D-vector.
 * \return Power 4D-vector.
 *
 * \memberof vec4
 */
vec4 alg_vec4pow(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^s \\
 *                             a_y^s \\
 *                             a_z^s \\
 *                             a_w^s  \end{bmatrix}\f]
 *
 * \param[in] a Base 4D-vector.
 * \param[in] s Exponent scalar.
 * \return Power 4D-vector.
 *
 * \memberof vec4
 */
vec4 alg_vec4pows(vec4 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(a_x, b_x) \\
 *                             \min(a_y, b_y) \\
 *                             \min(a_z, b_z) \\
 *                             \min(a_w, b_w)  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector of min. components of `a` and `b` vectors.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4min(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \max(a_x, b_x) \\
 *                             \max(a_y, b_y) \\
 *                             \max(a_z, b_z) \\
 *                             \max(a_w, b_w)  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector of max. components of `a` and `b` vectors.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4max(ivec4 a, ivec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec{lo} = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec{hi} = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(\max(a_x, lo_x), hi_x) \\
 *                             \min(\max(a_y, lo_y), hi_y) \\
 *                             \min(\max(a_z, lo_z), hi_z) \\
 *                             \min(\max(a_w, lo_w), hi_w)  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] lo 4D-vector lower bound.
 * \param[in] hi 4D-vector upper bound.
 * \return 4D-vector of `a` vector between `lo` and `hi` vectors.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4clamp(ivec4 a, ivec4 lo, ivec4 hi);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a + t(\vec b - \vec a) =
 *             \begin{bmatrix} a_x + t(b_x - a_x) \\
 *                             a_y + t(b_y - a_y) \\
 *                             a_z + t(b_z - a_z) \\
 *                             a_w + t(b_w - a_w)  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \param[in] t Interpolation factor.
 * \return 4D-vector interpolated between `a` and `b` vectors by `t` factor.
 *
 * \memberof ivec4
 */
ivec4 alg_ivec4lerp(ivec4 a, ivec4 b, float t);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \vec a + t(\vec b - \vec a) =
 *             \begin{bmatrix} a_x + t(b_x - a_x) \\
 *                             a_y + t(b_y - a_y) \\
 *                             a_z + t(b_z - a_z) \\
 *                             a_w + t(b_w - a_w)  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 */
void alg_ivec4swap(ivec4 *a, ivec4 *b);
 
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC4_IMPLEMENTATION)
# if !defined (_algebra_ivec4_impl_h_)
#  define _algebra_ivec4_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat4.h"
 
ivec4 alg_ivec4(int x, int y, int z, int w) {
    ivec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}
 
 
ivec4 alg_ivec4add(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x + b.x,
                        a.y + b.y,
                        a.z + b.z,
                        a.w + b.w);
    return (v);
}
 
 
ivec4 alg_ivec4sub(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x - b.x,
                        a.y - b.y,
                        a.z - b.z,
                        a.w - b.w);
    return (v);
}
 
 
ivec4 alg_ivec4mul(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.x * b.x,
                        a.y * b.y,
                        a.z * b.z,
                        a.w * b.w);
    return (v);
}
 
 
ivec4 alg_ivec4div(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0,
                        b.z != 0 ? a.z / b.z : 0,
                        b.w != 0 ? a.w / b.w : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mod(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0,
                        b.z != 0 ? a.z % b.z : 0,
                        b.w != 0 ? a.w % b.w : 0);
    return (v);
}
 
 
ivec4 alg_ivec4adds(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x + s,
                        a.y + s,
                        a.z + s,
                        a.w + s);
    return (v);
}
 
 
ivec4 alg_ivec4subs(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x - s,
                        a.y - s,
                        a.z - s,
                        a.w - s);
    return (v);
}
 
 
ivec4 alg_ivec4muls(ivec4 a, int s) {
    ivec4 v = alg_ivec4(a.x * s,
                        a.y * s,
                        a.z * s,
                        a.w * s);
    return (v);
}
 
 
ivec4 alg_ivec4divs(ivec4 a, int s) {
    ivec4 v = alg_ivec4(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0,
                        s != 0 ? a.z / s : 0,
                        s != 0 ? a.w / s : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mods(ivec4 a, int s) {
    ivec4 v = alg_ivec4(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0,
                        s != 0 ? a.z % s : 0,
                        s != 0 ? a.w % s : 0);
    return (v);
}
 
 
ivec4 alg_ivec4mulm(ivec4 a, mat4 m) {
    ivec4 v = alg_ivec4(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
                        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
                        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
                        m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w);
    return (v);
}
 
 
int alg_ivec4eq(ivec4 a, ivec4 b) {
    return (a.x == b.x &&
            a.y == b.y &&
            a.z == b.z &&
            a.w == b.w);
}
 
 
int alg_ivec4ne(ivec4 a, ivec4 b) {
    return (a.x != b.x ||
            a.y != b.y ||
            a.z != b.z ||
            a.w != b.w);
}
 
 
int alg_ivec4gt(ivec4 a, ivec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}
 
 
int alg_ivec4ge(ivec4 a, ivec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}
 
 
int alg_ivec4lt(ivec4 a, ivec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}
 
 
int alg_ivec4le(ivec4 a, ivec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}
 
 
int alg_ivec4ln(ivec4 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}
 
 
int alg_ivec4lnsq(ivec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}
 
 
int alg_ivec4dst(ivec4 a, ivec4 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z) +
                  (a.w - b.w) * (a.w - b.w)));
}
 
 
int alg_ivec4dstsq(ivec4 a, ivec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}
 
 
int alg_ivec4dot(ivec4 a, ivec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}
 
 
ivec4 alg_ivec4cross(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(a.y * b.z - a.z * b.y,
                        a.z * b.x - a.x * b.z,
                        a.x * b.y - a.y * b.x,
                        0);
    return (v);
}
 
 
ivec4 alg_ivec4abs(ivec4 a) {
    ivec4 v = alg_ivec4(alg_abs(a.x),
                        alg_abs(a.y),
                        alg_abs(a.z),
                        alg_abs(a.w));
    return (v);
}
 
 
ivec4 alg_ivec4sqrt(ivec4 a) {
    ivec4 v = alg_ivec4(sqrt(a.x),
                        sqrt(a.y),
                        sqrt(a.z),
                        sqrt(a.w));
    return (v);
}


ivec4 alg_ivec4pow(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(pow(a.x, b.x),
                        pow(a.y, b.y),
                        pow(a.z, b.z),
                        pow(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4pows(ivec4 a, int s) {
    ivec4 v = alg_ivec4(pow(a.x, s),
                        pow(a.y, s),
                        pow(a.z, s),
                        pow(a.w, s));
    return (v);
}
 
 
ivec4 alg_ivec4min(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(alg_min(a.x, b.x),
                        alg_min(a.y, b.y),
                        alg_min(a.z, b.z),
                        alg_min(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4max(ivec4 a, ivec4 b) {
    ivec4 v = alg_ivec4(alg_max(a.x, b.x),
                        alg_max(a.y, b.y),
                        alg_max(a.z, b.z),
                        alg_max(a.w, b.w));
    return (v);
}
 
 
ivec4 alg_ivec4clamp(ivec4 a, ivec4 lo, ivec4 hi) {
    ivec4 v = alg_ivec4(alg_clamp(a.x, lo.x, hi.x),
                        alg_clamp(a.y, lo.y, hi.y),
                        alg_clamp(a.z, lo.z, hi.z),
                        alg_clamp(a.w, lo.w, hi.w));
    return (v);
}
 
 
ivec4 alg_ivec4lerp(ivec4 a, ivec4 b, float t) {
    ivec4 v = alg_ivec4(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t),
                        alg_lerp(a.z, b.z, t),
                        alg_lerp(a.w, b.w, t));
    return (v);
}
 
 
void alg_ivec4swap(ivec4 *a, ivec4 *b) {
    ivec4 tmp = *a;
    *a = *b;
    *b = tmp;
}
 
# endif
#endif
