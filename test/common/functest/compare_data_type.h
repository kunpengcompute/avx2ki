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
#include <string>

using namespace std;

/*
    Comparative data type:
    int8, int16, int32, int64,
    uint8, uint16, uint32, uint64,
*/
#define INT_MODE "integer"


/*
    Applicable special interface list:
    This mode requires an error value x
*/
#define INT_EPS_MODE "integer_eps"

#define UINT8_EPS_MODE "unsigned_integer8_eps"
#define UINT16_EPS_MODE "unsigned_integer16_eps"

/*
    Comparative data type: float, double

    This mode is for basic addition, subtraction, multiplication
    and division, sqr, sqrt
*/
#define FLOAT_NOEPS_MODE "float_noeps"


/*
    Applicable special interface list:
    This mode requires an error value x, indicate x ulp
*/
#define FLOAT_EPS_ULP_MODE "float_eps_ulp"


/*
    Comparative data type: float;

    This mode is for functions with complex operations
*/
#define FLOAT32_EPS_MODE "float32_eps"


/*
    Comparative data type: double;

    This mode is for functions with complex operations
*/
#define FLOAT64_EPS_MODE "float64_eps"

#define FLOAT_EPS_MODE "float_eps"

/*
    A certain percentage of data that does not meet the precision error is allowed.
    The current percentage is 1%.

    Applicable special interface list:
    AutoCorrNorm
    CrossCorrNorm
    Convolve
    ConvBiased
    Hilbert
*/
#define THRESHOLD_FLOAT_EPS "threshold_float_eps"

/*
    A certain percentage of data that does not meet the average precision error is allowed.
    The current average percentage is 1%.

    Applicable special interface list:
    FIRSR
*/
#define THRESHOLD_AVERAGE_INT_EPS "threshold_ave_int_eps"
#define THRESHOLD_AVERAGE_FLOAT_EPS "threshold_ave_float_eps"

/*
    Comparative data type: float, double
*/
#define HALF_FLOAT_NOEPS_MODE "half_float_noeps"
#define HALF_FLOAT_EPS_MODE "half_float_eps"

#define HEX_OUTPUT_MODE_SIZE 2
static string g_hexOutputModeList[HEX_OUTPUT_MODE_SIZE] = {
    FLOAT_NOEPS_MODE,
    FLOAT_EPS_ULP_MODE
};