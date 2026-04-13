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
#ifndef AVX_RANDOM_TEMPLATE_H
#define AVX_RANDOM_TEMPLATE_H

#include "random_test_precomp.h"

using namespace std;

#define AVX2KI_TEST_RANDOM_LEN 64

// 无入参
template <typename ST> void Random_Func_InZero(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    for (int32_t i = 0; i < test_len; ++i) {
        int32_t num = i + 1;
        WriteVal(output, num);
        WriteVal(output, "");
    }

    output.close();
}

// 输入1标量
template <typename ST> void Random_Func_TOneInSOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST *scalars;

    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(scalars);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars);
    output.close();
}

template <typename AVXT, typename T> void Random_Func_TOneInOne(string funcName, int32_t test_len,
    T min = 0, T max = 0)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    All_AVX2KI_Malloc(srcLen, src);
    CHECK_AVX2KI_MALLOC(src);
    if (min < max) {
        All_GenerateRandomArray1(min, max, srcLen, src);
    } else {
        All_GenerateRandomArray(srcLen, src);
    }
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src);
    output.close();
}

//  求倒数所用, 对于src[i] -> 0- , arm会计算出-inf, x86会计算出+inf
template <typename AVXT, typename T> void Random_Func_TOneInOne_NoZero(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    All_AVX2KI_Malloc(srcLen, src);
    CHECK_AVX2KI_MALLOC(src);
    All_GenerateRandomArray(srcLen, src);
    for (int32_t i = 0; i < srcLen; ++i) {
        if (fabs(src[i]) < 1e-9) {
            src[i] = 1;
        }
    }

    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src);
    output.close();
}

// 输入2标量
template <typename ST1, typename ST2> void Random_Func_TTwoInSTwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST1 *scalars1;
    ST2 *scalars2;

    All_AVX2KI_Malloc(test_len, scalars1, scalars2);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2);
    All_GenerateRandomArray(test_len, scalars1, scalars2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2);
    output.close();
}

template <typename ST1, typename ST2, ST2 minScale, ST2 maxScale>
void Random_Func_TTwoInSTwo_Scale(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST1 *scalars1;
    ST2 *scalars2;

    All_AVX2KI_Malloc(test_len, scalars1, scalars2);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2);
    All_GenerateRandomArray(test_len, scalars1);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        scalars2[i] = GenerateRandomValInScale<int32_t>(minScale, maxScale);
        WriteVal(output, scalars2[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2);
    output.close();
}

template <typename AVXT, typename T> void Random_Func_TOneInTwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen, src1, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}
template <typename AVXT1, typename T1, typename AVXT2, typename T2>
void Random_Func_TTwoInTwo(string funcName, int32_t test_len, bool srcNotZero = false)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    if (srcNotZero) {
        for (int32_t i = 0; i < srcLen2; ++i) {
            if (fabs(src2[i]) < 1e-9) {
                src2[i] = 1;
            }
        }
    }
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

template <typename AVXT, typename T> void Random_Func_TOneInTwo_NoZero(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen, src1, src2);
    for (int32_t i = 0; i < srcLen; ++i) {
        if (src2[i] == 0) {
            src2[i] = 1;
        }
    }
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

// 输入1向量1标量
template <typename AVXT, typename T, typename ST>
void Random_Func_TTwoInTwoSOne(string funcName, int32_t test_len, T min = 0, T max = 0)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src, scalars);
    if (min < max) {
        All_GenerateRandomArray1(min, max, srcLen, src);
    } else {
        All_GenerateRandomArray(srcLen, src);
    }
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src, scalars);
    output.close();
}

// 输入1向量1标量
template <typename AVXT, typename T, typename ST>
void Random_Func_TTwoInTwoSOne_NoZero(string funcName, int32_t test_len, T min = 0, T max = 0)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src, scalars);
    if (min < max) {
        All_GenerateRandomArray1(min, max, srcLen, src);
    } else {
        All_GenerateRandomArray(srcLen, src);
    }

    for (int32_t i = 0; i < srcLen; ++i) {
        if (fabs(src[i]) < 1e-9) {
            src[i] = 1;
        }
    }

    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src, scalars);
    output.close();
}

