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

TEST(_mm_popcnt_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_popcnt_u32, int, unsigned int);
}

TEST(_mm_popcnt_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _mm_popcnt_u64, __int64, unsigned __int64);
}

TEST(_mm_cvtpd_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtpd_pi32, m64s32, __m64,
        m128df64, __m128d);
}

TEST(_mm_cvtpd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtpd_epi32, m128is32, __m128i,
        m128df64, __m128d);
}

TEST(_mm_div_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_div_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_div_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_div_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_div_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_sll_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is64, __m128i);
}

TEST(_mm_sll_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_cmpeq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_epi64, m128iu64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_move_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_move_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_move_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT_NOEPS_MODE, _mm_move_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_testz_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_testz_si128, int,
        m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_extract_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_extract_ps, int,
        m128f32, __m128);
}

TEST(_mm_crc32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_crc32_u8, unsigned int,
        unsigned int, unsigned char);
}

TEST(_mm_crc32_u16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_crc32_u16, unsigned int,
        unsigned int, unsigned short);
}

TEST(_mm_crc32_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_crc32_u32, unsigned int,
        unsigned int, unsigned int);
}

TEST(_mm_crc32_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_crc32_u64, unsigned __int64,
        unsigned __int64, unsigned __int64);
}

TEST(_mm_set_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, FLOAT_NOEPS_MODE, _mm_set_pd, m128df64, __m128d,
        double, double);
}

TEST(_mm_set1_epi64x, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_epi64x, m128is64, __m128i,
        int64_t);
}

TEST(_mm_set1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT_NOEPS_MODE, _mm_set1_pd, m128df64, __m128d,
        double);
}

TEST(_mm_set_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm_set_epi32, m128is32, __m128i,
        int, int, int, int);
}

TEST(_mm_set_epi64x, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, INT_MODE, _mm_set_epi64x, m128is64, __m128i,
        int64_t, int64_t);
}

TEST(_mm_cmpestri, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpestri, INT_MODE, _mm_cmpestri, int,
        m128is16, __m128i, int);
}

TEST(_mm_cmpestrm, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Cmpestrm, INT_MODE, _mm_cmpestrm, m128iu16, __m128i,
        m128is16, __m128i, int);
}

TEST(_mm_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_load_epi32, m128is32, __m128i,
        void);
}

TEST(_mm_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_load_epi64, m128is64, __m128i,
        void);
}

TEST(_mm_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_load_pd, m128df64, __m128d,
        double);
}

TEST(_mm_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT_NOEPS_MODE, _mm_load_ps, m128f32, __m128,
        float);
}

TEST(_mm_store_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_store_epi32, void,
        m128is32, __m128i);
}

TEST(_mm_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_store_epi64, void,
        m128is64, __m128i);
}

TEST(_mm_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT_NOEPS_MODE, _mm_store_pd, double,
        m128df64, __m128d);
}

TEST(_mm_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT_NOEPS_MODE, _mm_store_ps, float,
        m128f32, __m128);
}

TEST(_mm_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_epi8, m128is8, __m128i,
        char);
}

TEST(_mm_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_epi16, m128is16, __m128i,
        short);
}

TEST(_mm_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_set1_epi32, m128is32, __m128i,
        int);
}

TEST(_mm_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_set1_epi64, m128is64, __m128i,
        m64s64, __m64);
}

TEST(_mm_set1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT_NOEPS_MODE, _mm_set1_ps, m128f32, __m128,
        float);
}

TEST(_mm_cmpeq_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_epi8, m128iu8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmpeq_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_epi32, m128iu32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_and_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_and_si128, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_or_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_or_si128, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_xor_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_xor_si128, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_andnot_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_andnot_si128, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_castf32_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _castf32_u32, unsigned __int32,
        float);
}

TEST(_castu32_f32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, FLOAT_NOEPS_MODE, _castu32_f32, float,
        unsigned __int32);
}

TEST(_castf64_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, INT_MODE, _castf64_u64, unsigned __int64,
        double);
}

TEST(_castu64_f64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutSOne, FLOAT_NOEPS_MODE, _castu64_f64, double,
        unsigned __int64);
}

TEST(_mm_castsi128_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_castsi128_ps, m128f32, __m128,
        m128is32, __m128i);
}

TEST(_mm_castsi128_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_castsi128_pd, m128df64, __m128d,
        m128is64, __m128i);
}

TEST(_mm_castpd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_castpd_ps, m128f32, __m128,
        m128df64, __m128d);
}

TEST(_mm_castpd_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_castpd_si128, m128is64, __m128i,
        m128df64, __m128d);
}

