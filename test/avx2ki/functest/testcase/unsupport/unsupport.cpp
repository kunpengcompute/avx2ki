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
#include <unistd.h>
#include "func_test_precomp.h"
#include "clock_time.h"

// void_sp(s)
// #ifdef __aarch64__
// TEST(_wrussq, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrussq, __int64, uint64_t, void, uint64_t);
// }

// TEST(_wrussd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrussd, __int32, uint32_t, void, uint32_t);
// }

// TEST(_wrssq, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrssq, __int64, uint64_t, void, uint64_t);
// }

// TEST(_wrssd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrssd, __int32, uint32_t, void, uint32_t);
// }

// #else
// TEST(_wrussq, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrussq, unsigned __int64, uint64_t, void, uint64_t);
// }

// TEST(_wrussd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrussd, unsigned __int32, uint32_t, void, uint32_t);
// }

// TEST(_wrssq, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrssq, unsigned __int64, uint64_t, void, uint64_t);
// }

// TEST(_wrssd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSPsOutVoid, INT_MODE, _wrssd, unsigned __int32, uint32_t, void, uint32_t);
// }

// #endif

// void_p(v)v
// TEST(_mm512_storenrngo_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_storenrngo_ps, void,
//         m512f32, __m512);
// }

// TEST(_mm512_storenrngo_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_storenrngo_pd, void,
//         m512df64, __m512d);
// }

// TEST(_mm512_storenr_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_storenr_ps, void,
//         m512f32, __m512);
// }

// TEST(_mm512_storenr_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_storenr_pd, void,
//         m512df64, __m512d);
// }

// TEST(_mm512_packstorelo_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_packstorelo_ps, void,
//         m512f32, __m512);
// }

// TEST(_mm512_packstorelo_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_packstorelo_pd, void,
//         m512df64, __m512d);
// }

// TEST(_mm512_packstorehi_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_packstorehi_ps, void,
//         m512f32, __m512);
// }

// TEST(_mm512_packstorehi_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_packstorehi_pd, void,
//         m512df64, __m512d);
// }

// TEST(_mm512_packstorelo_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_packstorelo_epi64, void,
//         m512is64, __m512i);
// }

// TEST(_mm512_packstorelo_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_packstorelo_epi32, void,
//         m512is32, __m512i);
// }

// TEST(_mm512_packstorehi_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_packstorehi_epi64, void,
//         m512is64, __m512i);
// }

// TEST(_mm512_packstorehi_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_packstorehi_epi32, void,
//         m512is32, __m512i);
// }

// void_p(s)
TEST(_mm_clflush, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InPsOutVoid, INT_MODE, _mm_clflush, void const, uint64_t);
}

TEST(_mm_clflushopt, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InPsOutVoid, INT_MODE, _mm_clflushopt, void const, uint64_t);
}

TEST(_mm_clwb, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InPsOutVoid, INT_MODE, _mm_clwb, void const, uint64_t);
}

// void_p(s)s
TEST(_directstoreu_u64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InPsSOutVoid, INT_MODE, _directstoreu_u64, void, uint64_t, unsigned __int64, uint64_t);
}

TEST(_directstoreu_u32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InPsSOutVoid, INT_MODE, _directstoreu_u32, void, uint32_t, unsigned int, uint32_t);
}

// TEST(_mm_clevict, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InPsSOutVoid, INT_MODE, _mm_clevict, const void, int32_t, int32_t, int32_t);
// }

// v_sp(v)
TEST(_mm512_maskz_expandloadu_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm512_maskz_expandloadu_epi8, m512is8, __m512i, m512is8, const void,
        __mmask64);
}

TEST(_mm512_maskz_expandloadu_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm512_maskz_expandloadu_epi16, m512is16, __m512i, m512is16,
        const void, __mmask32);
}

TEST(_mm_maskz_expandloadu_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm_maskz_expandloadu_epi16, m128is16, __m128i, m128is16, const void,
        __mmask8);
}

TEST(_mm_maskz_expandloadu_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm_maskz_expandloadu_epi8, m128is8, __m128i, m128is8, const void,
        __mmask16);
}

TEST(_mm256_maskz_expandloadu_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm256_maskz_expandloadu_epi16, m256is16, __m256i, m256is16,
        const void, __mmask16);
}

TEST(_mm256_maskz_expandloadu_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InSPvOutV, INT_MODE, _mm256_maskz_expandloadu_epi8, m256is8, __m256i, m256is8, const void,
        __mmask32);
}

// v_vp(v)
// TEST(_mm512_loadunpacklo_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT32_EPS_MODE, _mm512_loadunpacklo_ps, m512f32, __m512,
//         m512f32, __m512, void);
// }

// TEST(_mm512_loadunpacklo_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT64_EPS_MODE, _mm512_loadunpacklo_pd, m512df64, __m512d,
//         m512df64, __m512d, void);
// }

// TEST(_mm512_loadunpacklo_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, INT_MODE, _mm512_loadunpacklo_epi64, m512is64, __m512i,
//         m512is64, __m512i, void);
// }

// TEST(_mm512_loadunpacklo_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, INT_MODE, _mm512_loadunpacklo_epi32, m512is32, __m512i,
//         m512is32, __m512i, void);
// }

// TEST(_mm512_loadunpackhi_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT32_EPS_MODE, _mm512_loadunpackhi_ps, m512f32, __m512,
//         m512f32, __m512, void);
// }

// TEST(_mm512_loadunpackhi_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, FLOAT64_EPS_MODE, _mm512_loadunpackhi_pd, m512df64, __m512d,
//         m512df64, __m512d, void);
// }

// TEST(_mm512_loadunpackhi_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, INT_MODE, _mm512_loadunpackhi_epi64, m512is64, __m512i,
//         m512is64, __m512i, void);
// }

// TEST(_mm512_loadunpackhi_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne0, INT_MODE, _mm512_loadunpackhi_epi32, m512is32, __m512i,
//         m512is32, __m512i, void);
// }

// v_vround
// TEST(_mm512_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, INT_MODE, _mm512_cvtfxpnt_roundpd_epu32lo, m512iu32, __m512i,
//         m512df64, __m512d);
// }

// TEST(_mm512_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, INT_MODE, _mm512_cvtfxpnt_roundpd_epi32lo, m512is32, __m512i,
//         m512df64, __m512d);
// }

// v_vvi
TEST(_mm512_clmulepi64_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm512_clmulepi64_epi128, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, const int32_t);
}

TEST(_mm256_clmulepi64_epi128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_clmulepi64_epi128, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, const int32_t);
}

// v_vvround
// TEST(_mm512_scale_round_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_scale_round_ps, m512f32, __m512,
//         m512f32, __m512, m512is32, __m512i);
// }

// TEST(_mm512_fmadd233_round_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_fmadd233_round_ps, m512f32,
//     __m512,
//         m512f32, __m512, m512f32, __m512);
// }

// v_vsae
// TEST(_mm512_rsqrt28_round_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_rsqrt28_round_ps, m512f32, __m512,
//     m512f32,
//         __m512, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// TEST(_mm512_rsqrt28_round_pd, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm512_rsqrt28_round_pd, m512df64, __m512d,
//     m512df64,
//         __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// TEST(_mm512_rcp28_round_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_rcp28_round_ps, m512f32, __m512,
//     m512f32,
//         __m512, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// TEST(_mm512_rcp28_round_pd, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT64_EPS_MODE, _mm512_rcp28_round_pd, m512df64, __m512d,
//     m512df64,
//         __m512d, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// TEST(_mm512_exp2a23_round_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Imm, FLOAT32_EPS_MODE, _mm512_exp2a23_round_ps, m512f32, __m512,
//     m512f32,
//         __m512, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// v_vsvround
// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_001)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epu32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_002)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epu32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_003)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epu32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_004)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epu32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO |
//         _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, BASIC_FUNC_005)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epu32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_001)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x00, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epi32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_002)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x01, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epi32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_003)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x02, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epi32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t,
//         (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_004)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x03, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epi32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t, (_MM_FROUND_TO_ZERO |
//         _MM_FROUND_NO_EXC), 1);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, BASIC_FUNC_005)
// {
//     FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, 0x04, INT_MODE, _mm512_mask_cvtfxpnt_roundpd_epi32lo,
//         m512is32, __m512i, m512is32, __m512i, m512df64, __m512d, uint8_t, int32_t, _MM_FROUND_CUR_DIRECTION, 1);
// }

// s_p(v)sv
// TEST(_mm512_mask_packstorelo_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm512_mask_packstorelo_ps,
//         m512f32, void, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_mask_packstorelo_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_packstorelo_pd,
//         m512df64, void, m512df64, __m512d, __mmask8);
// }

// TEST(_mm512_mask_packstorelo_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_packstorelo_epi64,
//         m512is64, void, m512is64, __m512i, __mmask8);
// }