// 输入1向量1立即数
template <typename AVXT, typename T> void Random_Func_TTwoInTwoIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    All_AVX2KI_Malloc(srcLen, src);
    CHECK_AVX2KI_MALLOC(src);
    All_GenerateRandomArray(srcLen, src);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src);
    output.close();
}

// 输入1向量1标量1立即数
template <typename AVXT, typename T, typename ST>
void Random_Func_TTwoInThreeSOneIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src, scalars);
    All_GenerateRandomArray(srcLen, src);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src, scalars);
    output.close();
}

// 输入2向量1立即数
template <typename AVXT, typename T> void Random_Func_TTwoInThreeIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen, src1, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

// 输入2向量1立即数
template <typename AVXT1, typename T1, typename AVXT2, typename T2>
void Random_Func_TThreeInThreeIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

// 输入2向量1立即数
template <typename AVXT, typename T> void Random_Func_TTwoInThreeIOne_NoZero(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen, src1, src2);
    for (int32_t i = 0; i < srcLen; ++i) {
        if (fabs(src2[i]) < 1e-9) {
            src2[i] = 1;
        }
    }
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

// 输入2向量1标量
template <typename AVXT, typename T, typename ST> void Random_Func_TTwoInThreeSOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST>
void Random_Func_TThreeInThreeSOne(string funcName, int32_t test_len, bool srcNotZero = false)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    if (srcNotZero) {
        for (int32_t i = 0; i < srcLen2; ++i) {
            if (fabs(src2[i]) < 1e-9) {
                src2[i] = 1;
            }
        }
    }
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

// 输入2向量2标量
template <typename AVXT, typename T, typename ST1, typename ST2>
void Random_Func_TThreeInFourSTwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST1 *scalars1;
    ST2 *scalars2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars1, scalars2);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars1, scalars2);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars1, scalars2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars1, scalars2);
    output.close();
}

// 输入2向量2立即数
template <typename AVXT, typename T> void Random_Func_TThreeInFourITwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen, src1, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

// 输入2向量1标量1立即数
template <typename AVXT, typename T, typename ST> void Random_Func_TTwoInFourSOneIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename ST>
void Random_Func_TThreeInFourSOneIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

// 输入3向量
template <typename AVXT, typename T> void Random_Func_TOneInThree(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    T *src3;
    All_AVX2KI_Malloc(srcLen, src1, src2, src3);
    CHECK_AVX2KI_MALLOC(src1, src2, src3);
    All_GenerateRandomArray(srcLen, src1, src2, src3);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteArray(output, src3 + i * unitSize, unitSize);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3);
    output.close();
}

// 输入3个类型不同向量
template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename T3>
void Random_Func_TThreeInThree(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;
    int32_t unitSize3 = sizeof(AVXT3) / sizeof(T3);
    int32_t srcLen3 = test_len * unitSize3;

    T1 *src1;
    T2 *src2;
    T3 *src3;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    All_AVX2KI_Malloc(srcLen3, src3);
    CHECK_AVX2KI_MALLOC(src1, src2, src3);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    All_GenerateRandomArray(srcLen3, src3);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteArray(output, src3 + i * unitSize3, unitSize3);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3);
    output.close();
}

// 输入4标量
template <typename ST> void Random_Func_TOneInSFour(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST *scalars1;
    ST *scalars2;
    ST *scalars3;
    ST *scalars4;
    All_AVX2KI_Malloc(test_len, scalars1, scalars2, scalars3, scalars4);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2, scalars3, scalars4);
    All_GenerateRandomArray(test_len, scalars1, scalars2, scalars3, scalars4);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, scalars3[i]);
        WriteVal(output, scalars4[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2, scalars3, scalars4);
    output.close();
}

