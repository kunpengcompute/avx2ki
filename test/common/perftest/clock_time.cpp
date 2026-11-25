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


#include "clock_time.h"
#include <errno.h>
#include <iostream>
#include <string.h>
#include <time.h>

using namespace std;

unsigned long long GetClockBootTime()
{
    struct timespec ts;
    if (0 != clock_gettime(CLOCK_BOOTTIME, &ts)) {
        cout << "clock_gettime failed: " << strerror(errno) << "\n";
        return 0;
    }

    return (ts.tv_sec * 1000000000ull + ts.tv_nsec);
}

unsigned long long GetClockBootTimeDelta()
{
    unsigned long long delta = 0;

    // call GetClockBootTime() twice for 32 times and calculate
    // the mean value of the time cost
    unsigned long long start = GetClockBootTime();
    unsigned long long now = 0;
    for (int i = 0; i < 32; i++) {
        now = GetClockBootTime();
        delta += (now - start);
        start = now;
    }
    delta >>= 5;

    return delta;
}

__thread unsigned long long g_BeginClockTime = 0;
__thread unsigned long long g_DeltaClockTime = 0;
void BeginRecordClockTime()
{
    g_DeltaClockTime = GetClockBootTimeDelta();
    g_BeginClockTime = GetClockBootTime();
}

unsigned long long EndRecordClockTime()
{
    // the delta time is consumed by GetClockBootTime() it self
    // so subtract the delta time from the total cost time
    unsigned long long cost = GetClockBootTime() - g_BeginClockTime;
    return (cost > g_DeltaClockTime ? cost - g_DeltaClockTime : 0);
}

