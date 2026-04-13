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

//  mask_gather, 形如 TR function(Tsrc, ST, Tidx, PointT const*, int)
TEST(_mm256_mmask_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm256_mmask_i64gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m256is64, __m256i, __mmask8, int32_t, void);
}

//  mask_gather, 形如 TR function(Tsrc, STmask, Tidx, PointT const*, int)
TEST(_mm_mask_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm_mask_i64gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is64, __m128i, m128iu32, __m128i, int32_t, int);
}

//  gather, 形如 TR function(PointT const*, Tidx, int)
TEST(_mm256_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm256_i32gather_epi32, m256is32, __m256i,
        m256is32, __m256i, int32_t, int);
}

//  gather, 形如 TR function(Tidx, PointT const*, int)
//  此处由于_mm512_i32gather_epi32在x86端为宏, 所以包了一层
//  而且因为scale只能为立即数, 所以只能用条件分支把scale可能取到的1,2,4,8写死
#ifdef __aarch64__
TEST(_mm512_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32gather_epi32, m512is32, __m512i,
        m512is32, __m512i, int32_t, void);
}
#else
__m512i _mm512_i32gather_epi32_function (__m512i vindex, void const* base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i32gather_epi32(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, INT_MODE, _mm512_i32gather_epi32, _mm512_i32gather_epi32_function,
        m512is32, __m512i, m512is32, __m512i, int32_t, void);
}
#endif

//  extgather, 形如 TR function(Tidx, PointT const*, Tconv, int, int)
//  注：由于x86那边不识别类似_MM_UPCONV_EPI64_ENUM这样的枚举类型，因此x86最后一个模板类型需要换成unsigned int
#ifdef __aarch64__
TEST(_mm512_i64extgather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_epi64,
        m512is64, __m512i, m512is64, __m512i, int64_t, void, _MM_UPCONV_EPI64_ENUM);
}
#else
TEST(_mm512_i64extgather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_epi64,
        m512is64, __m512i, m512is64, __m512i, int64_t, void, unsigned int);
}
#endif

//  mask_extgather, 形如 TR function(Tsrc, STmask, Tidx, PointT const*, Tconv, int, int)
#ifdef __aarch64__
TEST(_mm512_mask_i64extgather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64extgather_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void, _MM_UPCONV_EPI64_ENUM);
}
#else
TEST(_mm512_mask_i64extgather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64extgather_epi64,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void, unsigned int);
}
#endif


//  scatter, 形如 void function(void *, Tidx, Ta, int)
TEST(_mm_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm_i32scatter_epi32, m128is32, __m128i, m128is32, __m128i,
        int32_t);
}

//  mask_scatter, 形如 void function(void *, STmask, Tidx, Ta, int)
TEST(_mm256_mask_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm256_mask_i32scatter_epi32,
        m256is32, __m256i, m256is32, __m256i, __mmask8, int32_t);
}

//  extscatter, 形如 void function(void *, Tidx, Ta, Tconv, int, int)
#ifdef __aarch64__
TEST(_mm512_i32loextscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, int64_t, void*, _MM_DOWNCONV_EPI64_ENUM);
}
#else
TEST(_mm512_i32loextscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, int64_t, void*, unsigned int);
}
#endif

//  mask_extscatter, 形如 void function(void *, STmask, Tidx, Ta, Tconv, int, int)
//  注：由于x86那边不识别类似_MM_DOWNCONV_EPI64_ENUM这样的枚举类型，因此x86最后一个模板类型需要换成unsigned int
#ifdef __aarch64__
TEST(_mm512_mask_i32loextscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int64_t, void*, _MM_DOWNCONV_EPI64_ENUM);
}
#else
TEST(_mm512_mask_i32loextscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int64_t, void*, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64extscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void*, _MM_DOWNCONV_EPI64_ENUM);
}
#else
TEST(_mm512_mask_i64extscatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void*, unsigned int);
}
#endif

//  imm_sae, 形如 TR function(T1, T2, int imm8, int sae)
TEST(_mm_range_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm_range_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_range_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInFourITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm_range_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

//  imm_sae, 形如 TR function(T1, STmask, T2, T3, int imm8, int sae)
TEST(_mm512_mask_range_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_mask_range_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//  imm_sae, 形如 TR function(STmask, T1, T2, int imm8, int sae)
TEST(_mm512_maskz_range_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveSOneITwoOutOne_ImmSae, FLOAT32_EPS_MODE, _mm512_maskz_range_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

//  imm_sae, 形如 TR function(T1, T2, T3, int imm8, int sae)
TEST(_mm512_fixupimm_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFiveITwoOutOne_ImmSae, FLOAT64_EPS_MODE, _mm512_fixupimm_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i);
}

//  imm_sae, 形如 TR function(STmask, T1, T2, T3, int imm8, int sae)
TEST(_mm512_maskz_fixupimm_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT64_EPS_MODE, _mm512_maskz_fixupimm_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512is64, __m512i, __mmask8);
}

//  rounding, 形如 TR function(T, int rounding)
TEST(_mm512_cvt_roundepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_cvt_roundepi32_ps,
        m512f32, __m512, m512is32, __m512i);
}

//  rounding, 形如 TR function(T1, T2, int rounding)
TEST(_mm512_div_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_div_round_ps,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}

//  rounding, 形如 TR function(T1, STmask, T2, int rounding)
TEST(_mm512_mask_cvt_roundepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_mask_cvt_roundepi32_ps,
        m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

//  rounding, 形如 TR function(STmask, T1, int rounding)
TEST(_mm512_maskz_cvt_roundepi32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne_Round, FLOAT32_EPS_MODE, _mm512_maskz_cvt_roundepi32_ps,
        m512f32, __m512, m512is32, __m512i, __mmask16);
}

//  rounding, 形如 TR function(T1, ST, int rounding)
TEST(_mm_cvt_roundi32_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_cvt_roundi32_ss,
        m128f32, __m128, m128f32, __m128, int);
}

//  rounding, 形如 TR function(STmask, T1, T2, int rounding)
TEST(_mm_maskz_cvt_roundsd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Round, FLOAT32_EPS_MODE, _mm_maskz_cvt_roundsd_ss,
        m128f32, __m128, m128f32, __m128, m128df64, __m128d, __mmask8);
}

//  rounding, 形如 TR function(T1, T2, T3, STmask, int rounding)
TEST(_mm512_mask3_fmaddsub_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1_Round, FLOAT64_EPS_MODE, _mm512_mask3_fmaddsub_round_pd,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm_roundscale_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_roundscale_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#else
__m128 _mm_roundscale_ss_function(__m128 a, __m128 b, const int imm8)
{
    __m128 res;
    //  woshishabi, '==' 优先级大于 '|', 不加括号永远跑最后一个分支
    if (imm8 == (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC)) {
        res = _mm_roundscale_ss(a, b, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    } else if (imm8 == (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC)) {
        res = _mm_roundscale_ss(a, b, (_MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC));
    } else if (imm8 == (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC)) {
        res = _mm_roundscale_ss(a, b, (_MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC));
    } else if (imm8 == (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC)) {
        res = _mm_roundscale_ss(a, b, (_MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC));
    } else {
        res = _mm_roundscale_ss(a, b, (_MM_FROUND_CUR_DIRECTION));
    }
    return res;
}

TEST(_mm_roundscale_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInThreeIOneOutOne_Round, FLOAT32_EPS_MODE, _mm_roundscale_ss,
        _mm_roundscale_ss_function, m128f32, __m128, m128f32, __m128, m128f32, __m128);
}
#endif

/* myself 600 interface */
TEST(_mm256_load_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_load_si256, m256is32, __m256i,
        __m256i);
}

TEST(_mm256_loadu_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_loadu_si256, m256is32, __m256i,
        __m256i);
}

TEST(_mm512_load_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_load_si512, m512is32, __m512i,
        void);
}

TEST(_mm512_loadu_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_loadu_si512, m512is32, __m512i,
        void);
}

TEST(_mm256_setzero_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm256_setzero_si256, m256is32, __m256i);
}

TEST(_mm_sllv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_sllv_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_srlv_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm256_slli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_slli_epi32, m256is32, __m256i,
        m256is32, __m256i, int);
}

TEST(_mm256_srli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_srli_epi32, m256is32, __m256i,
        m256is32, __m256i, int);
}

TEST(_mm256_slli_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm256_slli_epi64, m256is64, __m256i,
        m256is64, __m256i, int);
}

TEST(_mm256_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_srlv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm256_sllv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sllv_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm512_slli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_slli_epi32, m512is32, __m512i,
        m512is32, __m512i, unsigned int);
}

TEST(_mm512_srli_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, INT_MODE, _mm512_srli_epi32, m512is32, __m512i,
        m512is32, __m512i, unsigned int);
}

TEST(_mm512_srlv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_srlv_epi32, m512iu32, __m512i,
        m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm512_sllv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_sllv_epi32, m512iu32, __m512i,
        m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm_rolv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rolv_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm_rorv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_rorv_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm256_rolv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rolv_epi32, m256iu32, __m256i,
        m256iu32, __m256i, m256is32, __m256i);
}

TEST(_mm256_rorv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_rorv_epi32, m256iu32, __m256i,
        m256iu32, __m256i, m256is32, __m256i);
}

TEST(_mm512_rolv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rolv_epi32, m512iu32, __m512i,
        m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm512_rorv_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_rorv_epi32, m512iu32, __m512i,
        m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm_unpackhi_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm256_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_unpackhi_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm512_unpackhi_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_unpackhi_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm_alignr_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_alignr_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, const int);
}

TEST(_mm_alignr_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm_alignr_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, const int);
}

TEST(_mm_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm_ternarylogic_epi32, m128iu8, __m128i,
        m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, int);
}

TEST(_mm256_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm256_ternarylogic_epi32, m256iu8, __m256i,
        m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, int);
}

TEST(_mm512_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourIOneOutOne_Imm, INT_MODE, _mm512_ternarylogic_epi32, m512iu8, __m512i,
        m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, int);
}

TEST(_mm_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm_i32gather_epi32, m128is32, __m128i,
        m128is32, __m128i, int32_t, int);
}

TEST(_mm_mmask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm_mmask_i32gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8, int32_t, void);
}

TEST(_mm256_mmask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm256_mmask_i32gather_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8, int32_t, void);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32gather_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16, int32_t, void);
}
#else
__m512i _mm512_mask_i32gather_epi32_function(__m512i src, __mmask16 k, __m512i vindex,
    void const* base_addr, int scale) {
        __m512i res;
        if (scale == 0x1) {
            res = _mm512_mask_i32gather_epi32(src, k, vindex, base_addr, 0x1);
        } else if (scale == 0x2) {
            res = _mm512_mask_i32gather_epi32(src, k, vindex, base_addr, 0x2);
        } else if (scale == 0x4) {
            res = _mm512_mask_i32gather_epi32(src, k, vindex, base_addr, 0x4);
        } else if (scale == 0x8) {
            res = _mm512_mask_i32gather_epi32(src, k, vindex, base_addr, 0x8);
        }
        return res;
    }

TEST(_mm512_mask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i32gather_epi32,
        _mm512_mask_i32gather_epi32_function, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16, int32_t, void);
}
#endif

TEST(_mm_mask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm_mask_i32gather_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128iu32, __m128i, int32_t, int);
}

TEST(_mm256_mask_i32gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather1, INT_MODE, _mm256_mask_i32gather_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256iu32, __m256i, int32_t, int);
}

TEST(_mm_mask_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm_mask_i32scatter_epi32, m128is32, __m128i,
        m128is32, __m128i, __mmask8, int32_t);
}

#ifdef __aarch64__
TEST(_mm512_mask_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32scatter_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, int32_t);
}
#else
void _mm512_mask_i32scatter_epi32_function(void* base_addr, __mmask16 k, __m512i vindex, __m512i a, int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i32scatter_epi32(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i32scatter_epi32(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i32scatter_epi32(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i32scatter_epi32(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i32scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32scatter_epi32,
        _mm512_mask_i32scatter_epi32_function,
        m512is32, __m512i, m512is32, __m512i, __mmask16, int32_t);
}
#endif

TEST(_mm256_store_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_store_si256,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_storeu_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_storeu_si256,
        __m256i, m256is32, __m256i);
}

TEST(_mm256_stream_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_stream_si256,
        __m256i, m256is32, __m256i);
}

#ifdef __aarch64__
TEST(_mm512_store_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_store_si512,
        void, m512is32, __m512i);
}
#else
TEST(_mm512_store_si512, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_store_si512, _mm512_store_epi32,
        void, m512is32, __m512i);
}
#endif

TEST(_mm512_storeu_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_storeu_si512,
        void, m512is32, __m512i);
}

TEST(_mm512_stream_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_stream_si512,
        void, m512is32, __m512i);
}

TEST(_mm_loadu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm_loadu_epi32, m128is32, __m128i, void);
}

TEST(_mm256_setzero_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm256_setzero_pd, m256df64, __m256d);
}

TEST(_mm256_sll_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_sll_epi32, m256is32, __m256i,
        m256is32, __m256i, m128is64, __m128i);
}

TEST(_mm256_setzero_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm256_setzero_ps, m256f32, __m256);
}

TEST(_mm256_cvtepi32_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_cvtepi32_pd, m256df64, __m256d,
        m128is32, __m128i);
}

TEST(_mm256_set_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TNineInEightSEightOutOne, INT_MODE, _mm256_set_epi32, m256is32, __m256i,
        int, int, int, int, int, int, int, int);
}

TEST(_mm256_set_epi64x, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSFourOutOne, INT_MODE, _mm256_set_epi64x, m256is64, __m256i,
        int64_t, int64_t, int64_t, int64_t);
}

TEST(_mm256_mulhrs_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mulhrs_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mullo_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mullo_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mulhi_epu16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mulhi_epu16, m256iu16, __m256i,
        m256iu16, __m256i, m256iu16, __m256i);
}

TEST(_mm256_div_epu64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epu64, m256iu64, __m256i,
        m256iu64, __m256i, m256iu64, __m256i);
}

TEST(_mm256_div_epu32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epu32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_div_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_div_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_div_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i);
}