template <typename ST1, typename ST2, typename ST3, typename ST4>
void Random_Func_TFourInSFour(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST1 *scalars1;
    ST2 *scalars2;
    ST3 *scalars3;
    ST4 *scalars4;
    All_AVX2KI_Malloc(test_len, scalars1, scalars2, scalars3, scalars4);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2, scalars3, scalars4);
    All_GenerateRandomArray(test_len, scalars1, scalars2, scalars3, scalars4);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, scalars3[i]);
        WriteVal(output, scalars4[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2, scalars3, scalars4);
    output.close();
}

// 输入3向量1标量
template <typename AVXT, typename T, typename ST>
void Random_Func_TTwoInFourSOne(string funcName, int32_t test_len, bool srcNotZero = false)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    T *src3;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src1, src2, src3);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, src3, scalars);
    All_GenerateRandomArray(srcLen, src1, src2, src3);
    if (srcNotZero) {
        for (int32_t i = 0; i < srcLen; ++i) {
            if (fabs(src3[i]) < 1e-9) {
                src3[i] = 1;
            }
        }
    }
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteArray(output, src3 + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3, scalars);
    output.close();
}

// 输入3不同类型向量和1标量
template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename T3, typename ST>
void Random_Func_TFourInFourSOne(string funcName, int32_t test_len, bool srcNotZero = false)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;
    int32_t unitSize3 = sizeof(AVXT3) / sizeof(T3);
    int32_t srcLen3 = test_len * unitSize3;

    T1 *src1;
    T2 *src2;
    T3 *src3;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    All_AVX2KI_Malloc(srcLen3, src3);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, src3, scalars);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    All_GenerateRandomArray(srcLen3, src3);
    if (srcNotZero) {
        for (int32_t i = 0; i < srcLen3; ++i) {
            if (fabs(src3[i]) < 1e-9) {
                src3[i] = 1;
            }
        }
    }
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteArray(output, src3 + i * unitSize3, unitSize3);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3, scalars);
    output.close();
}

// 输入2向量1标量2立即数
template <typename AVXT, typename T, typename ST> void Random_Func_TTwoInFiveSOneITwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

// 输入2向量2标量1立即数
template <typename AVXT, typename T, typename ST> void Random_Func_TTwoInFiveSTwoIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST *scalars1;
    ST *scalars2;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars1, scalars2);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars1, scalars2);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars1, scalars2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars1, scalars2);
    output.close();
}

// 输入2向量3标量
template <typename AVXT, typename T, typename ST1, typename ST2, typename ST3>
void Random_Func_TFourInFiveSThree(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    ST1 *scalars1;
    ST2 *scalars2;
    ST3 *scalars3;
    All_AVX2KI_Malloc(srcLen, src1, src2);
    All_AVX2KI_Malloc(test_len, scalars1, scalars2, scalars3);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars1, scalars2, scalars3);
    All_GenerateRandomArray(srcLen, src1, src2);
    All_GenerateRandomArray(test_len, scalars1, scalars2, scalars3);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, scalars3[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars1, scalars2, scalars3);
    output.close();
}

// 输入3向量1标量1立即数
template <typename AVXT, typename T, typename ST> void Random_Func_TTwoInFiveSOneIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    T *src3;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen, src1, src2, src3);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, src3, scalars);
    All_GenerateRandomArray(srcLen, src1, src2, src3);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteArray(output, src3 + i * unitSize, unitSize);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3, scalars);
    output.close();
}