// TEST(_mm512_mask_packstorelo_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_packstorelo_epi32,
//         m512is32, void, m512is32, __m512i, __mmask16);
// }

// TEST(_mm512_mask_packstorehi_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm512_mask_packstorehi_ps,
//         m512f32, void, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_mask_packstorehi_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_packstorehi_pd,
//         m512df64, void, m512df64, __m512d, __mmask8);
// }

// TEST(_mm512_mask_packstorehi_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_packstorehi_epi64,
//         m512is64, void, m512is64, __m512i, __mmask8);
// }

// TEST(_mm512_mask_packstorehi_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_packstorehi_epi32,
//         m512is32, void, m512is32, __m512i, __mmask16);
// }

TEST(_mm512_mask_compressstoreu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_compressstoreu_epi8, m512is8, void,
        m512is8, __m512i, __mmask64);
}

TEST(_mm512_mask_compressstoreu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_compressstoreu_epi16, m512is16, void,
        m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_compressstoreu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_compressstoreu_epi16, m128is16, void,
        m128is16, __m128i, __mmask8);
}

TEST(_mm_mask_compressstoreu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_compressstoreu_epi8, m128is8, void,
        m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_compressstoreu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_compressstoreu_epi16, m256is16, void,
        m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_compressstoreu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_compressstoreu_epi8, m256is8, void,
        m256is8, __m256i, __mmask32);
}

// v_vsvp(s)
// TEST(_mm512_sbb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVPsOutV, INT_MODE, _mm512_sbb_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_sbbr_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVPsOutV, INT_MODE, _mm512_sbbr_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_adc_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVPsOutV, INT_MODE, _mm512_adc_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16);
// }

// v_svvi
TEST(_mm512_maskz_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm512_maskz_gf2p8affineinv_epi64_epi8,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask64);
}

TEST(_mm512_maskz_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm512_maskz_gf2p8affine_epi64_epi8, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask64);
}

TEST(_mm_maskz_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm_maskz_gf2p8affine_epi64_epi8, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask16);
}

TEST(_mm_maskz_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm_maskz_gf2p8affineinv_epi64_epi8, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask16);
}

TEST(_mm256_maskz_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm256_maskz_gf2p8affine_epi64_epi8, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask32);
}

TEST(_mm256_maskz_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, INT_MODE, _mm256_maskz_gf2p8affineinv_epi64_epi8,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask32);
}

// v_vsvvround
// TEST(_mm512_mask_subr_round_ps, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_subr_round_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_mask_subr_round_pd, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_subr_round_pd,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }

// TEST(_mm512_mask_scale_round_ps, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_scale_round_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
// }

// TEST(_mm512_mask_fmadd233_round_ps, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_fmadd233_round_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_mask_addn_round_ps, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_addn_round_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_mask_addn_round_pd, BASIC_FUNC_R001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_mask_addn_round_pd,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }

// v_svvvvvp(v)
// #ifdef __aarch64__
// TEST(_mm512_maskz_4dpwssds_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4dpwssds_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, __m128i, __mmask16);
// }

// TEST(_mm512_maskz_4dpwssd_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4dpwssd_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, __m128i, __mmask16);
// }

// TEST(_mm512_maskz_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128, __mmask16);
// }

// TEST(_mm512_maskz_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128, __mmask16);
// }

// TEST(_mm_maskz_4fnmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm_maskz_4fnmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }

// TEST(_mm_maskz_4fmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm_maskz_4fmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }

// #else
// TEST(_mm512_maskz_4dpwssds_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4dpwssds_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, const void, __mmask16);
// }

// TEST(_mm512_maskz_4dpwssd_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4dpwssd_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, const void, __mmask16);
// }

// TEST(_mm512_maskz_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void, __mmask16);
// }

// TEST(_mm512_maskz_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InSVVVVVPOutV, INT_MODE, _mm512_maskz_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void, __mmask16);
// }

// #endif

// v_vvvvvp(v)
// #ifdef __aarch64__
// TEST(_mm512_4dpwssds_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, INT_MODE, _mm512_4dpwssds_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, __m128i);
// }

// TEST(_mm512_4dpwssd_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, INT_MODE, _mm512_4dpwssd_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, __m128i);
// }

// TEST(_mm512_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm512_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128);
// }

// TEST(_mm512_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm512_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128);
// }

// TEST(_mm_4fnmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm_4fnmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128);
// }

// TEST(_mm_4fmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm_4fmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128);
// }

// #else
// TEST(_mm512_4dpwssds_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, INT_MODE, _mm512_4dpwssds_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, const void);
// }

// TEST(_mm512_4dpwssd_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, INT_MODE, _mm512_4dpwssd_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         m512is32, __m512i, m128is32, const void);
// }

// TEST(_mm512_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm512_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void);
// }

// TEST(_mm512_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm512_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void);
// }

// TEST(_mm_4fnmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm_4fnmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, const void);
// }

// TEST(_mm_4fmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVVVVVPOutV, FLOAT32_EPS_MODE, _mm_4fmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, const void);
// }

// #endif

// v_vssvp(s)
// TEST(_mm512_mask_subsetb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_subsetb_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_mask_subrsetb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_subrsetb_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_mask_sbbr_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_sbbr_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_mask_sbb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_sbb_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_mask_adc_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_adc_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// TEST(_mm512_mask_addsetc_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSSVPsOutV, INT_MODE, _mm512_mask_addsetc_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i,
//         __mmask16, __mmask16, __mmask16, __mmask16);
// }

// v_vsp(v)
// TEST(_mm512_mask_loadunpacklo_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_mask_loadunpacklo_ps, m512f32,
//     __m512,
//         m512f32, __m512, m512f32, void, __mmask16);
// }

// TEST(_mm512_mask_loadunpacklo_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_mask_loadunpacklo_pd, m512df64,
//     __m512d,
//         m512df64, __m512d, m512df64, void, __mmask8);
// }

// TEST(_mm512_mask_loadunpacklo_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadunpacklo_epi64, m512is64, __m512i,
//         m512is64, __m512i, m512is64, void, __mmask8);
// }

// TEST(_mm512_mask_loadunpacklo_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadunpacklo_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, void, __mmask16);
// }

// TEST(_mm512_mask_loadunpackhi_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT32_EPS_MODE, _mm512_mask_loadunpackhi_ps, m512f32,
//     __m512,
//         m512f32, __m512, m512f32, void, __mmask16);
// }

// TEST(_mm512_mask_loadunpackhi_pd, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, FLOAT64_EPS_MODE, _mm512_mask_loadunpackhi_pd, m512df64,
//     __m512d,
//         m512df64, __m512d, m512df64, void, __mmask8);
// }

// TEST(_mm512_mask_loadunpackhi_epi64, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadunpackhi_epi64, m512is64, __m512i,
//         m512is64, __m512i, m512is64, void, __mmask8);
// }

// TEST(_mm512_mask_loadunpackhi_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadunpackhi_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, void, __mmask16);
// }

TEST(_mm512_mask_expandloadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_expandloadu_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, void, __mmask64);
}

TEST(_mm512_mask_expandloadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_expandloadu_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, void, __mmask32);
}

TEST(_mm_mask_expandloadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_expandloadu_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, void, __mmask8);
}

TEST(_mm_mask_expandloadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_expandloadu_epi8, m128is8, __m128i, m128is8,
        __m128i, m128is8, void, __mmask16);
}

TEST(_mm256_mask_expandloadu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_expandloadu_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, void, __mmask16);
}

TEST(_mm256_mask_expandloadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm256_mask_expandloadu_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, void, __mmask32);
}

// v_vvp(s)
// TEST(_mm512_subsetb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne2, INT_MODE, _mm512_subsetb_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, __m512i, __mmask16);
// }

// TEST(_mm512_subrsetb_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne2, INT_MODE, _mm512_subrsetb_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, __m512i, __mmask16);
// }

// TEST(_mm512_addsets_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne2, FLOAT32_EPS_MODE, _mm512_addsets_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }

// TEST(_mm512_addsets_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne2, INT_MODE, _mm512_addsets_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, __m512i, __mmask16);
// }

// TEST(_mm512_addsetc_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne2, INT_MODE, _mm512_addsetc_epi32, m512is32, __m512i,
//         m512is32, __m512i, m512is32, __m512i, __mmask16);
// }

// v_vvp(s)round
// TEST(_mm512_addsets_round_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_VVPsRoundOutV, FLOAT32_EPS_MODE, _mm512_addsets_round_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }

// v_vsvvp(s)
// TEST(_mm512_mask_addsets_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVPsOutV, FLOAT32_EPS_MODE, _mm512_mask_addsets_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, __mmask16,
//         __mmask16);
// }

