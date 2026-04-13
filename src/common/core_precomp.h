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
#ifndef CORE_PRECOMP_H
#define CORE_PRECOMP_H

#include <stdio.h>

/* ****************************************************************************
 *  The definition of forceinline
 ******************************************************************************/
#define AVX2KI_API_LOCAL __attribute__((visibility("hidden")))

/* ****************************************************************************
 *  Branch prediction
 ******************************************************************************/
#define LIKELY(x) __builtin_expect(!!(x), 1)
#define UNLIKELY(x) __builtin_expect(!!(x), 0)

/* **************************************************************************
 *  The definition used for avoiding the warning--"unused parameter"
 ****************************************************************************/
#define UNUSED_PARAM(param) (void)(param)

#define FORCE_NO_OPTIMIZE __attribute__((optimize("-O0")))

#ifdef __GNUC__
#if __GNUC__ >= 9
#define ATTRIBUTE_COPY(f) __attribute__((copy(f)))
#else
#define ATTRIBUTE_COPY(f)
#endif
#define STRONG_ALIAS(f, a) extern __typeof(f) (a) __attribute__((alias(#f))) ATTRIBUTE_COPY(f);
#endif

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

// Return if the value is not 0
#define AVX2KI_RETURN_IF_NE_ZERO(value, ret)          \
    if ((value) != 0) {                             \
        return (ret);                               \
    }

// Return if the len less than 0
#define AVX2KI_RETURN_IF_LT_ZERO(value, ret)          \
    if ((value) < 0) {                              \
        return (ret);                               \
    }

// Return if origin > target
#define AVX2KI_RETURN_IF_GT(origin, target, errCode)               \
    if ((origin) > (target)) {                                   \
        return errCode;                                          \
    }

// Return if origin < target
#define AVX2KI_RETURN_IF_LT(origin, target, errCode)               \
    if ((origin) < (target)) {                                   \
        return errCode;                                          \
    }

// Return if origin >= target
#define AVX2KI_RETURN_IF_GE(origin, target, errCode)               \
    if ((origin) >= (target)) {                                  \
        return errCode;                                          \
    }

// Return if origin <= target
#define AVX2KI_RETURN_IF_LE(origin, target, errCode)               \
    if ((origin) <= (target)) {                                  \
        return errCode;                                          \
    }

// Return if origin != target
#define AVX2KI_RETURN_IF_NE(origin, target, errCode)               \
    if ((origin) != (target)) {                                  \
        return errCode;                                          \
    }

#define AVX2KI_RETURN_IF_EQ(origin, target, errCode)               \
    if ((origin) == (target)) {                                  \
        return (errCode);                                        \
    }

// Return if the value less than or equal 0, or is infinity,
// or is nan(nan or -nan)
#define AVX2KI_RETURN_IF_SCALE_ERR(p, ret)                         \
    if (((p) <= 0) || ((p) == INFINITY) || (isnan(p))) {         \
        return (ret);                                            \
    }

#define AVX2KI_RETURN_IF_ROUNDMODE_ERR(value, ret)                \
    if ((value) != AVX2KI_RND_ZERO && (value) != AVX2KI_RND_NEAR && (value) != AVX2KI_RND_FINANCIAL){        \
        return (ret);                                                                                  \
    }

// Return if the roi not support 16bit step.
#define AVX2KI_RETURN_IF_NOT_16BITEVEN_STEP(value, ret)    \
    if (((value) & 0x1) != 0) {                            \
        return (ret);                                  \
    }

// Return if the roi not support 32bit step.
#define AVX2KI_RETURN_IF_NOT_32BITEVEN_STEP(value, ret)    \
    if (((value) & 0x3) != 0) {                            \
        return (ret);                                   \
    }

// Return if the roi not support 64bit step.
#define AVX2KI_RETURN_IF_NOT_64BITEVEN_STEP(step, ret)      \
    if (((step) & 0x7) != 0) {                            \
        return (ret);                                     \
    }

