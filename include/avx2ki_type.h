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
#ifndef AVX2KI_TYPE_H
#define AVX2KI_TYPE_H

#include <stdint.h>
#include <stdbool.h>
#include <arm_neon.h>

#define GCC_VERSION (__GNUC__ * 100 + __GNUC_MINOR__ * 10 + __GNUC_PATCHLEVEL__)
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1)) || (defined(TARGET_AVX2SVE512) && (TARGET_AVX2SVE512 == 1))
#include <arm_sve.h>
#include <arm_acle.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

#if defined(__GNUC__) || defined(__clang__)

#pragma push_macro("FORCE_INLINE")
#pragma push_macro("ALIGN_STRUCT")
#define FORCE_INLINE static inline __attribute__((always_inline))
#define ALIGN_STRUCT(x) __attribute__((aligned(x)))
#define FUNC_HIDDEN __attribute__((visibility("hidden")))

#else

#error "Macro name collisions may happens with unknown compiler"
#ifdef FORCE_INLINE
#undef FORCE_INLINE
#endif

#define FORCE_INLINE static inline
#define FUNC_HIDDEN __attribute__((visibility("hidden")))
#ifndef ALIGN_STRUCT
#define ALIGN_STRUCT(x) __declspec(align(x))
#endif

#endif

#ifndef __int8
#define __int8 char
#endif

#ifndef __int16
#define __int16 short
#endif

#ifndef __int32
#define __int32 int
#endif

#if __WORDSIZE == 64
#define __int64 long int
#else
__extension__
#define __int64 long long int
#endif

#ifndef __mmask64
#define __mmask64 unsigned long long
#endif

#ifndef __mmask32
#define __mmask32 unsigned int
#endif

#ifndef __mmask16
#define __mmask16 unsigned short
#endif

#ifndef __mmask8
#define __mmask8 unsigned char
#endif

#define _MM_HINT_T0 1
#define _MM_HINT_T1 2

#define _MM_FROUND_TO_NEAREST_INT 0x00
#define _MM_FROUND_TO_NEG_INF 0x01
#define _MM_FROUND_TO_POS_INF 0x02
#define _MM_FROUND_TO_ZERO 0x03
#define _MM_FROUND_CUR_DIRECTION 0x04

#define _MM_FROUND_RAISE_EXC 0x00
#define _MM_FROUND_NO_EXC 0x08

#define _MM_FROUND_NINT (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_RAISE_EXC)
#define _MM_FROUND_FLOOR (_MM_FROUND_TO_NEG_INF | _MM_FROUND_RAISE_EXC)
#define _MM_FROUND_CEIL (_MM_FROUND_TO_POS_INF | _MM_FROUND_RAISE_EXC)
#define _MM_FROUND_TRUNC (_MM_FROUND_TO_ZERO | _MM_FROUND_RAISE_EXC)
#define _MM_FROUND_RINT (_MM_FROUND_CUR_DIRECTION | _MM_FROUND_RAISE_EXC)
#define _MM_FROUND_NEARBYINT (_MM_FROUND_CUR_DIRECTION | _MM_FROUND_NO_EXC)

/*
 * Constants for load/store temporal hints.
 */
#define _MM_HINT_NONE           0x0
#define _MM_HINT_NT             0x1     /* Load or store is non-temporal. */

#define PS_TO_INT32_OVERFLOW_VALUE 0x80000000
#define PS_TO_UINT32_OVERFLOW_VALUE 0xffffffff
#define PD_TO_INT64_OVERFLOW_VALUE 0x8000000000000000
#define PD_TO_UINT64_OVERFLOW_VALUE 0xffffffffffffffff

#define MASK_LOW_52BIT 0x000FFFFFFFFFFFFF
#define MASK_LOW_40BIT 0x000000FFFFFFFFFF
#define MASK_HIGH_12BIT 0xFFF0000000000000

#define _CMP_EQ_OQ 0x00
#define _CMP_LT_OS 0x01
#define _CMP_LE_OS 0x02
#define _CMP_UNORD_Q 0x03
#define _CMP_NEQ_UQ 0x04
#define _CMP_NLT_US 0x05
#define _CMP_NLE_US 0x06
#define _CMP_ORD_Q 0x07
#define _CMP_EQ_UQ 0x08
#define _CMP_NGE_US 0x09
#define _CMP_NGT_US 0x0a
#define _CMP_FALSE_OQ 0x0b
#define _CMP_NEQ_OQ 0x0c
#define _CMP_GE_OS 0x0d
#define _CMP_GT_OS 0x0e
#define _CMP_TRUE_UQ 0x0f
#define _CMP_EQ_OS 0x10
#define _CMP_LT_OQ 0x11
#define _CMP_LE_OQ 0x12
#define _CMP_UNORD_S 0x13
#define _CMP_NEQ_US 0x14
#define _CMP_NLT_UQ 0x15
#define _CMP_NLE_UQ 0x16
#define _CMP_ORD_S 0x17
#define _CMP_EQ_US 0x18
#define _CMP_NGE_UQ 0x19
#define _CMP_NGT_UQ 0x1a
#define _CMP_FALSE_OS 0x1b
#define _CMP_NEQ_OS 0x1c
#define _CMP_GE_OQ 0x1d
#define _CMP_GT_OQ 0x1e
#define _CMP_TRUE_US 0x1f