#ifdef __aarch64__
TEST(_mm256_set_m128i, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_set_m128i, m256is32, __m256i,
        m128is32, __m128i, m128is32, __m128i);
}
#else
__m256i _mm256_set_m128i_function(__m128i hi, __m128i lo)
{
    return _mm256_set_m128i(hi, lo);
}

TEST(_mm256_set_m128i, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_set_m128i, _mm256_set_m128i_function,
        m256is32, __m256i, m128is32, __m128i, m128is32, __m128i);
}
#endif

TEST(_mm256_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_conflict_epi32, m256is32, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm256_conflict_epi64, m256is64, __m256i,
        m256is32, __m256i);
}

TEST(_mm256_mulhi_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_mulhi_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_mask_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_conflict_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_mask_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_conflict_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

//  03.01
TEST(_mm512_test_epi64_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_test_epi64_mask, __mmask8,
        m512iu64, __m512i, m512iu64, __m512i);
}

TEST(_mm512_test_epi32_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_test_epi32_mask, __mmask16,
        m512iu32, __m512i, m512iu32, __m512i);
}

TEST(_mm512_test_epi8_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutSOne, INT_MODE, _mm512_test_epi8_mask, __mmask64,
        m512iu8, __m512i, m512iu8, __m512i);
}

#ifdef __aarch64__
TEST(_mm512_setzero_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm512_setzero_ps, m512f32, __m512);
}
#else
TEST(_mm512_setzero_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, FLOAT32_EPS_MODE, _mm512_setzero_ps, _mm512_setzero,
        m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_setzero_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm512_setzero_pd, m512df64, __m512d);
}
#else
__m512d _mm512_setzero_pd_function()
{
    return _mm512_setzero_pd();
}

TEST(_mm512_setzero_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, FLOAT64_EPS_MODE, _mm512_setzero_pd, _mm512_setzero_pd_function,
        m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_setzero_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_setzero_si512, m512is32, __m512i);
}
#else
__m512i _mm512_setzero_si512_function()
{
    return _mm512_setzero_si512();
}

TEST(_mm512_setzero_si512, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TOneInZeroOutOne, INT_MODE, _mm512_setzero_si512, _mm512_setzero_si512_function,
        m512is32, __m512i);
}
#endif

TEST(_mm512_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_conflict_epi32, m512is32, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm512_conflict_epi64, m512is64, __m512i,
        m512is32, __m512i);
}

TEST(_mm512_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_permutex2var_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm256_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_permutex2var_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm512_mask_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_conflict_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_conflict_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_permutevar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_permutevar_epi32, m512is32, __m512i,
        m512iu32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_permutevar_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutevar_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm256_permutevar8x32_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_permutevar8x32_epi32, m256is32, __m256i,
        m256is32, __m256i, m256iu32, __m256i);
}

TEST(_mm256_permutevar8x32_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_permutevar8x32_ps, m256f32, __m256,
        m256f32, __m256, m256iu32, __m256i);
}

TEST(_mm_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_permutex2var_epi16, m128is16, __m128i,
        m128is32, __m128i, m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm256_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_permutex2var_epi16, m256is16, __m256i,
        m256is16, __m256i, m256iu16, __m256i, m256is16, __m256i);
}

TEST(_mm512_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_permutex2var_epi16, m512is16, __m512i,
        m512is16, __m512i, m512iu16, __m512i, m512is16, __m512i);
}

TEST(_mm_mask_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutex2var_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutex2var_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutex2var_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_maskz_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_permutex2var_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_maskz_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_permutex2var_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_maskz_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_permutex2var_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask2_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm_mask2_permutex2var_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask2_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm256_mask2_permutex2var_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask2_permutex2var_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm512_mask2_permutex2var_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm_permutex2var_epi32, m128is32, __m128i,
        m128is32, __m128i, m128iu32, __m128i, m128is32, __m128i);
}

TEST(_mm_mask_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_permutex2var_epi32, m128is32, __m128i,
        m128is32, __m128i, m128iu32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm_maskz_permutex2var_epi32, m128is32, __m128i,
        m128is32, __m128i, m128iu32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_mask2_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm_mask2_permutex2var_epi32, m128is32, __m128i,
        m128is32, __m128i, m128iu32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutex2var_epi32, m256is32, __m256i,
        m256is32, __m256i, m256iu32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutex2var_epi32, m512is32, __m512i,
        m512is32, __m512i, m512iu32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm256_maskz_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_permutex2var_epi32, m256is32, __m256i,
        m256is32, __m256i, m256iu32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_maskz_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_permutex2var_epi32, m512is32, __m512i,
        m512is32, __m512i, m512iu32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm256_mask2_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm256_mask2_permutex2var_epi32, m256is32, __m256i,
        m256is32, __m256i, m256iu32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask2_permutex2var_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm512_mask2_permutex2var_epi32, m512is32, __m512i,
        m512is32, __m512i, m512iu32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm256_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_permutex2var_epi64, m256is64, __m256i,
        m256is64, __m256i, m256iu64, __m256i, m256is64, __m256i);
}

TEST(_mm256_mask_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_permutex2var_epi64, m256is64, __m256i,
        m256is64, __m256i, m256iu64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_mask2_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne2, INT_MODE, _mm256_mask2_permutex2var_epi64, m256is64, __m256i,
        m256is64, __m256i, m256iu64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm256_maskz_permutex2var_epi64, m256is64, __m256i,
        m256is64, __m256i, m256iu64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm512_permutex2var_epi64, m512is64, __m512i,
        m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutex2var_epi64, m512is64, __m512i,
        m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_mask2_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_permutex2var_epi64, m512is64, __m512i,
        m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_permutex2var_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, INT_MODE, _mm512_maskz_permutex2var_epi64, m512is64, __m512i,
        m512is64, __m512i, m512iu64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm_permutevar_ps, m128f32, __m128,
        m128f32, __m128, m128is32, __m128i);
}

TEST(_mm_mask_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_permutevar_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_permutevar_ps, m128f32, __m128,
        m128f32, __m128, m128is32, __m128i, __mmask8);
}

TEST(_mm256_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_permutevar_ps, m256f32, __m256,
        m256f32, __m256, m256is32, __m256i);
}

TEST(_mm256_mask_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_permutevar_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_permutevar_ps, m256f32, __m256,
        m256f32, __m256, m256is32, __m256i, __mmask8);
}

TEST(_mm512_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_permutevar_ps, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i);
}

TEST(_mm512_mask_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_permutevar_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_permutevar_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_permutevar_ps, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i, __mmask16);
}

TEST(_mm256_permute4x64_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_permute4x64_pd, m256df64, __m256d,
        m256df64, __m256d, const int);
}

TEST(_mm256_permute2f128_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT64_EPS_MODE, _mm256_permute2f128_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, int);
}

TEST(_mm256_permute2f128_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, FLOAT32_EPS_MODE, _mm256_permute2f128_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, int);
}

TEST(_mm256_permute2x128_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne1, INT_MODE, _mm256_permute2x128_si256, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, const int);
}

TEST(_mm_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm_permute_pd, m128df64, __m128d,
        m128df64, __m128d, int);
}

TEST(_mm256_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm256_permute_pd, m256df64, __m256d,
        m256df64, __m256d, int);
}

TEST(_mm512_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT64_EPS_MODE, _mm512_permute_pd, m512df64, __m512d,
        m512df64, __m512d, const int);
}

TEST(_mm_mask_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm_mask_permute_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm256_mask_permute_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT64_EPS_MODE, _mm512_mask_permute_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_maskz_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm_maskz_permute_pd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, const int);
}

TEST(_mm256_maskz_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm256_maskz_permute_pd,
        m256df64, __m256d, m256df64, __m256d, __mmask8, const int);
}

TEST(_mm512_maskz_permute_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT64_EPS_MODE, _mm512_maskz_permute_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, const int);
}

TEST(_mm_mask_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_add_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_add_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_add_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm256_maskz_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_add_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_add_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm512_maskz_add_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_add_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_add_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_add_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_add_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_add_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_add_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_add_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_add_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_add_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_add_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_add_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_add_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_add_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_add_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_add_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_add_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_add_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_add_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm256_maskz_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_add_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm512_mask_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_add_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm512_maskz_add_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_add_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm_mask_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_add_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_add_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_add_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_add_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_add_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_add_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_add_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_add_pd(k, a, b);
}

TEST(_mm512_maskz_add_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_add_pd,
        _mm512_maskz_add_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_add_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_add_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_add_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_add_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_add_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_maskz_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_add_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_add_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_add_ps(k, a, b);
}

TEST(_mm512_maskz_add_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_add_ps,
        _mm512_maskz_add_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif


#ifdef __aarch64__
TEST(_mm_mask_add_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_add_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_add_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_add_sd(src, k, a, b);
}

TEST(_mm_mask_add_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_add_sd,
        _mm_mask_add_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_add_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_add_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_add_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_add_sd(k, a, b);
}

TEST(_mm_maskz_add_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_add_sd,
        _mm_maskz_add_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_add_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_add_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_add_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_add_ss(src, k, a, b);
}

TEST(_mm_mask_add_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_add_ss,
        _mm_mask_add_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_add_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_add_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_add_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_add_ss(k, a, b);
}

TEST(_mm_maskz_add_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_add_ss,
        _mm_maskz_add_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

//  03.03
TEST(_mm_mask_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_and_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_and_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_and_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_and_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_and_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_and_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_and_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_and_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_and_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_and_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_and_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_and_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_and_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_and_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_and_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_and_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm256_and_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_and_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_and_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT64_EPS_MODE, _mm512_and_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d);
}

TEST(_mm512_mask_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_and_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_and_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_and_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_and_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_and_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm256_and_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_and_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_and_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, FLOAT32_EPS_MODE, _mm512_and_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512);
}

TEST(_mm512_mask_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_and_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_and_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_and_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_mask_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_andnot_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_andnot_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_andnot_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_andnot_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm512_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_andnot_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i);
}

TEST(_mm512_mask_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_andnot_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_andnot_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_andnot_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm_mask_andnot_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_maskz_andnot_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm256_mask_andnot_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_maskz_andnot_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm512_andnot_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i);
}

TEST(_mm512_mask_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, INT_MODE, _mm512_mask_andnot_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_andnot_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_maskz_andnot_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_blend_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_mask_blend_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm256_mask_blend_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_mask_blend_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i, __mmask16);
}

TEST(_mm512_mask_blend_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_mask_blend_epi16, m512is16, __m512i,
        m512is16, __m512i, m512is16, __m512i, __mmask32);
}

TEST(_mm_mask_blend_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_mask_blend_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_blend_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_mask_blend_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm_mask_blend_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_mask_blend_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_blend_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_mask_blend_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_blend_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_mask_blend_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_blend_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm_mask_blend_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm256_mask_blend_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm256_mask_blend_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, __mmask32);
}

TEST(_mm512_mask_blend_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, INT_MODE, _mm512_mask_blend_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, __m512i, __mmask64);
}

TEST(_mm_mask_blend_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_mask_blend_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_blend_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_mask_blend_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm_mask_blend_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_mask_blend_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_blend_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_mask_blend_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_blendv_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, INT_MODE, _mm256_blendv_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i, m256is32, __m256i);
}

TEST(_mm_broadcastb_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcastb_epi8, m128is8, __m128i,
        m128is8, __m128i);
}

TEST(_mm_mask_broadcastb_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_broadcastb_epi8, m128is8, __m128i,
        m128is8, __m128i, m128is8, __m128i, __mmask16);
}

TEST(_mm_maskz_broadcastb_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_broadcastb_epi8, m128is8, __m128i,
        m128is8, __m128i, __mmask16);
}

TEST(_mm_broadcastd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcastd_epi32, m128is32, __m128i,
        m128is32, __m128i);
}

TEST(_mm_mask_broadcastd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_broadcastd_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_broadcastd_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_broadcastd_epi32, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm_broadcastq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcastq_epi64, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_mask_broadcastq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_broadcastq_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_broadcastq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_broadcastq_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm_broadcastsd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_broadcastsd_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm_broadcastss_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_broadcastss_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm_mask_broadcastss_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_broadcastss_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_broadcastss_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_broadcastss_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm_broadcastw_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_broadcastw_epi16, m128is16, __m128i,
        m128is16, __m128i);
}

TEST(_mm_mask_broadcastw_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_broadcastw_epi16, m128is16, __m128i,
        m128is16, __m128i, m128is16, __m128i, __mmask8);
}

TEST(_mm_maskz_broadcastw_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_broadcastw_epi16, m128is16, __m128i,
        m128is16, __m128i, __mmask8);
}

TEST(_mm256_cmpeq_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpeq_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_cmpeq_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpeq_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_cmpgt_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpgt_epi16, m256is16, __m256i,
        m256is16, __m256i, m256is16, __m256i);
}

TEST(_mm256_cmpgt_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpgt_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i);
}

TEST(_mm256_cmpgt_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoOutOne, INT_MODE, _mm256_cmpgt_epi8, m256is8, __m256i,
        m256is8, __m256i, m256is8, __m256i);
}

TEST(_mm_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_conflict_epi32, m128is32, __m128i,
        m128is32, __m128i);
}

TEST(_mm_mask_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_conflict_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, __mmask8);
}

TEST(_mm_maskz_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_conflict_epi32, m128is32, __m128i,
        m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_conflict_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm512_maskz_conflict_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_conflict_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, INT_MODE, _mm_conflict_epi64, m128is64, __m128i,
        m128is64, __m128i);
}