// Return if COI is not 1, 2, or 3.
#define AVX2KI_RETURN_IF_COI_ERR(value, ret)                \
    if (!((value) == 1 || (value) == 2 || (value) == 3)){ \
        return (ret);                                     \
    }

// Return if norm is not 0, 1.
#define AVX2KI_RETURN_IF_NORMERR(value, ret)                \
    if (!((value) == 0 || (value) == 1)){                 \
        return (ret);                                     \
    }

#define LSHIF_7F_17BIT (0x7F << 0x17)

#ifndef RSHIFT
#define RSHIFT32(a, shift) ((a) >> (shift))     // shift >= 0, shift < 32
#define RSHIFT64(a, shift) ((a) >> (shift))     // shift >= 0, shift < 64
#define RSHIFT(a, shift) RSHIFT32(a, shift) // shift >= 0, shift < 32
#endif

#define LSHIFTUNS(a, b)  ((unsigned)(a) << (unsigned)(b))

// & operator of Ln function
#define BITWISEANDLN(a, b) ((a) & (b))

// & | ^ ~ operator of modules
#define BITWISEAND(a, b) ((unsigned)(a) & (unsigned)(b))
#define BITWISEOR(a, b)  ((unsigned)(a) | (unsigned)(b))
#define BITWISEXOR(a, b) ((unsigned)(a) ^ (unsigned)(b))
#define BITWISENOT(a)    ((unsigned)~(a))

// Return larger of a and b
#define AVX2KI_MAX(a, b) (((a) >= (b)) ? (a) : (b))
#define AVX2KI_MIN(a, b) (((a) <= (b)) ? (a) : (b))

#define COMPLEX_IMM90_ROTATION 90
#define COMPLEX_IMM180_ROTATION 180
#define COMPLEX_IMM270_ROTATION 270

#define FP16_NAN_MANT 0x0200
#define FP16_DEFAULT_NAN 0xfe00
#define FP16_POS_INF 0x7c00
#define FP16_NEG_INF 0xfc00
#define FP16_POS_ZERO 0x0000
#define FP16_SIGN_BIT 0x8000
#define FP16_LOW_15_BITS 0x7fff
#define FP16_MANT_MASK 0x03ff
#define FLOAT_PRECISION_THRESHOLD (0.5)
#define PROTECT_OVERFLOW_OFFSET (1023)
#define FP64_EXPONENT_SCALE_THRESHOLD (-54)
#define EXPONENT_SCALE_RNDBIT (39)
#define FP32_EXPONENT_SCALE_THRESHOLD (-25)
#define IEEE_BINARY32_EXPO_BIAS (127)
#define IEEE_BINARY32_MANT_BITS (23)
#define IEEE_BINARY32_EXPO_BITS (8)
#define TAB_ENTRY_BITS (12)
#define LOG2_NBR_TAB_ENTRIES (11)
#define BASE_TAB_ENTRY_BITS (9)
#define RSQRT_EXPO_MULTIPLES (3)
#define RSQRT_BASETAB_BIAS (4)
#define RCP_MAX_DENORMAL (0x7e800000)
#define IEEE_BINARY16_POS_INF (0x7c00)
#define IEEE_BINARY16_QNAN (0x7e00)
#define IEEE_BINARY32_NAN_EXPO (0xffc00000)
#define IEEE_BINARY32_POS_INF (0x7f800000)
#define IEEE_BINARY32_NEG_INF (0xff800000)
#define IEEE_BINARY32_POS_ZERO (0x00000000)
#define IEEE_BINARY32_MIN_NORM (0x00800000)
#define IEEE_BINARY32_SIGN_BIT (0x80000000)
#define IEEE_BINARY32_NAN_MANT (0x00400000)
#define IEEE_BINARY64_POS_INF (0x7ff0000000000000)
#define IEEE_BINARY64_SIGN_BIT (0x8000000000000000)