#define GCC_VERSION_1000 1000

#if (!__clang__) && __GNUC__ >= 4 && __GNUC__ < 5
    typedef int16_t float16_t;
#endif

#ifdef __cplusplus
#define _Float16 float16_t
#endif

#ifndef __bfloat16
#define __bfloat16 bfloat16_t
#endif

typedef union {
    uint32x4_t vect_u32;
    uint64x2_t vect_u64;
    float32x4_t vect_f32;
    float64x2_t vect_f64;
} __m128if __attribute__((aligned(16)));

typedef union {
    __mmask16 vect_mask16;
    __mmask8 vect_mask8[2];
} __mmaski;

typedef union {
    int8x8_t vect_s8;
    int16x4_t vect_s16;
    int32x2_t vect_s32;
    int64x1_t vect_s64;
    uint8x8_t vect_u8;
    uint16x4_t vect_u16;
    uint32x2_t vect_u32;
    uint64x1_t vect_u64;
    float32x2_t vect_f32;
    int8_t int8x8_ptr[8];
    int16_t int16x4_ptr[4];
    int32_t int32x2_ptr[2];
    int64_t int64x1_ptr[1];
    uint8_t uint8x8_ptr[8];
    uint16_t uint16x4_ptr[4];
    uint32_t uint32x2_ptr[2];
    uint64_t uint64x1_ptr[1];
    float32_t float32x2_ptr[2];
    float64_t float64x1_ptr[1];
} __m64 __attribute__((aligned(8)));

typedef union {
    int8x16_t vect_s8;
    int16x8_t vect_s16;
    int32x4_t vect_s32;
    int64x2_t vect_s64;
    uint8x16_t vect_u8;
    uint16x8_t vect_u16;
    uint32x4_t vect_u32;
    uint64x2_t vect_u64;
    int8_t int8x16_ptr[16];
    int16_t int16x8_ptr[8];
    int32_t int32x4_ptr[4];
    int64_t int64x2_ptr[2];
    uint8_t uint8x16_ptr[16];
    uint16_t uint16x8_ptr[8];
    uint32_t uint32x4_ptr[4];
    uint64_t uint64x2_ptr[2];
    float16_t float16x8_ptr[8];
    __m64 vect_m64[2];
} __m128i __attribute__((aligned(16)));

typedef union {
    float32x4_t vect_f32;
    uint32_t uint32x4_ptr[4];
    float32_t float32x4_ptr[4];
    __m64 vect_m64[2];
} __m128 __attribute__((aligned(16)));

typedef union {
    float64x2_t vect_f64;
    uint64_t uint64x2_ptr[2];
    float64_t float64x2_ptr[2];
    __m64 vect_m64[2];
} __m128d __attribute__((aligned(16)));

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    bfloat16_t float16x8_ptr[8];
    bfloat16x8_t vect_bf16;
} __m128bh __attribute__((aligned(16)));
#endif

#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
typedef svint8_t svec8 __attribute__((arm_sve_vector_bits(256)));
typedef svint16_t svec16 __attribute__((arm_sve_vector_bits(256)));
typedef svint32_t svec32 __attribute__((arm_sve_vector_bits(256)));
typedef svint64_t svec64 __attribute__((arm_sve_vector_bits(256)));

typedef svuint8_t suvec8 __attribute__((arm_sve_vector_bits(256)));
typedef svuint16_t suvec16 __attribute__((arm_sve_vector_bits(256)));
typedef svuint32_t suvec32 __attribute__((arm_sve_vector_bits(256)));
typedef svuint64_t suvec64 __attribute__((arm_sve_vector_bits(256)));

typedef svbfloat16_t sbfvec16 __attribute__((arm_sve_vector_bits(256)));
typedef svfloat16_t sfvec16 __attribute__((arm_sve_vector_bits(256)));
typedef svfloat32_t sfvec32 __attribute__((arm_sve_vector_bits(256)));
typedef svfloat64_t sfvec64 __attribute__((arm_sve_vector_bits(256)));

typedef svbool_t spred __attribute__((arm_sve_vector_bits(256)));

typedef union {
    uint32_t mask;
    spred pg;
} spredt;
#endif

#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
typedef svint8_t svec8 __attribute__((arm_sve_vector_bits(512)));
typedef svint16_t svec16 __attribute__((arm_sve_vector_bits(512)));
typedef svint32_t svec32 __attribute__((arm_sve_vector_bits(512)));
typedef svint64_t svec64 __attribute__((arm_sve_vector_bits(512)));

typedef svuint8_t suvec8 __attribute__((arm_sve_vector_bits(512)));
typedef svuint16_t suvec16 __attribute__((arm_sve_vector_bits(512)));
typedef svuint32_t suvec32 __attribute__((arm_sve_vector_bits(512)));
typedef svuint64_t suvec64 __attribute__((arm_sve_vector_bits(512)));

