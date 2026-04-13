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
#include "avx2sve_common.h"

FUNC_HIDDEN const FuncListCmpPd g_FunListCmpPdSve[32] = {
    {_CMP_EQ_OQ, cmp_eq_oq_sve},        {_CMP_LT_OS, cmp_lt_os_sve},    {_CMP_LE_OS, cmp_le_os_sve},
    {_CMP_UNORD_Q, cmp_unord_q_sve},    {_CMP_NEQ_UQ, cmp_neq_uq_sve},  {_CMP_NLT_US, cmp_nlt_us_sve},
    {_CMP_NLE_US, cmp_nle_us_sve},      {_CMP_ORD_Q, cmp_ord_q_sve},    {_CMP_EQ_UQ, cmp_eq_uq_sve},
    {_CMP_NGE_US, cmp_nge_us_sve},      {_CMP_NGT_US, cmp_ngt_us_sve},  {_CMP_FALSE_OQ, cmp_false_oq_sve},
    {_CMP_NEQ_OQ, cmp_neq_oq_sve},      {_CMP_GE_OS, cmp_ge_os_sve},    {_CMP_GT_OS, cmp_gt_os_sve},
    {_CMP_TRUE_UQ, cmp_true_uq_sve},    {_CMP_EQ_OS, cmp_eq_os_sve},    {_CMP_LT_OQ, cmp_lt_oq_sve},
    {_CMP_LE_OQ, cmp_le_oq_sve},        {_CMP_UNORD_S, cmp_unord_s_sve}, {_CMP_NEQ_US, cmp_neq_us_sve},
    {_CMP_NLT_UQ, cmp_nlt_uq_sve},      {_CMP_NLE_UQ, cmp_nle_uq_sve},  {_CMP_ORD_S, cmp_ord_s_sve},
    {_CMP_EQ_US, cmp_eq_us_sve},        {_CMP_NGE_UQ, cmp_nge_uq_sve},  {_CMP_NGT_UQ, cmp_ngt_uq_sve},
    {_CMP_FALSE_OS, cmp_false_os_sve},  {_CMP_NEQ_OS, cmp_neq_os_sve},  {_CMP_GE_OQ, cmp_ge_oq_sve},
    {_CMP_GT_OQ, cmp_gt_oq_sve},        {_CMP_TRUE_US, cmp_true_us_sve}
};

FUNC_HIDDEN const FuncListCmpPs g_FunListCmpPsSve[32] = {
    {_CMP_EQ_OQ, cmp_eq_oq_ps_sve},       {_CMP_LT_OS, cmp_lt_os_ps_sve},     {_CMP_LE_OS, cmp_le_os_ps_sve},
    {_CMP_UNORD_Q, cmp_unord_q_ps_sve},   {_CMP_NEQ_UQ, cmp_neq_uq_ps_sve},   {_CMP_NLT_US, cmp_nlt_us_ps_sve},
    {_CMP_NLE_US, cmp_nle_us_ps_sve},     {_CMP_ORD_Q, cmp_ord_q_ps_sve},     {_CMP_EQ_UQ, cmp_eq_uq_ps_sve},
    {_CMP_NGE_US, cmp_nge_us_ps_sve},     {_CMP_NGT_US, cmp_ngt_us_ps_sve},   {_CMP_FALSE_OQ, cmp_false_oq_ps_sve},
    {_CMP_NEQ_OQ, cmp_neq_oq_ps_sve},     {_CMP_GE_OS, cmp_ge_os_ps_sve},     {_CMP_GT_OS, cmp_gt_os_ps_sve},
    {_CMP_TRUE_UQ, cmp_true_uq_ps_sve},   {_CMP_EQ_OS, cmp_eq_os_ps_sve},     {_CMP_LT_OQ, cmp_lt_oq_ps_sve},
    {_CMP_LE_OQ, cmp_le_oq_ps_sve},       {_CMP_UNORD_S, cmp_unord_s_ps_sve}, {_CMP_NEQ_US, cmp_neq_us_ps_sve},
    {_CMP_NLT_UQ, cmp_nlt_uq_ps_sve},     {_CMP_NLE_UQ, cmp_nle_uq_ps_sve},   {_CMP_ORD_S, cmp_ord_s_ps_sve},
    {_CMP_EQ_US, cmp_eq_us_ps_sve},       {_CMP_NGE_UQ, cmp_nge_uq_ps_sve},   {_CMP_NGT_UQ, cmp_ngt_uq_ps_sve},
    {_CMP_FALSE_OS, cmp_false_os_ps_sve}, {_CMP_NEQ_OS, cmp_neq_os_ps_sve},   {_CMP_GE_OQ, cmp_ge_oq_ps_sve},
    {_CMP_GT_OQ, cmp_gt_oq_ps_sve},       {_CMP_TRUE_US, cmp_true_us_ps_sve}
};