// TEST(_mm512_mask_addsets_epi32, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVPsOutV, INT_MODE, _mm512_mask_addsets_epi32,
//         m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16, __mmask16,
//         __mmask16);
// }

// v_vsvvp(s)round
// TEST(_mm512_mask_addsets_round_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVPsRoundOutV, FLOAT32_EPS_MODE, _mm512_mask_addsets_round_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16, __mmask16,
//         __mmask16);
// }

// v_vsvvs
TEST(_mm512_mask_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm512_mask_gf2p8affineinv_epi64_epi8, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask64);
}

TEST(_mm512_mask_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm512_mask_gf2p8affine_epi64_epi8, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i, __mmask64);
}

TEST(_mm_mask_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm_mask_gf2p8affine_epi64_epi8, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask16);
}

TEST(_mm_mask_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm_mask_gf2p8affineinv_epi64_epi8, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i, m128is64, __m128i, __mmask16);
}

TEST(_mm256_mask_gf2p8affine_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm256_mask_gf2p8affine_epi64_epi8, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i, __mmask32);
}

TEST(_mm256_mask_gf2p8affineinv_epi64_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVSVVRoundOutV, INT_MODE, _mm256_mask_gf2p8affineinv_epi64_epi8, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask32);
}

// v_vsvvvvp(v)
// #ifdef __aarch64__
// TEST(_mm512_mask_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm512_mask_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128, __mmask16);
// }

// TEST(_mm512_mask_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm512_mask_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, __m128, __mmask16);
// }

// TEST(_mm_mask_4fnmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm_mask_4fnmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }

// TEST(_mm_mask_4fmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm_mask_4fmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }

// #else
// TEST(_mm512_mask_4fnmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm512_mask_4fnmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void, __mmask16);
// }

// TEST(_mm512_mask_4fmadd_ps, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm512_mask_4fmadd_ps,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512,
//         m512f32, __m512, m128f32, const void, __mmask16);
// }

// TEST(_mm_mask_4fnmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm_mask_4fnmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, const void, __mmask8);
// }

// TEST(_mm_mask_4fmadd_ss, BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_InVSVVVVPOutV, FLOAT32_EPS_MODE, _mm_mask_4fmadd_ss,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128,
//         m128f32, __m128, m128f32, const void, __mmask8);
// }

// #endif

// void_vvp(s)p(s)
TEST(_mm_2intersect_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm_2intersect_epi32, m128is32, __m128i, m128is32, __m128i,
        __mmask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm_2intersect_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm_2intersect_epi64, m128is64, __m128i, m128is64, __m128i,
        __mmask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm256_2intersect_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm256_2intersect_epi32, m256is32, __m256i, m256is32, __m256i,
        __mmask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm256_2intersect_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm256_2intersect_epi64, m256is64, __m256i, m256is64, __m256i,
        __mmask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm512_2intersect_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm512_2intersect_epi64, m512is64, __m512i, m512is64, __m512i,
        __mmask8, __mmask8, __mmask8, __mmask8);
}

TEST(_mm512_2intersect_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_InVVPsPsOutVoid, INT_MODE, _mm512_2intersect_epi32, m512is32, __m512i, m512is32, __m512i,
        __mmask16, __mmask16, __mmask16, __mmask16);
}

// void_pvshint(p:v)
// TEST(_mm512_extpackstorelo_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_extpackstorelo_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extpackstorelo_pd,
//         m512df64, __m512d, m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extpackstorelo_pd,
//         m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_extpackstorelo_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi64,
//         m512is64, __m512i, m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi64,
//         m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_extpackstorelo_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// TEST(_mm512_extpackstorehi_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_extpackstorehi_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extpackstorehi_pd,
//         m512df64, __m512d, m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extpackstorehi_pd,
//         m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_extpackstorehi_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi64,
//         m512is64, __m512i, m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi64,
//         m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_extpackstorehi_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);

// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// void_pvshint(p:v)
// TEST(_mm512_mask_extpackstorelo_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorelo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_mask_extpackstorelo_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extpackstorelo_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extpackstorelo_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_mask_extpackstorelo_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_mask_extpackstorelo_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorelo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// TEST(_mm512_mask_extpackstorehi_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extpackstorehi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_mask_extpackstorehi_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extpackstorehi_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extpackstorehi_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_mask_extpackstorehi_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_mask_extpackstorehi_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extpackstorehi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// v_vsp(v)shint
// TEST(_mm512_mask_extloadunpacklo_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_mask_extloadunpacklo_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_mask_extloadunpacklo_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_mask_extloadunpacklo_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_mask_extloadunpacklo_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_mask_extloadunpacklo_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// TEST(_mm512_mask_extloadunpackhi_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_mask_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_mask_extloadunpackhi_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_mask_extloadunpackhi_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_mask_extloadunpackhi_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_mask_extloadunpackhi_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi64,
//         m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_mask_extloadunpackhi_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_MaskExtStoreUnpack, INT_MODE, _mm512_mask_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// v_vp(v)shint
// TEST(_mm512_extloadunpacklo_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpacklo_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_extloadunpacklo_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_extloadunpacklo_pd,
//         m512df64, __m512d, m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_extloadunpacklo_pd,
//         m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_extloadunpacklo_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi64,
//         m512is64, __m512i, m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi64,
//         m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_extloadunpacklo_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpacklo_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

// TEST(_mm512_extloadunpackhi_ps, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_FLOAT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT32_EPS_MODE, _mm512_extloadunpackhi_ps,
//         m512f32, __m512, m512f32, __m512, unsigned int, _MM_UPCONV_PS_SINT16);
// #endif
// }

// TEST(_mm512_extloadunpackhi_pd, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_extloadunpackhi_pd,
//         m512df64, __m512d, m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, FLOAT64_EPS_MODE, _mm512_extloadunpackhi_pd,
//         m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE);
// #endif
// }

// TEST(_mm512_extloadunpackhi_epi64, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi64,
//         m512is64, __m512i, m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi64,
//         m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE);
// #endif
// }

// TEST(_mm512_extloadunpackhi_epi32, BASIC_FUNC_001)
// {
// #ifdef __aarch64__
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_SINT16);
// #else
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT8);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_UINT16);
//     FUNC_TEST_1(AVX2KI_Func_ExtStoreUnpack, INT_MODE, _mm512_extloadunpackhi_epi32,
//         m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_SINT16);
// #endif
// }

TEST(_movdir64b, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInPTwoOutVoid, INT_MODE, _movdir64b, m512is64, void, m512is64, void);
}
// #ifdef __aarch64__
// TEST(_mm512_fmadd233_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_fmadd233_ps, m512f32, __m512, m512f32,
//     __m512,
//         m512f32, __m512);
// }
// #else
// __m512 _mm512_fmadd233_ps_func(__m512 v2, __m512 v3)
// {
//     return _mm512_fmadd233_round_ps((v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_fmadd233_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_fmadd233_ps, _mm512_fmadd233_ps_func,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512);
// }
// #endif
// TEST(_mm512_fmadd233_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_fmadd233_epi32, m512iu64, __m512i, m512iu64,
//         __m512i, m512iu64, __m512i);
// }
TEST(_mm512_aesenclast_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_aesenclast_epi128, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm512_aesenc_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_aesenc_epi128, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm512_aesdeclast_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_aesdeclast_epi128, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm512_aesdec_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_aesdec_epi128, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
// TEST(_mm512_addn_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_addn_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_addn_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_addn_pd, m512df64, __m512d, m512df64,
//         __m512d, m512df64, __m512d);
// }
TEST(_mm256_permutexvar_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutexvar_epi8, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm256_multishift_epi64_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_multishift_epi64_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i);
}
TEST(_mm256_aesenclast_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_aesenclast_epi128, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm256_aesenc_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_aesenc_epi128, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm256_aesdeclast_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_aesdeclast_epi128, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm256_aesdec_epi128, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_aesdec_epi128, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i);
}
TEST(_mm_sha1msg2_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sha1msg2_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}
TEST(_mm_sha1msg1_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sha1msg1_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}
// #ifdef __aarch64__
// TEST(_mm_rcp28_ss, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_rcp28_ss, m128f32, __m128, m128f32, __m128,
//     m128f32,
//         __m128);
// }
// #else
// __m128 _mm_rcp28_ss_func(__m128 v1, __m128 v2)
// {
//     return _mm_rcp28_round_ss((v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_rcp28_ss, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_rcp28_ss, _mm_rcp28_ss_func, m128f32,
//         __m128, m128f32, __m128, m128f32, __m128);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_rcp28_sd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_rcp28_sd, m128df64, __m128d, m128df64, __m128d,
//         m128df64, __m128d);
// }
// #else
// __m128d _mm_rcp28_sd_func(__m128d v1, __m128d v2)
// {
//     return _mm_rcp28_round_sd((v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_rcp28_sd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_rcp28_sd, _mm_rcp28_sd_func, m128df64,
//         __m128d, m128df64, __m128d, m128df64, __m128d);
// }
// #endif
TEST(_mm_permutexvar_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_permutexvar_epi8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i);
}
TEST(_mm_multishift_epi64_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_multishift_epi64_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i);
}
// TEST(_mm512_subr_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_subr_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_subr_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_subr_pd, m512df64, __m512d, m512df64,
//         __m512d, m512df64, __m512d);
// }
// TEST(_mm512_subr_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_subr_epi32, m512iu64, __m512i, m512iu64, __m512i,
//         m512iu64, __m512i);
// }
TEST(_mm512_permutexvar_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_permutexvar_epi8, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i);
}
TEST(_mm512_multishift_epi64_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_multishift_epi64_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i);
}
// TEST(_mm512_mulhi_epu32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mulhi_epu32, m512iu64, __m512i, m512iu64,
//         __m512i, m512iu64, __m512i);
// }
// TEST(_mm512_mulhi_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_mulhi_epi32, m512iu64, __m512i, m512iu64,
//         __m512i, m512iu64, __m512i);
// }
// TEST(_mm512_maxabs_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_maxabs_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_gmin_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_gmin_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_gmin_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_gmin_pd, m512df64, __m512d, m512df64,
//         __m512d, m512df64, __m512d);
// }
// TEST(_mm512_gmaxabs_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_gmaxabs_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_gmax_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_gmax_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512);
// }
// TEST(_mm512_gmax_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_gmax_pd, m512df64, __m512d, m512df64,
//         __m512d, m512df64, __m512d);
// }