typedef svbfloat16_t sbfvec16 __attribute__((arm_sve_vector_bits(512)));
typedef svfloat16_t sfvec16 __attribute__((arm_sve_vector_bits(512)));
typedef svfloat32_t sfvec32 __attribute__((arm_sve_vector_bits(512)));
typedef svfloat64_t sfvec64 __attribute__((arm_sve_vector_bits(512)));

typedef svbool_t spred __attribute__((arm_sve_vector_bits(512)));

typedef union {
    uint64_t mask;
    spred pg;
} spredt;
#endif

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    float16_t float16x8_ptr[8];
    float16x8_t vect_f16;
} __m128h __attribute__((aligned(16)));
#endif

typedef union {
    int8_t int8x32_ptr[32];
    int16_t int16x16_ptr[16];
    int32_t int32x8_ptr[8];
    int64_t int64x4_ptr[4];
    uint8_t uint8x32_ptr[32];
    uint16_t uint16x16_ptr[16];
    uint32_t uint32x8_ptr[8];
    uint64_t uint64x4_ptr[4];
    float16_t float16x16_ptr[16];
    int8x16_t vect_s8[2];
    int16x8_t vect_s16[2];
    int32x4_t vect_s32[2];
    int64x2_t vect_s64[2];
    uint8x16_t vect_u8[2];
    uint16x8_t vect_u16[2];
    uint32x4_t vect_u32[2];
    uint64x2_t vect_u64[2];
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1))
    svec8 svect_s8;
    svec16 svect_s16;
    svec32 svect_s32;
    svec64 svect_s64;
    suvec8 svect_u8;
    suvec16 svect_u16;
    suvec32 svect_u32;
    suvec64 svect_u64;
#endif
    __m64 vect_m64[4];
    __m128i vect_i128[2];
} __m256i __attribute__((aligned(32)));

typedef union {
    uint32_t uint32x8_ptr[8];
    float32_t float32x8_ptr[8];
    float32x4_t vect_f32[2];
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1))
    sfvec32 svect_f32;
#endif
    __m64 vect_m64[4];
    __m128 vect_f128[2];
    __m128d vect_d128[2];
} __m256 __attribute__((aligned(32)));

typedef union {
    uint64_t uint64x4_ptr[4];
    float64_t float64x4_ptr[4];
    float64x2_t vect_f64[2];
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1))
    sfvec64 svect_f64;
#endif
    __m64 vect_m64[4];
    __m128 vect_128[2];
    __m128d vect_f128[2];
} __m256d __attribute__((aligned(32)));

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    bfloat16_t float16x16_ptr[16];
    bfloat16x8_t vect_bf16[2];
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1))
    sbfvec16 svect_bf16;
#endif
    __m128bh vect_f128[2];
} __m256bh __attribute__((aligned(32)));
#endif

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    float16_t float16x16_ptr[16];
    float16x8_t vect_f16[2];
#if (defined(TARGET_AVX2SVE) && (TARGET_AVX2SVE == 1))
    sfvec16 svect_f16;
#endif
    __m128h vect_f128h[2];
} __m256h __attribute__((aligned(32)));
#endif

typedef union {
    int8_t int8x64_ptr[64];
    int16_t int16x32_ptr[32];
    int32_t int32x16_ptr[16];
    int64_t int64x8_ptr[8];
    uint8_t uint8x64_ptr[64];
    uint16_t uint16x32_ptr[32];
    uint32_t uint32x16_ptr[16];
    uint64_t uint64x8_ptr[8];
    int8x16_t vect_s8[4];
    int16x8_t vect_s16[4];
    int32x4_t vect_s32[4];
    int64x2_t vect_s64[4];
    uint8x16_t vect_u8[4];
    uint16x8_t vect_u16[4];
    uint32x4_t vect_u32[4];
    uint64x2_t vect_u64[4];
#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
    svec8 svect_s8[2];
    svec16 svect_s16[2];
    svec32 svect_s32[2];
    svec64 svect_s64[2];
    suvec8 svect_u8[2];
    suvec16 svect_u16[2];
    suvec32 svect_u32[2];
    suvec64 svect_u64[2];
#endif
#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
    svec8 svect_s8;
    svec16 svect_s16;
    svec32 svect_s32;
    svec64 svect_s64;
    suvec8 svect_u8;
    suvec16 svect_u16;
    suvec32 svect_u32;
    suvec64 svect_u64;
#endif
    __m64 vect_m64[8];
    __m128i vect_i128[4];
    __m256i vect_i256[2];
} __m512i __attribute__((aligned(64)));

typedef union {
    uint32_t uint32x16_ptr[16];
    float32_t float32x16_ptr[16];
    float32x4_t vect_f32[4];
#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
    sfvec32 svect_f32[2];
#endif
#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
    sfvec32 svect_f32;
#endif
    __m64 vect_m64[8];
    __m128 vect_128[4];
    __m256 vect_256[2];
    __m128 vect_f128[4];
    __m256 vect_f256[2];
} __m512 __attribute__((aligned(64)));

