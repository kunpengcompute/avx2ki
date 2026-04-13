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

#include "avx_random_template.h"

// void_sp(s)
// TEST(_wrussq, GENDATA_001){
//     Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_wrussq", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_wrussd, GENDATA_001){
//     Random_Func_TTwoInSTwo<uint32_t, uint32_t>("_wrussd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_wrssq, GENDATA_001){
//     Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_wrssq", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_wrssd, GENDATA_001){
//     Random_Func_TTwoInSTwo<uint32_t, uint32_t>("_wrssd", AVX2KI_TEST_RANDOM_LEN);
// }

// void_p(v)v
// TEST(_mm512_storenrngo_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_storenrngo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_storenrngo_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_storenrngo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_storenr_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_storenr_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_storenr_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_storenr_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorelo_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_packstorelo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorelo_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_packstorelo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorehi_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_packstorehi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorehi_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_packstorehi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorelo_epi64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int64_t>("_mm512_packstorelo_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorelo_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int32_t>("_mm512_packstorelo_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorehi_epi64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int64_t>("_mm512_packstorehi_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_packstorehi_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int32_t>("_mm512_packstorehi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// void_p(s)
TEST(_mm_clflush, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_mm_clflush", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_clflushopt, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_mm_clflushopt", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_clwb, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInSOne<uint64_t>("_mm_clwb", AVX2KI_TEST_RANDOM_LEN);
}

