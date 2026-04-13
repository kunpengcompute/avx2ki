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
#ifndef AVX2SVE_COMMON_H
#define AVX2SVE_COMMON_H

#include <stdbool.h>
#include <stdlib.h>
#include <fenv.h>
#include <string.h>
#include <complex.h>
#include "typedefs.h"
#include "avx2ki_type.h"
#include "core_precomp.h"
#include "avxcommon.h"

#define MASK_LASTEST_BIT8 0x01
#define MASK_BIT8 0xFF
#define MASK_LASTEST_BIT16 0x0001
#define MASK_BIT16 0xFFFF
#define MASK_LASTEST_BIT32 0x00000001
#define MASK_BIT32 0xFFFFFFFF
#define MASK_LASTEST_BIT64 0x0000000000000001
#define MASK_BIT64 0xFFFFFFFFFFFFFFFF

// 将8-bit大小的二进制数对应的位权用不同方式存入向量，目的是产生相应位置的位权向量，以用于支持在svbool_t转换为__mmask8的过程中的或运算
// 将2^0,2^1,...,2^7按照间隔方式存到每128-bit中
#define CREATE_VECTOR_BINARY_WEIGHT_8_BIT_ALL svdupq_n_u8(1, 0, 2, 0, 4, 0, 8, 0, 16, 0, 32, 0, 64, 0, 128, 0)
// 将2^0,2^1,...,2^7对应存到每128-bit的低64-bit中
#define CREATE_VECTOR_BINARY_WEIGHT_8_BIT_LO svdupq_n_u8(1, 2, 4, 8, 16, 32, 64, 128, 0, 0, 0, 0, 0, 0, 0, 0)
// 将2^0,2^1,...,2^7对应存到每128-bit的高64-bit中
#define CREATE_VECTOR_BINARY_WEIGHT_8_BIT_HI svdupq_n_u8(0, 0, 0, 0, 0, 0, 0, 0, 1, 2, 4, 8, 16, 32, 64, 128)
// 将2^0,2^1,2^2,2^3存到每128-bit中
#define CREATE_VECTOR_BINARY_WEIGHT_32_BIT_ALL svdupq_n_u32(1, 2, 4, 8)

typedef __mmask8 (*TYPE_FUNC_M128_EPX64)(__m128i a, __m128i b);
typedef __mmask8 (*TYPE_FUNC_M128_EPX32)(__m128i a, __m128i b);
typedef __mmask8 (*TYPE_FUNC_M128_EPX16)(__m128i a, __m128i b);
typedef __mmask16 (*TYPE_FUNC_M128_EPX8)(__m128i a, __m128i b);

typedef __mmask8 (*TYPE_FUNC_M256_EPX64)(__m256i a, __m256i b);
typedef __mmask8 (*TYPE_FUNC_M256_EPX32)(__m256i a, __m256i b);
typedef __mmask16 (*TYPE_FUNC_M256_EPX16)(__m256i a, __m256i b);
typedef __mmask32 (*TYPE_FUNC_M256_EPX8)(__m256i a, __m256i b);

typedef __mmask8 (*TYPE_FUNC_M512_EPX64)(__m512i a, __m512i b);
typedef __mmask16 (*TYPE_FUNC_M512_EPX32)(__m512i a, __m512i b);
typedef __mmask32 (*TYPE_FUNC_M512_EPX16)(__m512i a, __m512i b);
typedef __mmask64 (*TYPE_FUNC_M512_EPX8)(__m512i a, __m512i b);

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M128_EPX8 cmpFun;
} FuncListM128Epx8;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M128_EPX16 cmpFun;
} FuncListM128Epx16;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M128_EPX32 cmpFun;
} FuncListM128Epx32;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M128_EPX64 cmpFun;
} FuncListM128Epx64;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M256_EPX8 cmpFun;
} FuncListM256Epx8;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M256_EPX16 cmpFun;
} FuncListM256Epx16;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M256_EPX32 cmpFun;
} FuncListM256Epx32;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M256_EPX64 cmpFun;
} FuncListM256Epx64;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M512_EPX8 cmpFun;
} FuncListM512Epx8;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M512_EPX16 cmpFun;
} FuncListM512Epx16;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M512_EPX32 cmpFun;
} FuncListM512Epx32;

typedef struct {
    _MM_CMPINT_ENUM cmpintEnum;
    TYPE_FUNC_M512_EPX64 cmpFun;
} FuncListM512Epx64;

FORCE_INLINE __m128i mm_mask_cvt_predicate_8(__mmask16 k)
{
    __m128i mask;
    uint8x16_t vectDup = vcombine_u8(vdup_n_u8(k), vdup_n_u8(k >> 0x8));
    uint8x16_t maskAnd = vld1q_u8(g_mask_epi8);
    mask.vect_u8 = vtstq_u8(maskAnd, vectDup);
    return mask;
}

FORCE_INLINE __m128i mm_mask_cvt_predicate_16(__mmask8 k)
{
    __m128i mask;
    uint16x8_t vectDup = vdupq_n_u16(k);
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16 = vtstq_u16(maskAnd, vectDup);
    return mask;
}

FORCE_INLINE __m128i mm_mask_cvt_predicate_32(__mmask8 k)
{
    __m128i mask;
    uint32x4_t vectDup = vdupq_n_u32(k);
    uint32x4_t maskAnd = vld1q_u32(g_mask_epi32);
    mask.vect_u32 = vtstq_u32(maskAnd, vectDup);
    return mask;
}

FORCE_INLINE __m128i mm_mask_cvt_predicate_64(__mmask8 k)
{
    __m128i mask;
    uint64x2_t vectDup = vdupq_n_u64(k);
    uint64x2_t maskAnd = vld1q_u64(g_mask_epi64);
    mask.vect_u64 = vtstq_u64(maskAnd, vectDup);
    return mask;
}

FORCE_INLINE __m256i mm256_mask_cvt_predicate_8(__mmask32 k)
{
    __m256i mask;

    uint8x16_t maskAnd = vld1q_u8(g_mask_epi8);
    mask.vect_u8[0] = vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)k), vdup_n_u8((__mmask8)(k >> 0x8))));
    mask.vect_u8[1] =
        vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)(k >> 0x10)), vdup_n_u8((__mmask8)(k >> 0x18))));
    return mask;
}

FORCE_INLINE __m256i mm256_mask_cvt_predicate_16(__mmask16 k)
{
    __m256i mask;

    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));
    return mask;
}

FORCE_INLINE __m256i mm256_mask_cvt_predicate_32(__mmask8 k)
{
    __m256i mask;

    uint32x4_t maskAnd = vld1q_u32(g_mask_epi32);
    mask.vect_u32[0] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)k));
    mask.vect_u32[1] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)(k >> 0x4)));
    return mask;
}

FORCE_INLINE __m256i mm256_mask_cvt_predicate_64(__mmask8 k)
{
    __m256i mask;

    uint64x2_t maskAnd = vld1q_u64(g_mask_epi64);
    mask.vect_u64[0] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)k));
    mask.vect_u64[1] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x2)));
    return mask;
}

FORCE_INLINE __m512i mm512_mask_cvt_predicate_8(__mmask64 k)
{
    __m512i mask;
    uint8x16_t maskAnd = vld1q_u8(g_mask_epi8);
    mask.vect_u8[0] = vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)k), vdup_n_u8((__mmask8)(k >> 0x8))));
    mask.vect_u8[1] =
        vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)(k >> 0x10)), vdup_n_u8((__mmask8)(k >> 0x18))));
    mask.vect_u8[0x2] =
        vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)(k >> 0x20)), vdup_n_u8((__mmask8)(k >> 0x28))));
    mask.vect_u8[0x3] =
        vtstq_u8(maskAnd, vcombine_u8(vdup_n_u8((__mmask8)(k >> 0x30)), vdup_n_u8((__mmask8)(k >> 0x38))));
    return mask;
}

FORCE_INLINE __m512i mm512_mask_cvt_predicate_16(__mmask32 k)
{
    __m512i mask;
    uint16x8_t maskAnd = vld1q_u16(g_mask_epi16);
    mask.vect_u16[0] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)k));
    mask.vect_u16[1] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x8)));
    mask.vect_u16[0x2] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x10)));
    mask.vect_u16[0x3] = vtstq_u16(maskAnd, vdupq_n_u16((__mmask8)(k >> 0x18)));
    return mask;
}

FORCE_INLINE __m512i mm512_mask_cvt_predicate_32(__mmask16 k)
{
    __m512i mask;
    uint32x4_t maskAnd = vld1q_u32(g_mask_epi32);
    mask.vect_u32[0] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)k));
    mask.vect_u32[1] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)(k >> 0x4)));
    mask.vect_u32[0x2] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)(k >> 0x8)));
    mask.vect_u32[0x3] = vtstq_u32(maskAnd, vdupq_n_u32((__mmask8)(k >> 0xC)));
    return mask;
}

FORCE_INLINE __m512i mm512_mask_cvt_predicate_64(__mmask8 k)
{
    __m512i mask;
    uint64x2_t maskAnd = vld1q_u64(g_mask_epi64);
    mask.vect_u64[0] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)k));
    mask.vect_u64[1] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x2)));
    mask.vect_u64[0x2] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x4)));
    mask.vect_u64[0x3] = vtstq_u64(maskAnd, vdupq_n_u64((__mmask8)(k >> 0x6)));
    return mask;
}

