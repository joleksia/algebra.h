#if defined (__cplusplus)
# pragma once
#endif
#
#if !defined (_algebra_common_h_)
# define _algebra_common_h_ 1
#
# if !defined (ALG_PI)
#  define ALG_PI (3.14159)
# endif
#
# if !defined (ALG_TAU)
#  define ALG_TAU (PI * 2.0)
# endif
#
# if !defined (ALG_EULER)
#  define ALG_EULER (2.71828)
# endif
#
# if !defined (ALG_EPSILON)
#  define ALG_EPSILON (1e-6)
# endif
#
# if !defined (ALG_NaN)
#  define ALG_NaN (0.0 / 0.0)
# endif
#
# if !defined (ALG_INF)
#  define ALG_INF (1e100)
# endif
#
#endif