// vvv
// TEST(_mm512_fixupnan_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fixupnan_ps, m512f32, __m512, m512f32,
//         __m512, m512f32, __m512, m512iu64, __m512i);
// }
// TEST(_mm512_fixupnan_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fixupnan_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i);
// }
TEST(_mm_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_dpbusd_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_dpwssd_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm512_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_dpwssd_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_dpbusd_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}
// TEST(_mm_dpbf16_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_dpbf16_ps, m128f32, __m128, m128f32,
//         __m128, m128if16, __m128bh, m128if16, __m128bh);
// }
TEST(_mm_sha256rnds2_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_sha256rnds2_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i);
}
TEST(_mm256_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_dpbusd_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_dpwssd_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}

// TEST(_mm512_fmadd_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_fmadd_epi32, m512iu64, __m512i, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i);
// }
TEST(_mm512_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_dpwssds_epi32, m512is32, __m512i, m512is32, __m512i,
        m512is16, __m512i, m512is16, __m512i);
}
TEST(_mm512_dpbusds_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_dpbusds_epi32, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm256_permutex2var_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_permutex2var_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_madd52lo_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_madd52lo_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_madd52hi_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_madd52hi_epu64, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_dpwssds_epi32, m256is32, __m256i, m256is32, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}
TEST(_mm256_dpbusds_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_dpbusds_epi32, m256iu64, __m256i, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm_madd52lo_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_madd52lo_epu64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_madd52hi_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_madd52hi_epu64, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_dpwssds_epi32, m128is32, __m128i, m128is32, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}
TEST(_mm_dpbusds_epi32, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_dpbusds_epi32, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_permutex2var_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_permutex2var_epi8, m128iu64, __m128i, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm512_madd52lo_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_madd52lo_epu64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_madd52hi_epu64, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_madd52hi_epu64, m512iu64, __m512i, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_permutex2var_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_permutex2var_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i);
}

// sv
// #ifdef __aarch64__
// TEST(_mm512_maskz_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rsqrt28_ps, m512f32, __m512,
//     m512f32,
//         __m512, __mmask16);
// }
// #else
// __m512 _mm512_maskz_rsqrt28_ps_func(__mmask16 k1, __m512 v1)
// {
//     return _mm512_maskz_rsqrt28_round_ps((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rsqrt28_ps,
//         _mm512_maskz_rsqrt28_ps_func, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_maskz_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rsqrt28_pd, m512df64, __m512d,
//         m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_maskz_rsqrt28_pd_func(__mmask8 k1, __m512d v1)
// {
//     return _mm512_maskz_rsqrt28_round_pd((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rsqrt28_pd,
//         _mm512_maskz_rsqrt28_pd_func, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_maskz_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rcp28_ps, m512f32, __m512,
//     m512f32,
//         __m512, __mmask16);
// }
// #else
// __m512 _mm512_maskz_rcp28_ps_func(__mmask16 k1, __m512 v1)
// {
//     return _mm512_maskz_rcp28_round_ps((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rcp28_ps,
//         _mm512_maskz_rcp28_ps_func, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_maskz_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rcp28_pd, m512df64, __m512d,
//         m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_maskz_rcp28_pd_func(__mmask8 k1, __m512d v1)
// {
//     return _mm512_maskz_rcp28_round_pd((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rcp28_pd,
//         _mm512_maskz_rcp28_pd_func, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
TEST(_mm512_maskz_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_popcnt_epi8, m512iu64, __m512i, m512iu64,
        __m512i, __mmask64);
}
TEST(_mm512_maskz_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_popcnt_epi64, m512iu64, __m512i, m512iu64,
        __m512i, __mmask8);
}
TEST(_mm512_maskz_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_popcnt_epi32, m512iu64, __m512i, m512iu64,
        __m512i, __mmask16);
}
TEST(_mm512_maskz_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_popcnt_epi16, m512iu64, __m512i, m512iu64,
        __m512i, __mmask32);
}
// TEST(_mm512_maskz_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtneps_pbh, m256if16, __m256bh,
//         m512f32, __m512, __mmask16);
// }
// TEST(_mm_maskz_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtneps_pbh, m128if16, __m128bh,
//         m128f32, __m128, __mmask8);
// }
TEST(_mm_maskz_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_popcnt_epi16, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_popcnt_epi32, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_popcnt_epi64, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_popcnt_epi8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask16);
}
// TEST(_mm256_maskz_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_cvtneps_pbh, m128if16, __m128bh,
//         m256f32, __m256, __mmask8);
// }
TEST(_mm256_maskz_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_popcnt_epi16, m256iu64, __m256i, m256iu64,
        __m256i, __mmask16);
}
TEST(_mm256_maskz_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_popcnt_epi32, m256iu64, __m256i, m256iu64,
        __m256i, __mmask8);
}
TEST(_mm256_maskz_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_popcnt_epi64, m256iu64, __m256i, m256iu64,
        __m256i, __mmask8);
}
TEST(_mm256_maskz_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_popcnt_epi8, m256iu64, __m256i, m256iu64,
        __m256i, __mmask32);
}

