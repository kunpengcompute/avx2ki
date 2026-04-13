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
#include "avxcommon.h"
#include "avx2neon_common.h"
#include "avx2kiinitcheck.h"

int _m_to_int(__m64 a)
{
    return vget_lane_s32(a.vect_s32, 0);
}

__int64 _m_to_int64(__m64 a)
{
    return vget_lane_s64(a.vect_s64, 0);
}

__m64 _mm_sub_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vsub_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_sub_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s32 = vsub_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _mm_sub_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vsub_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _mm_sub_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s64 = vsub_s64(a.vect_s64, b.vect_s64);
    return res;
}

__int64 _mm_cvtm64_si64(__m64 a)
{
    __int64 res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

__m64 _mm_cvtsi32_si64(int a)
{
    __m64 res;
    res.vect_s32 = vset_lane_s32(a, vdup_n_s32(0), 0);
    return res;
}

__m64 _mm_cvtsi64_m64(__int64 a)
{
    __m64 res;
    __asm__ __volatile__("\n\t" : "=r"(res) : "0"(a));
    return res;
}

int _mm_cvtsi64_si32(__m64 a)
{
    return vget_lane_s32(a.vect_s32, 0);
}

__m64 _mm_cmpeq_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vceq_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _mm_add_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vadd_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _mm_add_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vadd_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_add_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s32 = vadd_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _mm_adds_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vqadd_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_from_int(int a)
{
    __m64 res;
    res.vect_s32 = vset_lane_s32(a, vdup_n_s32(0), 0);
    return res;
}

__m64 _m_from_int64(__int64 a)
{
    __m64 res = { 0 };
    res.vect_s64 = vset_lane_s64(a, res.vect_s64, 0);
    return res;
}

__m64 _mm_madd_pi16(__m64 a, __m64 b)
{
    __m64 dst;
    int32x4_t tmp = vmull_s16(a.vect_s16, b.vect_s16);
    dst.vect_s32 = vget_high_s32(vpaddq_s32(tmp, tmp));
    return dst;
}

__m64 _m_paddb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vadd_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_paddd(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s32 = vadd_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _m_paddw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vadd_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_pmaddwd(__m64 a, __m64 b)
{
    __m64 dst;
    int32x4_t tmp = vmull_s16(a.vect_s16, b.vect_s16);
    dst.vect_s32 = vget_high_s32(vpaddq_s32(tmp, tmp));
    return dst;
}

__m64 _mm_adds_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vqadd_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _mm_adds_pu16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vqadd_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m64 _mm_adds_pu8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vqadd_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m64 _mm_cmpeq_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vceq_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m64 _mm_cmpeq_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vceq_u32(a.vect_u32, b.vect_u32);
    return res;
}

__m64 _mm_mulhi_pi16(__m64 a, __m64 b)
{
    __m128i mul;
    mul.vect_s32 = vmull_s16(a.vect_s16, b.vect_s16);
    __m64 res;
    mul.vect_s16 = vuzp2q_s16(mul.vect_s16, mul.vect_s16);
    res.vect_s16 = vget_low_s16(mul.vect_s16);
    return res;
}

__m64 _mm_mullo_pi16(__m64 a, __m64 b)
{
    __m128i mul;
    mul.vect_s32 = vmull_s16(a.vect_s16, b.vect_s16);
    __m64 res;
    mul.vect_s16 = vuzp1q_s16(mul.vect_s16, mul.vect_s16);
    res.vect_s16 = vget_low_s16(mul.vect_s16);
    return res;
}

__m64 _mm_cmpgt_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vcgt_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_cmpgt_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vcgt_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _mm_cmpgt_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vcgt_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_pcmpeqb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vceq_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_pcmpeqw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vceq_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_pcmpeqd(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vceq_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _m_pcmpgtb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vcgt_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_pcmpgtw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vcgt_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_pcmpgtd(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vcgt_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _m_psubb(__m64 a, __m64 b)
{
    a.vect_s8 = vsub_s8(a.vect_s8, b.vect_s8);
    return a;
}

__m64 _m_psubw(__m64 a, __m64 b)
{
    a.vect_s16 = vsub_s16(a.vect_s16, b.vect_s16);
    return a;
}

__m64 _m_psubd(__m64 a, __m64 b)
{
    a.vect_s32 = vsub_s32(a.vect_s32, b.vect_s32);
    return a;
}

__m64 _m_punpckhdq(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s32 = vzip2_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _m_punpckldq(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s32 = vzip1_s32(a.vect_s32, b.vect_s32);
    return res;
}

__m64 _mm_set1_pi8(char a)
{
    __m64 res;
    res.vect_s8 = vdup_n_s8(a);
    return res;
}

__m64 _mm_set1_pi16(short a)
{
    __m64 res;
    res.vect_s16 = vdup_n_s16(a);
    return res;
}

__m64 _mm_set1_pi32(int a)
{
    __m64 res;
    res.vect_s32 = vdup_n_s32(a);
    return res;
}

__m64 _mm_xor_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s64 = veor_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m64 _mm_srai_pi16(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_s16 = vshl_s16(a.vect_s16, vectImm);
    } else {
        resultM64.vect_s16 = vshr_n_s16(a.vect_s16, 0xf);
    }
    return resultM64;
}

__m64 _mm_srai_pi32(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_s32 = vshl_s32(a.vect_s32, vectImm);
    } else {
        resultM64.vect_s32 = vshr_n_s32(a.vect_s32, 0x1f);
    }
    return resultM64;
}

__m64 _mm_srl_pi16(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _mm_srl_pi32(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _mm_srl_si64(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(-imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _mm_srli_pi16(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _mm_srli_pi32(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _mm_srli_si64(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(-imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}


__m64 _mm_sll_pi16(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _mm_sll_pi32(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _mm_sll_si64(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _mm_slli_pi16(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _mm_slli_pi32(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _mm_slli_si64(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _mm_sra_pi16(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_s16 = vshl_s16(a.vect_s16, vectImm);
    } else {
        resultM64.vect_s16 = vshr_n_s16(a.vect_s16, 0xf);
    }
    return resultM64;
}

__m64 _mm_sra_pi32(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_s32 = vshl_s32(a.vect_s32, vectImm);
    } else {
        resultM64.vect_s32 = vshr_n_s32(a.vect_s32, 0x1f);
    }
    return resultM64;
}

__m64 _m_pslld(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _m_pslldi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _m_psllq(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _m_psllqi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _m_psllw(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _m_psllwi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _m_psrad(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_s32 = vshl_s32(a.vect_s32, vectImm);
    } else {
        resultM64.vect_s32 = vshr_n_s32(a.vect_s32, 0x1f);
    }
    return resultM64;
}

__m64 _m_psradi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_s32 = vshl_s32(a.vect_s32, vectImm);
    } else {
        resultM64.vect_s32 = vshr_n_s32(a.vect_s32, 0x1f);
    }
    return resultM64;
}

__m64 _m_psraw(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_s16 = vshl_s16(a.vect_s16, vectImm);
    } else {
        resultM64.vect_s16 = vshr_n_s16(a.vect_s16, 0xf);
    }
    return resultM64;
}

__m64 _m_psrawi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_s16 = vshl_s16(a.vect_s16, vectImm);
    } else {
        resultM64.vect_s16 = vshr_n_s16(a.vect_s16, 0xf);
    }
    return resultM64;
}

__m64 _m_psrld(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _m_psrldi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x20)) {
        int32x2_t vectImm = vdup_n_s32(-imm8);
        resultM64.vect_u32 = vshl_u32(a.vect_u32, vectImm);
    } else {
        resultM64.vect_u32 = vdup_n_u32(0);
    }
    return resultM64;
}

__m64 _m_psrlq(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(-imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _m_psrlqi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x40)) {
        int64x1_t vectImm = vdup_n_s64(-imm8);
        resultM64.vect_u64 = vshl_u64(a.vect_u64, vectImm);
    } else {
        resultM64.vect_u64 = vdup_n_u64(0);
    }
    return resultM64;
}

__m64 _m_psrlw(__m64 a, __m64 count)
{
    int64_t imm8 = (int64_t)count.vect_s64;
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _m_psrlwi(__m64 a, int imm8)
{
    __m64 resultM64;

    if (LIKELY(imm8 >= 0 && imm8 < 0x10)) {
        int16x4_t vectImm = vdup_n_s16(-imm8);
        resultM64.vect_u16 = vshl_u16(a.vect_u16, vectImm);
    } else {
        resultM64.vect_u16 = vdup_n_u16(0);
    }
    return resultM64;
}

__m64 _mm_unpacklo_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vzip1_s8(a.vect_s8, b.vect_s8);

    return res;
}

__m64 _mm_unpacklo_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vzip1_s16(a.vect_s16, b.vect_s16);

    return res;
}

__m64 _mm_unpackhi_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vzip2_s8(a.vect_s8, b.vect_s8);

    return res;
}

__m64 _mm_unpackhi_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vzip2_s16(a.vect_s16, b.vect_s16);

    return res;
}

__m64 _m_psubsb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vqsub_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_psubsw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vqsub_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_psubusb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vqsub_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m64 _m_psubusw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vqsub_u16(a.vect_u16, b.vect_u16);
    return res;
}

__m64 _m_punpckhbw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vzip2_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_punpckhwd(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vzip2_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_punpcklbw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vzip1_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_punpcklwd(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vzip1_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_packs_pi16(__m64 a, __m64 b)
{
    __m64 res;
    int16x8_t tmp = vcombine_s16(a.vect_s16, b.vect_s16);
    res.vect_s8 = vqmovn_s16(tmp);
    return res;
}

__m64 _mm_packs_pi32(__m64 a, __m64 b)
{
    __m64 res;
    int32x4_t tmp = vcombine_s32(a.vect_s32, b.vect_s32);
    res.vect_s16 = vqmovn_s32(tmp);
    return res;
}

__m64 _mm_packs_pu16(__m64 a, __m64 b)
{
    __m64 res;
    int16x8_t tmp = vcombine_s16(a.vect_s16, b.vect_s16);
    res.vect_u8 = vqmovun_s16(tmp);
    return res;
}

__m64 _m_packssdw(__m64 a, __m64 b)
{
    __m64 res;
    int32x4_t tmp = vcombine_s32(a.vect_s32, b.vect_s32);
    res.vect_s16 = vqmovn_s32(tmp);
    return res;
}

__m64 _m_packsswb(__m64 a, __m64 b)
{
    __m64 res;
    int16x8_t tmp = vcombine_s16(a.vect_s16, b.vect_s16);
    res.vect_s8 = vqmovn_s16(tmp);
    return res;
}

__m64 _m_packuswb(__m64 a, __m64 b)
{
    __m64 res;
    int16x8_t tmp = vcombine_s16(a.vect_s16, b.vect_s16);
    res.vect_u8 = vqmovun_s16(tmp);
    return res;
}

__m64 _m_paddsb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vqadd_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _m_paddsw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vqadd_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _m_paddusb(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vqadd_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m64 _m_paddusw(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vqadd_u16(a.vect_u16, b.vect_u16);
    return res;
}

int _popcnt32(int a)
{
    return (int)vaddlv_s8(vcnt_s8(vcreate_s8(0xffffffff & a)));
}

int _popcnt64(__int64 a)
{
    return (int)vaddlv_s8(vcnt_s8(vcreate_s8(a)));
}

int _mm_popcnt_u32(unsigned int a)
{
    return (int)vaddlv_u8(vcnt_u8(vcreate_u8((unsigned __int64)a)));
}

__int64 _mm_popcnt_u64(unsigned __int64 a)
{
    return (__int64)vaddlv_u8(vcnt_u8(vcreate_u8(a)));
}

unsigned short _cvtss_sh(float a, int rounding)
{
    uint64_t lastMode = asm_get_fpcr_rounding_mode();
    uint64_t newMode = rounding_to_fpcr_value(rounding);
    if (newMode) {
        asm_set_fpcr_rounding_mode(newMode & (FPCR_ROUNDING_SET_VALUE | lastMode));
    }

    float tmpArr[0x4] = {a};
    float32x4_t t1 = vld1q_f32(tmpArr);
    float16x4_t t2 = vcvt_f16_f32(t1);
    uint16x4_t t3 = vreinterpret_u16_f16(t2);
    uint16_t ret = vget_lane_u16(t3, 0x0);

    asm_set_fpcr_rounding_mode(lastMode);
    return ret;
}

__m64 _mm_mul_su32(__m64 a, __m64 b)
{
    uint64x2_t dst = vmull_u32(a.vect_u32, b.vect_u32);
    __m64 res;
    res.vect_u64 = vget_low_u64(dst);
    return res;
}

__m64 _mm_sign_pi8(__m64 a, __m64 b)
{
    __m64 res;

    uint8x8_t flag = vcgt_s8(b.vect_s8, vdup_n_s8(0));
    res.vect_s8 = vbsl_s8(flag, a.vect_s8, vneg_s8(a.vect_s8));
    flag = vceq_s8(b.vect_s8, vdup_n_s8(0));
    res.vect_s8 = vbsl_s8(flag, vdup_n_s8(0), res.vect_s8);

    return res;
}

__m64 _mm_sign_pi16(__m64 a, __m64 b)
{
    __m64 res;

    uint16x4_t flag = vcgt_s16(b.vect_s16, vdup_n_s16(0));
    res.vect_s16 = vbsl_s16(flag, a.vect_s16, vneg_s16(a.vect_s16));
    flag = vceq_s16(b.vect_s16, vdup_n_s16(0));
    res.vect_s16 = vbsl_s16(flag, vdup_n_s16(0), res.vect_s16);

    return res;
}

__m64 _mm_sign_pi32(__m64 a, __m64 b)
{
    __m64 res;

    uint32x2_t flag = vcgt_s32(b.vect_s32, vdup_n_s32(0));
    res.vect_s32 = vbsl_s32(flag, a.vect_s32, vneg_s32(a.vect_s32));
    flag = vceq_s32(b.vect_s32, vdup_n_s32(0));
    res.vect_s32 = vbsl_s32(flag, vdup_n_s32(0), res.vect_s32);

    return res;
}

__m64 _mm_hadd_pi16(__m64 a, __m64 b)
{
    __m64 res = { 0 };

    res.vect_s16 = vset_lane_s16(vget_lane_s16(a.vect_s16, 1) + vget_lane_s16(a.vect_s16, 0), res.vect_s16, 0);
    res.vect_s16 = vset_lane_s16(vget_lane_s16(a.vect_s16, 0x3) + vget_lane_s16(a.vect_s16, 0x2), res.vect_s16, 1);
    res.vect_s16 = vset_lane_s16(vget_lane_s16(b.vect_s16, 1) + vget_lane_s16(b.vect_s16, 0), res.vect_s16, 0x2);
    res.vect_s16 = vset_lane_s16(vget_lane_s16(b.vect_s16, 0x3) + vget_lane_s16(b.vect_s16, 0x2), res.vect_s16, 0x3);

    return res;
}

__m64 _mm_hadd_pi32(__m64 a, __m64 b)
{
    __m64 res = { 0 };

    res.vect_s32 = vset_lane_s32(vget_lane_s32(a.vect_s32, 1) + vget_lane_s32(a.vect_s32, 0), res.vect_s32, 0);
    res.vect_s32 = vset_lane_s32(vget_lane_s32(b.vect_s32, 1) + vget_lane_s32(b.vect_s32, 0), res.vect_s32, 1);

    return res;
}

__m64 _mm_hadds_pi16(__m64 a, __m64 b)
{
    __m64 c, d;
    __m64 res;

    c.vect_s16 = vuzp1_s16(a.vect_s16, b.vect_s16);
    d.vect_s16 = vuzp2_s16(a.vect_s16, b.vect_s16);

    res.vect_s16 = vqadd_s16(c.vect_s16, d.vect_s16);
    return res;
}

__m64 _mm_hsubs_pi16(__m64 a, __m64 b)
{
    __m64 res;

    res.vect_s16 = vqsub_s16(vuzp1_s16(a.vect_s16, b.vect_s16), vuzp2_s16(a.vect_s16, b.vect_s16));

    return res;
}

__m64 _mm_mulhrs_pi16(__m64 a, __m64 b)
{
    __m64 res;
    __m128i tmp1;

    tmp1.vect_s32 = vmull_s16(a.vect_s16, b.vect_s16);
    tmp1.vect_s32 = vshrq_n_s32(tmp1.vect_s32, 0xe);
    int32x4_t one = vdupq_n_s32(1);
    tmp1.vect_s32 = vhaddq_s32(tmp1.vect_s32, one);
    res.vect_s16 = vmovn_s32(tmp1.vect_s32);

    return res;
}

__m64 _mm_insert_pi16(__m64 a, int i, const int imm8)
{
    __m64 res;
    const int lane = imm8 & 0x3;
    switch (lane) {
        case 0:
            __asm__ __volatile__("ins %0.h[0], %w1" : "=w"(res.vect_s16) : "r"(i), "0"(a.vect_s16) : /* No clobbers */);
            break;
        case 1:
            __asm__ __volatile__("ins %0.h[1], %w1" : "=w"(res.vect_s16) : "r"(i), "0"(a.vect_s16) : /* No clobbers */);
            break;
        case 0x2:
            __asm__ __volatile__("ins %0.h[0x2], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        case 0x3:
            __asm__ __volatile__("ins %0.h[0x3], %w1"
                : "=w"(res.vect_s16)
                : "r"(i), "0"(a.vect_s16)
                : /* No clobbers */);
            break;
        default:
            break;
    }
    return res;
}

__m64 _mm_max_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vmax_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_max_pu8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vmax_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m64 _mm_min_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vmin_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_min_pu8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vmin_u8(a.vect_u8, b.vect_u8);
    return res;
}

int _mm_movemask_pi8(__m64 a)
{
    uint8x8_t tmp = vtst_u8(a.vect_u8, vdup_n_u8(0x80));
    uint8x8_t mask = vand_u8(tmp, vld1_u8(g_mask_epi8));
    return vaddv_u8(mask);
}

__m64 _mm_mulhi_pu16(__m64 a, __m64 b)
{
    __m128i mul;
    mul.vect_u32 = vmull_u16(a.vect_u16, b.vect_u16);
    __m64 res;
    mul.vect_u16 = vuzp2q_u16(mul.vect_u16, mul.vect_u16);
    res.vect_u16 = vget_low_u16(mul.vect_u16);
    return res;
}

__m64 _m_pinsrw(__m64 a, int i, int imm8)
{
    uint16_t mask[4] = {0, 1, 0x2, 0x3};
    uint16x4_t vect_mask = vceq_u16(vdup_n_u16(imm8 & 0x3), vld1_u16(mask));
    a.vect_s16 = vbsl_s16(vect_mask, vdup_n_s16(i), a.vect_s16);
    return a;
}

__m64 _m_pmaxsw(__m64 a, __m64 b)
{
    a.vect_s16 = vmax_s16(a.vect_s16, b.vect_s16);
    return a;
}

__m64 _m_pmaxub(__m64 a, __m64 b)
{
    a.vect_u8 = vmax_u8(a.vect_u8, b.vect_u8);
    return a;
}

__m64 _m_pminsw(__m64 a, __m64 b)
{
    a.vect_s16 = vmin_s16(a.vect_s16, b.vect_s16);
    return a;
}

__m64 _m_pminub(__m64 a, __m64 b)
{
    a.vect_u8 = vmin_u8(a.vect_u8, b.vect_u8);
    return a;
}

int _m_pmovmskb(__m64 a)
{
    a.vect_u8 = vtst_u8(a.vect_u8, vdup_n_u8(0x80));
    a.vect_u8 = vand_u8(a.vect_u8, vld1_u8(g_mask_epi8));
    return 0xff & vaddv_s8(a.vect_s8);
}

__m64 _m_pmulhuw(__m64 a, __m64 b)
{
    uint32x4_t dst = vmull_u16(a.vect_u16, b.vect_u16);
    a.vect_u16 = vshrn_n_u32(dst, 0x10);
    return a;
}

__m64 _m_pmulhw(__m64 a, __m64 b)
{
    int32x4_t dst = vmull_s16(a.vect_s16, b.vect_s16);
    a.vect_s16 = vshrn_n_s32(dst, 0x10);
    return a;
}

__m64 _m_pmullw(__m64 a, __m64 b)
{
    int32x4_t dst = vmull_s16(a.vect_s16, b.vect_s16);
    a.vect_s16 = vmovn_s32(dst);
    return a;
}

__m64 _mm_avg_pu16(__m64 a, __m64 b)
{
    __m64 res;
    __m128i temp1, temp2, temp3;

    temp1.vect_u32 = vmovl_u16(a.vect_u16);
    temp2.vect_u32 = vmovl_u16(b.vect_u16);
    temp3.vect_u32 = vaddq_u32(temp1.vect_u32, temp2.vect_u32);
    temp3.vect_u32 = vhaddq_u32(temp3.vect_u32, vdupq_n_u32(1));
    res.vect_u16 = vmovn_u32(temp3.vect_u32);

    return res;
}

__m64 _mm_avg_pu8(__m64 a, __m64 b)
{
    __m64 res;
    __m128i temp1, temp2, temp3;

    temp1.vect_u16 = vmovl_u8(a.vect_u8);
    temp2.vect_u16 = vmovl_u8(b.vect_u8);
    temp3.vect_u16 = vaddq_u16(temp1.vect_u16, temp2.vect_u16);
    temp3.vect_u16 = vhaddq_u16(temp3.vect_u16, vdupq_n_u16(1));
    res.vect_u8 = vmovn_u16(temp3.vect_u16);

    return res;
}

int _mm_extract_pi16(__m64 a, int imm8)
{
    return (int)(a.vect_s16[imm8 & 0x3]) & 0xffff;
}

__m64 _m_pavgb(__m64 a, __m64 b)
{
    return _mm_avg_pu8(a, b);
}

__m64 _m_pavgw(__m64 a, __m64 b)
{
    return _mm_avg_pu16(a, b);
}

int _m_pextrw(__m64 a, int imm8)
{
    return _mm_extract_pi16(a, imm8);
}

void _mm_maskmove_si64(__m64 a, __m64 mask, char *mem_addr)
{
    __m64 tmp;
    uint8x8_t flagK = vclt_s8(mask.vect_s8, vdup_n_s8(0));
    tmp.vect_s8 = vbsl_s8(flagK, a.vect_s8, vld1_s8((const int8_t *)mem_addr));
    vst1_s8((int8_t *)mem_addr, tmp.vect_s8);
}

void _m_maskmovq(__m64 a, __m64 mask, char *mem_addr)
{
    __m64 tmp;
    uint8x8_t flagK = vclt_s8(mask.vect_s8, vdup_n_s8(0));
    tmp.vect_s8 = vbsl_s8(flagK, a.vect_s8, vld1_s8((const int8_t *)mem_addr));
    vst1_s8((int8_t *)mem_addr, tmp.vect_s8);
}

__m64 _m_psadbw(__m64 a, __m64 b)
{
    __m64 res;
    uint8x8_t tmp = vabd_u8(a.vect_u8, b.vect_u8);
    res.vect_u16 = vdup_n_u16(0);
    res.vect_u16 = vset_lane_u16(vaddlv_u8(tmp), res.vect_u16, 0);
    return res;
}

__m64 _m_pshufw(__m64 a, int imm8)
{
    __m64 res;
    res.vect_s16 = vdup_n_s16(0);
    res.vect_s16 = vset_lane_s16(select4_pi16(a, imm8 & 0x3), res.vect_s16, 0);
    res.vect_s16 = vset_lane_s16(select4_pi16(a, (imm8 & 0xc) >> 0x2), res.vect_s16, 1);
    res.vect_s16 = vset_lane_s16(select4_pi16(a, (imm8 & 0x30) >> 0x4), res.vect_s16, 0x2);
    res.vect_s16 = vset_lane_s16(select4_pi16(a, (imm8 & 0xc0) >> 0x6), res.vect_s16, 0x3);
    return res;
}

__m64 _mm_hsub_pi16(__m64 a, __m64 b)
{
    __m64 res;

    const int16_t sign[0x4] = {1, -1, 1, -1};
    int16x4_t vect_sign = vld1_s16(sign);
    res.vect_s16 = vpadd_s16(vmul_s16(a.vect_s16, vect_sign), vmul_s16(b.vect_s16, vect_sign));

    return res;
}

__m64 _mm_hsub_pi32(__m64 a, __m64 b)
{
    __m64 res;

    const int32_t sign[0x4] = {1, -1};
    int32x2_t vect_sign = vld1_s32(sign);
    res.vect_s32 = vpadd_s32(vmul_s32(a.vect_s32, vect_sign), vmul_s32(b.vect_s32, vect_sign));

    return res;
}

__m64 _mm_unpackhi_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vzip2_u32(a.vect_u32, b.vect_u32);
    return res;
}

__m64 _mm_unpacklo_pi32(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vzip1_u32(a.vect_u32, b.vect_u32);
    return res;
}

__m64 _mm_alignr_pi8(__m64 a, __m64 b, int imm8)
{
    __m64 res;
    int8x8_t tmp[0x3];

    int shift = imm8 > 0x10 ? 0x10 : imm8;
    tmp[0] = b.vect_s8;
    tmp[1] = a.vect_s8;
    tmp[0x2] = vdup_n_s8(0);
    res.vect_s8 = vld1_s8((int8_t *)tmp + shift);

    return res;
}

__m64 _mm_and_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s64 = vand_s64(a.vect_s64, b.vect_s64);
    return res;
}

__m64 _mm_andnot_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s64 = vbic_s64(b.vect_s64, a.vect_s64);
    return res;
}

__m64 _mm_abs_pi16(__m64 a)
{
    __m64 res;
    res.vect_s16 = vabs_s16(a.vect_s16);
    return res;
}

__m64 _mm_abs_pi32(__m64 a)
{
    __m64 res;
    res.vect_s32 = vabs_s32(a.vect_s32);
    return res;
}

__m64 _mm_abs_pi8(__m64 a)
{
    __m64 res;
    res.vect_s8 = vabs_s8(a.vect_s8);
    return res;
}

unsigned __int64 _mm_countbits_64(unsigned __int64 r1)
{
    return vaddv_u8(vcnt_u8(vcreate_u8(r1)));
}

unsigned int _mm_countbits_32(unsigned int r1)
{
    return vaddv_u8(vcnt_u8(vcreate_u8(r1)));
}

__m64 _mm_shuffle_pi8(__m64 a, __m64 b)
{
    __m64 res = { 0 };

    uint8x8_t maskK = { 0 };
    uint8x8_t maskBit = vld1_u8(g_mask_epi8);
    maskK = vtst_u8(maskBit, maskK);

    maskBit = vdup_n_u8(0x87);
    res.vect_u8 = vtbl1_u8(a.vect_u8, vand_u8(b.vect_u8, maskBit));

    return res;
}

__m64 _mm_or_si64(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u64 = vorr_u64(a.vect_u64, b.vect_u64);
    return res;
}

__m64 _m_pand(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u64 = vand_u64(a.vect_u64, b.vect_u64);
    return res;
}

__m64 _m_pandn(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u32 = vand_u32(vmvn_u32(a.vect_u32), b.vect_u32);
    return res;
}

__m64 _m_por(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u64 = vorr_u64(a.vect_u64, b.vect_u64);
    return res;
}

__m64 _m_pxor(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u64 = veor_u64(a.vect_u64, b.vect_u64);
    return res;
}

__m64 _mm_sad_pu8(__m64 a, __m64 b)
{
    __m64 res;
    uint8x8_t tmp = vabd_u8(a.vect_u8, b.vect_u8);
    res.vect_u16 = vdup_n_u16(0);
    res.vect_u16 = vset_lane_u16(vaddlv_u8(tmp), res.vect_u16, 0);
    return res;
}

__m64 _mm_maddubs_pi16(__m64 a, __m64 b)
{
    __m64 res;
    __m128i ma, mb, tmp;
    ma.vect_u16 = vmovl_u8(a.vect_u8);
    mb.vect_s16 = vmovl_s8(b.vect_s8);
    tmp.vect_s16 = vmulq_s16(ma.vect_s16, mb.vect_s16);
    tmp.vect_s16 = __builtin_shuffle(tmp.vect_s16, (uint16x8_t) { 0, 0x2, 0x4, 0x6, 1, 0x3, 0x5, 0x7 });
    res.vect_s16 = vqadd_s16(vget_low_s16(tmp.vect_s16), vget_high_s16(tmp.vect_s16));
    return res;
}

__m64 _mm_shuffle_pi16(__m64 a, int imm8)
{
    __m64 res;
    res.vect_s16 = vdup_n_s16(0);
    res.vect_s16 = vset_lane_s16(select_four_pi16(a, imm8), res.vect_s16, 0);
    res.vect_s16 = vset_lane_s16(select_four_pi16(a, imm8 >> 0x2), res.vect_s16, 1);
    res.vect_s16 = vset_lane_s16(select_four_pi16(a, imm8 >> 0x4), res.vect_s16, 0x2);
    res.vect_s16 = vset_lane_s16(select_four_pi16(a, imm8 >> 0x6), res.vect_s16, 0x3);
    return res;
}

__m64 _mm_subs_pi8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s8 = vqsub_s8(a.vect_s8, b.vect_s8);
    return res;
}

__m64 _mm_subs_pi16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_s16 = vqsub_s16(a.vect_s16, b.vect_s16);
    return res;
}

__m64 _mm_subs_pu8(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u8 = vqsub_u8(a.vect_u8, b.vect_u8);
    return res;
}

__m64 _mm_subs_pu16(__m64 a, __m64 b)
{
    __m64 res;
    res.vect_u16 = vqsub_u16(a.vect_u16, b.vect_u16);
    return res;
}