#define FP64_POP_NAN_AS_UINT64            0x7ff8000000000000uLL
#define FP64_PLUS_ZERO_AS_UINT64          0x0000000000000000uLL
#define FP64_PLUS_ONE_AS_UINT64           0x3ff0000000000000uLL
#define FP64_PLUS_HALF_ONE_AS_UINT64      0x3fe0000000000000uLL
#define FP64_PLUS_NEG_ONE_AS_UINT64       0xbff0000000000000uLL
#define FP64_PLUS_NINETY_AS_UINT64        0x4056800000000000uLL
#define FP64_PLUS_HALF_PI_AS_UINT64       0x3ff921fb54442d18uLL

#define IEEE_BINARY32_POS_NAN_EXPO (0x7fc00000)
#define IEEE_BINARY32_NEG_ONE 0xbf800000
#define IEEE_BINARY32_POS_HALF_ONE 0x3f000000
#define IEEE_BINARY32_POS_NINETY 0x42b40000
#define IEEE_BINARY32_POS_HALF_PI 0x3fc90fdb

#define IEEE_BINARY32_NEG_FLOAT_MAX 0xff7fffff
#define IEEE_BINARY32_POS_FLOAT_MAX 0x7f7fffff
#define FP64_PLUS_NEG_MAX_AS_UINT64       0xffefffffffffffffuLL
#define FP64_PLUS_POS_MAX_AS_UINT64       0x7fefffffffffffffuLL

#define RCP14_OFFSET_COEFFICIENT 2
#define RCP14_SHIFT 52
#define RCP14_INDEX_COEFFICIENT 64
#define RCP14_INDEX_COEFFICIENT_FLOAT 64.0
#define RCP14_CALCULATE_COEFFICIENT 128
#define RCP14_TABOFFSET_COEFFICIENT 256
#define IEEE_BINARY32_SIGNIF_MASK 0x007fffff
#define FP32_MANT_22BIT_MASK 0x003fffff
#define FP32_PLUS_ZERO_AS_UINT32 0x00000000
#define FP32_PLUS_ONE_AS_UINT32 0x3f800000
#define FP32_PLUS_TWO_AS_UINT32 0x40000000
#define FP32_SMALL_DEN_THRESHOLD 0x00200000
#define FP32_SIGNIF_SHIFT_THRESHOLD 0x00800001
#define FP32_SUB_NUMBER_126 0xc2fc0000
#define FP32_SUB_NUMBER_128 0x42ffffff
#define FP32_LOW_30_BIT 0x3fffffff
#define FP32_LOW_28_BIT 0xfffffff
#define FP32_LOW_31_BITS 0x7fffffff
#define FP32_SIGN_AND_TOP_OF_SIGNIF 0x80700000
#define FP32_SIGN_AND_SIGNIF 0x807fffff
#define FP32_CLEAR_LOW_8_BITS 0xffffff00
#define FP32_CLEAR_LOW_7_BITS 0xffffff80
#define FP32_BIT_15 0x00008000
#define FP32_BIT_6 0x00000040
#define FP32_INDEX_COEFFICIENT (32)
#define FP32_INDEX_COEFFICIENT_FLOAT (32.0)
#define HALF_FP32_INDEX_COEFFICIENT (16)
#define HALF_FP32_INDEX_COEFFICIENT_FLOAT (16.0)
#define FP32_ONE_AND_TWO_EXPONENT (-126)
#define RCP14_OFFSET_COEFFICIENT_FLOAT (2.0)