// svbool_t 转化为 __mmask8、__mmask16、__mmask32
// 元素大小为8-bit
FORCE_INLINE __mmask16 mm_predicate_cvt_mask_8(svbool_t pred)
{
    __mmask16 k = 0x0000;
    // 将8-bit数据的二进制位权对应存储到两个向量中（svdupq是对寄存器的每128-bit进行同样操作）
    // 将2^0,2^1,...,2^7对应存到svpow_lo每128-bit的低64-bit中
    svuint8_t svpow_lo = CREATE_VECTOR_BINARY_WEIGHT_8_BIT_LO;
    // 将2^0,2^1,...,2^7对应存到svpow_hi每128-bit的高64-bit中
    svuint8_t svpow_hi = CREATE_VECTOR_BINARY_WEIGHT_8_BIT_HI;
    // 分别对两个向量各个通道元素值进行或运算
    k |= svorv_u8(pred, svpow_lo);
    k |= svorv_u8(pred, svpow_hi) << 0x8;
    return k;
}

FORCE_INLINE __mmask32 mm256_predicate_cvt_mask_8(svbool_t pred, uint64_t i, svuint32_t zarr)
{
    return svorv_u32(pred, zarr) << i;
}

FORCE_INLINE __mmask64 mm512_predicate_cvt_mask_8(svbool_t pred, uint64_t i, svuint64_t zarr)
{
    return svorv_u64(pred, zarr) << i;
}

// 元素大小为16-bit
FORCE_INLINE __mmask8 mm_predicate_cvt_mask_16(svbool_t pred)
{
    // CREATE_VECTOR_BINARY_WEIGHT_8_BIT_ALL: 将2^0,2^1,...,2^7按照间隔方式存到每128-bit中
    // svdupq_n_u8(1, 0, 2, 0, 4, 0, 8, 0, 16, 0, 32, 0, 64, 0, 128, 0)
    svuint8_t svpow = CREATE_VECTOR_BINARY_WEIGHT_8_BIT_ALL;
    return svorv_u8(pred, svpow);
}

FORCE_INLINE __mmask16 mm256_predicate_cvt_mask_16(svbool_t pred, uint64_t i)
{
    __mmask16 k;
    // 将16-bit数据对应的二进制位权值存储到一个svuint16_t向量中,由pred控制对该向量进行或运算,以将谓词pred转换为__mmask16
    // 产生从i开始,每个通道元素递增为1的向量
    svuint16_t svindex = svindex_u16(i, 1);
    // 在pred控制下对svpow进行或运算
    svuint16_t svpow = svlsl_u16_z(pred, svdup_n_u16(1), svindex);
    k = svorv_u16(pred, svpow);
    return k;
}

FORCE_INLINE __mmask32 mm512_predicate_cvt_mask_16(svbool_t pred, uint64_t i, uint64_t svcnth_half)
{
    // svcnth_half = svcnth() / 2
    // 将32-bit数据对应的二进制位权值存储到两个svuint32_t向量中,将pred对应按高低位分成两个谓词,分别对应控制两个向量进行或运算,以将谓词pred转换为__mmask32
    __mmask32 k;
    svuint32_t svindexlo = svindex_u32(i, 1);
    svuint32_t svindexhi = svindex_u32(i + svcnth_half, 1);
    svbool_t predlo = svunpklo_b(pred);
    svbool_t predhi = svunpkhi_b(pred);
    svuint32_t svpowlo = svlsl_u32_z(predlo, svdup_n_u32(1), svindexlo);
    svuint32_t svpowhi = svlsl_u32_z(predhi, svdup_n_u32(1), svindexhi);
    k = (svorv(predlo, svpowlo) | svorv(predhi, svpowhi));
    return k;
}
// 元素大小为32-bit
FORCE_INLINE __mmask8 mm_predicate_cvt_mask_32(svbool_t pred)
{
    // CREATE_VECTOR_BINARY_WEIGHT_32_BIT_ALL：将2^0,2^1,2^2,2^3存到每128-bit中
    // svdupq_n_u32(1, 2, 4, 8)
    svuint32_t svpow = CREATE_VECTOR_BINARY_WEIGHT_32_BIT_ALL;
    return svorv_u32(pred, svpow);
}

FORCE_INLINE __mmask8 mm256_predicate_cvt_mask_32(svbool_t pred, uint64_t i)
{
    __mmask8 k;
    svuint32_t svindex = svindex_u32(i, 1);
    svuint32_t svpow = svlsl_u32_z(pred, svdup_n_u32(1), svindex);
    k = svorv(pred, svpow);
    return k;
}

FORCE_INLINE __mmask16 mm512_predicate_cvt_mask_32(svbool_t pred, uint64_t i)
{
    __mmask16 k;
    svuint32_t svindex = svindex_u32(i, 1);
    svuint32_t svpow = svlsl_u32_z(pred, svdup_n_u32(1), svindex);
    k = svorv(pred, svpow);
    return k;
}
// 元素大小为64-bit
FORCE_INLINE __mmask8 mm_predicate_cvt_mask_64(svbool_t pred)
{
    __mmask8 k;
    svuint64_t svindex = svindex_u64(0, 1);
    svuint64_t svpow = svlsl_z(pred, svdup_u64(1), svindex);
    k = svorv(pred, svpow);
    return k;
}

FORCE_INLINE __mmask8 mm256_predicate_cvt_mask_64(svbool_t pred, uint64_t i)
{
    __mmask8 k;
    svuint64_t svindex = svindex_u64(i, 1);
    svuint64_t svpow = svlsl_z(pred, svdup_u64(1), svindex);
    k = svorv(pred, svpow);
    return k;
}

FORCE_INLINE __mmask8 mm512_predicate_cvt_mask_64(svbool_t pred, uint64_t i)
{
    __mmask8 k;
    svuint64_t svindex = svindex_u64(i, 1);
    svuint64_t svpow = svlsl_z(pred, svdup_u64(1), svindex);
    k = svorv(pred, svpow);
    return k;
}

/**
 * 将FPCR寄存器[23:22]位置0，恢复默认舍入模式
 */
FORCE_INLINE void __reset_rounding_mode(int64_t lastFpcr)
{
    __asm volatile("MSR FPCR,  %[lastFpcr]" ::[lastFpcr] "r"(lastFpcr));
}

/**
 * 根据参数rounding值设置FPCR寄存器[23,22]位,控制浮点数舍入模式
 * RMode	Meaning
 * 0b00	Round to Nearest (RN) mode.
 * 0b01	Round towards Plus Infinity (RP) mode.
 * 0b10	Round towards Minus Infinity (RM) mode.
 * 0b11	Round towards Zero (RZ) mode.
 */
FORCE_INLINE int64_t __set_rounding_mode(int rounding)
{
    int64_t lastFpcr = 0;
    __asm volatile("MRS %[lastFpcr], FPCR" : [ lastFpcr ] "=r"(lastFpcr));

    if (rounding == _MM_FROUND_CUR_DIRECTION) {
        return lastFpcr;
    } else {
        int64_t mode = ((((rounding >> 1) | (rounding << 1)) & 0x03) << 22) | (lastFpcr & 0xFFFFFFFFFF3FFFFFULL);
        __asm volatile("MSR FPCR, %[mode]" ::[mode] "r"(mode));
    }
    return lastFpcr;
}

/* Equal (ordered, non-signaling) */
FORCE_INLINE svbool_t cmp_eq_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpeq_f64(svmask, sva, svb);
}

/* Less-than (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_lt_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmplt_f64(svmask, sva, svb);
}

/* Less-than-or-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_le_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmple_f64(svmask, sva, svb);
}

/* Unordered (non-signaling)  */
FORCE_INLINE svbool_t cmp_unord_q_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpuo_f64(svmask, sva, svb);
}

/* Not-equal (unordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_neq_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpne_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* Not-less-than (unordered, signaling) */
FORCE_INLINE svbool_t cmp_nlt_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpge_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* Not-less-than-or-equal (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_nle_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpgt_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* Ordered (nonsignaling) */
FORCE_INLINE svbool_t cmp_ord_q_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svnot_b_z(svmask, svcmpuo_f64(svmask, sva, svb));
}

/* Equal (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_eq_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpeq_f64(svmask, sva, svb));
}

/* Not-greater-than-or-equal (unordered, signaling) */
FORCE_INLINE svbool_t cmp_nge_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmplt_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* Not-greater-than (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_ngt_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmple_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* False (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_false_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    (void)svmask;
    (void)sva;
    (void)svb;
    return svpfalse();
}

/* Not-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_neq_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpeq_f64(svmask, sva, svb));
}

/* Greater-than-or-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_ge_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpge_f64(svmask, sva, svb);
}

/* Greater-than (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_gt_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpgt_f64(svmask, sva, svb);
}

/* True (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_true_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    (void)sva;
    (void)svb;
    return svand_b_z(svptrue_b64(), svptrue_b64(), svmask);
}

/* Equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_eq_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpeq_f64(svmask, sva, svb);
}

/* Less-than (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_lt_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmplt_f64(svmask, sva, svb);
}

/* Less-than-or-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_le_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmple_f64(svmask, sva, svb);
}

/* Unordered (signaling)  */
FORCE_INLINE svbool_t cmp_unord_s_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svcmpuo_f64(svmask, sva, svb);
}

/* Not-equal (unordered, signaling) */
FORCE_INLINE svbool_t cmp_neq_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpne_f64(svmask, sva, svb));
}