template <typename AVXT1, typename T1, typename AVXT2, typename T2, typename AVXT3, typename T3, typename ST>
void Random_Func_TFourInFiveSOneIOne(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;
    int32_t unitSize3 = sizeof(AVXT3) / sizeof(T3);
    int32_t srcLen3 = test_len * unitSize3;

    T1 *src1;
    T2 *src2;
    T3 *src3;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1, src1);
    All_AVX2KI_Malloc(srcLen2, src2);
    All_AVX2KI_Malloc(srcLen3, src3);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, src3, scalars);
    All_GenerateRandomArray(srcLen1, src1);
    All_GenerateRandomArray(srcLen2, src2);
    All_GenerateRandomArray(srcLen3, src3);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize2, unitSize2);
        WriteArray(output, src3 + i * unitSize3, unitSize3);
        WriteVal(output, scalars[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3, scalars);
    output.close();
}

template <typename AVXT1, typename T1, int32_t N, typename AVXT2, typename T2, int32_t M>
void Random_Func_TThreeInVnVm(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    All_AVX2KI_Malloc(srcLen1 * N, src1);
    All_AVX2KI_Malloc(srcLen2 * M, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen1 * N, src1);
    All_GenerateRandomArray(srcLen2 * M, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        for (int32_t j = 0; j < N; ++j) {
            WriteArray(output, src1 + i * unitSize1, unitSize1);
        }
        for (int32_t j = 0; j < M; ++j) {
            WriteArray(output, src2 + i * unitSize2, unitSize2);
        }
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

template <typename AVXT1, typename T1, int32_t N, typename AVXT2, typename T2, int32_t M,
    typename ST, int32_t K>
void Random_Func_TThreeInVnVmSk(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1 * N, src1);
    All_AVX2KI_Malloc(srcLen2 * M, src2);
    All_AVX2KI_Malloc(test_len * K, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars);
    All_GenerateRandomArray(srcLen1 * N, src1);
    All_GenerateRandomArray(srcLen2 * M, src2);
    All_GenerateRandomArray(test_len * K, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        for (int32_t j = 0; j < N; ++j) {
            WriteArray(output, src1 + i * unitSize1, unitSize1);
        }
        for (int32_t j = 0; j < M; ++j) {
            WriteArray(output, src2 + i * unitSize2, unitSize2);
        }
        for (int32_t j = 0; j < K; ++j) {
            WriteVal(output, scalars[i]);
        }
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars);
    output.close();
}

template <typename AVXT1, typename T1, int32_t N, typename AVXT2, typename T2, int32_t M,
    typename ST1, int32_t K, typename ST2, int32_t J>
void Random_Func_TThreeInVnVmSkSj(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXT1) / sizeof(T1);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXT2) / sizeof(T2);
    int32_t srcLen2 = test_len * unitSize2;

    T1 *src1;
    T2 *src2;
    ST1 *scalars1;
    ST2 *scalars2;
    All_AVX2KI_Malloc(srcLen1 * N, src1);
    All_AVX2KI_Malloc(srcLen2 * M, src2);
    All_AVX2KI_Malloc(test_len * K, scalars1);
    All_AVX2KI_Malloc(test_len * J, scalars2);
    CHECK_AVX2KI_MALLOC(src1, src2, scalars1, scalars2);
    All_GenerateRandomArray(srcLen1 * N, src1);
    All_GenerateRandomArray(srcLen2 * M, src2);
    All_GenerateRandomArray(test_len * K, scalars1);
    All_GenerateRandomArray(test_len * J, scalars2);
    for (int32_t i = 0; i < test_len; ++i) {
        for (int32_t j = 0; j < N; ++j) {
            WriteArray(output, src1 + i * unitSize1, unitSize1);
        }
        for (int32_t j = 0; j < M; ++j) {
            WriteArray(output, src2 + i * unitSize2, unitSize2);
        }
        for (int32_t j = 0; j < K; ++j) {
            WriteVal(output, scalars1[i]);
        }
        for (int32_t j = 0; j < J; ++j) {
            WriteVal(output, scalars2[i]);
        }
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, scalars1, scalars2);
    output.close();
}

