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
#ifndef FUNC_TEST_PRECOMP_H__
#define FUNC_TEST_PRECOMP_H__

#include "gtest/gtest.h"
#include <fstream>
#include <iostream>
#include <string>
#include <math.h>
#include <omp.h>
#include <unistd.h>

#ifdef __aarch64__
#include "avx2ki.h"
#else
#include "avx2ki_redefine.h"
#endif

#include "typeredefs.h"

#include "datafile.h"
#include "datafile_suffix.h"
#include "datafile_no_x86.h"
#include "datafile_no_x86_thread.h"
#include "read_write_value.h"
#include "func_template_list.h"

using namespace std;

inline string GetDirectory()
{
    char abs_path[1024] = {0};
    int cnt = readlink("/proc/self/exe", abs_path, 1024);
    if (cnt < 0 || cnt >= 1024) {
        return NULL;
    }

    for (int i = cnt; i >= 0; --i) {
        if (abs_path[i] == '/') {
            abs_path[i + 1] = '\0';
            break;
        }
    }

    string path(abs_path);
    return path;
}

static inline string getDataFileNameFromFuncName(const char *s)
{
    string funcName(s);
    string dir = "avx2ki";
    string dataFileName = GetDirectory() + "../../" + dir + "/functest/testdata/" + funcName + ".txt";
    return dataFileName;
}

#define FUNC_TEST_1(tempName, compareDataType, funcName, ...)               \
    do {                                                                    \
        string dataFileName = getDataFileNameFromFuncName(#funcName);       \
        DataFile dateFile(dataFileName, compareDataType);                   \
        dateFile.Open();                                                    \
        tempName<__VA_ARGS__, funcName> instance(compareDataType);          \
        instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream()); \
        dateFile.CompareData();                                             \
    } while (0)

#define FUNC_TEST_2(tempName, compareDataType, eps, funcName, ...)          \
    do {                                                                    \
        string dataFileName = getDataFileNameFromFuncName(#funcName);       \
        DataFile dataFile(dataFileName, compareDataType, eps);              \
        dataFile.Open();                                                    \
        tempName < __VA_ARGS__, funcName > instance(compareDataType, eps);  \
        instance.Func_Test(dataFile.GetIfstream(), dataFile.GetOfstream()); \
        dataFile.CompareData();                                             \
    } while (0)

#define FUNC_TEST_SUFFIX_1(tempName, suffix, compareDataType, funcName, ...) \
    do {                                                                     \
        string dataFileName = getDataFileNameFromFuncName(#funcName);        \
        DataFileSuffix dateFile(dataFileName, #suffix, compareDataType);     \
        dateFile.Open();                                                     \
        tempName<__VA_ARGS__, funcName> instance(compareDataType);           \
        instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());  \
        dateFile.CompareData();                                              \
    } while (0)

#define FUNC_TEST_DIFFNAME(tempName, compareDataType, fileName, funcName, ...) \
    do {                                                                       \
        string dataFileName = getDataFileNameFromFuncName(#fileName);          \
        DataFile dateFile(dataFileName, compareDataType);                      \
        dateFile.Open();                                                       \
        tempName<__VA_ARGS__, funcName> instance(compareDataType);             \
        instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());    \
        dateFile.CompareData();                                                \
    } while (0)

#define FUNC_TEST_SUFFIX_DIFFNAME(tempName, suffix, compareDataType, fileName, funcName, ...) \
    do {                                                                                      \
        string dataFileName = getDataFileNameFromFuncName(#fileName);                         \
        DataFileSuffix dateFile(dataFileName, #suffix, compareDataType);                      \
        dateFile.Open();                                                                      \
        tempName<__VA_ARGS__, funcName> instance(compareDataType);                            \
        instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream());                   \
        dateFile.CompareData();                                                               \
    } while (0)

#define FUNC_OPTEST_1(tempName, compareDataType, funcName, AVXT, T, op)     \
    do {                                                                    \
        string dataFileName = getDataFileNameFromFuncName(#funcName);       \
        DataFile dateFile(dataFileName, compareDataType);                   \
        dateFile.Open();                                                    \
        tempName<AVXT, T, op> instance(compareDataType);                    \
        instance.Func_Test(dateFile.GetIfstream(), dateFile.GetOfstream()); \
        dateFile.CompareData();                                             \
    } while (0)

#endif /* FUNC_TEST_PRECOMP_H__ */