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
#ifndef AVX_BINOCULAR_FUNC_TEMPLATE_H
#define AVX_BINOCULAR_FUNC_TEMPLATE_H

#include "func_template_precomp.h"

template <typename AVXTR, typename TR, typename ST1, typename ST2, TR function(ST1, ST2)>
class AVX2KI_Func_TThreeInTwoSTwoOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSTwoOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(s1, s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSTwoOutOne() {}

private:
    int32_t num;
    ST1 s1;
    ST2 s2;
    AVXTR dst;
};

template <typename ST, typename STReal, typename P, typename PReal, void function(ST, P *)>
class AVX2KI_Func_InSPsOutVoid : TemplateCommon {
public:
    AVX2KI_Func_InSPsOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2_before);
        s2 = s2_before;
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2_before:");
        WriteVal(output, s2_before);
        WritePre(output, "output_s2:");
        WriteVal(output, s2);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((ST)s1, (P *)&s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InSPsOutVoid() {}

private:
    int32_t num;
    STReal s1;
    PReal s2_before;
    PReal s2;
};

template <typename P, typename PReal, void function(P *)>
class AVX2KI_Func_InPsOutVoid : TemplateCommon {
public:
    AVX2KI_Func_InPsOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, s_before);
        s = s_before;
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s_before:");
        WriteVal(output, s_before);
        WritePre(output, "output_s:");
        WriteVal(output, s);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((P *)&s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InPsOutVoid() {}

private:
    int32_t num;
    PReal s_before;
    PReal s;
};

template <typename P, typename PReal, typename ST, typename STReal, void function(P *, ST)>
class AVX2KI_Func_InPsSOutVoid : TemplateCommon {
public:
    AVX2KI_Func_InPsSOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, s1_before);
        readOk = readOk && ReadVal(input, s2);
        s1 = s1_before;
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1_before:");
        WriteVal(output, s1_before);
        WritePre(output, "output_s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((P *)&s1, (ST)s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InPsSOutVoid() {}

private:
    int32_t num;
    PReal s1_before;
    PReal s1;
    STReal s2;
};