TEST(_mm_castps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_castps_pd, m128df64, __m128d,
        m128f32, __m128);
}

TEST(_mm_castps_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_castps_si128, m128is64, __m128i,
        m128f32, __m128);
}

TEST(_mm_max_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_min_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_sub_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_adds_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_setzero_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm_setzero_si128, m128is32, __m128i);
}

#ifdef __aarch64__
TEST(_mm512_undefined_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_undefined_epi32, m512is32, __m512i);
}

TEST(_mm512_undefined_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm512_undefined_pd, m512df64, __m512d);
}

TEST(_mm512_undefined_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm512_undefined_ps, m512f32, __m512);
}

#else
__m512i _mm512_undefined_epi32_function()
{
    return _mm512_undefined_epi32();
}

TEST(_mm512_undefined_epi32, BASIC_2024RR2_PERF_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_undefined_epi32,
        _mm512_undefined_epi32_function, m512is32, __m512i);
}

__m512d _mm512_undefined_pd_function()
{
    return _mm512_undefined_pd();
}

TEST(_mm512_undefined_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm512_undefined_pd,
        _mm512_undefined_pd_function, m512df64, __m512d);
}

__m512 _mm512_undefined_ps_function()
{
    return _mm512_undefined_ps();
}

TEST(_mm512_undefined_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm512_undefined_ps,
        _mm512_undefined_ps_function, m512f32, __m512);
}

#endif

TEST(_mm_slli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_epi64, m128is64, __m128i,
        m128is64, __m128i, int);
}

TEST(_mm_srli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_epi64, m128iu64, __m128i,
        m128iu64, __m128i, int);
}

TEST(_mm_cvtsi32_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi32_si128, m128is32, __m128i,
        int);
}

TEST(_mm_cvtsi128_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsi128_si32, int,
        m128is32, __m128i);
}

TEST(_mm_packs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packs_epi16, m128is8, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_packs_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_packs_epi32, m128is16, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_movemask_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movemask_ps, int,
        m128f32, __m128);
}

TEST(_mm_movemask_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movemask_epi8, int,
        m128iu8, __m128i);
}

TEST(_mm_shuffle_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_shuffle_epi8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_add_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_add_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_add_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_and_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpeq_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpeq_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_cmpeq_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpeq_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpeq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpeq_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpgt_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_cmpgt_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_cmpgt_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmpgt_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_cmplt_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmplt_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_cmplt_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmplt_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_cmplt_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_cmplt_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_div_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_div_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_div_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_max_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_max_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_min_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_min_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_move_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_move_epi64, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_mul_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_mul_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mul_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_mul_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mullo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mullo_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_or_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_or_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_set_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_set_epi64, m128iu16, __m128i,
        m64u16, __m64, m64u16, __m64);
}

TEST(_mm_set_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm_set_epi16, m128is16, __m128i,
        short, short, short, short, short, short, short, short);
}

TEST(_mm_set_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm_set_epi8, m128is8, __m128i,
        char, char, char, char, char, char, char, char, char, char, char, char, char, char, char, char);
}

TEST(_mm_setr_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm_setr_epi16, m128is16, __m128i,
        short, short, short, short, short, short, short, short);
}

TEST(_mm_setr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm_setr_epi32, m128is32, __m128i,
        int, int, int, int);
}

TEST(_mm_setr_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_setr_epi64, m128is64, __m128i,
        m64s64, __m64, m64s64, __m64);
}

TEST(_mm_setr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSeventeenInSixteenSSixteenOutOne, INT_MODE, _mm_setr_epi8, m128is8, __m128i,
        char, char, char, char, char, char, char, char, char, char, char, char, char, char, char, char);
}

TEST(_mm_setr_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSTwoOutOne, FLOAT64_EPS_MODE, _mm_setr_pd, m128df64, __m128d,
        double, double);
}

TEST(_mm_set_pd1, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT64_EPS_MODE, _mm_set_pd1, m128df64, __m128d,
        double);
}

TEST(_mm_set_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, FLOAT64_EPS_MODE, _mm_set_sd, m128df64, __m128d,
        double);
}

TEST(_mm_setzero_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm_setzero_pd, m128df64, __m128d);
}

TEST(_mm_sub_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_sub_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_sub_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sub_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_sub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_sub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_sub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_sub_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_xor_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_xor_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cvtsd_f64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm_cvtsd_f64, double,
        m128df64, __m128d);
}

TEST(_mm_cvtsi128_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsi128_si64, __int64,
        m128is64, __m128i);
}

TEST(_mm_cvtsi128_si64x, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_cvtsi128_si64x, __int64,
        m128is64, __m128i);
}