TEST(_mm256_maskz_expand_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_expand_epi8, m256iu64, __m256i, m256iu64,
        __m256i, __mmask32);
}
TEST(_mm256_maskz_expand_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_expand_epi16, m256iu64, __m256i, m256iu64,
        __m256i, __mmask16);
}
TEST(_mm256_maskz_compress_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_compress_epi8, m256iu64, __m256i, m256iu64,
        __m256i, __mmask32);
}
TEST(_mm256_maskz_compress_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_compress_epi16, m256iu64, __m256i, m256iu64,
        __m256i, __mmask16);
}
TEST(_mm_maskz_expand_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_expand_epi8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm_maskz_expand_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_expand_epi16, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm_maskz_compress_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_compress_epi8, m128iu64, __m128i, m128iu64,
        __m128i, __mmask16);
}
TEST(_mm_maskz_compress_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_compress_epi16, m128iu64, __m128i, m128iu64,
        __m128i, __mmask8);
}
TEST(_mm512_maskz_expand_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_expand_epi8, m512iu64, __m512i, m512iu64,
        __m512i, __mmask64);
}
TEST(_mm512_maskz_expand_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_expand_epi16, m512iu64, __m512i,
        m512iu64, __m512i, __mmask32);
}
// #ifdef __aarch64__
// TEST(_mm512_maskz_exp2a23_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_exp2a23_ps, m512f32, __m512,
//         m512f32, __m512, __mmask16);
// }
// #else
// __m512 _mm512_maskz_exp2a23_ps_func(__mmask16 k1, __m512 v1)
// {
//     return _mm512_maskz_exp2a23_round_ps((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_exp2a23_ps, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_exp2a23_ps,
//         _mm512_maskz_exp2a23_ps_func, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_maskz_exp2a23_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_exp2a23_pd, m512df64, __m512d,
//         m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_maskz_exp2a23_pd_func(__mmask8 k1, __m512d v1)
// {
//     return _mm512_maskz_exp2a23_round_pd((k1), (v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_maskz_exp2a23_pd, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_exp2a23_pd,
//         _mm512_maskz_exp2a23_pd_func, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
TEST(_mm512_maskz_compress_epi8, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_compress_epi8, m512iu64, __m512i, m512iu64,
        __m512i, __mmask64);
}
TEST(_mm512_maskz_compress_epi16, UNSUPPORT_UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_compress_epi16, m512iu64, __m512i, m512iu64,
        __m512i, __mmask32);
}
// svv
// TEST(_mm512_maskz_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_cvtne2ps_pbh, m512if16,
//         __m512bh, m512f32, __m512, m512f32, __m512, __mmask32);
// }
// TEST(_mm_maskz_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_cvtne2ps_pbh, m128if16,
//         __m128bh, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #ifdef __aarch64__
// TEST(_mm_maskz_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rsqrt28_sd, m128df64, __m128d,
//         m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #else
// __m128d _mm_maskz_rsqrt28_sd_func(__mmask8 k1, __m128d v1, __m128d v2)
// {
//     return _mm_maskz_rsqrt28_round_sd((k1), (v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_maskz_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rsqrt28_sd,
//         _mm_maskz_rsqrt28_sd_func, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_maskz_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rsqrt28_ss, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #else
// __m128 _mm_maskz_rsqrt28_ss_func(__mmask8 k1, __m128 v1, __m128 v2)
// {
//     return _mm_maskz_rsqrt28_round_ss((k1), (v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_maskz_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rsqrt28_ss,
//         _mm_maskz_rsqrt28_ss_func, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #endif
TEST(_mm256_maskz_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_permutexvar_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_maskz_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_multishift_epi64_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
// #ifdef __aarch64__
// TEST(_mm_maskz_rcp28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rcp28_ss, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #else
// __m128 _mm_maskz_rcp28_ss_func(__mmask8 k1, __m128 v1, __m128 v2)
// {
//     return _mm_maskz_rcp28_round_ss((k1), (v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_maskz_rcp28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rcp28_ss,
//         _mm_maskz_rcp28_ss_func, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_maskz_rcp28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rcp28_sd, m128df64, __m128d,
//         m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #else
// __m128d _mm_maskz_rcp28_sd_func(__mmask8 k1, __m128d v1, __m128d v2)
// {
//     return _mm_maskz_rcp28_round_sd((k1), (v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_maskz_rcp28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rcp28_sd,
//         _mm_maskz_rcp28_sd_func, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #endif
TEST(_mm_maskz_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_permutexvar_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_maskz_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_multishift_epi64_epi8, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm512_maskz_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_permutexvar_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_maskz_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_multishift_epi64_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
// vsv
// #ifdef __aarch64__
// TEST(_mm512_mask_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rsqrt28_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #else
// __m512 _mm512_mask_rsqrt28_ps_func(__m512 v1, __mmask16 k1, __m512 v2)
// {
//     return _mm512_mask_rsqrt28_round_ps((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rsqrt28_ps,
//         _mm512_mask_rsqrt28_ps_func, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_mask_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rsqrt28_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_mask_rsqrt28_pd_func(__m512d v1, __mmask8 k1, __m512d v2)
// {
//     return _mm512_mask_rsqrt28_round_pd((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rsqrt28_pd,
//         _mm512_mask_rsqrt28_pd_func, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_mask_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rcp28_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #else
// __m512 _mm512_mask_rcp28_ps_func(__m512 v1, __mmask16 k1, __m512 v2)
// {
//     return _mm512_mask_rcp28_round_ps((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rcp28_ps,
//         _mm512_mask_rcp28_ps_func, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_mask_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rcp28_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_mask_rcp28_pd_func(__m512d v1, __mmask8 k1, __m512d v2)
// {
//     return _mm512_mask_rcp28_round_pd((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rcp28_pd,
//         _mm512_mask_rcp28_pd_func, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
// TEST(_mm512_mask_rcp23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rcp23_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }
TEST(_mm512_mask_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_popcnt_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_popcnt_epi64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_popcnt_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_popcnt_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
// TEST(_mm512_mask_log2ae23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_log2ae23_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_exp223_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp223_ps, m512f32, __m512,
//         m512iu64, __m512i, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtneps_pbh, m256if16,
//         __m256bh, m256if16, __m256bh, m512f32, __m512, __mmask16);
// }
// TEST(_mm_mask_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtneps_pbh, m128if16, __m128bh,
//         m128if16, __m128bh, m128f32, __m128, __mmask8);
// }
TEST(_mm_mask_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_popcnt_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_popcnt_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_popcnt_epi64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_popcnt_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask16);
}
// TEST(_mm256_mask_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtneps_pbh, m128if16,
//         __m128bh, m128if16, __m128bh, m256f32, __m256, __mmask8);
// }
TEST(_mm256_mask_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_popcnt_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm256_mask_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_popcnt_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_popcnt_epi64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_popcnt_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}

TEST(_mm256_mask_expand_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_expand_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_mask_expand_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_expand_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm256_mask_compress_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_compress_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_mask_compress_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_compress_epi16, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, __mmask16);
}
TEST(_mm_mask_compress_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_compress_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_compress_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_compress_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_expand_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_expand_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_expand_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_expand_epi16, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_mask_expand_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_expand_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_expand_epi16, UNSUPPORT_BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_expand_epi16, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, __mmask32);
}
// #ifdef __aarch64__
// TEST(_mm512_mask_exp2a23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp2a23_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #else
// __m512 _mm512_mask_exp2a23_ps_func(__m512 v1, __mmask16 k1, __m512 v2)
// {
//     return _mm512_mask_exp2a23_round_ps((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_exp2a23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp2a23_ps,
//         _mm512_mask_exp2a23_ps_func, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_mask_exp2a23_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp2a23_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #else
// __m512d _mm512_mask_exp2a23_pd_func(__m512d v1, __mmask8 k1, __m512d v2)
// {
//     return _mm512_mask_exp2a23_round_pd((v1), (k1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_exp2a23_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp2a23_pd,
//         _mm512_mask_exp2a23_pd_func, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #endif
TEST(_mm512_mask_compress_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_compress_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_compress_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_compress_epi16, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, __mmask32);
}
// svvv
// TEST(_mm512_mask_scale_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_scale_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512iu64, __m512i, __mmask16);
// }
// TEST(_mm512_mask_mulhi_epu32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mulhi_epu32, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
// TEST(_mm512_mask_mulhi_epi32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_mulhi_epi32, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
// TEST(_mm512_mask_fixupnan_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fixupnan_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512iu64, __m512i, __mmask16);
// }
// TEST(_mm512_mask_fixupnan_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fixupnan_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512iu64, __m512i, __mmask8);
// }
TEST(_mm512_mask_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_dpwssd_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_dpbusd_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
// TEST(_mm512_mask_dpbf16_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_dpbf16_ps, m512f32, __m512,
//         m512f32, __m512, m512if16, __m512bh, m512if16, __m512bh, __mmask16);
// }
// TEST(_mm512_mask_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_cvtne2ps_pbh, m512if16,
//         __m512bh, m512if16, __m512bh, m512f32, __m512, m512f32, __m512, __mmask32);
// }
// TEST(_mm_mask_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_cvtne2ps_pbh, m128if16, __m128bh,
//         m128if16, __m128bh, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// TEST(_mm_mask_dpbf16_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_dpbf16_ps, m128f32, __m128,
//         m128f32, __m128, m128if16, __m128bh, m128if16, __m128bh, __mmask8);
// }
TEST(_mm_mask_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_dpbusd_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_dpwssd_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
// #ifdef __aarch64__
// TEST(_mm_mask_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_rsqrt28_sd, m128df64, __m128d,
//         m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #else
// __m128d _mm_mask_rsqrt28_sd_func(__m128d v1, __mmask8 k1, __m128d v2, __m128d v3)
// {
//     return _mm_mask_rsqrt28_round_sd((v1), (k1), (v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_mask_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_rsqrt28_sd,
//         _mm_mask_rsqrt28_sd_func, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
//         __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_mask_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rsqrt28_ss, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #else
// __m128 _mm_mask_rsqrt28_ss_func(__m128 v1, __mmask8 k1, __m128 v2, __m128 v3)
// {
//     return _mm_mask_rsqrt28_round_ss((v1), (k1), (v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_mask_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rsqrt28_ss,
//         _mm_mask_rsqrt28_ss_func, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #endif
// TEST(_mm256_mask_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_cvtne2ps_pbh, m256if16,
//         __m256bh, m256if16, __m256bh, m256f32, __m256, m256f32, __m256, __mmask16);
// }
// TEST(_mm256_mask_dpbf16_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_dpbf16_ps, m256f32, __m256,
//         m256f32, __m256, m256if16, __m256bh, m256if16, __m256bh, __mmask8);
// }
TEST(_mm256_mask_dpbusd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_dpbusd_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_dpwssd_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_dpwssd_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_permutex2var_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_maskz_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_madd52lo_epu64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_maskz_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_dpwssds_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_maskz_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_dpbusds_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm_maskz_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_permutex2var_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_maskz_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_madd52lo_epu64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_madd52hi_epu64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_dpwssds_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_dpbusds_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm512_maskz_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_dpwssds_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_dpbusds_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_permutex2var_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_maskz_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_madd52lo_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm256_maskz_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_madd52hi_epu64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm512_maskz_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_madd52hi_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_dpwssd_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_dpbusd_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
// TEST(_mm512_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_dpbf16_ps, m512f32, __m512,
//     m512f32,
//         __m512, m512if16, __m512bh, m512if16, __m512bh, __mmask16);
// }
// TEST(_mm_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_dpbf16_ps, m128f32, __m128, m128f32,
//         __m128, m128if16, __m128bh, m128if16, __m128bh, __mmask8);
// }
TEST(_mm_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_dpbusd_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_dpwssd_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
// TEST(_mm256_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_dpbf16_ps, m256f32, __m256,
//     m256f32,
//         __m256, m256if16, __m256bh, m256if16, __m256bh, __mmask8);
// }
TEST(_mm256_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_dpbusd_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_dpwssd_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}

// vsvv
TEST(_mm256_mask_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutexvar_epi8, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_mask_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutex2var_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_mask_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_multishift_epi64_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm256_mask_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_madd52lo_epu64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_madd52hi_epu64, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_dpwssds_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
TEST(_mm256_mask_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_dpbusds_epi32, m256iu64, __m256i, m256iu64,
        __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask8);
}
// #ifdef __aarch64__
// TEST(_mm_mask_rcp28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rcp28_ss, m128f32, __m128,
//         m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #else
// __m128 _mm_mask_rcp28_ss_func(__m128 v1, __mmask8 k1, __m128 v2, __m128 v3)
// {
//     return _mm_mask_rcp28_round_ss((v1), (k1), (v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_mask_rcp28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_rcp28_ss,
//         _mm_mask_rcp28_ss_func, m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_mask_rcp28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_rcp28_sd, m128df64, __m128d,
//         m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
// }
// #else
// __m128d _mm_mask_rcp28_sd_func(__m128d v1, __mmask8 k1, __m128d v2, __m128d v3)
// {
//     return _mm_mask_rcp28_round_sd((v1), (k1), (v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_mask_rcp28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_rcp28_sd,
//         _mm_mask_rcp28_sd_func, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d,
//         __mmask8);
// }
// #endif
TEST(_mm_mask_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutexvar_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutex2var_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_multishift_epi64_epi8, m128iu64, __m128i,
        m128iu64, __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm_mask_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_madd52lo_epu64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_madd52hi_epu64, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_dpwssds_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
TEST(_mm_mask_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_dpbusds_epi32, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask8);
}
// TEST(_mm512_mask_subr_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_subr_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_subr_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_subr_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// TEST(_mm512_mask_subr_epi32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_subr_epi32, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
TEST(_mm512_mask_permutexvar_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutexvar_epi8, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutex2var_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
TEST(_mm512_mask_multishift_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_multishift_epi64_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
// TEST(_mm512_mask_maxabs_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_maxabs_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
TEST(_mm512_mask_madd52lo_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_madd52lo_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
TEST(_mm512_mask_madd52hi_epu64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_madd52hi_epu64, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask8);
}
// TEST(_mm512_mask_gmin_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_gmin_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_gmin_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_gmin_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// TEST(_mm512_mask_gmaxabs_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_gmaxabs_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_gmax_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_gmax_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_gmax_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_gmax_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }
// #ifdef __aarch64__
// TEST(_mm512_mask_fmadd233_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmadd233_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #else
// __m512 _mm512_mask_fmadd233_ps_func(__m512 v1_old, __mmask16 k1, __m512 v2, __m512 v3)
// {
//     return _mm512_mask_fmadd233_round_ps((v1_old), (k1), (v2), (v3), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_mask_fmadd233_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmadd233_ps,
//         _mm512_mask_fmadd233_ps_func, m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// #endif
// TEST(_mm512_mask_fmadd233_epi32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_fmadd233_epi32, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
// TEST(_mm512_mask_fmadd_epi32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_fmadd_epi32, m512iu64, __m512i,
//         m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
TEST(_mm512_mask_dpwssds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_dpwssds_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
TEST(_mm512_mask_dpbusds_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_dpbusds_epi32, m512iu64, __m512i, m512iu64,
        __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
}
// TEST(_mm512_mask_addn_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_addn_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
// }
// TEST(_mm512_mask_addn_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_addn_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
// }

// vvsv
TEST(_mm_mask2_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm_mask2_permutex2var_epi8, m128iu64, __m128i, m128iu64,
        __m128i, m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask2_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
        FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm256_mask2_permutex2var_epi8, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask2_permutex2var_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm512_mask2_permutex2var_epi8, m512iu64, __m512i,
        m512iu64, __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}
// v
// #ifdef __aarch64__
// TEST(_mm512_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rsqrt28_ps, m512f32, __m512, m512f32,
//         __m512);
// }
// #else
// __m512 _mm512_rsqrt28_ps_func(__m512 v1)
// {
//     return _mm512_rsqrt28_round_ps((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_rsqrt28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rsqrt28_ps, _mm512_rsqrt28_ps_func,
//         m512f32, __m512, m512f32, __m512);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_rsqrt28_pd, m512df64, __m512d, m512df64,
//         __m512d);
// }
// #else
// __m512d _mm512_rsqrt28_pd_func(__m512d v1)
// {
//     return _mm512_rsqrt28_round_pd((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_rsqrt28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_rsqrt28_pd, _mm512_rsqrt28_pd_func,
//         m512df64, __m512d, m512df64, __m512d);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rcp28_ps, m512f32, __m512, m512f32,
//         __m512);
// }
// #else
// __m512 _mm512_rcp28_ps_func(__m512 v1)
// {
//     return _mm512_rcp28_round_ps((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_rcp28_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rcp28_ps, _mm512_rcp28_ps_func,
//         m512f32, __m512, m512f32, __m512);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_rcp28_pd, m512df64, __m512d, m512df64,
//         __m512d);
// }
// #else
// __m512d _mm512_rcp28_pd_func(__m512d v1)
// {
//     return _mm512_rcp28_round_pd((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_rcp28_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_rcp28_pd, _mm512_rcp28_pd_func,
//         m512df64, __m512d, m512df64, __m512d);
// }
// #endif
// TEST(_mm512_rcp23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_rcp23_ps, m512f32, __m512, m512f32,
//         __m512);
// }
TEST(_mm512_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_popcnt_epi8, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_popcnt_epi64, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_popcnt_epi32, m512iu64, __m512i, m512iu64, __m512i);
}
TEST(_mm512_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_popcnt_epi16, m512iu64, __m512i, m512iu64, __m512i);
}
// TEST(_mm512_log2ae23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_log2ae23_ps, m512f32, __m512, m512f32,
//         __m512);
// }
// TEST(_mm512_exp223_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp223_ps, m512f32, __m512, m512iu64,
//         __m512i);
// }
// TEST(_mm512_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_cvtneps_pbh, m256if16, __m256bh, m512f32,
//         __m512);
// }
TEST(_mm_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_popcnt_epi16, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_popcnt_epi32, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_popcnt_epi64, m128iu64, __m128i, m128iu64, __m128i);
}
TEST(_mm_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_popcnt_epi8, m128iu64, __m128i, m128iu64, __m128i);
}
// TEST(_mm256_cvtneps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_cvtneps_pbh, m128if16, __m128bh, m256f32,
//         __m256);
// }
TEST(_mm256_popcnt_epi16, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_popcnt_epi16, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_popcnt_epi32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_popcnt_epi32, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_popcnt_epi64, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_popcnt_epi64, m256iu64, __m256i, m256iu64, __m256i);
}
TEST(_mm256_popcnt_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_popcnt_epi8, m256iu64, __m256i, m256iu64, __m256i);
}

// #ifdef __aarch64__
// TEST(_mm512_exp2a23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp2a23_ps, m512f32, __m512, m512f32, __m512);
// }
// #else
// __m512 _mm512_exp2a23_ps_func(__m512 v1)
// {
//     return _mm512_exp2a23_round_ps((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_exp2a23_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp2a23_ps, _mm512_exp2a23_ps_func,
//         m512f32, __m512, m512f32, __m512);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm512_exp2a23_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_exp2a23_pd, m512df64, __m512d, m512df64,
//     __m512d);
// }
// #else
// __m512d _mm512_exp2a23_pd_func(__m512d v1)
// {
//     return _mm512_exp2a23_round_pd((v1), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm512_exp2a23_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_exp2a23_pd, _mm512_exp2a23_pd_func,
//         m512df64, __m512d, m512df64, __m512d);
// }
// #endif
// s_v
// TEST(_mm512_reduce_gmin_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_gmin_ps, float, m512f32, __m512);
// }
// TEST(_mm512_reduce_gmin_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm512_reduce_gmin_pd, double, m512df64, __m512d);
// }
// TEST(_mm512_reduce_gmax_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT32_EPS_MODE, _mm512_reduce_gmax_ps, float, m512f32, __m512);
// }
// TEST(_mm512_reduce_gmax_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutSOne, FLOAT64_EPS_MODE, _mm512_reduce_gmax_pd, double, m512df64, __m512d);
// }
// s_sv
// TEST(_mm512_mask_reduce_gmin_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_gmin_ps, float, m512f32,
//         __m512, __mmask16);
// }
// TEST(_mm512_mask_reduce_gmin_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_gmin_pd, double, m512df64,
//         __m512d, __mmask8);
// }
// TEST(_mm512_mask_reduce_gmax_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT32_EPS_MODE, _mm512_mask_reduce_gmax_ps, float, m512f32,
//         __m512, __mmask16);
// }
// TEST(_mm512_mask_reduce_gmax_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutSOne0, FLOAT64_EPS_MODE, _mm512_mask_reduce_gmax_pd, double, m512df64,
//         __m512d, __mmask8);
// }
// vvvs
// TEST(_mm512_mask3_fmadd_epi32, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, INT_MODE, _mm512_mask3_fmadd_epi32, m512iu64, __m512i, m512iu64,
//         __m512i, m512iu64, __m512i, m512iu64, __m512i, __mmask16);
// }
// vvrounding
// TEST(_mm512_subr_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_subr_round_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512);
// }
// TEST(_mm512_subr_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_subr_round_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d);
// }
// TEST(_mm512_addn_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_addn_round_ps, m512f32, __m512,
//         m512f32, __m512, m512f32, __m512);
// }
// TEST(_mm512_addn_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT64_EPS_MODE, _mm512_addn_round_pd, m512df64, __m512d,
//         m512df64, __m512d, m512df64, __m512d);
// }
// vvsae
// TEST(_mm_rcp28_round_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT32_EPS_MODE, _mm_rcp28_round_ss, m128f32, __m128, m128f32,
//         __m128, m128f32, __m128, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_rcp28_round_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT64_EPS_MODE, _mm_rcp28_round_sd, m128df64, __m128d,
//     m128df64,
//         __m128d, m128df64, __m128d, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_rsqrt28_round_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT32_EPS_MODE, _mm_rsqrt28_round_sd, m128f32, __m128,
//     m128f32,
//         __m128, m128f32, __m128, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_rsqrt28_round_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT64_EPS_MODE, _mm_rsqrt28_round_ss, m128df64, __m128d,
//     m128df64,
//         __m128d, m128df64, __m128d, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// vv
// TEST(_mm512_scale_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_scale_ps, m512f32, __m512, m512f32,
//         __m512, m512iu64, __m512i);
// }
// TEST(_mm_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_cvtne2ps_pbh, m128if16, __m128bh, m128f32,
//         __m128, m128f32, __m128);
// }
// TEST(_mm512_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_cvtne2ps_pbh, m512if16, __m512bh,
//         m512f32, __m512, m512f32, __m512);
// }
// #ifdef __aarch64__
// TEST(_mm_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_rsqrt28_sd, m128df64, __m128d, m128df64,
//     __m128d, m128df64, __m128d);
// }
// #else
// __m128d _mm_rsqrt28_sd_func(__m128d v1, __m128d v2)
// {
//     return _mm_rsqrt28_round_sd((v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_rsqrt28_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm_rsqrt28_sd, _mm_rsqrt28_sd_func,
//     m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
// }
// #endif
// #ifdef __aarch64__
// TEST(_mm_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_rsqrt28_ss, m128f32, __m128, m128f32, __m128,
//     m128f32, __m128);
// }
// #else
// __m128 _mm_rsqrt28_ss_func(__m128 v1, __m128 v2)
// {
//     return _mm_rsqrt28_round_ss((v1), (v2), _MM_FROUND_CUR_DIRECTION);
// }
// TEST(_mm_rsqrt28_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_rsqrt28_ss, _mm_rsqrt28_ss_func, m128f32,
//     __m128, m128f32, __m128, m128f32, __m128);
// }
// #endif
TEST(_mm_sha1nexte_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sha1nexte_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}
TEST(_mm_sha256msg1_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sha256msg1_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}
TEST(_mm_sha256msg2_epu32, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sha256msg2_epu32, m128iu32, __m128i, m128iu32, __m128i,
        m128iu32, __m128i);
}
// TEST(_mm256_cvtne2ps_pbh, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_cvtne2ps_pbh, m256if16, __m256bh,
//         m256f32, __m256, m256f32, __m256);
// }

