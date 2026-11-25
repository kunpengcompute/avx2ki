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