TEST(_mm_mask_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_conflict_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_conflict_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_conflict_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm512_maskz_conflict_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_conflict_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_div_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_div_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_div_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_div_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_div_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_maskz_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_div_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_div_pd_function(__mmask8 k, __m512d a, __m512d b)
{
    return _mm512_maskz_div_pd(k, a, b);
}

TEST(_mm512_maskz_div_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_div_pd,
        _mm512_maskz_div_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_mask_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_div_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_div_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_div_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_div_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_div_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

#ifdef __aarch64__
TEST(_mm512_maskz_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_div_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_div_ps_function(__mmask16 k, __m512 a, __m512 b)
{
    return _mm512_maskz_div_ps(k, a, b);
}

TEST(_mm512_maskz_div_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_div_ps,
        _mm512_maskz_div_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_div_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_div_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_div_sd_function(__m128d src, __mmask8 k, __m128d a, __m128d b)
{
    return _mm_mask_div_sd(src, k, a, b);
}

TEST(_mm_mask_div_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_div_sd,
        _mm_mask_div_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_div_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_div_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_div_sd_function(__mmask8 k, __m128d a, __m128d b)
{
    return _mm_maskz_div_sd(k, a, b);
}

TEST(_mm_maskz_div_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_div_sd,
        _mm_maskz_div_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_div_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_div_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_div_ss_function(__m128 src, __mmask8 k, __m128 a, __m128 b)
{
    return _mm_mask_div_ss(src, k, a, b);
}

TEST(_mm_mask_div_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_div_ss,
        _mm_mask_div_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_div_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_div_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_div_ss_function(__mmask8 k, __m128 a, __m128 b)
{
    return _mm_maskz_div_ss(k, a, b);
}

TEST(_mm_maskz_div_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_div_ss,
        _mm_maskz_div_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

//  03.04
TEST(_mm_exp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_exp_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_exp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_exp_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_exp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_exp_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_exp_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_exp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_exp_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm256_exp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_exp_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm512_exp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_exp_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_exp10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_exp10_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_exp10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_exp10_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_exp10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_exp10_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_exp10_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp10_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_exp10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_exp10_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm512_exp10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_exp10_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_exp10_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_exp10_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_exp2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_exp2_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_exp2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_exp2_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_exp2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_exp2_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_exp2_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_exp2_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm256_mask_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_expand_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, __mmask8);
}

TEST(_mm256_maskz_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_expand_epi32, m256is32, __m256i,
        m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_expand_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16);
}

TEST(_mm512_maskz_expand_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_expand_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm_mask_expand_epi64, m128is64, __m128i,
        m128is64, __m128i, m128is64, __m128i, __mmask8);
}

TEST(_mm_maskz_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm_maskz_expand_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm256_mask_expand_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8);
}

TEST(_mm256_maskz_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm256_maskz_expand_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, INT_MODE, _mm512_mask_expand_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8);
}

TEST(_mm512_maskz_expand_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, INT_MODE, _mm512_maskz_expand_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_expand_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_expand_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_expand_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_expand_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_expand_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_maskz_expand_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_expand_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_expand_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_expand_ps, m128f32, __m128,
        m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_expand_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_expand_ps, m256f32, __m256,
        m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_expand_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_maskz_expand_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_expand_ps, m512f32, __m512,
        m512f32, __m512, __mmask16);
}

TEST(_mm_expm1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm_expm1_pd, m128df64, __m128d,
        m128df64, __m128d);
}

TEST(_mm256_expm1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm256_expm1_pd, m256df64, __m256d,
        m256df64, __m256d);
}

TEST(_mm512_expm1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT64_EPS_MODE, _mm512_expm1_pd, m512df64, __m512d,
        m512df64, __m512d);
}

TEST(_mm512_mask_expm1_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_expm1_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm_expm1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_expm1_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm256_expm1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm256_expm1_ps, m256f32, __m256,
        m256f32, __m256);
}

TEST(_mm512_expm1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm512_expm1_ps, m512f32, __m512,
        m512f32, __m512);
}

TEST(_mm512_mask_expm1_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_expm1_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fmadd_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fmadd_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmadd_pd(a, b, c);
}

TEST(_mm512_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmadd_pd,
        _mm512_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fmadd_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmadd_pd(a, k, b, c);
}

TEST(_mm512_mask_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmadd_pd,
        _mm512_mask_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fmadd_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmadd_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmadd_pd,
        _mm512_mask3_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmadd_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fmadd_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmadd_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmadd_pd,
        _mm512_maskz_fmadd_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask3_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmadd_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fmadd_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fmadd_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmadd_ps(a, b, c);
}

TEST(_mm512_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmadd_ps,
        _mm512_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fmadd_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmadd_ps(a, k, b, c);
}

TEST(_mm512_mask_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmadd_ps,
        _mm512_mask_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fmadd_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmadd_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmadd_ps,
        _mm512_mask3_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmadd_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fmadd_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmadd_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmadd_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmadd_ps,
        _mm512_maskz_fmadd_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmadd_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_mask_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmadd_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_fmadd_sd_function(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    return _mm_mask_fmadd_sd(a, k, b, c);
}

TEST(_mm_mask_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmadd_sd,
        _mm_mask_fmadd_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask3_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmadd_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask3_fmadd_sd_function(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    return _mm_mask3_fmadd_sd(a, b, c, k);
}

TEST(_mm_mask3_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmadd_sd,
        _mm_mask3_fmadd_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmadd_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_fmadd_sd_function(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    return _mm_maskz_fmadd_sd(k, a, b, c);
}

TEST(_mm_maskz_fmadd_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmadd_sd,
        _mm_maskz_fmadd_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

TEST(_mm_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmadd_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_mask_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmadd_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_fmadd_ss_function(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    return _mm_mask_fmadd_ss(a, k, b, c);
}

TEST(_mm_mask_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmadd_ss,
        _mm_mask_fmadd_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask3_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmadd_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask3_fmadd_ss_function(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    return _mm_mask3_fmadd_ss(a, b, c, k);
}

TEST(_mm_mask3_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmadd_ss,
        _mm_mask3_fmadd_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmadd_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_fmadd_ss_function(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    return _mm_maskz_fmadd_ss(k, a, b, c);
}

TEST(_mm_maskz_fmadd_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmadd_ss,
        _mm_maskz_fmadd_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

TEST(_mm_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmaddsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmaddsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmaddsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmaddsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fmaddsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fmaddsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fmaddsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fmaddsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmaddsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fmaddsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmaddsub_pd(a, b, c);
}

TEST(_mm512_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmaddsub_pd,
        _mm512_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmaddsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fmaddsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmaddsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmaddsub_pd,
        _mm512_mask_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmaddsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fmaddsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmaddsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmaddsub_pd,
        _mm512_mask3_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmaddsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fmaddsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmaddsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmaddsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmaddsub_pd,
        _mm512_maskz_fmaddsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmaddsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmaddsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask3_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmaddsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmaddsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fmaddsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fmaddsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fmaddsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fmaddsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmaddsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fmaddsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmaddsub_ps(a, b, c);
}

TEST(_mm512_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmaddsub_ps,
        _mm512_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmaddsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fmaddsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmaddsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmaddsub_ps,
        _mm512_mask_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmaddsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fmaddsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmaddsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmaddsub_ps,
        _mm512_mask3_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmaddsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fmaddsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmaddsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmaddsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmaddsub_ps,
        _mm512_maskz_fmaddsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask3_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm_maskz_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmsub_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

TEST(_mm256_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm256_fmsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d);
}

TEST(_mm256_mask_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm256_mask_fmsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_mask3_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm256_mask3_fmsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

TEST(_mm256_maskz_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm256_maskz_fmsub_pd, m256df64, __m256d,
        m256df64, __m256d, m256df64, __m256d, m256df64, __m256d, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#else
__m512d _mm512_fmsub_pd_function(__m512d a, __m512d b, __m512d c)
{
    return _mm512_fmsub_pd(a, b, c);
}

TEST(_mm512_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm512_fmsub_pd,
        _mm512_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask_fmsub_pd_function(__m512d a, __mmask8 k, __m512d b, __m512d c)
{
    return _mm512_mask_fmsub_pd(a, k, b, c);
}

TEST(_mm512_mask_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_fmsub_pd,
        _mm512_mask_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_mask3_fmsub_pd_function(__m512d a, __m512d b, __m512d c, __mmask8 k)
{
    return _mm512_mask3_fmsub_pd(a, b, c, k);
}

TEST(_mm512_mask3_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm512_mask3_fmsub_pd,
        _mm512_mask3_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmsub_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#else
__m512d _mm512_maskz_fmsub_pd_function(__mmask8 k, __m512d a, __m512d b, __m512d c)
{
    return _mm512_maskz_fmsub_pd(k, a, b, c);
}

TEST(_mm512_maskz_fmsub_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_fmsub_pd,
        _mm512_maskz_fmsub_pd_function,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}
#endif

TEST(_mm_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

TEST(_mm_mask_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_mask3_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmsub_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm256_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm256_fmsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256);
}

TEST(_mm256_mask_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm256_mask_fmsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_mask3_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm256_mask3_fmsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

TEST(_mm256_maskz_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm256_maskz_fmsub_ps, m256f32, __m256,
        m256f32, __m256, m256f32, __m256, m256f32, __m256, __mmask8);
}

#ifdef __aarch64__
TEST(_mm512_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#else
__m512 _mm512_fmsub_ps_function(__m512 a, __m512 b, __m512 c)
{
    return _mm512_fmsub_ps(a, b, c);
}

TEST(_mm512_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm512_fmsub_ps,
        _mm512_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask_fmsub_ps_function(__m512 a, __mmask16 k, __m512 b, __m512 c)
{
    return _mm512_mask_fmsub_ps(a, k, b, c);
}

TEST(_mm512_mask_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm512_mask_fmsub_ps,
        _mm512_mask_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask3_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_mask3_fmsub_ps_function(__m512 a, __m512 b, __m512 c, __mmask16 k)
{
    return _mm512_mask3_fmsub_ps(a, b, c, k);
}

TEST(_mm512_mask3_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm512_mask3_fmsub_ps,
        _mm512_mask3_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

#ifdef __aarch64__
TEST(_mm512_maskz_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmsub_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#else
__m512 _mm512_maskz_fmsub_ps_function(__mmask16 k, __m512 a, __m512 b, __m512 c)
{
    return _mm512_maskz_fmsub_ps(k, a, b, c);
}

TEST(_mm512_maskz_fmsub_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_fmsub_ps,
        _mm512_maskz_fmsub_ps_function,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}
#endif

TEST(_mm_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmsub_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

#ifdef __aarch64__
TEST(_mm_mask_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmsub_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask_fmsub_sd_function(__m128d a, __mmask8 k, __m128d b, __m128d c)
{
    return _mm_mask_fmsub_sd(a, k, b, c);
}

TEST(_mm_mask_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmsub_sd,
        _mm_mask_fmsub_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask3_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmsub_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_mask3_fmsub_sd_function(__m128d a, __m128d b, __m128d c, __mmask8 k)
{
    return _mm_mask3_fmsub_sd(a, b, c, k);
}

TEST(_mm_mask3_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT64_EPS_MODE, _mm_mask3_fmsub_sd,
        _mm_mask3_fmsub_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmsub_sd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#else
__m128d _mm_maskz_fmsub_sd_function(__mmask8 k, __m128d a, __m128d b, __m128d c)
{
    return _mm_maskz_fmsub_sd(k, a, b, c);
}

TEST(_mm_maskz_fmsub_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_fmsub_sd,
        _mm_maskz_fmsub_sd_function,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}
#endif

TEST(_mm_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT32_EPS_MODE, _mm_fmsub_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128);
}

#ifdef __aarch64__
TEST(_mm_mask_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmsub_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask_fmsub_ss_function(__m128 a, __mmask8 k, __m128 b, __m128 c)
{
    return _mm_mask_fmsub_ss(a, k, b, c);
}

TEST(_mm_mask_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_fmsub_ss,
        _mm_mask_fmsub_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask3_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmsub_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_mask3_fmsub_ss_function(__m128 a, __m128 b, __m128 c, __mmask8 k)
{
    return _mm_mask3_fmsub_ss(a, b, c, k);
}

TEST(_mm_mask3_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne3, FLOAT32_EPS_MODE, _mm_mask3_fmsub_ss,
        _mm_mask3_fmsub_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmsub_ss, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#else
__m128 _mm_maskz_fmsub_ss_function(__mmask8 k, __m128 a, __m128 b, __m128 c)
{
    return _mm_maskz_fmsub_ss(k, a, b, c);
}

TEST(_mm_maskz_fmsub_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInFourSOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_fmsub_ss,
        _mm_maskz_fmsub_ss_function,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8);
}
#endif

TEST(_mm_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeOutOne, FLOAT64_EPS_MODE, _mm_fmsubadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d);
}

TEST(_mm_mask_fmsubadd_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_fmsubadd_pd, m128df64, __m128d,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8);
}

//  exchange
TEST(_mm_mask_fpclass_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT64_EPS_MODE, _mm_mask_fpclass_pd_mask,
        __mmask8, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_fpclass_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT64_EPS_MODE, _mm256_mask_fpclass_pd_mask,
        __mmask8, m256df64, __m256d, __mmask8);
}

TEST(_mm512_mask_fpclass_pd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT64_EPS_MODE, _mm512_mask_fpclass_pd_mask,
        __mmask8, m512df64, __m512d, __mmask8);
}

TEST(_mm_mask_fpclass_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT32_EPS_MODE, _mm_mask_fpclass_ps_mask,
        __mmask8, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_fpclass_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT32_EPS_MODE, _mm256_mask_fpclass_ps_mask,
        __mmask8, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_fpclass_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT32_EPS_MODE, _mm512_mask_fpclass_ps_mask,
        __mmask16, m512f32, __m512, __mmask16);
}

TEST(_mm_mask_fpclass_sd_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT64_EPS_MODE, _mm_mask_fpclass_sd_mask,
        __mmask8, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_fpclass_ss_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneIOneOutSOne0_Imm, FLOAT32_EPS_MODE, _mm_mask_fpclass_ss_mask,
        __mmask8, m128f32, __m128, __mmask8);
}

//  03.06
TEST(_mm256_mask_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm256_mask_store_ps,
        m256f32, void, m256f32, __m256, __mmask8);
}

TEST(_mm512_mask_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm512_mask_store_ps,
        m512f32, void, m512f32, __m512, __mmask16);
}

TEST(_mm_mask_store_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm_mask_store_sd,
        m128df64, double, m128df64, __m128d, __mmask8);
}

TEST(_mm_mask_store_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm_mask_store_ss,
        m128f32, float, m128f32, __m128, __mmask8);
}

TEST(_storebe_i16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore, INT_MODE, _storebe_i16,
        m64s8, void, short);
}

TEST(_storebe_i32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore, INT_MODE, _storebe_i32,
        m64s8, void, int);
}

TEST(_storebe_i64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore, INT_MODE, _storebe_i64,
        m64s8, void, __int64);
}

TEST(_mm_mask_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_storeu_epi16,
        m128is16, void, m128is16, __m128i, __mmask8);
}

TEST(_mm_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_epi16,
        void, m128is16, __m128i);
}

TEST(_mm256_mask_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_storeu_epi16,
        m256is16, void, m256is16, __m256i, __mmask16);
}

TEST(_mm256_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_storeu_epi16,
        void, m256is16, __m256i);
}

TEST(_mm512_mask_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_storeu_epi16,
        m512is16, void, m512is16, __m512i, __mmask32);
}

TEST(_mm512_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_storeu_epi16,
        void, m512is16, __m512i);
}

TEST(_mm_mask_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_storeu_epi32,
        m128is32, void, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_storeu_epi32,
        m256is32, void, m256is32, __m256i, __mmask8);
}

TEST(_mm256_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_storeu_epi32,
        void, m256is32, __m256i);
}

TEST(_mm512_mask_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_storeu_epi32,
        m512is32, void, m512is32, __m512i, __mmask16);
}

TEST(_mm512_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_storeu_epi32,
        void, m512is32, __m512i);
}