// vvi
TEST(_mm512_gf2p8affineinv_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm512_gf2p8affineinv_epi64_epi8, m512is64,
        __m512i, m512is64, __m512i, m512is64, __m512i);
}
TEST(_mm512_gf2p8affine_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm512_gf2p8affine_epi64_epi8, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i);
}
TEST(_mm_gf2p8affine_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm_gf2p8affine_epi64_epi8, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}
TEST(_mm_gf2p8affineinv_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm_gf2p8affineinv_epi64_epi8, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}
TEST(_mm256_gf2p8affine_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm256_gf2p8affine_epi64_epi8, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}
TEST(_mm256_gf2p8affineinv_epi64_epi8, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, INT_MODE, _mm256_gf2p8affineinv_epi64_epi8, m256is64,
        __m256i, m256is64, __m256i, m256is64, __m256i);
}

// s_ss
// TEST(_rotr64, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotr64, unsigned __int64, unsigned __int64, int);
// }
// TEST(_rotl64, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _rotl64, unsigned __int64, unsigned __int64, int);
// }
// TEST(_mm512_kswapb, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, FLOAT32_EPS_MODE, _mm512_kswapb, __mmask16, __mmask16,
//         __mmask16);
// }
// #ifdef __aarch64__
// TEST(_mm512_kmerge2l1h, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, FLOAT32_EPS_MODE, _mm512_kmerge2l1h, __mmask16, __mmask16,
//         __mmask16);
// }
// #else
// __mmask16 _mm512_kmerge2l1h_func(__mmask16 k1, __mmask16 k2)
// {
//     return _mm512_kswapb((k1), (k2));
// }
// TEST(_mm512_kmerge2l1h, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInSTwoOutSOne, FLOAT32_EPS_MODE, _mm512_kmerge2l1h,
//         _mm512_kmerge2l1h_func, __mmask16, __mmask16, __mmask16);
// }
// #endif
// TEST(_mm512_kextract_64, UNSUPPORT_BASIC_FUNC_001)
// {
//     FUNC_TEST_1(AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm, INT_MODE, _mm512_kextract_64, __mmask16, __int64, const int,
//         0x1);
//     FUNC_TEST_1(AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm, INT_MODE, _mm512_kextract_64, __mmask16, __int64, const int,
//         0x2);
//     FUNC_TEST_1(AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm, INT_MODE, _mm512_kextract_64, __mmask16, __int64, const int,
//         0x3);
//     FUNC_TEST_1(AVX2KI_Func_TThreeInSOneIOneOutSOne_Imm, INT_MODE, _mm512_kextract_64, __mmask16, __int64, const int,
//         0x0);
// }
// TEST(_mm512_kandnr, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, FLOAT32_EPS_MODE, _mm512_kandnr, __mmask16, __mmask16,
//         __mmask16);
// }
// TEST(_mm_tzcnti_32, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_tzcnti_32, int, int, unsigned int);
// }
// TEST(_mm_tzcnti_64, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInSTwoOutSOne, INT_MODE, _mm_tzcnti_64, __int64, __int64, unsigned __int64);
// }

