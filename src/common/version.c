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
