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
#ifndef TYPEDEFS_H
#define TYPEDEFS_H

#include "avx2ki.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma push_macro("ALIGN_STRUCT")
#define ALIGN_STRUCT(x) __attribute__((aligned(x)))

#else

#ifndef ALIGN_STRUCT
#define ALIGN_STRUCT(x) __declspec(align(x))
#endif

#endif

#ifndef UNUSED
#define UNUSED(param) ((void)(param))
#endif
#ifndef CompilerBarrier
#define CompilerBarrier() __asm__ __volatile__("" : : : "memory")
#endif
#ifndef Mem512Align
#define Mem512Align __attribute__((aligned(64)))
#endif
#ifndef Mem256Align
#define Mem256Align __attribute__((aligned(32)))
#endif
#ifndef Mem128Align
#define Mem128Align __attribute__((aligned(16)))
#endif

#ifndef FltZero
#define FltZero (float)0.0
#endif

#define PI (0x1.921fb54442d18p1)
#define SQRT_2 0x1.6a09e667f3bcdp0
#define SQRT_PI 0x1.20dd750429b6dp0
#define CONST_E 2.7182818284590

#if !defined(___Zero) || !defined(___False)
static const union {
    uint32_t u32[16];
    float32_t f32[16];
    int32_t s32[16];
    float32x4_t f32x4[4];
    uint32x4_t u32x4[4];
    int32x4_t s32x4[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128 f128[4];
    __m256 f256[2];
    __m512 f512;
} ____Zero32 Mem512Align = { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } };

static const union {
    uint64_t u64[8];
    int64_t s64[8];
    float64_t f64[8];
    float64x2_t f64x2[4];
    uint64x2_t u64x2[4];
    int64x2_t s64x2[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128d f128[4];
    __m256d f256[2];
    __m512d f512;
} ____Zero Mem512Align = { { 0, 0, 0, 0, 0, 0, 0, 0 } };

#define ___Zero ____Zero
#define ___False ____Zero
#define ___fZero ____Zero32
#define ___fFalse ____Zero32
#endif

#if !defined(___NaNq)
static const union {
    float32_t f32[16];
    uint32_t u32[16];
    int32_t s32[16];
    float32x4_t f32x4[4];
    uint32x4_t u32x4[4];
    int32x4_t s32x4[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128d f128[4];
    __m256d f256[2];
    __m512d f512;
} ____Nanq32 Mem512Align = { { FltZero / FltZero, FltZero / FltZero, FltZero / FltZero, FltZero / FltZero,
                               FltZero / FltZero, FltZero / FltZero, FltZero / FltZero, FltZero / FltZero,
                               FltZero / FltZero, FltZero / FltZero, FltZero / FltZero, FltZero / FltZero,
                               FltZero / FltZero, FltZero / FltZero, FltZero / FltZero, FltZero / FltZero } };

static const union {
    float64_t f64[8];
    uint64_t u64[8];
    int64_t s64[8];
    float64x2_t f64x2[4];
    uint64x2_t u64x2[4];
    int64x2_t s64x2[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128d f128[4];
    __m256d f256[2];
    __m512d f512;
} ____Nanq Mem512Align = { { 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0, 0.0 / 0.0 } };
#define ___NaNq ____Nanq
#define ___fNaNq ____Nanq32
#endif

#if !defined(___NaNs) || !defined(___Neg)
static const union {
    int32_t s32[16];
    uint32_t u32[16];
    float32_t f32[16];
    float32x4_t f32x4[4];
    uint32x4_t u32x4[4];
    int32x4_t s32x4[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128 f128[4];
    __m256 f256[2];
    __m512 f512;
} ____Mone32 Mem512Align = { { -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1 } };
static const union {
    int64_t s64[8];
    uint64_t u64[8];
    float64_t f64[8];
    float64x2_t f64x2[4];
    uint64x2_t u64x2[4];
    int64x2_t s64x2[4];
    __m128i s128[4];
    __m256i s256[2];
    __m512i s512;
    __m128d f128[4];
    __m256d f256[2];
    __m512d f512;
} ____Mone Mem512Align = { { -1, -1, -1, -1, -1, -1, -1, -1 } };
#define ___NaNs ____Mone
#define ___Neg ____Mone
#define ___True ____Mone
#define ___fNaNs ____Mone32
#define ___fTrue ____Mone32
#endif

#define MM_TRANSPOSE4_PS(row0, row1, row2, row3) do {  \
        __m128 tmp0, tmp1, tmp2, tmp3;                  \
        tmp0 = _mm_unpacklo_ps(row0, row1);             \
        tmp2 = _mm_unpacklo_ps(row2, row3);             \
        tmp1 = _mm_unpackhi_ps(row0, row1);             \
        tmp3 = _mm_unpackhi_ps(row2, row3);             \
        row0 = _mm_movelh_ps(tmp0, tmp2);               \
        row1 = _mm_movehl_ps(tmp2, tmp0);               \
        row2 = _mm_movelh_ps(tmp1, tmp3);               \
        row3 = _mm_movehl_ps(tmp3, tmp1);               \
    } while (0)

#endif // TYPEDEFS_H