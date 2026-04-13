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
#ifndef RANDOM_TEST_PRECOMP_H__
#define RANDOM_TEST_PRECOMP_H__

#include "func_template_list.h"
#include "func_test_precomp.h"
#include "malloc_unit.h"

using namespace std;

static inline string getFilePathName(string s)
{
    string funcName(s);
    string dir = "avx2ki";
    string dataFileName = "../../" + dir + "/functest/testdata/input_data/" + funcName + ".txt";
    return dataFileName;
}

//  二次定义，使传入的宏fileSuffix展开为_?mm
#define DEFINE_(funcName, suffix) funcName
#define DEFINE(funcName, suffix) DEFINE_(funcName, suffix)

//  type ==> 向量类型
//  elemType ==> 函数中处理向量中的元素类型
//  无输入
#define GENMARCO_NO_INPUT(funcName)                                                 \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_InZero<int32_t>(#funcName, 0x10);                               \
    }
    
#define GENMARCO_NO_INPUT_LEN1(funcName)                                            \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_InZero<int32_t>(#funcName, 0x1);                                \
    }                                                                               \

//  输入只有1个标量
#define GENMARCO_ONESCALAR_INPUT(funcName, scalarType)                              \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TOneInSOne<scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);       \
    }                                                                               \

//  输入只有1个向量
#define GENMARCO_ONETYPE_INPUT(funcName, type, elemType)                            \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TOneInOne<type, elemType>(#funcName, AVX2KI_TEST_RANDOM_LEN);    \
    }                                                                               \

//  输入有2个相同类型的向量
#define GENMARCO_SAMETYPEx2_INPUT(funcName, type, elemType)                         \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TOneInTwo<type, elemType>(#funcName, AVX2KI_TEST_RANDOM_LEN);    \
    }                                                                               \

//  输入有2个不同类型的向量
#define GENMARCO_DIFFTYPEx2_INPUT(funcName, type1, elemType1, type2, elemType2)     \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInTwo<type1, elemType1, type2, elemType2>(#funcName, AVX2KI_TEST_RANDOM_LEN);    \
    }

//  输入有2个相同类型的标量
#define GENMARCO_SAMESCALARx2_INPUT(funcName, scalarType)                           \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInSTwo<scalarType, scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);               \
    }

//  输入有2个不同类型的标量
#define GENMARCO_DIFFSCALARx2_INPUT(funcName, scalarType1, scalarType2)             \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInSTwo<scalarType1, scalarType2>(#funcName, AVX2KI_TEST_RANDOM_LEN);             \
    }

//  输入有1个向量, 1个标量
#define GENMARCO_1V1S_INPUT(funcName, type1, elemType1, scalarType)                 \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInTwoSOne<type1, elemType1, scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);      \
    }

//  输入有2个不同类型的向量, 1个标量
#define GENMARCO_2V1S_INPUT(funcName, type1, elemType1, type2, elemType2, scalarType)                   \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                                     \
    {                                                                                                   \
        Random_Func_TThreeInThreeSOne<type1, elemType1, type2, elemType2,                               \
            scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);                                              \
    }

//  输入有1个向量, 1个标量, 然后再1个向量, 1个标量
#define GENMARCO_1V1Sx2_INPUT(funcName, type1, elemType1, scalarType)               \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInFiveSTwoIOne<type1, elemType1, scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN); \
    }

//  输入有3个不同类型的向量
#define GENMARCO_DIFFTYPEx3_INPUT(funcName, type1, elemType1, type2, elemType2, type3, elemType3)       \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                                     \
    {                                                                                                   \
        Random_Func_TThreeInThree<type1, elemType1, type2, elemType2,                                   \
            type3, elemType3>(#funcName, AVX2KI_TEST_RANDOM_LEN);                                        \
    }

//  输入有3个相同向量, 1个标量
#define GENMARCO_SAME3V1S_INPUT(funcName, type1, elemType1, scalarType)             \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInFourSOne<type1, elemType1, scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);     \
    }

//  输入有3个不同向量, 1个标量
#define GENMARCO_3V1S_INPUT(funcName, type1, elemType1, type2, elemType2, type3, elemType3, scalarType)  \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TFourInFourSOne<type1, elemType1, type2, elemType2,             \
            type3, elemType3, scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);        \
    }

//  输入只有4个标量
#define GENMARCO_SAMESCALARx4_INPUT(funcName, scalarType)                           \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TOneInSFour<scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);      \
    }

//  输入只有8个标量
#define GENMARCO_SAMESCALARx8_INPUT(funcName, scalarType)                           \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInSEight<scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);     \
    }

//  输入只有16个标量
#define GENMARCO_SAMESCALARx16_INPUT(funcName, scalarType)                          \
    TEST(DEFINE(funcName, fileSuffix), GENDATA_001)                                 \
    {                                                                               \
        Random_Func_TTwoInSSixteen<scalarType>(#funcName, AVX2KI_TEST_RANDOM_LEN);   \
    }

#endif /* RANDOM_TEST_PRECOMP_H__ */