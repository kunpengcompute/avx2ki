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