typedef union {
    uint64_t uint64x8_ptr[8];
    float64_t float64x8_ptr[8];
    float64x2_t vect_f64[4];
#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
    sfvec64 svect_f64[2];
#endif
#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
    sfvec64 svect_f64;
#endif
    __m64 vect_m64[8];
    __m128d vect_d128[4];
    __m256d vect_d256[2];
    __m128d vect_f128[4];
    __m256d vect_f256[2];
} __m512d __attribute__((aligned(64)));

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    bfloat16_t float16x32_ptr[32];
    bfloat16x8_t vect_bf16[4];
#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
    sbfvec16 svect_bf16[2];
#endif
#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
    sbfvec16 svect_bf16;
#endif
    __m128bh vect_f128[4];
    __m256bh vect_f256[2];
} __m512bh __attribute__((aligned(64)));
#endif

#if defined(GCC_VERSION) && GCC_VERSION >= GCC_VERSION_1000
typedef union {
    float16_t float16x32_ptr[32];
    float16x8_t vect_f16[4];
#if defined(TARGET_AVX2SVE) && TARGET_AVX2SVE == 1
    sfvec16 svect_f16[2];
#endif
#if defined(TARGET_AVX2SVE512) && TARGET_AVX2SVE512 == 1
    sfvec16 svect_f16;
#endif
    __m128h vect_f128h[4];
    __m256h vect_f256h[2];
} __m512h __attribute__((aligned(64)));
#endif

typedef union {
    int8_t int8x128_ptr[128];
    int16_t int16x64_ptr[64];
    int32_t int32x32_ptr[32];
    int64_t int64x16_ptr[16];
    uint8_t uint8x128_ptr[128];
    uint16_t uint16x64_ptr[64];
    uint32_t uint32x32_ptr[32];
    uint64_t uint64x16_ptr[16];
    __m512i vect_i512[2];
} __m1024i __attribute__((aligned(64)));

typedef enum {
    _MM_BROADCAST64_NONE,
    _MM_BROADCAST_1X8,
    _MM_BROADCAST_4X8
} _MM_BROADCAST64_ENUM;

typedef enum {
    _MM_UPCONV_EPI64_NONE,
} _MM_UPCONV_EPI64_ENUM;

typedef enum {
    _MM_UPCONV_PD_NONE,
} _MM_UPCONV_PD_ENUM;

typedef enum {
    _MM_UPCONV_EPI32_NONE,
    _MM_UPCONV_EPI32_UINT8,
    _MM_UPCONV_EPI32_SINT8,
    _MM_UPCONV_EPI32_UINT16,
    _MM_UPCONV_EPI32_SINT16,
} _MM_UPCONV_EPI32_ENUM;

typedef enum {
    _MM_DOWNCONV_EPI32_NONE,
    _MM_DOWNCONV_EPI32_UINT8,
    _MM_DOWNCONV_EPI32_SINT8,
    _MM_DOWNCONV_EPI32_UINT16,
    _MM_DOWNCONV_EPI32_SINT16,
} _MM_DOWNCONV_EPI32_ENUM;

typedef enum {
    _MM_UPCONV_PS_NONE,
    _MM_UPCONV_PS_FLOAT16,
    _MM_UPCONV_PS_UINT8,
    _MM_UPCONV_PS_SINT8,
    _MM_UPCONV_PS_UINT16,
    _MM_UPCONV_PS_SINT16
} _MM_UPCONV_PS_ENUM;

typedef enum {
    _MM_DOWNCONV_PS_NONE,
    _MM_DOWNCONV_PS_FLOAT16,
    _MM_DOWNCONV_PS_UINT8,
    _MM_DOWNCONV_PS_SINT8,
    _MM_DOWNCONV_PS_UINT16,
    _MM_DOWNCONV_PS_SINT16
} _MM_DOWNCONV_PS_ENUM;

typedef enum {
    _MM_DOWNCONV_EPI64_NONE,
} _MM_DOWNCONV_EPI64_ENUM;

typedef enum {
    _MM_DOWNCONV_PD_NONE,
} _MM_DOWNCONV_PD_ENUM;