// s_vv
TEST(_mm_bitshuffle_epi64_mask, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, FLOAT32_EPS_MODE, _mm_bitshuffle_epi64_mask, __mmask16, m128iu64,
        __m128i, m128iu64, __m128i);
}
TEST(_mm256_bitshuffle_epi64_mask, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, FLOAT32_EPS_MODE, _mm256_bitshuffle_epi64_mask, __mmask32, m256iu64,
        __m256i, m256iu64, __m256i);
}
TEST(_mm512_bitshuffle_epi64_mask, UNSUPPORT_BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, FLOAT32_EPS_MODE, _mm512_bitshuffle_epi64_mask, __mmask64, m512iu64,
        __m512i, m512iu64, __m512i);
}

// v_svsae
// TEST(_mm512_maskz_rsqrt28_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rsqrt28_round_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_maskz_rsqrt28_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rsqrt28_round_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_maskz_rcp28_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_rcp28_round_ps, m512f32,
//         __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_maskz_rcp28_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_rcp28_round_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_maskz_exp2a23_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_exp2a23_round_ps,
//         m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_maskz_exp2a23_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_exp2a23_round_pd,
//         m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// v_vsvsae
// TEST(_mm512_mask_rsqrt28_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rsqrt28_round_ps, m512f32,
//         __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_mask_rsqrt28_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rsqrt28_round_pd, m512df64,
//         __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_mask_rcp28_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_rcp28_round_ps, m512f32,
//         __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_mask_rcp28_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_rcp28_round_pd, m512df64,
//         __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_mask_exp2a23_round_ps, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp2a23_round_ps, m512f32,
//         __m512, m512f32, __m512, m512f32, __m512, __mmask16, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm512_mask_exp2a23_round_pd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp2a23_round_pd, m512df64,
//         __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// v_svvsae
// TEST(_mm_maskz_rsqrt28_round_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rsqrt28_round_sd, m128df64,
//         __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_maskz_rsqrt28_round_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rsqrt28_round_ss, m128f32,
//         __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_maskz_rcp28_round_ss, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_rcp28_round_ss, m128f32,
//         __m128, m128f32, __m128, m128f32, __m128, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }
// TEST(_mm_maskz_rcp28_round_sd, UNSUPPORT_BASIC_FUNC_001)
// {
//         FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_rcp28_round_sd, m128df64,
//         __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int32_t, _MM_FROUND_NO_EXC, 0);
// }

