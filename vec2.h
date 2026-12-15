#if !defined (_algebra_vec2_h_)
# define _algebra_vec2_h_ 1
#
# include "./type/vec2.h"
# include "./type/mat2.h"

/**
 * \brief Create new 2D-vector.
 *
 * \param[in] x IEEE-754 floating-point value.
 * \param[in] y IEEE-754 floating-point value.
 * \return New 2D-vector.
 *
 * \memberof vec2
 */
vec2 alg_vec2(float x, float y);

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
 * \memberof vec2
 */
vec2 alg_vec2add(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2sub(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2mul(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2div(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - b_x \lfloor a_x / b_x \rfloor \\
 *                             a_y - b_y \lfloor a_y / b_y \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] b Modulus 2D-vector.
 * \return Residue 2D-vector.
 *
 * \memberof vec2
 */
vec2 alg_vec2mod(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2adds(vec2 a, float s);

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
 * \memberof vec2
 */
vec2 alg_vec2subs(vec2 a, float s);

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
 * \memberof vec2
 */
vec2 alg_vec2muls(vec2 a, float s);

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
 * \memberof vec2
 */
vec2 alg_vec2divs(vec2 a, float s);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x - s \lfloor a_x / s \rfloor \\
 *                             a_y - s \lfloor a_y / s \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a Dividend 2D-vector.
 * \param[in] s Modulus scalar.
 * \return Residue 2D-vector.
 *
 * \memberof vec2
 */
vec2 alg_vec2mods(vec2 a, float s);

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
 * \memberof vec2
 */
vec2 alg_vec2mulm(vec2 a, mat2 m);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a \approx \vec b = (a_x \approx b_x) \land (a_y \approx b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec2
 */
int alg_vec2eq(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \vec a \not\approx \vec b = (a_x \not\approx b_x) \lor (a_y \not\approx b_y)\f]
 *
 * \param[in] a 2D-vector comparison parameter.
 * \param[in] b 2D-vector comparison parameter.
 * \retval true `a` not-equal `b`.
 * \retval false otherwise.
 *
 * \memberof vec2
 */
int alg_vec2ne(vec2 a, vec2 b);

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
 * \memberof vec2
 */
int alg_vec2gt(vec2 a, vec2 b);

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
 * \memberof vec2
 */
int alg_vec2ge(vec2 a, vec2 b);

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
 * \memberof vec2
 */
int alg_vec2lt(vec2 a, vec2 b);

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
 * \memberof vec2
 */
int alg_vec2le(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector length.
 *
 * \memberof vec2
 */
float alg_vec2ln(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x^2 + a_y^2\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector squared-length.
 *
 * \memberof vec2
 */
float alg_vec2lnsq(vec2 a);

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
 * \memberof vec2
 */
float alg_vec2dst(vec2 a, vec2 b);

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
 * \memberof vec2
 */
float alg_vec2dstsq(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = a_x \cdot b_x + a_y \cdot b_y\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return 2D-vector dot-product of `a` and `b`.
 *
 * \memberof vec2
 */
float alg_vec2dot(vec2 a, vec2 b);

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
 * \memberof vec2
 */
float alg_vec2det(vec2 a, vec2 b);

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
 * \memberof vec2
 */
float alg_vec2cross(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\lVert\vec a\rVert = \sqrt{a_x^2 + a_y^2}\f]
 * \f[\vec v = \begin{cases}
 *      \vec a \,/\, \lVert\vec a\rVert & \text{if } \lVert\vec a\rVert \ne 0 \\
 *      \vec a                          & \text{otherwise}
 *   \end{cases}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a`, normalized.
 *
 * \memberof vec2
 */
vec2 alg_vec2norm(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} |a_x| \\
 *                            |a_y| \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, absolute.
 *
 * \memberof vec2
 */
vec2 alg_vec2abs(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[value = \begin{bmatrix} \sqrt{a_x} \\ \sqrt{a_y} \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, square-rooted.
 *
 * \memberof vec2
 */
vec2 alg_vec2sqrt(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^{b_x} \\
 *                             a_y^{b_y}  \end{bmatrix}\f]
 *
 * \param[in] a Base 2D-vector.
 * \param[in] b Exponent 2D-vector.
 * \return Power 2D-vector.
 *
 * \memberof vec2
 */
vec2 alg_vec2pow(vec2 a, vec2 b);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} a_x^s \\
 *                             a_y^s  \end{bmatrix}\f]
 *
 * \param[in] a Base 2D-vector.
 * \param[in] s Exponent scalar.
 * \return Power 2D-vector.
 *
 * \memberof vec2
 */
vec2 alg_vec2pows(vec2 a, float s);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rfloor \\
 *                             \lfloor a_y \rfloor  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, floored.
 *
 * \memberof vec2
 */
vec2 alg_vec2floor(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lceil a_x \rceil \\
 *                             \lceil a_y \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, ceiled.
 *
 * \memberof vec2
 */
vec2 alg_vec2ceil(vec2 a);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec v = \begin{bmatrix} \lfloor a_x \rceil \\
 *                             \lfloor a_y \rceil  \end{bmatrix}\f]
 *
 * \param[in] a 2D-vector parameter.
 * \return 2D-vector of `a` components, rounded.
 *
 * \memberof vec2
 */
vec2 alg_vec2round(vec2 a);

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
 * \memberof vec2
 */
vec2 alg_vec2min(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2max(vec2 a, vec2 b);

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
 * \memberof vec2
 */
vec2 alg_vec2clamp(vec2 a, vec2 lo, vec2 hi);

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
 * \memberof vec2
 */
vec2 alg_vec2lerp(vec2 a, vec2 b, float t);

/**
 * \f[\vec a = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[\vec b = \begin{bmatrix} x \\ y \end{bmatrix}\f]
 * \f[dot = a_x \cdot b_x + a_y \cdot b_y\f]
 * \f[det = a_x \cdot b_y - a_y \cdot b_x\f]
 * \f[value = \operatorname{atan2}(det, dot) \in [-\pi, \pi]\f]
 *
 * \param[in] a 2D-vector parameter.
 * \param[in] b 2D-vector parameter.
 * \return Signed angle from `a` to `b` (counter-clockwise positive), in radians.
 *
 * \memberof vec2
 */
float alg_vec2angle(vec2 a, vec2 b);

/**
 * \f[\vec a \leftrightarrow \vec b\f]
 *
 * \pre `a` and `b` are not NULL.
 *
 * \param[in,out] a 1st 2D-vector pointer.
 * \param[in,out] b 2nd 2D-vector pointer.
 *
 * \memberof vec2
 */
void alg_vec2swap(vec2 *a, vec2 *b);

#endif

#if defined (ALGEBRA_IMPLEMENTATION) ||\
    defined (ALGEBRA_VEC2_IMPLEMENTATION)
# if !defined (_algebra_vec2_impl_h_)
#  define _algebra_vec2_impl_h_ 1
#
#  include "./common.h"
#  include "./utils.h"
#  include "./mat2.h"

vec2 alg_vec2(float x, float y) {
    vec2 v;
    v.x = x;
    v.y = y;
    return (v);
}


vec2 alg_vec2add(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x + b.x,
                      a.y + b.y);
    return (v);
}


vec2 alg_vec2sub(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x - b.x,
                      a.y - b.y);
    return (v);
}


vec2 alg_vec2mul(vec2 a, vec2 b) {
    vec2 v = alg_vec2(a.x * b.x,
                      a.y * b.y);
    return (v);
}


vec2 alg_vec2div(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_ne(b.x, 0.0) ? a.x / b.x : 0.0,
                      alg_ne(b.y, 0.0) ? a.y / b.y : 0.0);
    return (v);
}


vec2 alg_vec2mod(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_ne(b.x, 0.0) ? a.x - b.x * alg_floor(a.x / b.x) : 0.0,
                      alg_ne(b.y, 0.0) ? a.y - b.y * alg_floor(a.y / b.y) : 0.0);
    return (v);
}


vec2 alg_vec2adds(vec2 a, float s) {
    vec2 v = alg_vec2(a.x + s,
                      a.y + s);
    return (v);
}


vec2 alg_vec2subs(vec2 a, float s) {
    vec2 v = alg_vec2(a.x - s,
                      a.y - s);
    return (v);
}


vec2 alg_vec2muls(vec2 a, float s) {
    vec2 v = alg_vec2(a.x * s,
                      a.y * s);
    return (v);
}


vec2 alg_vec2divs(vec2 a, float s) {
    vec2 v = alg_vec2(alg_ne(s, 0.0) ? a.x / s : 0.0,
                      alg_ne(s, 0.0) ? a.y / s : 0.0);
    return (v);
}


vec2 alg_vec2mods(vec2 a, float s) {
    vec2 v = alg_vec2(alg_ne(s, 0.0) ? a.x - s * alg_floor(a.x / s) : 0.0,
                      alg_ne(s, 0.0) ? a.y - s * alg_floor(a.y / s) : 0.0);
    return (v);
}


vec2 alg_vec2mulm(vec2 a, mat2 m) {
    vec2 v = alg_vec2(m.m00 * a.x + m.m10 * a.y,
                      m.m01 * a.x + m.m11 * a.y);
    return (v);
}


int alg_vec2eq(vec2 a, vec2 b) {
    return (alg_eq(a.x, b.x) &&
            alg_eq(a.y, b.y));
}


int alg_vec2ne(vec2 a, vec2 b) {
    return (alg_ne(a.x, b.x) ||
            alg_ne(a.y, b.y));
}


int alg_vec2gt(vec2 a, vec2 b) {
    return (a.x > b.x ||
            a.y > b.y);
}


int alg_vec2ge(vec2 a, vec2 b) {
    return (a.x >= b.x ||
            a.y >= b.y);
}


int alg_vec2lt(vec2 a, vec2 b) {
    return (a.x < b.x ||
            a.y < b.y);
}


int alg_vec2le(vec2 a, vec2 b) {
    return (a.x <= b.x ||
            a.y <= b.y);
}


float alg_vec2ln(vec2 a) {
    return (sqrtf(a.x * a.x + a.y * a.y));
}


float alg_vec2lnsq(vec2 a) {
    return (a.x * a.x + a.y * a.y);
}


float alg_vec2dst(vec2 a, vec2 b) {
    return (sqrtf((a.x - b.x) * (a.x - b.x) +
                  (a.y - b.y) * (a.y - b.y)));
}


float alg_vec2dstsq(vec2 a, vec2 b) {
    return ((a.x - b.x) * (a.x - b.x) +
            (a.y - b.y) * (a.y - b.y));
}


float alg_vec2dot(vec2 a, vec2 b) {
    return (a.x * b.x + a.y * b.y);
}


float alg_vec2det(vec2 a, vec2 b) {
    return (a.x * b.y - a.y * b.x);
}


float alg_vec2cross(vec2 a, vec2 b) {
    return (a.x * b.y - a.y * b.x);
}


vec2 alg_vec2norm(vec2 a) {
    float ln = sqrtf(a.x * a.x + a.y * a.y);
    if (ln != 0.0f) {
        a.x *= 1.0f / ln;
        a.y *= 1.0f / ln;
    }
    return (a);
}


vec2 alg_vec2abs(vec2 a) {
    vec2 v = alg_vec2(alg_abs(a.x),
                      alg_abs(a.y));
    return (v);
}


vec2 alg_vec2sqrt(vec2 a) {
    vec2 v = alg_vec2(sqrtf(a.x),
                      sqrtf(a.y));
    return (v);
}


vec2 alg_vec2pow(vec2 a, vec2 b) {
    vec2 v = alg_vec2(powf(a.x, b.x),
                      powf(a.y, b.y));
    return (v);
}


vec2 alg_vec2pows(vec2 a, float s) {
    vec2 v = alg_vec2(powf(a.x, s),
                      powf(a.y, s));
    return (v);
}


vec2 alg_vec2floor(vec2 a) {
    vec2 v = alg_vec2(alg_floor(a.x),
                      alg_floor(a.y));
    return (v);
}


vec2 alg_vec2ceil(vec2 a) {
    vec2 v = alg_vec2(alg_ceil(a.x),
                      alg_ceil(a.y));
    return (v);
}


vec2 alg_vec2round(vec2 a) {
    vec2 v = alg_vec2(alg_round(a.x),
                      alg_round(a.y));
    return (v);
}


vec2 alg_vec2min(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_min(a.x, b.x),
                      alg_min(a.y, b.y));
    return (v);
}


vec2 alg_vec2max(vec2 a, vec2 b) {
    vec2 v = alg_vec2(alg_max(a.x, b.x),
                      alg_max(a.y, b.y));
    return (v);
}


vec2 alg_vec2clamp(vec2 a, vec2 lo, vec2 hi) {
    vec2 v = alg_vec2(alg_clamp(a.x, lo.x, hi.x),
                      alg_clamp(a.y, lo.y, hi.y));
    return (v);
}


vec2 alg_vec2lerp(vec2 a, vec2 b, float t) {
    vec2 v = alg_vec2(alg_lerp(a.x, b.x, t),
                      alg_lerp(a.y, b.y, t));
    return (v);
}


float alg_vec2angle(vec2 a, vec2 b) {
    float dot = alg_vec2dot(a, b);
    float det = alg_vec2det(a, b);
    return (atan2f(det, dot));
}


void alg_vec2swap(vec2 *a, vec2 *b) {
    vec2 tmp = *a;
    *a = *b;
    *b = tmp;
}

# endif
#endif