TEST(_mm_cvtsi64_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi64_si128, m128is64, __m128i,
        __int64);
}

TEST(_mm_cvtsi64x_si128, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSOneOutOne, INT_MODE, _mm_cvtsi64x_si128, m128is64, __m128i,
        __int64);
}

TEST(_mm_cmpge_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpge_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpge_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpge_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_add_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_add_si64, m64s64, __m64,
        m64s64, __m64, m64s64, __m64);
}

TEST(_mm_comieq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comieq_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comige_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comige_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comigt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comigt_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comile_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comile_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comilt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comilt_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_comineq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_comineq_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_adds_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_adds_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_max_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_max_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_max_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_max_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_min_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_min_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_min_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_min_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_adds_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_mask_adds_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_adds_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i, m128iu16, __m128i, __mmask8);
}

TEST(_mm_madd_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_madd_epi16, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_movemask_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, INT_MODE, _mm_movemask_pd, int,
        m128df64, __m128d);
}

TEST(_mm_movepi64_pi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_movepi64_pi64, m64u64, __m64,
        m128iu64, __m128i);
}

TEST(_mm_movpi64_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_movpi64_epi64, m128iu64, __m128i,
        m64u64, __m64);
}

TEST(_mm_ucomieq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomieq_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ucomige_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomige_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ucomigt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomigt_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ucomile_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomile_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ucomilt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomilt_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_ucomineq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm_ucomineq_sd, int,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mul_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mul_epu32, m128iu64, __m128i,
        m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm_mul_su32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mul_su32, m64u64, __m64,
        m64u32, __m64, m64u32, __m64);
}

TEST(_mm_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhi_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_mulhi_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_cmpgt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpgt_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpgt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpgt_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmple_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmple_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmple_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmple_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cvtsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cvtsd_ss, m128f32, __m128,
        m128f32, __m128, m128df64, __m128d);
}

TEST(_mm_cvtpi32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_cvtpi32_pd, m128df64, __m128d,
        m64s32, __m64);
}

TEST(_mm_cvtps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvtps_epi32, m128is32, __m128i,
        m128f32, __m128);
}

TEST(_mm_cvttpd_pi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttpd_pi32, m64s32, __m64,
        m128df64, __m128d);
}

TEST(_mm_cvttpd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttpd_epi32, m128is32, __m128i,
        m128df64, __m128d);
}

TEST(_mm_cvttps_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_cvttps_epi32, m128is32, __m128i,
        m128f32, __m128);
}

TEST(_mm_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_cvtph_ps, m128f32, __m128,
        m128is16, __m128i);
}

TEST(_mm_mask_cvtph_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtph_ps, m128f32, __m128,
        m128f32, __m128, m128is16, __m128i, __mmask8);
}

TEST(_mm_srl_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_epi16, m128iu16, __m128i,
        m128iu16, __m128i, m128is64, __m128i);
}

TEST(_mm_srl_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128is64, __m128i);
}

TEST(_mm_srl_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srl_epi64, m128iu64, __m128i,
        m128iu64, __m128i, m128is64, __m128i);
}

TEST(_mm_sll_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sll_epi16, m128iu16, __m128i,
        m128iu16, __m128i, m128is64, __m128i);
}

TEST(_mm_slli_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_epi16, m128iu16, __m128i,
        m128iu16, __m128i, int);
}

TEST(_mm_sra_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is64, __m128i);
}

TEST(_mm_sra_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sra_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is64, __m128i);
}

TEST(_mm_srai_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_epi16, m128is16, __m128i,
        m128is16, __m128i, int);
}

TEST(_mm_srai_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srai_epi32, m128is32, __m128i,
        m128is32, __m128i, int);
}

TEST(_mm_cmplt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmplt_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmplt_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmplt_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128);
}

TEST(_mm_cmplt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmplt_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnge_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnge_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnge_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnge_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpngt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpngt_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpngt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpngt_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnle_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnle_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnle_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnle_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnlt_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnlt_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpnlt_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpnlt_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpneq_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpneq_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cmpneq_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cmpneq_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_unpackhi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_unpackhi_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_unpackhi_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_unpackhi_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_unpacklo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_unpacklo_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_unpacklo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_unpacklo_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpacklo_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_unpacklo_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_unpacklo_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_cvtsi32_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_cvtsi32_sd, m128df64, __m128d,
        m128df64, __m128d, int);
}

TEST(_mm_cvtsi64_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_cvtsi64_sd, m128df64, __m128d,
        m128df64, __m128d, __int64);
}