// 输入3向量2标量
template <typename AVXT, typename T, typename ST1, typename ST2>
void Random_Func_TThreeInFiveSTwo(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize = sizeof(AVXT) / sizeof(T);
    int32_t srcLen = test_len * unitSize;

    T *src1;
    T *src2;
    T *src3;
    ST1 *scalars1;
    ST1 *scalars2;
    All_AVX2KI_Malloc(srcLen, src1, src2, src3);
    All_AVX2KI_Malloc(test_len, scalars1, scalars2);
    CHECK_AVX2KI_MALLOC(src1, src2, src3, scalars1, scalars2);
    All_GenerateRandomArray(srcLen, src1, src2, src3);
    All_GenerateRandomArray(test_len, scalars1, scalars2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize, unitSize);
        WriteArray(output, src2 + i * unitSize, unitSize);
        WriteArray(output, src3 + i * unitSize, unitSize);
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, src3, scalars1, scalars2);
    output.close();
}

// 输入8标量
template <typename ST> void Random_Func_TTwoInSEight(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST *scalars1;
    ST *scalars2;
    ST *scalars3;
    ST *scalars4;
    ST *scalars5;
    ST *scalars6;
    ST *scalars7;
    ST *scalars8;
    All_AVX2KI_Malloc(test_len, scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8);
    All_GenerateRandomArray(test_len, scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, scalars3[i]);
        WriteVal(output, scalars4[i]);
        WriteVal(output, scalars5[i]);
        WriteVal(output, scalars6[i]);
        WriteVal(output, scalars7[i]);
        WriteVal(output, scalars8[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8);
    output.close();
}

// 输入16标量
template <typename ST> void Random_Func_TTwoInSSixteen(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST *scalars1;
    ST *scalars2;
    ST *scalars3;
    ST *scalars4;
    ST *scalars5;
    ST *scalars6;
    ST *scalars7;
    ST *scalars8;
    ST *scalars9;
    ST *scalars10;
    ST *scalars11;
    ST *scalars12;
    ST *scalars13;
    ST *scalars14;
    ST *scalars15;
    ST *scalars16;
    All_AVX2KI_Malloc(test_len, scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8,
        scalars9, scalars10, scalars11, scalars12, scalars13, scalars14, scalars15, scalars16);
    CHECK_AVX2KI_MALLOC(scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8, scalars9,
        scalars10, scalars11, scalars12, scalars13, scalars14, scalars15, scalars16);
    All_GenerateRandomArray(test_len, scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8,
        scalars9, scalars10, scalars11, scalars12, scalars13, scalars14, scalars15, scalars16);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteVal(output, scalars1[i]);
        WriteVal(output, scalars2[i]);
        WriteVal(output, scalars3[i]);
        WriteVal(output, scalars4[i]);
        WriteVal(output, scalars5[i]);
        WriteVal(output, scalars6[i]);
        WriteVal(output, scalars7[i]);
        WriteVal(output, scalars8[i]);
        WriteVal(output, scalars9[i]);
        WriteVal(output, scalars10[i]);
        WriteVal(output, scalars11[i]);
        WriteVal(output, scalars12[i]);
        WriteVal(output, scalars13[i]);
        WriteVal(output, scalars14[i]);
        WriteVal(output, scalars15[i]);
        WriteVal(output, scalars16[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars1, scalars2, scalars3, scalars4, scalars5, scalars6, scalars7, scalars8, scalars9,
        scalars10, scalars11, scalars12, scalars13, scalars14, scalars15, scalars16);
    output.close();
}

// 输入n个相同类型的标量
// 以数组形式写入, 功能模板也需也数组形式读取
template <typename ST> void Random_Func_NSameScalar(string funcName, int32_t test_len, int32_t n = 0x20)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;

    ST *scalars;
    All_AVX2KI_Malloc(test_len * n, scalars);
    CHECK_AVX2KI_MALLOC(scalars);
    All_GenerateRandomArray(test_len * n, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, scalars + i * n, n);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(scalars);
    output.close();
}

//  MaskGather 5个输入 (AVXTsrc src, ST mmask, AVXTidx vindex, void const* base_addr, const int scale)
template <typename AVXTsrc, typename Tsrc, typename AVXTidx, typename Tidx, typename STmask>
void Random_Func_MaskGather0(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXTsrc) / sizeof(Tsrc);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen2 = test_len * unitSize2;

    Tsrc *src;
    Tidx *index;
    STmask *mmasks;
    All_AVX2KI_Malloc(srcLen1, src);
    All_AVX2KI_Malloc(srcLen2, index);
    All_AVX2KI_Malloc(test_len, mmasks);
    CHECK_AVX2KI_MALLOC(src, index, mmasks);
    All_GenerateRandomArray(srcLen1, src);
    //  vindex 设定取值范围, 保证随机性同时防止越界
    All_GenerateRandomArray1(0x0, 0x2f0, srcLen2, index);
    All_GenerateRandomArray(test_len, mmasks);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize1, unitSize1);
        WriteArray(output, index + i * unitSize2, unitSize2);
        WriteVal(output, mmasks[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src, index, mmasks);
    output.close();
}

