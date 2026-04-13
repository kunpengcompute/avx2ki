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

#include "func_test_precomp.h"

TEST(_m_to_int, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _m_to_int, int32_t,
        m64s32, __m64);
}

TEST(_m_to_int64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _m_to_int64, int64_t,
        m64s64, __m64);
}

TEST(_mm_sub_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_pi8,  m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_mm_sub_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_pi16,  m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_sub_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_pi32,  m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_mm_sub_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_si64,  m64s64, __m64,
        m64s64, __m64, m64s64, __m64);
}

#ifdef __aarch64__
TEST(_mm_cvtm64_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtm64_si64,
        int64_t, m64s64, __m64);
}
#else
TEST(_mm_cvtm64_si64, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtm64_si64, _m_to_int64,
        int64_t, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtsi32_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi32_si64,
        m64s32, __m64, int);
}
#else
TEST(_mm_cvtsi32_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi32_si64, _m_from_int,
        m64s32, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtsi64_m64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi64_m64,
        m64s64, __m64, int64_t);
}
#else
TEST(_mm_cvtsi64_m64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi64_m64, _m_from_int64,
        m64s64, __m64, int64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm_cvtsi64_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsi64_si32,
        int, m64s32, __m64);
}
#else
TEST(_mm_cvtsi64_si32, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsi64_si32, _m_to_int,
        int, m64s32, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#else
TEST(_mm_cmpeq_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi8, _m_pcmpeqb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_add_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#else
TEST(_mm_add_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi8, _m_paddb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_add_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_add_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi16, _m_paddw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_add_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi32, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}
#else
TEST(_mm_add_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_pi32, _m_paddd, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_adds_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_adds_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pi16, _m_paddsw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

TEST(_m_from_int, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _m_from_int,
        m64s32, __m64, int);
}

TEST(_m_from_int64, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _m_from_int64,
        m64s64, __m64, int64_t);
}

#ifdef __aarch64__
TEST(_mm_madd_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_madd_pi16, m64s32, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_madd_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_madd_pi16, _m_pmaddwd, m64s32, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

TEST(_m_paddb, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_paddd, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddd, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_m_paddw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_paddw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_pmaddwd, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pmaddwd, m64s32, __m64,
        m64s16, __m64, m64s16, __m64);
}

#ifdef __aarch64__
TEST(_mm_adds_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#else
TEST(_mm_adds_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pi8, _m_paddsb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_adds_pu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pu16, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}
#else
TEST(_mm_adds_pu16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pu16, _m_paddusw, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_adds_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pu8, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}
#else
TEST(_mm_adds_pu8, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_pu8, _m_paddusb, m64u8, __m64,
        m64u8, __m64, m64u8, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi16, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}
#else
TEST(_mm_cmpeq_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi16, _m_pcmpeqw, m64u16, __m64,
        m64u16, __m64, m64u16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpeq_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi32, m64u32, __m64,
        m64u32, __m64, m64u32, __m64);
}
#else
TEST(_mm_cmpeq_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_pi32, _m_pcmpeqd, m64u32, __m64,
        m64u32, __m64, m64u32, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mulhi_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhi_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_mulhi_pi16, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhi_pi16, _m_pmulhw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_mullo_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mullo_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_mullo_pi16, BASIC_FUNC_001R1)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mullo_pi16, _m_pmullw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi16, m64u16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#else
TEST(_mm_cmpgt_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi16, _m_pcmpgtw, m64u16, __m64,
        m64s16, __m64, m64s16, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi32, m64u32, __m64,
        m64s32, __m64, m64s32, __m64);
}
#else
TEST(_mm_cmpgt_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi32, _m_pcmpgtd, m64u32, __m64,
        m64s32, __m64, m64s32, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_cmpgt_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi8, m64u8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#else
TEST(_mm_cmpgt_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_pi8, _m_pcmpgtb, m64u8, __m64,
        m64s8, __m64, m64s8, __m64);
}
#endif

TEST(_m_pcmpeqb, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpeqb, m64u8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_pcmpeqw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpeqw, m64u16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_pcmpeqd, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpeqd, m64u32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_m_pcmpgtb, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpgtb, m64u8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_pcmpgtw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpgtw, m64u16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_pcmpgtd, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pcmpgtd, m64u32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_pdep_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _pdep_u32, unsigned int,
        unsigned int, unsigned int);
}

TEST(_pdep_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _pdep_u64, unsigned __int64,
        unsigned __int64, unsigned __int64);
}

TEST(_pext_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _pext_u32, unsigned int,
        unsigned int, unsigned int);
}

TEST(_pext_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _pext_u64, unsigned __int64,
        unsigned __int64, unsigned __int64);
}

TEST(_m_psubb, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_psubw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_psubd, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubd, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_m_punpckhdq, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpckhdq, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_m_punpckldq, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_punpckldq, m64s32, __m64,
        m64s32, __m64, m64s32, __m64);
}

TEST(_mm_set_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm_set_pi8, m64s8, __m64,
        char, char, char, char, char, char, char, char);
}

TEST(_mm_set_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm_set_pi16, m64s16, __m64,
        short, short, short, short);
}

TEST(_mm_set_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_set_pi32, m64s32, __m64,
        int, int);
}

TEST(_mm_set1_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_pi8, m64s8, __m64,
        char);
}

TEST(_mm_set1_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_pi16, m64s16, __m64,
        short);
}

TEST(_mm_set1_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_pi32, m64s32, __m64,
        int);
}

TEST(_mm_setr_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm_setr_pi8, m64s8, __m64,
        char, char, char, char, char, char, char, char);
}

