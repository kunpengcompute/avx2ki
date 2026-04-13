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
#include "perf_test_precomp.h"

TEST(_mm_abs_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_pi16, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_abs_pi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_pi32, m64s32, __m64, m64s32, __m64);
}

TEST(_mm_abs_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVOutV, _mm_abs_pi8, m64s8, __m64, m64s8, __m64);
}

TEST(_mm_add_si64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_si64, m64s64, __m64, m64s64, __m64, m64s64, __m64);
}

TEST(_mm_add_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_pi16, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_add_pi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_pi32, m64s32, __m64, m64s32, __m64, m64s32, __m64);
}

TEST(_mm_add_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_add_pi8, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_mm_adds_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_pi16, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_adds_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_pi8, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_mm_adds_pu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_pu16, m64u16, __m64, m64u16, __m64, m64u16, __m64);
}

TEST(_mm_adds_pu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_adds_pu8, m64u8, __m64, m64u8, __m64, m64u8, __m64);
}

TEST(_mm_andnot_si64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_andnot_si64, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_mm_avg_pu16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_avg_pu16, m64u16, __m64, m64u16, __m64, m64u16, __m64);
}

TEST(_mm_avg_pu8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_avg_pu8, m64u8, __m64, m64u8, __m64, m64u8, __m64);
}

TEST(_mm_mullo_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_mullo_pi16, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_popcnt_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm_popcnt_u32, int32_t, uint32_t);
}

TEST(_mm_popcnt_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _mm_popcnt_u64, __int64, unsigned __int64);
}

TEST(_mm_alignr_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVIOutV_Imm, _mm_alignr_pi8, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_castf32_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _castf32_u32, uint32_t, float);
}

TEST(_castf64_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _castf64_u64, unsigned __int64, double);
}

TEST(_castu32_f32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _castu32_f32, float, uint32_t);
}

TEST(_castu64_f64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _castu64_f64, double, unsigned __int64);
}

TEST(_addcarry_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSPsOutS, _addcarry_u32, uint8_t, uint8_t, uint32_t, uint32_t, uint32_t);
}

TEST(_addcarry_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSPsOutS, _addcarry_u64, uint8_t, uint8_t, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_addcarryx_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSPsOutS, _addcarryx_u32, uint8_t, uint8_t, uint32_t, uint32_t,
        uint32_t);
}

TEST(_addcarryx_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSSPsOutS, _addcarryx_u64, uint8_t, uint8_t, unsigned __int64, unsigned __int64,
        unsigned __int64);
}

TEST(_mm_and_si64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_and_si64, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_andn_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _andn_u32, uint32_t, uint32_t, uint32_t);
}

TEST(_andn_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _andn_u64, unsigned __int64, unsigned __int64, unsigned __int64);
}

TEST(_bit_scan_forward, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _bit_scan_forward, int32_t, int32_t);
}

TEST(_bit_scan_reverse, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _bit_scan_reverse, int32_t, int32_t);
}

TEST(_blsi_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsi_u32, uint32_t, uint32_t);
}

TEST(_blsi_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsi_u64, unsigned __int64, unsigned __int64);
}

TEST(_blsmsk_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsmsk_u32, uint32_t, uint32_t);
}

TEST(_blsmsk_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsmsk_u64, unsigned __int64, unsigned __int64);
}

TEST(_blsr_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsr_u32, uint32_t, uint32_t);
}

TEST(_blsr_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _blsr_u64, unsigned __int64, unsigned __int64);
}

TEST(_bswap, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _bswap, int32_t, int32_t);
}

TEST(_bswap64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSOutS, _bswap64, __int64, __int64);
}

TEST(_bzhi_u32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _bzhi_u32, uint32_t, uint32_t, uint32_t);
}

TEST(_bzhi_u64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InSSOutS, _bzhi_u64, unsigned __int64, unsigned __int64, uint32_t);
}

TEST(_mm_cmpeq_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_pi16, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_cmpeq_pi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_pi32, m64s32, __m64, m64s32, __m64, m64s32, __m64);
}

TEST(_mm_cmpeq_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpeq_pi8, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}

TEST(_BitScanForward, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS, _BitScanForward, uint8_t, uint32_t, uint32_t);
}

TEST(_BitScanForward64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS, _BitScanForward64, uint8_t, uint32_t, unsigned __int64);
}

TEST(_BitScanReverse, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS, _BitScanReverse, uint8_t, uint32_t, uint32_t);
}

TEST(_BitScanReverse64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS, _BitScanReverse64, uint8_t, uint32_t, unsigned __int64);
}

TEST(_bittest, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS_Scale, _bittest, uint8_t, int32_t, int32_t);
}

TEST(_bittest64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS_Scale, _bittest64, unsigned char, __int64, __int64);
}

TEST(_bittestandcomplement, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS_Scale, _bittestandcomplement, uint8_t, int32_t, int32_t);
}

TEST(_bittestandcomplement64, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InPsSOutS_Scale, _bittestandcomplement64, uint8_t, __int64, __int64);
}

TEST(_mm_cmpgt_pi16, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_pi16, m64s16, __m64, m64s16, __m64, m64s16, __m64);
}

TEST(_mm_cmpgt_pi32, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_pi32, m64s32, __m64, m64s32, __m64, m64s32, __m64);
}

TEST(_mm_cmpgt_pi8, BASIC_PERF_001)
{
    PERF_TEST_1(AVX2KI_Perf_InVVOutV, _mm_cmpgt_pi8, m64s8, __m64, m64s8, __m64, m64s8, __m64);
}
