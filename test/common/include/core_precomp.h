/* Copyright 2026 Huawei Technologies Co., Ltd.
 *
 * Permission is hereby granted, free of charge, to any person obtaining
 * a copy of this software and associated documentation files (the “Software”),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the Software
 * is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included
 * in all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
 * WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
 * CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
 */
#ifndef CORE_PRECOMP_H__
#define CORE_PRECOMP_H__

#include <stdio.h>

/* ****************************************************************************
 *  The definition of forceinline
 ******************************************************************************/
#if defined (__GNUC__) || defined(__cplusplus) || defined(__STDC_VERSION__) && __STDC_VERSION__ >= 199901L   /* C99 */
#  define INLINE inline
#else
#  define INLINE
#endif

/* ****************************************************************************
 *  Branch prediction
 ******************************************************************************/
#define LIKELY(x) __builtin_expect(!!(x), 1)
#define UNLIKELY(x) __builtin_expect(!!(x), 0)

/* **************************************************************************
 *  The definition used for avoiding the warning--"unused parameter"
 ****************************************************************************/
#define UNUSED_PARAM(param) (void)(param)

/* **************************************************************************
 *  The definition used for checking common inputs
 ****************************************************************************/
#define AVX2KI_RETURN_IF_NULL(p, ret)                 \
    if ((p) == NULL) {                              \
        return (ret);                               \
    }

#define AVX2KI_RETURN_IF_BOTH_NULL(p1, p2, ret)       \
    if ((p1) == NULL && (p2) == NULL) {             \
        return (ret);                               \
    }

// Return if the value less than or equal 0
#define AVX2KI_RETURN_IF_LE_ZERO(value, ret)          \
    if ((value) <= 0) {                             \
        return (ret);                               \
    }

// Return if the value is 0
#define AVX2KI_RETURN_IF_EQ_ZERO(value, ret)          \
    if ((value) == 0) {                             \
        return (ret);                               \
    }

// Return if the len less than 0
#define AVX2KI_RETURN_IF_LT_ZERO(value, ret)          \
    if ((value) < 0) {                              \
        return (ret);                               \
    }

// Return if origin > target
#define AVX2KI_RETURN_IF_GT(origin, target, errCode)               \
    if (origin > target) {                                       \
        return errCode;                                          \
    }

// Return if origin < target
#define AVX2KI_RETURN_IF_LT(origin, target, errCode)               \
    if (origin < target) {                                       \
        return errCode;                                          \
    }

// Return if origin >= target
#define AVX2KI_RETURN_IF_GE(origin, target, errCode)               \
    if (origin >= target) {                                      \
        return errCode;                                          \
    }

// Return if origin <= target
#define AVX2KI_RETURN_IF_LE(origin, target, errCode)               \
    if (origin <= target) {                                      \
        return errCode;                                          \
    }

// Return if origin != target
#define AVX2KI_RETURN_IF_NE(origin, target, errCode)               \
    if (origin != target) {                                      \
        return errCode;                                          \
    }

// Return if the value less than or equal 0, or is infinity,
// or is nan(nan or -nan).
#define AVX2KI_RETURN_IF_SCALE_ERR(p, ret)                    \
    if (((p) <= 0) || ((p) == INFINITY) || (isnan(p))) {    \
        return (ret);                                       \
    }

#define LSHIF_7F_17BIT (0x7F << 0x17)

#define RSHIFT(a, b)   ((a) >> (b))

#define LSHIFTUNS(a, b)  ((unsigned)(a) << (unsigned)(b))

// & operator of Ln function
#define BITWISEANDLN(a, b) ((a) & (b))

// & | ^ ~ operator of modules
#define BITWISEAND(a, b) ((unsigned)(a) & (unsigned)(b))
#define BITWISEOR(a, b)  ((unsigned)(a) | (unsigned)(b))
#define BITWISEXOR(a, b) ((unsigned)(a) ^ (unsigned)(b))
#define BITWISENOT(a)    ((unsigned)~(a))

#endif
