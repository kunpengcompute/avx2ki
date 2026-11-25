/*
 * Copyright (c) 2026 Huawei Technologies Co., Ltd.
 *
 * AVX2KI is licensed under Mulan PSL v2.
 * You can use this software according to the terms and conditions of the Mulan PSL v2.
 * You may obtain a copy of Mulan PSL v2 at:
 *          http://license.coscl.org.cn/MulanPSL2
 * THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
 * EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
 * MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
 * See the Mulan PSL v2 for more details.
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