typedef enum {
    _MM_PERM_AAAA = 0x00,
    _MM_PERM_AAAB = 0x01,
    _MM_PERM_AAAC = 0x02,
    _MM_PERM_AAAD = 0x03,
    _MM_PERM_AABA = 0x04,
    _MM_PERM_AABB = 0x05,
    _MM_PERM_AABC = 0x06,
    _MM_PERM_AABD = 0x07,
    _MM_PERM_AACA = 0x08,
    _MM_PERM_AACB = 0x09,
    _MM_PERM_AACC = 0x0A,
    _MM_PERM_AACD = 0x0B,
    _MM_PERM_AADA = 0x0C,
    _MM_PERM_AADB = 0x0D,
    _MM_PERM_AADC = 0x0E,
    _MM_PERM_AADD = 0x0F,
    _MM_PERM_ABAA = 0x10,
    _MM_PERM_ABAB = 0x11,
    _MM_PERM_ABAC = 0x12,
    _MM_PERM_ABAD = 0x13,
    _MM_PERM_ABBA = 0x14,
    _MM_PERM_ABBB = 0x15,
    _MM_PERM_ABBC = 0x16,
    _MM_PERM_ABBD = 0x17,
    _MM_PERM_ABCA = 0x18,
    _MM_PERM_ABCB = 0x19,
    _MM_PERM_ABCC = 0x1A,
    _MM_PERM_ABCD = 0x1B,
    _MM_PERM_ABDA = 0x1C,
    _MM_PERM_ABDB = 0x1D,
    _MM_PERM_ABDC = 0x1E,
    _MM_PERM_ABDD = 0x1F,
    _MM_PERM_ACAA = 0x20,
    _MM_PERM_ACAB = 0x21,
    _MM_PERM_ACAC = 0x22,
    _MM_PERM_ACAD = 0x23,
    _MM_PERM_ACBA = 0x24,
    _MM_PERM_ACBB = 0x25,
    _MM_PERM_ACBC = 0x26,
    _MM_PERM_ACBD = 0x27,
    _MM_PERM_ACCA = 0x28,
    _MM_PERM_ACCB = 0x29,
    _MM_PERM_ACCC = 0x2A,
    _MM_PERM_ACCD = 0x2B,
    _MM_PERM_ACDA = 0x2C,
    _MM_PERM_ACDB = 0x2D,
    _MM_PERM_ACDC = 0x2E,
    _MM_PERM_ACDD = 0x2F,
    _MM_PERM_ADAA = 0x30,
    _MM_PERM_ADAB = 0x31,
    _MM_PERM_ADAC = 0x32,
    _MM_PERM_ADAD = 0x33,
    _MM_PERM_ADBA = 0x34,
    _MM_PERM_ADBB = 0x35,
    _MM_PERM_ADBC = 0x36,
    _MM_PERM_ADBD = 0x37,
    _MM_PERM_ADCA = 0x38,
    _MM_PERM_ADCB = 0x39,
    _MM_PERM_ADCC = 0x3A,
    _MM_PERM_ADCD = 0x3B,
    _MM_PERM_ADDA = 0x3C,
    _MM_PERM_ADDB = 0x3D,
    _MM_PERM_ADDC = 0x3E,
    _MM_PERM_ADDD = 0x3F,
    _MM_PERM_BAAA = 0x40,
    _MM_PERM_BAAB = 0x41,
    _MM_PERM_BAAC = 0x42,
    _MM_PERM_BAAD = 0x43,
    _MM_PERM_BABA = 0x44,
    _MM_PERM_BABB = 0x45,
    _MM_PERM_BABC = 0x46,
    _MM_PERM_BABD = 0x47,
    _MM_PERM_BACA = 0x48,
    _MM_PERM_BACB = 0x49,
    _MM_PERM_BACC = 0x4A,
    _MM_PERM_BACD = 0x4B,
    _MM_PERM_BADA = 0x4C,
    _MM_PERM_BADB = 0x4D,
    _MM_PERM_BADC = 0x4E,
    _MM_PERM_BADD = 0x4F,
    _MM_PERM_BBAA = 0x50,
    _MM_PERM_BBAB = 0x51,
    _MM_PERM_BBAC = 0x52,
    _MM_PERM_BBAD = 0x53,
    _MM_PERM_BBBA = 0x54,
    _MM_PERM_BBBB = 0x55,
    _MM_PERM_BBBC = 0x56,
    _MM_PERM_BBBD = 0x57,
    _MM_PERM_BBCA = 0x58,
    _MM_PERM_BBCB = 0x59,
    _MM_PERM_BBCC = 0x5A,
    _MM_PERM_BBCD = 0x5B,
    _MM_PERM_BBDA = 0x5C,
    _MM_PERM_BBDB = 0x5D,
    _MM_PERM_BBDC = 0x5E,
    _MM_PERM_BBDD = 0x5F,
    _MM_PERM_BCAA = 0x60,
    _MM_PERM_BCAB = 0x61,
    _MM_PERM_BCAC = 0x62,
    _MM_PERM_BCAD = 0x63,
    _MM_PERM_BCBA = 0x64,
    _MM_PERM_BCBB = 0x65,
    _MM_PERM_BCBC = 0x66,
    _MM_PERM_BCBD = 0x67,
    _MM_PERM_BCCA = 0x68,
    _MM_PERM_BCCB = 0x69,
    _MM_PERM_BCCC = 0x6A,
    _MM_PERM_BCCD = 0x6B,
    _MM_PERM_BCDA = 0x6C,
    _MM_PERM_BCDB = 0x6D,
    _MM_PERM_BCDC = 0x6E,
    _MM_PERM_BCDD = 0x6F,
    _MM_PERM_BDAA = 0x70,
    _MM_PERM_BDAB = 0x71,
    _MM_PERM_BDAC = 0x72,
    _MM_PERM_BDAD = 0x73,
    _MM_PERM_BDBA = 0x74,
    _MM_PERM_BDBB = 0x75,
    _MM_PERM_BDBC = 0x76,
    _MM_PERM_BDBD = 0x77,
    _MM_PERM_BDCA = 0x78,
    _MM_PERM_BDCB = 0x79,
    _MM_PERM_BDCC = 0x7A,
    _MM_PERM_BDCD = 0x7B,
    _MM_PERM_BDDA = 0x7C,
    _MM_PERM_BDDB = 0x7D,
    _MM_PERM_BDDC = 0x7E,
    _MM_PERM_BDDD = 0x7F,
    _MM_PERM_CAAA = 0x80,
    _MM_PERM_CAAB = 0x81,
    _MM_PERM_CAAC = 0x82,
    _MM_PERM_CAAD = 0x83,
    _MM_PERM_CABA = 0x84,
    _MM_PERM_CABB = 0x85,
    _MM_PERM_CABC = 0x86,
    _MM_PERM_CABD = 0x87,
    _MM_PERM_CACA = 0x88,
    _MM_PERM_CACB = 0x89,
    _MM_PERM_CACC = 0x8A,
    _MM_PERM_CACD = 0x8B,
    _MM_PERM_CADA = 0x8C,
    _MM_PERM_CADB = 0x8D,
    _MM_PERM_CADC = 0x8E,
    _MM_PERM_CADD = 0x8F,
    _MM_PERM_CBAA = 0x90,
    _MM_PERM_CBAB = 0x91,
    _MM_PERM_CBAC = 0x92,
    _MM_PERM_CBAD = 0x93,
    _MM_PERM_CBBA = 0x94,
    _MM_PERM_CBBB = 0x95,
    _MM_PERM_CBBC = 0x96,
    _MM_PERM_CBBD = 0x97,
    _MM_PERM_CBCA = 0x98,
    _MM_PERM_CBCB = 0x99,
    _MM_PERM_CBCC = 0x9A,
    _MM_PERM_CBCD = 0x9B,
    _MM_PERM_CBDA = 0x9C,
    _MM_PERM_CBDB = 0x9D,
    _MM_PERM_CBDC = 0x9E,
    _MM_PERM_CBDD = 0x9F,
    _MM_PERM_CCAA = 0xA0,
    _MM_PERM_CCAB = 0xA1,
    _MM_PERM_CCAC = 0xA2,
    _MM_PERM_CCAD = 0xA3,
    _MM_PERM_CCBA = 0xA4,
    _MM_PERM_CCBB = 0xA5,
    _MM_PERM_CCBC = 0xA6,
    _MM_PERM_CCBD = 0xA7,
    _MM_PERM_CCCA = 0xA8,
    _MM_PERM_CCCB = 0xA9,
    _MM_PERM_CCCC = 0xAA,
    _MM_PERM_CCCD = 0xAB,
    _MM_PERM_CCDA = 0xAC,
    _MM_PERM_CCDB = 0xAD,
    _MM_PERM_CCDC = 0xAE,
    _MM_PERM_CCDD = 0xAF,
    _MM_PERM_CDAA = 0xB0,
    _MM_PERM_CDAB = 0xB1,
    _MM_PERM_CDAC = 0xB2,
    _MM_PERM_CDAD = 0xB3,
    _MM_PERM_CDBA = 0xB4,
    _MM_PERM_CDBB = 0xB5,
    _MM_PERM_CDBC = 0xB6,
    _MM_PERM_CDBD = 0xB7,
    _MM_PERM_CDCA = 0xB8,
    _MM_PERM_CDCB = 0xB9,
    _MM_PERM_CDCC = 0xBA,
    _MM_PERM_CDCD = 0xBB,
    _MM_PERM_CDDA = 0xBC,
    _MM_PERM_CDDB = 0xBD,
    _MM_PERM_CDDC = 0xBE,
    _MM_PERM_CDDD = 0xBF,
    _MM_PERM_DAAA = 0xC0,
    _MM_PERM_DAAB = 0xC1,
    _MM_PERM_DAAC = 0xC2,
    _MM_PERM_DAAD = 0xC3,
    _MM_PERM_DABA = 0xC4,
    _MM_PERM_DABB = 0xC5,
    _MM_PERM_DABC = 0xC6,
    _MM_PERM_DABD = 0xC7,
    _MM_PERM_DACA = 0xC8,
    _MM_PERM_DACB = 0xC9,
    _MM_PERM_DACC = 0xCA,
    _MM_PERM_DACD = 0xCB,
    _MM_PERM_DADA = 0xCC,
    _MM_PERM_DADB = 0xCD,
    _MM_PERM_DADC = 0xCE,
    _MM_PERM_DADD = 0xCF,
    _MM_PERM_DBAA = 0xD0,
    _MM_PERM_DBAB = 0xD1,
    _MM_PERM_DBAC = 0xD2,
    _MM_PERM_DBAD = 0xD3,
    _MM_PERM_DBBA = 0xD4,
    _MM_PERM_DBBB = 0xD5,
    _MM_PERM_DBBC = 0xD6,
    _MM_PERM_DBBD = 0xD7,
    _MM_PERM_DBCA = 0xD8,
    _MM_PERM_DBCB = 0xD9,
    _MM_PERM_DBCC = 0xDA,
    _MM_PERM_DBCD = 0xDB,
    _MM_PERM_DBDA = 0xDC,
    _MM_PERM_DBDB = 0xDD,
    _MM_PERM_DBDC = 0xDE,
    _MM_PERM_DBDD = 0xDF,
    _MM_PERM_DCAA = 0xE0,
    _MM_PERM_DCAB = 0xE1,
    _MM_PERM_DCAC = 0xE2,
    _MM_PERM_DCAD = 0xE3,
    _MM_PERM_DCBA = 0xE4,
    _MM_PERM_DCBB = 0xE5,
    _MM_PERM_DCBC = 0xE6,
    _MM_PERM_DCBD = 0xE7,
    _MM_PERM_DCCA = 0xE8,
    _MM_PERM_DCCB = 0xE9,
    _MM_PERM_DCCC = 0xEA,
    _MM_PERM_DCCD = 0xEB,
    _MM_PERM_DCDA = 0xEC,
    _MM_PERM_DCDB = 0xED,
    _MM_PERM_DCDC = 0xEE,
    _MM_PERM_DCDD = 0xEF,
    _MM_PERM_DDAA = 0xF0,
    _MM_PERM_DDAB = 0xF1,
    _MM_PERM_DDAC = 0xF2,
    _MM_PERM_DDAD = 0xF3,
    _MM_PERM_DDBA = 0xF4,
    _MM_PERM_DDBB = 0xF5,
    _MM_PERM_DDBC = 0xF6,
    _MM_PERM_DDBD = 0xF7,
    _MM_PERM_DDCA = 0xF8,
    _MM_PERM_DDCB = 0xF9,
    _MM_PERM_DDCC = 0xFA,
    _MM_PERM_DDCD = 0xFB,
    _MM_PERM_DDDA = 0xFC,
    _MM_PERM_DDDB = 0xFD,
    _MM_PERM_DDDC = 0xFE,
    _MM_PERM_DDDD = 0xFF
} _MM_PERM_ENUM;

