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

#ifndef AVXCOMMON_H
#define AVXCOMMON_H


#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include <math.h>
#include <float.h>
#include <arm_neon.h>
#include "avx.h"
#include "core_precomp.h"
#include "typedefs.h"
#include "avx2ki_type.h"

#define POW_BASE 2.0

/* 用于基于不同rounding模式修改fpcr寄存器 */
#define FPCR_ROUNDING_NEAREST_VALUE 0xFFFFFFFFFF3FFFFF
#define FPCR_ROUNDING_PLUSINF_VALUE 0xFFFFFFFFFF7FFFFF
#define FPCR_ROUNDING_MINSINF_VALUE 0xFFFFFFFFFFBFFFFF
#define FPCR_ROUNDING_ZERO_VALUE 0xFFFFFFFFFFFFFFFF
#define FPCR_ROUNDING_SET_VALUE 0x0000000000c00000

/* 用于处理浮点异常 */
#define MAX_INT32_FLOAT_VALUE (2147483647.0F)
#define MIN_INT32_FLOAT_VALUE (-2147483648.0F)
#define MAX_UINT32_FLOAT_VALUE (4294967295.0F)
#define MIN_UINT32_FLOAT_VALUE (0.0F)
#define MAX_INT64_FLOAT_VALUE (9223372036854775807.0F)
#define MIN_INT64_FLOAT_VALUE (-9223372036854775808.0F)
#define MAX_UINT64_FLOAT_VALUE (18446744073709551615.0F)
#define MIN_UINT64_FLOAT_VALUE (0.0F)
#define INVALID_EXCEPTION_I64BIT_SET_VALUE 0x8000000000000000
#define INVALID_EXCEPTION_U64BIT_SET_VALUE 0xFFFFFFFFFFFFFFFF
#define INVALID_EXCEPTION_I32BIT_SET_VALUE 0x80000000
#define INVALID_EXCEPTION_U32BIT_SET_VALUE 0xFFFFFFFF

//  common.c
#define NZCV_MASK(n, z, c, v) (((n) << 31) | ((z) << 30) | ((c) << 29) | ((v) << 28))
#define NZCV_MASK_N(val) ((val) << 31)
#define NZCV_MASK_Z(val) ((val) << 30)
#define NZCV_MASK_C(val) ((val) << 29)
#define NZCV_MASK_V(val) ((val) << 28)

//  immintrin.c
#define ___CombMask_64i(u16, B) ((((u16)[(B) + 0]) ? (0x01 << (B)) : 0) | (((u16)[(B) + 1]) ? (0x02 << (B)) : 0))

#define ___CombMask_32i(u16, B)                                                        \
    ((((u16)[(B) + 0]) ? (0x01 << (B)) : 0) | (((u16)[(B) + 1]) ? (0x02 << (B)) : 0) | \
        (((u16)[(B) + 2]) ? (0x04 << (B)) : 0) | (((u16)[(B) + 3]) ? (0x08 << (B)) : 0))

#define ___CombMask_16i(u16, B)                                                           \
    ((((u16)[(B) + 0]) ? (0x01 << (B)) : 0) | (((u16)[(B) + 1]) ? (0x02 << (B)) : 0) |    \
        (((u16)[(B) + 2]) ? (0x04 << (B)) : 0) | (((u16)[(B) + 3]) ? (0x08 << (B)) : 0) | \
        (((u16)[(B) + 4]) ? (0x10 << (B)) : 0) | (((u16)[(B) + 5]) ? (0x20 << (B)) : 0) | \
        (((u16)[(B) + 6]) ? (0x40 << (B)) : 0) | (((u16)[(B) + 7]) ? (0x80 << (B)) : 0))

#define ___CombMask_8i(u16, B)                                                                  \
    ((((u16)[(B) + 0]) ? (0x01 << (B)) : 0) | (((u16)[(B) + 1]) ? (0x02 << (B)) : 0) |          \
        (((u16)[(B) + 2]) ? (0x04 << (B)) : 0) | (((u16)[(B) + 3]) ? (0x08 << (B)) : 0) |       \
        (((u16)[(B) + 4]) ? (0x10 << (B)) : 0) | (((u16)[(B) + 5]) ? (0x20 << (B)) : 0) |       \
        (((u16)[(B) + 6]) ? (0x40 << (B)) : 0) | (((u16)[(B) + 7]) ? (0x80 << (B)) : 0) |       \
        (((u16)[(B) + 8]) ? (0x0100 << (B)) : 0) | (((u16)[(B) + 9]) ? (0x0200 << (B)) : 0) |   \
        (((u16)[(B) + 10]) ? (0x0400 << (B)) : 0) | (((u16)[(B) + 11]) ? (0x0800 << (B)) : 0) | \
        (((u16)[(B) + 12]) ? (0x1000 << (B)) : 0) | (((u16)[(B) + 13]) ? (0x2000 << (B)) : 0) | \
        (((u16)[(B) + 14]) ? (0x4000 << (B)) : 0) | (((u16)[(B) + 15]) ? (0x8000 << (B)) : 0))

extern const uint64_t g_mask_epi64[2];
extern const uint64_t g_mask_s_epi64[2];
extern const uint32_t g_mask_epi32[4];
extern const uint16_t g_mask_epi16[8];
extern const uint8_t g_mask_epi8[16];
extern const uint32_t g_mask_i64_gather_epi32[2];
extern const uint32_t g_mask_i64_256_gather_epi32[4];
extern const uint64_t g_mask_i64_gather_epi64[2];

#if defined(GCC_VERSION) && GCC_VERSION < 730
#else
extern const uint16_t g_mask_set_high[8];
#endif

extern const uint64_t g_bitmask[65];
extern const uint64_t g_mask_sd_sel_low64bit[2];
extern const uint32_t g_mask_loadh_pi[4];
extern const uint16_t g_mask_load_si16[8];
extern const uint32_t g_mask_load_si32[4];
extern const uint64_t g_mask_load_si64[2];

//  common.c functions
#define LEN_8BIT 0x8
#define LEN_16BIT 0x10
#define LEN_32BIT 0x20
#define LEN_64BIT 0x40

typedef union {
    unsigned int u;
    float f;
} Type32;

typedef union {
    unsigned long long u;
    double f;
} Type64;

typedef struct {
    unsigned int index, tabCoeffA, tabCoeffB;
    float inputX, tmpY, subNum, rcp14;
    double dtabCoeffA, dtabCoeffB, dsubNum, drcp14, dmulNum;
    unsigned long long maniBit64;
    unsigned int maniBit32;
    unsigned int biasExp;
    unsigned int sign;
    unsigned int signifBit;
} AttriRcp14;

typedef struct {
    unsigned int i, a, b;
    double x, y, xmy, rcp14;
    double da, db, dpr;
    unsigned long long ui64;
    unsigned long long int bexp;
    unsigned long long int sign;
    unsigned int long long signif;
} AttriRcp14Pd;

typedef struct {
    unsigned int i, c, d;
    double x, y, xmy, rsqrt14;
    double dc, dd, dpr;
    unsigned long long ui64;
    long long int expon;
    long long int n;
    unsigned long long int signif;
    unsigned long long sign;
} AttriSqrt14Pd;

typedef struct {
    unsigned int i, c, d;
    float x, y, xmy, rsqrt14;
    double dc, dd, dxmy, drsqrt14, dpr;
    unsigned long long ui64;
    unsigned int ui32;
    int expon;
    int n;
    unsigned int signif;
    unsigned int sign;
} AttriSqrt14;

typedef struct {
    uint32_t res0 : 28;
    uint32_t bit28 : 1; /* V: Overflow flag */
    uint32_t bit29 : 1; /* C: Carry flag */
    uint32_t bit30 : 1; /* Z: Zero flag */
    uint32_t bit31 : 1; /* N: Negative flag */
} NZCVRegisterBitfield;

typedef struct {
    uint16_t res0;
    uint16_t res1 : 6;
    uint16_t bit22 : 1; /* Rounding mode Control */
    uint16_t bit23 : 1; /* Rounding mode Control */
    uint16_t bit24 : 1; /* Flush to zero mode Control */
    uint16_t res2 : 7;
} FPCRRegisterBitfield;

typedef union {
    _Float16 _Complex cpx;
    float ft;
} Fp16Cpx;

typedef union {
    uint32_t uVal;
    float32_t fVal;
    struct {
        uint32_t fraction : 23;
        uint32_t exp : 8;
        uint32_t sign : 1;
    } field;
} PsBitfield;

typedef union {
    uint64_t uVal;
    double dVal;
    struct {
        uint64_t fraction : 52;
        uint64_t exp : 11;
        uint64_t sign : 1;
    } field;
} PdBitfield;

typedef union {
    uint16_t uVal;
    float16_t fVal;
    struct {
        uint16_t fraction : 10;
        uint16_t exp : 5;
        uint64_t sign : 1;
    } field;
} PhBitfield;

FORCE_INLINE uint64_t rounding_to_fpcr_value(int rounding)
{
    /*
     * 根据输入rounding返还FPCR取整模式，若为当前取整模式，直接返还0
     * rounding        FPCR_ROUNDING_VALUE
     * 1    0x08            FPCR_ROUNDING_NEAREST_VALUE
     * 2    0x09            FPCR_ROUNDING_MINSINF_VALUE
     * 3    0x0A            FPCR_ROUNDING_PLUSINF_VALUE
     * 4    0x0B            FPCR_ROUNDING_ZERO_VALUE
     * 5    0x04            0
     */
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC:
            return FPCR_ROUNDING_NEAREST_VALUE;
        case _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC:
            return FPCR_ROUNDING_MINSINF_VALUE;
        case _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC:
            return FPCR_ROUNDING_PLUSINF_VALUE;
        case _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC:
            return FPCR_ROUNDING_ZERO_VALUE;
        case _MM_FROUND_CUR_DIRECTION:
        default:
            return 0;
    }
}
/* 采用内联汇编代码获取FPCR寄存器当前值并返还 */
FORCE_INLINE uint64_t asm_get_fpcr_rounding_mode()
{
    uint64_t FPCR_ROUNDING_VALUE;
    __asm__ __volatile__("mrs x0, fpcr\n\t"
        "str x0, %0\n\t"
        : "=m"(FPCR_ROUNDING_VALUE)
        :
        : "cc", "memory", "x0");
    return FPCR_ROUNDING_VALUE;
}
/* 采用内联汇编代码将FPCR寄存器的值设为FPCR_ROUNDING_VALUE */
FORCE_INLINE void asm_set_fpcr_rounding_mode(uint64_t FPCR_ROUNDING_VALUE)
{
    __asm__ __volatile__("ldr x0, %0\n\t"
        "msr fpcr, x0\n\t"
        :
        : "m"(FPCR_ROUNDING_VALUE)
        : "cc", "memory", "x0");
}