TEST(_mm_mask_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_storeu_epi64,
        m128is64, void, m128is64, __m128i, __mmask8);
}

TEST(_mm_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_epi64,
        void, m128is64, __m128i);
}

TEST(_mm256_mask_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_storeu_epi64,
        m256is64, void, m256is64, __m256i, __mmask8);
}

TEST(_mm256_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_storeu_epi64,
        void, m256is64, __m256i);
}

TEST(_mm512_mask_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_storeu_epi64,
        m512is64, void, m512is64, __m512i, __mmask8);
}

TEST(_mm512_storeu_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_storeu_epi64,
        void, m512is64, __m512i);
}

TEST(_mm_mask_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_storeu_epi8,
        m128is8, void, m128is8, __m128i, __mmask16);
}

TEST(_mm_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_epi8,
        void, m128is8, __m128i);
}

TEST(_mm256_mask_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_storeu_epi8,
        m256is8, void, m256is8, __m256i, __mmask32);
}

TEST(_mm256_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_storeu_epi8,
        void, m256is8, __m256i);
}

TEST(_mm512_mask_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_storeu_epi8,
        m512is8, void, m512is8, __m512i, __mmask64);
}

TEST(_mm512_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_storeu_epi8,
        void, m512is8, __m512i);
}

TEST(_mm_mask_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm_mask_storeu_pd,
        m128df64, void, m128df64, __m128d, __mmask8);
}

TEST(_mm256_mask_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm256_mask_storeu_pd,
        m256df64, void, m256df64, __m256d, __mmask8);
}

TEST(_mm256_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm256_storeu_pd,
        double, m256df64, __m256d);
}

TEST(_mm512_mask_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm512_mask_storeu_pd,
        m512df64, void, m512df64, __m512d, __mmask8);
}

TEST(_mm512_storeu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_storeu_pd,
        void, m512df64, __m512d);
}

TEST(_mm_mask_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm_mask_storeu_ps,
        m128f32, void, m128f32, __m128, __mmask8);
}

TEST(_mm256_mask_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm256_mask_storeu_ps,
        m256f32, void, m256f32, __m256, __mmask8);
}

TEST(_mm256_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm256_storeu_ps,
        float, m256f32, __m256);
}

TEST(_mm512_mask_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT32_EPS_MODE, _mm512_mask_storeu_ps,
        m512f32, void, m512f32, __m512, __mmask16);
}

TEST(_mm512_storeu_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_storeu_ps,
        void, m512f32, __m512);
}

TEST(_mm_storeu_si16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_si16,
        void, m128is16, __m128i);
}

TEST(_mm_storeu_si32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_si32,
        void, m128is32, __m128i);
}

TEST(_mm_storeu_si64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm_storeu_si64,
        void, m128is64, __m128i);
}

#ifdef __aarch64__
TEST(_mm256_storeu2_m128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreePTwoOutVoid, FLOAT32_EPS_MODE, _mm256_storeu2_m128,
        m128f32, float, m256f32, __m256);
}
#else
void _mm256_storeu2_m128_function(float* hiaddr, float* loaddr, __m256 a)
{
    _mm256_storeu2_m128(hiaddr, loaddr, a);
}

TEST(_mm256_storeu2_m128, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInThreePTwoOutVoid, FLOAT32_EPS_MODE, _mm256_storeu2_m128,
        _mm256_storeu2_m128_function,
        m128f32, float, m256f32, __m256);
}
#endif

#ifdef __aarch64__
TEST(_mm256_storeu2_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreePTwoOutVoid, FLOAT64_EPS_MODE, _mm256_storeu2_m128d,
        m128df64, double, m256df64, __m256d);
}
#else
void _mm256_storeu2_m128d_function(double* hiaddr, double* loaddr, __m256d a)
{
    _mm256_storeu2_m128d(hiaddr, loaddr, a);
}

TEST(_mm256_storeu2_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInThreePTwoOutVoid, FLOAT64_EPS_MODE, _mm256_storeu2_m128d,
        _mm256_storeu2_m128d_function,
        m128df64, double, m256df64, __m256d);
}
#endif

#ifdef __aarch64__
TEST(_mm256_storeu2_m128i, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInThreePTwoOutVoid, INT_MODE, _mm256_storeu2_m128i,
        m128is64, __m128i, m256is64, __m256i);
}
#else
void _mm256_storeu2_m128i_function(__m128i* hiaddr, __m128i* loaddr, __m256i a)
{
    _mm256_storeu2_m128i(hiaddr, loaddr, a);
}

TEST(_mm256_storeu2_m128i, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TTwoInThreePTwoOutVoid, INT_MODE, _mm256_storeu2_m128i,
        _mm256_storeu2_m128i_function,
        m128is64, __m128i, m256is64, __m256i);
}
#endif

TEST(_mm256_stream_load_si256, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_stream_load_si256, m256is64, __m256i,
        __m256i);
}

TEST(_mm512_stream_load_si512, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_stream_load_si512, m512is64, __m512i,
        void);
}

TEST(_mm256_stream_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm256_stream_pd,
        double, m256df64, __m256d);
}

TEST(_mm512_stream_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_stream_pd,
        void, m512df64, __m512d);
}

TEST(_mm256_stream_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm256_stream_ps,
        float, m256f32, __m256);
}

TEST(_mm512_stream_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_stream_ps,
        void, m512f32, __m512);
}

TEST(_subborrow_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _subborrow_u32, unsigned char,
        unsigned char, unsigned int, unsigned int, unsigned int);
}

TEST(_subborrow_u64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _subborrow_u64, unsigned char,
        unsigned char, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_kshiftli_mask16, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask16, __mmask16,
        __mmask16, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask16, __mmask16,
        __mmask16, int);
#endif
}

TEST(_kshiftli_mask32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask32, __mmask32,
        __mmask32, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask32, __mmask32,
        __mmask32, int);
#endif
}

TEST(_kshiftli_mask64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask64, __mmask64,
        __mmask64, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask64, __mmask64,
        __mmask64, int);
#endif
}

TEST(_kshiftli_mask8, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask8, __mmask8,
        __mmask8, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftli_mask8, __mmask8,
        __mmask8, int);
#endif
}

TEST(_kshiftri_mask16, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask16, __mmask16,
        __mmask16, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask16, __mmask16,
        __mmask16, int);
#endif
}

TEST(_kshiftri_mask32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask32, __mmask32,
        __mmask32, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask32, __mmask32,
        __mmask32, int);
#endif
}

TEST(_kshiftri_mask64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask64, __mmask64,
        __mmask64, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask64, __mmask64,
        __mmask64, int);
#endif
}

TEST(_kshiftri_mask8, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask8, __mmask8,
        __mmask8, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOneIOneOutSOne, INT_MODE, _kshiftri_mask8, __mmask8,
        __mmask8, int);
#endif
}

TEST(_mm_mask_cvtusepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi16_storeu_epi8,
        m128iu8, void, m128iu16, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi16_storeu_epi8,
        m256iu8, void, m256iu16, __m256i, __mmask16);
}

TEST(_mm512_mask_cvtusepi16_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi16_storeu_epi8,
        m512iu8, void, m512iu16, __m512i, __mmask32);
}

TEST(_mm_mask_cvtusepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi32_storeu_epi16,
        m128iu16, void, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi32_storeu_epi16,
        m256iu16, void, m256iu32, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtusepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi32_storeu_epi16,
        m512iu16, void, m512iu32, __m512i, __mmask16);
}

TEST(_mm_mask_cvtusepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi32_storeu_epi8,
        m128iu8, void, m128iu32, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi32_storeu_epi8,
        m256iu8, void, m256iu32, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtusepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi32_storeu_epi8,
        m512iu8, void, m512iu32, __m512i, __mmask16);
}

TEST(_mm_mask_cvtusepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi64_storeu_epi16,
        m128iu16, void, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi64_storeu_epi16,
        m256iu16, void, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtusepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi64_storeu_epi16,
        m512iu16, void, m512iu64, __m512i, __mmask8);
}

TEST(_mm_mask_cvtusepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi64_storeu_epi32,
        m128iu32, void, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi64_storeu_epi32,
        m256iu32, void, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtusepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi64_storeu_epi32,
        m512iu32, void, m512iu64, __m512i, __mmask8);
}

TEST(_mm_mask_cvtusepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtusepi64_storeu_epi8,
        m128iu8, void, m128iu64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtusepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtusepi64_storeu_epi8,
        m256iu8, void, m256iu64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtusepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtusepi64_storeu_epi8,
        m512iu8, void, m512iu64, __m512i, __mmask8);
}

TEST(_mm_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, unsigned int, unsigned int);
#endif
}

TEST(_mm_mask_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm_mask_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm_mask_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm_maskz_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT64_EPS_MODE, _mm_maskz_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT64_EPS_MODE, _mm_maskz_getmant_pd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm256_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm256_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm256_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, unsigned int, unsigned int);
#endif
}

TEST(_mm256_mask_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm256_mask_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm256_mask_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm256_maskz_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT64_EPS_MODE, _mm256_maskz_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT64_EPS_MODE, _mm256_maskz_getmant_pd, m256df64, __m256d,
        m256df64, __m256d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm512_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm512_getmant_pd, m512df64, __m512d,
        m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT64_EPS_MODE, _mm512_getmant_pd, m512df64, __m512d,
        m512df64, __m512d, unsigned int, unsigned int);
#endif
}

TEST(_mm512_mask_getmant_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm512_mask_getmant_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT64_EPS_MODE, _mm512_mask_getmant_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, unsigned int, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_maskz_getmant_pd, BASIC_FUNC_001)
{

    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT64_EPS_MODE, _mm512_maskz_getmant_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm512_maskz_getmant_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskzGetmant_Round, FLOAT64_EPS_MODE, _mm512_maskz_getmant_pd,
        _mm512_maskz_getmant_round_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, unsigned int);
}
#endif

TEST(_mm_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm_getmant_ps, m128f32, __m128,
        m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm_getmant_ps, m128f32, __m128,
        m128f32, __m128, unsigned int, unsigned int);
#endif
}

TEST(_mm_mask_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm_mask_getmant_ps, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm_mask_getmant_ps, m128f32, __m128,
        m128f32, __m128, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm_maskz_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT32_EPS_MODE, _mm_maskz_getmant_ps, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT32_EPS_MODE, _mm_maskz_getmant_ps, m128f32, __m128,
        m128f32, __m128, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm256_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm256_getmant_ps, m256f32, __m256,
        m256f32, __m256, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm256_getmant_ps, m256f32, __m256,
        m256f32, __m256, unsigned int, unsigned int);
#endif
}

TEST(_mm256_mask_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm256_mask_getmant_ps, m256f32, __m256,
        m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm256_mask_getmant_ps, m256f32, __m256,
        m256f32, __m256, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm256_maskz_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT32_EPS_MODE, _mm256_maskz_getmant_ps, m256f32, __m256,
        m256f32, __m256, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT32_EPS_MODE, _mm256_maskz_getmant_ps, m256f32, __m256,
        m256f32, __m256, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm512_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm512_getmant_ps, m512f32, __m512,
        m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant, FLOAT32_EPS_MODE, _mm512_getmant_ps, m512f32, __m512,
        m512f32, __m512, unsigned int, unsigned int);
#endif
}

TEST(_mm512_mask_getmant_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm512_mask_getmant_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant, FLOAT32_EPS_MODE, _mm512_mask_getmant_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, unsigned int, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm512_maskz_getmant_ps, BASIC_FUNC_001)
{

    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant, FLOAT32_EPS_MODE, _mm512_maskz_getmant_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm512_maskz_getmant_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskzGetmant_Round, FLOAT32_EPS_MODE, _mm512_maskz_getmant_ps,
        _mm512_maskz_getmant_round_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, unsigned int);
}
#endif

//

TEST(_mm512_getmant_round_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round, FLOAT64_EPS_MODE, _mm512_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round, FLOAT64_EPS_MODE, _mm512_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, unsigned int, unsigned int);
#endif
}

TEST(_mm512_mask_getmant_round_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round, FLOAT64_EPS_MODE, _mm512_mask_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round, FLOAT64_EPS_MODE, _mm512_mask_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm512_maskz_getmant_round_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round, FLOAT64_EPS_MODE, _mm512_maskz_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round, FLOAT64_EPS_MODE, _mm512_maskz_getmant_round_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8, unsigned int, unsigned int);
#endif
}

TEST(_mm512_getmant_round_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round, FLOAT32_EPS_MODE, _mm512_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round, FLOAT32_EPS_MODE, _mm512_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, unsigned int, unsigned int);
#endif
}

TEST(_mm512_mask_getmant_round_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round, FLOAT32_EPS_MODE, _mm512_mask_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round, FLOAT32_EPS_MODE, _mm512_mask_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, unsigned int, unsigned int);
#endif
}