//  MaskGather 5个输入 (AVXTsrc src, void const* base_addr, AVXTidx vindex, AVXTmask mmask, const int scale)
template <typename AVXTsrc, typename Tsrc, typename AVXTidx, typename Tidx, typename AVXTmask, typename Tmask>
void Random_Func_MaskGather1(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXTsrc) / sizeof(Tsrc);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen2 = test_len * unitSize2;
    int32_t unitSize3 = sizeof(AVXTmask) / sizeof(Tmask);
    int32_t srcLen3 = test_len * unitSize3;

    Tsrc *src;
    Tidx *index;
    Tmask *mmasks;
    All_AVX2KI_Malloc(srcLen1, src);
    All_AVX2KI_Malloc(srcLen2, index);
    All_AVX2KI_Malloc(srcLen3, mmasks);
    CHECK_AVX2KI_MALLOC(src, index, mmasks);
    All_GenerateRandomArray(srcLen1, src);
    //  vindex 设定取值范围, 保证随机性同时防止越界
    All_GenerateRandomArray1(0x0, 0x2f0, srcLen2, index);
    All_GenerateRandomArray(srcLen3, mmasks);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src + i * unitSize1, unitSize1);
        WriteArray(output, index + i * unitSize2, unitSize2);
        WriteArray(output, mmasks + i * unitSize3, unitSize3);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src, index, mmasks);
    output.close();
}

template <typename AVXTidx, typename Tidx> void Random_Func_Gather0(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen1 = test_len * unitSize1;

    Tidx *index;
    All_AVX2KI_Malloc(srcLen1, index);
    CHECK_AVX2KI_MALLOC(index);
    //  vindex 设定取值范围, 保证随机性同时防止越界
    All_GenerateRandomArray1(0x0, 0x2f0, srcLen1, index);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, index + i * unitSize1, unitSize1);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(index);
    output.close();
}

template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta>
void Random_Func_Scatter0(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTa) / sizeof(Ta);
    int32_t srcLen2 = test_len * unitSize2;

    Tidx *index;
    Ta *a;
    All_AVX2KI_Malloc(srcLen1, index);
    All_AVX2KI_Malloc(srcLen2, a);
    CHECK_AVX2KI_MALLOC(index, a);
    //  vindex 设定取值范围, 保证随机性同时防止越界
    All_GenerateRandomArray1(0x0, 0x2f0, srcLen1, index);
    All_GenerateRandomArray(srcLen2, a);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, index + i * unitSize1, unitSize1);
        WriteArray(output, a + i * unitSize2, unitSize2);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(index, a);
    output.close();
}