typedef enum {
    _MM_EXPADJ_NONE = 0,
    _MM_EXPADJ_4,
    _MM_EXPADJ_5,
    _MM_EXPADJ_8,
    _MM_EXPADJ_16,
    _MM_EXPADJ_24,
    _MM_EXPADJ_31,
    _MM_EXPADJ_32,
} _MM_EXP_ADJ_ENUM;

typedef enum {
    _MM_SWIZ_REG_NONE,
    _MM_SWIZ_REG_CDAB,
    _MM_SWIZ_REG_BADC,
    _MM_SWIZ_REG_AAAA,
    _MM_SWIZ_REG_BBBB,
    _MM_SWIZ_REG_CCCC,
    _MM_SWIZ_REG_DDDD,
    _MM_SWIZ_REG_DACB,
    _MM_SWIZ_REG_DCBA
} _MM_SWIZZLE_ENUM;

typedef enum {
    _MM_MANT_NORM_1_2,    /* interval [1, 2)      */
    _MM_MANT_NORM_p5_2,   /* interval [0.5, 2)    */
    _MM_MANT_NORM_p5_1,   /* interval [0.5, 1)    */
    _MM_MANT_NORM_p75_1p5 /* interval [0.75, 1.5) */
} _MM_MANTISSA_NORM_ENUM;