TEST(_mm512_maskz_getmant_round_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round, FLOAT32_EPS_MODE, _mm512_maskz_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round, FLOAT32_EPS_MODE, _mm512_maskz_getmant_round_ps, m512f32, __m512,
        m512f32, __m512, __mmask16, unsigned int, unsigned int);
#endif
}

#ifdef __aarch64__
TEST(_mm_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_SsSd, FLOAT64_EPS_MODE, _mm_getmant_sd, m128df64, __m128d,
        m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Getmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_getmant_sd,
        _mm_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_SsSd, FLOAT64_EPS_MODE, _mm_mask_getmant_sd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_mask_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_mask_getmant_sd,
        _mm_mask_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_SsSd, FLOAT64_EPS_MODE, _mm_maskz_getmant_sd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_maskz_getmant_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_maskz_getmant_sd,
        _mm_maskz_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_getmant_round_sd, m128df64, __m128d,
        m128df64, __m128d, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_mask_getmant_round_sd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_mask_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_mask_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_maskz_getmant_round_sd, m128df64, __m128d,
        m128df64, __m128d, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_maskz_getmant_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT64_EPS_MODE, _mm_maskz_getmant_round_sd,
        m128df64, __m128d, m128df64, __m128d, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_SsSd, FLOAT32_EPS_MODE, _mm_getmant_ss, m128f32, __m128,
        m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Getmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_getmant_ss,
        _mm_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_SsSd, FLOAT32_EPS_MODE, _mm_mask_getmant_ss, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_mask_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_mask_getmant_ss,
        _mm_mask_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_SsSd, FLOAT32_EPS_MODE, _mm_maskz_getmant_ss, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_maskz_getmant_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_maskz_getmant_ss,
        _mm_maskz_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_getmant_round_ss, m128f32, __m128,
        m128f32, __m128, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Getmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_mask_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_mask_getmant_round_ss, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_mask_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_mask_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, __mmask8, unsigned int, unsigned int);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_maskz_getmant_round_ss, m128f32, __m128,
        m128f32, __m128, __mmask8, _MM_MANTISSA_NORM_ENUM, _MM_MANTISSA_SIGN_ENUM);
}
#else
TEST(_mm_maskz_getmant_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskzGetmant_Round_SsSd, FLOAT32_EPS_MODE, _mm_maskz_getmant_round_ss,
        m128f32, __m128, m128f32, __m128, __mmask8, unsigned int, unsigned int);
}
#endif

//  03.07
TEST(_mm_maskz_fixupimm_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm_maskz_fixupimm_pd,
        m128df64, __m128d, m128df64, __m128d,  m128df64, __m128d,  m128is64, __m128i, __mmask8);
}

TEST(_mm256_maskz_fixupimm_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm256_maskz_fixupimm_pd,
        m256df64, __m256d, m256df64, __m256d,  m256df64, __m256d,  m256is64, __m256i, __mmask8);
}

TEST(_mm512_maskz_fixupimm_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm512_maskz_fixupimm_pd,
        m512df64, __m512d, m512df64, __m512d,  m512df64, __m512d,  m512is64, __m512i, __mmask8);
}

TEST(_mm_maskz_fixupimm_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm_maskz_fixupimm_ps,
        m128f32, __m128, m128f32, __m128,  m128f32, __m128,  m128is32, __m128i, __mmask8);
}

TEST(_mm256_maskz_fixupimm_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm256_maskz_fixupimm_ps,
        m256f32, __m256, m256f32, __m256,  m256f32, __m256,  m256is32, __m256i, __mmask8);
}

TEST(_mm512_maskz_fixupimm_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm512_maskz_fixupimm_ps,
        m512f32, __m512, m512f32, __m512,  m512f32, __m512,  m512is32, __m512i, __mmask16);
}

#ifdef __aarch64__
TEST(_mm_maskz_fixupimm_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT64_EPS_MODE, _mm_maskz_fixupimm_sd,
        m128df64, __m128d, m128df64, __m128d,  m128df64, __m128d,  m128is64, __m128i, __mmask8);
}
#else
TEST(_mm_maskz_fixupimm_sd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT64_EPS_MODE, _mm_maskz_fixupimm_sd,
        _mm_maskz_fixupimm_round_sd,
        m128df64, __m128d, m128df64, __m128d,  m128df64, __m128d,  m128is64, __m128i, __mmask8);
}
#endif

#ifdef __aarch64__
TEST(_mm_maskz_fixupimm_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, FLOAT32_EPS_MODE, _mm_maskz_fixupimm_ss,
        m128f32, __m128, m128f32, __m128,  m128f32, __m128,  m128is32, __m128i, __mmask8);
}
#else
TEST(_mm_maskz_fixupimm_ss, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TFiveInSixSOneITwoOutOne1_ImmSae, FLOAT32_EPS_MODE, _mm_maskz_fixupimm_ss,
        _mm_maskz_fixupimm_round_ss,
        m128f32, __m128, m128f32, __m128,  m128f32, __m128,  m128is32, __m128i, __mmask8);
}
#endif

TEST(_cvtss_sh, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoSoneIOneOutSOne, 0, INT_MODE, _cvtss_sh,
        unsigned short, float, int, (_MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoSoneIOneOutSOne, 1, INT_MODE, _cvtss_sh,
        unsigned short, float, int, (_MM_FROUND_TO_NEG_INF  | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoSoneIOneOutSOne, 2, INT_MODE, _cvtss_sh,
        unsigned short, float, int, (_MM_FROUND_TO_POS_INF  | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoSoneIOneOutSOne, 3, INT_MODE, _cvtss_sh,
        unsigned short, float, int, (_MM_FROUND_TO_ZERO  | _MM_FROUND_NO_EXC));
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TTwoInTwoSoneIOneOutSOne, 4, INT_MODE, _cvtss_sh,
        unsigned short, float, int, (_MM_FROUND_CUR_DIRECTION));
}

TEST(_bittestandreset, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandreset,
        unsigned char, __int32, __int32);
}

TEST(_bittestandreset64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandreset64,
        unsigned char, __int64, __int64);
}

TEST(_bittestandset, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandset,
        unsigned char, __int32, __int32);
}

TEST(_bittestandset64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandset64,
        unsigned char, __int64, __int64);
}

TEST(_mm512_i32extgather_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32extgather_epi32, m512is32, __m512i,
        m512is32, __m512i, int64_t, void, _MM_UPCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i32extgather_epi32, m512is32, __m512i,
        m512is32, __m512i, int64_t, void, unsigned int);
#endif
}

TEST(_mm512_mask_i32extgather_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32extgather_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16, int64_t, void, _MM_UPCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32extgather_epi32, m512is32, __m512i,
        m512is32, __m512i, m512is32, __m512i, __mmask16, int64_t, void, unsigned int);
#endif
}

TEST(_mm512_i32extgather_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, FLOAT32_EPS_MODE, _mm512_i32extgather_ps, m512f32, __m512,
        m512is32, __m512i, float32_t, void, _MM_UPCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, FLOAT32_EPS_MODE, _mm512_i32extgather_ps, m512f32, __m512,
        m512is32, __m512i, float32_t, void, unsigned int);
#endif
}

TEST(_mm512_mask_i32extgather_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT32_EPS_MODE, _mm512_mask_i32extgather_ps, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i, __mmask16, float32_t, void, _MM_UPCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT32_EPS_MODE, _mm512_mask_i32extgather_ps, m512f32, __m512,
        m512f32, __m512, m512is32, __m512i, __mmask16, float32_t, void, unsigned int);
#endif
}

TEST(_mm512_i32extscatter_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32extscatter_epi32, m512is32, __m512i,
        m512is32, __m512i, int32_t, void *, _MM_DOWNCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32extscatter_epi32, m512is32, __m512i,
        m512is32, __m512i, int32_t, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32extscatter_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32extscatter_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, int32_t, void const*, _MM_DOWNCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32extscatter_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16, int32_t, void*, unsigned int);
#endif
}

TEST(_mm512_i32extscatter_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, FLOAT32_EPS_MODE, _mm512_i32extscatter_ps, m512is32, __m512i,
        m512f32, __m512, float32_t, void *, _MM_DOWNCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, FLOAT32_EPS_MODE, _mm512_i32extscatter_ps, m512is32, __m512i,
        m512f32, __m512, float32_t, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32extscatter_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, FLOAT32_EPS_MODE, _mm512_mask_i32extscatter_ps, m512is32, __m512i,
        m512f32, __m512, __mmask16, float32_t, void const*, _MM_DOWNCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, FLOAT32_EPS_MODE, _mm512_mask_i32extscatter_ps, m512is32, __m512i,
        m512f32, __m512, __mmask16, float32_t, void*, unsigned int);
#endif
}

TEST(_mm_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm_i32scatter_pd, m128is32, __m128i,
        m128df64, __m128d, float64_t);
}

TEST(_mm_mask_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm_mask_i32scatter_pd, m128is32, __m128i,
        m128df64, __m128d, __mmask8, float64_t);
}

TEST(_mm256_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm256_i32scatter_pd, m128is32, __m128i,
        m256df64, __m256d, float64_t);
}

TEST(_mm256_mask_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm256_mask_i32scatter_pd, m128is32, __m128i,
        m256df64, __m256d, __mmask8, float64_t);
}

#ifdef __aarch64__
TEST(_mm512_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm512_i32scatter_pd, m256is32, __m256i,
        m512df64, __m512d, float64_t);
}
#else
void _mm512_i32scatter_pd_function(void *base_addr, __m256i vindex, __m512d a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i32scatter_pd(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i32scatter_pd(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i32scatter_pd(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i32scatter_pd(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm512_i32scatter_pd,
        _mm512_i32scatter_pd_function,
        m256is32, __m256i, m512df64, __m512d, float64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm512_mask_i32scatter_pd, m256is32, __m256i,
        m512df64, __m512d, __mmask8, float64_t);
}
#else
void _mm512_mask_i32scatter_pd_function(void *base_addr, __mmask8 k,
    __m256i vindex, __m512d a, const int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i32scatter_pd(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i32scatter_pd(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i32scatter_pd(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i32scatter_pd(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i32scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm512_mask_i32scatter_pd,
        _mm512_mask_i32scatter_pd_function,
        m256is32, __m256i, m512df64, __m512d, __mmask8, float64_t);
}
#endif

TEST(_mm_i32scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm_i32scatter_ps,
        m128is32, __m128i, m128f32, __m128, float32_t);
}

//  此类函数枚举类型只支持XX_NONE
//  另x86将枚举类型识别为了unsigned int
TEST(_mm512_extstore_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extstore_ps,
        m512f32, __m512, m512f32, __m512, _MM_DOWNCONV_PS_ENUM, _MM_DOWNCONV_PS_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT32_EPS_MODE, _mm512_extstore_ps,
        m512f32, __m512, m512f32, __m512, unsigned int, _MM_DOWNCONV_PS_NONE);
#endif
}

TEST(_mm512_mask_extstore_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extstore_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, _MM_DOWNCONV_PS_ENUM, _MM_DOWNCONV_PS_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT32_EPS_MODE, _mm512_mask_extstore_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, unsigned int, _MM_DOWNCONV_PS_NONE);
#endif
}

TEST(_mm512_extload_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_4X16);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, INT_MODE, _mm512_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST_4X16);
#endif
}

TEST(_mm512_mask_extload_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        _MM_UPCONV_EPI32_ENUM, _MM_UPCONV_EPI32_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_4X16);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, INT_MODE, _mm512_mask_extload_epi32, m512is32, __m512i,
        m512is32, __m512i, __mmask16,
        unsigned int, _MM_UPCONV_EPI32_NONE, unsigned int, _MM_BROADCAST_4X16);
#endif
}

TEST(_mm512_extload_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_4X16);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, FLOAT32_EPS_MODE, _mm512_extload_ps, m512f32, __m512,
        m512f32, __m512, unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST_4X16);
#endif
}

TEST(_mm512_mask_extload_ps, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        _MM_UPCONV_PS_ENUM, _MM_UPCONV_PS_NONE, _MM_BROADCAST32_ENUM, _MM_BROADCAST_4X16);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST32_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST_1X16);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, FLOAT32_EPS_MODE, _mm512_mask_extload_ps, m512f32, __m512,
        m512f32, __m512, __mmask16,
        unsigned int, _MM_UPCONV_PS_NONE, unsigned int, _MM_BROADCAST_4X16);
#endif
}

TEST(_mm512_extstore_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, _MM_DOWNCONV_EPI32_ENUM, _MM_DOWNCONV_EPI32_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, unsigned int, _MM_DOWNCONV_EPI32_NONE);
#endif
}

TEST(_mm512_mask_extstore_epi32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, _MM_DOWNCONV_EPI32_ENUM, _MM_DOWNCONV_EPI32_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extstore_epi32,
        m512is32, __m512i, m512is32, __m512i, __mmask16, unsigned int, _MM_DOWNCONV_EPI32_NONE);
#endif
}

TEST(_mm256_setr_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Same32xScalar, INT_MODE, _mm256_setr_epi8, m256is64, __m256i, char);
}

TEST(_mm_mask_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm_mask_load_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, void, __mmask8);
}

TEST(_mm_comi_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 0, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_EQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 1, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_LT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 2, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_LE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 3, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_UNORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 4, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NEQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 5, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NLT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 6, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NLE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 7, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_ORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 8, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_EQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 9, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NGE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 10, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NGT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 11, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_FALSE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 12, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NEQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 13, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_GE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 14, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_GT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 15, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_TRUE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 16, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_EQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 17, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_LT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 18, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_LE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 19, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_UNORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 20, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NEQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 21, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NLT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 22, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NLE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 23, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_ORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 24, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_EQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 25, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NGE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 26, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NGT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 27, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_FALSE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 28, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_NEQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 29, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_GE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 30, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_GT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TThreeInFourITwoOutSOne2, 31, INT_MODE, _mm_comi_round_sd, int,
        m128df64, __m128d, m128df64, __m128d, const int, _CMP_TRUE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm512_mask_cmp_round_ps_mask, BASIC_FUNC_001)
{
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 0, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_EQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 1, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_LT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 2, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_LE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 3, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_UNORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 4, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NEQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 5, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NLT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 6, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NLE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 7, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_ORD_Q, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 8, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_EQ_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 9, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NGE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 10, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NGT_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 11, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_FALSE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 12, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NEQ_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 13, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_GE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 14, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_GT_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 15, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_TRUE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 16, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_EQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 17, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_LT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 18, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_LE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 19, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_UNORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 20, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NEQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 21, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NLT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 22, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NLE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 23, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_ORD_S, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 24, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_EQ_US, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 25, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NGE_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 26, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NGT_UQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 27, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_FALSE_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 28, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_NEQ_OS, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 29, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_GE_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 30, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_GT_OQ, 1, const int, _MM_FROUND_NO_EXC, 0);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_TFourInFiveSOneITwoOutSOne0, 31, INT_MODE, _mm512_mask_cmp_round_ps_mask, __mmask16,
        m512f32, __m512, m512f32, __m512, __mmask16, const int, _CMP_TRUE_US, 1, const int, _MM_FROUND_NO_EXC, 0);
}