/* Not-less-than (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_nlt_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpge_f64(svmask, sva, svb));
}

/* Not-less-than-or-equal (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_nle_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpgt_f64(svmask, sva, svb));
}

/* Ordered (signaling)  */
FORCE_INLINE svbool_t cmp_ord_s_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svnot_b_z(svmask, svcmpuo_f64(svmask, sva, svb));
}

/* Equal (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_eq_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmpeq_f64(svmask, sva, svb));
}

/* Not-greater-than-or-equal (unordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_nge_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmplt_f64(svmask, sva, svb));
}

/* Not-greater-than (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_ngt_uq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmple_f64(svmask, sva, svb));
}

/* False (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_false_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    (void)svmask;
    (void)sva;
    (void)svb;
    return svpfalse();
}

/* Not-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_neq_os_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svbic_b_z(svmask, svcmpne_f64(svmask, sva, svb), svcmpuo_f64(svmask, sva, svb));
}

/* Greater-than-or-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_ge_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmplt_f64(svmask, sva, svb));
}

/* Greater-than (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_gt_oq_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f64(svmask, sva, svb), svcmple_f64(svmask, sva, svb));
}

/* True (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_true_us_sve(svbool_t svmask, svfloat64_t sva, svfloat64_t svb)
{
    (void)sva;
    (void)svb;
    return svand_b_z(svptrue_b64(), svptrue_b64(), svmask);
}

typedef svbool_t (*TYPEDEF_FUN)(svbool_t, svfloat64_t, svfloat64_t);
typedef struct {
    int opDef;
    TYPEDEF_FUN cmpFun;
} FuncListCmpPd;
extern const FuncListCmpPd g_FunListCmpPdSve[32];

/* Equal (ordered, non-signaling) */
FORCE_INLINE svbool_t cmp_eq_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpeq_f32(svmask, sva, svb);
}

/* Less-than (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_lt_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmplt_f32(svmask, sva, svb);
}

/* Less-than-or-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_le_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmple_f32(svmask, sva, svb);
}

/* Unordered (non-signaling)  */
FORCE_INLINE svbool_t cmp_unord_q_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpuo_f32(svmask, sva, svb);
}

/* Not-equal (unordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_neq_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpne_f32(svmask, sva, svb));
}

/* Not-less-than (unordered, signaling) */
FORCE_INLINE svbool_t cmp_nlt_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpge_f32(svmask, sva, svb));
}

/* Not-less-than-or-equal (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_nle_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpgt_f32(svmask, sva, svb));
}

/* Ordered (nonsignaling) */
FORCE_INLINE svbool_t cmp_ord_q_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svnot_b_z(svmask, svcmpuo_f32(svmask, sva, svb));
}

/* Equal (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_eq_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpeq_f32(svmask, sva, svb));
}

/* Not-greater-than-or-equal (unordered, signaling) */
FORCE_INLINE svbool_t cmp_nge_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmplt_f32(svmask, sva, svb));
}

/* Not-greater-than (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_ngt_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmple_f32(svmask, sva, svb));
}

/* False (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_false_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    (void)svmask;
    (void)sva;
    (void)svb;
    return svpfalse();
}

/* Not-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_neq_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpeq_f32(svmask, sva, svb));
}

/* Greater-than-or-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_ge_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpge_f32(svmask, sva, svb);
}

/* Greater-than (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_gt_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpgt_f32(svmask, sva, svb);
}

/* True (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_true_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    (void)sva;
    (void)svb;
    return svand_b_z(svptrue_b32(), svptrue_b32(), svmask);
}

/* Equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_eq_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpeq_f32(svmask, sva, svb);
}

/* Less-than (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_lt_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmplt_f32(svmask, sva, svb);
}

/* Less-than-or-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_le_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmple_f32(svmask, sva, svb);
}

/* Unordered (signaling)  */
FORCE_INLINE svbool_t cmp_unord_s_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svcmpuo_f32(svmask, sva, svb);
}

/* Not-equal (unordered, signaling) */
FORCE_INLINE svbool_t cmp_neq_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpne_f32(svmask, sva, svb));
}

/* Not-less-than (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_nlt_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpge_f32(svmask, sva, svb));
}

/* Not-less-than-or-equal (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_nle_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpgt_f32(svmask, sva, svb));
}

/* Ordered (signaling)  */
FORCE_INLINE svbool_t cmp_ord_s_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svnot_b_z(svmask, svcmpuo_f32(svmask, sva, svb));
}

/* Equal (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_eq_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmpeq_f32(svmask, sva, svb));
}

/* Not-greater-than-or-equal (unordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_nge_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmplt_f32(svmask, sva, svb));
}

/* Not-greater-than (unordered, non-signaling) */
FORCE_INLINE svbool_t cmp_ngt_uq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svorr_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmple_f32(svmask, sva, svb));
}

/* False (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_false_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    (void)svmask;
    (void)sva;
    (void)svb;
    return svpfalse();
}

/* Not-equal (ordered, signaling)  */
FORCE_INLINE svbool_t cmp_neq_os_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svbic_b_z(svmask, svcmpne_f32(svmask, sva, svb), svcmpuo_f32(svmask, sva, svb));
}

/* Greater-than-or-equal (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_ge_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmplt_f32(svmask, sva, svb));
}

/* Greater-than (ordered, non-signaling)  */
FORCE_INLINE svbool_t cmp_gt_oq_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    return svnor_b_z(svmask, svcmpuo_f32(svmask, sva, svb), svcmple_f32(svmask, sva, svb));
}

/* True (unordered, signaling)  */
FORCE_INLINE svbool_t cmp_true_us_ps_sve(svbool_t svmask, svfloat32_t sva, svfloat32_t svb)
{
    (void)sva;
    (void)svb;
    return svand_b_z(svptrue_b32(), svptrue_b32(), svmask);
}

typedef svbool_t (*TYPEDEF_FUN_PS)(svbool_t, svfloat32_t, svfloat32_t);
typedef struct {
    int opDef;
    TYPEDEF_FUN_PS cmpFun;
} FuncListCmpPs;
extern const FuncListCmpPs g_FunListCmpPsSve[32];

extern const FuncListM128Epx16 g_FunListM128Epi16[8];
extern const FuncListM128Epx32 g_FunListM128Epi32[8];
extern const FuncListM128Epx64 g_FunListM128Epi64[8];
extern const FuncListM128Epx8 g_FunListM128Epi8[8];
extern const FuncListM128Epx16 g_FunListM128Epu16[8];
extern const FuncListM128Epx32 g_FunListM128Epu32[8];
extern const FuncListM128Epx64 g_FunListM128Epu64[8];
extern const FuncListM128Epx8 g_FunListM128Epu8[8];
extern const FuncListM256Epx16 g_FunListM256Epi16[8];
extern const FuncListM256Epx32 g_FunListM256Epi32[8];
extern const FuncListM256Epx64 g_FunListM256Epi64[8];
extern const FuncListM256Epx8 g_FunListM256Epi8[8];
extern const FuncListM256Epx16 g_FunListM256Epu16[8];
extern const FuncListM256Epx32 g_FunListM256Epu32[8];
extern const FuncListM256Epx64 g_FunListM256Epu64[8];
extern const FuncListM256Epx8 g_FunListM256Epu8[8];
extern const FuncListM512Epx16 g_FunListM512Epi16[8];
extern const FuncListM512Epx32 g_FunListM512Epi32[8];
extern const FuncListM512Epx64 g_FunListM512Epi64[8];
extern const FuncListM512Epx8 g_FunListM512Epi8[8];
extern const FuncListM512Epx16 g_FunListM512Epu16[8];
extern const FuncListM512Epx32 g_FunListM512Epu32[8];
extern const FuncListM512Epx64 g_FunListM512Epu64[8];
extern const FuncListM512Epx8 g_FunListM512Epu8[8];

/* 转换函数中由32bit数据向64bit数据，将自定义索引存到向量中 */
FORCE_INLINE svuint32_t mm512_cvt_32_64_tbl_index_sve()
{
    uint32_t indices[] = {0, 128, 1, 128, 2, 128, 3, 128, 4, 128, 5, 128, 6, 128, 7, 128};
    svuint32_t svidx = svld1(svptrue_b32(), indices);
    return svidx;
}

/*
 * 根据rounding将向量寄存器sva激活通道的32-bit浮点数转换为
 * 取整后的32-bit浮点数并返还。由于sve函数中从浮点数到整型
 * 数只有向0取整一种函数，故需要先根据当前模式经过float to
 * float的取整，再进行直接转换
 */
FORCE_INLINE svfloat32_t f32_rounding_to_f32_sve(svbool_t pred, svfloat32_t sva, int rounding)
{
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC:
            return svrintn_x(pred, sva);
        case _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC:
            return svrintm_x(pred, sva);
        case _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC:
            return svrintp_x(pred, sva);
        case _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC:
            return svrintz_x(pred, sva);
        case _MM_FROUND_CUR_DIRECTION:
            return svrintx_x(pred, sva);
        default:
            return sva;
    }
}
/*
 * 根据rounding将向量寄存器sva激活通道的64-bit浮点数转换为
 * 取整后的64-bit浮点数并返还。由于sve函数中从浮点数到整型
 * 数只有向0取整一种函数，故需要先根据当前模式经过float to
 * float的取整，再进行直接转换
 */
