#if !defined (_algebra_vec3_h_)
# define _algebra_vec3_h_ 1
#
# include "./type/vec3.h"
# include "./type/mat3.h"
 
/**
 * \brief Create new 3D-vector.
 *
 * \param[in] x IEEE-754 floating-point value.
 * \param[in] y IEEE-754 floating-point value.
 * \param[in] z IEEE-754 floating-point value.
 * \return New 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3(float x, float y, float z);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a + \vec b =
 *             \begin{bmatrix} a_x + b_x \\
 *                             a_y + b_y \\
 *                             a_z + b_z  \end{bmatrix}\f]
 *
 * \param[in] a Addend 3D-vector.
 * \param[in] b Addend 3D-vector.
 * \return Sum 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3add(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a - \vec b =
 *             \begin{bmatrix} a_x - b_x \\
 *                             a_y - b_y \\
 *                             a_z - b_z  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 3D-vector.
 * \param[in] b Subtrahend 3D-vector.
 * \return Difference 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3sub(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a \odot \vec b =
 *             \begin{bmatrix} a_x \cdot b_x \\
 *                             a_y \cdot b_y \\
 *                             a_z \cdot b_z  \end{bmatrix}\f]
 *
 * \param[in] a Factor 3D-vector.
 * \param[in] b Factor 3D-vector.
 * \return Product 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3mul(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a / \vec b =
 *             \begin{bmatrix} a_x / b_x \\
 *                             a_y / b_y \\
 *                             a_z / b_z  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] b Divisor 3D-vector.
 * \return Quotient 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3div(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - b_x \lfloor a_x / b_x \rfloor \\
 *                             a_y - b_y \lfloor a_y / b_y \rfloor \\
 *                             a_z - b_z \lfloor a_z / b_z \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] b Modulus 3D-vector.
 * \return Residue 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3mod(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a + s =
 *             \begin{bmatrix} a_x + s \\
 *                             a_y + s \\
 *                             a_z + s  \end{bmatrix}\f]
 *
 * \param[in] a Addend 3D-vector.
 * \param[in] s Addend scalar.
 * \return Sum 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3adds(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a - s =
 *             \begin{bmatrix} a_x - s \\
 *                             a_y - s \\
 *                             a_z - s  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 3D-vector.
 * \param[in] s Subtrahend scalar.
 * \return Difference 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3subs(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a \cdot s =
 *             \begin{bmatrix} a_x \cdot s \\
 *                             a_y \cdot s \\
 *                             a_z \cdot s  \end{bmatrix}\f]
 *
 * \param[in] a Factor 3D-vector.
 * \param[in] s Factor scalar.
 * \return Product 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3muls(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a / s =
 *             \begin{bmatrix} a_x / s \\
 *                             a_y / s \\
 *                             a_z / s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] s Divisor scalar.
 * \return Quotient 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3divs(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - s \lfloor a_x / s \rfloor \\
 *                             a_y - s \lfloor a_y / s \rfloor \\
 *                             a_z - s \lfloor a_z / s \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3mods(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[m = \begin{bmatrix} m_{00} & m_{10} & m_{20} \\
 *                        m_{01} & m_{11} & m_{21} \\
 *                        m_{02} & m_{12} & m_{22}  \end{bmatrix}\f]
 * \f[\vec v = m \cdot \vec a =
 *             \begin{bmatrix} m_{00} & m_{10} & m_{20} \\ m_{01} & m_{11} & m_{21} \\ m_{02} & m_{12} & m_{22} \end{bmatrix}
 *             \begin{bmatrix} a_x \\ a_y \\ a_z \end{bmatrix} =
 *             \begin{bmatrix} m_{00} \cdot a_x + m_{10} \cdot a_y + m_{20} \cdot a_z \\
 *                             m_{01} \cdot a_x + m_{11} \cdot a_y + m_{21} \cdot a_z \\
 *                             m_{02} \cdot a_x + m_{12} \cdot a_y + m_{22} \cdot a_z  \end{bmatrix}\f]
 *
 * \param[in] a Factor 3D-vector.
 * \param[in] m Factor 3D-matrix.
 * \return Product 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3mulm(vec3 a, mat3 m);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a \approx \vec b = (a_x \approx b_x) \land (a_y \approx b_y) \land (a_z \approx b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3eq(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a \not\approx \vec b = (a_x \not\approx b_x) \lor (a_y \not\approx b_y) \lor (a_z \not\approx b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3ne(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a > \vec b = (a_x > b_x) \lor (a_y > b_y) \lor (a_z > b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` greater than `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3gt(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a \ge \vec b = (a_x \ge b_x) \lor (a_y \ge b_y) \lor (a_z \ge b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` greater-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3ge(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a < \vec b = (a_x < b_x) \lor (a_y < b_y) \lor (a_z < b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` less than `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3lt(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a \le \vec b = (a_x \le b_x) \lor (a_y \le b_y) \lor (a_z \le b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` less-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof vec3
 */
