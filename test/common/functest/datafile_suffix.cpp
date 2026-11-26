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

#include "datafile.h"

using namespace std;

DataFileSuffix::DataFileSuffix (string dataFilePath, string suffix, string compareDataType, double eps)
{
    int idx = dataFilePath.find_last_of('/');
    this->dataFilePath = dataFilePath.substr(0, idx + 1);
    this->dataFileNameInput = dataFilePath.substr(idx + 1, dataFilePath.size());
    int suffixIdx = this->dataFileNameInput.find_last_of('.');
    this->dataFileName = this->dataFileNameInput.substr(0, suffixIdx) + "_" + suffix + this->dataFileNameInput.substr(suffixIdx, this->dataFileNameInput.size());
    this->compareDataType = compareDataType;
    this->compareEps = eps;
}

DataFileSuffix::~DataFileSuffix()
{
    input.close();
    output.close();
}

void DataFileSuffix::Open()
{
    string inputDataFile = this->dataFilePath + string(AVX2KI_INPUT_DATA_DIR) + dataFileNameInput;
#ifdef __aarch64__
    string outputDateFile = this->dataFilePath + string(AVX2KI_ARM_DATA_DIR) + dataFileName;
#else
    string outputDateFile = this->dataFilePath + string(AVX2KI_X86_DATA_DIR) + dataFileName;
#endif
    input.open(inputDataFile);
    output.open(outputDateFile);
    ASSERT_TRUE(input && output) << "File Open Error" << endl;
}

void DataFileSuffix::CompareData()
{
#ifndef WITH_ASAN
#ifdef __aarch64__
    string x86DataFile = this->dataFilePath + string(AVX2KI_X86_DATA_DIR) + dataFileName;
    string armDataFile = this->dataFilePath + string(AVX2KI_ARM_DATA_DIR) + dataFileName;
    ifstream fin_x86(x86DataFile);
    ifstream fin_arm(armDataFile);
    ASSERT_TRUE(fin_x86) << "This function does not generate x86 data" << endl;
    ASSERT_TRUE(fin_arm) << "This function does not generate arm data" << endl;

    string cmpInfoFile = this->dataFilePath + string(AVX2KI_CMP_INFO_DIR) +
                        dataFileName.substr(0, dataFileName.size() - 4) +
                        "_Cmp_Info" + dataFileName.substr(dataFileName.size() - 4);
    string cmd("python " + GetDirectory() + "../../common/functest/compareUnit.py");
    stringstream tmp;
    tmp << fixed << setprecision(20) << compareEps;
    cmd = cmd + " " + compareDataType + " " + tmp.str() + " " +
          armDataFile + " " + x86DataFile + " " + cmpInfoFile;

    // enable python script to compare data
    int32_t status = system(cmd.c_str());
    ASSERT_TRUE(status == 0) << "Data compare command execution failed" << endl;

    // view data comparison information
    ifstream fin(cmpInfoFile);
    string errorLine;
    string readLine;
    string showLines;

    int32_t errorNum = 0;
    bool recordErrLine = false;
    while (getline(fin, readLine)){
        if (readLine.find("[ERROR]") != string::npos) {
            errorLine = readLine;
            recordErrLine = true;
        }
        showLines += "\n\t" + readLine;
        if(recordErrLine) {
            errorNum += 1;
        }
        if(errorNum >= 50) {
            break;
        }
    }

    ASSERT_TRUE(errorLine.find("#dataType") == string::npos) << "dataType doesn't exist" << endl;
    ASSERT_TRUE(errorLine.find("#wrong") == string::npos) << "data compare inconsistent : \n\t" +
                showLines << endl;
    ASSERT_TRUE(errorLine.empty() == true) << showLines << endl;
#endif
#endif
}

ifstream& DataFileSuffix::GetIfstream()
{
    return input;
}

ofstream& DataFileSuffix::GetOfstream()
{
    return output;
}