FORCE_INLINE int GET_FPCR()
{
    uint64_t tmp;
    int res;
    __asm__ __volatile__("mrs %[x], fpcr       \n\t"
        "mov %w[a], %w[x]     \n\t"
        : [ a ] "=r"(res), [ x ] "=r"(tmp)
        :);
    return res;
}

FORCE_INLINE void SET_FPCR(unsigned int x)
{
    __asm__ __volatile__("msr fpcr, %[x0]       \n\t" : : [ x0 ] "r"(x));
}

FORCE_INLINE uint32_t set_fpcr_rm(int rounding)
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    uint32_t recVal = 0;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    recVal = fpcr.val;
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            fpcr.field.bit22 = 0;
            fpcr.field.bit23 = 0;
            break;
        case _MM_FROUND_TO_NEG_INF:
            fpcr.field.bit22 = 0;
            fpcr.field.bit23 = 1;
            break;
        case _MM_FROUND_TO_POS_INF:
            fpcr.field.bit22 = 1;
            fpcr.field.bit23 = 0;
            break;
        case _MM_FROUND_TO_ZERO:
            fpcr.field.bit22 = 1;
            fpcr.field.bit23 = 1;
            break;
        default:
            break;
    }
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    return recVal;
}

FORCE_INLINE void reset_fpcr_rm(uint32_t fpcr)
{
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr)); /* write */
}

FORCE_INLINE uint32_t get_fpcr_status()
{
    uint32_t val;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(val)); /* read */
    return val;
}

FORCE_INLINE uint32_t set_fpcr_ftz()
{
    union {
        FPCRRegisterBitfield field;
        uint32_t val;
    } fpcr;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(fpcr.val)); /* read */
    uint32_t recVal = fpcr.val;
    fpcr.field.bit24 = 1;
    __asm__ __volatile__("msr FPCR, %0" ::"r"(fpcr.val)); /* write */
    return recVal;
}

FORCE_INLINE void compressstoreu_epi8(char **base_addr, __mmask16 k, __m128i a)
{
    int i, j;
    /* Compress-store writes a mask-dependent number of bytes; callers must not treat k as secret data. */
    for (i = 0, j = 1; i < 0x10; ++i, j <<= 1) {
        if (k & j) {
            **base_addr = a.int8x16_ptr[i];
            (*base_addr)++;
        }
    }
}

FORCE_INLINE __m128i _mm_check_pd_to_s64(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)INT64_MAX));
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    res.vect_u64 = vorrq_u64(flagMax, flagInf);
    return res;
}

