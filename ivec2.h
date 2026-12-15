#if !defined (_algebra_ivec2_h_)
# define _algebra_ivec2_h_ 1
#
# include "./type/ivec2.h"
# include "./type/mat2.h"
 
/**
 * \brief Create new 2D-vector.
 *
 * \param[in] x 32-bit signed-integer value.
 * \param[in] y 32-bit signed-integer value.
 * \return New 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2(int x, int y);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a + \vec b =
 *             \begin{bmatrix} a_x + b_x \\
 *                             a_y + b_y  \end{bmatrix}\f]
 *
 * \param[in] a Addend 2D-vector.
 * \param[in] b Addend 2D-vector.
 * \return Sum 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2add(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a - \vec b =
 *             \begin{bmatrix} a_x - b_x \\
 *                             a_y - b_y  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 2D-vector.
 * \param[in] b Subtrahend 2D-vector.
 * \return Difference 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2sub(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a \odot \vec b =
 *             \begin{bmatrix} a_x \cdot b_x \\
 *                             a_y \cdot b_y  \end{bmatrix}\f]
 *
 * \param[in] a Factor 2D-vector.
 * \param[in] b Factor 2D-vector.
 * \return Product 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2mul(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a / \vec b =
 *             \begin{bmatrix} a_x / b_x \\
 *                             a_y / b_y  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] b Divisor 2D-vector.
 * \return Quotient 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2div(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x \mod b_x \\
 *                             a_y \mod b_y  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] b Modulus 2D-vector.
 * \return Residue 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2mod(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a + s =
 *             \begin{bmatrix} a_x + s \\
 *                             a_y + s  \end{bmatrix}\f]
 *
 * \param[in] a Addend 2D-vector.
 * \param[in] s Addend scalar.
 * \return Sum 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2adds(ivec2 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a - s =
 *             \begin{bmatrix} a_x - s \\
 *                             a_y - s  \end{bmatrix}\f]
 *
 * \param[in] a Minuend 2D-vector.
 * \param[in] s Subtrahend scalar.
 * \return Difference 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2subs(ivec2 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a \cdot s =
 *             \begin{bmatrix} a_x \cdot s \\
 *                             a_y \cdot s  \end{bmatrix}\f]
 *
 * \param[in] a Factor 2D-vector.
 * \param[in] s Factor scalar.
 * \return Product 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2muls(ivec2 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a / s =
 *             \begin{bmatrix} a_x / s \\
 *                             a_y / s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] s Divisor scalar.
 * \return Quotient 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2divs(ivec2 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x \mod s \\
 *                             a_y \mod s  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2mods(ivec2 a, int s);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[m = \begin{bmatrix} m_{00} & m_{10} \\
 *                        m_{01} & m_{11}  \end{bmatrix}\f]
 * \f[\vec v = m \cdot \vec a =
 *             \begin{bmatrix} m_{00} & m_{10} \\ m_{01} & m_{11} \end{bmatrix}
 *             \begin{bmatrix} a_x \\ a_y \end{bmatrix} =
 *             \begin{bmatrix} m_{00} \cdot a_x + m_{10} \cdot a_y \\
 *                             m_{01} \cdot a_x + m_{11} \cdot a_y  \end{bmatrix}\f]
 *
 * \param[in] a Factor 2D-vector.
 * \param[in] m Factor 2D-matrix.
 * \return Product 2D-vector.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2mulm(ivec2 a, mat2 m);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = (\vec a = \vec b) = (a_x = b_x) \land (a_y = b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2eq(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a \ne \vec b = (a_x \ne b_x) \lor (a_y \ne b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2ne(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a > \vec b = (a_x > b_x) \lor (a_y > b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` greater than `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2gt(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a \ge \vec b = (a_x \ge b_x) \lor (a_y \ge b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` greater-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2ge(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a < \vec b = (a_x < b_x) \lor (a_y < b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` less than `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2lt(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a \le \vec b = (a_x \le b_x) \lor (a_y \le b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` less-or-equal to `b`.
 * \retval false otherwise.
 *
 * \memberof ivec2
 */
