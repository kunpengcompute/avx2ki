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

#ifdef fileSuffix
#undef fileSuffix
#endif
#define fileSuffix _mm

GENMARCO_ONETYPE_INPUT(_m_to_int, __m64, int32_t)
GENMARCO_ONETYPE_INPUT(_m_to_int64, __m64, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_sub_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_pi32, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_sub_si64, __m64, int64_t)

GENMARCO_ONETYPE_INPUT(_mm_cvtm64_si64, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_cvtsi64_si32, __m64, int32_t)

GENMARCO_ONESCALAR_INPUT(_mm_cvtsi32_si64, int32_t)
GENMARCO_ONESCALAR_INPUT(_mm_cvtsi64_m64, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_add_pi32, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_pi16, __m64, int16_t)

GENMARCO_ONESCALAR_INPUT(_m_from_int, int32_t)
GENMARCO_ONESCALAR_INPUT(_m_from_int64, int64_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_madd_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_paddb, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_paddd, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m_paddw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pmaddwd, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_pu16, __m64, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_adds_pu8, __m64, uint8_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_pi16, __m64, uint16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpeq_pi32, __m64, uint32_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mulhi_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_mullo_pi16, __m64, int16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_cmpgt_pi32, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpeqb, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpeqw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpeqd, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpgtb, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpgtw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_pcmpgtd, __m64, int32_t)

GENMARCO_SAMESCALARx2_INPUT(_pdep_u32, uint32_t)
GENMARCO_SAMESCALARx2_INPUT(_pdep_u64, uint64_t)
GENMARCO_SAMESCALARx2_INPUT(_pext_u32, uint32_t)
GENMARCO_SAMESCALARx2_INPUT(_pext_u64, uint64_t)

GENMARCO_SAMETYPEx2_INPUT(_m_psubb, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_psubw, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_psubd, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m_punpckhdq, __m64, int32_t)
GENMARCO_SAMETYPEx2_INPUT(_m_punpckldq, __m64, int32_t)

GENMARCO_SAMESCALARx8_INPUT(_mm_set_pi8, char)
GENMARCO_SAMESCALARx4_INPUT(_mm_set_pi16, short)
GENMARCO_SAMESCALARx2_INPUT(_mm_set_pi32, int)
GENMARCO_ONESCALAR_INPUT(_mm_set1_pi8, char)
GENMARCO_ONESCALAR_INPUT(_mm_set1_pi16, short)
GENMARCO_ONESCALAR_INPUT(_mm_set1_pi32, int)

GENMARCO_SAMESCALARx8_INPUT(_mm_setr_pi8, char)
GENMARCO_SAMESCALARx4_INPUT(_mm_setr_pi16, short)
GENMARCO_SAMESCALARx2_INPUT(_mm_setr_pi32, int)

GENMARCO_NO_INPUT(_mm_setzero_si64)
GENMARCO_SAMETYPEx2_INPUT(_mm_xor_si64, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_mm_srai_pi16, __m64, int16_t)
GENMARCO_ONETYPE_INPUT(_mm_srai_pi32, __m64, int32_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_pi16, __m64, uint16_t, __m64, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_pi32, __m64, uint32_t, __m64, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_srl_si64, __m64, uint64_t, __m64, int64_t)

GENMARCO_ONETYPE_INPUT(_mm_srli_pi16, __m64, uint16_t)
GENMARCO_ONETYPE_INPUT(_mm_srli_pi32, __m64, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm_srli_si64, __m64, uint64_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_pi16, __m64, uint16_t, __m64, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_pi32, __m64, uint32_t, __m64, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sll_si64, __m64, uint64_t, __m64, int64_t)

GENMARCO_ONETYPE_INPUT(_mm_slli_pi16, __m64, uint16_t)
GENMARCO_ONETYPE_INPUT(_mm_slli_pi32, __m64, uint32_t)
GENMARCO_ONETYPE_INPUT(_mm_slli_si64, __m64, uint64_t)

GENMARCO_DIFFTYPEx2_INPUT(_mm_sra_pi16, __m64, int16_t, __m64, int64_t)
GENMARCO_DIFFTYPEx2_INPUT(_mm_sra_pi32, __m64, int32_t, __m64, int64_t)

GENMARCO_DIFFTYPEx2_INPUT(_m_pslld, __m64, uint32_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_pslldi, __m64, uint32_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psllq, __m64, uint64_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psllqi, __m64, uint64_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psllw, __m64, uint16_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psllwi, __m64, uint16_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psrad, __m64, int32_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psradi, __m64, int32_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psraw, __m64, int16_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psrawi, __m64, int16_t)

GENMARCO_DIFFTYPEx2_INPUT(_m_psrld, __m64, uint32_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psrldi, __m64, uint32_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psrlq, __m64, uint64_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psrlqi, __m64, uint64_t)
GENMARCO_DIFFTYPEx2_INPUT(_m_psrlw, __m64, uint16_t, __m64, int64_t)
GENMARCO_ONETYPE_INPUT(_m_psrlwi, __m64, uint16_t)

GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpacklo_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_pi8, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_mm_unpackhi_pi16, __m64, int16_t)
GENMARCO_SAMETYPEx2_INPUT(_m_psubsb, __m64, int8_t)
GENMARCO_SAMETYPEx2_INPUT(_m_psubsw, __m64, int16_t)