FUNC_HIDDEN const FuncListM128Epx16 g_FunListM128Epi16[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epi16_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epi16_mask},
    {_MM_CMPINT_LE, _mm_cmple_epi16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epi16_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epi16_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epi16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx32 g_FunListM128Epi32[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epi32_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epi32_mask},
    {_MM_CMPINT_LE, _mm_cmple_epi32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epi32_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epi32_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epi32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx64 g_FunListM128Epi64[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epi64_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epi64_mask},
    {_MM_CMPINT_LE, _mm_cmple_epi64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epi64_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epi64_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epi64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx8 g_FunListM128Epi8[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epi8_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epi8_mask},
    {_MM_CMPINT_LE, _mm_cmple_epi8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epi8_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epi8_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epi8_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx16 g_FunListM128Epu16[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epu16_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epu16_mask},
    {_MM_CMPINT_LE, _mm_cmple_epu16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epu16_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epu16_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epu16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx32 g_FunListM128Epu32[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epu32_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epu32_mask},
    {_MM_CMPINT_LE, _mm_cmple_epu32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epu32_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epu32_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epu32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx64 g_FunListM128Epu64[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epu64_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epu64_mask},
    {_MM_CMPINT_LE, _mm_cmple_epu64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epu64_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epu64_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epu64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM128Epx8 g_FunListM128Epu8[8] = {
    {_MM_CMPINT_EQ, _mm_cmpeq_epu8_mask},
    {_MM_CMPINT_LT, _mm_cmplt_epu8_mask},
    {_MM_CMPINT_LE, _mm_cmple_epu8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm_cmpneq_epu8_mask},
    {_MM_CMPINT_NLT, _mm_cmpge_epu8_mask},
    {_MM_CMPINT_NLE, _mm_cmpgt_epu8_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx16 g_FunListM256Epi16[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epi16_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epi16_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epi16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epi16_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epi16_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epi16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx32 g_FunListM256Epi32[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epi32_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epi32_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epi32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epi32_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epi32_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epi32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx64 g_FunListM256Epi64[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epi64_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epi64_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epi64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epi64_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epi64_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epi64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx8 g_FunListM256Epi8[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epi8_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epi8_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epi8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epi8_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epi8_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epi8_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx16 g_FunListM256Epu16[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epu16_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epu16_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epu16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epu16_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epu16_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epu16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx32 g_FunListM256Epu32[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epu32_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epu32_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epu32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epu32_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epu32_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epu32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx64 g_FunListM256Epu64[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epu64_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epu64_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epu64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epu64_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epu64_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epu64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM256Epx8 g_FunListM256Epu8[8] = {
    {_MM_CMPINT_EQ, _mm256_cmpeq_epu8_mask},
    {_MM_CMPINT_LT, _mm256_cmplt_epu8_mask},
    {_MM_CMPINT_LE, _mm256_cmple_epu8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm256_cmpneq_epu8_mask},
    {_MM_CMPINT_NLT, _mm256_cmpge_epu8_mask},
    {_MM_CMPINT_NLE, _mm256_cmpgt_epu8_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx16 g_FunListM512Epi16[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epi16_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epi16_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epi16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epi16_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epi16_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epi16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx32 g_FunListM512Epi32[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epi32_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epi32_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epi32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epi32_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epi32_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epi32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx64 g_FunListM512Epi64[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epi64_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epi64_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epi64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epi64_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epi64_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epi64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx8 g_FunListM512Epi8[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epi8_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epi8_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epi8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epi8_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epi8_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epi8_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx16 g_FunListM512Epu16[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epu16_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epu16_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epu16_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epu16_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epu16_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epu16_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx32 g_FunListM512Epu32[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epu32_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epu32_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epu32_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epu32_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epu32_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epu32_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx64 g_FunListM512Epu64[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epu64_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epu64_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epu64_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epu64_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epu64_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epu64_mask},
    {_MM_CMPINT_TRUE, NULL}
};

FUNC_HIDDEN const FuncListM512Epx8 g_FunListM512Epu8[8] = {
    {_MM_CMPINT_EQ, _mm512_cmpeq_epu8_mask},
    {_MM_CMPINT_LT, _mm512_cmplt_epu8_mask},
    {_MM_CMPINT_LE, _mm512_cmple_epu8_mask},
    {_MM_CMPINT_FALSE, NULL},
    {_MM_CMPINT_NE, _mm512_cmpneq_epu8_mask},
    {_MM_CMPINT_NLT, _mm512_cmpge_epu8_mask},
    {_MM_CMPINT_NLE, _mm512_cmpgt_epu8_mask},
    {_MM_CMPINT_TRUE, NULL}
};
