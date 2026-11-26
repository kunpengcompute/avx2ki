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