TEST(_mm512_mask_i32loextgather_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32loextgather_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is32, __m512i, __mmask8, int64_t, void, _MM_UPCONV_EPI64_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i32loextgather_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is32, __m512i, __mmask8, int64_t, void, unsigned int);
#endif
}

//  03.08
TEST(_addcarry_u32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFourSThreeSPOneOutSOne, INT_MODE, _addcarry_u32, uint8_t,
        uint8_t, uint32_t, uint32_t, uint32_t);
}

TEST(_mm_mask_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm_mask_cmp_epi16_mask, __mmask8,
        m128is16, __m128i, m128is16, __m128i, __mmask8, const int);
}

TEST(_mm512_mask_cmp_epi16_mask, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutSOne0_Cmp, INT_MODE, _mm512_mask_cmp_epi16_mask, __mmask32,
        m512is16, __m512i, m512is16, __m512i, __mmask32, const int);
}

TEST(_mm_mask_compressstoreu_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, FLOAT64_EPS_MODE, _mm_mask_compressstoreu_pd,
        m128df64, void, m128df64, __m128d, __mmask8);
}

TEST(_loadbe_i16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInSPOneOutSOne, INT_MODE, _loadbe_i16, short,
        short, void const);
}

TEST(_mm512_i64gather_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_epi32lo, m512is64, __m512i,
        m512is64, __m512i, int32_t, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64gather_epi32lo, _mm512_i64extgather_epi32lo,
        m512is64, __m512i, m512is64, __m512i, int32_t, void, unsigned int);
#endif
}

TEST(_mm512_mask_i64gather_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_epi32lo, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8, int32_t, void);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64gather_epi32lo,
        _mm512_mask_i64extgather_epi32lo,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, int32_t, void, unsigned int);
#endif
}

TEST(_mm512_i32loscatter_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i32loscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, int64_t);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i32loscatter_epi64, _mm512_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, int64_t, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i32loscatter_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i32loscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int64_t);
#else
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i32loscatter_epi64,
        _mm512_mask_i32loextscatter_epi64,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int64_t, void*, unsigned int);
#endif
}

TEST(_mm_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoIOneOutOne, FLOAT32_EPS_MODE, _mm_permute_ps, m128f32, __m128,
        m128f32, __m128, int);
}

TEST(_mm_mask_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne1_Imm, FLOAT32_EPS_MODE, _mm_mask_permute_ps, m128f32, __m128,
        m128f32, __m128, m128f32, __m128, __mmask8);
}

TEST(_mm_maskz_permute_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0_Imm, FLOAT32_EPS_MODE, _mm_maskz_permute_ps, m128f32, __m128,
        m128f32, __m128, __mmask8, const int);
}

TEST(_mm_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather0, INT_MODE, _mm_i64gather_epi32, m128is64, __m128i,
        m128is64, __m128i, int32_t, int);
}

#ifdef __aarch64__
TEST(_mm512_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_epi32, m256is32, __m256i,
        m512is64, __m512i, int32_t, void);
}
#else
__m256i _mm512_i64gather_epi32_function(__m512i vindex, void const * base_addr, int scale)
{
    __m256i res;
    if (scale == 0x1) {
        res = _mm512_i64gather_epi32(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i64gather_epi32(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i64gather_epi32(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i64gather_epi32(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_epi32, _mm512_i64gather_epi32_function,
        m256is32, __m256i, m512is64, __m512i, int32_t, void);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_epi32, m256is32, __m256i,
        m256is32, __m256i, m512is64, __m512i, __mmask8, int32_t, void);
}
#else
__m256i _mm512_mask_i64gather_epi32_function(__m256i src, __mmask8 k, __m512i vindex, void const * base_addr,
    int scale)
{
    __m256i res;
    if (scale == 0x1) {
        res = _mm512_mask_i64gather_epi32(src, k, vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_mask_i64gather_epi32(src, k, vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_mask_i64gather_epi32(src, k, vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_mask_i64gather_epi32(src, k, vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_mask_i64gather_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_epi32,
        _mm512_mask_i64gather_epi32_function,
        m256is32, __m256i, m256is32, __m256i, m512is64, __m512i, __mmask8, int32_t, void);
}
#endif

//  zxh
TEST(_bittest, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittest,
        unsigned char, __int32, __int32);
}

TEST(_bittest64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittest64,
        unsigned char, __int64, __int64);
}

TEST(_bittestandcomplement, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandcomplement,
        unsigned char, __int32, __int32);
}

TEST(_bittestandcomplement64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneSOneOutSOne, INT_MODE, _bittestandcomplement64,
        unsigned char, __int64, __int64);
}

TEST(_mm_maskz_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm_maskz_ternarylogic_epi32,
        m128iu32, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask8);
}

TEST(_mm256_maskz_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm256_maskz_ternarylogic_epi32,
        m256iu32, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask8);
}

TEST(_mm512_maskz_ternarylogic_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm512_maskz_ternarylogic_epi32,
        m512iu32, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask16);
}

TEST(_mm_maskz_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm_maskz_ternarylogic_epi64,
        m128iu64, __m128i, m128iu8, __m128i, m128iu8, __m128i, m128iu8, __m128i, __mmask8);
}

TEST(_mm256_maskz_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm256_maskz_ternarylogic_epi64,
        m256iu64, __m256i, m256iu8, __m256i, m256iu8, __m256i, m256iu8, __m256i, __mmask8);
}

TEST(_mm512_maskz_ternarylogic_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne2_Imm, INT_MODE, _mm512_maskz_ternarylogic_epi64,
        m512iu64, __m512i, m512iu8, __m512i, m512iu8, __m512i, m512iu8, __m512i, __mmask8);
}

//  tjr
TEST(_mm512_maskz_getexp_round_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_getexp_round_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_getexp_round_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm512_maskz_getexp_round_ps,
        m512f32, __m512, m512f32, __m512, __mmask16, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_getexp_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT64_EPS_MODE, _mm_getexp_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_mask_getexp_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_getexp_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8,
        int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_maskz_getexp_round_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_getexp_round_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_getexp_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT32_EPS_MODE, _mm_getexp_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_mask_getexp_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT32_EPS_MODE, _mm_mask_getexp_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_maskz_getexp_round_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT32_EPS_MODE, _mm_maskz_getexp_round_ss,
        m128f32, __m128, m128f32, __m128, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_cvt_roundss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeIOneOutOne, FLOAT64_EPS_MODE, _mm_cvt_roundss_sd,
        m128df64, __m128d, m128df64, __m128d, m128f32, __m128, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_mask_cvt_roundss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFiveInFiveSOneIOneOutOne1, FLOAT64_EPS_MODE, _mm_mask_cvt_roundss_sd,
        m128df64, __m128d, m128df64, __m128d, m128df64, __m128d, m128f32, __m128, __mmask8,
        int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm_maskz_cvt_roundss_sd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInFourSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm_maskz_cvt_roundss_sd,
        m128df64, __m128d, m128df64, __m128d, m128f32, __m128, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

TEST(_mm512_maskz_cvt_roundps_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreeSOneIOneOutOne0, FLOAT64_EPS_MODE, _mm512_maskz_cvt_roundps_pd,
        m512df64, __m512d, m256f32, __m256, __mmask8, int, _MM_FROUND_NO_EXC, 1);
}

//  myh
TEST(_mm512_set_epi16, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Same32xScalar, INT_MODE, _mm512_set_epi16, m512is64, __m512i, short);
#else
    FUNC_TEST_1(AVX2KI_Func_Same32xScalar, INT_MODE, _mm512_set_epi16, m512is64, __m512i, unsigned short);
#endif
}

TEST(_mm256_set_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Same32xScalar, INT_MODE, _mm256_set_epi8, m256is64, __m256i, char);
}

TEST(_mm512_set_epi8, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_Same64xScalar, INT_MODE, _mm512_set_epi8, m512is64, __m512i, char);
#else
    FUNC_TEST_1(AVX2KI_Func_Same64xScalar, INT_MODE, _mm512_set_epi8, m512is64, __m512i, unsigned char);
#endif
}

TEST(_mulx_u32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _mulx_u32, unsigned int,
        unsigned int, unsigned int, unsigned int, unsigned int);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _mulx_u32, unsigned int,
        unsigned int, unsigned int, unsigned int, void);
#endif
}

TEST(_mulx_u64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _mulx_u64, unsigned __int64,
        unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64);
#else
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _mulx_u64, unsigned __int64,
        unsigned __int64, unsigned __int64, unsigned __int64, void);
#endif
}

TEST(_mm_mask_cvtsepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi64_storeu_epi16,
        m128is16, void, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtsepi64_storeu_epi16,
        m256is16, void, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtsepi64_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtsepi64_storeu_epi16,
        m512is16, void, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_cvtsepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi64_storeu_epi32,
        m128is32, void, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtsepi64_storeu_epi32,
        m256is32, void, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtsepi64_storeu_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtsepi64_storeu_epi32,
        m512is32, void, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_cvtsepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi64_storeu_epi8,
        m128is8, void, m128is64, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtsepi64_storeu_epi8,
        m256is8, void, m256is64, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtsepi64_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtsepi64_storeu_epi8,
        m512is8, void, m512is64, __m512i, __mmask8);
}

TEST(_mm_mask_cvtsepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi32_storeu_epi16,
        m128is16, void, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtsepi32_storeu_epi16,
        m256is16, void, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtsepi32_storeu_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtsepi32_storeu_epi16,
        m512is16, void, m512is32, __m512i, __mmask16);
}

TEST(_mm_mask_cvtsepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm_mask_cvtsepi32_storeu_epi8,
        m128is8, void, m128is32, __m128i, __mmask8);
}

TEST(_mm256_mask_cvtsepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm256_mask_cvtsepi32_storeu_epi8,
        m256is8, void, m256is32, __m256i, __mmask8);
}

TEST(_mm512_mask_cvtsepi32_storeu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInThreePOneSOneOutVoid, INT_MODE, _mm512_mask_cvtsepi32_storeu_epi8,
        m512is8, void, m512is32, __m512i, __mmask16);
}

TEST(_mm256_zeroall, BASIC_FUNC_001)
{

}

//  fgk
TEST(_mm512_mask_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOnePOneOutOne, INT_MODE, _mm512_mask_loadu_epi8, m512is8, __m512i,
        m512is8, __m512i, m512is8, void, __mmask64);
}

TEST(_mm512_maskz_loadu_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoSOnePOneOutOne, INT_MODE, _mm512_maskz_loadu_epi8, m512iu8, __m512i,
        m512iu8, void, __mmask64);
}

TEST(_mm512_load_epi32, BASIC_RFUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_load_epi32, m512is32, __m512i,
        void);
}

TEST(_mm512_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm512_load_epi64, m512is64, __m512i,
        void);
}

TEST(_mm512_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm512_load_pd, m512df64, __m512d,
        void);
}

TEST(_mm512_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm512_load_ps, m512f32, __m512,
        void);
}

TEST(_mm512_store_epi32, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_store_epi32,
        void, m512is32, __m512i);
}

TEST(_mm512_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm512_store_epi64,
        void, m512is64, __m512i);
}

TEST(_mm512_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm512_store_pd,
        void, m512df64, __m512d);
}

TEST(_mm512_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm512_store_ps,
        void, m512f32, __m512);
}

TEST(_mm256_maskload_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne, INT_MODE, _mm256_maskload_epi32, m256is32, __m256i,
        m256is32, __m256i, int);
}

TEST(_mm256_load_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_load_epi32, m256is32, __m256i,
        void);
}

TEST(_mm256_load_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, INT_MODE, _mm256_load_epi64, m256is64, __m256i,
        void);
}

TEST(_mm256_load_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT64_EPS_MODE, _mm256_load_pd, m256df64, __m256d,
        double);
}

TEST(_mm256_load_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm256_load_ps, m256f32, __m256,
        float);
}

TEST(_mm256_store_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_store_epi32,
        void, m256is32, __m256i);
}

TEST(_mm256_store_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, INT_MODE, _mm256_store_epi64,
        void, m256is64, __m256i);
}

TEST(_mm256_store_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT64_EPS_MODE, _mm256_store_pd,
        double, m256df64, __m256d);
}

TEST(_mm256_store_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore, FLOAT32_EPS_MODE, _mm256_store_ps,
        float, m256f32, __m256);
}

TEST(_BitScanForward, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneSOneOutSOne, INT_MODE, _BitScanForward,
        unsigned char, unsigned __int32, unsigned __int32);
}

TEST(_BitScanForward64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneSOneOutSOne, INT_MODE, _BitScanForward64,
        unsigned char, unsigned __int32, unsigned __int64);
}

TEST(_BitScanReverse, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneSOneOutSOne, INT_MODE, _BitScanReverse,
        unsigned char, unsigned __int32, unsigned __int32);
}

TEST(_BitScanReverse64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneSOneOutSOne, INT_MODE, _BitScanReverse64,
        unsigned char, unsigned __int32, unsigned __int64);
}

TEST(_kortest_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _kortest_mask16_u8,
        unsigned char, __mmask16, __mmask16, unsigned char, unsigned char);
}