int alg_vec3le(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return Length of `a` vector.
 *
 * \memberof vec3
 */
float alg_vec3ln(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2 + a_z^2\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return Squared-length of `a` vector.
 *
 * \memberof vec3
 */
float alg_vec3lnsq(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \sqrt{(a_x - b_x)^2 +
 *                  (a_y - b_y)^2 +
 *                  (a_z - b_z)^2}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return Distance between `a` and `b`.
 *
 * \memberof vec3
 */
float alg_vec3dst(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = (a_x - b_x)^2 +
 *            (a_y - b_y)^2 +
 *            (a_z - b_z)^2\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return Squared-distance between `a` and `b`.
 *
 * \memberof vec3
 */
float alg_vec3dstsq(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return Dot-product of `a` and `b`.
 *
 * \memberof vec3
 */
float alg_vec3dot(vec3 a, vec3 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return Magnitude of `a`.
 *
 * \memberof vec3
 */
float alg_vec3mag(vec3 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return Squared-magnitude of `a`.
 *
 * \memberof vec3
 */
float alg_vec3magsq(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a \times \vec b =
 *             \begin{bmatrix} a_y \cdot b_z - a_z \cdot b_y \\
 *                             a_z \cdot b_x - a_x \cdot b_z \\
 *                             a_x \cdot b_y - a_y \cdot b_x  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector cross-product of `a` and `b`.
 *
 * \memberof vec3
 */
vec3 alg_vec3cross(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2}\f]
 * \f[\vec v = \begin{cases}
 *      \vec a \,/\, \lVert\vec a\rVert & \text{if } \lVert\vec a\rVert \ne 0 \\
 *      \vec a                          & \text{otherwise}
 *   \end{cases}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a`, normalized.
 *
 * \memberof vec3
 */
vec3 alg_vec3norm(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} |a_x| \\
 *                            |a_y| \\
 *                            |a_z| \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, absolute.
 *
 * \memberof vec3
 */
vec3 alg_vec3abs(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} \sqrt{a_x} \\ \sqrt{a_y} \\ \sqrt{a_z} \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, square-rooted.
 *
 * \memberof vec3
 */
vec3 alg_vec3sqrt(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^{b_x} \\
 *                             a_y^{b_y} \\
 *                             a_z^{b_z}  \end{bmatrix}\f]
 *
 * \param[in] a Base 3D-vector.
 * \param[in] b Exponent 3D-vector.
 * \return Power 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3pow(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^s \\
 *                             a_y^s \\
 *                             a_z^s  \end{bmatrix}\f]
 *
 * \param[in] a Base 3D-vector.
 * \param[in] s Exponent scalar.
 * \return Power 3D-vector.
 *
 * \memberof vec3
 */
vec3 alg_vec3pows(vec3 a, float s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rfloor \\
 *                             \lfloor a_y \rfloor \\
 *                             \lfloor a_z \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, floored.
 *
 * \memberof vec3
 */
vec3 alg_vec3floor(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lceil a_x \rceil \\
 *                             \lceil a_y \rceil \\
 *                             \lceil a_z \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, ceiled.
 *
 * \memberof vec3
 */
vec3 alg_vec3ceil(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rceil \\
 *                             \lfloor a_y \rceil \\
 *                             \lfloor a_z \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, rounded.
 *
 * \memberof vec3
 */
vec3 alg_vec3round(vec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(a_x, b_x) \\
 *                             \min(a_y, b_y) \\
 *                             \min(a_z, b_z)  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector of min. components of `a` and `b` vectors.
 *
 * \memberof vec3
 */
vec3 alg_vec3min(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \max(a_x, b_x) \\
 *                             \max(a_y, b_y) \\
 *                             \max(a_z, b_z)  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector of max. components of `a` and `b` vectors.
 *
 * \memberof vec3
 */
vec3 alg_vec3max(vec3 a, vec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec{lo} = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec{hi} = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(\max(a_x, lo_x), hi_x) \\
 *                             \min(\max(a_y, lo_y), hi_y) \\
 *                             \min(\max(a_z, lo_z), hi_z)  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] lo 3D-vector lower bound.
 * \param[in] hi 3D-vector upper bound.
 * \return 3D-vector of `a` vector between `lo` and `hi` vectors.
 *
 * \memberof vec3
 */
vec3 alg_vec3clamp(vec3 a, vec3 lo, vec3 hi);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \vec a + t(\vec b - \vec a) =
 *             \begin{bmatrix} a_x + t(b_x - a_x) \\
 *                             a_y + t(b_y - a_y) \\
 *                             a_z + t(b_z - a_z)  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \param[in] t Interpolation factor.
 * \return 3D-vector interpolated between `a` and `b` vectors by `t` factor.
 *
 * \memberof vec3
 */
vec3 alg_vec3lerp(vec3 a, vec3 b, float t);
 
/**
 * \f[\vec a \leftrightarrow \vec b\f]
 *
 * \pre `a` and `b` are not NULL.
 *
 * \param[in,out] a 1st 3D-vector pointer.
 * \param[in,out] b 2nd 3D-vector pointer.
 *
 * \memberof vec3
 */
void alg_vec3swap(vec3 *a, vec3 *b);
 
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC3_IMPLEMENTATION)
# if !defined (_algebra_vec3_impl_h_)
#  define _algebra_vec3_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat3.h"
 
vec3 alg_vec3(float x, float y, float z) {
    vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}
 
 
vec3 alg_vec3add(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x + b.x,
                      a.y + b.y,
                      a.z + b.z);
    return (v);
}
 
 
vec3 alg_vec3sub(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x - b.x,
                      a.y - b.y,
                      a.z - b.z);
    return (v);
}
 
 
vec3 alg_vec3mul(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.x * b.x,
                      a.y * b.y,
                      a.z * b.z);
    return (v);
}
 
 
vec3 alg_vec3div(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_ne(b.x, 0.0) ? a.x / b.x : 0.0,
                      alg_ne(b.y, 0.0) ? a.y / b.y : 0.0,
                      alg_ne(b.z, 0.0) ? a.z / b.z : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mod(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_ne(b.x, 0.0) ? a.x - b.x * alg_floor(a.x / b.x) : 0.0,
                      alg_ne(b.y, 0.0) ? a.y - b.y * alg_floor(a.y / b.y) : 0.0,
                      alg_ne(b.z, 0.0) ? a.z - b.z * alg_floor(a.z / b.z) : 0.0);
    return (v);
}
 
 
vec3 alg_vec3adds(vec3 a, float s) {
    vec3 v = alg_vec3(a.x + s,
                      a.y + s,
                      a.z + s);
    return (v);
}
 
 
vec3 alg_vec3subs(vec3 a, float s) {
    vec3 v = alg_vec3(a.x - s,
                      a.y - s,
                      a.z - s);
    return (v);
}
 
 
vec3 alg_vec3muls(vec3 a, float s) {
    vec3 v = alg_vec3(a.x * s,
                      a.y * s,
                      a.z * s);
    return (v);
}
 
 
vec3 alg_vec3divs(vec3 a, float s) {
    vec3 v = alg_vec3(alg_ne(s, 0.0) ? a.x / s : 0.0,
                      alg_ne(s, 0.0) ? a.y / s : 0.0,
                      alg_ne(s, 0.0) ? a.z / s : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mods(vec3 a, float s) {
    vec3 v = alg_vec3(alg_ne(s, 0.0) ? a.x - s * alg_floor(a.x / s) : 0.0,
                      alg_ne(s, 0.0) ? a.y - s * alg_floor(a.y / s) : 0.0,
                      alg_ne(s, 0.0) ? a.z - s * alg_floor(a.z / s) : 0.0);
    return (v);
}
 
 
vec3 alg_vec3mulm(vec3 a, mat3 m) {
    vec3 v = alg_vec3(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
                      m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
                      m.m02 * a.x + m.m12 * a.y + m.m22 * a.z);
    return (v);
}
 
 
int alg_vec3eq(vec3 a, vec3 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y) &&
            alg_eq(a.z, b.z));
}
 
 
int alg_vec3ne(vec3 a, vec3 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y) ||
            alg_ne(a.z, b.z));
}
 
 
int alg_vec3gt(vec3 a, vec3 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z);
}
 
 
int alg_vec3ge(vec3 a, vec3 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z);
}
 
 
int alg_vec3lt(vec3 a, vec3 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z);
}
 
 
int alg_vec3le(vec3 a, vec3 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z);
}
 
 
float alg_vec3ln(vec3 a) {
    return (sqrtf(alg_vec3lnsq(a)));
}
 
 
float alg_vec3lnsq(vec3 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z);
}
 
 
float alg_vec3dst(vec3 a, vec3 b) {
    return (sqrtf(alg_vec3dstsq(a, b)));
}
 
 
float alg_vec3dstsq(vec3 a, vec3 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z));
}
 
 
float alg_vec3dot(vec3 a, vec3 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}


float alg_vec3mag(vec3 a) {
    return (sqrt(alg_vec3magsq(a, a));
}


float alg_vec3magsq(vec3 a) {
    return (alg_vec3dot(a, a));
}
 
 
vec3 alg_vec3cross(vec3 a, vec3 b) {
    vec3 v = alg_vec3(a.y * b.z - a.z * b.y,
                      a.z * b.x - a.x * b.z,
                      a.x * b.y - a.y * b.x);
    return (v);
}
 
 
vec3 alg_vec3norm(vec3 a) {
    float ln = alg_vec3ln(a);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
        a.z *= 1.0f / ln;
    }
    return (a);
}
 
 
vec3 alg_vec3abs(vec3 a) {
    vec3 v = alg_vec3(alg_abs(a.x),
                      alg_abs(a.y),
                      alg_abs(a.z));
    return (v);
}
 
 
vec3 alg_vec3sqrt(vec3 a) {
    vec3 v = alg_vec3(sqrtf(a.x),
                      sqrtf(a.y),
                      sqrtf(a.z));
    return (v);
}
 
 
vec3 alg_vec3pow(vec3 a, vec3 b) {
    vec3 v = alg_vec3(powf(a.x, b.x),
                      powf(a.y, b.y),
                      powf(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3pows(vec3 a, float s) {
    vec3 v = alg_vec3(powf(a.x, s),
                      powf(a.y, s),
                      powf(a.z, s));
    return (v);
}
 
 
vec3 alg_vec3floor(vec3 a) {
    vec3 v = alg_vec3(alg_floor(a.x),
                      alg_floor(a.y),
                      alg_floor(a.z));
    return (v);
}
 
 
vec3 alg_vec3ceil(vec3 a) {
    vec3 v = alg_vec3(alg_ceil(a.x),
                      alg_ceil(a.y),
                      alg_ceil(a.z));
    return (v);
}
 
 
vec3 alg_vec3round(vec3 a) {
    vec3 v = alg_vec3(alg_round(a.x),
                      alg_round(a.y),
                      alg_round(a.z));
    return (v);
}
 
 
vec3 alg_vec3min(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_min(a.x, b.x),
                      alg_min(a.y, b.y),
                      alg_min(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3max(vec3 a, vec3 b) {
    vec3 v = alg_vec3(alg_max(a.x, b.x),
                      alg_max(a.y, b.y),
                      alg_max(a.z, b.z));
    return (v);
}
 
 
vec3 alg_vec3clamp(vec3 a, vec3 lo, vec3 hi) {
    vec3 v = alg_vec3(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y),
                      alg_clamp(a.z, lo.z, hi.z));
    return (v);
}
 
 
vec3 alg_vec3lerp(vec3 a, vec3 b, float t) {
    vec3 v = alg_vec3(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t),
                      alg_lerp(a.z, b.z, t));
    return (v);
}
 
 
void alg_vec3swap(vec3 *a, vec3 *b) {
    vec3 tmp = *a;
    *a = *b;
    *b = tmp;
}
 
# endif
#endif