typedef enum {
    _MM_MANT_SIGN_src,  /* sign = sign(SRC)     */
    _MM_MANT_SIGN_zero, /* sign = 0             */
    _MM_MANT_SIGN_nan   /* DEST = NaN if sign(SRC) = 1 */
} _MM_MANTISSA_SIGN_ENUM;

typedef enum {
    _MM_BROADCAST32_NONE,
    _MM_BROADCAST_1X16,
    _MM_BROADCAST_4X16
} _MM_BROADCAST32_ENUM;

typedef enum {
    CMP_UBYTE_EQUAL_ANY,
    CMP_UWORD_EQUAL_ANY,
    CMP_SBYTE_EQUAL_ANY,
    CMP_SWORD_EQUAL_ANY,
    CMP_UBYTE_RANGES,
    CMP_UWORD_RANGES,
    CMP_SBYTE_RANGES,
    CMP_SWORD_RANGES,
    CMP_UBYTE_EQUAL_EACH,
    CMP_UWORD_EQUAL_EACH,
    CMP_SBYTE_EQUAL_EACH,
    CMP_SWORD_EQUAL_EACH,
    CMP_UBYTE_EQUAL_ORDERED,
    CMP_UWORD_EQUAL_ORDERED,
    CMP_SBYTE_EQUAL_ORDERED,
    CMP_SWORD_EQUAL_ORDERED
} _MM_CMPESTR_ENUM;

typedef int (*CMPESTR)(__m128i a, int la, __m128i b, int lb);
typedef struct {
    _MM_CMPESTR_ENUM cmpintEnum;
    CMPESTR cmpFun;
} CmpestrFuncList;

typedef enum {
    _MM_CMPINT_EQ = 0,    /* Equal */
    _MM_CMPINT_LT = 1,    /* Less than */
    _MM_CMPINT_LE = 2,    /* Less than or Equal */
    _MM_CMPINT_FALSE = 3, /* Always False */
    _MM_CMPINT_NE = 4,    /* Not Equal */
    _MM_CMPINT_NLT = 5,   /* Not Less than */
    _MM_CMPINT_NLE = 6,   /* Not Less than or Equal */
    _MM_CMPINT_TRUE = 7   /* Always True */
} _MM_CMPINT_ENUM;