int alg_ivec2le(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector length.
 *
 * \memberof ivec2
 */
int alg_ivec2ln(ivec2 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector squared-length.
 *
 * \memberof ivec2
 */
int alg_ivec2lnsq(ivec2 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \sqrt{(a_x - b_x)^2 +
 *                  (a_y - b_y)^2}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector distance between `a` and `b`.
 *
 * \memberof ivec2
 */
int alg_ivec2dst(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = (a_x - b_x)^2 +
 *            (a_y - b_y)^2\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector squared-distance between `a` and `b`.
 *
 * \memberof ivec2
 */
int alg_ivec2dstsq(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector dot-product of `a` and `b`.
 *
 * \memberof ivec2
 */
int alg_ivec2dot(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x \cdot b_y -
 *            a_y \cdot b_x\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector determinant of `a` and `b`.
 *
 * \memberof ivec2
 */
int alg_ivec2det(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x \cdot b_y -
 *            a_y \cdot b_x\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector cross-product of `a` and `b`.
 *
 * \memberof ivec2
 */
int alg_ivec2cross(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} |a_x| \\
 *                             |a_y|  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, absolute.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2abs(ivec2 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor \sqrt{a_x} \rfloor \\
 *                             \lfloor \sqrt{a_y} \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, square-rooted and floored.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2sqrt(ivec2 a);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(a_x, b_x) \\
 *                             \min(a_y, b_y)  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector of min. components of `a` and `b` vectors.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2min(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \max(a_x, b_x) \\
 *                             \max(a_y, b_y)  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector of max. components of `a` and `b` vectors.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2max(ivec2 a, ivec2 b);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec{lo} = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec{hi} = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \min(\max(a_x, lo_x), hi_x) \\
 *                             \min(\max(a_y, lo_y), hi_y)  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] lo 2D-vector lower bound.
 * \param[in] hi 2D-vector upper bound.
 * \return 2D-vector of `a` vector between `lo` and `hi` vectors.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi);
 
/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \vec a + t(\vec b - \vec a) =
 *             \begin{bmatrix} a_x + t(b_x - a_x) \\
 *                             a_y + t(b_y - a_y)  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \param[in] t Interpolation factor.
 * \return 2D-vector interpolated between `a` and `b` vectors by `t` factor.
 *
 * \memberof ivec2
 */
ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t);
 
/**
 * \f[\vec a \leftrightarrow \vec b\f]
 *
 * \pre `a` and `b` are not NULL.
 *
 * \param[in,out] a 1st 2D-vector pointer.
 * \param[in,out] b 2nd 2D-vector pointer.
 *
 * \memberof ivec2
 */
void alg_ivec2swap(ivec2 *a, ivec2 *b);
 
#endif
 
#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_IVEC2_IMPLEMENTATION)
# if !defined (_algebra_ivec2_impl_h_)
#  define _algebra_ivec2_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat2.h"
 
ivec2 alg_ivec2(int x, int y) {
    ivec2 v;
    v.x = x;
    v.y = y;
    return (v);
}
 
 
ivec2 alg_ivec2add(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x + b.x,
                        a.y + b.y);
    return (v);
}
 
 
ivec2 alg_ivec2sub(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x - b.x,
                        a.y - b.y);
    return (v);
}
 
 
ivec2 alg_ivec2mul(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(a.x * b.x,
                        a.y * b.y);
    return (v);
}
 
 
ivec2 alg_ivec2div(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(b.x != 0 ? a.x / b.x : 0,
                        b.y != 0 ? a.y / b.y : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mod(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(b.x != 0 ? a.x % b.x : 0,
                        b.y != 0 ? a.y % b.y : 0);
    return (v);
}
 
 
ivec2 alg_ivec2adds(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x + s,
                        a.y + s);
    return (v);
}
 
 
ivec2 alg_ivec2subs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x - s,
                        a.y - s);
    return (v);
}
 
 
ivec2 alg_ivec2muls(ivec2 a, int s) {
    ivec2 v = alg_ivec2(a.x * s,
                        a.y * s);
    return (v);
}
 
 
ivec2 alg_ivec2divs(ivec2 a, int s) {
    ivec2 v = alg_ivec2(s != 0 ? a.x / s : 0,
                        s != 0 ? a.y / s : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mods(ivec2 a, int s) {
    ivec2 v = alg_ivec2(s != 0 ? a.x % s : 0,
                        s != 0 ? a.y % s : 0);
    return (v);
}
 
 
ivec2 alg_ivec2mulm(ivec2 a, mat2 m) {
    ivec2 v = alg_ivec2(m.m00 * a.x + m.m10 * a.y,
                        m.m01 * a.x + m.m11 * a.y);
    return (v);
}
 
 
int alg_ivec2eq(ivec2 a, ivec2 b) {
    return (a.x == b.x &&
            a.y == b.y);
}
 
 
int alg_ivec2ne(ivec2 a, ivec2 b) {
    return (a.x != b.x ||
            a.y != b.y);
}
 
 
int alg_ivec2gt(ivec2 a, ivec2 b) {
    return (a.x > b.x ||
            a.y > b.y);
}
 
 
int alg_ivec2ge(ivec2 a, ivec2 b) {
    return (a.x >= b.x ||
            a.y >= b.y);
}
 
 
int alg_ivec2lt(ivec2 a, ivec2 b) {
    return (a.x < b.x ||
            a.y < b.y);
}
 
 
int alg_ivec2le(ivec2 a, ivec2 b) {
    return (a.x <= b.x ||
            a.y <= b.y);
}
 
 
int alg_ivec2ln(ivec2 a) {
    return (sqrtf(a.x * a.x + a.y * a.y));
}
 
 
int alg_ivec2lnsq(ivec2 a) {
    return (a.x * a.x + a.y * a.y);
}
 
 
int alg_ivec2dst(ivec2 a, ivec2 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y)));
}
 
 
int alg_ivec2dstsq(ivec2 a, ivec2 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y));
}
 
 
int alg_ivec2dot(ivec2 a, ivec2 b) {
    return (a.x * b.x + a.y * b.y);
}
 
 
int alg_ivec2det(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}
 
 
int alg_ivec2cross(ivec2 a, ivec2 b) {
    return (a.x * b.y - a.y * b.x);
}
 
 
ivec2 alg_ivec2abs(ivec2 a) {
    ivec2 v = alg_ivec2(alg_abs(a.x),
                        alg_abs(a.y));
    return (v);
}
 
 
ivec2 alg_ivec2sqrt(ivec2 a) {
    ivec2 v = alg_ivec2(sqrtf(a.x),
                        sqrtf(a.y));
    return (v);
}
 
 
ivec2 alg_ivec2min(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_min(a.x, b.x),
                        alg_min(a.y, b.y));
    return (v);
}
 
 
ivec2 alg_ivec2max(ivec2 a, ivec2 b) {
    ivec2 v = alg_ivec2(alg_max(a.x, b.x),
                        alg_max(a.y, b.y));
    return (v);
}
 
 
ivec2 alg_ivec2clamp(ivec2 a, ivec2 lo, ivec2 hi) {
    ivec2 v = alg_ivec2(alg_clamp(a.x, lo.x, hi.x),
                        alg_clamp(a.y, lo.y, hi.y));
    return (v);
}
 
 
ivec2 alg_ivec2lerp(ivec2 a, ivec2 b, float t) {
    ivec2 v = alg_ivec2(alg_lerp(a.x, b.x, t),
                        alg_lerp(a.y, b.y, t));
    return (v);
}
 
 
void alg_ivec2swap(ivec2 *a, ivec2 *b) {
    ivec2 tmp = *a;
    *a = *b;
    *b = tmp;
}
 
# endif
#endif
