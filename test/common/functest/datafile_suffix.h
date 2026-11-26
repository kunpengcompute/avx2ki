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

#ifndef DATA_FILE_SUFFIX_H__
#define DATA_FILE_SUFFIX_H__

#include "stream_unit.h"
#include "gtest/gtest.h"
#include <math.h>
#include <string>
#include <iostream>
#include "func_test_precomp.h"

#define AVX2KI_INPUT_DATA_DIR     "input_data/"
#define AVX2KI_X86_DATA_DIR       "x86_data/"
#define AVX2KI_ARM_DATA_DIR       "arm_data/"
#define AVX2KI_CMP_INFO_DIR       "cmp_info/"

using namespace std;

class DataFileSuffix {
public:
    DataFileSuffix () = delete;

    DataFileSuffix (string dataFilePath, string suffix, string compareDataType, double eps = 0.0);

    ~DataFileSuffix ();

    void Open ();

    void CompareData ();

    ifstream& GetIfstream ();

    ofstream& GetOfstream ();

private:
    string dataFilePath;
    string dataFileNameInput;
    string dataFileName;
    string compareDataType;
    double compareEps;
    ifstream input;
    ofstream output;
};

#endif /* DATA_FILE_SUFFIX_H__ */
