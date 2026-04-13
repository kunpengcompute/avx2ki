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

#ifndef TYPEREDEFS_H
#define TYPEREDEFS_H

#ifdef __aarch64__
#include "avx2ki_type.h"
#else
#include <immintrin.h>
#endif

#define IMMEDIATE_3 (-0x03)
#define IMMEDIATE_1 (-0x01)
#define IMMEDIATE0 0x00
#define IMMEDIATE1 0x01
#define IMMEDIATE2 0x02
#define IMMEDIATE3 0x03
#define IMMEDIATE4 0x04
#define IMMEDIATE5 0x05
#define IMMEDIATE6 0x06
#define IMMEDIATE7 0x07
#define IMMEDIATE8 0x08
#define IMMEDIATE9 0x09
#define IMMEDIATE10 0x0A
#define IMMEDIATE11 0x0B
#define IMMEDIATE12 0x0C
#define IMMEDIATE13 0x0D
#define IMMEDIATE14 0x0E
#define IMMEDIATE15 0x0F
#define IMMEDIATE16 0x10
#define IMMEDIATE17 0x11
#define IMMEDIATE47 0x2F
#define IMMEDIATE48 0x30
#define IMMEDIATE49 0x31
#define IMMEDIATE63 0x3F
#define IMMEDIATE64 0x40
#define IMMEDIATE65 0x41
#define IMMEDIATE255 0xFF

typedef union {
    __m64 x;
    int8_t ptr[8];
} m64s8;

typedef union {
    __m64 x;
    int16_t ptr[4];
} m64s16;

typedef union {
    __m64 x;
    int32_t ptr[2];
} m64s32;

typedef union {
    __m64 x;
    int64_t ptr[1];
} m64s64;

typedef union {
    __m64 x;
    uint8_t ptr[8];
} m64u8;

typedef union {
    __m64 x;
    uint16_t ptr[4];
} m64u16;

typedef union {
    __m64 x;
    uint32_t ptr[2];
} m64u32;

typedef union {
    __m64 x;
    uint64_t ptr[1];
} m64u64;

typedef union {
    __m64 x;
    float32_t ptr[2];
} m64f32;

typedef union {
    __m64 x;
    float64_t ptr[1];
} m64f64;

typedef union {
    __m128i x;
    int8_t ptr[16];
} m128is8;

typedef union {
    __m128i x;
    int16_t ptr[8];
} m128is16;

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else

typedef union {
    __m128h x;
    int16_t ptr[8];
} m128if16;

typedef union {
    __m128bh x;
    int16_t ptr[8];
} m128ibf16;

#endif
#endif
#else

#ifdef __INTEL_COMPILER
typedef m128is16 m128if16;
typedef m128is16 m128ibf16;
#else
typedef union {
    __m128h x;
    int16_t ptr[8];
} m128if16;

typedef union {
    __m128bh x;
    int16_t ptr[8];
} m128ibf16;
#endif
#endif

typedef union {
    __m128i x;
    int32_t ptr[4];
} m128is32;

typedef union {
    __m128i x;
    int64_t ptr[2];
} m128is64;

typedef union {
    __m128i x;
    uint8_t ptr[16];
} m128iu8;

typedef union {
    __m128i x;
    uint16_t ptr[8];
} m128iu16;

typedef union {
    __m128i x;
    uint32_t ptr[4];
} m128iu32;

typedef union {
    __m128i x;
    uint64_t ptr[2];
} m128iu64;

typedef union {
    __m128d x;
    double ptr[2];
} m128df64;

typedef union {
    __m128 x;
    float ptr[4];
} m128f32;

typedef union {
    __m256i x;
    int8_t ptr[32];
} m256is8;

typedef union {
    __m256i x;
    int16_t ptr[16];
} m256is16;

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else

typedef union {
    __m256h x;
    int16_t ptr[16];
} m256if16;

typedef union {
    __m256bh x;
    int16_t ptr[16];
} m256ibf16;

#endif
#endif
#else

#ifdef __INTEL_COMPILER
typedef m256is16 m256if16;
typedef m256is16 m256ibf16;
#else
typedef union {
    __m256h x;
    int16_t ptr[8];
} m256if16;

typedef union {
    __m256bh x;
    int16_t ptr[8];
} m256ibf16;
#endif
#endif

typedef union {
    __m256i x;
    int32_t ptr[8];
} m256is32;

typedef union {
    __m256i x;
    int64_t ptr[4];
} m256is64;

typedef union {
    __m256i x;
    uint8_t ptr[32];
} m256iu8;

typedef union {
    __m256i x;
    uint16_t ptr[16];
} m256iu16;

typedef union {
    __m256i x;
    uint32_t ptr[8];
} m256iu32;

typedef union {
    __m256i x;
    uint64_t ptr[4];
} m256iu64;

typedef union {
    __m256 x;
    float ptr[8];
} m256f32;

typedef union {
    __m256d x;
    double ptr[4];
} m256df64;

typedef union {
    __m512i x;
    int8_t ptr[64];
} m512is8;

typedef union {
    __m512i x;
    int16_t ptr[32];
} m512is16;

typedef union {
    __m512i x;
    int32_t ptr[16];
} m512is32;

typedef union {
    __m512i x;
    int64_t ptr[8];
} m512is64;

typedef union {
    __m512i x;
    uint8_t ptr[64];
} m512iu8;

typedef union {
    __m512i x;
    uint16_t ptr[32];
} m512iu16;

typedef union {
    __m512i x;
    uint32_t ptr[16];
} m512iu32;

typedef union {
    __m512i x;
    uint64_t ptr[8];
} m512iu64;
#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else

typedef union {
    __m512h x;
    int16_t ptr[32];
} m512if16;

typedef union {
    __m512bh x;
    int16_t ptr[32];
} m512ibf16;

#endif
#endif
#else

#ifdef __INTEL_COMPILER
typedef m512is16 m512if16;
typedef m512is16 m512ibf16;
#else
typedef union {
    __m512h x;
    int16_t ptr[32];
} m512if16;

typedef union {
    __m512bh x;
    int16_t ptr[32];
} m512ibf16;

#endif
#endif

typedef union {
    __m512d x;
    double ptr[8];
} m512df64;

typedef union {
    __m512 x;
    float ptr[16];
} m512f32;

typedef enum {
    MADD,
    MSUB,
    MMUL,
    MDIV,
    MAND,
    MOR,
    MXOR,
    MSELFADD,
    MSELFSUB,
    MSELFMUL,
    MSELFDIV,
    MSELFAND,
    MSELFOR,
    MSELFXOR
} MOP;

#ifdef __aarch64__
#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)

#else
typedef union {
    _Float16 _Complex cpx;
    float16_t ft[2];
} fpc16cpx;
#endif
#endif
#endif

#ifndef __aarch64__
#ifndef __INTEL_COMPILER
typedef union {
    _Float16 _Complex cpx;
    float16_t ft[2];
} fpc16cpx;
#endif
#endif

#endif //TYPEREDEFS_H
