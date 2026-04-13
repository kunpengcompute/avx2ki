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
#ifndef AVX2KI_ARM_NEON_H
#define AVX2KI_ARM_NEON_H

#include <arm_neon.h>
#include "core_precomp.h"
#include "avx2ki_core.h"

FORCE_INLINE uint16x8_t vmovl_low_u8(uint8x16_t a)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "ushll %0.8h, %1.8b, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vmovl_low_u16(uint16x8_t a)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "ushll %0.4s, %1.4h, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint64x2_t vmovl_low_u32(uint32x4_t a)
{
    uint64x2_t result;
    __asm__ __volatile__ (
        "ushll %0.2d, %1.2s, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int16x8_t vmovl_low_s8(int8x16_t a)
{
    int16x8_t result;
    __asm__ __volatile__ (
        "sshll %0.8h, %1.8b, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmovl_low_s16(int16x8_t a)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "sshll %0.4s, %1.4h, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vmovl_low_s32(int32x4_t a)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "sshll %0.2d, %1.2s, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vmull_low_u8(uint8x16_t a, uint8x16_t b)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "umull %0.8h, %1.8b, %2.8b"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vmull_low_u16(uint16x8_t a, uint16x8_t b)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "umull %0.4s, %1.4h, %2.4h"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmull_low_s16(int16x8_t a, int16x8_t b)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "smull %0.4s, %1.4h, %2.4h"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vmull_low_s32(int32x4_t a, int32x4_t b)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "smull %0.2d, %1.2s, %2.2s"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmlsl_low_s16(int32x4_t a, int16x8_t b, int16x8_t c)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "smlsl %0.4s, %2.4h, %3.4h"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vaddl_low_u8(uint8x16_t a, uint8x16_t b)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "uaddl %0.8h, %1.8b, %2.8b"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vaddw_low_u8(uint16x8_t a, uint8x16_t b)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "uaddw %0.8h, %1.8h, %2.8b"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmull_low_n_s16(int16x8_t a, int16_t b)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "smull %0.4s, %1.4h, %2.h[0]"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint64_t AVX2KI_GetFPCR(void)
{
    uint64_t fpcrVal;
    __asm__ __volatile__ (
        "MRS %0, FPCR\n\t" : "=r"(fpcrVal) : :);
    return fpcrVal;
}

FORCE_INLINE void AVX2KI_SetFPCR(uint64_t fpcrSetVal)
{
    __asm__ __volatile__ (
        "MSR FPCR, %0\n\t" : : "r"(fpcrSetVal) :);
}

FORCE_INLINE float32x2_t vmla_f32_ext(float32x2_t a, float32x2_t b, float32x2_t c)
{
    float32x2_t result;
    __asm__ __volatile__ (
        "fmla %0.2s, %2.2s, %3.2s"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vmlaq_f32_ext(float32x4_t a, float32x4_t b, float32x4_t c)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fmla %0.4s, %2.4s, %3.4s"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x2_t vmlaq_f64_ext(float64x2_t a, float64x2_t b, float64x2_t c)
{
    float64x2_t result;
    __asm__ __volatile__ (
        "fmla %0.2d, %2.2d, %3.2d"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vmlsq_f32_ext(float32x4_t a, float32x4_t b, float32x4_t c)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fmls %0.4s, %2.4s, %3.4s"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float vmlas_f32_ext(float a, float b, float c)
{
    float result;
    __asm__ __volatile__ (
        "fmla %s0, %s2, %3.s[0]"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE double vmlas_f64_ext(double a, double b, double c)
{
    double result;
    __asm__ __volatile__ (
        "fmla %d0, %d2, %3.d[0]"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE double vmlss_f64_ext(double a, double b, double c)
{
    double result;
    __asm__ __volatile__ (
        "fmls %d0, %d2, %3.d[0]"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmlal_low_s16(int32x4_t a, int16x8_t b, int16x8_t c)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "smlal %[dst].4s, %[src1].4h, %[src2].4h \n\t"
        : [dst] "=w"(result)
        : "0"(a), [src1] "w"(b), [src2] "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vmlal_low_s32(int64x2_t a, int32x4_t b, int32x4_t c)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "smlal %0.2d, %2.2s, %3.2s"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vmlsl_low_s32(int64x2_t a, int32x4_t b, int32x4_t c)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "smlsl %0.2d, %2.2s, %3.2s"
        : "=w"(result)
        : "0"(a), "w"(b), "w"(c)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x1_t vmul_f64_ext(float64x1_t a, float64x1_t b)
{
    float64x1_t result;
    __asm__ __volatile__ (
        "fmul %d0, %d1, %d2"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x2_t vmul_f32_ext(float32x2_t a, float32x2_t b)
{
    float32x2_t result;
    __asm__ __volatile__ (
        "fmul %0.2s, %1.2s, %2.2s"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vmulq_f32_ext(float32x4_t a, float32x4_t b)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fmul %0.4s, %1.4s, %2.4s"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x2_t vmulq_f64_ext(float64x2_t a, float64x2_t b)
{
    float64x2_t result;
    __asm__ __volatile__ (
        "fmul %0.2d, %1.2d, %2.2d"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vcvtxq_f32_f64(float64x2_t a, float64x2_t b)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtxn %[dst].2s, %[low].2d \n\t"
        "fcvtxn2 %[dst].4s, %[high].2d \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int16_t vqabsh_s16_ext(int16_t a)
{
    int16_t result;
    __asm__ __volatile__ (
        "sqabs %h0, %h1"
        : "=w"(result)
        : "0"(a)
        : /* No Clobbers */
    );

    return result;
}

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
FORCE_INLINE float32x4_t vcvt_low_f32_f16(int16x8_t a)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtl %[dst].4s, %[src].4h"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmull_n_s16_ext(int16x4_t a, int16_t b)
{
    int16x4_t c = vmov_n_s16(b);
    int32x4_t result = vmull_s16(a, c);
    return result;
}
#else
FORCE_INLINE float32x4_t vcvt_low_f32_f16(float16x8_t a)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtl %[dst].4s, %[src].4h"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmull_n_s16_ext(int16x4_t a, int16_t b)
{
    int32x4_t result = vmull_n_s16(a, b);
    return result;
}
#endif
#endif

#ifdef __GNUC__
#if GCCVERSION_LTE(9, 2, 0)

FORCE_INLINE float32x4x2_t vld1q_f32_x2(float32_t *a)
{
    float32x4x2_t ret;
    ret.val[0] = vld1q_f32(a);
    ret.val[1] = vld1q_f32(a + 0x04);
    return ret;
}

#endif
#endif

FORCE_INLINE float64x2_t vcvt_low_f64_f32(float32x4_t a)
{
    float64x2_t result;
    __asm__ __volatile__ (
        "fcvtl %[dst].2d, %[src].2s"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vqmovnq_u64(uint64x2_t a, uint64x2_t b)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "uqxtn %[dst].2s, %[low].2d \n\t"
        "uqxtn2 %[dst].4s, %[high].2d \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vmovnq_u64(uint64x2_t a, uint64x2_t b)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "xtn %[dst].2s, %[low].2d \n\t"
        "xtn2 %[dst].4s, %[high].2d \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vqmovnq_u32(uint32x4_t a, uint32x4_t b)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "uqxtn %[dst].4h, %[low].4s \n\t"
        "uqxtn2 %[dst].8h, %[high].4s \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vmovnq_u32(uint32x4_t a, uint32x4_t b)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "xtn %[dst].4h, %[low].4s \n\t"
        "xtn2 %[dst].8h, %[high].4s \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint8x16_t vqmovnq_u16(uint16x8_t a, uint16x8_t b)
{
    uint8x16_t result;
    __asm__ __volatile__ (
        "uqxtn %[dst].8b, %[low].8h \n\t"
        "uqxtn2 %[dst].16b, %[high].8h \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vqmovnq_s64(int64x2_t a, int64x2_t b)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "sqxtn %[dst].2s, %[low].2d \n\t"
        "sqxtn2 %[dst].4s, %[high].2d \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vmovnq_s64(int64x2_t a, int64x2_t b)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "xtn %[dst].2S, %[low].2D \n\t"
        "xtn2 %[dst].4S, %[high].2D \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int16x8_t vqmovnq_s32(int32x4_t a, int32x4_t b)
{
    int16x8_t result;
    __asm__ __volatile__ (
        "sqxtn %[dst].4h, %[low].4s \n\t"
        "sqxtn2 %[dst].8h, %[high].4s \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int8x16_t vqmovnq_s16(int16x8_t a, int16x8_t b)
{
    int8x16_t result;
    __asm__ __volatile__ (
        "sqxtn %[dst].8b, %[low].8h \n\t"
        "sqxtn2 %[dst].16b, %[high].8h \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vaddl_low_s16(int16x8_t a, int16x8_t b)
{
    int32x4_t result;
    __asm__ __volatile__ (
        "saddl %[dst].4s, %[low].4h, %[high].4h"
        : [dst] "=w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vaddl_low_s32(int32x4_t a, int32x4_t b)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "saddl %[dst].2d, %[low].2s, %[high].2s"
        : [dst] "=w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64x2_t vaddw_low_s32(int64x2_t a, int32x4_t b)
{
    int64x2_t result;
    __asm__ __volatile__ (
        "saddw %0.2d, %1.2d, %2.2s"
        : "=w"(result)
        : "w"(a), "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x2_t vfadd_f64(float64x2_t a, float64x2_t b)
{
    float64x2_t result;
    __asm__ __volatile__ (
        "fadd %0.2d, %1.2d, %2.2d"
        : "=w"(result)
        : "w"(a), "w"(b)
    );
    return result;
}

FORCE_INLINE float32x4_t vcvtq_f32_f64(float64x2_t a, float64x2_t b)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtn %[dst].2S, %[low].2D \n\t"
        "fcvtn2 %[dst].4S, %[high].2D \n\t"
        : [dst] "=&w"(result)
        : [low] "w"(a), [high] "w"(b)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vsetq_lanes_f32(float a, float b, float c, float d)
{
    float32x4_t result;
    __asm__ __volatile__(
        "ins %0.s[0], %w1 \n\t"
        "ins %0.s[1], %w2 \n\t"
        "ins %0.s[2], %w3 \n\t"
        "ins %0.s[3], %w4 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE float64x2_t vsetq_lanes_f64(double a, double b)
{
    float64x2_t result;
    __asm__ __volatile__(
        "ins %0.d[0], %1.d[0] \n\t"
        "ins %0.d[1], %2.d[0] \n\t"
        : "=&w"(result)
        : "w"(a), "w"(b)
        : /* No Clobbers */
    );
    return result;
}


FORCE_INLINE int64x2_t vsetq_lanes_s64(int64_t a, int64_t b)
{
    int64x2_t result;
    __asm__ __volatile__(
        "ins %0.d[0], %1 \n\t"
        "ins %0.d[1], %2 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE int32x4_t vsetq_lanes_s32(int32_t a, int32_t b, int32_t c, int32_t d)
{
    int32x4_t result;
    __asm__ __volatile__(
        "ins %0.s[0], %w1 \n\t"
        "ins %0.s[1], %w2 \n\t"
        "ins %0.s[2], %w3 \n\t"
        "ins %0.s[3], %w4 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE int16x8_t vsetq_lanes_s16(int16_t a, int16_t b, int16_t c, int16_t d,
                                       int16_t e, int16_t f, int16_t g, int16_t h)
{
    int16x8_t result;
    __asm__ __volatile__(
        "ins %0.h[0], %w1 \n\t"
        "ins %0.h[1], %w2 \n\t"
        "ins %0.h[2], %w3 \n\t"
        "ins %0.h[3], %w4 \n\t"
        "ins %0.h[4], %w5 \n\t"
        "ins %0.h[5], %w6 \n\t"
        "ins %0.h[6], %w7 \n\t"
        "ins %0.h[7], %w8 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d), "r"(e), "r"(f), "r"(g), "r"(h)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE int16x4_t vset_lanes_s16(int16_t a, int16_t b, int16_t c, int16_t d)
{
    int16x4_t result;
    __asm__ __volatile__(
        "ins %0.h[0], %w1 \n\t"
        "ins %0.h[1], %w2 \n\t"
        "ins %0.h[2], %w3 \n\t"
        "ins %0.h[3], %w4 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE uint16x4_t vset_lanes_u16(uint16_t a, uint16_t b, uint16_t c, uint16_t d)
{
    uint16x4_t result;
    __asm__ __volatile__(
        "ins %0.h[0], %w1 \n\t"
        "ins %0.h[1], %w2 \n\t"
        "ins %0.h[2], %w3 \n\t"
        "ins %0.h[3], %w4 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE uint8x8_t vset_lanes_u8(uint8_t a, uint8_t b, uint8_t c, uint8_t d,
                                     uint8_t e, uint8_t f, uint8_t g, uint8_t h)
{
    uint8x8_t result;
    __asm__ __volatile__(
        "ins %0.b[0], %w1 \n\t"
        "ins %0.b[1], %w2 \n\t"
        "ins %0.b[2], %w3 \n\t"
        "ins %0.b[3], %w4 \n\t"
        "ins %0.b[4], %w5 \n\t"
        "ins %0.b[5], %w6 \n\t"
        "ins %0.b[6], %w7 \n\t"
        "ins %0.b[7], %w8 \n\t"
        : "=&w"(result)
        : "r"(a), "r"(b), "r"(c), "r"(d), "r"(e), "r"(f), "r"(g), "r"(h)
        : /* No Clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vmlal_low_n_u16(uint32x4_t a, uint16x8_t b, uint16_t c)
{
    uint32x4_t result;
    __asm__ ("umlal %0.4s,%2.4h,%3.h[0]"
            : "=w"(result)
            : "0"(a), "w"(b), "x"(c)
            :  /* No clobbers */
            );
    return result;
}

FORCE_INLINE int32x4_t vmlal_low_n_s16(int32x4_t a, int16x8_t b, int16_t c)
{
    int32x4_t result;
    __asm__ ("smlal %0.4s,%2.4h,%3.h[0]"
            : "=w"(result)
            : "0"(a), "w"(b), "x"(c)
            :  /* No clobbers */
            );
    return result;
}

FORCE_INLINE uint32x4_t vmlal_low_u16(uint32x4_t a, uint16x8_t b, uint16x8_t c)
{
    uint32x4_t result;
    __asm__ __volatile__(
    "umlal %0.4s,%2.4h,%3.4h"
    : "=w"(result)
    : "0"(a), "w"(b), "w"(c)
    : /* No clobbers */
    );
    return result;
}

#ifdef __GNUC__
#if defined(GCCVERSION_LTE) && GCCVERSION_LTE(4, 8, 5)
FORCE_INLINE uint8x8_t vceqz_u8(uint8x8_t a)
{
    uint8x8_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].8b, %[src].8b, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint8x16_t vceqzq_u8(uint8x16_t a)
{
    uint8x16_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].16b, %[src].16b, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vceqzq_u16(uint16x8_t a)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].8h, %[src].8h, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x8_t vceqzq_s16(int16x8_t a)
{
    uint16x8_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].8h, %[src].8h, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint16x4_t vceqz_s16(int16x4_t a)
{
    uint16x4_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].4h, %[src].4h, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vceqzq_s32(int32x4_t a)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "cmeq %[dst].4s, %[src].4s, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint32x4_t vceqzq_f32(float32x4_t a)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "fcmeq %[dst].4s, %[src].4s, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint64x2_t vceqzq_f64(float64x2_t a)
{
    uint64x2_t result;
    __asm__ __volatile__ (
        "fcmeq %[dst].2d, %[src].2d, #0"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint64x2_t vcgezq_f64(float64x2_t a)
{
    return (uint64x2_t)(a >= 0.0);
}

FORCE_INLINE uint16x4_t vcltz_s16(int16x4_t a)
{
    return (uint16x4_t)(a < 0);
}

FORCE_INLINE uint16x8_t vcltzq_s16(int16x8_t a)
{
    return (uint16x8_t) (a < 0);
}

FORCE_INLINE uint32x4_t vcltzq_f32(float32x4_t a)
{
    return (uint32x4_t)(a < 0.0f);
}

FORCE_INLINE uint64x2_t vcltzq_f64(float64x2_t a)
{
    return (uint64x2_t)(a < 0.0);
}

FORCE_INLINE uint64x2_t vcgtzq_f64(float64x2_t a)
{
    return (uint64x2_t)(a > 0.0);
}

FORCE_INLINE uint64_t vaddvq_u64(uint64x2_t a)
{
    uint64_t result;
    __asm__ __volatile__ (
        "addp   %d[res], %[src].2D          \n\t"
        :[res] "=w"(result)
        :[src] "w"(a)
    );
    return result;
}
FORCE_INLINE float64x1_t vadd_f64(float64x1_t a, float64x1_t b)
{
    return a + b;
}

FORCE_INLINE int64_t vaddvq_s64(int64x2_t p)
{
    int64_t result;
    __asm__ __volatile__ (
        "addp %d0, %1.2d"
        : "=w"(result)
        : "w"(p)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64_t vaddvq_f64(float64x2_t p)
{
    float64_t result;
    __asm__ __volatile__ (
        "faddp %d0, %1.2d"
        : "=w"(result)
        : "w"(p)
        : /* No clobbers */
    );
    return result;
}
FORCE_INLINE float64x1_t vsub_f64(float64x1_t a, float64x1_t b)
{
    return a - b;
}

FORCE_INLINE uint32_t vcvtas_u32_f32(float32_t a)
{
    uint32_t result;
    __asm__ __volatile__ (
        "fcvtau %s0,%s1"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE uint64_t vcvta_u64_f64(float64_t a)
{
    uint64_t result;
    __asm__ __volatile__ (
        "fcvtau %d0,%d1"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int64_t vcvta_s64_f64(float64_t a)
{
    int64_t result;
    __asm__ __volatile__ (
        "fcvtas %d0,%d1"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32_t vcvts_f32_s32(int32_t a)
{
    return (float32_t)a;
}

FORCE_INLINE int32_t vcvts_s32_f32(float32_t a)
{
    return (int32_t)a;
}

FORCE_INLINE uint32x4_t vcltzq_s32(int32x4_t a)
{
    uint32x4_t result;
    __asm__ __volatile__ (
        "cmlt %0.4s, %1.4s, #0"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x1_t vdiv_f64(float64x1_t a, float64x1_t b)
{
    return a / b;
}
FORCE_INLINE float64x2_t vreinterpretq_f64_s64(int64x2_t a)
{
    return (float64x2_t)a;
}
FORCE_INLINE float32x4_t vrndnq_f32(float32x4_t a)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "frintn %[dst].4s, %[src].4s"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vreinterpretq_f32_f64(float64x2_t a)
{
    return (float32x4_t)a;
}

FORCE_INLINE int64x2_t vreinterpretq_s64_f64(float64x2_t a)
{
    return (int64x2_t)a;
}

FORCE_INLINE float64x2_t vreinterpretq_f64_u64(uint64x2_t a)
{
    return (float64x2_t)a;
}

FORCE_INLINE uint64x2_t vreinterpretq_u64_f64(float64x2_t a)
{
    return (uint64x2_t)a;
}

FORCE_INLINE float32x2_t vcopy_lane_f32(float32x2_t a, const int lane1, float32x2_t b, const int lane2)
{
    float32x2_t result;
    __asm__ __volatile__ (
        "ins %[dst].s[%[lane1]], %[src].s[%[lane2]]     \n\t"
        : [dst] "=w"(result)
        : "0"(a), [lane1] "i"(lane1), [src] "w"(b), [lane2] "i"(lane2)
    );
    return result;
}

FORCE_INLINE float64x2_t vcopyq_laneq_f64(float64x2_t a, const int lane1, float64x2_t b, const int lane2)
{
    float64x2_t result;
    __asm__ __volatile__ (
        "ins %[dst].d[%[lane1]], %[src].d[%[lane2]]     \n\t"
        : [dst] "=w"(result)
        : "0"(a), [lane1] "i"(lane1), [src] "w"(b), [lane2] "i"(lane2)
    );
    return result;
}

FORCE_INLINE float64x1_t vmov_n_f64(float64_t a)
{
    return (float64x1_t) {a};
}
FORCE_INLINE float64_t vmaxvq_f64(float64x2_t p)
{
    float64_t result;
    __asm__ __volatile__ (
        "fmaxp %d0, %1.2d \n\t"
        : "=w"(result)
        : "w"(p)
    );
    return result;
}

FORCE_INLINE float64_t vminvq_f64(float64x2_t p)
{
    float64_t result;
    __asm__ __volatile__ (
        "fminp %d0, %1.2d \n\t"
        : "=w"(result)
        : "w"(p)
    );
    return result;
}

FORCE_INLINE float32_t vaddvq_f32(float32x4_t a)
{
    float32_t result;
    __asm__ __volatile__ (
        "faddp  %0.4s, %1.4s, %1.4s      \n\t"
        "faddp  %s0, %0.2s               \n\t"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32_t vaddv_f32(float32x2_t a)
{
    float32_t result;
    __asm__ __volatile__ (
        "faddp %s0, %1.2s"
        : "=w"(result)
        : "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float64x1_t vdup_n_f64(float64_t a)
{
    return (float64x1_t) {a};
}

FORCE_INLINE int16x8_t vcvtq_f16_s16_ext(int16x8_t a)
{
    int16x8_t result;
    __asm__ __volatile__ (
        "scvtf %[dst].8h, %[src].8h \n\t"
        : [dst] "=w"(result)
        : [src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE int16x4_t vcvt_f16_f32_ext(float32x4_t a)
{
    int16x4_t result;
    __asm__ __volatile__ (
        "fcvtn %[dst].4h, %[src].4s \n\t"
        : [dst] "=w"(result)
        : [src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vcvt_f32_f16_ext(int16x4_t a)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtl %[dst].4s, %[src].4h \n\t"
        : [dst] "=w"(result)
        : [src] "w"(a)
        : /* No clobbers */
    );
    return result;
}

FORCE_INLINE float32x4_t vcvt_high_f32_f16_ext(int16x8_t a)
{
    float32x4_t result;
    __asm__ __volatile__ (
        "fcvtl2 %[dst].4s, %[src].8h"
        :[dst] "=w"(result)
        :[src] "w"(a)
        : /* No clobbers */
    );
    return result;
}
FORCE_INLINE float32x4_t vfmsq_n_f32(float32x4_t a, float32x4_t b, float32_t c)
{
    return vfmsq_f32(a, b, vdupq_n_f32(c));
}

FORCE_INLINE float64x2_t vfmsq_n_f64(float64x2_t a, float64x2_t b, float64_t c)
{
    return vfmsq_f64(a, b, vdupq_n_f64(c));
}

FORCE_INLINE uint32x4_t vcgtzq_f32(float32x4_t a)
{
    return (uint32x4_t) (a > 0.0f);
}

FORCE_INLINE uint32x4_t vclezq_f32(float32x4_t a)
{
    return (uint32x4_t) (a <= 0.0f);
}

FORCE_INLINE uint64x2_t vclezq_f64(float64x2_t a)
{
    return (uint64x2_t) (a <= 0.0);
}

#endif
#endif

#endif