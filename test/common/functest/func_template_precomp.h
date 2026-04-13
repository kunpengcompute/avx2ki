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
#ifndef FUNC_TEMPLATE_PRECOMP_H__
#define FUNC_TEMPLATE_PRECOMP_H__

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include <type_traits>
#include "typeredefs.h"
#include <limits.h>
#include "compare_data_type.h"
#include "malloc_unit.h"
#include "stream_unit.h"
#include "read_write_value.h"
#include "gtest/gtest.h"
#include "random.h"
#include "testdata.h"
#include "securec.h"

#define LEN_LIM 100063
#define NEGATIVE_LEN -1
#define ZERO_LEN 0
#define NEGATIVE_VAL -1
#define ZERO_VAL 0
#define DIV_ZERO 0
#define SCAL_TEST_LEN 63
#define ZERO_VAL 0
#define SQRT_F 11.3
#define SQRT_NEG -10.0

#define FPMAX_F 89.0
#define FPMAX_D 710.0
#define FPMIN_F -88.0
#define FPMIN_D -709.0

#define AVX2KI_TEST_ARRAY_LEN 1000

#define TIMES 10

#define GENERATE_DATA(callFunction) do {                                \
        Init();                                                         \
        while (true) {                                                  \
            ReadASetOfData(input);                                      \
            if (!readOk) {                                              \
                break;                                                  \
            }                                                           \
            KiavxResult result = callFunction;                           \
            if (result == AVX2KI_STS_NO_ERR) {                            \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_DIV_BY_ZERO) {                \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_INV_ZERO) {                   \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_LN_NEG_ARG) {                 \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_LN_ZERO_ARG) {                \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_OVERFLOW) {                   \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_UNDERFLOW) {                  \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_DOMAIN) {                     \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_SINGULARITY) {                \
                WriteASetOfData(output);                                \
            } else if (result == AVX2KI_STS_DOUBLE_SIZE) {                \
                WriteASetOfData(output);                                \
            } else {                                                    \
                EXPECT_TRUE(false) << "Input data is abnormal" << endl; \
                cout << "result: " << result << endl;                   \
            }                                                           \
        }                                                               \
    } while (0)

#define WRITE_DST(dst, len) do {                                               \
        bool flag = false;                                                     \
        for (int i = 0; i < HEX_OUTPUT_MODE_SIZE; ++i) {                       \
            flag = (flag || compareDataType == g_hexOutputModeList[i]);        \
        }                                                                      \
        flag ? WriteArrayHex(output, dst, len) : WriteArray(output, dst, len); \
    } while (0)

#define WRITE_DST_PY(dst, len) do {                                               \
        bool flag = false;                                                     \
        for (int i = 0; i < HEX_OUTPUT_MODE_SIZE; ++i) {                       \
            flag = (flag || compareDataType == g_hexOutputModeList[i]);        \
        }                                                                      \
        flag ? WriteArrayHex(output, dst, len) : WriteArray(output, dst, len); \
    } while (0)

#define CHECK_DATATYPE_INCLUDE_FP16(T1, src, T2, dst, result) \
    do {                                              \
        src[0] = 0;                                   \
        if (sizeof(T1) == 2) {                        \
            src[0] = (T1)0.5;                         \
        }                                             \
        dst[0] = 0;                                   \
        if (sizeof(T2) == 2) {                        \
            dst[0] = (T2)0.5;                         \
        }                                             \
        result = (src[0] + dst[0]) != 0;              \
    } while(0)

#define CONTINUE_IF_FUNC_FAILED(result, funcname)                       \
    if (result != AVX2KI_STS_NO_ERR) {                                    \
        EXPECT_TRUE(false) << "ERROR: failed at " <<  funcname << endl; \
        continue;                                                       \
    }
#ifdef __aarch64__
#define EXPECT_TEST_SCALE(...)                                             \
    EXPECT_EQ(function(__VA_ARGS__, ZERO_VAL), AVX2KI_STS_SCALE_ERR);        \
    EXPECT_EQ(function(__VA_ARGS__, NEGATIVE_VAL), AVX2KI_STS_SCALE_ERR);    \
    EXPECT_EQ(function(__VA_ARGS__, INFINITY), AVX2KI_STS_SCALE_ERR);        \
    EXPECT_EQ(function(__VA_ARGS__, -NAN), AVX2KI_STS_SCALE_ERR);            \
    EXPECT_EQ(function(__VA_ARGS__, NAN), AVX2KI_STS_SCALE_ERR);
#else
#define EXPECT_TEST_SCALE(...)
#endif

#ifdef __aarch64__
#define EXPECT_TEST_2SCALE(...)                                                         \
    EXPECT_EQ(function(__VA_ARGS__, ZERO_VAL, SCAL_TEST_LEN), AVX2KI_STS_SCALE_ERR);      \
    EXPECT_EQ(function(__VA_ARGS__, NEGATIVE_VAL, SCAL_TEST_LEN), AVX2KI_STS_SCALE_ERR);  \
    EXPECT_EQ(function(__VA_ARGS__, INFINITY, SCAL_TEST_LEN), AVX2KI_STS_SCALE_ERR);      \
    EXPECT_EQ(function(__VA_ARGS__, -NAN, SCAL_TEST_LEN), AVX2KI_STS_SCALE_ERR);          \
    EXPECT_EQ(function(__VA_ARGS__, NAN, SCAL_TEST_LEN), AVX2KI_STS_SCALE_ERR);           \
    EXPECT_EQ(function(__VA_ARGS__, SCAL_TEST_LEN, ZERO_VAL), AVX2KI_STS_SCALE_ERR);      \
    EXPECT_EQ(function(__VA_ARGS__, SCAL_TEST_LEN, NEGATIVE_VAL), AVX2KI_STS_SCALE_ERR);  \
    EXPECT_EQ(function(__VA_ARGS__, SCAL_TEST_LEN, INFINITY), AVX2KI_STS_SCALE_ERR);      \
    EXPECT_EQ(function(__VA_ARGS__, SCAL_TEST_LEN, -NAN), AVX2KI_STS_SCALE_ERR);          \
    EXPECT_EQ(function(__VA_ARGS__, SCAL_TEST_LEN, NAN), AVX2KI_STS_SCALE_ERR);
#else
#define EXPECT_TEST_2SCALE(...)
#endif

class TemplateCommon {
public:
    string compareDataType;
    double compareEps;
    bool readOk;
};

#endif /* FUNC_TEMPLATE_PRECOMP_H__ */