// s_svv
TEST(_mm_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm_mask_bitshuffle_epi64_mask, __mmask16,
        m128iu64, __m128i, m128iu64, __m128i, __mmask16);
}
TEST(_mm256_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm256_mask_bitshuffle_epi64_mask, __mmask32,
        m256iu64, __m256i, m256iu64, __m256i, __mmask32);
}
TEST(_mm512_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutSOne0, INT_MODE, _mm512_mask_bitshuffle_epi64_mask, __mmask64,
        m512iu64, __m512i, m512iu64, __m512i, __mmask64);
}

// Prefetch
#ifdef __aarch64__
TEST(_mm_prefetch, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Prefetch, INT_MODE, _mm_prefetch, __m128i, int32_t, void, char, _mm_add_epi32,
        _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i64scatter_ps, m512is32, __m512i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i64scatter_pd, m512is32, __m512i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32scatter_ps, m512is32, __m512i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32scatter_pd, m256is32, __m256i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchGather, INT_MODE, _mm512_prefetch_i64gather_ps, m512is32, __m512i, __m128i, int32_t,
        void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchGather, INT_MODE, _mm512_prefetch_i64gather_pd, m512is32, __m512i, __m128i, int32_t,
        void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchGather, INT_MODE, _mm512_prefetch_i32gather_ps, m512is32, __m512i, __m128i, int32_t,
        void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchGather, INT_MODE, _mm512_prefetch_i32gather_pd, m256is32, __m256i, __m128i, int32_t,
        void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32extgather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchExtGather, INT_MODE, _mm512_prefetch_i32extgather_ps, m512is32, __m512i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32extscatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchExtScatter, INT_MODE, _mm512_prefetch_i32extscatter_ps, m512is32, __m512i, __m128i,
        int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i64scatter_ps, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i64scatter_pd, m512is32, __m512i,
        __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i32scatter_ps, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i32scatter_pd, m256is32, __m256i,
        __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i64gather_ps, m512is32, __m512i,
        __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i64gather_pd, m512is32, __m512i,
        __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32gather_ps, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32gather_pd, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32extscatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskExtScatter, INT_MODE, _mm512_mask_prefetch_i32extscatter_ps, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32extgather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32extgather_ps, m512is32, __m512i,
        __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

#else
TEST(_mm_prefetch, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Prefetch, INT_MODE, _mm_prefetch, __m128i, int32_t, void, void, _mm_add_epi32,
        _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i64scatter_ps, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i64scatter_pd, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32scatter_ps, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32scatter_pd, _mm_prefetch, m256is32,
        __m256i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchGather, INT_MODE, _mm512_prefetch_i64gather_ps, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i64gather_pd, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32gather_ps, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchScatter, INT_MODE, _mm512_prefetch_i32gather_pd, _mm_prefetch, m256is32,
        __m256i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32extscatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchExtScatter, INT_MODE, _mm512_prefetch_i32extscatter_ps, _mm_prefetch,
        m512is32, __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_prefetch_i32extgather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchExtGather, INT_MODE, _mm512_prefetch_i32extgather_ps, _mm_prefetch, m512is32,
        __m512i, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i64scatter_ps, _mm_prefetch,
        m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i64scatter_pd, _mm_prefetch,
        m512is32, __m512i, __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i32scatter_ps, _mm_prefetch,
        m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskScatter, INT_MODE, _mm512_mask_prefetch_i32scatter_pd, _mm_prefetch,
        m256is32, __m256i, __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i64gather_ps, _mm_prefetch,
        m512is32, __m512i, __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i64gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i64gather_pd, _mm_prefetch,
        m512is32, __m512i, __mmask8, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32gather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32gather_ps, _mm_prefetch,
        m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32gather_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32gather_pd, _mm_prefetch,
        m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32extscatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskExtScatter, INT_MODE, _mm512_mask_prefetch_i32extscatter_ps,
        _mm_prefetch, m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32,
        _mm_store_epi32);
}

TEST(_mm512_mask_prefetch_i32extgather_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_PrefetchMaskGather, INT_MODE, _mm512_mask_prefetch_i32extgather_ps, _mm_prefetch,
        m512is32, __m512i, __mmask16, __m128i, int32_t, void, void, _mm_add_epi32, _mm_load_epi32, _mm_store_epi32);
}

#endif

TEST(_mm_shldi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shldi_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_shldi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shldi_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_shldi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shldi_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_shldv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shldv_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_shldv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shldv_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_shldv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shldv_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm_shrdi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shrdi_epi16, m128is16, __m128i, m128is16,
        __m128i, m128is16, __m128i);
}

TEST(_mm_shrdi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shrdi_epi32, m128is32, __m128i, m128is32,
        __m128i, m128is32, __m128i);
}

TEST(_mm_shrdi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm_shrdi_epi64, m128is64, __m128i, m128is64,
        __m128i, m128is64, __m128i);
}

TEST(_mm_shrdv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shrdv_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i);
}

TEST(_mm_shrdv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shrdv_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm_shrdv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_shrdv_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i);
}

TEST(_mm256_shldi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shldi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i);
}

TEST(_mm256_shldi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shldi_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_shldi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shldi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i);
}

TEST(_mm256_shldv_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shldv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_shldv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shldv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_shldv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shldv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_shrdi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shrdi_epi16, m256is16, __m256i, m256is16,
        __m256i, m256is16, __m256i);
}

TEST(_mm256_shrdi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shrdi_epi32, m256is32, __m256i, m256is32,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_shrdi_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm256_shrdi_epi64, m256is64, __m256i, m256is64,
        __m256i, m256is64, __m256i);
}

TEST(_mm256_shrdv_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shrdv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_shrdv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shrdv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_shrdv_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_shrdv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_shldi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shldi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shldi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shldi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shldi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shldi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shldv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shldv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shldv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shldv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shldv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shldv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shrdi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shrdi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shrdi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Imm, INT_MODE, _mm256_mask_shrdi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shrdv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_mask_shrdv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shrdv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_shrdv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_shrdv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shldi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shldi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shldi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shldi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shldv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shldv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shldv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shldv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shldv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shrdi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shrdi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shrdi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0_Imm, INT_MODE, _mm256_maskz_shrdi_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shrdv_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_shrdv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shrdv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_shrdv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_shrdv_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_shldi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shldi_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i);
}

TEST(_mm512_shldi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shldi_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i);
}

TEST(_mm512_shldi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shldi_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i);
}

TEST(_mm512_shldv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shldv_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_shldv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shldv_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_shldv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shldv_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_shrdi_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shrdi_epi16, m512is16, __m512i, m512is16,
        __m512i, m512is16, __m512i);
}

TEST(_mm512_shrdi_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shrdi_epi32, m512is32, __m512i, m512is32,
        __m512i, m512is32, __m512i);
}

TEST(_mm512_shrdi_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeIOneOutOne2_Imm, INT_MODE, _mm512_shrdi_epi64, m512is64, __m512i, m512is64,
        __m512i, m512is64, __m512i);
}

TEST(_mm512_shrdv_epi16, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shrdv_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i);
}

TEST(_mm512_shrdv_epi32, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shrdv_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_shrdv_epi64, BASIC_2024RR3_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_shrdv_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i);
}