TEST(_kortest_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _kortest_mask32_u8,
        unsigned char, __mmask32, __mmask32, unsigned char, unsigned char);
}

TEST(_kortest_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _kortest_mask64_u8,
        unsigned char, __mmask64, __mmask64, unsigned char, unsigned char);
}

TEST(_kortest_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _kortest_mask8_u8,
        unsigned char, __mmask8, __mmask8, unsigned char, unsigned char);
}

TEST(_ktest_mask16_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _ktest_mask16_u8,
        unsigned char, __mmask16, __mmask16, unsigned char, unsigned char);
}

TEST(_ktest_mask32_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _ktest_mask32_u8,
        unsigned char, __mmask32, __mmask32, unsigned char, unsigned char);
}

TEST(_ktest_mask64_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _ktest_mask64_u8,
        unsigned char, __mmask64, __mmask64, unsigned char, unsigned char);
}

TEST(_ktest_mask8_u8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSTwoPOneOutSOne, INT_MODE, _ktest_mask8_u8,
        unsigned char, __mmask8, __mmask8, unsigned char, unsigned char);
}

//  wzc
TEST(_mm256_mmask_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm256_mmask_i64gather_epi64, m256is64, __m256i,
        m256is64, __m256i, m256is64, __m256i, __mmask8, int64_t, void);
}

#ifdef __aarch64__
TEST(_mm512_i64gather_epi64, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_epi64, m512is64, __m512i,
        m512is64, __m512i, int64_t, void);
}
#else
__m512i _mm512_i64gather_epi64_function(__m512i vindex, void const * base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_i64gather_epi64(vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Gather1, INT_MODE, _mm512_i64gather_epi64,
        _mm512_i64gather_epi64_function,
        m512is64, __m512i, m512is64, __m512i, int64_t, void);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64gather_epi64, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_epi64, m512is64, __m512i,
        m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void);
}
#else
__m512i _mm512_mask_i64gather_epi64_function(__m512i src, __mmask8 k, __m512i vindex,
    void const * base_addr, int scale)
{
    __m512i res;
    if (scale == 0x1) {
        res = _mm512_mask_i64gather_epi64(src, k, vindex, base_addr, 0x1);
    } else if (scale == 0x2) {
        res = _mm512_mask_i64gather_epi64(src, k, vindex, base_addr, 0x2);
    } else if (scale == 0x4) {
        res = _mm512_mask_i64gather_epi64(src, k, vindex, base_addr, 0x4);
    } else if (scale == 0x8) {
        res = _mm512_mask_i64gather_epi64(src, k, vindex, base_addr, 0x8);
    }
    return res;
}

TEST(_mm512_mask_i64gather_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskGather0, INT_MODE, _mm512_mask_i64gather_epi64,
        _mm512_mask_i64gather_epi64_function,
        m512is64, __m512i, m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t, void);
}
#endif

TEST(_mm_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm_i64scatter_epi32, m128is64, __m128i,
        m128is32, __m128i, int32_t);
}

TEST(_mm_mask_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm_mask_i64scatter_epi32, m128is64, __m128i,
        m128is32, __m128i, __mmask8, int32_t);
}

TEST(_mm_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm_i64scatter_epi64, m128is64, __m128i,
        m128is64, __m128i, int32_t);
}

TEST(_mm_mask_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm_mask_i64scatter_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8, int32_t);
}

TEST(_mm_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm_i64scatter_pd, m128is64, __m128i,
        m128df64, __m128d, float64_t);
}

TEST(_mm_mask_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm_mask_i64scatter_pd, m128is64, __m128i,
        m128df64, __m128d, __mmask8, float64_t);
}

TEST(_mm_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm_i64scatter_ps, m128is64, __m128i,
        m128f32, __m128, float32_t);
}

TEST(_mm_mask_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm_mask_i64scatter_ps, m128is64, __m128i,
        m128f32, __m128, __mmask8, float32_t);
}

TEST(_mm256_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm256_i64scatter_epi32, m256is64, __m256i,
        m128is32, __m128i, int32_t);
}

TEST(_mm256_mask_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm256_mask_i64scatter_epi32, m256is64, __m256i,
        m128is32, __m128i, __mmask8, int32_t);
}

TEST(_mm256_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm256_i64scatter_epi64, m256is64, __m256i,
        m256is64, __m256i, int64_t);
}

TEST(_mm256_mask_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm256_mask_i64scatter_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, int64_t);
}

TEST(_mm256_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm256_i64scatter_pd, m256is64, __m256i,
        m256df64, __m256d, float64_t);
}

TEST(_mm256_mask_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm256_mask_i64scatter_pd, m256is64, __m256i,
        m256df64, __m256d, __mmask8, float64_t);
}

TEST(_mm256_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm256_i64scatter_ps, m256is64, __m256i,
        m128f32, __m128, float32_t);
}

TEST(_mm256_mask_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm256_mask_i64scatter_ps, m256is64, __m256i,
        m128f32, __m128, __mmask8, float32_t);
}

#ifdef __aarch64__
TEST(_mm512_i64scatter_epi32, BASIC_FUNC_R001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_epi32, m512is64, __m512i,
        m256is32, __m256i, int32_t);
}
#else
void _mm512_i64scatter_epi32_function(void *base_addr, __m512i vindex, __m256i a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i64scatter_epi32(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i64scatter_epi32(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i64scatter_epi32(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i64scatter_epi32(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i64scatter_epi32, BASIC_FUNC_R001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_epi32,
        _mm512_i64scatter_epi32_function,
        m512is64, __m512i, m256is32, __m256i, int32_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_epi32, m512is64, __m512i,
        m256is32, __m256i, __mmask8, int32_t);
}
#else
void _mm512_mask_i64scatter_epi32_function(void *base_addr, __mmask8 k, __m512i vindex,
    __m256i a, const int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i64scatter_epi32(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i64scatter_epi32(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i64scatter_epi32(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i64scatter_epi32(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i64scatter_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_epi32,
        _mm512_mask_i64scatter_epi32_function,
        m512is64, __m512i, m256is32, __m256i, __mmask8, int32_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_epi64, m512is64, __m512i,
        m512is64, __m512i, int64_t);
}
#else
void _mm512_i64scatter_epi64_function(void *base_addr, __m512i vindex, __m512i a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i64scatter_epi64(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, INT_MODE, _mm512_i64scatter_epi64,
        _mm512_i64scatter_epi64_function,
        m512is64, __m512i, m512is64, __m512i, int64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, int64_t);
}
#else
void _mm512_mask_i64scatter_epi64_function(void *base_addr, __mmask8 k, __m512i vindex,
    __m512i a, const int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i64scatter_epi64(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i64scatter_epi64(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i64scatter_epi64(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i64scatter_epi64(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i64scatter_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, INT_MODE, _mm512_mask_i64scatter_epi64,
        _mm512_mask_i64scatter_epi64_function,
        m512is64, __m512i, m512is64, __m512i, __mmask8, int64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm512_i64scatter_pd, m512is64, __m512i,
        m512df64, __m512d, float64_t);
}
#else
void _mm512_i64scatter_pd_function(void *base_addr, __m512i vindex, __m512d a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i64scatter_pd(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i64scatter_pd(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i64scatter_pd(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i64scatter_pd(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, FLOAT64_EPS_MODE, _mm512_i64scatter_pd,
        _mm512_i64scatter_pd_function,
        m512is64, __m512i, m512df64, __m512d, float64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm512_mask_i64scatter_pd, m512is64, __m512i,
        m512df64, __m512d, __mmask8, float64_t);
}
#else
void _mm512_mask_i64scatter_pd_function(void *base_addr, __mmask8 k, __m512i vindex,
    __m512d a, const int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i64scatter_pd(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i64scatter_pd(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i64scatter_pd(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i64scatter_pd(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i64scatter_pd, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, FLOAT64_EPS_MODE, _mm512_mask_i64scatter_pd,
        _mm512_mask_i64scatter_pd_function,
        m512is64, __m512i, m512df64, __m512d, __mmask8, float64_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm512_i64scatter_ps, m512is64, __m512i,
        m256f32, __m256, float32_t);
}
#else
void _mm512_i64scatter_ps_function(void *base_addr, __m512i vindex, __m256 a, const int scale)
{
    if (scale == 0x1) {
        _mm512_i64scatter_ps(base_addr, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_i64scatter_ps(base_addr, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_i64scatter_ps(base_addr, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_i64scatter_ps(base_addr, vindex, a, 0x8);
    }
}

TEST(_mm512_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_Scatter0, FLOAT32_EPS_MODE, _mm512_i64scatter_ps,
        _mm512_i64scatter_ps_function,
        m512is64, __m512i, m256f32, __m256, float32_t);
}
#endif

#ifdef __aarch64__
TEST(_mm512_mask_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm512_mask_i64scatter_ps, m512is64, __m512i,
        m256f32, __m256, __mmask8, float32_t);
}
#else
void _mm512_mask_i64scatter_ps_function(void *base_addr, __mmask8 k, __m512i vindex,
    __m256 a, const int scale)
{
    if (scale == 0x1) {
        _mm512_mask_i64scatter_ps(base_addr, k, vindex, a, 0x1);
    } else if (scale == 0x2) {
        _mm512_mask_i64scatter_ps(base_addr, k, vindex, a, 0x2);
    } else if (scale == 0x4) {
        _mm512_mask_i64scatter_ps(base_addr, k, vindex, a, 0x4);
    } else if (scale == 0x8) {
        _mm512_mask_i64scatter_ps(base_addr, k, vindex, a, 0x8);
    }
}

TEST(_mm512_mask_i64scatter_ps, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_MaskScatter0, FLOAT32_EPS_MODE, _mm512_mask_i64scatter_ps,
        _mm512_mask_i64scatter_ps_function,
        m512is64, __m512i, m256f32, __m256, __mmask8, float32_t);
}
#endif

TEST(_mm_idivrem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne, INT_MODE, _mm_idivrem_epi32, m128is32, __m128i,
        m128is32, __m128i, m128is32, __m128i, m128is32, __m128i);
}

TEST(_mm256_idivrem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne, INT_MODE, _mm256_idivrem_epi32, m256is32, __m256i,
        m256is32, __m256i, m256is32, __m256i, m256is32, __m256i);
}

TEST(_mm_udivrem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne, INT_MODE, _mm_udivrem_epi32, m128iu32, __m128i,
        m128iu32, __m128i, m128iu32, __m128i, m128iu32, __m128i);
}

TEST(_mm256_udivrem_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreePOneOutOne, INT_MODE, _mm256_udivrem_epi32, m256iu32, __m256i,
        m256iu32, __m256i, m256iu32, __m256i, m256iu32, __m256i);
}

TEST(_mm_log2_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInOneOutOne, FLOAT32_EPS_MODE, _mm_log2_ps, m128f32, __m128,
        m128f32, __m128);
}

TEST(_mm512_mask_log_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TFourInThreeSOneOutOne1, FLOAT64_EPS_MODE, _mm512_mask_log_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, __mmask8);
}

TEST(_mm512_i64extgather_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_epi32lo, m512is64, __m512i,
        m512is64, __m512i, int32_t, void, _MM_UPCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, INT_MODE, _mm512_i64extgather_epi32lo, m512is64, __m512i,
        m512is64, __m512i, int32_t, void, unsigned int);
#endif
}

TEST(_mm512_mask_i64extgather_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64extgather_epi32lo, m512is64, __m512i,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int32_t, void, _MM_UPCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, INT_MODE, _mm512_mask_i64extgather_epi32lo, m512is64, __m512i,
        m512is32, __m512i, m512is64, __m512i, __mmask8, int32_t, void, unsigned int);
#endif
}

TEST(_mm512_i64extgather_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, FLOAT32_EPS_MODE, _mm512_i64extgather_pslo, m512f32, __m512,
        m512is64, __m512i, float32_t, void, _MM_UPCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtGather0, FLOAT32_EPS_MODE, _mm512_i64extgather_pslo, m512f32, __m512,
        m512is64, __m512i, float32_t, void, unsigned int);
#endif
}

TEST(_mm512_mask_i64extgather_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT32_EPS_MODE, _mm512_mask_i64extgather_pslo, m512f32, __m512,
        m512f32, __m512, m512is64, __m512i, __mmask8, float32_t, void, _MM_UPCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtGather0, FLOAT32_EPS_MODE, _mm512_mask_i64extgather_pslo, m512f32, __m512,
        m512f32, __m512, m512is64, __m512i, __mmask8, float32_t, void, unsigned int);
#endif
}

TEST(_mm512_i64extscatter_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, int32_t, void const*, _MM_DOWNCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, INT_MODE, _mm512_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, int32_t, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i64extscatter_epi32lo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __mmask8, int32_t, void const*, _MM_DOWNCONV_EPI32_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, INT_MODE, _mm512_mask_i64extscatter_epi32lo,
        m512is64, __m512i, m512is32, __m512i, __mmask8, int32_t, void*, unsigned int);
#endif
}

TEST(_mm512_i64extscatter_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, FLOAT32_EPS_MODE, _mm512_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, float32_t, void const*, _MM_DOWNCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtScatter0, FLOAT32_EPS_MODE, _mm512_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, float32_t, void*, unsigned int);
#endif
}

TEST(_mm512_mask_i64extscatter_pslo, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, FLOAT32_EPS_MODE, _mm512_mask_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, __mmask8, float32_t, void const*, _MM_DOWNCONV_PS_ENUM);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtScatter0, FLOAT32_EPS_MODE, _mm512_mask_i64extscatter_pslo,
        m512is64, __m512i, m512f32, __m512, __mmask8, float32_t, void*, unsigned int);
#endif
}

TEST(_mm_broadcast_ss, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TTwoInPOneOutOne, FLOAT32_EPS_MODE, _mm_broadcast_ss, m128f32, __m128,
        float32_t);
}

TEST(_mm512_extload_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_4X8);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, INT_MODE, _mm512_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST_4X8);
#endif
}

TEST(_mm512_mask_extload_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        _MM_UPCONV_EPI64_ENUM, _MM_UPCONV_EPI64_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_4X8);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, INT_MODE, _mm512_mask_extload_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8,
        unsigned int, _MM_UPCONV_EPI64_NONE, unsigned int, _MM_BROADCAST_4X8);
