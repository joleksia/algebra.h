#if !defined (_algebra_vec4_h_)
# define _algebra_vec4_h_ 1
#
# include "./type/vec4.h"
# include "./type/mat4.h"
 
/**
 * \brief Create new 4D-vector.
 *
 * \param[in] x IEEE-754 floating-point value.
 * \param[in] y IEEE-754 floating-point value.
 * \param[in] z IEEE-754 floating-point value.
 * \param[in] w IEEE-754 floating-point value.
 * \return New 4D-vector.
 *
 * \memberof vec4
 */
vec4 alg_vec4(float x, float y, float z, float w);
 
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
 * \memberof vec4
 */
vec4 alg_vec4add(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4sub(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4mul(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4div(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - b_x \lfloor a_x / b_x \rfloor \\
 *                             a_y - b_y \lfloor a_y / b_y \rfloor \\
 *                             a_z - b_z \lfloor a_z / b_z \rfloor \\
 *                             a_w - b_w \lfloor a_w / b_w \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] b Modulus 4D-vector.
 * \return Residue 4D-vector.
 *
 * \memberof vec4
 */
vec4 alg_vec4mod(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4adds(vec4 a, float s);
 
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
 * \memberof vec4
 */
vec4 alg_vec4subs(vec4 a, float s);
 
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
 * \memberof vec4
 */
vec4 alg_vec4muls(vec4 a, float s);
 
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
 * \memberof vec4
 */
vec4 alg_vec4divs(vec4 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - s \lfloor a_x / s \rfloor \\
 *                             a_y - s \lfloor a_y / s \rfloor \\
 *                             a_z - s \lfloor a_z / s \rfloor \\
 *                             a_w - s \lfloor a_w / s \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 4D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 4D-vector.
 *
 * \memberof vec4
 */
vec4 alg_vec4mods(vec4 a, float s);
 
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
 * \memberof vec4
 */
vec4 alg_vec4mulm(vec4 a, mat4 m);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a \approx \vec b = (a_x \approx b_x) \land (a_y \approx b_y) \land (a_z \approx b_z) \land (a_w \approx b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec4
 */
int alg_vec4eq(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \vec a \not\approx \vec b = (a_x \not\approx b_x) \lor (a_y \not\approx b_y) \lor (a_z \not\approx b_z) \lor (a_w \not\approx b_w)\f]
 *
 * \param[in] a 4D-vector comparison parameter.
 * \param[in] b 4D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec4
 */
int alg_vec4ne(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
int alg_vec4gt(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
int alg_vec4ge(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
int alg_vec4lt(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
int alg_vec4le(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2 + a_w^2}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector length.
 *
 * \memberof vec4
 */
float alg_vec4ln(vec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2 + a_z^2 + a_w^2\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector squared-length.
 *
 * \memberof vec4
 */
float alg_vec4lnsq(vec4 a);
 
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
 * \memberof vec4
 */
float alg_vec4dst(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
float alg_vec4dstsq(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z + a_w \cdot b_w\f]
 *
 * \param[in] a 4D-vector parameter.
 * \param[in] b 4D-vector parameter.
 * \return 4D-vector dot-product of `a` and `b`.
 *
 * \memberof vec4
 */
float alg_vec4dot(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4cross(vec4 a, vec4 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2 + a_w^2}\f]
 * \f[\vec v = \begin{cases}
 *      \vec a \,/\, \lVert\vec a\rVert & \text{if } \lVert\vec a\rVert \ne 0 \\
 *      \vec a                          & \text{otherwise}
 *   \end{cases}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a`, normalized.
 *
 * \memberof vec4
 */
vec4 alg_vec4norm(vec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} |a_x| \\
 *                            |a_y| \\
 *                            |a_z| \\
 *                            |a_w| \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, absolute.
 *
 * \memberof vec4
 */
vec4 alg_vec4abs(vec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} \sqrt{a_x} \\ \sqrt{a_y} \\ \sqrt{a_z} \\ \sqrt{a_w} \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, square-rooted.
 *
 * \memberof vec4
 */
vec4 alg_vec4sqrt(vec4 a);
 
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
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rfloor \\
 *                             \lfloor a_y \rfloor \\
 *                             \lfloor a_z \rfloor \\
 *                             \lfloor a_w \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, floored.
 *
 * \memberof vec4
 */
vec4 alg_vec4floor(vec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lceil a_x \rceil \\
 *                             \lceil a_y \rceil \\
 *                             \lceil a_z \rceil \\
 *                             \lceil a_w \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, ceiled.
 *
 * \memberof vec4
 */
vec4 alg_vec4ceil(vec4 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \\ w \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rceil \\
 *                             \lfloor a_y \rceil \\
 *                             \lfloor a_z \rceil \\
 *                             \lfloor a_w \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 4D-vector parameter.
 * \return 4D-vector of `a` components, rounded.
 *
 * \memberof vec4
 */
vec4 alg_vec4round(vec4 a);
 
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
 * \memberof vec4
 */
vec4 alg_vec4min(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4max(vec4 a, vec4 b);
 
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
 * \memberof vec4
 */
vec4 alg_vec4clamp(vec4 a, vec4 lo, vec4 hi);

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
 * \memberof vec4
 */
vec4 alg_vec4lerp(vec4 a, vec4 b, float t);
 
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
void alg_vec4swap(vec4 *a, vec4 *b);
 
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC4_IMPLEMENTATION)
# if !defined (_algebra_vec4_impl_h_)
#  define _algebra_vec4_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat4.h"
 
vec4 alg_vec4(float x, float y, float z, float w) {
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return (v);
}
 
 
vec4 alg_vec4add(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x + b.x,
                      a.y + b.y,
                      a.z + b.z,
                      a.w + b.w);
    return (v);
}
 
 
vec4 alg_vec4sub(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x - b.x,
                      a.y - b.y,
                      a.z - b.z,
                      a.w - b.w);
    return (v);
}
 
 
vec4 alg_vec4mul(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.x * b.x,
                      a.y * b.y,
                      a.z * b.z,
                      a.w * b.w);
    return (v);
}
 
 
vec4 alg_vec4div(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_ne(b.x, 0.0) ? a.x / b.x : 0.0,
                      alg_ne(b.y, 0.0) ? a.y / b.y : 0.0,
                      alg_ne(b.z, 0.0) ? a.z / b.z : 0.0,
                      alg_ne(b.w, 0.0) ? a.w / b.w : 0.0);
    return (v);
}
 
 
vec4 alg_vec4mod(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_ne(b.x, 0.0) ? a.x - b.x * alg_floor(a.x / b.x) : 0.0,
                      alg_ne(b.y, 0.0) ? a.y - b.y * alg_floor(a.y / b.y) : 0.0,
                      alg_ne(b.z, 0.0) ? a.z - b.z * alg_floor(a.z / b.z) : 0.0,
                      alg_ne(b.w, 0.0) ? a.w - b.w * alg_floor(a.w / b.w) : 0.0);
    return (v);
}
 
 
vec4 alg_vec4adds(vec4 a, float s) {
    vec4 v = alg_vec4(a.x + s,
                      a.y + s,
                      a.z + s,
                      a.w + s);
    return (v);
}
 
 
vec4 alg_vec4subs(vec4 a, float s) {
    vec4 v = alg_vec4(a.x - s,
                      a.y - s,
                      a.z - s,
                      a.w - s);
    return (v);
}
 
 
vec4 alg_vec4muls(vec4 a, float s) {
    vec4 v = alg_vec4(a.x * s,
                      a.y * s,
                      a.z * s,
                      a.w * s);
    return (v);
}
 
 
vec4 alg_vec4divs(vec4 a, float s) {
    vec4 v = alg_vec4(alg_ne(s, 0.0) ? a.x / s : 0.0,
                      alg_ne(s, 0.0) ? a.y / s : 0.0,
                      alg_ne(s, 0.0) ? a.z / s : 0.0,
                      alg_ne(s, 0.0) ? a.w / s : 0.0);
    return (v);
}
 
 
vec4 alg_vec4mods(vec4 a, float s) {
    vec4 v = alg_vec4(alg_ne(s, 0.0) ? a.x - s * alg_floor(a.x / s) : 0.0,
                      alg_ne(s, 0.0) ? a.y - s * alg_floor(a.y / s) : 0.0,
                      alg_ne(s, 0.0) ? a.z - s * alg_floor(a.z / s) : 0.0,
                      alg_ne(s, 0.0) ? a.w - s * alg_floor(a.w / s) : 0.0);
    return (v);
}
 
 
vec4 alg_vec4mulm(vec4 a, mat4 m) {
    vec4 v = alg_vec4(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z + m.m30 * a.w,
                      m.m01 * a.x + m.m11 * a.y + m.m21 * a.z + m.m31 * a.w,
                      m.m02 * a.x + m.m12 * a.y + m.m22 * a.z + m.m32 * a.w,
                      m.m03 * a.x + m.m13 * a.y + m.m23 * a.z + m.m33 * a.w);
    return (v);
}
 
 
int alg_vec4eq(vec4 a, vec4 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y) &&
            alg_eq(a.z, b.z) &&
            alg_eq(a.w, b.w));
}
 
 
int alg_vec4ne(vec4 a, vec4 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y) ||
            alg_ne(a.z, b.z) ||
            alg_ne(a.w, b.w));
}
 
 
int alg_vec4gt(vec4 a, vec4 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z ||
            a.w > b.w);
}
 
 
int alg_vec4ge(vec4 a, vec4 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z ||
            a.w >= b.w);
}
 
 
int alg_vec4lt(vec4 a, vec4 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z ||
            a.w < b.w);
}
 
 
int alg_vec4le(vec4 a, vec4 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z ||
            a.w <= b.w);
}
 
 
float alg_vec4ln(vec4 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w));
}
 
 
float alg_vec4lnsq(vec4 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
}
 
 
float alg_vec4dst(vec4 a, vec4 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z) +
                  (a.w - b.w) * (a.w - b.w)));
}
 
 
float alg_vec4dstsq(vec4 a, vec4 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z) +
            (a.w - b.w) * (a.w - b.w));
}
 
 
float alg_vec4dot(vec4 a, vec4 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w);
}
 
 
vec4 alg_vec4cross(vec4 a, vec4 b) {
    vec4 v = alg_vec4(a.y * b.z - a.z * b.y,
                      a.z * b.x - a.x * b.z,
                      a.x * b.y - a.y * b.x,
                      0.0f);
    return (v);
}
 
 
vec4 alg_vec4norm(vec4 a) {
    float ln = alg_vec4ln(a);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
        a.z *= 1.0f / ln;
        a.w *= 1.0f / ln;
    }
    return (a);
}
 
 
vec4 alg_vec4abs(vec4 a) {
    vec4 v = alg_vec4(alg_abs(a.x),
                      alg_abs(a.y),
                      alg_abs(a.z),
                      alg_abs(a.w));
    return (v);
}
 
 
vec4 alg_vec4sqrt(vec4 a) {
    vec4 v = alg_vec4(sqrtf(a.x),
                      sqrtf(a.y),
                      sqrtf(a.z),
                      sqrtf(a.w));
    return (v);
}
 
 
vec4 alg_vec4pow(vec4 a, vec4 b) {
    vec4 v = alg_vec4(powf(a.x, b.x),
                      powf(a.y, b.y),
                      powf(a.z, b.z),
                      powf(a.w, b.w));
    return (v);
}
 
 
vec4 alg_vec4pows(vec4 a, float s) {
    vec4 v = alg_vec4(powf(a.x, s),
                      powf(a.y, s),
                      powf(a.z, s),
                      powf(a.w, s));
    return (v);
}
 
 
vec4 alg_vec4fract(vec4 a) {
    vec4 v = alg_vec4(alg_fract(a.x),
                      alg_fract(a.y),
                      alg_fract(a.z),
                      alg_fract(a.w));
    return (v);
}
 
 
vec4 alg_vec4floor(vec4 a) {
    vec4 v = alg_vec4(alg_floor(a.x),
                      alg_floor(a.y),
                      alg_floor(a.z),
                      alg_floor(a.w));
    return (v);
}
 
 
vec4 alg_vec4ceil(vec4 a) {
    vec4 v = alg_vec4(alg_ceil(a.x),
                      alg_ceil(a.y),
                      alg_ceil(a.z),
                      alg_ceil(a.w));
    return (v);
}
 
 
vec4 alg_vec4round(vec4 a) {
    vec4 v = alg_vec4(alg_round(a.x),
                      alg_round(a.y),
                      alg_round(a.z),
                      alg_round(a.w));
    return (v);
}
 
 
vec4 alg_vec4min(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_min(a.x, b.x),
                      alg_min(a.y, b.y),
                      alg_min(a.z, b.z),
                      alg_min(a.w, b.w));
    return (v);
}
 
 
vec4 alg_vec4max(vec4 a, vec4 b) {
    vec4 v = alg_vec4(alg_max(a.x, b.x),
                      alg_max(a.y, b.y),
                      alg_max(a.z, b.z),
                      alg_max(a.w, b.w));
    return (v);
}
 
 
vec4 alg_vec4clamp(vec4 a, vec4 lo, vec4 hi) {
    vec4 v = alg_vec4(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y),
                      alg_clamp(a.z, lo.z, hi.z),
                      alg_clamp(a.w, lo.w, hi.w));
    return (v);
}
 
 
vec4 alg_vec4lerp(vec4 a, vec4 b, float t) {
    vec4 v = alg_vec4(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t),
                      alg_lerp(a.z, b.z, t),
                      alg_lerp(a.w, b.w, t));
    return (v);
}
 
 
void alg_vec4swap(vec4 *a, vec4 *b) {
    vec4 tmp = *a;
    *a = *b;
    *b = tmp;
}
 
# endif
#endif