TEST(_mm_cvtsi64x_sd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_cvtsi64x_sd, m128df64, __m128d,
        m128df64, __m128d, __int64);
}

TEST(_mm_cvtss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_cvtss_sd, m128df64, __m128d,
        m128df64, __m128d, m128f32, __m128);
}

TEST(_mm_extract_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutSOne, INT_MODE, _mm_extract_epi16, int,
        m128is16, __m128i);
}

TEST(_mm_store_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_stream_si128, __m128i,
        m128is16, __m128i);
}

TEST(_mm_stream_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_store_si128, __m128i,
        m128is32, __m128i);
}

TEST(_mm_storeu_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_si128, __m128i,
        m128is32, __m128i);
}

TEST(_mm_load_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_load_si128, m128is32, __m128i,
        __m128i);
}

TEST(_mm_loadu_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_si128, m128is32, __m128i,
        __m128i);
}

TEST(_mm_srli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_srli_epi32, m128iu32, __m128i,
        m128iu32, __m128i, int);
}

TEST(_mm_slli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_slli_epi32, m128is32, __m128i,
        m128is32, __m128i, int);
}

TEST(_mm_subs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_subs_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_subs_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i);
}

TEST(_mm_shuffle_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_shuffle_epi32, m128is32, __m128i,
        m128is32, __m128i, const int);
}

TEST(_mm_store_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_store_sd,
        double, m128df64, __m128d);
}

TEST(_mm_store1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_store1_pd,
        double, m128df64, __m128d);
}

TEST(_mm_storeh_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_storeh_pd,
        double, m128df64, __m128d);
}

TEST(_mm_storel_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storel_epi64,
        __m128i, m128is64, __m128i);
}

TEST(_mm_storel_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_storel_pd,
        double, m128df64, __m128d);
}

TEST(_mm_storer_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_storer_pd,
        double, m128df64, __m128d);
}

TEST(_mm_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_storeu_pd,
        double, m128df64, __m128d);
}

TEST(_mm_stream_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_stream_pd,
        double, m128df64, __m128d);
}

TEST(_mm_stream_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _mm_stream_si32,
        int, int, int);
}

TEST(_mm_stream_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _mm_stream_si64,
        int64_t, int64_t, int64_t);
}

TEST(_mm_avg_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_avg_epu16, m128iu16, __m128i,
        m128iu16, __m128i, m128iu16, __m128i);
}

TEST(_mm_avg_epu8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_avg_epu8, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i);
}

TEST(_mm_shufflehi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_shufflehi_epi16, m128iu8, __m128i,
        m128iu8, __m128i, int);
}

TEST(_mm_shufflelo_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm_shufflelo_epi16, m128iu8, __m128i,
        m128iu8, __m128i, int);
}

TEST(_mm_load_pd1, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_load_pd1, m128df64, __m128d,
        double);
}

TEST(_mm_load_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_load_sd, m128df64, __m128d,
        double);
}

TEST(_mm_load1_pd, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_load1_pd, m128df64, __m128d,
        double);
}

TEST(_mm_loadl_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadl_epi64, m128is64, __m128i,
        __m128i);
}

TEST(_mm_loadl_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT64_EPS_MODE, _mm_loadl_pd, m128df64, __m128d,
        m128df64, __m128d, double);
}

TEST(_mm_loadr_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_loadr_pd, m128df64, __m128d,
        double);
}

TEST(_mm_loadu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm_loadu_pd, m128df64, __m128d,
        double);
}

TEST(_mm_maskmoveu_si128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneOutVoid, INT_MODE, _mm_maskmoveu_si128,
        m128is8, __m128i, m128is8, __m128i, m128is8, char);
}

TEST(_mm_store_pd1, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm_store_pd1,
        double, m128df64, __m128d);
}

TEST(_mm256_insert_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x1, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x2, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x3, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x3);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x4, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x5, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x5);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x6, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x6);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x7, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x7);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x8, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, 0x8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, -0x1, INT_MODE, _mm256_insert_epi16,
        m256is16, __m256i, m256is16, __m256i, __int16, const int32_t, -0x1);
}

TEST(_mm256_insert_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x0, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x1, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x1);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x2, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x2);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x3, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x3);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x4, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x4);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x5, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x5);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x6, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x6);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x7, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x7);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x8, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x9, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x9);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xa, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xa);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xb, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xb);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xc, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xc);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xd, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xd);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xe, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xe);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0xf, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0xf);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x10, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x10);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, 0x11, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, 0x11);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Imm, -0x1, INT_MODE, _mm256_insert_epi8,
        m256is16, __m256i, m256is16, __m256i, __int8, const int32_t, -0x1);
}