#define FP64_SIGN_SHIFT (63)
#define FP64_FRAC_BIT (52)
#define FP64_PREC28_REMOVE_FRACBIT (22)
#define FP64_ONE_AND_TWO_EXPONENT (-1022)
#define FP64_LOW_40_BIT                   0x000000ffffffffffuLL
#define FP64_SIGN_BIT                     0x8000000000000000uLL
#define FP64_EXP_MASK                     0x7ff0000000000000uLL
#define FP64_SIGNIF_MASK                  0x000fffffffffffffuLL
#define FP64_NEG_INF_EXP                  0xfff0000000000000uLL
#define FP64_HIDDEN_BIT                   0x0010000000000000uLL
#define FP64_QNAN_BIT                     0x0008000000000000uLL
#define FP64_DEFAULT_NAN_AS_UINT64        0xfff8000000000000uLL
#define FP64_PLUS_ZERO_AS_UINT64          0x0000000000000000uLL
#define FP64_PLUS_ONE_AS_UINT64           0x3ff0000000000000uLL
#define FP64_PLUS_TWO_AS_UINT64           0x4000000000000000uLL
#define FP64_SMALL_DEN_THRESHOLD          0x0004000000000000uLL
#define FP64_SIGNIF_SHIFT_THRESHOLD       0x0010000000000001uLL
#define FP64_EXPON_DELTA_18               0x0120000000000000uLL
#define FP64_EXPON_DELTA_19               0x0130000000000000uLL
#define FP64_LOW_63_BITS                  0x7fffffffffffffffuLL
#define FP64_SIGN_AND_TOP_OF_SIGNIF       0x800e000000000000uLL
#define FP64_SIGN_AND_SIGNIF              0x800fffffffffffffuLL
#define FP64_CLEAR_LOW_37_BITS            0xffffffe000000000uLL
#define FP64_CLEAR_LOW_36_BITS            0xfffffff000000000uLL
#define FP64_EXPON_DELTA_18               0x0120000000000000uLL
#define FP64_CLEAR_LOW_36_BITS            0xfffffff000000000uLL

#define SVE_DATA_CHANNEL_ZERO (0)
#define SVE_DATA_CHANNEL_FIRST (1)
#define SVE_DATA_CHANNEL_SECOND (2)
#define SVE_DATA_CHANNEL_THIRD (3)
#define SVE_DATA_CHANNEL_FOURTH (4)
#define SVE_DATA_CHANNEL_FIFTH (5)
#define SVE_DATA_CHANNEL_SIXTH (6)
#define SVE_DATA_CHANNEL_SEVENTH (7)
#define SVE_DATA_CHANNEL_EIGHTH (8)
#define SVE_DATA_CHANNEL_NINTH (9)
#define SVE_DATA_CHANNEL_TENTH (10)
#define SVE_DATA_CHANNEL_ELEVENTH (11)
#define SVE_DATA_CHANNEL_TWELFTH (12)
#define SVE_DATA_CHANNEL_THIRTEENTH (13)
#define SVE_DATA_CHANNEL_FOURTEENTH (14)
#define SVE_DATA_CHANNEL_FIFTEENTH (15)
#define SVE_DATA_CHANNEL_SIXTEENTH (16)
#define SVE_DATA_CHANNEL_SEVENTEENTH (17)
#define SVE_DATA_CHANNEL_EIGHTEENTH (18)
#define SVE_DATA_CHANNEL_NINTEENTH (19)
#define SVE_DATA_CHANNEL_TWENTIETH (20)
#define SVE_DATA_CHANNEL_TWENT_FIRST (21)
#define SVE_DATA_CHANNEL_TWENT_TWO (22)
#define SVE_DATA_CHANNEL_TWENT_THIRD (23)
#define SVE_DATA_CHANNEL_TWENT_FOURTH (24)
#define SVE_DATA_CHANNEL_TWENT_FIFTH (25)
#define SVE_DATA_CHANNEL_TWENT_SIXTH (26)
#define SVE_DATA_CHANNEL_TWENT_SEVENTH (27)
#define SVE_DATA_CHANNEL_TWENT_EIGHTH (28)
#define SVE_DATA_CHANNEL_TWENT_NINTH (29)
#define SVE_DATA_CHANNEL_THIRTIETH (30)
#define SVE_DATA_CHANNEL_THIRT_FIRST (31)

#endif
