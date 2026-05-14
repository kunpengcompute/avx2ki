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

#ifndef DATA_FILE_NO_X86_THREAD_H__
#define DATA_FILE_NO_X86_THREAD_H__

#include "stream_unit.h"
#include "gtest/gtest.h"
#include <math.h>
#include <string>
#include <iostream>
#include <iomanip>
#include "func_test_precomp.h"

#define AVX2KI_INPUT_DATA_DIR     "input_data/"
#define AVX2KI_COMPARE_DATA_DIR   "compare_data/"
#define AVX2KI_OUTPUT_DATA_DIR    "output_data/"
#define AVX2KI_CMP_INFO_DIR       "cmp_info/"

using namespace std;

class DataFileNoX86Thread {
public:
    DataFileNoX86Thread () = delete;

    DataFileNoX86Thread (string dataFilePath, string compareDataType, int pid, double eps = 0.0, int32_t fl = 0);

    ~DataFileNoX86Thread ();

    void Open ();

    void CompareData ();

    ifstream& GetIfstream ();

    ofstream& GetOfstream ();
    void Clean ();
private:
    string dataFilePath;
    string dataFileName;
    string compareDataType;
    double compareEps;
    int32_t flag;
    ifstream input;
    ofstream output;
    int pid;
};

#endif /* FUNC_COMMON_H__ */