FORCE_INLINE svfloat64_t f64_rounding_to_f64_sve(svbool_t pred, svfloat64_t sva, int rounding)
{
    switch (rounding) {
        case _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC:
            return svrintn_x(pred, sva);
        case _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC:
            return svrintm_x(pred, sva);
        case _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC:
            return svrintp_x(pred, sva);
        case _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC:
            return svrintz_x(pred, sva);
        case _MM_FROUND_CUR_DIRECTION:
            return svrintx_x(pred, sva);
        default:
            return sva;
    }
}
/* float32_t转化为int32_t类型的浮点异常检测，返回异常通道为活跃状态的谓词 */
FORCE_INLINE svbool_t f32_i32_abnormal_prediction_generator_sve(svbool_t pred, svfloat32_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_INT32_FLOAT_VALUE);
    /* downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_INT32_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}
/* float64_t转化为int32_t类型的浮点异常检测，返回异常通道为活跃状态的谓词 */
FORCE_INLINE svbool_t f64_i32_abnormal_prediction_generator_sve(svbool_t pred, svfloat64_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_INT32_FLOAT_VALUE);
    /*  downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_INT32_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}
/* float32_t转化为int64_t类型的浮点异常检测，返回异常通道为活跃状态的谓词 */
FORCE_INLINE svbool_t f32_i64_abnormal_prediction_generator_sve(svbool_t pred, svfloat32_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_INT64_FLOAT_VALUE);
    /*  downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_INT64_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}
/* float64_t转化为int64_t类型的浮点异常检测，返回异常通道为活跃状态的谓词 */
FORCE_INLINE svbool_t f64_i64_abnormal_prediction_generator_sve(svbool_t pred, svfloat64_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_INT64_FLOAT_VALUE);
    /*  downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_INT64_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}

FORCE_INLINE svbool_t f32_u32_abnormal_prediction_generator_sve(svbool_t pred, svfloat32_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_UINT32_FLOAT_VALUE);
    /* downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_UINT32_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}

FORCE_INLINE svbool_t f64_u32_abnormal_prediction_generator_sve(svbool_t pred, svfloat64_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_UINT32_FLOAT_VALUE);
    /* downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_UINT32_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}

FORCE_INLINE svbool_t f32_u64_abnormal_prediction_generator_sve(svbool_t pred, svfloat32_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_UINT64_FLOAT_VALUE);
    /* downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_UINT64_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}

FORCE_INLINE svbool_t f64_u64_abnormal_prediction_generator_sve(svbool_t pred, svfloat64_t sva)
{
    svbool_t p_abnormal;
    /* nan */
    svbool_t p_nan = svcmpuo(pred, sva, sva);
    /* overflow */
    svbool_t p_overflow = svcmpgt(pred, sva, MAX_UINT64_FLOAT_VALUE);
    /* downflow */
    svbool_t p_downflow = svcmplt(pred, sva, MIN_UINT64_FLOAT_VALUE);

    p_abnormal = svorr_b_z(pred, p_nan, p_overflow);
    p_abnormal = svorr_b_z(pred, p_abnormal, p_downflow);

    return p_abnormal;
}