FORCE_INLINE __m128i _mm_check_pd_to_u32(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)UINT32_MAX));
    uint64x2_t flagZero = vcltq_f64(a.vect_f64, vdupq_n_f64(0.0d));
    res.vect_u64 = vorrq_u64(flagInf, vorrq_u64(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _mm_check_pd_to_u64(__m128d a)
{
    __m128i res;
    uint64x2_t val = vdupq_n_u64(IEEE_BINARY64_POS_INF);
    uint64x2_t flagInf = vceqq_u64(vandq_u64(val, vreinterpretq_u64_f64(a.vect_f64)), val);
    uint64x2_t flagMax = vcgeq_f64(a.vect_f64, vdupq_n_f64((double)UINT64_MAX));
    uint64x2_t flagZero = vcltq_f64(a.vect_f64, vdupq_n_f64(0.0d));
    res.vect_u64 = vorrq_u64(flagInf, vorrq_u64(flagMax, flagZero));
    return res;
}

FORCE_INLINE __m128i _mm_check_ps_to_u32(__m128 a)
{
    __m128i res;
    uint32x4_t val = vdupq_n_u32(IEEE_BINARY32_POS_INF);
    uint32x4_t flagInf = vceqq_u32(vandq_u32(val, vreinterpretq_u32_f32(a.vect_f32)), val);
    uint32x4_t flagMax = vcgeq_f32(a.vect_f32, vdupq_n_f32((float32_t)UINT32_MAX));
    uint32x4_t flagZero = vcltq_f32(a.vect_f32, vdupq_n_f32(0.0f));
    res.vect_u32 = vorrq_u32(flagInf, vorrq_u32(flagMax, flagZero));
    return res;
}

FORCE_INLINE
int64_t get_fpcr_inner()
{
    int64_t res;
    __asm__ __volatile__("mrs %[a], fpcr  \n\t"
        : [ a ] "=r"(res)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE uint64_t select_fixup_num_pd(Type64 *tsrc, int8_t respon, uint64_t a)
{
    switch (respon) {
        case 0x0:
            return a;
        case 0x1:
            return tsrc->u;
        case 0x2:
            return (tsrc->u | FP64_POP_NAN_AS_UINT64);
        case 0x3:
            return FP64_DEFAULT_NAN_AS_UINT64;
        case 0x4:
            return FP64_NEG_INF_EXP;
        case 0x5:
            return FP64_EXP_MASK;
        case 0x6:
            return (tsrc->u & FP64_SIGN_BIT) ? FP64_NEG_INF_EXP : FP64_EXP_MASK;
        case 0x7:
            return FP64_SIGN_BIT;
        case 0x8:
            return FP64_PLUS_ZERO_AS_UINT64;
        case 0x9:
            return FP64_PLUS_NEG_ONE_AS_UINT64;
        case 0xa:
            return FP64_PLUS_ONE_AS_UINT64;
        case 0xb:
            return FP64_PLUS_HALF_ONE_AS_UINT64;
        case 0xc:
            return FP64_PLUS_NINETY_AS_UINT64;
        case 0xd:
            return FP64_PLUS_HALF_PI_AS_UINT64;
        case 0xe:
            return FP64_PLUS_POS_MAX_AS_UINT64;
        case 0xf:
            return FP64_PLUS_NEG_MAX_AS_UINT64;
        default:
            break;
    }
    return 0;
}

FORCE_INLINE double fixupimm_pd(double a, double b, int64_t c)
{
    int8_t respon;
    uint32_t daz = 0x800000;
    Type64 res, tsrc, tmp;
    int32_t j = 0;
    uint32_t reg_fpcr = 0;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(reg_fpcr)); /* read */
    tmp.f = b;

    if (((tmp.u & FP64_EXP_MASK) == 0) && (reg_fpcr & daz)) {
        tsrc.f = 0.0;
    } else {
        tsrc.f = b;
    }

    if (__builtin_isnan(tsrc.f)) {
        if ((tsrc.u & FP64_POP_NAN_AS_UINT64) == FP64_POP_NAN_AS_UINT64) {
            j = 0x0;
        } else if ((tsrc.u & FP64_EXP_MASK) == FP64_EXP_MASK) {
            j = 0x1;
        }
    } else if ((tsrc.u == 0) || (tsrc.u == FP64_SIGN_BIT)) {
        j = 0x2;
    } else if ((tsrc.u == FP64_PLUS_ONE_AS_UINT64)) {
        j = 0x3;
    } else if (tsrc.u == FP64_NEG_INF_EXP) {
        j = 0x4;
    } else if (tsrc.u == FP64_EXP_MASK) {
        j = 0x5;
    } else if ((tsrc.u & FP64_SIGN_BIT) == FP64_SIGN_BIT) {
        j = 0x6;
    } else if ((tsrc.u & FP64_SIGN_BIT) == 0) {
        j = 0x7;
    }

    j *= 0x4;
    respon = (c >> j) & 0xf;
    res.f = a;
    res.u = select_fixup_num_pd(&tsrc, respon, res.u);
    return res.f;
}

FORCE_INLINE uint32_t select_fixup_num_ps(Type32 *tsrc, int8_t respon, uint32_t a)
{
    switch (respon) {
        case 0x0:
            return a;
        case 0x1:
            return tsrc->u;
        case 0x2:
            return (tsrc->u | IEEE_BINARY32_POS_NAN_EXPO);
        case 0x3:
            return IEEE_BINARY32_NAN_EXPO;
        case 0x4:
            return IEEE_BINARY32_NEG_INF;
        case 0x5:
            return IEEE_BINARY32_POS_INF;
        case 0x6:
            return (tsrc->u & IEEE_BINARY32_SIGN_BIT) ? IEEE_BINARY32_NEG_INF : IEEE_BINARY32_POS_INF;
        case 0x7:
            return IEEE_BINARY32_SIGN_BIT;
        case 0x8:
            return 0;
        case 0x9:
            return IEEE_BINARY32_NEG_ONE;
        case 0xa:
            return FP32_PLUS_ONE_AS_UINT32;
        case 0xb:
            return IEEE_BINARY32_POS_HALF_ONE;
        case 0xc:
            return IEEE_BINARY32_POS_NINETY;
        case 0xd:
            return IEEE_BINARY32_POS_HALF_PI;
        case 0xe:
            return IEEE_BINARY32_POS_FLOAT_MAX;
        case 0xf:
            return IEEE_BINARY32_NEG_FLOAT_MAX;
        default:
            break;
    }
    return 0;
}

FORCE_INLINE float fixupimm_ps(float a, float b, int c)
{
    int8_t respon = 0;
    Type32 res, tsrc, tmp;
    uint32_t reg_fpcr = 0;
    uint32_t daz = 0x800000;
    __asm__ __volatile__("mrs %0, FPCR" : "=r"(reg_fpcr)); /* read */
    int32_t j = 0;
    tmp.f = b;

    if (((tmp.u & IEEE_BINARY32_POS_INF) == 0) && (reg_fpcr & daz)) {
        tsrc.f = 0.0;
    } else {
        tsrc.f = b;
    }

    if (__builtin_isnan(tsrc.f)) {
        if ((tsrc.u & IEEE_BINARY32_POS_NAN_EXPO) == IEEE_BINARY32_POS_NAN_EXPO) {
            j = 0x0;
        } else if ((tsrc.u & IEEE_BINARY32_POS_INF) == IEEE_BINARY32_POS_INF) {
            j = 0x1;
        }
    } else if ((tsrc.u & FP32_LOW_31_BITS) == 0) {
        j = 0x2;
    } else if ((tsrc.u == FP32_PLUS_ONE_AS_UINT32)) {
        j = 0x3;
    } else if (tsrc.u == IEEE_BINARY32_NEG_INF) {
        j = 0x4;
    } else if (tsrc.u == IEEE_BINARY32_POS_INF) {
        j = 0x5;
    } else if ((tsrc.u & IEEE_BINARY32_SIGN_BIT) == IEEE_BINARY32_SIGN_BIT) {
        j = 0x6;
    } else if ((tsrc.u & IEEE_BINARY32_SIGN_BIT) == 0) {
        j = 0x7;
    }

    j *= 0x4;
    respon = (c >> j) & 0xf;
    tmp.f = a;
    res.u = select_fixup_num_ps(&tsrc, respon, tmp.u);
    return res.f;
}

FORCE_INLINE
__m128d getmant_pd(__m128d a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128d res;
    uint64x2_t pres = (uint64x2_t)a.vect_f64;
    uint64x2_t tmp = vsubq_u64(vshrq_n_u64(vandq_u64(pres, vdupq_n_u64(0x7ff0000000000000)), 0x34), vdupq_n_u64(0x3ff));
    tmp = vandq_u64(tmp, vdupq_n_u64(1));
    uint64x2_t ctrl_a = vdupq_n_u64(0x3ff0000000000000);
    uint64x2_t ctrl_b = vdupq_n_u64(0x3fe0000000000000);
    uint64x2_t sign = vandq_u64(vshrq_n_u64(pres, 0x33), vdupq_n_u64(1));
    pres = vandq_u64(pres, vdupq_n_u64(0x800fffffffffffff));
    switch (interv) {
        case _MM_MANT_NORM_1_2:
            pres = vorrq_u64(pres, ctrl_a);
            break;
        case _MM_MANT_NORM_p5_2:
            pres = vbslq_u64(vsubq_u64(vdupq_n_u64(0), tmp), vorrq_u64(pres, ctrl_b), vorrq_u64(pres, ctrl_a));
            break;
        case _MM_MANT_NORM_p5_1:
            pres = vorrq_u64(pres, ctrl_b);
            break;
        case _MM_MANT_NORM_p75_1p5:
            pres = vbslq_u64(vsubq_u64(vdupq_n_u64(0), sign), vorrq_u64(pres, ctrl_b), vorrq_u64(pres, ctrl_a));
            break;
        default:
            break;
    }
    uint64x2_t flag = vandq_u64(pres, vdupq_n_u64(0x8000000000000000));

    if (_MM_MANT_SIGN_zero == sc) {
        pres = vandq_u64(pres, vdupq_n_u64(0x7fffffffffffffff));
        res.vect_f64 = (float64x2_t)pres;
        return res;
    }

    res.vect_f64 = (float64x2_t)pres;
    if ((_MM_MANT_SIGN_nan == sc)) {
        if (flag[0]) {
            res.vect_f64[0] = NAN;
        }
        if (flag[1]) {
            res.vect_f64[1] = NAN;
        }
    }
    return res;
}

FORCE_INLINE
__m128 getmant_ps(__m128 a, _MM_MANTISSA_NORM_ENUM interv, _MM_MANTISSA_SIGN_ENUM sc)
{
    __m128 res;
    uint32x4_t pres = vreinterpretq_u32_f32(a.vect_f32);
    uint32x4_t tmp = vsubq_u32(vshrq_n_u32(vandq_u32(pres, vdupq_n_u32(0x7f800000)), 0x17), vdupq_n_u32(0x7f));
    tmp = vandq_u32(tmp, vdupq_n_u32(1));
    uint32x4_t ctrl_a = vdupq_n_u32(0x3f800000);
    uint32x4_t ctrl_b = vdupq_n_u32(0x3f000000);
    uint32x4_t sign = vandq_u32(vshrq_n_u32(pres, 0x16), vdupq_n_u32(1));
    pres = vandq_u32(pres, vdupq_n_u32(0x807fffff));
    switch (interv) {
        case _MM_MANT_NORM_1_2:
            pres = vorrq_u32(pres, ctrl_a);
            break;
        case _MM_MANT_NORM_p5_2:
            pres = vbslq_u32(vsubq_u32(vdupq_n_u32(0), tmp), vorrq_u32(pres, ctrl_b), vorrq_u32(pres, ctrl_a));
            break;
        case _MM_MANT_NORM_p5_1:
            pres = vorrq_u32(pres, ctrl_b);
            break;
        case _MM_MANT_NORM_p75_1p5:
            pres = vbslq_u32(vsubq_u32(vdupq_n_u32(0), sign), vorrq_u32(pres, ctrl_b), vorrq_u32(pres, ctrl_a));
            break;
        default:
            break;
    }
    uint32x4_t flag = vandq_u32(pres, vdupq_n_u32(0x80000000));

    if (_MM_MANT_SIGN_zero == sc) {
        pres = vandq_u32(pres, vdupq_n_u32(0x7fffffff));
        res.vect_f32 = vreinterpretq_f32_u32(pres);
        return res;
    }

    res.vect_f32 = vreinterpretq_f32_u32(pres);
    if ((_MM_MANT_SIGN_nan == sc)) {
        if (flag[0]) {
            res.vect_f32[0] = NAN;
        }
        if (flag[1]) {
            res.vect_f32[1] = NAN;
        }
        if (flag[0x2]) {
            res.vect_f32[0x2] = NAN;
        }
        if (flag[0x3]) {
            res.vect_f32[0x3] = NAN;
        }
    }
    return res;
}

#define RANGE_PS(dst, src1, src2, imm8)                                             \
    do {                                                                            \
        float32x4_t tmp;                                                            \
        switch ((imm8) & 0x3) {                                                     \
            case 0:                                                                 \
                tmp = vminq_f32((src1), (src2));                                    \
                break;                                                              \
            case 1:                                                                 \
                tmp = vmaxq_f32((src1), (src2));                                    \
                break;                                                              \
            case 0x2:                                                               \
                tmp = vbslq_f32(vcaleq_f32((src1), (src2)), (src1), (src2));        \
                break;                                                              \
            case 0x3:                                                               \
                tmp = vbslq_f32(vcaleq_f32((src1), (src2)), (src2), (src1));        \
                break;                                                              \
            default:                                                                \
                break;                                                              \
        }                                                                           \
        switch ((imm8) & 0xc) {                                                     \
            case 0:                                                                 \
                (dst) = vbslq_f32(vdupq_n_u32(0x80000000), (src1), tmp);            \
                break;                                                              \
            case 0x4:                                                               \
                (dst) = tmp;                                                        \
                break;                                                              \
            case 0x8:                                                               \
                (dst) = vbslq_f32(vdupq_n_u32(0x80000000), vdupq_n_f32(1.0), tmp);  \
                break;                                                              \
            case 0xC:                                                               \
                (dst) = vbslq_f32(vdupq_n_u32(0x80000000), vdupq_n_f32(-1.0), tmp); \
                break;                                                              \
            default:                                                                \
                break;                                                              \
        }                                                                           \
    } while (0)

#define RANGE_PD(dst, src1, src2, imm8)                                                        \
    do {                                                                                       \
        float64x2_t tmp;                                                                       \
        switch ((imm8) & 0x3) {                                                                \
            case 0:                                                                            \
                tmp = vminq_f64((src1), (src2));                                               \
                break;                                                                         \
            case 1:                                                                            \
                tmp = vmaxq_f64((src1), (src2));                                               \
                break;                                                                         \
            case 0x2:                                                                          \
                tmp = vbslq_f64(vcaleq_f64((src1), (src2)), (src1), (src2));                   \
                break;                                                                         \
            case 0x3:                                                                          \
                tmp = vbslq_f64(vcaleq_f64((src1), (src2)), (src2), (src1));                   \
                break;                                                                         \
            default:                                                                           \
                break;                                                                         \
        }                                                                                      \
        switch ((imm8) & 0xc) {                                                                \
            case 0:                                                                            \
                (dst) = vbslq_f64(vdupq_n_u64(0x8000000000000000ull), (src1), tmp);            \
                break;                                                                         \
            case 0x4:                                                                          \
                (dst) = tmp;                                                                   \
                break;                                                                         \
            case 0x8:                                                                          \
                (dst) = vbslq_f64(vdupq_n_u64(0x8000000000000000ull), vdupq_n_f64(1.0), tmp);  \
                break;                                                                         \
            case 0xC:                                                                          \
                (dst) = vbslq_f64(vdupq_n_u64(0x8000000000000000ull), vdupq_n_f64(-1.0), tmp); \
                break;                                                                         \
            default:                                                                           \
                break;                                                                         \
        }                                                                                      \
    } while (0)

FORCE_INLINE
__m128d vrndqa_f64_inner(__m128d a)
{
    __m128d res;
    __asm __volatile("frinta %[dst].2D, %[src].2D  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
float64x2_t vrndqm_f64_inner(float64x2_t a)
{
    float64x2_t res;
    __asm __volatile("frintm %[dst].2D, %[src].2D  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
float64x2_t vrndqn_f64_inner(float64x2_t a)
{
    float64x2_t res;
    __asm __volatile("frintn %[dst].2D, %[src].2D  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
float64x2_t vrndqp_f64_inner(float64x2_t a)
{
    float64x2_t res;
    __asm __volatile("frintp %[dst].2D, %[src].2D  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
__m128 vrndqm_f32_inner(__m128 a)
{
    __m128 res;
    __asm __volatile("frintm %[dst].4S, %[src].4S  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
__m128 vrndqn_f32_inner(__m128 a)
{
    __m128 res;
    __asm __volatile("frintn %[dst].4S, %[src].4S  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
__m128 vrndqp_f32_inner(__m128 a)
{
    __m128 res;
    __asm __volatile("frintp %[dst].4S, %[src].4S  \n\t"
        : [ dst ] "=w"(res)
        : [ src ] "w"(a)
        : /* No clobbers */
    );
    return res;
}

FORCE_INLINE
float64x2_t vrndxq_f64_inner(float64x2_t a)
{
    float64x2_t res;

    __asm__ __volatile__("frintx %[res].2d, %[src].2d                 \n\t" : [ res ] "=w"(res) : [ src ] "w"(a) :);

    return res;
}

FORCE_INLINE
float32x4_t vrndxq_f32_inner(float32x4_t a)
{
    float32x4_t res;

    __asm__ __volatile__("frintx %[res].4s, %[src].4s                 \n\t" : [ res ] "=w"(res) : [ src ] "w"(a) :);

    return res;
}

FORCE_INLINE
uint64x2_t vchkinf_f64(float64x2_t a)
{
    uint64x2_t vectInf = vdupq_n_u64(0x7FF0000000000000);
    uint64x2_t vectMask = vdupq_n_u64(0x7FFFFFFFFFFFFFFF);
    uint64x2_t src = (uint64x2_t)a;
    uint64x2_t normal = vandq_u64(vectMask, src);
    return vceqq_u64(normal, vectInf);
}

FORCE_INLINE
uint32x4_t vchkinf_f32(float32x4_t a)
{
    uint32x4_t vectInf = vdupq_n_u32(0x7F800000);
    uint32x4_t vectMask = vdupq_n_u32(0x7FFFFFFF);
    uint32x4_t src = vreinterpretq_u32_f32(a);
    uint32x4_t normal = vandq_u32(vectMask, src);
    return vceqq_u32(normal, vectInf);
}

FORCE_INLINE
__m128d round_control_f64(__m128d a, int rounding)
{
    __m128d res;

    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            res.vect_f64 = vrndqn_f64_inner(a.vect_f64);
            break;
        case _MM_FROUND_TO_NEG_INF:
            res.vect_f64 = vrndqm_f64_inner(a.vect_f64);
            break;
        case _MM_FROUND_TO_POS_INF:
            res.vect_f64 = vrndqp_f64_inner(a.vect_f64);
            break;
        case _MM_FROUND_TO_ZERO:
            res.vect_f64 = vrndq_f64(a.vect_f64);
            break;
        default:
            res.vect_f64 = vrndxq_f64_inner(a.vect_f64);
            break;
    }
    return res;
}

FORCE_INLINE
__m128 round_control_f32(__m128 a, int rounding)
{
    __m128 res;

    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT:
            res = vrndqn_f32_inner(a);
            break;
        case _MM_FROUND_TO_NEG_INF:
            res = vrndqm_f32_inner(a);
            break;
        case _MM_FROUND_TO_POS_INF:
            res = vrndqp_f32_inner(a);
            break;
        case _MM_FROUND_TO_ZERO:
            res.vect_f32 = vrndq_f32(a.vect_f32);
            break;
        default:
            res.vect_f32 = vrndxq_f32_inner(a.vect_f32);
            break;
    }
    return res;
}

FORCE_INLINE
__m128d round_scale_f64(__m128d src1, int imm8)
{
    float64_t m = (float64_t)((imm8 >> 0x4) & 0xf);
    float64x2_t temp;
    float64x2_t tempPow[0x2];

    tempPow[0] = vdupq_n_f64(pow(POW_BASE, -m));
    tempPow[1] = vdupq_n_f64(pow(POW_BASE, m));
    __m128d ret;
    ret.vect_f64 = vmulxq_f64(tempPow[1], src1.vect_f64);
    ret = round_control_f64(ret, (imm8 & 0x7));
    temp = vmulxq_f64(tempPow[0], ret.vect_f64);
    temp = vbslq_f64(vchkinf_f64(temp), src1.vect_f64, temp);

    ret.vect_f64 = temp;
    return ret;
}

FORCE_INLINE
__m128 round_scale_f32(__m128 src1, int imm8)
{
    float32_t m = (float32_t)((imm8 >> 0x4) & 0xf);
    float32x4_t temp;
    float32x4_t tempPow[0x2];

    tempPow[0] = vdupq_n_f32(pow(POW_BASE, -m));
    tempPow[1] = vdupq_n_f32(pow(POW_BASE, m));
    __m128 ret;
    ret.vect_f32 = vmulxq_f32(tempPow[1], src1.vect_f32);
    ret = round_control_f32(ret, (imm8 & 0x7));
    temp = vmulxq_f32(tempPow[0], ret.vect_f32);
    temp = vbslq_f32(vchkinf_f32(temp), src1.vect_f32, temp);

    ret.vect_f32 = temp;
    return ret;
}

FORCE_INLINE __m128d reduce_argument_pd(__m128d src1, int imm8)
{
    float64_t m = (imm8 >> 0x4) & 0xF;
    float64x2_t temp_pow[0x2], temp;
    int32_t temp_imm8 = imm8 & 0x7;

    temp_pow[0] = vdupq_n_f64(pow(POW_BASE, -m));
    temp_pow[1] = vdupq_n_f64(pow(POW_BASE, m));
    __m128d res;
    res.vect_f64 = vmulxq_f64(temp_pow[1], src1.vect_f64);
    res = round_control_f64(res, temp_imm8);
    temp = vmulxq_f64(temp_pow[0], res.vect_f64);
    temp = vsubq_f64(src1.vect_f64, temp);

    if (temp_imm8 == _MM_FROUND_TO_NEG_INF) {
        temp = vbslq_f64(vceqq_f64(temp, vdupq_n_f64(0.0)), vdupq_n_f64(-0.0), temp);
    }

    res.vect_f64 = vbslq_f64(vchkinf_f64(temp), vdupq_n_f64(0.0), temp);
    return res;
}

FORCE_INLINE __m128 reduce_argument_ps(__m128 src1, int imm8)
{
    float32_t m = (imm8 >> 0x4) & 0xF;
    float32x4_t temp_pow[0x2], temp;
    int32_t temp_imm8 = imm8 & 0x7;

    temp_pow[0] = vdupq_n_f32(pow(2.0f, -m));
    temp_pow[1] = vdupq_n_f32(pow(2.0f, m));
    __m128 res;
    res.vect_f32 = vmulxq_f32(temp_pow[1], src1.vect_f32);
    res = round_scale_f32(res, temp_imm8);
    temp = vmulxq_f32(temp_pow[0], res.vect_f32);
    temp = vsubq_f32(src1.vect_f32, temp);

    if (temp_imm8 == _MM_FROUND_TO_NEG_INF) {
        temp = vbslq_f32(vceqq_f32(temp, vdupq_n_f32(0.0)), vdupq_n_f32(-0.0), temp);
    }

    res.vect_f32 = vbslq_f32(vchkinf_f32(temp), vdupq_n_f32(0.0), temp);
    return res;
}

/* all false */
FORCE_INLINE __m128i _mm_ternarylogic_func0(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)b;
    (void)c;
    __m128i res;
    res.vect_u32 = vdupq_n_u32(0);
    return res;
}

/* ~(a | b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func1(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vmvnq_u32(res.vect_u32);
    return res;
}

/* c & (~(a | b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func2(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* ~(a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func3(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* b & (~(a | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func4(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* ~(c | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func5(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(c.vect_u32, a.vect_u32));
    return res;
}

/* ~(a | (~(b ^ c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func6(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* ~(a | ((b & c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func7(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* ~(a | (~(b & c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func8(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* ~(a | ((b ^ c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func9(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* c & (!a) */
FORCE_INLINE __m128i _mm_ternarylogic_func10(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    return res;
}

/* c ? (!a) : ~(a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func11(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vorrq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (!a) */
FORCE_INLINE __m128i _mm_ternarylogic_func12(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    return res;
}

/* b ? (!a) : ~(a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func13(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vorrq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a | (~(b | c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func14(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* !a */
FORCE_INLINE __m128i _mm_ternarylogic_func15(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    (void)c;
    __m128i res;
    res.vect_u32 = vmvnq_u32(a.vect_u32);
    return res;
}

/* a & (~(b | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func16(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* ~(c | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func17(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(c.vect_u32, b.vect_u32));
    return res;
}

/* ~(b | (~(a ^ c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func18(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* ~(b | (a & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func19(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* ~(c | (~(b ^ a))) */
FORCE_INLINE __m128i _mm_ternarylogic_func20(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(c.vect_u32, veorq_u32(b.vect_u32, a.vect_u32)));
    return res;
}

/* ~(c | (a & b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func21(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* a ? ~(b | c) : (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func22(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/*  (a + b + c) <= 1 ? 1 : 0; minorABC */
FORCE_INLINE __m128i _mm_ternarylogic_func23(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2, tmp3;
    tmp1.vect_u32 = veorq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp3.vect_u32 = vorrq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));

    tmp2.vect_u32 = veorq_u32(tmp1.vect_u32, tmp2.vect_u32);
    tmp3.vect_u32 = vmvnq_u32(vorrq_u32(tmp1.vect_u32, tmp3.vect_u32));
    res.vect_u32 = vorrq_u32(tmp2.vect_u32, tmp3.vect_u32);
    return res;
}

/* a ? ~(b | c) : (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func24(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b | c) : ~(b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func25(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), veorq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b | c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func26(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !a : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func27(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(c | b) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func28(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vorrq_u32(c.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !a : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func29(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ^ ((b | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func30(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* ~(a & (b | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func31(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* ~(b | ~(a & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func32(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* ~(b | (a ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func33(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* c & (!b) */
FORCE_INLINE __m128i _mm_ternarylogic_func34(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    return res;
}

/* c ? !b : ~(b | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func35(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vorrq_u32(b.vect_u32, a.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a | c) : (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func36(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a | c) : ~(a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func37(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), veorq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a | c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func38(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !b : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func39(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c & (a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func40(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c ? (a ^ b) : ~(a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func41(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vorrq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c & (~(a & b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func42(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c ? ~(a & b) : ~(a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func43(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vorrq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !a : (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func44(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !a : ~(a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func45(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), veorq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !a : c */
FORCE_INLINE __m128i _mm_ternarylogic_func46(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a & b) : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func47(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a & (!b) */
FORCE_INLINE __m128i _mm_ternarylogic_func48(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    return res;
}

/* a ? !b : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func49(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b | (~(a | c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func50(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* !b */
FORCE_INLINE __m128i _mm_ternarylogic_func51(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)c;
    __m128i res;
    res.vect_u32 = vmvnq_u32(b.vect_u32);
    return res;
}

/* b ? ~(a | c) : a */
FORCE_INLINE __m128i _mm_ternarylogic_func52(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !b : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func53(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ^ (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func54(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* ~(b & (a | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func55(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* a ? !b : (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func56(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !b : ~(b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func57(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), veorq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !b : c */
FORCE_INLINE __m128i _mm_ternarylogic_func58(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a & b) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func59(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ^ a */
FORCE_INLINE __m128i _mm_ternarylogic_func60(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = veorq_u32(b.vect_u32, a.vect_u32);
    return res;
}

/* c ? (a ^ b) : ~(a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func61(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vandq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !b : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func62(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func63(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* ~(c | (~(a & b))) */
FORCE_INLINE __m128i _mm_ternarylogic_func64(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* ~(c | (b ^ a)) */
FORCE_INLINE __m128i _mm_ternarylogic_func65(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vorrq_u32(c.vect_u32, veorq_u32(b.vect_u32, a.vect_u32)));
    return res;
}

/* c ? ~(a | b) : (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func66(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a | b) : ~(a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func67(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), veorq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (!c) */
FORCE_INLINE __m128i _mm_ternarylogic_func68(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    return res;
}

/* b ? !c : ~(a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func69(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vorrq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a | b) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func70(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !c : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func71(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func72(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* b ? (a ^ c) : ~(a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func73(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vorrq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !a : (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func74(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a ^ c) : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func75(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (~(a & c )) */
FORCE_INLINE __m128i _mm_ternarylogic_func76(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* b ? ~(a & c) : ~(a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func77(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vorrq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !a : b */
FORCE_INLINE __m128i _mm_ternarylogic_func78(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a & c) : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func79(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a & (!c) */
FORCE_INLINE __m128i _mm_ternarylogic_func80(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    return res;
}

/* a ? !c : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func81(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a | b) : a */
FORCE_INLINE __m128i _mm_ternarylogic_func82(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !c : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func83(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c | (~(a | b))) */
FORCE_INLINE __m128i _mm_ternarylogic_func84(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vornq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* !c */
FORCE_INLINE __m128i _mm_ternarylogic_func85(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)b;
    __m128i res;
    res.vect_u32 = vmvnq_u32(c.vect_u32);
    return res;
}

/* c ^ (b | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func86(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32));
    return res;
}

/* ~(c & (b | a)) */
FORCE_INLINE __m128i _mm_ternarylogic_func87(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32)));
    return res;
}

/* a ? !c : (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func88(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !c : ~(b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func89(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), veorq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ^ a */
FORCE_INLINE __m128i _mm_ternarylogic_func90(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = veorq_u32(c.vect_u32, a.vect_u32);
    return res;
}

/* b ? (a ^ c) : ~(a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func91(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vandq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !c : b */
FORCE_INLINE __m128i _mm_ternarylogic_func92(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a & c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func93(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? !c : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func94(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c & a) */
FORCE_INLINE __m128i _mm_ternarylogic_func95(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(c.vect_u32, a.vect_u32));
    return res;
}

/* a & (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func96(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ? (b ^ c) : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func97(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !b : (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func98(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b ^ c) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func99(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !c : (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func100(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b ^ c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func101(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ^ c */
FORCE_INLINE __m128i _mm_ternarylogic_func102(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = veorq_u32(b.vect_u32, c.vect_u32);
    return res;
}

/* a ? (b ^ c) : ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func103(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vandq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b ^ c) : (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func104(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a ^ b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func105(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* c ^ (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func106(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c ? ~(a & b) : ~(a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func107(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), veorq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ^ (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func108(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* b ? ~(a & c) : ~(a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func109(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), veorq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a & c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func110(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a & (~(b ^ c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func111(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* a & (~(b & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func112(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ? ~(b & c) : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func113(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? !b : a */
FORCE_INLINE __m128i _mm_ternarylogic_func114(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b & c) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func115(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !c : a */
FORCE_INLINE __m128i _mm_ternarylogic_func116(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b & c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func117(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? !c : (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func118(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func119(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ^ (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func120(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ? ~(b & c) : ~(b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func121(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), veorq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b & c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func122(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b & (~(a ^ c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func123(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* a ? ~(b & c) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func124(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c & (~(a ^ b))) */
FORCE_INLINE __m128i _mm_ternarylogic_func125(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* a ? ~(b & c) : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func126(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a & b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func127(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* (a & b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func128(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ? (b & c) : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func129(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c & (~(b ^ a)) */
FORCE_INLINE __m128i _mm_ternarylogic_func130(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(c.vect_u32, veorq_u32(b.vect_u32, a.vect_u32));
    return res;
}

/* a ? (b & c) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func131(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (~(a ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func132(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* a ? (b & c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func133(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b & c) : (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func134(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a ^ (b & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func135(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func136(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    return res;
}

/* b ? c : ~(a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func137(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vorrq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b & c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func138(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? c : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func139(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b & c) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func140(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? b : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func141(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b & c) : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func142(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a & (~(b & c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func143(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* a & (~(b ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func144(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* b ? (a & c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func145(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a & c) : (a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func146(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b ^ (a & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func147(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* c ? (a & b) : (b ^ a) */
FORCE_INLINE __m128i _mm_ternarylogic_func148(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c ^ (a & b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func149(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* a ^ b ^ c */
FORCE_INLINE __m128i _mm_ternarylogic_func150(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = veorq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a ? ~(b ^ c) : ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func151(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vandq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b ^ c) : (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func152(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func153(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(c.vect_u32, b.vect_u32));
    return res;
}

/* a ? ~(b ^ c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func154(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? c : ~(a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func155(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vandq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b ^ c) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func156(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? b : ~(a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func157(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vandq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? ~(b ^ c) : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func158(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a & (b ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func159(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* c & a */
FORCE_INLINE __m128i _mm_ternarylogic_func160(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vandq_u32(c.vect_u32, a.vect_u32);
    return res;
}

/* a ? c : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func161(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a & c) : c */
FORCE_INLINE __m128i _mm_ternarylogic_func162(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? c : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func163(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a ^ c) : (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func164(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func165(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* a ? c : (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func166(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? c : ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func167(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vandq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c & (b | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func168(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32));
    return res;
}

/* ~(c ^ (b | a)) */
FORCE_INLINE __m128i _mm_ternarylogic_func169(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32)));
    return res;
}

/* c */
FORCE_INLINE __m128i _mm_ternarylogic_func170(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)b;
    return c;
}

/* c | (~(b | a)) */
FORCE_INLINE __m128i _mm_ternarylogic_func171(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32));
    return res;
}

/* a ? c : b */
FORCE_INLINE __m128i _mm_ternarylogic_func172(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? (b | a) : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func173(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vorrq_u32(b.vect_u32, a.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? c : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func174(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c | (!a) */
FORCE_INLINE __m128i _mm_ternarylogic_func175(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vornq_u32(c.vect_u32, a.vect_u32);
    return res;
}

/* b ? (a & c) : a */
FORCE_INLINE __m128i _mm_ternarylogic_func176(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? a : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func177(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a & c) : (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func178(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b & (~(a & c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func179(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* b ? ~(a ^ c) : a */
FORCE_INLINE __m128i _mm_ternarylogic_func180(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? a : ~(a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func181(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vandq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? ~(a ^ c) : (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func182(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(b & (a ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func183(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* b ? c : a */
FORCE_INLINE __m128i _mm_ternarylogic_func184(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? (a | b) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func185(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? c : (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func186(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, c.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c | (!b) */
FORCE_INLINE __m128i _mm_ternarylogic_func187(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vornq_u32(c.vect_u32, b.vect_u32);
    return res;
}

/* c ? (a | b) : (a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func188(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? (a | b) : ~(a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func189(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(c.vect_u32), vandq_u32(a.vect_u32, b.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c | (a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func190(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c | (~(a & b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func191(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* a & b */
FORCE_INLINE __m128i _mm_ternarylogic_func192(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    return res;
}

/* a ? b : ~(b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func193(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vorrq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? ~(a ^ b) : (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func194(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vandq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(a ^ b) */
FORCE_INLINE __m128i _mm_ternarylogic_func195(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c ? (a & b) : b */
FORCE_INLINE __m128i _mm_ternarylogic_func196(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? b : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func197(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? b : (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func198(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? b : ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func199(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vandq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b & (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func200(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* ~(b ^ (a | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func201(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* a ? b : c */
FORCE_INLINE __m128i _mm_ternarylogic_func202(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a | c) : !a */
FORCE_INLINE __m128i _mm_ternarylogic_func203(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b */
FORCE_INLINE __m128i _mm_ternarylogic_func204(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)c;
    return b;
}

/* b | (~(a | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func205(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* a ? b : (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func206(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b | !a */
FORCE_INLINE __m128i _mm_ternarylogic_func207(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vornq_u32(b.vect_u32, a.vect_u32);
    return res;
}

/* c ? (a & b) : a */
FORCE_INLINE __m128i _mm_ternarylogic_func208(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? a : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func209(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? a : (a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func210(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(veorq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? a : ~(a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func211(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vandq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? (a & b) : (b | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func212(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c & (~(a & b))) */
FORCE_INLINE __m128i _mm_ternarylogic_func213(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* c ? ~(a ^ b) : (a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func214(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vbicq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* ~(c & (a ^ b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func215(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vandq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* c ? b : a */
FORCE_INLINE __m128i _mm_ternarylogic_func216(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(a.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a | c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func217(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a | c) : (a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func218(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b ? (a | c) : ~(a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func219(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(b.vect_u32), vandq_u32(a.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? b : (b | a) */
FORCE_INLINE __m128i _mm_ternarylogic_func220(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, b.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(b.vect_u32, a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* b | (!c) */
FORCE_INLINE __m128i _mm_ternarylogic_func221(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vornq_u32(b.vect_u32, c.vect_u32);
    return res;
}

/* b | (a ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func222(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* b | (~(a & c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func223(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* a & (b | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func224(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* ~(a ^ (b | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func225(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(veorq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* b ? a : c */
FORCE_INLINE __m128i _mm_ternarylogic_func226(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(c.vect_u32, b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b | c) : !b */
FORCE_INLINE __m128i _mm_ternarylogic_func227(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c ? a : b */
FORCE_INLINE __m128i _mm_ternarylogic_func228(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(b.vect_u32, c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b | c) : !c */
FORCE_INLINE __m128i _mm_ternarylogic_func229(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b | c) : (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func230(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(veorq_u32(b.vect_u32, c.vect_u32), a.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a ? (b | c) : ~(b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func231(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), vandq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* (a + b + c) >= 2 ? 1 : 0; majorABC */
FORCE_INLINE __m128i _mm_ternarylogic_func232(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2, tmp3;
    tmp1.vect_u32 = veorq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vandq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    tmp3.vect_u32 = vorrq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));

    tmp2.vect_u32 = vandq_u32(tmp1.vect_u32, tmp2.vect_u32);
    tmp3.vect_u32 = veorq_u32(tmp1.vect_u32, tmp3.vect_u32);
    res.vect_u32 = vorrq_u32(tmp2.vect_u32, tmp3.vect_u32);
    return res;
}

/* a ? (b | c) : ~(b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func233(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    tmp2.vect_u32 = vbicq_u32(vmvnq_u32(a.vect_u32), veorq_u32(b.vect_u32, c.vect_u32));
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* c | (a & b) */
FORCE_INLINE __m128i _mm_ternarylogic_func234(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(c.vect_u32, vandq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* c | (~(a ^ b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func235(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(c.vect_u32, veorq_u32(a.vect_u32, b.vect_u32));
    return res;
}

/* b | (a & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func236(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(b.vect_u32, vandq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* b | (~(a ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func237(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(b.vect_u32, veorq_u32(a.vect_u32, c.vect_u32));
    return res;
}

/* c | b */
FORCE_INLINE __m128i _mm_ternarylogic_func238(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    __m128i res;
    res.vect_u32 = vorrq_u32(c.vect_u32, b.vect_u32);
    return res;
}

/* ~(a & (~(b | c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func239(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32)));
    return res;
}

/* a */
FORCE_INLINE __m128i _mm_ternarylogic_func240(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    (void)c;
    return a;
}

/* a | (~(b | c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func241(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* b ? a : (a | c) */
FORCE_INLINE __m128i _mm_ternarylogic_func242(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(b.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, c.vect_u32), b.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a | (!b) */
FORCE_INLINE __m128i _mm_ternarylogic_func243(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vornq_u32(a.vect_u32, b.vect_u32);
    return res;
}

/* c ? a : (a | b) */
FORCE_INLINE __m128i _mm_ternarylogic_func244(__m128i a, __m128i b, __m128i c)
{
    __m128i res, tmp1, tmp2;
    tmp1.vect_u32 = vandq_u32(c.vect_u32, a.vect_u32);
    tmp2.vect_u32 = vbicq_u32(vorrq_u32(a.vect_u32, b.vect_u32), c.vect_u32);
    res.vect_u32 = vorrq_u32(tmp1.vect_u32, tmp2.vect_u32);
    return res;
}

/* a | (!c) */
FORCE_INLINE __m128i _mm_ternarylogic_func245(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vornq_u32(a.vect_u32, c.vect_u32);
    return res;
}

/* a | (b ^ c) */
FORCE_INLINE __m128i _mm_ternarylogic_func246(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a | (~(c & b)) */
FORCE_INLINE __m128i _mm_ternarylogic_func247(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(a.vect_u32, vandq_u32(c.vect_u32, b.vect_u32));
    return res;
}

/* a | (b & c) */
FORCE_INLINE __m128i _mm_ternarylogic_func248(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(a.vect_u32, vandq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* a | (~(b ^ c)) */
FORCE_INLINE __m128i _mm_ternarylogic_func249(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vornq_u32(a.vect_u32, veorq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* c | a */
FORCE_INLINE __m128i _mm_ternarylogic_func250(__m128i a, __m128i b, __m128i c)
{
    (void)b;
    __m128i res;
    res.vect_u32 = vorrq_u32(c.vect_u32, a.vect_u32);
    return res;
}

/* ~(b & (~(a | c))) */
FORCE_INLINE __m128i _mm_ternarylogic_func251(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(b.vect_u32, vorrq_u32(a.vect_u32, c.vect_u32)));
    return res;
}

/* b | a */
FORCE_INLINE __m128i _mm_ternarylogic_func252(__m128i a, __m128i b, __m128i c)
{
    (void)c;
    __m128i res;
    res.vect_u32 = vorrq_u32(b.vect_u32, a.vect_u32);
    return res;
}

/* ~(c & (~(a | b))) */
FORCE_INLINE __m128i _mm_ternarylogic_func253(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vmvnq_u32(vbicq_u32(c.vect_u32, vorrq_u32(a.vect_u32, b.vect_u32)));
    return res;
}

/* a | b | c */
FORCE_INLINE __m128i _mm_ternarylogic_func254(__m128i a, __m128i b, __m128i c)
{
    __m128i res;
    res.vect_u32 = vorrq_u32(a.vect_u32, vorrq_u32(b.vect_u32, c.vect_u32));
    return res;
}

/* all true */
FORCE_INLINE __m128i _mm_ternarylogic_func255(__m128i a, __m128i b, __m128i c)
{
    (void)a;
    (void)b;
    (void)c;
    __m128i res;
    res.vect_u32 = vdupq_n_u32(-1);
    return res;
}

typedef __m128i (*TYPE_FUNC_MM_TERNARY_LOGIC)(__m128i a, __m128i b, __m128i c);
typedef struct {
    int opDef;
    TYPE_FUNC_MM_TERNARY_LOGIC logicFun;
} FuncListMMTernarylogic;
extern const FuncListMMTernarylogic g_fun_list_mm_ternarylogic[256];

static const unsigned int RSQR_T14_COEFF[128] = {
    1001, 520261, 707, 367881, 955, 512437, 675, 362349,
    915,  504953, 647, 357056, 877, 497790, 619, 351992,
    841,  490922, 595, 347136, 807, 484331, 571, 342475,
    775,  478001, 549, 337997, 747, 471909, 527, 333693,
    719,  466046, 509, 329545, 693, 460397, 491, 325551,
    669,  454947, 473, 321697, 647, 449688, 457, 317977,
    625,  444606, 441, 314385, 603, 439694, 427, 310910,
    585,  434939, 413, 307549, 567, 430335, 401, 304295,
    549,  425875, 389, 301139, 533, 421551, 377, 298079,
    517,  417355, 365, 295115, 501, 413284, 355, 292237,
    487,  409329, 345, 289439, 473, 405487, 335, 286722,
    461,  401748, 325, 284080, 449, 398111, 317, 281508,
    437,  394571, 309, 279006, 425, 391127, 301, 276569,
    415,  387770, 293, 274195, 403, 384498, 285, 271882,
    393,  381307, 279, 269625, 385, 378194, 271, 267425,
    375,  375155, 265, 265276, 367, 372190, 259, 263178
};

FORCE_INLINE void Sqrt14SpecialCondition(Type32 *dst, Type32 *arg, AttriSqrt14 *src)
{
    if (__builtin_isnan(src->x)) {
        dst->u = arg->u | IEEE_BINARY32_NAN_MANT;
    } else if (__builtin_isinf(src->x)) {
        dst->u = 0;
    } else {
        dst->u = src->sign | IEEE_BINARY32_POS_INF;
    }
}

FORCE_INLINE void Sqrt14BetweenOneAndFour(Type32 *dst, Type32 *arg, AttriSqrt14 *src)
{
    if (arg->u == FP32_PLUS_ONE_AS_UINT32) {
        dst->u = arg->u;
    } else if ((arg->u & IEEE_BINARY32_POS_INF) == FP32_PLUS_ONE_AS_UINT32) {
        src->i = __builtin_floorf((src->x - 1.0) * FP32_INDEX_COEFFICIENT);
        src->y = 1.0 + 1.0 / RCP14_INDEX_COEFFICIENT + src->i / FP32_INDEX_COEFFICIENT_FLOAT;
        dst->f = src->x;
        dst->u &= FP32_CLEAR_LOW_8_BITS;
        src->x = dst->f;
        src->xmy = src->x - src->y;
        src->c = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + 1];
        src->d = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i];
        src->dc = (double)(src->c);
        src->dd = RCP14_TABOFFSET_COEFFICIENT * (double)(src->d);
        src->dxmy = (double)(src->xmy);
        src->dpr = (src->dd * src->dxmy);
        src->drsqrt14 = src->dc - src->dpr;
        Type64 tmp;
        tmp.f = src->drsqrt14;
        tmp.u &= FP64_CLEAR_LOW_36_BITS;
        tmp.u -= FP64_EXPON_DELTA_19;
        src->drsqrt14 = tmp.f;
        src->rsqrt14 = (float)(src->drsqrt14);
        dst->f = src->rsqrt14;
    } else {
        src->i = __builtin_floorf((src->x - RCP14_OFFSET_COEFFICIENT_FLOAT) * HALF_FP32_INDEX_COEFFICIENT);
        src->y =
            RCP14_OFFSET_COEFFICIENT_FLOAT + 1.0 / FP32_INDEX_COEFFICIENT + src->i / HALF_FP32_INDEX_COEFFICIENT_FLOAT;
        dst->f = src->x;
        dst->u &= FP32_CLEAR_LOW_8_BITS;
        src->x = dst->f;
        src->xmy = src->x - src->y;
        src->c = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + RSQRT_EXPO_MULTIPLES];
        src->d = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + RCP14_OFFSET_COEFFICIENT];
        src->dc = (double)(src->c);
        src->dd = RCP14_CALCULATE_COEFFICIENT * (double)(src->d);
        src->dxmy = (double)(src->xmy);
        src->dpr = (src->dd * src->dxmy);
        src->drsqrt14 = src->dc - src->dpr;
        Type64 tmp;
        tmp.f = src->drsqrt14;
        tmp.u &= FP64_CLEAR_LOW_36_BITS;
        tmp.u -= FP64_EXPON_DELTA_19;
        src->drsqrt14 = tmp.f;
        src->rsqrt14 = (float)(src->drsqrt14);
        dst->f = src->rsqrt14;
    }
}

FORCE_INLINE void Rsqrt14Float(Type32 *dst, Type32 arg)
{
    AttriSqrt14 src;
    src.sign = arg.u & IEEE_BINARY32_SIGN_BIT;
    src.x = arg.f;
    if (((src.sign >> SVE_DATA_CHANNEL_THIRT_FIRST) == 1) && src.x != 0.0) {
        dst->u = IEEE_BINARY32_NAN_EXPO;
    } else if (!__builtin_isnormal(src.x)) {
        if ((arg.u & IEEE_BINARY32_POS_INF) == FP32_PLUS_ZERO_AS_UINT32 &&
            ((arg.u & FP32_LOW_31_BITS) != FP32_PLUS_ZERO_AS_UINT32)) {
            src.expon = FP32_ONE_AND_TWO_EXPONENT;
            src.signif = arg.u & IEEE_BINARY32_SIGNIF_MASK;
            while ((src.signif & IEEE_BINARY32_MIN_NORM) == 0x0) {
                src.signif = src.signif << 1;
                src.expon--;
            }
            if (src.expon & 0x01) {
                src.n = (src.expon - 1) / RCP14_OFFSET_COEFFICIENT;
                arg.u = FP32_PLUS_TWO_AS_UINT32 | (src.signif & IEEE_BINARY32_SIGNIF_MASK);
                Rsqrt14Float(dst, arg);
                dst->u = dst->u - (src.n << IEEE_BINARY32_MANT_BITS);
            } else {
                src.n = src.expon / RCP14_OFFSET_COEFFICIENT;
                arg.u = FP32_PLUS_ONE_AS_UINT32 | (src.signif & IEEE_BINARY32_SIGNIF_MASK);
                Rsqrt14Float(dst, arg);
                dst->u = dst->u - (src.n << IEEE_BINARY32_MANT_BITS);
            }
        } else {
            Sqrt14SpecialCondition(dst, &arg, &src);
        }
    } else if ((arg.u == FP32_PLUS_ONE_AS_UINT32) || ((arg.u & IEEE_BINARY32_POS_INF) == FP32_PLUS_ONE_AS_UINT32) ||
        ((arg.u & IEEE_BINARY32_POS_INF) == FP32_PLUS_TWO_AS_UINT32)) {
        Sqrt14BetweenOneAndFour(dst, &arg, &src);
    } else {
        src.expon = ((arg.u & IEEE_BINARY32_POS_INF) >> IEEE_BINARY32_MANT_BITS) - 0x7f;
        src.signif = (arg.u & IEEE_BINARY32_SIGNIF_MASK) | IEEE_BINARY32_MIN_NORM;
        if (src.expon & 0x01) {
            src.n = (src.expon - 1) / RCP14_OFFSET_COEFFICIENT;
            arg.u = FP32_PLUS_TWO_AS_UINT32 | (src.signif & IEEE_BINARY32_SIGNIF_MASK);
            Rsqrt14Float(dst, arg);
            dst->u = dst->u - (src.n << IEEE_BINARY32_MANT_BITS);
        } else {
            src.n = src.expon / RCP14_OFFSET_COEFFICIENT;
            arg.u = FP32_PLUS_ONE_AS_UINT32 | (src.signif & IEEE_BINARY32_SIGNIF_MASK);
            Rsqrt14Float(dst, arg);
            dst->u = dst->u - (src.n << IEEE_BINARY32_MANT_BITS);
        }
    }
}

FORCE_INLINE void Sqrt14dSpecialCondition(Type64 *dst, Type64 *arg, AttriSqrt14Pd *src)
{
    if (__builtin_isnan(src->x)) {
        dst->u = arg->u | FP64_QNAN_BIT;
    } else if (__builtin_isinf(src->x)) {
        dst->u = 0;
    } else {
        dst->u = src->sign | FP64_EXP_MASK;
    }
}

FORCE_INLINE void Sqrt14dBetweenOneAndFour(Type64 *dst, Type64 *arg, AttriSqrt14Pd *src)
{
    if (arg->u == FP64_PLUS_ONE_AS_UINT64) {
        dst->u = arg->u;
    } else if ((arg->u & FP64_EXP_MASK) == FP64_PLUS_ONE_AS_UINT64) {
        src->i = __builtin_floor((src->x - 1.0) * FP32_INDEX_COEFFICIENT);
        src->y = 1.0 + 1.0 / RCP14_INDEX_COEFFICIENT + src->i / FP32_INDEX_COEFFICIENT_FLOAT;
        dst->f = src->x;
        dst->u &= FP64_CLEAR_LOW_37_BITS;
        src->x = dst->f;
        src->xmy = src->x - src->y;
        src->c = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + 1];
        src->d = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i];
        src->dc = (double)(src->c);
        src->dd = RCP14_TABOFFSET_COEFFICIENT * (double)(src->d);
        src->dpr = (src->dd * src->xmy);
        src->rsqrt14 = src->dc - src->dpr;
        Type64 tmp;
        tmp.f = src->rsqrt14;
        tmp.u &= FP64_CLEAR_LOW_36_BITS;
        tmp.u -= FP64_EXPON_DELTA_19;
        src->rsqrt14 = tmp.f;
        dst->f = src->rsqrt14;
    } else {
        src->i = __builtin_floor((src->x - RCP14_OFFSET_COEFFICIENT_FLOAT) * HALF_FP32_INDEX_COEFFICIENT);
        src->y =
            RCP14_OFFSET_COEFFICIENT_FLOAT + 1.0 / FP32_INDEX_COEFFICIENT + src->i / HALF_FP32_INDEX_COEFFICIENT_FLOAT;
        dst->f = src->x;
        dst->u &= FP64_CLEAR_LOW_37_BITS;
        src->x = dst->f;
        src->xmy = src->x - src->y;
        src->c = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + RSQRT_EXPO_MULTIPLES];
        src->d = RSQR_T14_COEFF[RSQRT_BASETAB_BIAS * src->i + RCP14_OFFSET_COEFFICIENT];
        src->dc = (double)(src->c);
        src->dd = RCP14_CALCULATE_COEFFICIENT * (double)(src->d);
        src->dpr = (src->dd * src->xmy);
        src->rsqrt14 = src->dc - src->dpr;
        Type64 tmp;
        tmp.f = src->rsqrt14;
        tmp.u &= FP64_CLEAR_LOW_36_BITS;
        tmp.u -= FP64_EXPON_DELTA_19;
        src->rsqrt14 = tmp.f;
        dst->f = src->rsqrt14;
    }
}

FORCE_INLINE void Rsqrt14Double(Type64 *dst, Type64 arg)
{
    AttriSqrt14Pd src;
    src.sign = arg.u & FP64_SIGN_BIT;
    src.x = arg.f;
    if (((src.sign >> FP64_SIGN_SHIFT) == 1) && src.x != 0.0) {
        dst->u = FP64_DEFAULT_NAN_AS_UINT64;
    } else if (!__builtin_isnormal(src.x)) {
        if ((arg.u & FP64_EXP_MASK) == FP64_PLUS_ZERO_AS_UINT64 &&
            ((arg.u & FP64_LOW_63_BITS) != FP64_PLUS_ZERO_AS_UINT64)) {
            src.expon = FP64_ONE_AND_TWO_EXPONENT;
            src.signif = arg.u & FP64_SIGNIF_MASK;
            while ((src.signif & FP64_HIDDEN_BIT) == FP64_PLUS_ZERO_AS_UINT64) {
                src.signif = src.signif << 1;
                src.expon--;
            }
            if (src.expon & 0x01) {
                src.n = (src.expon - 1) / RCP14_OFFSET_COEFFICIENT;
                arg.u = FP64_PLUS_TWO_AS_UINT64 | (src.signif & FP64_SIGNIF_MASK);
                Rsqrt14Double(dst, arg);
                dst->u = dst->u - (src.n << RCP14_SHIFT);
            } else {
                src.n = src.expon / RCP14_OFFSET_COEFFICIENT;
                arg.u = FP64_PLUS_ONE_AS_UINT64 | (src.signif & FP64_SIGNIF_MASK);
                Rsqrt14Double(dst, arg);
                dst->u = dst->u - (src.n << RCP14_SHIFT);
            }
        } else {
            Sqrt14dSpecialCondition(dst, &arg, &src);
        }
    } else if ((arg.u == FP64_PLUS_ONE_AS_UINT64) || ((arg.u & FP64_EXP_MASK) == FP64_PLUS_ONE_AS_UINT64) ||
        ((arg.u & FP64_EXP_MASK) == FP64_PLUS_TWO_AS_UINT64)) {
        Sqrt14dBetweenOneAndFour(dst, &arg, &src);
    } else {
        src.expon = ((arg.u & FP64_EXP_MASK) >> RCP14_SHIFT) - 0x3ff;
        src.signif = (arg.u & FP64_SIGNIF_MASK) | FP64_HIDDEN_BIT;
        if (src.expon & 0x01) {
            src.n = (src.expon - 1) / RCP14_OFFSET_COEFFICIENT;
            arg.u = FP64_PLUS_TWO_AS_UINT64 | (src.signif & FP64_SIGNIF_MASK);
            Rsqrt14Double(dst, arg);
            dst->u = dst->u - (src.n << RCP14_SHIFT);
        } else {
            src.n = src.expon / RCP14_OFFSET_COEFFICIENT;
            arg.u = FP64_PLUS_ONE_AS_UINT64 | (src.signif & FP64_SIGNIF_MASK);
            Rsqrt14Double(dst, arg);
            dst->u = dst->u - (src.n << RCP14_SHIFT);
        }
    }
}

FORCE_INLINE float32x4_t vmlsq_f32_gcc10(float32x4_t __a, float32x4_t __b, float32x4_t __c)
{
    return __a - __b * __c;
}

FORCE_INLINE float32x4_t vmlaq_f32_gcc10(float32x4_t __a, float32x4_t __b, float32x4_t __c)
{
    return __a + __b * __c;
}

#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1)) ||\
    (defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1)
FORCE_INLINE spred _sve_check_ph_to_s16(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    float16_t op1 = (float16_t)INT16_MAX;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    spred pg2 = svcmpge_n_f16(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ph_to_u16(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    spred pg2 = svcmplt_n_f16(pg, a, 0.0);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ph_to_s32(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    return pg1;
}

FORCE_INLINE spred _sve_check_ph_to_u32(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    spred pg2 = svcmplt_n_f16(pg, a, 0.0);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ph_to_s64(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    return pg1;
}

FORCE_INLINE spred _sve_check_ph_to_u64(spred pg, sfvec16 a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), val), val);
    spred pg2 = svcmplt_n_f16(pg, a, 0.0);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ps_to_s16(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT16_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ps_to_u16(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT16_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, a, op1);
    spred pg3 = svcmplt_n_f32(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_ps_to_s32(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT32_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ps_to_u32(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT32_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, a, op1);
    spred pg3 = svcmplt_n_f32(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_ps_to_s64(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT64_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_ps_to_u64(spred pg, sfvec32 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT64_MAX;
    spred pg1 = svcmpeq_n_u32(pg, svand_x(pg, svreinterpret_u32(a), val), val);
    spred pg2 = svcmpge_n_f32(pg, a, op1);
    spred pg3 = svcmplt_n_f32(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_pd_to_s16(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT16_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpgt_n_f64(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_pd_to_u16(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT16_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpgt_n_f64(pg, a, op1);
    spred pg3 = svcmplt_n_f64(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_pd_to_s32(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT32_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpgt_n_f64(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_pd_to_u32(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT32_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpgt_n_f64(pg, a, op1);
    spred pg3 = svcmplt_n_f64(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_pd_to_s64(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT64_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpge_n_f64(pg, svabs_x(pg, a), op1);
    spred pg3 = svorr_b_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_pd_to_u64(spred pg, sfvec64 a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT64_MAX;
    spred pg1 = svcmpeq_n_u64(pg, svand_x(pg, svreinterpret_u64(a), val), val);
    spred pg2 = svcmpge_n_f64(pg, a, op1);
    spred pg3 = svcmplt_n_f64(pg, a, 0.0);
    spred pg4 = svorr_b_z(pg, pg1, svorr_b_z(pg, pg2, pg3));
    return pg4;
}

FORCE_INLINE spred _sve_check_qnan_f16(spred pg, sfvec16 a)
{
    uint16_t tmp1;
    tmp1 = 0x7e00;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), tmp1), tmp1);
    return pg1;
}

FORCE_INLINE spred _sve_check_pzero_f16(spred pg, sfvec16 a)
{
    spred pg1 = svcmpeq_n_u16(pg, svreinterpret_u16(a), 0);
    return pg1;
}

FORCE_INLINE spred _sve_check_nzero_f16(spred pg, sfvec16 a)
{
    uint16_t tmp = 0x8000;
    spred pg1 = svcmpeq_n_u16(pg, svreinterpret_u16(a), tmp);
    return pg1;
}

FORCE_INLINE spred _sve_check_pinf_f16(spred pg, sfvec16 a)
{
    uint16_t tmp = 0x7c00;
    spred pg1 = svcmpeq_n_u16(pg, svreinterpret_u16(a), tmp);
    return pg1;
}

FORCE_INLINE spred _sve_check_ninf_f16(spred pg, sfvec16 a)
{
    uint16_t tmp = 0xfc00;
    spred pg1 = svcmpeq_n_u16(pg, svreinterpret_u16(a), tmp);
    return pg1;
}

FORCE_INLINE spred _sve_check_denormal_f16(spred pg, sfvec16 a)
{
    uint16_t tmp1, tmp2;
    tmp1 = 0x7c00;
    tmp2 = 0x03ff;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), tmp1), 0);
    spred pg2 = svcmpne_n_u16(pg, svand_x(pg, svreinterpret_u16(a), tmp2), 0);
    spred pg3 = svand_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE spred _sve_check_negative_f16(spred pg, sfvec16 a)
{
    spred pg1 = svcmplt_n_f16(pg, a, 0.0);
    return pg1;
}

FORCE_INLINE spred _sve_check_snan_f16(spred pg, sfvec16 a)
{
    uint16_t tmp1, tmp2, tmp3;
    tmp1 = 0x7c00;
    tmp2 = 0x01ff;
    tmp3 = 0x7e00;
    spred pg1 = svcmpeq_n_u16(pg, svand_x(pg, svreinterpret_u16(a), tmp3), tmp1);
    spred pg2 = svcmpne_n_u16(pg, svand_x(pg, svreinterpret_u16(a), tmp2), 0);
    spred pg3 = svand_z(pg, pg1, pg2);
    return pg3;
}

FORCE_INLINE uint16x8_t _mm_cmpeq_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg = vceqq_f16(a.vect_f16, b.vect_f16);
    return pg;
}

FORCE_INLINE uint16x8_t _mm_cmplt_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg = vcltq_f16(a.vect_f16, b.vect_f16);
    return pg;
}

FORCE_INLINE uint16x8_t _mm_cmple_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg = vcleq_f16(a.vect_f16, b.vect_f16);
    return pg;
}

FORCE_INLINE uint16x8_t _mm_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = vcgtq_u16(vandq_u16(vreinterpretq_u16_f16(a.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    uint16x8_t pg2 = vcgtq_u16(vandq_u16(vreinterpretq_u16_f16(b.vect_f16), vdupq_n_u16(FP16_LOW_15_BITS)),
        vdupq_n_u16(FP16_POS_INF));
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpneq_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vmvnq_u16(vceqq_f16(a.vect_f16, b.vect_f16));
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpnlt_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vcgeq_f16(a.vect_f16, b.vect_f16);
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpnle_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vcgtq_f16(a.vect_f16, b.vect_f16);
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vmvnq_u16(pg1);
    return pg2;
}

FORCE_INLINE uint16x8_t _mm_cmpeq_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vceqq_f16(a.vect_f16, b.vect_f16);
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpnge_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vcltq_f16(a.vect_f16, b.vect_f16);
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpngt_unordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_unordered(a, b);
    uint16x8_t pg2 = vcleq_f16(a.vect_f16, b.vect_f16);
    pg1 = vorrq_u16(pg1, pg2);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_false_ordered(__m128h a, __m128h b)
{
    (void)a;
    (void)b;
    uint16x8_t pg1 = vdupq_n_u16(0);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpneq_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = _mm_cmpeq_unordered(a, b);
    uint16x8_t pg2 = vmvnq_u16(pg1);
    return pg2;
}

FORCE_INLINE uint16x8_t _mm_cmpge_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = vcgeq_f16(a.vect_f16, b.vect_f16);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_cmpgt_ordered(__m128h a, __m128h b)
{
    uint16x8_t pg1 = vcgtq_f16(a.vect_f16, b.vect_f16);
    return pg1;
}

FORCE_INLINE uint16x8_t _mm_true_unordered(__m128h a, __m128h b)
{
    (void)a;
    (void)b;
    uint16x8_t pg1 = vdupq_n_u16(1);
    return pg1;
}

typedef uint16x8_t (*TYPE_FUNC_MM_COMPARE_TO_INT)(__m128h a, __m128h b);
typedef struct {
    int opIndex;
    TYPE_FUNC_MM_COMPARE_TO_INT cmpFunc;
} FuncListMM128CompareToInt;

extern const FuncListMM128CompareToInt g_FuncListMM128CompareToInt[32];

FORCE_INLINE float16_t deal_mantph_func(PhBitfield src, int denormal, _MM_MANTISSA_NORM_ENUM interv)
{
    int16_t bias = 15;
    uint16_t frac = 0x200;
    if (denormal) {
        int16_t jbit = 0;
        src.field.exp = bias;
        while (jbit == 0) {
            jbit = src.field.fraction & frac;
            src.field.fraction = src.field.fraction << 1;
            src.field.exp = src.field.exp - 1;
        }
    }
    int16_t unbiased_exp = src.field.exp - bias;
    int16_t odd_exp = unbiased_exp & 0x1;
    int16_t signaling_bit = src.field.fraction & frac ? 1 : 0;
    switch (interv) {
        case _MM_MANT_NORM_1_2:
            src.field.exp = bias;
            break;
        case _MM_MANT_NORM_p5_2:
            src.field.exp = odd_exp ? bias - 1 : bias;
            break;
        case _MM_MANT_NORM_p5_1:
            src.field.exp = bias - 1;
            break;
        case _MM_MANT_NORM_p75_1p5:
            src.field.exp = signaling_bit ? bias - 1 : bias;
            break;
    }
    return src.fVal;
}

FORCE_INLINE float16_t getmant_fp16(PhBitfield src, _MM_MANTISSA_SIGN_ENUM sc, _MM_MANTISSA_NORM_ENUM interv)
{
    PhBitfield dst;
    union {
        uint16_t qNaNIndefinite;
        float16_t val;
    } nanv;
    nanv.qNaNIndefinite = 0xfe00;
    uint16_t exp = 0x1f;

    dst.field.sign = _MM_MANT_SIGN_zero == sc ? 0 : src.field.sign;
    dst.field.exp = src.field.exp;
    dst.field.fraction = src.field.fraction;
    double signed_one = _MM_MANT_SIGN_zero == sc ? 1.0 : -1.0;
    int zero = (dst.field.exp == 0) && (dst.field.fraction == 0);
    int denormal = (dst.field.exp == 0) && (dst.field.fraction != 0);
    int infinity = (dst.field.exp == exp) && (dst.field.fraction == 0);
    int nan = (dst.field.exp == exp) && (dst.field.fraction != 0);
    int positive = (src.field.sign == 0);
    int negative = (src.field.sign == 1);
    if (nan) {
        dst.uVal = (src.uVal | IEEE_BINARY16_QNAN);
        return dst.fVal;
    }
    if (positive && (zero || infinity)) {
        return 1.0;
    }
    if (negative) {
        if (zero) {
            return signed_one;
        }
        if (infinity) {
            if (_MM_MANT_SIGN_nan == sc) {
                return nanv.val;
            }
            return signed_one;
        }
        if (_MM_MANT_SIGN_nan == sc) {
            return nanv.val;
        }
    }
    return deal_mantph_func(dst, denormal, interv);
}

FORCE_INLINE _Float16 compare_ph_max(_Float16 a, _Float16 b)
{
    if ((__builtin_isnan(a) || __builtin_isnan(b)) || (a == b)) {
        return b;
    }
    return __builtin_fmax(a, b);
}

FORCE_INLINE _Float16 compare_ph_min(_Float16 a, _Float16 b)
{
    if ((__builtin_isnan(a) || __builtin_isnan(b)) || (a == b)) {
        return b;
    }
    return __builtin_fmin(a, b);
}

FORCE_INLINE sfvec16 _sve_round_ph(spred pg, sfvec16 a, int rounding)
{
    sfvec16 res;
    switch (rounding & 0x7) {
        case (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEAREST_INT):
            res = svrintn_f16_x(pg, a);
            break;
        case (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_NEG_INF):
            res = svrintm_f16_x(pg, a);
            break;
        case (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_POS_INF):
            res = svrintp_f16_x(pg, a);
            break;
        case (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC):
        case (_MM_FROUND_TO_ZERO):
            res = svrintz_f16_x(pg, a);
            break;
        default:
            res = svrinti_f16_x(pg, a);
            break;
    }
    return res;
}

typedef union {
    uint16_t u;
    float16_t f;
} typef16;

FORCE_INLINE float16_t scale_qnan_ph(float16_t a, float16_t b)
{
    typef16 t;
    t.f = b;
    if (t.u == FP16_POS_INF) {
        return b;
    }
    if (t.u == FP16_NEG_INF) {
        return 0.0;
    }
    return a;
}

FORCE_INLINE float16_t scale_snan_ph(float16_t a, float16_t b)
{
    (void)b;
    return a;
}

FORCE_INLINE float16_t scale_inf_ph(float16_t a, float16_t b)
{
    typef16 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == FP16_NEG_INF) {
        t.u = IEEE_BINARY16_QNAN;
        return t.f;
    }
    return a;
}

FORCE_INLINE float16_t scale_zero_ph(float16_t a, float16_t b)
{
    typef16 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == FP16_POS_INF) {
        t.u = IEEE_BINARY16_QNAN;
        return t.f;
    }
    return a;
}

FORCE_INLINE float16_t scale_norm_denorm_ph(float16_t a, float16_t b, float16_t c)
{
    typef16 t1, t2;
    t1.f = a;
    t2.f = b;
    if (__builtin_isnan(b)) {
        t1.u = IEEE_BINARY16_QNAN;
        return t1.f;
    }
    if (t2.u == FP16_POS_INF) {
        t1.u = (FP16_POS_INF | (t1.u & FP16_SIGN_BIT));
        return t1.f;
    }
    if (t2.u == FP16_NEG_INF) {
        t1.u = (t1.u & FP16_SIGN_BIT);
        return t1.f;
    }
    return c;
}

FORCE_INLINE float16_t scalef_adjust_ph(float16_t a, float16_t b, float16_t c)
{
    typef16 t;
    t.f = a;
    if (__builtin_isnan(a)) {
        if ((t.u & FP16_NAN_MANT) != 0) {
            c = scale_qnan_ph(a, b);
        } else {
            c = scale_snan_ph(a, b);
        }
    } else if (__builtin_isinf(a)) {
        c = scale_inf_ph(a, b);
    } else if (!(t.u & FP16_LOW_15_BITS)) {
        c = scale_zero_ph(a, b);
    } else {
        c = scale_norm_denorm_ph(a, b, c);
    }
    return c;
}

#endif

#endif