// void_p(s)s
TEST(_directstoreu_u64, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint64_t, uint64_t>("_directstoreu_u64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_directstoreu_u32, GENDATA_001)
{
    Random_Func_TTwoInSTwo<uint32_t, uint32_t>("_directstoreu_u32", AVX2KI_TEST_RANDOM_LEN);
}

// TEST(_mm_clevict, GENDATA_001){
//     Random_Func_TTwoInSTwo<int32_t, int32_t>("_mm_clevict", AVX2KI_TEST_RANDOM_LEN);
// }

// v_sp(v)
TEST(_mm512_maskz_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int8_t, uint64_t>("_mm512_maskz_expandloadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, int16_t, uint32_t>("_mm512_maskz_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int16_t, uint8_t>("_mm_maskz_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, int8_t, uint16_t>("_mm_maskz_expandloadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int16_t, uint16_t>("_mm256_maskz_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, int8_t, uint32_t>("_mm256_maskz_expandloadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// v_vp(v)
// TEST(_mm512_loadunpacklo_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512, float>("_mm512_loadunpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpacklo_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512d, double>("_mm512_loadunpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpacklo_epi64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_loadunpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpacklo_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_loadunpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpackhi_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512, float>("_mm512_loadunpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpackhi_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512d, double>("_mm512_loadunpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpackhi_epi64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_loadunpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_loadunpackhi_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInTwo<__m512i, int32_t>("_mm512_loadunpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vround
// TEST(_mm512_cvtfxpnt_roundpd_epu32lo, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_cvtfxpnt_roundpd_epu32lo", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_cvtfxpnt_roundpd_epi32lo, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_cvtfxpnt_roundpd_epi32lo", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vvi
TEST(_mm512_clmulepi64_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInTwo<__m512i, int64_t>("_mm512_clmulepi64_epi128", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_clmulepi64_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInTwo<__m256i, int64_t>("_mm256_clmulepi64_epi128", AVX2KI_TEST_RANDOM_LEN);
}

// v_vvround
// TEST(_mm512_scale_round_ps, GENDATA_001){
//     Random_Func_TTwoInTwo<__m512, float, __m512i, int32_t>("_mm512_scale_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_fmadd233_round_ps, GENDATA_001){
//     Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_fmadd233_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsae
// TEST(_mm512_rsqrt28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_rsqrt28_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_rsqrt28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_rsqrt28_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_rcp28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_rcp28_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_rcp28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_rcp28_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_exp2a23_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_exp2a23_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsvround
// TEST(_mm512_mask_cvtfxpnt_roundpd_epu32lo, GENDATA_001)
// {
//     Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m512d, double,
//     uint8_t>("_mm512_mask_cvtfxpnt_roundpd_epu32lo",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_cvtfxpnt_roundpd_epi32lo, GENDATA_001)
// {
//     Random_Func_TThreeInFourSOneIOne<__m512i, int32_t, __m512d, double,
//     uint8_t>("_mm512_mask_cvtfxpnt_roundpd_epi32lo",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// s_p(v)sv
// TEST(_mm512_mask_packstorelo_ps, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_packstorelo_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorelo_pd, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_packstorelo_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorelo_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_packstorelo_epi64",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorelo_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_packstorelo_epi32",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorehi_ps, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_packstorehi_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorehi_pd, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_packstorehi_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorehi_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512i, int64_t, __m512i, int64_t, __mmask8>("_mm512_mask_packstorehi_epi64",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_packstorehi_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInThreeSOne<__m512i, int32_t, __m512i, int32_t, __mmask16>("_mm512_mask_packstorehi_epi32",
//         AVX2KI_TEST_RANDOM_LEN);
// }

TEST(_mm512_mask_compressstoreu_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int8_t, __m512i, int8_t, uint64_t>("_mm512_mask_compressstoreu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_compressstoreu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, int16_t, __m512i, int16_t, __mmask32>("_mm512_mask_compressstoreu_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compressstoreu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int16_t, __m128i, int16_t, __mmask8>("_mm_mask_compressstoreu_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_compressstoreu_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, int8_t, __m128i, int8_t, __mmask16>("_mm_mask_compressstoreu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_epi16, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int16_t, __m256i, int16_t, __mmask16>("_mm256_mask_compressstoreu_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_compressstoreu_epi8, GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, int8_t, __m256i, int8_t, __mmask32>("_mm256_mask_compressstoreu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

// v_vsvp(s)
// TEST(_mm512_sbb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x2>(
//         "_mm512_sbb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_sbbr_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x2>(
//         "_mm512_sbbr_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_adc_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x2>(
//         "_mm512_adc_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_svvi
TEST(_mm512_maskz_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint64_t>("_mm512_maskz_gf2p8affineinv_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_maskz_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m512i, int64_t, uint64_t>("_mm512_maskz_gf2p8affine_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint16_t>("_mm_maskz_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_maskz_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m128i, int64_t, uint16_t>("_mm_maskz_gf2p8affineinv_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint32_t>("_mm256_maskz_gf2p8affine_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TTwoInThreeSOne<__m256i, int64_t, uint32_t>("_mm256_maskz_gf2p8affineinv_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

// v_vsvvround
// TEST(_mm512_mask_subr_round_ps, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_subr_round_ps",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_subr_round_pd, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double,
//     __mmask8>("_mm512_mask_subr_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_scale_round_ps, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512i, int32_t,
//     __mmask16>("_mm512_mask_scale_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_fmadd233_round_ps, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float,
//     __mmask16>("_mm512_mask_fmadd233_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_addn_round_ps, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_addn_round_ps",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_addn_round_pd, GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double,
//     __mmask8>("_mm512_mask_addn_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// v_svvvvvp(v)
// TEST(_mm512_maskz_4dpwssds_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x5, __m128i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_maskz_4dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_maskz_4dpwssd_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x5, __m128i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_maskz_4dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_maskz_4fnmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x5, __m128, float, 0x1, __mmask16, 0x1>(
//         "_mm512_maskz_4fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_maskz_4fmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x5, __m128, float, 0x1, __mmask16, 0x1>(
//         "_mm512_maskz_4fmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm_maskz_4fnmadd_ss, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m258, float, 0x5, __m128, float, 0x1, __mmask8, 0x1>(
//         "_mm_maskz_4fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm_maskz_4fmadd_ss, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m258, float, 0x5, __m128, float, 0x1, __mmask8, 0x1>(
//         "_mm_maskz_4fmadd_ss", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vvvvvp(v)
// TEST(_mm512_4dpwssds_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVm<__m512i, int32_t, 0x5, __m128i, int32_t, 0x1>(
//         "_mm512_4dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_4dpwssd_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVm<__m512i, int32_t, 0x5, __m128i, int32_t, 0x1>(
//         "_mm512_4dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_4fnmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVm<__m512, float, 0x5, __m128, float, 0x1>(
//         "_mm512_4fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_4fmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVm<__m512, float, 0x5, __m128, float, 0x1>(
//         "_mm512_4fmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

TEST(_mm_4fnmadd_ss, GENDATA_001)
{
    Random_Func_TThreeInVnVm<__m128, int32_t, 0x5, __m128, int32_t, 0x1>("_mm_4fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_4fmadd_ss, GENDATA_001)
{
    Random_Func_TThreeInVnVm<__m128, int32_t, 0x5, __m128, int32_t, 0x1>("_mm_4fmadd_ss", AVX2KI_TEST_RANDOM_LEN);
}

// v_vssvp(s)
// TEST(_mm512_mask_subsetb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_subsetb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_subrsetb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_subrsetb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_sbbr_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_sbbr_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_sbb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_sbb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_adc_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_adc_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_addsetc_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x3>(
//         "_mm512_mask_addsetc_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsp(v)
// TEST(_mm512_mask_loadunpacklo_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_loadunpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpacklo_pd, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512d, double, 0x1, __m512d, double, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_loadunpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpacklo_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int64_t, 0x1, __m512i, int64_t, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_loadunpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpacklo_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_loadunpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpackhi_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_loadunpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpackhi_pd, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512d, double, 0x1, __m512d, double, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_loadunpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpackhi_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int64_t, 0x1, __m512i, int64_t, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_loadunpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_loadunpackhi_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_loadunpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

TEST(_mm512_mask_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m512i, int8_t, 0x1, __m512i, int8_t, 0x1, uint64_t, 0x1>(
        "_mm512_mask_expandloadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m512i, int16_t, 0x1, __m512i, int16_t, 0x1, uint32_t, 0x1>(
        "_mm512_mask_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m128i, int16_t, 0x1, __m128i, int16_t, 0x1, __mmask8, 0x1>(
        "_mm_mask_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m128i, int8_t, 0x1, __m128i, int8_t, 0x1, __mmask16, 0x1>("_mm_mask_expandloadu_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_epi16, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m256i, int16_t, 0x1, __m256i, int16_t, 0x1, __mmask16, 0x1>(
        "_mm256_mask_expandloadu_epi16", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expandloadu_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m256i, int8_t, 0x1, __m256i, int8_t, 0x1, __mmask32, 0x1>(
        "_mm256_mask_expandloadu_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// v_vvp(s)
// TEST(_mm512_subsetb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_subsetb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_subrsetb_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_subrsetb_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_addsets_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         "_mm512_addsets_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_addsets_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_addsets_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_addsetc_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_addsetc_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vvp(s)round
// TEST( _mm512_addsets_round_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         " _mm512_addsets_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsvvp(s)
// TEST(_mm512_mask_addsets_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x2, __m512, float, 0x1, __mmask16, 0x2>(
//         "_mm512_mask_addsets_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_addsets_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x2, __m512i, int32_t, 0x1, __mmask16, 0x2>(
//         "_mm512_mask_addsets_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsvvp(s)round
// TEST(_mm512_mask_addsets_round_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x2, __m512, float, 0x1, __mmask16, 0x2>(
//         "_mm512_mask_addsets_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsvvs
TEST(_mm512_mask_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m512i, int64_t, 0x1, __m512i, int64_t, 0x2, uint64_t, 0x1, int, 0x1>(
        "_mm512_mask_gf2p8affineinv_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_mask_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m512i, int64_t, 0x1, __m512i, int64_t, 0x2, uint64_t, 0x1, int, 0x1>(
        "_mm512_mask_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m128i, int64_t, 0x1, __m128i, int64_t, 0x2, __mmask16, 0x1, int, 0x1>(
        "_mm_mask_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_mask_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m128i, int64_t, 0x1, __m128i, int64_t, 0x2, __mmask16, 0x1, int, 0x1>(
        "_mm_mask_gf2p8affineinv_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_gf2p8affine_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m256i, int64_t, 0x1, __m256i, int64_t, 0x2, __mmask32, 0x1, int, 0x1>(
        "_mm256_mask_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_gf2p8affineinv_epi64_epi8, GENDATA_001)
{
    Random_Func_TThreeInVnVmSkSj<__m256i, int64_t, 0x1, __m256i, int64_t, 0x2, __mmask32, 0x1, int, 0x1>(
        "_mm256_mask_gf2p8affineinv_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// v_vsvvvvp(v)
// TEST(_mm512_mask_4fnmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x5, __m128, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_4fnmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_4fmadd_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x5, __m128, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_4fmadd_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm_mask_4fnmadd_ss, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m128, float, 0x5, __m128, float, 0x1, __mmask8, 0x1>(
//         "_mm_mask_4fnmadd_ss", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm_mask_4fmadd_ss, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m128, float, 0x5, __m128, float, 0x1, __mmask8, 0x1>(
//         "_mm_mask_4fmadd_ss", AVX2KI_TEST_RANDOM_LEN);
// }

// void_vvp(s)p(s)
TEST(_mm_2intersect_epi32, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m128i, int32_t, 0x1, __m128i, int32_t, 0x1, __mmask8, 0x2>("_mm_2intersect_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm_2intersect_epi64, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m128i, int64_t, 0x1, __m128i, int64_t, 0x1, __mmask8, 0x2>("_mm_2intersect_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_2intersect_epi32, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m256i, int32_t, 0x1, __m256i, int32_t, 0x1, __mmask8, 0x2>("_mm256_2intersect_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_2intersect_epi64, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m256i, int64_t, 0x1, __m256i, int64_t, 0x1, __mmask8, 0x2>("_mm256_2intersect_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_2intersect_epi64, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m512i, int64_t, 0x1, __m512i, int64_t, 0x1, __mmask8, 0x2>("_mm512_2intersect_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_2intersect_epi32, GENDATA_001)
{
    Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x2>("_mm512_2intersect_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

// void_pvshint(p:v)
// TEST(_mm512_extpackstorelo_ps, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_extpackstorelo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorelo_pd, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_extpackstorelo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorelo_epi64, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int64_t>("_mm512_extpackstorelo_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorelo_epi32, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int32_t>("_mm512_extpackstorelo_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorehi_ps, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512, float>("_mm512_extpackstorehi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorehi_pd, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512d, double>("_mm512_extpackstorehi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorehi_epi64, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int64_t>("_mm512_extpackstorehi_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_extpackstorehi_epi32, GENDATA_001)
// {
//     Random_Func_TOneInOne<__m512i, int32_t>("_mm512_extpackstorehi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// void_pvshint(p:v)
// TEST(_mm512_mask_extpackstorelo_ps, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_extpackstorelo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorelo_pd, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512, float, __mmask8>("_mm512_mask_extpackstorelo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorelo_epi64, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask8>("_mm512_mask_extpackstorelo_epi64",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorelo_epi32, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_mask_extpackstorelo_epi32",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorehi_ps, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_extpackstorehi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorehi_pd, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512, float, __mmask8>("_mm512_mask_extpackstorehi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorehi_epi64, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512i, int64_t, __mmask8>("_mm512_mask_extpackstorehi_epi64",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extpackstorehi_epi32, GENDATA_001)
// {
//     Random_Func_TTwoInTwoSOne<__m512i, int32_t, __mmask16>("_mm512_mask_extpackstorehi_epi32",
//     AVX2KI_TEST_RANDOM_LEN);
// }

// v_vsp(v)shint
// TEST(_mm512_mask_extloadunpacklo_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_extloadunpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpacklo_pd, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512d, double, 0x1, __m512d, double, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_extloadunpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpacklo_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int64_t, 0x1, __m512i, int64_t, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_extloadunpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpacklo_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_extloadunpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpackhi_ps, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512, float, 0x1, __m512, float, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_extloadunpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpackhi_pd, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512d, double, 0x1, __m512d, double, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_extloadunpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpackhi_epi64, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int64_t, 0x1, __m512i, int64_t, 0x1, __mmask8, 0x1>(
//         "_mm512_mask_extloadunpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm512_mask_extloadunpackhi_epi32, GENDATA_001)
// {
//     Random_Func_TThreeInVnVmSk<__m512i, int32_t, 0x1, __m512i, int32_t, 0x1, __mmask16, 0x1>(
//         "_mm512_mask_extloadunpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }

// v_vp(v)shint
TEST(_mm512_extloadunpacklo_ps, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_extloadunpacklo_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpacklo_pd, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_extloadunpacklo_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpacklo_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_extloadunpacklo_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpacklo_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int32_t, __m512i, int32_t>("_mm512_extloadunpacklo_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpackhi_ps, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_extloadunpackhi_ps", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpackhi_pd, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_extloadunpackhi_pd", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpackhi_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_extloadunpackhi_epi64", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm512_extloadunpackhi_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int32_t, __m512i, int32_t>("_mm512_extloadunpackhi_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_movdir64b, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, int64_t>("_movdir64b", AVX2KI_TEST_RANDOM_LEN);
}

// TEST(_mm512_fmadd233_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_fmadd233_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_fmadd233_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_fmadd233_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_aesenclast_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_aesenclast_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_aesenc_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_aesenc_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_aesdeclast_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_aesdeclast_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_aesdec_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_aesdec_epi128", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_addn_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_addn_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_addn_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_addn_pd", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_aesenclast_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_aesenclast_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_aesenc_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_aesenc_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_aesdeclast_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_aesdeclast_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_aesdec_epi128, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_aesdec_epi128", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_sha1msg2_epu32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_sha1msg2_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_sha1msg1_epu32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_sha1msg1_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_rcp28_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_rcp28_ss", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_rcp28_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_rcp28_sd", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_subr_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_subr_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_subr_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_subr_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_subr_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_subr_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mulhi_epu32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_mulhi_epu32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mulhi_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_mulhi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maxabs_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_maxabs_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_gmin_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_gmin_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_gmin_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_gmin_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_gmaxabs_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_gmaxabs_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_gmax_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_gmax_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_gmax_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_gmax_pd", AVX2KI_TEST_RANDOM_LEN);
// }

// vvv
// TEST(_mm512_fixupnan_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThree<__m512, float, __m512, float, __m512i, uint64_t>("_mm512_fixupnan_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_fixupnan_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThree<__m512d, double, __m512d, double, __m512i, uint64_t>("_mm512_fixupnan_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_dpbusd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_dpwssd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_dpwssd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_dpbusd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThree<__m128, float, __m128bh, float16_t, __m128bh, float16_t>("_mm_dpbf16_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_sha256rnds2_epu32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint32_t, __m128i, uint32_t, __m128i, uint32_t>("_mm_sha256rnds2_epu32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_dpbusd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_dpwssd_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}

// TEST(_mm512_fmadd_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_fmadd_epi32",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, int32_t, __m512i, int16_t, __m512i, int16_t>("_mm512_dpwssds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_dpbusds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_permutex2var_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_madd52lo_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_madd52hi_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, int32_t, __m256i, int16_t, __m256i, int16_t>("_mm256_dpwssds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t>("_mm256_dpbusds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_madd52lo_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_madd52hi_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, int32_t, __m128i, int16_t, __m128i, int16_t>("_mm_dpwssds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_dpbusds_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t>("_mm_permutex2var_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_madd52lo_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_madd52hi_epu64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThree<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t>("_mm512_permutex2var_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}


// sv
// TEST(_mm512_maskz_rsqrt28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_rsqrt28_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rsqrt28_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_rsqrt28_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rcp28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_rcp28_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rcp28_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_rcp28_pd", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_maskz_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, uint64_t>("_mm512_maskz_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask8>("_mm512_maskz_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask16>("_mm512_maskz_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask32>("_mm512_maskz_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_maskz_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m128, float, __mmask8>("_mm_maskz_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_maskz_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask16>("_mm_maskz_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm256_maskz_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m256, float, __mmask8>("_mm256_maskz_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_maskz_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm256_maskz_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask8>("_mm256_maskz_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask32>("_mm256_maskz_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask32>("_mm256_maskz_expand_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm256_maskz_expand_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask32>("_mm256_maskz_compress_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m256i, uint64_t, __mmask16>("_mm256_maskz_compress_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask16>("_mm_maskz_expand_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_expand_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask16>("_mm_maskz_compress_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m128i, uint64_t, __mmask8>("_mm_maskz_compress_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, uint64_t>("_mm512_maskz_expand_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask32>("_mm512_maskz_expand_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_exp2a23_ps, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_exp2a23_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_exp2a23_pd, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_exp2a23_pd", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, uint64_t>("_mm512_maskz_compress_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwoSOne<__m512i, uint64_t, __mmask32>("_mm512_maskz_compress_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// svv
// TEST(_mm512_maskz_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask32>("_mm512_maskz_cvtne2ps_pbh",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_cvtne2ps_pbh",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_rsqrt28_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_rsqrt28_sd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_rsqrt28_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rsqrt28_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_maskz_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_maskz_permutexvar_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_maskz_multishift_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_maskz_rcp28_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rcp28_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_rcp28_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_rcp28_sd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_maskz_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_maskz_permutexvar_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_maskz_multishift_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_maskz_permutexvar_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_maskz_multishift_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// vsv
// TEST(_mm512_mask_rsqrt28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rsqrt28_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rsqrt28_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_rsqrt28_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rcp28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rcp28_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rcp28_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_rcp28_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rcp23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rcp23_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_mask_popcnt_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask8>("_mm512_mask_popcnt_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask16>("_mm512_mask_popcnt_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask32>("_mm512_mask_popcnt_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_log2ae23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_log2ae23_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_exp223_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512, float, __mmask16>("_mm512_mask_exp223_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m256bh, float16_t, __mmask16>("_mm512_mask_cvtneps_pbh",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_mask_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128bh, float16_t, __mmask8>("_mm_mask_cvtneps_pbh",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_mask_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_popcnt_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_popcnt_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_popcnt_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_mask_popcnt_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm256_mask_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m256, float, __m128bh, float16_t, __mmask8>("_mm256_mask_cvtneps_pbh",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_mask_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask16>("_mm256_mask_popcnt_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_popcnt_epi32",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask8>("_mm256_mask_popcnt_epi64",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_mask_popcnt_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_mask_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_mask_expand_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask16>("_mm256_mask_expand_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_mask_compress_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask16>("_mm256_mask_compress_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_mask_compress_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_compress_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_mask_expand_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask8>("_mm_mask_expand_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_expand_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_mask_expand_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_expand_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask32>("_mm512_mask_expand_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_exp2a23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_exp2a23_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_exp2a23_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_exp2a23_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_compress_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_mask_compress_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_compress_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, __mmask32>("_mm512_mask_compress_epi16",
        AVX2KI_TEST_RANDOM_LEN);
}
// svvv
// TEST(_mm512_mask_scale_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512i, uint64_t,
//         __mmask16>("_mm512_mask_scale_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_mulhi_epu32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t,
//         __mmask16>("_mm512_mask_mulhi_epu32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_mulhi_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t,
//         __mmask16>("_mm512_mask_mulhi_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_fixupnan_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512i, uint64_t,
//         __mmask16>("_mm512_mask_fixupnan_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_fixupnan_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512i, uint64_t,
//         __mmask8>("_mm512_mask_fixupnan_pd", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_mask_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_mask_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_dpbf16_ps, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512, float, __m512bh, float16_t, __m512bh, float16_t, __mmask16>(
        "_mm512_mask_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512bh, float16_t, __m512, float, __m512, float, __mmask32>(
        "_mm512_mask_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_mask_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m128bh, float16_t, __m128, float, __m128, float,
//         __mmask8>("_mm_mask_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_mask_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m128, float, __m128bh, float16_t, __m128bh, float16_t,
//         __mmask8>("_mm_mask_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_mask_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_mask_rsqrt28_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double,
//         __mmask8>("_mm_mask_rsqrt28_sd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_mask_rsqrt28_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_rsqrt28_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm256_mask_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m256bh, float16_t, __m256, float, __m256, float,
//         __mmask16>("_mm256_mask_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm256_mask_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m256, float, __m256bh, float16_t, __m256bh, float16_t,
//         __mmask8>("_mm256_mask_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_mask_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}

TEST(_mm256_maskz_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask32>(
        "_mm256_maskz_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_maskz_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_maskz_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_maskz_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_maskz_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask8>(
        "_mm512_maskz_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask8>(
        "_mm512_maskz_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_maskz_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_maskz_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512bh, float16_t, __m512bh, float16_t, __mmask16>(
//         "_mm512_maskz_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m128, float, __m128bh, float16_t, __m128bh, float16_t, __mmask8>(
//         "_mm_maskz_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_maskz_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm256_maskz_dpbf16_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m256, float, __m256bh, float16_t, __m256bh, float16_t, __mmask8>(
//         "_mm256_maskz_dpbf16_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_maskz_dpbusd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_dpbusd_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_maskz_dpwssd_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_maskz_dpwssd_epi32", AVX2KI_TEST_RANDOM_LEN);
}

// vsvv
TEST(_mm256_mask_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask32>(
        "_mm256_mask_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask32>(
        "_mm256_mask_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask32>(
        "_mm256_mask_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t, __mmask8>(
        "_mm256_mask_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm_mask_rcp28_ss, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m128, float, __m128, float, __m128, float, __mmask8>("_mm_mask_rcp28_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_mask_rcp28_sd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m128d, double, __m128d, double, __m128d, double, __mmask8>("_mm_mask_rcp28_sd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_mask_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_mask_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_mask_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_mask_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_mask_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask8>(
        "_mm_mask_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_subr_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_subr_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_subr_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double, __mmask8>("_mm512_mask_subr_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_subr_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
//         "_mm512_mask_subr_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_permutexvar_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask_permutexvar_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_multishift_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask_multishift_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_maxabs_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_maxabs_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_madd52lo_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask8>(
        "_mm512_mask_madd52lo_epu64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_madd52hi_epu64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask8>(
        "_mm512_mask_madd52hi_epu64", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_gmin_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_gmin_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_gmin_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double, __mmask8>("_mm512_mask_gmin_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_gmaxabs_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_gmaxabs_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_gmax_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_gmax_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_gmax_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double, __mmask8>("_mm512_mask_gmax_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_fmadd233_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_fmadd233_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_fmadd233_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
//         "_mm512_mask_fmadd233_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_fmadd_epi32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
//         "_mm512_mask_fmadd_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_mask_dpwssds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_mask_dpwssds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_dpbusds_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, __mmask16>(
        "_mm512_mask_dpbusds_epi32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_mask_addn_ps, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512, float, __m512, float, __m512, float, __mmask16>("_mm512_mask_addn_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_addn_pd, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TFourInFourSOne<__m512d, double, __m512d, double, __m512d, double, __mmask8>("_mm512_mask_addn_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// vvsv
TEST(_mm_mask2_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m128i, uint64_t, __m128i, uint64_t, __m128i, uint64_t, __mmask16>(
        "_mm_mask2_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask2_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m256i, uint64_t, __m256i, uint64_t, __m256i, uint64_t,
        __mmask32>("_mm256_mask2_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask2_permutex2var_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t, uint64_t>(
        "_mm512_mask2_permutex2var_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// v
// TEST(_mm512_rsqrt28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_rsqrt28_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_rsqrt28_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_rsqrt28_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_rcp28_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_rcp28_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_rcp28_pd, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512d, double>("_mm512_rcp28_pd", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_rcp23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_rcp23_ps", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_log2ae23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_log2ae23_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m128, float>("_mm_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_exp223_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512i, uint64_t>("_mm512_exp223_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m128i, uint64_t>("_mm_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm256_cvtneps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m256, float>("_mm256_cvtneps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm256_popcnt_epi16, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_popcnt_epi16", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_popcnt_epi32, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_popcnt_epi32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_popcnt_epi64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_popcnt_epi64", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_popcnt_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInOne<__m256i, uint64_t>("_mm256_popcnt_epi8", AVX2KI_TEST_RANDOM_LEN);
}

// TEST(_mm512_exp2a23_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_exp2a23_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_exp2a23_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_exp2a23_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// s_v
// TEST(_mm512_reduce_gmin_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_reduce_gmin_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_reduce_gmin_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_reduce_gmin_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_reduce_gmax_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512, float>("_mm512_reduce_gmax_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_reduce_gmax_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TOneInOne<__m512d, double>("_mm512_reduce_gmax_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// s_sv
// TEST(_mm512_mask_reduce_gmin_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_reduce_gmin_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_reduce_gmin_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_mask_reduce_gmin_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_reduce_gmax_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_mask_reduce_gmax_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_reduce_gmax_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_mask_reduce_gmax_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// vvvs
// TEST(_mm512_mask3_fmadd_epi32, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TFourInFourSOne<__m512i, uint64_t, __m512i, uint64_t, __m512i, uint64_t,
//         __mmask16>("_mm512_mask3_fmadd_epi32", AVX2KI_TEST_RANDOM_LEN);
// }
// vvrounding
// TEST(_mm512_subr_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_subr_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_subr_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_subr_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_addn_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_addn_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_addn_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512d, double, __m512d, double>("_mm512_addn_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// vvsae
// TEST(_mm_rcp28_round_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_rcp28_round_ss", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_rcp28_round_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_rcp28_round_sd", AVX2KI_TEST_RANDOM_LEN);
// }

// vv
// TEST(_mm512_scale_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512i, uint64_t>("_mm512_scale_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m512, float, __m512, float>("_mm512_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_rsqrt28_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128d, double, __m128d, double>("_mm_rsqrt28_sd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_rsqrt28_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m128, float, __m128, float>("_mm_rsqrt28_ss", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm_sha1nexte_epu32, UNSUPPORT_GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_sha1nexte_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_sha256msg1_epu32, UNSUPPORT_GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_sha256msg1_epu32", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_sha256msg2_epu32, UNSUPPORT_GENDATA_001)
{
        Random_Func_TTwoInTwo<__m128i, uint32_t, __m128i, uint32_t>("_mm_sha256msg2_epu32", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm256_cvtne2ps_pbh, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwo<__m256, float, __m256, float>("_mm256_cvtne2ps_pbh", AVX2KI_TEST_RANDOM_LEN);
// }
// vvi
TEST(_mm512_gf2p8affineinv_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_gf2p8affineinv_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_gf2p8affine_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, int64_t, __m512i, int64_t>("_mm512_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_gf2p8affine_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm_gf2p8affineinv_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, int64_t, __m128i, int64_t>("_mm_gf2p8affineinv_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_gf2p8affine_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_gf2p8affine_epi64_epi8", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_gf2p8affineinv_epi64_epi8, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, int64_t, __m256i, int64_t>("_mm256_gf2p8affineinv_epi64_epi8",
        AVX2KI_TEST_RANDOM_LEN);
}

// s_ss
// TEST(_rotr64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<unsigned __int64, int>("_rotr64", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_rotl64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<unsigned __int64, int>("_rotl64", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_kswapb, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kswapb", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_kmerge2l1h, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kmerge2l1h", AVX2KI_TEST_RANDOM_LEN);
// }
TEST(_mm512_kextract_64, UNSUPPORT_GENDATA_001)
{
    Random_Func_TOneInSOne<__int64>("_mm512_kextract_64", AVX2KI_TEST_RANDOM_LEN);
}
// TEST(_mm512_kandnr, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<__mmask16, __mmask16>("_mm512_kandnr", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_tzcnti_32, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<int, unsigned int>("_mm_tzcnti_32", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_tzcnti_64, UNSUPPORT_GENDATA_001)
// {
//     Random_Func_TTwoInSTwo<__int64, unsigned __int64>("_mm_tzcnti_64", AVX2KI_TEST_RANDOM_LEN);
// }
// s_vv
TEST(_mm_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m128i, uint64_t, __m128i, uint64_t>("_mm_bitshuffle_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m256i, uint64_t, __m256i, uint64_t>("_mm256_bitshuffle_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TTwoInTwo<__m512i, uint64_t, __m512i, uint64_t>("_mm512_bitshuffle_epi64_mask", AVX2KI_TEST_RANDOM_LEN);
}

// v_svsae
// TEST(_mm512_maskz_rsqrt28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_rsqrt28_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rsqrt28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_rsqrt28_round_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rcp28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_rcp28_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_rcp28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_rcp28_round_pd", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_exp2a23_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512, float, __mmask16>("_mm512_maskz_exp2a23_round_ps", AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_maskz_exp2a23_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TTwoInTwoSOne<__m512d, double, __mmask8>("_mm512_maskz_exp2a23_round_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// v_vsvsae
// TEST(_mm512_mask_rsqrt28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rsqrt28_round_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rsqrt28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_rsqrt28_round_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rcp28_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_rcp28_round_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_rcp28_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_rcp28_round_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_exp2a23_round_ps, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512, float, __m512, float, __mmask16>("_mm512_mask_exp2a23_round_ps",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm512_mask_exp2a23_round_pd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m512d, double, __m512d, double, __mmask8>("_mm512_mask_exp2a23_round_pd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// v_svvsae
// TEST(_mm_maskz_rsqrt28_round_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_rsqrt28_round_sd",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_rsqrt28_round_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rsqrt28_round_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }
// TEST(_mm_maskz_rcp28_round_ss, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128, float, __m128, float, __mmask8>("_mm_maskz_rcp28_round_ss",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// TEST(_mm_maskz_rcp28_round_sd, UNSUPPORT_GENDATA_001)
// {
//         Random_Func_TThreeInThreeSOne<__m128d, double, __m128d, double, __mmask8>("_mm_maskz_rcp28_round_sd",
//         AVX2KI_TEST_RANDOM_LEN);
// }

// s_svv
TEST(_mm_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m128i, uint64_t, __m128i, uint64_t, __mmask16>("_mm_mask_bitshuffle_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm256_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m256i, uint64_t, __m256i, uint64_t, __mmask32>("_mm256_mask_bitshuffle_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}
TEST(_mm512_mask_bitshuffle_epi64_mask, UNSUPPORT_GENDATA_001)
{
    Random_Func_TThreeInThreeSOne<__m512i, uint64_t, __m512i, uint64_t, uint64_t>("_mm512_mask_bitshuffle_epi64_mask",
        AVX2KI_TEST_RANDOM_LEN);
}

// Prefetch
TEST(_mm_prefetch, GENDATA_001)
{
    Random_Func_Prefetch<__m128i, int32_t>("_mm_prefetch", 0x5);
}

TEST(_mm512_prefetch_i64scatter_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i64scatter_ps", 0x5);
}

TEST(_mm512_prefetch_i64scatter_pd, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i64scatter_pd", 0x5);
}

TEST(_mm512_prefetch_i32scatter_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32scatter_ps", 0x5);
}

TEST(_mm512_prefetch_i32scatter_pd, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m256i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32scatter_pd", 0x5);
}

TEST(_mm512_prefetch_i64gather_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i64gather_ps", 0x5);
}

TEST(_mm512_prefetch_i64gather_pd, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i64gather_pd", 0x5);
}

TEST(_mm512_prefetch_i32gather_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32gather_ps", 0x5);
}

TEST(_mm512_prefetch_i32gather_pd, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m256i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32gather_pd", 0x5);
}

TEST(_mm512_prefetch_i32extscatter_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32extscatter_ps", 0x5);
}

TEST(_mm512_prefetch_i32extgather_ps, GENDATA_001)
{
    Random_Func_PrefetchScatter<__m512i, int32_t, __m128i, int32_t>(
        "_mm512_prefetch_i32extgather_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i64scatter_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i64scatter_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i64scatter_pd, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint8_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i64scatter_pd", 0x5);
}

TEST(_mm512_mask_prefetch_i32scatter_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32scatter_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i32scatter_pd, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m256i, int32_t, uint8_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32scatter_pd", 0x5);
}

TEST(_mm512_mask_prefetch_i64gather_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m256i, int32_t, uint8_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i64gather_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i64gather_pd, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m256i, int32_t, uint8_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i64gather_pd", 0x5);
}

TEST(_mm512_mask_prefetch_i32gather_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32gather_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i32gather_pd, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32gather_pd", 0x5);
}

TEST(_mm512_mask_prefetch_i32extscatter_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32extscatter_ps", 0x5);
}

TEST(_mm512_mask_prefetch_i32extgather_ps, GENDATA_001)
{
    Random_Func_PrefetchMaskScatter<__m512i, int32_t, uint16_t, __m128i, int32_t>(
        "_mm512_mask_prefetch_i32extgather_ps", 0x5);
}
