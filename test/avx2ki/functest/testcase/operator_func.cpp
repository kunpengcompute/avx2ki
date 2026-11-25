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

#include "func_test_precomp.h"

TEST(_m128i_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_and, m128iu32, __m128i, MAND);
}

TEST(_m128_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_and, m128f32, __m128, MAND);
}

TEST(_m128d_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_and, m128df64, __m128d, MAND);
}

TEST(_m256i_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_and, m256iu32, __m256i, MAND);
}

TEST(_m256_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_and, m256f32, __m256, MAND);
}

TEST(_m256d_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_and, m256df64, __m256d, MAND);
}

TEST(_m512i_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_and, m512iu32, __m512i, MAND);
}

TEST(_m512_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_and, m512f32, __m512, MAND);
}

TEST(_m512d_and, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_and, m512df64, __m512d, MAND);
}

TEST(_m128i_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfand, m128iu32, __m128i, MAND);
}

TEST(_m128_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_selfand, m128f32, __m128, MAND);
}

TEST(_m128d_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_selfand, m128df64, __m128d, MAND);
}

TEST(_m256i_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfand, m256iu32, __m256i, MAND);
}

TEST(_m256_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_selfand, m256f32, __m256, MAND);
}

TEST(_m256d_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_selfand, m256df64, __m256d, MAND);
}

TEST(_m512i_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfand, m512iu32, __m512i, MAND);
}

TEST(_m512_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_selfand, m512f32, __m512, MAND);
}

TEST(_m512d_selfand, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_selfand, m512df64, __m512d, MAND);
}


TEST(_m128i_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_or, m128iu32, __m128i, MOR);
}

TEST(_m128_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_or, m128f32, __m128, MOR);
}

TEST(_m128d_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_or, m128df64, __m128d, MOR);
}

TEST(_m256i_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_or, m256iu32, __m256i, MOR);
}

TEST(_m256_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_or, m256f32, __m256, MOR);
}

TEST(_m256d_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_or, m256df64, __m256d, MOR);
}

TEST(_m512i_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_or, m512iu32, __m512i, MOR);
}

TEST(_m512_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_or, m512f32, __m512, MOR);
}

TEST(_m512d_or, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_or, m512df64, __m512d, MOR);
}

TEST(_m128i_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfor, m128iu32, __m128i, MOR);
}

TEST(_m128_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_selfor, m128f32, __m128, MOR);
}

TEST(_m128d_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_selfor, m128df64, __m128d, MOR);
}

TEST(_m256i_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfor, m256iu32, __m256i, MOR);
}

TEST(_m256_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_selfor, m256f32, __m256, MOR);
}

TEST(_m256d_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_selfor, m256df64, __m256d, MOR);
}

TEST(_m512i_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfor, m512iu32, __m512i, MOR);
}

TEST(_m512_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_selfor, m512f32, __m512, MOR);
}

TEST(_m512d_selfor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_selfor, m512df64, __m512d, MOR);
}


TEST(_m128i_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_xor, m128iu32, __m128i, MXOR);
}

TEST(_m128_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_xor, m128f32, __m128, MXOR);
}

TEST(_m128d_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_xor, m128df64, __m128d, MXOR);
}

TEST(_m256i_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_xor, m256iu32, __m256i, MXOR);
}

TEST(_m256_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_xor, m256f32, __m256, MXOR);
}

TEST(_m256d_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_xor, m256df64, __m256d, MXOR);
}

TEST(_m512i_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_xor, m512iu32, __m512i, MXOR);
}

TEST(_m512_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_xor, m512f32, __m512, MXOR);
}

TEST(_m512d_xor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_xor, m512df64, __m512d, MXOR);
}

TEST(_m128i_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m128i_selfxor, m128iu32, __m128i, MXOR);
}

TEST(_m128_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128_selfxor, m128f32, __m128, MXOR);
}

TEST(_m128d_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m128d_selfxor, m128df64, __m128d, MXOR);
}

TEST(_m256i_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m256i_selfxor, m256iu32, __m256i, MXOR);
}

TEST(_m256_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256_selfxor, m256f32, __m256, MXOR);
}

TEST(_m256d_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m256d_selfxor, m256df64, __m256d, MXOR);
}

TEST(_m512i_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, INT_MODE, _m512i_selfxor, m512iu32, __m512i, MXOR);
}

TEST(_m512_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512_selfxor, m512f32, __m512, MXOR);
}

TEST(_m512d_selfxor, BASIC_FUNC_001)
{
    FUNC_OPTEST_1(AVX2KI_Func_Operator, FLOAT_NOEPS_MODE, _m512d_selfxor, m512df64, __m512d, MXOR);
}
