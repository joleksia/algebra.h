#if !defined (_algebra_ivec3_h_)
# define _algebra_ivec3_h_ 1
#
# include "./type/ivec3.h"
# include "./type/mat3.h"
 
/**
 * \brief Create new 3D-vector.
 *
 * \param[in] x 32-bit signed-integer value.
 * \param[in] y 32-bit signed-integer value.
 * \param[in] z 32-bit signed-integer value.
 * \return New 3D-vector.
 *
 * \memberof ivec3
 */
ivec3 alg_ivec3(int x, int y, int z);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3add(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3sub(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3mul(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3div(ivec3 a, ivec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x \mod b_x \\
 *                             a_y \mod b_y \\
 *                             a_z \mod b_z  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] b Modulus 3D-vector.
 * \return Residue 3D-vector.
 *
 * \memberof ivec3
 */
ivec3 alg_ivec3mod(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3adds(ivec3 a, int s);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3subs(ivec3 a, int s);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3muls(ivec3 a, int s);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3divs(ivec3 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x \mod s \\
 *                             a_y \mod s \\
 *                             a_z \mod s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 3D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 3D-vector.
 *
 * \memberof ivec3
 */
ivec3 alg_ivec3mods(ivec3 a, int s);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3mulm(ivec3 a, mat3 m);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = (\vec a = \vec b) = (a_x = b_x) \land (a_y = b_y) \land (a_z = b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec3
 */
int alg_ivec3eq(ivec3 a, ivec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \vec a \ne \vec b = (a_x \ne b_x) \lor (a_y \ne b_y) \lor (a_z \ne b_z)\f]
 *
 * \param[in] a 3D-vector comparison parameter.
 * \param[in] b 3D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec3
 */
int alg_ivec3ne(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
int alg_ivec3gt(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
int alg_ivec3ge(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
int alg_ivec3lt(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
int alg_ivec3le(ivec3 a, ivec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2 + a_z^2}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector length.
 *
 * \memberof ivec3
 */
int alg_ivec3ln(ivec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2 + a_z^2\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector squared-length.
 *
 * \memberof ivec3
 */
int alg_ivec3lnsq(ivec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = \sqrt{(a_x - b_x)^2 +
 *                  (a_y - b_y)^2 +
 *                  (a_z - b_z)^2}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector distance between `a` and `b`.
 *
 * \memberof ivec3
 */
int alg_ivec3dst(ivec3 a, ivec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = (a_x - b_x)^2 +
 *            (a_y - b_y)^2 +
 *            (a_z - b_z)^2\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector squared-distance between `a` and `b`.
 *
 * \memberof ivec3
 */
int alg_ivec3dstsq(ivec3 a, ivec3 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y + a_z \cdot b_z\f]
 *
 * \param[in] a 3D-vector parameter.
 * \param[in] b 3D-vector parameter.
 * \return 3D-vector dot-product of `a` and `b`.
 *
 * \memberof ivec3
 */
int alg_ivec3dot(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3cross(ivec3 a, ivec3 b);
 
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} |a_x| \\
 *                             |a_y| \\
 *                             |a_z|  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, absolute.
 *
 * \memberof ivec3
 */
ivec3 alg_ivec3abs(ivec3 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \\ z \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor \sqrt{a_x} \rfloor \\
 *                             \lfloor \sqrt{a_y} \rfloor \\
 *                             \lfloor \sqrt{a_z} \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 3D-vector parameter.
 * \return 3D-vector of `a` components, square-rooted.
 *
 * \memberof ivec3
 */
ivec3 alg_ivec3sqrt(ivec3 a);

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
 * \memberof ivec3
 */
ivec3 alg_ivec3pow(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3pows(ivec3 a, int s);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3min(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3max(ivec3 a, ivec3 b);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3clamp(ivec3 a, ivec3 lo, ivec3 hi);
 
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
 * \memberof ivec3
 */
ivec3 alg_ivec3lerp(ivec3 a, ivec3 b, float t);
 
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
    defined (ALGEBRA_IVEC3_IMPLEMENTATION)
# if !defined (_algebra_ivec3_impl_h_)
#  define _algebra_ivec3_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat3.h"
 
ivec3 alg_ivec3(int x, int y, int z) {
    ivec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return (v);
}
 
 
ivec3 alg_ivec3add(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x + b.x,
                        a.y + b.y,
                        a.z + b.z);
    return (v);
}
 
 
ivec3 alg_ivec3sub(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x - b.x,
                        a.y - b.y,
                        a.z - b.z);
    return (v);
}
 
 
ivec3 alg_ivec3mul(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.x * b.x,
                        a.y * b.y,
                        a.z * b.z);
    return (v);
}
 
 
ivec3 alg_ivec3div(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0,
                        b.z != 0 ? a.z / b.z : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mod(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0,
                        b.z != 0 ? a.z % b.z : 0);
    return (v);
}
 
 
ivec3 alg_ivec3adds(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x + s,
                        a.y + s,
                        a.z + s);
    return (v);
}
 
 
ivec3 alg_ivec3subs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x - s,
                        a.y - s,
                        a.z - s);
    return (v);
}
 
 
ivec3 alg_ivec3muls(ivec3 a, int s) {
    ivec3 v = alg_ivec3(a.x * s,
                        a.y * s,
                        a.z * s);
    return (v);
}
 
 
ivec3 alg_ivec3divs(ivec3 a, int s) {
    ivec3 v = alg_ivec3(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0,
                        s != 0 ? a.z / s : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mods(ivec3 a, int s) {
    ivec3 v = alg_ivec3(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0,
                        s != 0 ? a.z % s : 0);
    return (v);
}
 
 
ivec3 alg_ivec3mulm(ivec3 a, mat3 m) {
    ivec3 v = alg_ivec3(m.m00 * a.x + m.m10 * a.y + m.m20 * a.z,
                        m.m01 * a.x + m.m11 * a.y + m.m21 * a.z,
                        m.m02 * a.x + m.m12 * a.y + m.m22 * a.z);
    return (v);
}
 
 
int alg_ivec3eq(ivec3 a, ivec3 b) {
    return (a.x == b.x &&
            a.y == b.y &&
            a.z == b.z);
}
 
 
int alg_ivec3ne(ivec3 a, ivec3 b) {
    return (a.x != b.x ||
            a.y != b.y ||
            a.z != b.z);
}
 
 
int alg_ivec3gt(ivec3 a, ivec3 b) {
    return (a.x > b.x ||
            a.y > b.y ||
            a.z > b.z);
}
 
 
int alg_ivec3ge(ivec3 a, ivec3 b) {
    return (a.x >= b.x ||
            a.y >= b.y ||
            a.z >= b.z);
}
 
 
int alg_ivec3lt(ivec3 a, ivec3 b) {
    return (a.x < b.x ||
            a.y < b.y ||
            a.z < b.z);
}
 
 
int alg_ivec3le(ivec3 a, ivec3 b) {
    return (a.x <= b.x ||
            a.y <= b.y ||
            a.z <= b.z);
}
 
 
int alg_ivec3ln(ivec3 a) {
    return (sqrtf(a.x * a.x + a.y * a.y + a.z * a.z));
}
 
 
int alg_ivec3lnsq(ivec3 a) {
    return (a.x * a.x + a.y * a.y + a.z * a.z);
}
 
 
int alg_ivec3dst(ivec3 a, ivec3 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y) +
                  (a.z - b.z) * (a.z - b.z)));
}
 
 
int alg_ivec3dstsq(ivec3 a, ivec3 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y) +
            (a.z - b.z) * (a.z - b.z));
}
 
 
int alg_ivec3dot(ivec3 a, ivec3 b) {
    return (a.x * b.x + a.y * b.y + a.z * b.z);
}
 
 
ivec3 alg_ivec3cross(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(a.y * b.z - a.z * b.y,
                        a.z * b.x - a.x * b.z,
                        a.x * b.y - a.y * b.x);
    return (v);
}
 
 
ivec3 alg_ivec3abs(ivec3 a) {
    ivec3 v = alg_ivec3(alg_abs(a.x),
                        alg_abs(a.y),
                        alg_abs(a.z));
    return (v);
}
 
 
ivec3 alg_ivec3sqrt(ivec3 a) {
    ivec3 v = alg_ivec3(sqrtf(a.x),
                        sqrtf(a.y),
                        sqrtf(a.z));
    return (v);
}
 
 
ivec3 alg_ivec3pow(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(powf(a.x, b.x),
                        powf(a.y, b.y),
                        powf(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3pows(ivec3 a, int s) {
    ivec3 v = alg_ivec3(powf(a.x, s),
                        powf(a.y, s),
                        powf(a.z, s));
    return (v);
}
 
 
ivec3 alg_ivec3min(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(alg_min(a.x, b.x),
                        alg_min(a.y, b.y),
                        alg_min(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3max(ivec3 a, ivec3 b) {
    ivec3 v = alg_ivec3(alg_max(a.x, b.x),
                        alg_max(a.y, b.y),
                        alg_max(a.z, b.z));
    return (v);
}
 
 
ivec3 alg_ivec3clamp(ivec3 a, ivec3 lo, ivec3 hi) {
    ivec3 v = alg_ivec3(alg_clamp(a.x, lo.x, hi.x),
                        alg_clamp(a.y, lo.y, hi.y),
                        alg_clamp(a.z, lo.z, hi.z));
    return (v);
}
 
 
ivec3 alg_ivec3lerp(ivec3 a, ivec3 b, float t) {
    ivec3 v = alg_ivec3(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t),
                        alg_lerp(a.z, b.z, t));
    return (v);
}
 
# endif
#endif