template <typename STR, typename ST, typename MT, STR function(ST, MT)>
class AVX2KI_Func_TThreeInTwoSOneIOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOneIOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, MT imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst = function(src, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst = function(src, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst = function(src, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst = function(src, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst = function(src, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst = function(src, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst = function(src, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(src, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(src, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(src, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst = function(src, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(src, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(src, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(src, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst = function(src, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(src, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(src, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(src, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst = function(src, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst = function(src, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(src, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst = function(src, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst = function(src, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst = function(src, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst = function(src, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOneIOneOutSOne() {}

private:
    int32_t num;
    ST src;
    STR dst;
};

template <typename TR, typename ST1, typename ST2, TR function(ST1 *, ST2)>
class AVX2KI_Func_TThreeInTwoPOneSOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoPOneSOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "s1:");
        WriteVal(output, s1Before);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "output_s1:");
        WriteVal(output, s1);
        WritePre(output, "output_dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            s1Before = s1;
            dst = function(&s1, s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoPOneSOneOutSOne() {}

private:
    int32_t num;
    ST1 s1Before;
    ST1 s1;
    ST2 s2;
    TR dst;
};

template <typename TR, typename AVXT, typename T, TR function(T, int32_t)>
class AVX2KI_Func_TTwoInTwoIOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst = function(src.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst = function(src.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst = function(src.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst = function(src.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst = function(src.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst = function(src.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst = function(src.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst = function(src.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst = function(src.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst = function(src.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst = function(src.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst = function(src.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst = function(src.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst = function(src.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst = function(src.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst = function(src.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst = function(src.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst = function(src.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst = function(src.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst = function(src.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst = function(src.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst = function(src.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst = function(src.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst = function(src.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst = function(src.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutSOne() {}

private:
    int32_t num;
    AVXT src;
    TR dst;
};

template <typename TR, typename AVXT, typename T, TR function(T, int32_t)>
class AVX2KI_Func_TTwoInTwoROneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoROneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src.x, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            dst = function(src.x, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            dst = function(src.x, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            dst = function(src.x, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            dst = function(src.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TTwoInTwoROneOutSOne() {}

private:
    int32_t num;
    AVXT src;
    TR dst;
};

template <typename TR, typename AVXT, typename T, typename MT, MT Imm, TR function(T, MT)>
class AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutSOne_Imm() {}

private:
    int32_t num;
    AVXT src;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, TR function(T, MT)>
class AVX2KI_Func_TTwoInTwoIOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            if (typeid(MT) == typeid(int32_t)) {
                dst.x = function(src.x, IMMEDIATE_3);
                WriteASetOfData(output, IMMEDIATE_3);
                dst.x = function(src.x, IMMEDIATE_1);
                WriteASetOfData(output, IMMEDIATE_1);
            }
            dst.x = function(src.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutOne() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, TR function(T, MT)>
class AVX2KI_Func_TTwoInTwoROneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoROneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "imm:");
        WriteVal(output, imm);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEAREST_INT | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_NEG_INF | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_POS_INF | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            WriteASetOfData(output, _MM_FROUND_TO_ZERO | _MM_FROUND_NO_EXC);
            dst.x = function(src.x, _MM_FROUND_CUR_DIRECTION);
            WriteASetOfData(output, _MM_FROUND_CUR_DIRECTION);
        }
    }

    ~AVX2KI_Func_TTwoInTwoROneOutOne() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};
template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, MT Imm, int32_t withImm,
    TR function(T, MT)>
class AVX2KI_Func_TTwoInTwoIOneOutOne_Imm : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutOne_Imm(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        if (withImm) {
            WritePre(output, "imm:");
            WriteVal(output, imm);
        }
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutOne_Imm() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename MT, MT Imm, int32_t withImm, int32_t len,
    TR function(T, MT)>
class AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, int32_t imm)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        if (withImm) {
            WritePre(output, "imm:");
            WriteVal(output, imm);
        }
        WritePre(output, "output:");
        WriteArray(output, dst.ptr, len);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TTwoInTwoIOneOutOne_ImmIdx() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst;
};

template <typename AVXT1, typename T1, typename AVXT2, typename T2, void function(T1 *, T2)>
class AVX2KI_Func_TTwoInTwoPOneOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoPOneOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, dst);
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((T1 *)dst.ptr, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInTwoPOneOutVoid() {}

private:
    int32_t num;
    AVXT2 src;
    AVXT1 dst;
};

template <typename T1, typename T2, typename PT, void function(PT *, T2)>
class AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((PT*)&dst, src);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInTwoSPOneSOneOutVoid() {}

private:
    int32_t num;
    T2 src;
    T1 dst;
};

template <typename TR, typename AVXT, typename T, void function(TR *, T)>
class AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(dst.ptr, 0, sizeof(AVXT));
            function((TR *)dst.ptr, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInTwoPOneOutVoid_SetLoadStore() {}

private:
    int32_t num;
    AVXT src;
    AVXT dst;
};

template <typename AVXTR, typename TR, typename ST, void function(TR *, ST)>
class AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(dst.ptr, 0, sizeof(AVXTR));
            function((TR *)dst.ptr, src);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInTwoPOneSOneOutVoid_SetLoadStore() {}

private:
    int32_t num;
    ST src;
    AVXTR dst;
};

template <typename STR, typename ST1, typename ST2, STR function(ST1 *, ST2)>
class AVX2KI_Func_TTwoInTwoPOneSOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoPOneSOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "retSrc1:");
        WriteVal(output, retSrc1);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            retSrc1 = src1;
            src2 %= sizeof(ST2);
            dst = function(&retSrc1, src2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInTwoPOneSOneOutSOne() {}

private:
    int32_t num;
    ST1 src1;
    ST1 retSrc1;
    ST2 src2;
    STR dst;
};

template <typename STR, typename ST1, typename ST2, typename ST3, typename Tmem, STR function(ST1, ST2, Tmem *)>
class AVX2KI_Func_TFourInThreeSTwoPOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreeSTwoPOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "mem:");
        WriteVal(output, mem);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(&mem, 0, sizeof(ST3));
            dst = function(src1, src2, (Tmem*)&mem);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreeSTwoPOneOutSOne() {}

private:
    int32_t num;
    ST1 src1;
    ST2 src2;
    ST3 mem;
    STR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    typename AVXT3, typename T3, TR function(T1 *, T2, T3)>
class AVX2KI_Func_TFourInThreePOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TFourInThreePOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "mem:");
        WriteVal(output, mem);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(&(mem.x), 0, sizeof(AVXT1));
            dst.x = function(&(mem.x), src2.x, src3.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TFourInThreePOneOutOne() {}

private:
    int32_t num;
    AVXT1 mem;
    AVXT2 src2;
    AVXT3 src3;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST1, typename ST2,
    TR function(T, ST1, ST2)>
class AVX2KI_Func_MaskSet : TemplateCommon {
public:
    AVX2KI_Func_MaskSet(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, garbage);
        readOk = readOk && ReadVal(input, s1);
        readOk = readOk && ReadVal(input, s2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s1:");
        WriteVal(output, s1);
        WritePre(output, "s2:");
        WriteVal(output, s2);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x, s1, s2);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_MaskSet() {}

private:
    int32_t num;
    AVXT src;
    AVXT garbage;
    ST1 s1;
    ST2 s2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, void function(TR *, TR *, T)>
class AVX2KI_Func_TTwoInThreePTwoOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TTwoInThreePTwoOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "dst1:");
        WriteVal(output, dst1);
        WritePre(output, "dst2:");
        WriteVal(output, dst2);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(dst1.ptr, 0, sizeof(AVXTR));
            memset(dst2.ptr, 0, sizeof(AVXTR));
            function((TR *)dst1.ptr, (TR *)dst2.ptr, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInThreePTwoOutVoid() {}

private:
    int32_t num;
    AVXT src;
    AVXTR dst1;
    AVXTR dst2;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, TR function(T *, T *)>
class AVX2KI_Func_TThreeInPTwoOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInPTwoOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function((T *)src1.ptr, (T *)src2.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInPTwoOutOne() {}

private:
    int32_t num;
    AVXT src1;
    AVXT src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, void function(TR *, const T *)>
class AVX2KI_Func_TThreeInPTwoOutVoid : TemplateCommon {
public:
    AVX2KI_Func_TThreeInPTwoOutVoid(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "dst:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            function((TR *)dst.ptr, (T *)src.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInPTwoOutVoid() {}

private:
    int32_t num;
    AVXTR dst;
    AVXT src;
};

template <typename AVXT, typename T, typename ST, void function(void *, ST, T)>
class AVX2KI_Func_void_voidp_s_v : TemplateCommon {
public:
    AVX2KI_Func_void_voidp_s_v(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            memset(dst.ptr, 0, sizeof(AVXT));
            function((void *)dst.ptr, s, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_void_voidp_s_v() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXT dst;
};
template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, TR function(T1, T2)>
class AVX2KI_Func_TThreeInTwoOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src1.x, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoOutSOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm, int32_t withImm,
    TR function(T1, T2, MT)>
class AVX2KI_Func_TThreeInThreeIOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeIOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TThreeInThreeIOneOutSOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    TR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename PT, typename ST, TR function(ST, PT *)>
class AVX2KI_Func_InSPvOutV : TemplateCommon {
public:
    AVX2KI_Func_InSPvOutV(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(s, (PT *)src.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_InSPvOutV() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, TR function(ST, T)>
class AVX2KI_Func_TThreeInTwoSOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(s, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOneOutOne0() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename TR, typename AVXT, typename T, typename ST, TR function(ST, T)>
class AVX2KI_Func_TThreeInTwoSOneOutSOne0 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOneOutSOne0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(s, src.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOneOutSOne0() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    TR dst;
};
template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, TR function(T, ST)>
class AVX2KI_Func_TThreeInTwoSOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "scalar:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src.x, s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOneOutOne1() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename PT, TR function(T, PT const *)>
class AVX2KI_Func_TThreeInTwoPOneOutOne0 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoPOneOutOne0(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, (PT const *)src2.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoPOneOutOne0() {}

private:
    int32_t num;
    AVXTR src2;
    AVXT src1;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename PT, TR function(PT const *, T)>
class AVX2KI_Func_TThreeInTwoPOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoPOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function((PT const *)src1.ptr, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoPOneOutOne() {}

private:
    int32_t num;
    AVXTR src1;
    AVXT src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename PT, TR function(PT *, T)>
class AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function((PT *)src1.ptr, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoPOneOutOne_NoConst() {}

private:
    int32_t num;
    AVXTR src1;
    AVXT src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T2 const *)>
class AVX2KI_Func_TThreeInTwoPOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoPOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, &(src2.x));
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoPOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, TR function(T1, T2)>
class AVX2KI_Func_TThreeInTwoOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, src2.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoOutOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2,
    TR function(T1, T1, T1, T1, T1, T2 *)>
class AVX2KI_Func_TTwoInSixVPOneOutOne5 : TemplateCommon {
public:
    AVX2KI_Func_TTwoInSixVPOneOutOne5(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
        readOk = readOk && ReadVal(input, src3);
        readOk = readOk && ReadVal(input, src4);
        readOk = readOk && ReadVal(input, src5);
        readOk = readOk && ReadVal(input, src6);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "src3:");
        WriteVal(output, src3);
        WritePre(output, "src4:");
        WriteVal(output, src4);
        WritePre(output, "src5:");
        WriteVal(output, src5);
        WritePre(output, "src6:");
        WriteVal(output, src6);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, src2.x, src3.x, src4.x, src5.x, &src6.x);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TTwoInSixVPOneOutOne5() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT1 src2;
    AVXT1 src3;
    AVXT1 src4;
    AVXT1 src5;
    AVXT2 src6;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT Imm,
    int32_t withImm, TR function(T1, T2, MT)>
class AVX2KI_Func_TThreeInThreeIOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeIOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        if (withImm) {
            WritePre(output, "imm8:");
            WriteVal(output, imm8);
        }
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, src2.x, Imm);
            WriteASetOfData(output, Imm);
        }
    }

    ~AVX2KI_Func_TThreeInThreeIOneOutOne() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT,
    TR function(T1, T2, MT)>
class AVX2KI_Func_TThreeInThreeIOneOutOne1 : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeIOneOutOne1(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, src2.x, IMMEDIATE_3);
            WriteASetOfData(output, IMMEDIATE_3);
            dst.x = function(src1.x, src2.x, IMMEDIATE_1);
            WriteASetOfData(output, IMMEDIATE_1);
            dst.x = function(src1.x, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TThreeInThreeIOneOutOne1() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT,
    TR function(T1, T2, MT)>
class AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive : TemplateCommon {
public:
    AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output, int32_t imm8)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "imm8:");
        WriteVal(output, imm8);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(src1.x, src2.x, IMMEDIATE0);
            WriteASetOfData(output, IMMEDIATE0);
            dst.x = function(src1.x, src2.x, IMMEDIATE1);
            WriteASetOfData(output, IMMEDIATE1);
            dst.x = function(src1.x, src2.x, IMMEDIATE2);
            WriteASetOfData(output, IMMEDIATE2);
            dst.x = function(src1.x, src2.x, IMMEDIATE3);
            WriteASetOfData(output, IMMEDIATE3);
            dst.x = function(src1.x, src2.x, IMMEDIATE4);
            WriteASetOfData(output, IMMEDIATE4);
            dst.x = function(src1.x, src2.x, IMMEDIATE5);
            WriteASetOfData(output, IMMEDIATE5);
            dst.x = function(src1.x, src2.x, IMMEDIATE6);
            WriteASetOfData(output, IMMEDIATE6);
            dst.x = function(src1.x, src2.x, IMMEDIATE7);
            WriteASetOfData(output, IMMEDIATE7);
            dst.x = function(src1.x, src2.x, IMMEDIATE8);
            WriteASetOfData(output, IMMEDIATE8);
            dst.x = function(src1.x, src2.x, IMMEDIATE9);
            WriteASetOfData(output, IMMEDIATE9);
            dst.x = function(src1.x, src2.x, IMMEDIATE10);
            WriteASetOfData(output, IMMEDIATE10);
            dst.x = function(src1.x, src2.x, IMMEDIATE11);
            WriteASetOfData(output, IMMEDIATE11);
            dst.x = function(src1.x, src2.x, IMMEDIATE12);
            WriteASetOfData(output, IMMEDIATE12);
            dst.x = function(src1.x, src2.x, IMMEDIATE13);
            WriteASetOfData(output, IMMEDIATE13);
            dst.x = function(src1.x, src2.x, IMMEDIATE14);
            WriteASetOfData(output, IMMEDIATE14);
            dst.x = function(src1.x, src2.x, IMMEDIATE15);
            WriteASetOfData(output, IMMEDIATE15);
            dst.x = function(src1.x, src2.x, IMMEDIATE16);
            WriteASetOfData(output, IMMEDIATE16);
            dst.x = function(src1.x, src2.x, IMMEDIATE17);
            WriteASetOfData(output, IMMEDIATE17);
            dst.x = function(src1.x, src2.x, IMMEDIATE47);
            WriteASetOfData(output, IMMEDIATE47);
            dst.x = function(src1.x, src2.x, IMMEDIATE48);
            WriteASetOfData(output, IMMEDIATE48);
            dst.x = function(src1.x, src2.x, IMMEDIATE49);
            WriteASetOfData(output, IMMEDIATE49);
            dst.x = function(src1.x, src2.x, IMMEDIATE63);
            WriteASetOfData(output, IMMEDIATE63);
            dst.x = function(src1.x, src2.x, IMMEDIATE64);
            WriteASetOfData(output, IMMEDIATE64);
            dst.x = function(src1.x, src2.x, IMMEDIATE65);
            WriteASetOfData(output, IMMEDIATE65);
        }
    }

    ~AVX2KI_Func_TThreeInThreeIOneOutOne1_ImmPositive() {}

private:
    int32_t num;
    AVXT1 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT1, typename T1, typename AVXT2, typename T2, typename MT, MT mode,
    T1 func(T2), TR function(T1, T2, MT)>
class AVX2KI_Func_Set_x86 : TemplateCommon {
public:
    AVX2KI_Func_Set_x86(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            tmp.x = func(src2.x);
            dst.x = function(tmp.x, src1.x, mode);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Set_x86() {}

private:
    int32_t num;
    AVXT1 tmp;
    AVXT2 src1;
    AVXT2 src2;
    AVXTR dst;
};

template <typename AVXTR, typename TR, typename AVXT, typename T, typename ST, TR function(ST, T const *)>
class AVX2KI_Func_TThreeInTwoSOnePOneOutOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOnePOneOutOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst.x = function(s, (T *)src.ptr);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOnePOneOutOne() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    AVXTR dst;
};

template <typename STR, typename AVXT, typename T, typename ST, STR function(T, ST)>
class AVX2KI_Func_TThreeInTwoSOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TThreeInTwoSOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
        readOk = readOk && ReadVal(input, s);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "s:");
        WriteVal(output, s);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src.x, s);
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_TThreeInTwoSOneOutSOne() {}

private:
    int32_t num;
    AVXT src;
    ST s;
    STR dst;
};

template <typename STR, typename Tmask, typename Tcount, Tcount count, STR function(Tmask, Tcount)>
class AVX2KI_Func_TTwoInTwoSoneIOneOutSOne : TemplateCommon {
public:
    AVX2KI_Func_TTwoInTwoSoneIOneOutSOne(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src);
    }

    void WriteASetOfData(ofstream &output, Tcount cnt)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src:");
        WriteVal(output, src);
        WritePre(output, "count:");
        WriteVal(output, cnt);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            dst = function(src, count);
            WriteASetOfData(output, count);
        }
    }

    ~AVX2KI_Func_TTwoInTwoSoneIOneOutSOne() {}

private:
    int32_t num;
    Tmask src;
    STR dst;
};

template <typename AVXT, typename T, MOP op>
class AVX2KI_Func_Operator : TemplateCommon {
public:
    AVX2KI_Func_Operator(string dataType = INT_MODE, double eps = 0.0)
    {
        compareDataType = dataType;
        compareEps = eps;
    }

    void Init()
    {
        readOk = true;
        num = 0;
    }

    void ReadASetOfData(ifstream &input)
    {
        readOk = readOk && ReadVal(input, src1);
        readOk = readOk && ReadVal(input, src2);
    }

    void WriteASetOfData(ofstream &output)
    {
        num++;
        WritePre(output, "start_general:");
        WriteVal(output, num);
        WritePre(output, "src1:");
        WriteVal(output, src1);
        WritePre(output, "src2:");
        WriteVal(output, src2);
        WritePre(output, "output:");
        WriteVal(output, dst);
        WritePre(output, "end\n");
    }

    void Func_Test(ifstream &input, ofstream &output)
    {
        Init();
        while (true) {
            ReadASetOfData(input);
            if (!readOk) {
                break;
            }
            if (op == MADD) {
                dst.x = src1.x + src2.x;
            } else if (op == MSUB) {
                dst.x = src1.x - src2.x;
            } else if (op == MMUL) {
                dst.x = src1.x * src2.x;
            } else if (op == MDIV) {
                dst.x = src1.x / src2.x;
            } else if (op == MAND) {
                dst.x = src1.x & src2.x;
            } else if (op == MOR) {
                dst.x = src1.x | src2.x;
            } else if (op == MXOR) {
                dst.x = src1.x ^ src2.x;
            } else if (op == MSELFADD) {
                src1.x += src2.x;
                dst.x = src1.x;
            } else if (op == MSELFSUB) {
                src1.x -= src2.x;
                dst.x = src1.x;
            } else if (op == MSELFMUL) {
                src1.x *= src2.x;
                dst.x = src1.x;
            } else if (op == MSELFDIV) {
                src1.x /= src2.x;
                dst.x = src1.x;
            } else if (op == MSELFAND) {
                src1.x &= src2.x;
                dst.x = src1.x;
            } else if (op == MSELFOR) {
                src1.x |= src2.x;
                dst.x = src1.x;
            } else if (op == MSELFXOR) {
                src1.x ^= src2.x;
                dst.x = src1.x;
            }
            WriteASetOfData(output);
        }
    }

    ~AVX2KI_Func_Operator() {}

private:
    int32_t num;
    AVXT dst;
    AVXT src1;
    AVXT src2;
};

#endif /* BINOCULAR_FUNC_TEMPLATE_H__ */