#define _SIDD_UBYTE_OPS 0x00 // unsigned 8-bit characters
#define _SIDD_UWORD_OPS 0x01 // unsigned 16-bit characters
#define _SIDD_SBYTE_OPS 0x02 // signed 8-bit characters
#define _SIDD_SWORD_OPS 0x03 // signed 16-bit characters

#define _SIDD_CMP_EQUAL_ANY 0x00     // compare equal any
#define _SIDD_CMP_RANGES 0x04        // compare ranges
#define _SIDD_CMP_EQUAL_EACH 0x08    // compare equal each
#define _SIDD_CMP_EQUAL_ORDERED 0x0C // compare equal ordered

#define _SIDD_POSITIVE_POLARITY 0x00
#define _SIDD_MASKED_POSITIVE_POLARITY 0x20
#define _SIDD_NEGATIVE_POLARITY 0x10        // negate results
#define _SIDD_MASKED_NEGATIVE_POLARITY 0x30 // negate results only before end of string

#define _SIDD_LEAST_SIGNIFICANT 0x00 // index only: return last significant bit
#define _SIDD_MOST_SIGNIFICANT 0x40  // index only: return most significant bit

#define _SIDD_BIT_MASK 0x00  // mask only: return bit mask
#define _SIDD_UNIT_MASK 0x40 // mask only: return byte/word mask

/*
 * Below are common domain specific definitions
 */
typedef enum {
    OMP,
    NO_THREAD
} Avx2kiThreadType;

typedef struct {
    int32_t type;
    int32_t level;
    int32_t size;
} Avx2kiCache;

typedef struct {
    int32_t major;
    int32_t minor;
    int32_t patch;
    const char *buildDate;
} Avx2kiLibraryVersion;

#define AVX2KI_VERSION_INFO_LEN 100
typedef struct {
    char productName[AVX2KI_VERSION_INFO_LEN];
    char productVersion[AVX2KI_VERSION_INFO_LEN];
    char componentName[AVX2KI_VERSION_INFO_LEN];
    char componentVersion[AVX2KI_VERSION_INFO_LEN];
    char componentAppendInfo[AVX2KI_VERSION_INFO_LEN];
    char softwareName[AVX2KI_VERSION_INFO_LEN];
    char softwareVersion[AVX2KI_VERSION_INFO_LEN];
} Avx2kiProVersion;

/*
 * The following macro defines the status of the AVX2KI operation.
 * value of 0 means on error.
 * value of 1 - 199 means common error.
 * value of 200 - 399 means common warning.
 * value of 400 - 599 means avx domain specific error.
 */
typedef enum {
    /* Definition of common error codes. Initial value is 0.       */
    AVX2KI_STS_NO_ERR = 0,
    AVX2KI_STS_NULL_PTR_ERR,
    AVX2KI_STS_UNKNOWN_FEATURE
} Avx2kiResult;

//  xmmintrin.h MACROS
#define _MM_ALIGN16 __attribute__((aligned(16)))

#define _MM_SHUFFLE(z, y, x, w) (((z) << 6) | ((y) << 4) | ((x) << 2) | (w))

#define _MM_EXCEPT_INVALID    (0x0001U)
#define _MM_EXCEPT_DENORM     (0x0002U)
#define _MM_EXCEPT_DIV_ZERO   (0x0004U)
#define _MM_EXCEPT_OVERFLOW   (0x0008U)
#define _MM_EXCEPT_UNDERFLOW  (0x0010U)
#define _MM_EXCEPT_INEXACT    (0x0020U)
#define _MM_EXCEPT_MASK       (0x003fU)

#define _MM_MASK_INVALID      (0x0080U)
#define _MM_MASK_DENORM       (0x0100U)
#define _MM_MASK_DIV_ZERO     (0x0200U)
#define _MM_MASK_OVERFLOW     (0x0400U)
#define _MM_MASK_UNDERFLOW    (0x0800U)
#define _MM_MASK_INEXACT      (0x1000U)
#define _MM_MASK_MASK         (0x1f80U)

#define _MM_ROUND_NEAREST     (0x0000U)
#define _MM_ROUND_DOWN        (0x2000U)
#define _MM_ROUND_UP          (0x4000U)
#define _MM_ROUND_TOWARD_ZERO (0x6000U)
#define _MM_ROUND_MASK        (0x6000U)

#define _MM_FLUSH_ZERO_MASK   (0x8000U)
#define _MM_FLUSH_ZERO_ON     (0x8000U)
#define _MM_FLUSH_ZERO_OFF    (0x0000U)

#define _MM_DENORMALS_ZERO_MASK (0x0040)
#define _MM_DENORMALS_ZERO_ON   (0x0040)
#define _MM_DENORMALS_ZERO_OFF  (0x0000)

#ifdef __cplusplus
}
#endif

#endif /* AVX2KI_TYPE_H */