FORCE_INLINE spred _mm256_mask8_to_pred_b32(__mmask8 k)
{
    int32_t mask[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    svec32 vecMask = svld1_s32(svptrue_pat_b32(SV_VL8), mask);
    vecMask = svand_n_s32_z(svptrue_pat_b32(SV_VL8), vecMask, (int32_t)k);
    return svcmpne_n_s32(svptrue_pat_b32(SV_VL8), vecMask, 0);
}

FORCE_INLINE spred _mm256_mask8_to_pred_b64(__mmask8 k)
{
    int64_t mask[4] = {0x01, 0x02, 0x04, 0x08};
    svec64 vecMask = svand_n_s64_z(svptrue_pat_b64(SV_VL4),
        svld1_s64(svptrue_pat_b64(SV_VL4), mask), (int64_t)k);
    return svcmpne_n_s64(svptrue_pat_b64(SV_VL4), vecMask, 0);
}

FORCE_INLINE spred _mm256_mask16_to_pred_b16(__mmask16 k)
{
    uint16_t mask[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
                         0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    suvec16 vecMask = svld1_u16(svptrue_pat_b16(SV_VL16), mask);
    vecMask = svand_n_u16_z(svptrue_pat_b16(SV_VL16), vecMask, k);
    return svcmpne_n_u16(svptrue_pat_b16(SV_VL16), vecMask, 0);
}

FORCE_INLINE __mmask16 _mm256_pred_b16_to_mask16(spred pg)
{
    uint16_t mask[16] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80,
                         0x100, 0x200, 0x400, 0x800, 0x1000, 0x2000, 0x4000, 0x8000};
    return (__mmask16)svaddv(pg, svld1_u16(svptrue_pat_b16(SV_VL16), mask));
}

FORCE_INLINE __mmask8 _mm256_pred_b32_to_mask8(spred pg)
{
    uint32_t mask[8] = {0x01, 0x02, 0x04, 0x08, 0x10, 0x20, 0x40, 0x80};
    return (__mmask8)svaddv(pg, svld1_u32(svptrue_pat_b32(SV_VL8), mask));
}

FORCE_INLINE __mmask8 _mm256_pred_b64_to_mask8(spred pg)
{
    uint64_t mask[4] = {0x01, 0x02, 0x04, 0x08};
    return (__mmask8)svaddv(pg, svld1_u64(svptrue_pat_b64(SV_VL4), mask));
}

FORCE_INLINE spred _mm256_check_ph_to_s16(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    float16_t op1 = (float16_t)INT16_MAX;
    spred pg1 = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    spred pg2 = svcmpge_n_f16(svptrue_b16(), svabs_x(svptrue_b16(), a.svect_f16), op1);
    spred pg = svorr_b_z(svptrue_b16(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ph_to_u16(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    spred pg2 = svcmplt_n_f16(svptrue_b16(), a.svect_f16, 0.0);
    spred pg = svorr_b_z(svptrue_b16(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ph_to_s32(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    return pg;
}

FORCE_INLINE spred _mm256_check_ph_to_u32(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    spred pg2 = svcmplt_n_f16(svptrue_b16(), a.svect_f16, 0.0);
    spred pg = svorr_b_z(svptrue_b16(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ph_to_s64(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    return pg;
}

FORCE_INLINE spred _mm256_check_ph_to_u64(__m256h a)
{
    uint16_t val = IEEE_BINARY16_POS_INF;
    spred pg1 = svcmpeq_n_u16(svptrue_b16(), svand_x(svptrue_b16(), svreinterpret_u16(a.svect_f16), val), val);
    spred pg2 = svcmplt_n_f16(svptrue_b16(), a.svect_f16, 0.0);
    spred pg = svorr_b_z(svptrue_b16(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_s16(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT16_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), svabs_x(svptrue_b32(), a.svect_f32), op1);
    spred pg = svorr_b_z(svptrue_b32(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_u16(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT16_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), a.svect_f32, op1);
    spred pg3 = svcmplt_n_f32(svptrue_b32(), a.svect_f32, 0.0f);
    spred pg = svorr_b_z(svptrue_b32(), pg1, svorr_b_z(svptrue_b32(), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_s32(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT32_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), svabs_x(svptrue_b32(), a.svect_f32), op1);
    spred pg = svorr_b_z(svptrue_b32(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_u32(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT32_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), a.svect_f32, op1);
    spred pg3 = svcmplt_n_f32(svptrue_b32(), a.svect_f32, 0.0f);
    spred pg = svorr_b_z(svptrue_b32(), pg1, svorr_b_z(svptrue_b32(), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_s64(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)INT64_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), svabs_x(svptrue_b32(), a.svect_f32), op1);
    spred pg = svorr_b_z(svptrue_b32(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_ps_to_u64(__m256 a)
{
    uint32_t val = IEEE_BINARY32_POS_INF;
    float32_t op1 = (float32_t)UINT64_MAX;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), val), val);
    spred pg2 = svcmpge_n_f32(svptrue_b32(), a.svect_f32, op1);
    spred pg3 = svcmplt_n_f32(svptrue_b32(), a.svect_f32, 0.0f);
    spred pg = svorr_b_z(svptrue_b32(), pg1, svorr_b_z(svptrue_b32(), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_s16(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT16_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_b64(), svabs_x(svptrue_b64(), a.svect_f64), op1);
    spred pg = svorr_b_z(svptrue_b64(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_u16(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT16_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_b64(), a.svect_f64, op1);
    spred pg3 = svcmplt_n_f64(svptrue_b64(), a.svect_f64, 0.0d);
    spred pg = svorr_b_z(svptrue_b64(), pg1, svorr_b_z(svptrue_b64(), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_s32(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT32_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_b64(), svabs_x(svptrue_b64(), a.svect_f64), op1);
    spred pg = svorr_b_z(svptrue_b64(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_u32(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT32_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpgt_n_f64(svptrue_b64(), a.svect_f64, op1);
    spred pg3 = svcmplt_n_f64(svptrue_b64(), a.svect_f64, 0.0d);
    spred pg = svorr_b_z(svptrue_b64(), pg1, svorr_b_z(svptrue_b64(), pg2, pg3));
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_s64(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)INT64_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpge_n_f64(svptrue_b64(), svabs_x(svptrue_b64(), a.svect_f64), op1);
    spred pg = svorr_b_z(svptrue_b64(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_pd_to_u64(__m256d a)
{
    uint64_t val = IEEE_BINARY64_POS_INF;
    double op1 = (double)UINT64_MAX;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), val), val);
    spred pg2 = svcmpge_n_f64(svptrue_b64(), a.svect_f64, op1);
    spred pg3 = svcmplt_n_f64(svptrue_b64(), a.svect_f64, 0.0d);
    spred pg = svorr_b_z(svptrue_b64(), pg1, svorr_b_z(svptrue_b64(), pg2, pg3));
    return pg;
}

/* all false */
FORCE_INLINE __m256i _mm256_ternarylogic_func0(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(b);
    UNUSED(c);
    __m256i res;
    res.svect_u32 = svdup_n_u32(0);
    return res;
}

/* ~(a | b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func1(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svorr_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, tmp.svect_u32);
    return res;
}

/* c & (~(a | b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func2(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* ~(a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func3(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* b & (~(a | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func4(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* ~(c | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func5(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_x(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* ~(a | (~(b ^ c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func6(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(a | ((b & c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func7(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(a | (~(b & c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func8(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(a | ((b ^ c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func9(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = sveor_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, tmp.svect_u32));
    return res;
}

/* c & (!a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func10(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    return res;
}

/* c ? (!a) : ~(a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func11(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (!a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func12(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    return res;
}

/* b ? (!a) : ~(a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func13(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a | (~(b | c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func14(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, tmp.svect_u32));
    return res;
}

/* !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func15(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, a.svect_u32);
    return res;
}

/* a & (~(b | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func16(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* ~(c | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func17(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_x(pg, c.svect_u32, b.svect_u32));
    return res;
}

/* ~(b | (~(a ^ c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func18(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(b | (a & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func19(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(c | (~(b ^ a))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func20(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, b.svect_u32, a.svect_u32));
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, c.svect_u32, tmp.svect_u32));
    return res;
}

/* ~(c | (a & b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func21(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp;
    spred pg = svptrue_b32();
    tmp.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, c.svect_u32, tmp.svect_u32));
    return res;
}

/* a ? ~(b | c) : (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func22(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/*  (a + b + c) <= 1 ? 1 : 0; minorABC */
FORCE_INLINE __m256i _mm256_ternarylogic_func23(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2, tmp3;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = sveor_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp3.svect_u32 = svorr_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));

    tmp2.svect_u32 = sveor_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    tmp3.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, tmp1.svect_u32, tmp3.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp2.svect_u32, tmp3.svect_u32);
    return res;
}

/* a ? ~(b | c) : (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func24(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b | c) : ~(b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func25(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b | c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func26(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !a : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func27(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(c | b) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func28(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, c.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !a : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func29(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ^ ((b | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func30(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* ~(a & (b | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func31(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* ~(b | ~(a & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func32(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 =
        svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32))));
    return res;
}

/* ~(b | (a ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func33(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* c & (!b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func34(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    return res;
}

/* c ? !b : ~(b | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func35(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svorr_u32_z(pg, b.svect_u32, a.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a | c) : (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func36(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a | c) : ~(a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func37(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a | c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func38(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !b : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func39(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c & (a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func40(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c ? (a ^ b) : ~(a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func41(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c & (~(a & b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func42(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c ? ~(a & b) : ~(a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func43(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !a : (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func44(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !a : ~(a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func45(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !a : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func46(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a & b) : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func47(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a & (!b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func48(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

/* a ? !b : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func49(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b | (~(a | c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func50(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 =
        svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32))));
    return res;
}

/* !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func51(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, b.svect_u32);
    return res;
}

/* b ? ~(a | c) : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func52(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !b : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func53(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ^ (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func54(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* ~(b & (a | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func55(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* a ? !b : (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func56(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !b : ~(b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func57(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !b : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func58(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a & b) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func59(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ^ a */
FORCE_INLINE __m256i _mm256_ternarylogic_func60(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, b.svect_u32, a.svect_u32);
    return res;
}

/* c ? (a ^ b) : ~(a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func61(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svand_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !b : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func62(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func63(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* ~(c | (~(a & b))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func64(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 =
        svnot_u32_z(pg, svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32))));
    return res;
}

/* ~(c | (b ^ a)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func65(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svorr_u32_z(pg, c.svect_u32, sveor_u32_z(pg, b.svect_u32, a.svect_u32)));
    return res;
}

/* c ? ~(a | b) : (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func66(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a | b) : ~(a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func67(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (!c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func68(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    return res;
}

/* b ? !c : ~(a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func69(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a | b) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func70(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !c : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func71(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func72(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* b ? (a ^ c) : ~(a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func73(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !a : (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func74(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a ^ c) : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func75(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (~(a & c )) */
FORCE_INLINE __m256i _mm256_ternarylogic_func76(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* b ? ~(a & c) : ~(a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func77(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !a : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func78(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a & c) : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func79(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a & (!c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func80(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    return res;
}

/* a ? !c : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func81(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a | b) : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func82(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !c : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func83(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c | (~(a | b))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func84(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 =
        svnot_u32_z(pg, svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, b.svect_u32))));
    return res;
}

/* !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func85(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, c.svect_u32);
    return res;
}

/* c ^ (b | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func86(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, c.svect_u32, svorr_u32_z(pg, b.svect_u32, a.svect_u32));
    return res;
}

/* ~(c & (b | a)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func87(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, b.svect_u32, a.svect_u32)));
    return res;
}

/* a ? !c : (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func88(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !c : ~(b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func89(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ^ a */
FORCE_INLINE __m256i _mm256_ternarylogic_func90(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, c.svect_u32, a.svect_u32);
    return res;
}

/* b ? (a ^ c) : ~(a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func91(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svand_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !c : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func92(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a & c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func93(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? !c : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func94(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c & a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func95(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, c.svect_u32, a.svect_u32));
    return res;
}

/* a & (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func96(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ? (b ^ c) : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func97(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !b : (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func98(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b ^ c) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func99(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !c : (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func100(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b ^ c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func101(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ^ c */
FORCE_INLINE __m256i _mm256_ternarylogic_func102(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, b.svect_u32, c.svect_u32);
    return res;
}

/* a ? (b ^ c) : ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func103(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b ^ c) : (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func104(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a ^ b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func105(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* c ^ (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func106(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c ? ~(a & b) : ~(a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func107(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ^ (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func108(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* b ? ~(a & c) : ~(a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func109(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a & c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func110(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a & (~(b ^ c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func111(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* a & (~(b & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func112(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ? ~(b & c) : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func113(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? !b : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func114(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b & c) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func115(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !c : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func116(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b & c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func117(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? !c : (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func118(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func119(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ^ (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func120(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ? ~(b & c) : ~(b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func121(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b & c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func122(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b & (~(a ^ c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func123(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* a ? ~(b & c) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func124(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c & (~(a ^ b))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func125(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* a ? ~(b & c) : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func126(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a & b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func127(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* (a & b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func128(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ? (b & c) : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func129(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c & (~(b ^ a)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func130(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, c.svect_u32, sveor_u32_z(pg, b.svect_u32, a.svect_u32));
    return res;
}

/* a ? (b & c) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func131(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (~(a ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func132(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* a ? (b & c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func133(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b & c) : (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func134(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a ^ (b & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func135(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func136(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    return res;
}

/* b ? c : ~(a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func137(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b & c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func138(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? c : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func139(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b & c) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func140(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? b : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func141(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b & c) : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func142(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a & (~(b & c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func143(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* a & (~(b ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func144(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* b ? (a & c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func145(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a & c) : (a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func146(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b ^ (a & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func147(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* c ? (a & b) : (b ^ a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func148(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c ^ (a & b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func149(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* a ^ b ^ c */
FORCE_INLINE __m256i _mm256_ternarylogic_func150(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = sveor_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a ? ~(b ^ c) : ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func151(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b ^ c) : (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func152(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func153(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, c.svect_u32, b.svect_u32));
    return res;
}

/* a ? ~(b ^ c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func154(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? c : ~(a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func155(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svand_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b ^ c) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func156(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? b : ~(a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func157(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svand_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? ~(b ^ c) : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func158(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a & (b ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func159(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* c & a */
FORCE_INLINE __m256i _mm256_ternarylogic_func160(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, c.svect_u32, a.svect_u32);
    return res;
}

/* a ? c : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func161(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a & c) : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func162(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? c : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func163(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a ^ c) : (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func164(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func165(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* a ? c : (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func166(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? c : ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func167(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c & (b | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func168(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, b.svect_u32, a.svect_u32));
    return res;
}

/* ~(c ^ (b | a)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func169(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, c.svect_u32, svorr_u32_z(pg, b.svect_u32, a.svect_u32)));
    return res;
}

/* c */
FORCE_INLINE __m256i _mm256_ternarylogic_func170(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(b);
    return c;
}

/* c | (~(b | a)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func171(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, a.svect_u32)));
    return res;
}

/* a ? c : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func172(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? (b | a) : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func173(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, b.svect_u32, a.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? c : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func174(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c | (!a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func175(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, a.svect_u32));
    return res;
}

/* b ? (a & c) : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func176(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? a : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func177(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a & c) : (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func178(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b & (~(a & c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func179(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* b ? ~(a ^ c) : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func180(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? a : ~(a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func181(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svand_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? ~(a ^ c) : (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func182(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(b & (a ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func183(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* b ? c : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func184(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? (a | b) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func185(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? c : (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func186(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, c.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c | (!b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func187(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, b.svect_u32));
    return res;
}

/* c ? (a | b) : (a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func188(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? (a | b) : ~(a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func189(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, c.svect_u32), svand_u32_z(pg, a.svect_u32, b.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c | (a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func190(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c | (~(a & b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func191(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* a & b */
FORCE_INLINE __m256i _mm256_ternarylogic_func192(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    return res;
}

/* a ? b : ~(b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func193(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? ~(a ^ b) : (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func194(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svand_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(a ^ b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func195(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c ? (a & b) : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func196(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? b : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func197(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? b : (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func198(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? b : ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func199(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b & (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func200(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* ~(b ^ (a | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func201(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* a ? b : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func202(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a | c) : !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func203(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b */
FORCE_INLINE __m256i _mm256_ternarylogic_func204(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(c);
    return b;
}

/* b | (~(a | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func205(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* a ? b : (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func206(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b | !a */
FORCE_INLINE __m256i _mm256_ternarylogic_func207(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, a.svect_u32));
    return res;
}

/* c ? (a & b) : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func208(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? a : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func209(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? a : (a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func210(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? a : ~(a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func211(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svand_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? (a & b) : (b | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func212(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c & (~(a & b))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func213(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* c ? ~(a ^ b) : (a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func214(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svbic_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* ~(c & (a ^ b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func215(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svand_u32_z(pg, c.svect_u32, sveor_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* c ? b : a */
FORCE_INLINE __m256i _mm256_ternarylogic_func216(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, a.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a | c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func217(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a | c) : (a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func218(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b ? (a | c) : ~(a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func219(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, b.svect_u32), svand_u32_z(pg, a.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? b : (b | a) */
FORCE_INLINE __m256i _mm256_ternarylogic_func220(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, b.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, b.svect_u32, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* b | (!c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func221(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, c.svect_u32));
    return res;
}

/* b | (a ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func222(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, sveor_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* b | (~(a & c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func223(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, svand_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* a & (b | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func224(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* ~(a ^ (b | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func225(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* b ? a : c */
FORCE_INLINE __m256i _mm256_ternarylogic_func226(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, c.svect_u32, b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b | c) : !b */
FORCE_INLINE __m256i _mm256_ternarylogic_func227(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c ? a : b */
FORCE_INLINE __m256i _mm256_ternarylogic_func228(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, b.svect_u32, c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b | c) : !c */
FORCE_INLINE __m256i _mm256_ternarylogic_func229(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b | c) : (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func230(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32), a.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a ? (b | c) : ~(b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func231(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), svand_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* (a + b + c) >= 2 ? 1 : 0; majorABC */
FORCE_INLINE __m256i _mm256_ternarylogic_func232(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2, tmp3;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = sveor_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svand_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp3.svect_u32 = svorr_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));

    tmp2.svect_u32 = svand_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    tmp3.svect_u32 = sveor_u32_z(pg, tmp1.svect_u32, tmp3.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp2.svect_u32, tmp3.svect_u32);
    return res;
}

/* a ? (b | c) : ~(b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func233(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    tmp2.svect_u32 = svbic_u32_z(pg, svnot_u32_z(pg, a.svect_u32), sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* c | (a & b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func234(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svand_u32_z(pg, a.svect_u32, b.svect_u32));
    return res;
}

/* c | (~(a ^ b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func235(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* b | (a & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func236(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svand_u32_z(pg, a.svect_u32, c.svect_u32));
    return res;
}

/* b | (~(a ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func237(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, svnot_u32_z(pg, sveor_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* c | b */
FORCE_INLINE __m256i _mm256_ternarylogic_func238(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, b.svect_u32);
    return res;
}

/* ~(a & (~(b | c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func239(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* a */
FORCE_INLINE __m256i _mm256_ternarylogic_func240(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    UNUSED(c);
    return a;
}

/* a | (~(b | c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func241(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svnot_u32_z(pg, svorr_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* b ? a : (a | c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func242(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, b.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, c.svect_u32), b.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a | (!b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func243(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svnot_u32_z(pg, b.svect_u32));
    return res;
}

/* c ? a : (a | b) */
FORCE_INLINE __m256i _mm256_ternarylogic_func244(__m256i a, __m256i b, __m256i c)
{
    __m256i res, tmp1, tmp2;
    spred pg = svptrue_b32();
    tmp1.svect_u32 = svand_u32_z(pg, c.svect_u32, a.svect_u32);
    tmp2.svect_u32 = svbic_u32_z(pg, svorr_u32_z(pg, a.svect_u32, b.svect_u32), c.svect_u32);
    res.svect_u32 = svorr_u32_z(pg, tmp1.svect_u32, tmp2.svect_u32);
    return res;
}

/* a | (!c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func245(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svnot_u32_z(pg, c.svect_u32));
    return res;
}

/* a | (b ^ c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func246(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, sveor_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a | (~(c & b)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func247(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svnot_u32_z(pg, svand_u32_z(pg, c.svect_u32, b.svect_u32)));
    return res;
}

/* a | (b & c) */
FORCE_INLINE __m256i _mm256_ternarylogic_func248(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svand_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* a | (~(b ^ c)) */
FORCE_INLINE __m256i _mm256_ternarylogic_func249(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svnot_u32_z(pg, sveor_u32_z(pg, b.svect_u32, c.svect_u32)));
    return res;
}

/* c | a */
FORCE_INLINE __m256i _mm256_ternarylogic_func250(__m256i a, __m256i b, __m256i c)
{
    UNUSED(b);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, c.svect_u32, a.svect_u32);
    return res;
}

/* ~(b & (~(a | c))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func251(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, b.svect_u32, svorr_u32_z(pg, a.svect_u32, c.svect_u32)));
    return res;
}

/* b | a */
FORCE_INLINE __m256i _mm256_ternarylogic_func252(__m256i a, __m256i b, __m256i c)
{
    UNUSED(c);
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, b.svect_u32, a.svect_u32);
    return res;
}

/* ~(c & (~(a | b))) */
FORCE_INLINE __m256i _mm256_ternarylogic_func253(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svnot_u32_z(pg, svbic_u32_z(pg, c.svect_u32, svorr_u32_z(pg, a.svect_u32, b.svect_u32)));
    return res;
}

/* a | b | c */
FORCE_INLINE __m256i _mm256_ternarylogic_func254(__m256i a, __m256i b, __m256i c)
{
    __m256i res;
    spred pg = svptrue_b32();
    res.svect_u32 = svorr_u32_z(pg, a.svect_u32, svorr_u32_z(pg, b.svect_u32, c.svect_u32));
    return res;
}

/* all true */
FORCE_INLINE __m256i _mm256_ternarylogic_func255(__m256i a, __m256i b, __m256i c)
{
    UNUSED(a);
    UNUSED(b);
    UNUSED(c);
    __m256i res;
    res.svect_u32 = svdup_n_u32(-1);
    return res;
}

typedef __m256i (*TYPE_FUNC_MM256_TERNARY_LOGIC)(__m256i a, __m256i b, __m256i c);
typedef struct {
    int opDef;
    TYPE_FUNC_MM256_TERNARY_LOGIC logicFun;
} FuncListMM256Ternarylogic;
extern const FuncListMM256Ternarylogic g_FunListMM256Ternarylogic[256];

FORCE_INLINE float scale_qnan_ps(float a, float b)
{
    Type32 t;
    t.f = b;
    if (t.u == IEEE_BINARY32_POS_INF) {
        return b;
    }
    if (t.u == IEEE_BINARY32_NEG_INF) {
        return 0.0;
    }
    return a;
}

FORCE_INLINE float scale_snan_ps(float a, float b)
{
    UNUSED(b);
    return a;
}

FORCE_INLINE float scale_inf_ps(float a, float b)
{
    Type32 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == IEEE_BINARY32_NEG_INF) {
        t.u = IEEE_BINARY32_POS_NAN_EXPO;
        return t.f;
    }
    return a;
}

FORCE_INLINE float scale_zero_ps(float a, float b)
{
    Type32 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == IEEE_BINARY32_POS_INF) {
        t.u = IEEE_BINARY32_POS_NAN_EXPO;
        return t.f;
    }
    return a;
}

FORCE_INLINE float scale_norm_denorm_ps(float a, float b, float c)
{
    Type32 t1, t2;
    t1.f = a;
    t2.f = b;
    if (__builtin_isnan(b)) {
        t1.u = IEEE_BINARY32_POS_NAN_EXPO;
        return t1.f;
    }
    if (t2.u == IEEE_BINARY32_POS_INF) {
        t1.u = (IEEE_BINARY32_POS_INF | (t1.u & IEEE_BINARY32_SIGN_BIT));
        return t1.f;
    }
    if (t2.u == IEEE_BINARY32_NEG_INF) {
        t1.u = (t1.u & IEEE_BINARY32_SIGN_BIT);
        return t1.f;
    }
    return c;
}

FORCE_INLINE float scalef_adjust_ps(float a, float b, float c)
{
    Type32 t;
    t.f = a;
    if (__builtin_isnan(a)) {
        if ((t.u & IEEE_BINARY32_NAN_MANT) != 0) {
            c = scale_qnan_ps(a, b);
        } else {
            c = scale_snan_ps(a, b);
        }
    } else if (__builtin_isinf(a)) {
        c = scale_inf_ps(a, b);
    } else if (!(t.u & FP32_LOW_31_BITS)) {
        c = scale_zero_ps(a, b);
    } else {
        c = scale_norm_denorm_ps(a, b, c);
    }
    return c;
}

FORCE_INLINE double scale_qnan_pd(double a, double b)
{
    Type64 t;
    t.f = b;
    if (t.u == FP64_EXP_MASK) {
        return b;
    }
    if (t.u == FP64_NEG_INF_EXP) {
        return 0.0;
    }
    return a;
}

FORCE_INLINE double scale_snan_pd(double a, double b)
{
    UNUSED(b);
    return a;
}

FORCE_INLINE double scale_inf_pd(double a, double b)
{
    Type64 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == FP64_NEG_INF_EXP) {
        t.u = FP64_POP_NAN_AS_UINT64;
        return t.f;
    }
    return a;
}

FORCE_INLINE double scale_zero_pd(double a, double b)
{
    Type64 t;
    t.f = b;
    if (__builtin_isnan(b)) {
        return b;
    }
    if (t.u == FP64_EXP_MASK) {
        t.u = FP64_POP_NAN_AS_UINT64;
        return t.f;
    }
    return a;
}

FORCE_INLINE double scale_norm_denorm_pd(double a, double b, double c)
{
    Type64 t1, t2;
    t1.f = a;
    t2.f = b;
    if (__builtin_isnan(b)) {
        t1.u = FP64_POP_NAN_AS_UINT64;
        return t1.f;
    }
    if (t2.u == FP64_EXP_MASK) {
        t1.u = (FP64_EXP_MASK | (t1.u & FP64_SIGN_BIT));
        return t1.f;
    }
    if (t2.u == FP64_NEG_INF_EXP) {
        t1.u = (t1.u & FP64_SIGN_BIT);
        return t1.f;
    }
    return c;
}

FORCE_INLINE double scalef_adjust_pd(double a, double b, double c)
{
    Type64 t;
    t.f = a;
    if (__builtin_isnan(a)) {
        if ((t.u & FP64_QNAN_BIT) != 0) {
            c = scale_qnan_pd(a, b);
        } else {
            c = scale_snan_pd(a, b);
        }
    } else if (__builtin_isinf(a)) {
        c = scale_inf_pd(a, b);
    } else if (!(t.u & FP64_LOW_63_BITS)) {
        c = scale_zero_pd(a, b);
    } else {
        c = scale_norm_denorm_pd(a, b, c);
    }
    return c;
}

FORCE_INLINE spred _mm256_check_qnan_f32(__m256 a)
{
    uint32_t tmp1;
    tmp1 = 0x7fc00000;
    spred pg = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp1), tmp1);
    return pg;
}

FORCE_INLINE spred _mm256_check_pzero_f32(__m256 a)
{
    spred pg = svcmpeq_n_u32(svptrue_b32(), svreinterpret_u32(a.svect_f32), 0);
    return pg;
}

FORCE_INLINE spred _mm256_check_nzero_f32(__m256 a)
{
    uint32_t tmp = 0x80000000;
    spred pg = svcmpeq_n_u32(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_pinf_f32(__m256 a)
{
    uint32_t tmp = 0x7f800000;
    spred pg = svcmpeq_n_u32(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_ninf_f32(__m256 a)
{
    uint32_t tmp = 0xff800000;
    spred pg = svcmpeq_n_u32(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_denormal_f32(__m256 a)
{
    uint32_t tmp1, tmp2;
    tmp1 = 0x7f800000;
    tmp2 = 0x007fffff;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp1), 0);
    spred pg2 = svcmpne_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp2), 0);
    spred pg = svand_z(svptrue_b32(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_negative_f32(__m256 a)
{
    spred pg = svcmplt_n_f32(svptrue_b32(), a.svect_f32, 0.0);
    return pg;
}

FORCE_INLINE spred _mm256_check_snan_f32(__m256 a)
{
    uint32_t tmp1, tmp2, tmp3;
    tmp1 = 0x7f800000;
    tmp2 = 0x003fffff;
    tmp3 = 0x7fc00000;
    spred pg1 = svcmpeq_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp3), tmp1);
    spred pg2 = svcmpne_n_u32(svptrue_b32(), svand_x(svptrue_b32(), svreinterpret_u32(a.svect_f32), tmp2), 0);
    spred pg = svand_z(svptrue_b32(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_qnan_f64(__m256d a)
{
    uint64_t tmp1;
    tmp1 = 0x7ff8000000000000;
    spred pg = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp1), tmp1);
    return pg;
}

FORCE_INLINE spred _mm256_check_pzero_f64(__m256d a)
{
    spred pg = svcmpeq_n_u64(svptrue_b64(), svreinterpret_u64(a.svect_f64), 0);
    return pg;
}

FORCE_INLINE spred _mm256_check_nzero_f64(__m256d a)
{
    uint64_t tmp = 0x8000000000000000;
    spred pg = svcmpeq_n_u64(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_pinf_f64(__m256d a)
{
    uint64_t tmp = 0x7ff0000000000000;
    spred pg = svcmpeq_n_u64(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_ninf_f64(__m256d a)
{
    uint64_t tmp = 0xfff0000000000000;
    spred pg = svcmpeq_n_u64(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp);
    return pg;
}

FORCE_INLINE spred _mm256_check_denormal_f64(__m256d a)
{
    uint64_t tmp1, tmp2;
    tmp1 = 0x7ff0000000000000;
    tmp2 = 0x000fffffffffffff;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp1), 0);
    spred pg2 = svcmpne_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp2), 0);
    spred pg = svand_z(svptrue_b64(), pg1, pg2);
    return pg;
}

FORCE_INLINE spred _mm256_check_negative_f64(__m256d a)
{
    spred pg = svcmplt_n_f64(svptrue_b64(), a.svect_f64, 0.0d);
    return pg;
}

FORCE_INLINE spred _mm256_check_snan_f64(__m256d a)
{
    uint64_t tmp1, tmp2, tmp3;
    tmp1 = 0x7ff0000000000000;
    tmp2 = 0x0007ffffffffffff;
    tmp3 = 0x7ff8000000000000;
    spred pg1 = svcmpeq_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp3), tmp1);
    spred pg2 = svcmpne_n_u64(svptrue_b64(), svand_x(svptrue_b64(), svreinterpret_u64(a.svect_f64), tmp2), 0);
    spred pg = svand_z(svptrue_b64(), pg1, pg2);
    return pg;
}

FORCE_INLINE __m256 _mm256_adjust_range_ps(__m256 a, __m256 b, __m256 c)
{
    spred pgQnanA = _mm256_check_qnan_f32(a);
    spred pgQnanB = _mm256_check_qnan_f32(b);
    spred pgSnanA = _mm256_check_snan_f32(a);
    spred pgSnanB = _mm256_check_snan_f32(b);

    c.svect_f32 = svsel_f32(pgQnanA, b.svect_f32, c.svect_f32);
    c.svect_f32 = svsel_f32(pgQnanB, a.svect_f32, c.svect_f32);
    c.svect_f32 = svsel_f32(pgSnanA, a.svect_f32, c.svect_f32);
    c.svect_f32 = svsel_f32(pgSnanB, b.svect_f32, c.svect_f32);
    return c;
}

FORCE_INLINE __m256d _mm256_adjust_range_pd(__m256d a, __m256d b, __m256d c)
{
    spred pgQnanA = _mm256_check_qnan_f64(a);
    spred pgQnanB = _mm256_check_qnan_f64(b);
    spred pgSnanA = _mm256_check_snan_f64(a);
    spred pgSnanB = _mm256_check_snan_f64(b);
    c.svect_f64 = svsel_f64(pgQnanA, b.svect_f64, c.svect_f64);
    c.svect_f64 = svsel_f64(pgQnanB, a.svect_f64, c.svect_f64);
    c.svect_f64 = svsel_f64(pgSnanA, a.svect_f64, c.svect_f64);
    c.svect_f64 = svsel_f64(pgSnanB, b.svect_f64, c.svect_f64);
    return c;
}

FORCE_INLINE float32_t deal_mantps_func(PsBitfield src, int denormal, _MM_MANTISSA_NORM_ENUM interv)
{
    int32_t bias = 127;
    uint32_t frac = 0x400000;
    if (denormal) {
        int32_t jbit = 0;
        src.field.exp = bias;
        while (jbit == 0) {
            jbit = src.field.fraction & frac;
            src.field.fraction = src.field.fraction << 1;
            src.field.exp = src.field.exp - 1;
        }
    }
    int32_t unbiased_exp = src.field.exp - bias;
    int32_t odd_exp = unbiased_exp & 0x1;
    int32_t signaling_bit = src.field.fraction & frac ? 1 : 0;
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
        default:
            break;
    }
    return src.fVal;
}

FORCE_INLINE float32_t getmant_fp32(PsBitfield src, _MM_MANTISSA_SIGN_ENUM sc, _MM_MANTISSA_NORM_ENUM interv)
{
    PsBitfield dst;
    Type32 arg;
    arg.u = 0xffc00000;
    double signed_one = _MM_MANT_SIGN_zero == sc ? 1.0 : -1.0;
    dst.field.sign = _MM_MANT_SIGN_zero == sc ? 0 : src.field.sign;
    dst.field.exp = src.field.exp;
    dst.field.fraction = src.field.fraction;
    int zero = (dst.field.exp == 0) && (dst.field.fraction == 0);
    int denormal = (dst.field.exp == 0) && (dst.field.fraction != 0);
    int infinity = (dst.field.exp == 0xff) && (dst.field.fraction == 0);
    int nan = (dst.field.exp == 0xff) && (dst.field.fraction != 0);
    int positive = (src.field.sign == 0);
    int negative = (src.field.sign == 1);

    if (nan) {
        dst.uVal = (src.uVal | IEEE_BINARY32_POS_NAN_EXPO);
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
                return arg.f;
            }
            return signed_one;
        }
        if (_MM_MANT_SIGN_nan == sc)
            return arg.f;
    }
    return deal_mantps_func(dst, denormal, interv);
}

FORCE_INLINE double deal_mantpd_func(PdBitfield src, int denormal, _MM_MANTISSA_NORM_ENUM interv)
{
    int64_t bias = 1023;
    int64_t frac = 0x8000000000000;
    if (denormal) {
        int64_t jbit = 0;
        src.field.exp = bias;
        while (jbit == 0) {
            jbit = src.field.fraction & frac;
            src.field.fraction = src.field.fraction << 1;
            src.field.exp = src.field.exp - 1;
        }
    }
    int64_t unbiased_exp = src.field.exp - bias;
    int64_t odd_exp = unbiased_exp & 0x1;
    int64_t signaling_bit = src.field.fraction & frac ? 1 : 0;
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
        default:
            break;
    }
    return src.dVal;
}

FORCE_INLINE double getmant_fp64(PdBitfield src, _MM_MANTISSA_SIGN_ENUM sc, _MM_MANTISSA_NORM_ENUM interv)
{
    PdBitfield dst;
    Type64 arg;
    arg.u = 0xfff8000000000000;
    uint32_t exp = 0x7ff;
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
        dst.uVal = (src.uVal | FP64_POP_NAN_AS_UINT64);
        return dst.dVal;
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
                return arg.f;
            }
            return signed_one;
        }
        if (_MM_MANT_SIGN_nan == sc) {
            return arg.f;
        }
    }
    return deal_mantpd_func(dst, denormal, interv);
}

FORCE_INLINE __m256d _mm256_range_opctl_pd(__m256d a, __m256d b, int imm8)
{
    __m256d res;
    switch (imm8 & 0x3) {
        case 0x0:
            res.svect_f64 = svmin_f64_x(svptrue_b64(), a.svect_f64, b.svect_f64);
            break;
        case 0x1:
            res.svect_f64 = svmax_f64_x(svptrue_b64(), a.svect_f64, b.svect_f64);
            break;
        case 0x2: {
            spred pg = svacle_f64(svptrue_b64(), a.svect_f64, b.svect_f64);
            spred pg1 = svacge_f64(svptrue_b64(), a.svect_f64, b.svect_f64);
            pg1 = svand_b_z(svptrue_b64(), pg, pg1);
            spred pg2 = svcmplt_n_s64(pg1, svreinterpret_s64(b.svect_f64), 0);
            res.svect_f64 = svsel_f64(pg, a.svect_f64, b.svect_f64);
            res.svect_f64 = svsel_f64(pg2, b.svect_f64, res.svect_f64);
            break;
        }
        case 0x3: {
            spred pg = svacge_f64(svptrue_b64(), a.svect_f64, b.svect_f64);
            spred pg1 = svacle_f64(svptrue_b64(), a.svect_f64, b.svect_f64);
            pg1 = svand_b_z(svptrue_b64(), pg, pg1);
            spred pg2 = svcmpge_n_s64(pg1, svreinterpret_s64(b.svect_f64), 0);
            res.svect_f64 = svsel_f64(pg, a.svect_f64, b.svect_f64);
            res.svect_f64 = svsel_f64(pg2, b.svect_f64, res.svect_f64);
            break;
        }
    }
    res = _mm256_adjust_range_pd(a, b, res);
    return res;
}

FORCE_INLINE __m128 _mm512_select4_f32x4(__m512 src, int imm8)
{
    __m128 res;
    switch (imm8 & 0x3) {
        case 0x0:
            res = src.vect_f256[0].vect_f128[0];
            break;
        case 0x1:
            res = src.vect_f256[0].vect_f128[1];
            break;
        case 0x2:
            res = src.vect_f256[1].vect_f128[0];
            break;
        case 0x3:
            res = src.vect_f256[1].vect_f128[1];
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE __m128d _mm512_select4_f64x2(__m512d src, int imm8)
{
    __m128d res;
    switch (imm8 & 0x3) {
        case 0x0:
            res = src.vect_f256[0].vect_f128[0];
            break;
        case 0x1:
            res = src.vect_f256[0].vect_f128[1];
            break;
        case 0x2:
            res = src.vect_f256[1].vect_f128[0];
            break;
        case 0x3:
            res = src.vect_f256[1].vect_f128[1];
            break;
        default:
            break;
    }
    return res;
}

FORCE_INLINE __m128i _mm512_select4_si128(__m512i src, int imm8)
{
    __m128i res;
    switch (imm8 & 0x3) {
        case 0x0:
            res = src.vect_i256[0].vect_i128[0];
            break;
        case 0x1:
            res = src.vect_i256[0].vect_i128[1];
            break;
        case 0x2:
            res = src.vect_i256[1].vect_i128[0];
            break;
        case 0x3:
            res = src.vect_i256[1].vect_i128[1];
            break;
        default:
            break;
    }
    return res;
}

/* ordered non-signaling */
FORCE_INLINE spred orderedNonSignalCmpPh(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_EQ_OQ:
            pg = svcmpeq_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_ORD_Q:
            pg = svnot_b_z(svptrue_pat_b16(SV_VL16), svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_FALSE_OQ:
            pg = svpfalse();
            break;
        case _CMP_NEQ_OQ:
            pg = svbic_b_z(svptrue_pat_b16(SV_VL16), svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_LT_OQ:
            pg = svcmplt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_LE_OQ:
            pg = svcmple_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GE_OQ:
            pg = svcmpge_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GT_OQ:
            pg = svcmpgt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
    }
    return pg;
}

/* ordered signaling */
FORCE_INLINE spred orderedSignalCmpPh(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_LT_OS:
            pg = svcmplt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_LE_OS:
            pg = svcmple_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GE_OS:
            pg = svcmpge_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_GT_OS:
            pg = svcmpgt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_OS:
            pg = svcmpeq_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_ORD_S:
            pg = svnot_b_z(svptrue_pat_b16(SV_VL16), svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_FALSE_OS:
            pg = svpfalse();
            break;
        case _CMP_NEQ_OS:
            pg = svbic_b_z(svptrue_pat_b16(SV_VL16), svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
    }
    return pg;
}

/* unordered non-signaling */
FORCE_INLINE spred unorderedNonSignalCmpPh(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_UNORD_Q:
            pg = svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_NEQ_UQ:
            pg = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpeq_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_TRUE_UQ:
            pg = svptrue_pat_b16(SV_VL16);
            break;
        case _CMP_NLT_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpge_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NLE_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpgt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGE_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmplt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGT_UQ:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmple_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
    }
    return pg;
}

/* unordered signaling */
FORCE_INLINE spred unorderedSignalCmpPh(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_NLT_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpge_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NLE_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpgt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGE_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmplt_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_NGT_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmple_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_UNORD_S:
            pg = svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_NEQ_US:
            pg = svcmpne_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16);
            break;
        case _CMP_EQ_US:
            pg = svorr_b_z(svptrue_pat_b16(SV_VL16), svcmpeq_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16),
                svcmpuo_f16(svptrue_pat_b16(SV_VL16), a.svect_f16, b.svect_f16));
            break;
        case _CMP_TRUE_US:
            pg = svptrue_pat_b16(SV_VL16);
            break;
    }
    return pg;
}

FORCE_INLINE spred _mm256_cmp_ph_mask_switch(__m256h a, __m256h b, const int imm8)
{
    spred pg;
    switch (imm8) {
        case _CMP_EQ_OQ: /* ordered non-signaling */
        case _CMP_ORD_Q:
        case _CMP_FALSE_OQ:
        case _CMP_NEQ_OQ:
        case _CMP_LT_OQ:
        case _CMP_LE_OQ:
        case _CMP_GE_OQ:
        case _CMP_GT_OQ:
            pg = orderedNonSignalCmpPh(a, b, imm8);
            break;
        case _CMP_LT_OS: /* ordered signaling */
        case _CMP_LE_OS:
        case _CMP_GE_OS:
        case _CMP_GT_OS:
        case _CMP_EQ_OS:
        case _CMP_ORD_S:
        case _CMP_FALSE_OS:
        case _CMP_NEQ_OS:
            pg = orderedSignalCmpPh(a, b, imm8);
            break;
        case _CMP_UNORD_Q: /* unordered non-signaling */
        case _CMP_NEQ_UQ:
        case _CMP_EQ_UQ:
        case _CMP_TRUE_UQ:
        case _CMP_NLT_UQ:
        case _CMP_NLE_UQ:
        case _CMP_NGE_UQ:
        case _CMP_NGT_UQ:
            pg = unorderedNonSignalCmpPh(a, b, imm8);
            break;
        case _CMP_NLT_US: /* unordered signaling */
        case _CMP_NLE_US:
        case _CMP_NGE_US:
        case _CMP_NGT_US:
        case _CMP_UNORD_S:
        case _CMP_NEQ_US:
        case _CMP_EQ_US:
        case _CMP_TRUE_US:
            pg = unorderedSignalCmpPh(a, b, imm8);
            break;
    }
    return pg;
}

#endif // AVX2SVE_COMMON_H
