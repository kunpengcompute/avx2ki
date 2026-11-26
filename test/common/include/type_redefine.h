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
#ifndef TYPE_REDEFINE_H__
#define TYPE_REDEFINE_H__

#include <stdint.h>
#include "ipp.h"

/* *****************************data type redefine************************************* */
typedef Ipp16f float16_t;
typedef float  float32_t;
typedef double float64_t;

#define __int64 long long int

/* ******************************enum redefine************************************** */
// KiavxResult
#define KiavxResult IppStatus
#define AVX2KI_STS_NO_ERR ippStsNoErr
#define AVX2KI_STS_NULL_PTR_ERR ippStsNullPtrErr

#endif /* TYPE_REDEFINE_H__ */
