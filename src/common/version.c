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
#include <stdio.h>

#include "core_precomp.h"
#include "avx2ki_core.h"
#include "avx2kiver.h"
#include "avx2kiinitcheck.h"

Avx2kiResult AVX2KI_GetProductVersion(Avx2kiProVersion *packageInfo)
{
    AVX2KI_RETURN_IF_NULL(packageInfo, AVX2KI_STS_NULL_PTR_ERR);
    snprintf(packageInfo->productName, AVX2KI_VERSION_INFO_LEN, "%s", "Kunpeng Boostkit");
    snprintf(packageInfo->productVersion, AVX2KI_VERSION_INFO_LEN, "%s", KSL_PRODUCT_VERSION);
    snprintf(packageInfo->componentName, AVX2KI_VERSION_INFO_LEN, "%s", KSL_COMPONENT);
    snprintf(packageInfo->componentVersion, AVX2KI_VERSION_INFO_LEN, "%s", KSL_VERSION);
    snprintf(packageInfo->componentAppendInfo, AVX2KI_VERSION_INFO_LEN, "%s", "gcc");
    snprintf(packageInfo->softwareName, AVX2KI_VERSION_INFO_LEN, "%s", SOFTWARE);
    snprintf(packageInfo->softwareVersion, AVX2KI_VERSION_INFO_LEN, "%s", KSL_VERSION);
    return AVX2KI_STS_NO_ERR;
}