TEST(_mm_setr_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm_setr_pi16, m64s16, __m64,
        short, short, short, short);
}

TEST(_mm_setr_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_setr_pi32, m64s32, __m64,
        int, int);
}

TEST(_mm_setzero_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm_setzero_si64, m64s32, __m64);
}

#ifdef __aarch64__
TEST(_mm_xor_si64, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_xor_si64, m64s64, __m64,
        m64s64, __m64, m64s64, __m64);
}
#else
TEST(_mm_xor_si64, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_xor_si64, _m_pxor, m64s64, __m64,
        m64s64, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_srai_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_pi16, m64s16, __m64,
        m64s16, __m64, int);
}
#else
TEST(_mm_srai_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_pi16, _m_psrawi, m64s16, __m64,
        m64s16, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_srai_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_pi32, m64s32, __m64,
        m64s32, __m64, int);
}
#else
TEST(_mm_srai_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_pi32, _m_psradi, m64s32, __m64,
        m64s32, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_srl_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_pi16, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}
#else
TEST(_mm_srl_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_pi16, _m_psrlw, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_srl_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_pi32, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}
#else
TEST(_mm_srl_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_pi32, _m_psrld, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_srl_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_si64, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}
#else
TEST(_mm_srl_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_si64, _m_psrlq, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_srli_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_pi16, m64u16, __m64,
        m64u16, __m64, int);
}
#else
TEST(_mm_srli_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_pi16, _m_psrlwi, m64u16, __m64,
        m64u16, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_srli_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_pi32, m64u32, __m64,
        m64u32, __m64, int);
}
#else
TEST(_mm_srli_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_pi32, _m_psrldi, m64u32, __m64,
        m64u32, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_srli_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_si64, m64u64, __m64,
        m64u64, __m64, int);
}
#else
TEST(_mm_srli_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_si64, _m_psrlqi, m64u64, __m64,
        m64u64, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_sll_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_pi16, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}
#else
TEST(_mm_sll_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_pi16, _m_psllw, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_sll_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_pi32, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}
#else
TEST(_mm_sll_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_pi32, _m_pslld, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_sll_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_si64, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}
#else
TEST(_mm_sll_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_si64, _m_psllq, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_slli_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_pi16, m64u16, __m64,
        m64u16, __m64, int);
}
#else
TEST(_mm_slli_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_pi16, _m_psllwi, m64u16, __m64,
        m64u16, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_slli_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_pi32, m64u32, __m64,
        m64u32, __m64, int);
}
#else
TEST(_mm_slli_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_pi32, _m_pslldi, m64u32, __m64,
        m64u32, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_slli_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_si64, m64u64, __m64,
        m64u64, __m64, int);
}
#else
TEST(_mm_slli_si64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_si64, _m_psllqi, m64u64, __m64,
        m64u64, __m64, int);
}
#endif

#ifdef __aarch64__
TEST(_mm_sra_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_pi16, m64s16, __m64,
        m64s16, __m64, m64s64, __m64);
}
#else
TEST(_mm_sra_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_pi16, _m_psraw, m64s16, __m64,
        m64s16, __m64, m64s64, __m64);
}
#endif

#ifdef __aarch64__
TEST(_mm_sra_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_pi32, m64s32, __m64,
        m64s32, __m64, m64s64, __m64);
}
#else
TEST(_mm_sra_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_pi32, _m_psrad, m64s32, __m64,
        m64s32, __m64, m64s64, __m64);
}
#endif

TEST(_m_pslld, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_pslld, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}

TEST(_m_pslldi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_pslldi, m64u32, __m64,
        m64u32, __m64, int);
}

TEST(_m_psllq, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psllq, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}

TEST(_m_psllqi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psllqi, m64u64, __m64,
        m64u64, __m64, int);
}

TEST(_m_psllw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psllw, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}

TEST(_m_psllwi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psllwi, m64u16, __m64,
        m64u16, __m64, int);
}

TEST(_m_psrad, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psrad, m64s32, __m64,
        m64s32, __m64, m64s64, __m64);
}

TEST(_m_psradi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psradi, m64s32, __m64,
        m64s32, __m64, int);
}

TEST(_m_psraw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psraw, m64s16, __m64,
        m64s16, __m64, m64s64, __m64);
}

TEST(_m_psrawi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psrawi, m64s16, __m64,
        m64s16, __m64, int);
}

TEST(_m_psrld, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psrld, m64u32, __m64,
        m64u32, __m64, m64s64, __m64);
}

TEST(_m_psrldi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psrldi, m64u32, __m64,
        m64u32, __m64, int);
}

TEST(_m_psrlq, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psrlq, m64u64, __m64,
        m64u64, __m64, m64s64, __m64);
}

TEST(_m_psrlqi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psrlqi, m64u64, __m64,
        m64u64, __m64, int);
}

TEST(_m_psrlw, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psrlw, m64u16, __m64,
        m64u16, __m64, m64s64, __m64);
}

TEST(_m_psrlwi, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _m_psrlwi, m64u16, __m64,
        m64u16, __m64, int);
}

TEST(_mm_unpacklo_pi8, BASIC_FUNC_001R1)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_mm_unpacklo_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_mm_unpackhi_pi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_pi8, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_mm_unpackhi_pi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_pi16, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}

TEST(_m_psubsb, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubsb, m64s8, __m64,
        m64s8, __m64, m64s8, __m64);
}

TEST(_m_psubsw, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _m_psubsw, m64s16, __m64,
        m64s16, __m64, m64s16, __m64);
}
