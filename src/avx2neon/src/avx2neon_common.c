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

AVX2KI_API_LOCAL const CmpestrFuncList g_CmpestrFuncList[0x10] = {
    {CMP_UBYTE_EQUAL_ANY, cal_res_byte_equal_any},
    {CMP_UWORD_EQUAL_ANY, cal_res_word_equal_any},
    {CMP_SBYTE_EQUAL_ANY, cal_res_byte_equal_any},
    {CMP_SWORD_EQUAL_ANY, cal_res_word_equal_any},
    {CMP_UBYTE_RANGES, cal_res_ubyte_ranges},
    {CMP_UWORD_RANGES, cal_res_uword_ranges},
    {CMP_SBYTE_RANGES, cal_res_sbyte_ranges},
    {CMP_SWORD_RANGES, cal_res_sword_ranges},
    {CMP_UBYTE_EQUAL_EACH, cal_res_byte_equal_each},
    {CMP_UWORD_EQUAL_EACH, cal_res_word_equal_each},
    {CMP_SBYTE_EQUAL_EACH, cal_res_byte_equal_each},
    {CMP_SWORD_EQUAL_EACH, cal_res_word_equal_each},
    {CMP_UBYTE_EQUAL_ORDERED, cal_res_byte_equal_ordered},
    {CMP_UWORD_EQUAL_ORDERED, cal_res_word_equal_ordered},
    {CMP_SBYTE_EQUAL_ORDERED, cal_res_byte_equal_ordered},
    {CMP_SWORD_EQUAL_ORDERED, cal_res_word_equal_ordered}
};

AVX2KI_API_LOCAL const FunListSwizPS g_FunListSwizPS[0x9] = {
    {_MM_SWIZ_REG_NONE, _mm512_mask_swizzle_ps_none},
    {_MM_SWIZ_REG_CDAB, _mm512_mask_swizzle_ps_cdab},
    {_MM_SWIZ_REG_BADC, _mm512_mask_swizzle_ps_badc},
    {_MM_SWIZ_REG_AAAA, _mm512_mask_swizzle_ps_aaaa},
    {_MM_SWIZ_REG_BBBB, _mm512_mask_swizzle_ps_bbbb},
    {_MM_SWIZ_REG_CCCC, _mm512_mask_swizzle_ps_cccc},
    {_MM_SWIZ_REG_DDDD, _mm512_mask_swizzle_ps_dddd},
    {_MM_SWIZ_REG_DACB, _mm512_mask_swizzle_ps_dacb},
    {_MM_SWIZ_REG_DCBA, _mm512_mask_swizzle_ps_none}
};

AVX2KI_API_LOCAL const FunListSwizPD g_FunListSwizPD[0x9] = {
    {_MM_SWIZ_REG_NONE, _mm512_mask_swizzle_pd_none},
    {_MM_SWIZ_REG_CDAB, _mm512_mask_swizzle_pd_cdab},
    {_MM_SWIZ_REG_BADC, _mm512_mask_swizzle_pd_badc},
    {_MM_SWIZ_REG_AAAA, _mm512_mask_swizzle_pd_aaaa},
    {_MM_SWIZ_REG_BBBB, _mm512_mask_swizzle_pd_bbbb},
    {_MM_SWIZ_REG_CCCC, _mm512_mask_swizzle_pd_cccc},
    {_MM_SWIZ_REG_DDDD, _mm512_mask_swizzle_pd_dddd},
    {_MM_SWIZ_REG_DACB, _mm512_mask_swizzle_pd_dacb},
    {_MM_SWIZ_REG_DCBA, _mm512_mask_swizzle_pd_none}
};

AVX2KI_API_LOCAL const FunListSwizEpi64 g_FunListSwizEpi64[0x9] = {
    {_MM_SWIZ_REG_NONE, _mm512_mask_swizzle_epi64_none},
    {_MM_SWIZ_REG_CDAB, _mm512_mask_swizzle_epi64_cdab},
    {_MM_SWIZ_REG_BADC, _mm512_mask_swizzle_epi64_badc},
    {_MM_SWIZ_REG_AAAA, _mm512_mask_swizzle_epi64_aaaa},
    {_MM_SWIZ_REG_BBBB, _mm512_mask_swizzle_epi64_bbbb},
    {_MM_SWIZ_REG_CCCC, _mm512_mask_swizzle_epi64_cccc},
    {_MM_SWIZ_REG_DDDD, _mm512_mask_swizzle_epi64_dddd},
    {_MM_SWIZ_REG_DACB, _mm512_mask_swizzle_epi64_dacb},
    {_MM_SWIZ_REG_DCBA, _mm512_mask_swizzle_epi64_none}
};

AVX2KI_API_LOCAL const FunListSwizEpi32 g_FunListSwizEpi32[0x9] = {
    {_MM_SWIZ_REG_NONE, _mm512_mask_swizzle_epi32_none},
    {_MM_SWIZ_REG_CDAB, _mm512_mask_swizzle_epi32_cdab},
    {_MM_SWIZ_REG_BADC, _mm512_mask_swizzle_epi32_badc},
    {_MM_SWIZ_REG_AAAA, _mm512_mask_swizzle_epi32_aaaa},
    {_MM_SWIZ_REG_BBBB, _mm512_mask_swizzle_epi32_bbbb},
    {_MM_SWIZ_REG_CCCC, _mm512_mask_swizzle_epi32_cccc},
    {_MM_SWIZ_REG_DDDD, _mm512_mask_swizzle_epi32_dddd},
    {_MM_SWIZ_REG_DACB, _mm512_mask_swizzle_epi32_dacb},
    {_MM_SWIZ_REG_DCBA, _mm512_mask_swizzle_epi32_none},
};