template <typename AVXTidx, typename Tidx, typename AVXTa, typename Ta, typename STmask>
void Random_Func_MaskScatter0(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTa) / sizeof(Ta);
    int32_t srcLen2 = test_len * unitSize2;

    Tidx *index;
    Ta *a;
    STmask *mmasks;
    All_AVX2KI_Malloc(srcLen1, index);
    All_AVX2KI_Malloc(srcLen2, a);
    All_AVX2KI_Malloc(test_len, mmasks);
    CHECK_AVX2KI_MALLOC(index, a, mmasks);
    //  vindex 设定取值范围, 保证随机性同时防止越界
    All_GenerateRandomArray1(0x0, 0x2f0, srcLen1, index);
    All_GenerateRandomArray(srcLen2, a);
    All_GenerateRandomArray(test_len, mmasks);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, index + i * unitSize1, unitSize1);
        WriteArray(output, a + i * unitSize2, unitSize2);
        WriteVal(output, mmasks[i]);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(index, a, mmasks);
    output.close();
}

template <typename AVXT, typename T>
void Random_Func_Prefetch(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = (sizeof(AVXT) / sizeof(T)) * AVX2KI_TEST_ARRAY_LEN;
    int32_t srcLen1 = test_len * unitSize1;

    T *src1;
    T *src2;
    All_AVX2KI_Malloc(srcLen1, src1, src2);
    CHECK_AVX2KI_MALLOC(src1, src2);
    All_GenerateRandomArray(srcLen1, src1, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize1, unitSize1);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2);
    output.close();
}

template <typename AVXTidx, typename Tidx, typename AVXT, typename T>
void Random_Func_PrefetchScatter(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = (sizeof(AVXT) / sizeof(T)) * AVX2KI_TEST_ARRAY_LEN;
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen2 = test_len * unitSize2;

    T *src1;
    T *src2;
    Tidx *index;
    All_AVX2KI_Malloc(srcLen1, src1, src2);
    All_AVX2KI_Malloc(srcLen2, index);
    CHECK_AVX2KI_MALLOC(src1, src2, index);
    All_GenerateRandomArray1(0x0, unitSize1 / 2, srcLen2, index);
    All_GenerateRandomArray(srcLen1, src1, src2);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, index + i * unitSize2, unitSize2);
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize1, unitSize1);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, index);
    output.close();
}

template <typename AVXTidx, typename Tidx, typename ST, typename AVXT, typename T>
void Random_Func_PrefetchMaskScatter(string funcName, int32_t test_len)
{
    ofstream output(getFilePathName(funcName), ios::app);
    output << endl;
    int32_t unitSize1 = (sizeof(AVXT) / sizeof(T)) * AVX2KI_TEST_ARRAY_LEN;
    int32_t srcLen1 = test_len * unitSize1;
    int32_t unitSize2 = sizeof(AVXTidx) / sizeof(Tidx);
    int32_t srcLen2 = test_len * unitSize2;

    T *src1;
    T *src2;
    Tidx *index;
    ST *scalars;
    All_AVX2KI_Malloc(srcLen1, src1, src2);
    All_AVX2KI_Malloc(srcLen2, index);
    All_AVX2KI_Malloc(test_len, scalars);
    CHECK_AVX2KI_MALLOC(src1, src2, index, scalars);
    All_GenerateRandomArray1(0x0, unitSize1 / 2, srcLen2, index);
    All_GenerateRandomArray(srcLen1, src1, src2);
    All_GenerateRandomArray(test_len, scalars);
    for (int32_t i = 0; i < test_len; ++i) {
        WriteArray(output, index + i * unitSize2, unitSize2);
        WriteVal(output, scalars[i]);
        WriteArray(output, src1 + i * unitSize1, unitSize1);
        WriteArray(output, src2 + i * unitSize1, unitSize1);
        WriteVal(output, "");
    }

    Free_All_AVX2KI_Malloc(src1, src2, index);
    output.close();
}

#endif