#endif
}

TEST(_mm512_extload_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_4X8);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 0, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 1, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_ExtLoad, 2, FLOAT64_EPS_MODE, _mm512_extload_pd, m512df64, __m512d,
        m512df64, __m512d, unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST_4X8);
#endif
}

TEST(_mm512_mask_extload_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        _MM_UPCONV_PD_ENUM, _MM_UPCONV_PD_NONE, _MM_BROADCAST64_ENUM, _MM_BROADCAST_4X8);
#else
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 0, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST64_NONE);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 1, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST_1X8);
    FUNC_TEST_SUFFIX_1(AVX2KI_Func_MaskExtLoad, 2, FLOAT64_EPS_MODE, _mm512_mask_extload_pd, m512df64, __m512d,
        m512df64, __m512d, __mmask8,
        unsigned int, _MM_UPCONV_PD_NONE, unsigned int, _MM_BROADCAST_4X8);
#endif
}

TEST(_mm512_extstore_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, _MM_DOWNCONV_EPI64_ENUM, _MM_DOWNCONV_EPI64_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtStore, INT_MODE, _mm512_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, unsigned int, _MM_DOWNCONV_EPI64_NONE);
#endif
}

TEST(_mm512_mask_extstore_epi64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, _MM_DOWNCONV_EPI64_ENUM, _MM_DOWNCONV_EPI64_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, INT_MODE, _mm512_mask_extstore_epi64,
        m512is64, __m512i, m512is64, __m512i, __mmask8, unsigned int, _MM_DOWNCONV_EPI64_NONE);
#endif
}

TEST(_mm512_extstore_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, _MM_DOWNCONV_PD_ENUM, _MM_DOWNCONV_PD_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_ExtStore, FLOAT64_EPS_MODE, _mm512_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, unsigned int, _MM_DOWNCONV_PD_NONE);
#endif
}

TEST(_mm512_mask_extstore_pd, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, _MM_DOWNCONV_PD_ENUM, _MM_DOWNCONV_PD_NONE);
#else
    FUNC_TEST_1(AVX2KI_Func_MaskExtStore, FLOAT64_EPS_MODE, _mm512_mask_extstore_pd,
        m512df64, __m512d, m512df64, __m512d, __mmask8, unsigned int, _MM_DOWNCONV_PD_NONE);
#endif
}

#ifdef __aarch64__
TEST(_mm256_loadu2_m128, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInPTwoOutOne, FLOAT32_EPS_MODE, _mm256_loadu2_m128, m256f32, __m256,
        m128f32, float32_t const);
}
#else
__m256 _mm256_loadu2_m128_function(float const * hiaddr, float const * loaddr)
{
    return _mm256_loadu2_m128(hiaddr, loaddr);
}

TEST(_mm256_loadu2_m128, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInPTwoOutOne, FLOAT32_EPS_MODE, _mm256_loadu2_m128,
        _mm256_loadu2_m128_function,
        m256f32, __m256, m128f32, float32_t const);
}
#endif

#ifdef __aarch64__
TEST(_mm256_loadu2_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInPTwoOutOne, FLOAT32_EPS_MODE, _mm256_loadu2_m128d, m256df64, __m256d,
        m128df64, float64_t const);
}
#else
__m256d _mm256_loadu2_m128d_function(double const * hiaddr, double const * loaddr)
{
    return _mm256_loadu2_m128d(hiaddr, loaddr);
}

TEST(_mm256_loadu2_m128d, BASIC_FUNC_001)
{
    FUNC_TEST_DIFFNAME(AVX2KI_Func_TThreeInPTwoOutOne, FLOAT32_EPS_MODE, _mm256_loadu2_m128d,
        _mm256_loadu2_m128d_function,
        m256df64, __m256d, m128df64, float64_t const);
}
#endif

TEST(_mm_sincos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT64_EPS_MODE, _mm_sincos_pd, m128df64, __m128d,
        m128df64, __m128d, __m128d);
}

TEST(_mm_sincos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT32_EPS_MODE, _mm_sincos_ps, m128f32, __m128,
        m128f32, __m128, __m128);
}

TEST(_mm256_sincos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT32_EPS_MODE, _mm256_sincos_ps, m256f32, __m256,
        m256f32, __m256, __m256);
}

TEST(_mm256_sincos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT64_EPS_MODE, _mm256_sincos_pd, m256df64, __m256d,
        m256df64, __m256d, __m256d);
}

TEST(_mm512_sincos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT32_EPS_MODE, _mm512_sincos_ps, m512f32, __m512,
        m512f32, __m512, __m512);
}

TEST(_mm512_sincos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst, FLOAT64_EPS_MODE, _mm512_sincos_pd, m512df64, __m512d,
        m512df64, __m512d, __m512d);
}

TEST(_mm512_mask_sincos_ps, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSixInFiveSOnePOneOutOne2, FLOAT32_EPS_MODE, _mm512_mask_sincos_ps, m512f32, __m512,
        m512f32, __m512, m512f32, __m512, m512f32, __m512, __mmask16);
}

TEST(_mm512_mask_sincos_pd, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_TSixInFiveSOnePOneOutOne2, FLOAT64_EPS_MODE, _mm512_mask_sincos_pd, m512df64, __m512d,
        m512df64, __m512d, m512df64, __m512d, m512df64, __m512d, __mmask8);
}

//  wangxu
TEST(_store_mask8, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask8,
        __mmask8, __mmask8, __mmask8);
#else
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask8,
        __mmask8, __mmask8, void);
#endif
}

TEST(_store_mask16, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask16,
        __mmask16, __mmask16, __mmask16);
#else
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask16,
        __mmask16, __mmask16, void);
#endif
}

TEST(_store_mask32, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask32,
        __mmask32, __mmask32, __mmask32);
#else
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask32,
        __mmask32, __mmask32, void);
#endif
}

TEST(_store_mask64, BASIC_FUNC_001)
{
#ifdef __aarch64__
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask64,
        __mmask64, __mmask64, __mmask64);
#else
    FUNC_TEST_1(AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid, INT_MODE, _store_mask64,
        __mmask64, __mmask64, void);
#endif
}

TEST(_m128i_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_add, m128is32, __m128i, MADD);
}

TEST(_m128i_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_sub, m128is64, __m128i, MSUB);
}

TEST(_m128i_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_mul, m128is64, __m128i, MMUL);
}

TEST(_m128i_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_div, m128is64, __m128i, MDIV);
}

TEST(_m128i_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfadd, m128is64, __m128i, MSELFADD);
}

TEST(_m128i_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfsub, m128is64, __m128i, MSELFSUB);
}

TEST(_m128i_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfmul, m128is64, __m128i, MSELFMUL);
}

TEST(_m128i_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfdiv, m128is64, __m128i, MSELFDIV);
}

TEST(_m128_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_add, m128f32, __m128, MADD);
}

TEST(_m128_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_sub, m128f32, __m128, MSUB);
}

TEST(_m128_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_mul, m128f32, __m128, MMUL);
}

TEST(_m128_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_div, m128f32, __m128, MDIV);
}

TEST(_m128_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_selfadd, m128f32, __m128, MSELFADD);
}

TEST(_m128_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_selfsub, m128f32, __m128, MSELFSUB);
}

TEST(_m128_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_selfmul, m128f32, __m128, MSELFMUL);
}

TEST(_m128_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m128_selfdiv, m128f32, __m128, MSELFDIV);
}

TEST(_m128d_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_add, m128df64, __m128d, MADD);
}

TEST(_m128d_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_sub, m128df64, __m128d, MSUB);
}

TEST(_m128d_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_mul, m128df64, __m128d, MMUL);
}

TEST(_m128d_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_div, m128df64, __m128d, MDIV);
}

TEST(_m128d_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_selfadd, m128df64, __m128d, MSELFADD);
}

TEST(_m128d_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_selfsub, m128df64, __m128d, MSELFSUB);
}

TEST(_m128d_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_selfmul, m128df64, __m128d, MSELFMUL);
}

TEST(_m128d_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m128d_selfdiv, m128df64, __m128d, MSELFDIV);
}

TEST(_m256i_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_add, m256is64, __m256i, MADD);
}

TEST(_m256i_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_sub, m256is64, __m256i, MSUB);
}

TEST(_m256i_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_mul, m256is64, __m256i, MMUL);
}

TEST(_m256i_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_div, m256is64, __m256i, MDIV);
}

TEST(_m256i_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfadd, m256is64, __m256i, MSELFADD);
}

TEST(_m256i_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfsub, m256is64, __m256i, MSELFSUB);
}

TEST(_m256i_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfmul, m256is64, __m256i, MSELFMUL);
}

TEST(_m256i_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfdiv, m256is64, __m256i, MSELFDIV);
}

TEST(_m256_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_add, m256f32, __m256, MADD);
}

TEST(_m256_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_sub, m256f32, __m256, MSUB);
}

TEST(_m256_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_mul, m256f32, __m256, MMUL);
}

TEST(_m256_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_div, m256f32, __m256, MDIV);
}

TEST(_m256_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_selfadd, m256f32, __m256, MSELFADD);
}

TEST(_m256_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_selfsub, m256f32, __m256, MSELFSUB);
}

TEST(_m256_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_selfmul, m256f32, __m256, MSELFMUL);
}

TEST(_m256_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m256_selfdiv, m256f32, __m256, MSELFDIV);
}

TEST(_m256d_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_add, m256df64, __m256d, MADD);
}

TEST(_m256d_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_sub, m256df64, __m256d, MSUB);
}

TEST(_m256d_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_mul, m256df64, __m256d, MMUL);
}

TEST(_m256d_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_div, m256df64, __m256d, MDIV);
}

TEST(_m256d_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_selfadd, m256df64, __m256d, MSELFADD);
}

TEST(_m256d_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_selfsub, m256df64, __m256d, MSELFSUB);
}

TEST(_m256d_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_selfmul, m256df64, __m256d, MSELFMUL);
}

TEST(_m256d_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m256d_selfdiv, m256df64, __m256d, MSELFDIV);
}

TEST(_m512i_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_add, m512is64, __m512i, MADD);
}

TEST(_m512i_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_sub, m512is64, __m512i, MSUB);
}

TEST(_m512i_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_mul, m512is64, __m512i, MMUL);
}

TEST(_m512i_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_div, m512is64, __m512i, MDIV);
}

TEST(_m512i_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfadd, m512is64, __m512i, MSELFADD);
}

TEST(_m512i_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfsub, m512is64, __m512i, MSELFSUB);
}

TEST(_m512i_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfmul, m512is64, __m512i, MSELFMUL);
}

TEST(_m512i_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfdiv, m512is64, __m512i, MSELFDIV);
}

TEST(_m512_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_add, m512f32, __m512, MADD);
}

TEST(_m512_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_sub, m512f32, __m512, MSUB);
}

TEST(_m512_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_mul, m512f32, __m512, MMUL);
}

TEST(_m512_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_div, m512f32, __m512, MDIV);
}

TEST(_m512_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_selfadd, m512f32, __m512, MSELFADD);
}

TEST(_m512_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_selfsub, m512f32, __m512, MSELFSUB);
}

TEST(_m512_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_selfmul, m512f32, __m512, MSELFMUL);
}

TEST(_m512_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT32_EPS_MODE, _m512_selfdiv, m512f32, __m512, MSELFDIV);
}

TEST(_m512d_add, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_add, m512df64, __m512d, MADD);
}

TEST(_m512d_sub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_sub, m512df64, __m512d, MSUB);
}

TEST(_m512d_mul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_mul, m512df64, __m512d, MMUL);
}

TEST(_m512d_div, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_div, m512df64, __m512d, MDIV);
}

TEST(_m512d_selfadd, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_selfadd, m512df64, __m512d, MSELFADD);
}

TEST(_m512d_selfsub, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_selfsub, m512df64, __m512d, MSELFSUB);
}

TEST(_m512d_selfmul, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_selfmul, m512df64, __m512d, MSELFMUL);
}

TEST(_m512d_selfdiv, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT64_EPS_MODE, _m512d_selfdiv, m512df64, __m512d, MSELFDIV);
}

//  myh
TEST(_mm_mask_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm_mask_set1_epi16, m128is64, __m128i,
        m128is16, __m128i, __mmask8, short);
}

TEST(_mm256_mask_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm256_mask_set1_epi16, m256is64, __m256i,
        m256is16, __m256i, __mmask16, short);
}

TEST(_mm512_mask_set1_epi16, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm512_mask_set1_epi16, m512is64, __m512i,
        m512is16, __m512i, __mmask32, short);
}

TEST(_mm_mask_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm_mask_set1_epi8, m128is64, __m128i,
        m128is8, __m128i, __mmask16, char);
}

TEST(_mm256_mask_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm256_mask_set1_epi8, m256is64, __m256i,
        m256is8, __m256i, __mmask32, char);
}

TEST(_mm512_mask_set1_epi8, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm512_mask_set1_epi8, m512is64, __m512i,
        m512is8, __m512i, __mmask64, char);
}

TEST(_mm_mask_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm_mask_set1_epi32, m128is64, __m128i,
        m128is32, __m128i, __mmask8, int);
}

TEST(_mm256_mask_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm256_mask_set1_epi32, m256is64, __m256i,
        m256is32, __m256i, __mmask8, int);
}

TEST(_mm512_mask_set1_epi32, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm512_mask_set1_epi32, m512is64, __m512i,
        m512is32, __m512i, __mmask16, int);
}

TEST(_mm_mask_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm_mask_set1_epi64, m128is64, __m128i,
        m128is64, __m128i, __mmask8, __int64);
}

TEST(_mm256_mask_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm256_mask_set1_epi64, m256is64, __m256i,
        m256is64, __m256i, __mmask8, __int64);
}

TEST(_mm512_mask_set1_epi64, BASIC_FUNC_001)
{
    FUNC_TEST_1(AVX2KI_Func_MaskSet, INT_MODE, _mm512_mask_set1_epi64, m512is64, __m512i,
        m512is64, __m512i, __mmask8, __int64);
}
