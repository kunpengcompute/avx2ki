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

#include "datafile_no_x86_thread.h"

using namespace std;

DataFileNoX86Thread::DataFileNoX86Thread (string dataFilePath, string compareDataType, int pid, double eps, int32_t compareFlag)
{
    int idx = dataFilePath.find_last_of('/');
    this->dataFilePath = dataFilePath.substr(0, idx + 1);
    this->dataFileName = dataFilePath.substr(idx + 1, dataFilePath.size());
    this->compareDataType = compareDataType;
    this->compareEps = eps;
    this->flag = compareFlag;
    this->pid = pid;
}

DataFileNoX86Thread::~DataFileNoX86Thread()
{
    input.close();
    output.close();
}

void DataFileNoX86Thread::Open()
{
    string inputDataFile = this->dataFilePath + string(AVX2KI_INPUT_DATA_DIR) + dataFileName;
    string outputDateFile;
    if (this->flag == 1) {
        outputDateFile = this->dataFilePath + string(AVX2KI_COMPARE_DATA_DIR) + dataFileName;
    } else {
        outputDateFile = this->dataFilePath + string(AVX2KI_OUTPUT_DATA_DIR) + dataFileName + std::to_string(pid);
    }
    input.open(inputDataFile);
    output.open(outputDateFile);
    ASSERT_TRUE(input && output) << "File Open Error" << endl;
}

void DataFileNoX86Thread::CompareData()
{
#ifndef WITH_ASAN
    if (this->flag != 1) {
        string compareDataFile = this->dataFilePath + string(AVX2KI_COMPARE_DATA_DIR) + dataFileName;
        string outputDataFile = this->dataFilePath + string(AVX2KI_OUTPUT_DATA_DIR) + dataFileName + std::to_string(pid);
        ifstream fin_compare(compareDataFile);
        ifstream fin_output(outputDataFile);
        ASSERT_TRUE(fin_compare) << "This function does not generate compare data" << endl;
        ASSERT_TRUE(fin_output) << "This function does not generate output data" << endl;

        string cmpInfoFile = this->dataFilePath + string(AVX2KI_CMP_INFO_DIR) +
                            dataFileName.substr(0, dataFileName.size() - 4) +
                            "_Cmp_Info" + dataFileName.substr(dataFileName.size() - 4);
        string cmd("python " + GetDirectory() + "../../common/functest/compareUnit.py");
        stringstream tmp;
        tmp << fixed << setprecision(20) << compareEps;
        cmd = cmd + " " + compareDataType + " " + tmp.str() + " " +
            outputDataFile + " " + compareDataFile + " " + cmpInfoFile;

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
    }
#endif
    }

ifstream& DataFileNoX86Thread::GetIfstream()
{
    return input;
}

ofstream& DataFileNoX86Thread::GetOfstream()
{
    return output;
}

void DataFileNoX86Thread::Clean()
{
    string outputDataFile = this->dataFilePath + string(AVX2KI_OUTPUT_DATA_DIR) + dataFileName + std::to_string(pid);
    string cmd("rm -f " + outputDataFile);
    int32_t status = system(cmd.c_str());
    ASSERT_TRUE(status == 0) << "cleaning failed" << endl;
}