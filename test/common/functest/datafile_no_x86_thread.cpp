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