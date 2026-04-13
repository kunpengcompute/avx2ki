#!/usr/bin/env python
# -*- Coding:utf-8 -*-
#
# Copyright (c) 2025 Huawei Technologies Co., Ltd.
#
# Licensed under the Apache License, Version 2.0 (the "License");
# you may not use this file except in compliance with the License.
# You may obtain a copy of the License at
# 
#    http://www.apache.org/licenses/LICENSE-2.0
# 
# Unless required by applicable law or agreed to in writing, software
# distributed under the License is distributed on an "AS IS" BASIS,
# WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
# See the License for the specific language governing permissions and
# limitations under the License.

import sys
import math
import os
import logging
import traceback

total_array_len = 0

def IsInf(val):
    return (val == "inf" or val == "-inf" or val == "-1.797693134862316e+308" or \
        val == "-3.4028235e+38"  or val == "1.797693134862316e+308" or val == "3.4028235e+38")

def IsNan(val):
    return (val == "nan" or val == "-nan")

def IsFp16Inf(val):
    return (val == "31744" or val == "-1024")

def IsFp16Nan(val):
    return (31744 < int(val) and 32767 >= int(val)) or (-1024 < int(val) and -1 >= int(val))

def JudgeInf(arm_val, x86_val):
    if arm_val[0] == '-':
        if (arm_val == "-inf" or arm_val == "-1.797693134862316e+308" or arm_val == "-3.4028235e+38") \
            and (x86_val == "-inf" or x86_val == "-1.797693134862316e+308" or x86_val == "-3.4028235e+38"):
            return True
        else:
            return False
    else:
        if (arm_val == "inf" or arm_val == "1.797693134862316e+308" or arm_val == "3.4028235e+38") \
            and (x86_val == "inf" or x86_val == "1.797693134862316e+308" or x86_val == "3.4028235e+38"):
            return True
        else:
            return False

def CompareFloatEpsVal(arm_val, x86_val, eps):
    if (arm_val is x86_val):
        return True
    if (IsInf(arm_val) or IsInf(x86_val)):
        return JudgeInf(arm_val, x86_val)
    arm_isnan = IsNan(arm_val)
    x86_isnan = IsNan(x86_val)
    if (arm_isnan or x86_isnan):
        return (arm_isnan and x86_isnan)
    arm_val_f = float(arm_val)
    x86_val_f = float(x86_val)
    if (abs(x86_val_f) > 1):
        return (abs(arm_val_f - x86_val_f) / abs(x86_val_f) < eps)
    else:
        return (abs(arm_val_f - x86_val_f) < eps)

def CompareUInt8EpsVal(arm_val, x86_val, eps):
    if (arm_val is x86_val):
        return True
    arm_val_i = int(arm_val)
    x86_val_i = int(x86_val)
    if (abs(arm_val_i - x86_val_i) <= eps):
        return True
    maxVal = max(arm_val_i, x86_val_i)
    minVal = min(arm_val_i, x86_val_i)
    offset = (255 - maxVal) + minVal
    return (offset < eps)

def CompareUInt16EpsVal(arm_val, x86_val, eps):
    if (arm_val is x86_val):
        return True
    arm_val_i = int(arm_val)
    x86_val_i = int(x86_val)
    if (abs(arm_val_i - x86_val_i) <= eps):
        return True
    maxVal = max(arm_val_i, x86_val_i)
    minVal = min(arm_val_i, x86_val_i)
    offset = (65535 - maxVal) + minVal
    return (offset < eps)

def CompareFloatEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (not CompareFloatEpsVal(arm_array[i], x86_array[i], eps)):
            inconsistentIndex.append(i)
    return inconsistentIndex

def CompareIntNoEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    for idx, arm_val in enumerate(arm_array):
        x86_val = x86_array[idx]
        if int(x86_val) != int(arm_val):
            inconsistentIndex.append(idx)
    return inconsistentIndex

def CompareFloatNoEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    for idx, arm_val in enumerate(arm_array):
        x86_val = x86_array[idx]
        if (IsNan(arm_val) and IsNan(x86_val)):
            continue
        if x86_val != arm_val:
            inconsistentIndex.append(idx)
    return inconsistentIndex

def CompareFloatEpsUlpVal(arm_val, x86_val, eps):
    if (arm_val is x86_val):
        return True
    if (IsInf(arm_val) or IsInf(x86_val)):
        return JudgeInf(arm_val, x86_val)
    arm_isnan = IsNan(arm_val)
    x86_isnan = IsNan(x86_val)
    if (arm_isnan or x86_isnan):
        return (arm_isnan and x86_isnan)
    return (abs(int(arm_val, 16) - int(x86_val, 16)) <= eps)

def CompareHalfFloatEpsUlpVal(arm_val, x86_val, eps):
    if (arm_val is x86_val):
        return True
    if (IsFp16Inf(arm_val) and IsFp16Inf(x86_val)):
        return True
    arm_isnan = IsFp16Nan(arm_val)
    x86_isnan = IsFp16Nan(x86_val)
    if (arm_isnan or x86_isnan):
        return (arm_isnan and x86_isnan)
    return (abs(int(arm_val) - int(x86_val)) <= eps)

def CompareFloatEpsUlpArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    eps = int(eps)
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (not CompareFloatEpsUlpVal(arm_array[i], x86_array[i], eps)):
            inconsistentIndex.append(i)
    return inconsistentIndex

def CompareIntEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    eps = int(eps)
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (abs(int(arm_array[i]) - int(x86_array[i])) > eps):
            inconsistentIndex.append(i)
    return inconsistentIndex

def CompareUInt8EpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    eps = int(eps)
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (not CompareUInt8EpsVal(arm_array[i], x86_array[i], eps)):
            inconsistentIndex.append(i)
    return inconsistentIndex

def CompareUInt16EpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    eps = int(eps)
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (not CompareUInt16EpsVal(arm_array[i], x86_array[i], eps)):
            inconsistentIndex.append(i)
    return inconsistentIndex

def CompareThresholdFloatEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = CompareFloatEpsArray(arm_array, x86_array, eps)
    if (len(inconsistentIndex) < 0.01 * len(arm_array)):
        inconsistentIndex = []
    return inconsistentIndex

def CompareThresholdAveIntEpsArray(arm_array, x86_array, eps):
    global total_array_len
    total_array_len += len(arm_array)
    inconsistentIndex = CompareIntEpsArray(arm_array, x86_array, eps)
    return inconsistentIndex

def CompareThresholdAveFloatEpsArray(arm_array, x86_array, eps):
    global total_array_len
    total_array_len += len(arm_array)
    inconsistentIndex = CompareFloatEpsArray(arm_array, x86_array, eps)
    return inconsistentIndex

def CompareHalfFloatNoEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    for idx, arm_val in enumerate(arm_array):
        x86_val = x86_array[idx]
        if (IsFp16Nan(arm_val) and IsFp16Nan(x86_val)):
            continue
        if x86_val != arm_val:
            inconsistentIndex.append(idx)
    return inconsistentIndex

def CompareHalfFloatEpsArray(arm_array, x86_array, eps):
    inconsistentIndex = []
    eps = int(eps)
    arrayLen = len(arm_array)
    for i in range(arrayLen):
        if (not CompareHalfFloatEpsUlpVal(arm_array[i], x86_array[i], eps)):
            inconsistentIndex.append(i)
    return inconsistentIndex

def GenerateList():
    dataTypeList = []
    dataTypeList.append(["integer", 1, None])
    dataTypeList.append(["float_noeps", 2, None])
    dataTypeList.append(["float32_eps", 3, 1e-4])
    dataTypeList.append(["float64_eps", 4, 1e-10])
    dataTypeList.append(["integer_eps", 5, None])
    dataTypeList.append(["float_eps_ulp", 6, None])
    dataTypeList.append(["unsigned_integer8_eps", 7, None])
    dataTypeList.append(["unsigned_integer16_eps", 8, None])
    dataTypeList.append(["float_eps", 9, None])
    dataTypeList.append(["threshold_float_eps", 10, None])
    dataTypeList.append(["threshold_ave_int_eps", 11, None])
    dataTypeList.append(["threshold_ave_float_eps", 12, None])
    dataTypeList.append(["half_float_noeps", 13, None])
    dataTypeList.append(["half_float_eps", 14, None])

    compareFuncList = [CompareIntNoEpsArray, CompareFloatNoEpsArray,
                       CompareFloatEpsArray, CompareFloatEpsArray,
                       CompareIntEpsArray, CompareFloatEpsUlpArray,
                       CompareUInt8EpsArray, CompareUInt16EpsArray,
                       CompareFloatEpsArray, CompareThresholdFloatEpsArray,
                       CompareThresholdAveIntEpsArray, CompareThresholdAveFloatEpsArray,
                       CompareHalfFloatNoEpsArray, CompareHalfFloatEpsArray]
    return dataTypeList, compareFuncList

def Setformate(*listarray) :
    maxlen, content, re = 0, '', []
    for i in range(len(listarray)) :
        if len(listarray[i]) > maxlen :
            maxlen = len(listarray[i])
    for i in range(len(listarray)) :
        content = listarray[i]
        while len(content) < maxlen :
            content = ' ' + content
        re.append(content)
    return re

def CompareTest():
    dataTypeList, compareFuncList = GenerateList()
    dataType = 0
    eps = None
    for d in dataTypeList:
        if (sys.argv[1].lower() == d[0]):
            dataType = d[1]
            eps = d[2] if dataType <= 4 else float(sys.argv[2])
            break
    if (dataType == 0):
        logger.error("#dataType wrong")
        sys.exit()

    arm_fp = open(sys.argv[3], "r")
    x86_fp = open(sys.argv[4], "r")
    inconsistentLines = []
    arm_data = arm_fp.readlines()
    x86_data = x86_fp.readlines()
    data_len = len(arm_data)
    err_cnt, err_print_lim = 0, 50

    if arm_data[0].startswith('start_general') :
        # This comparison mode parses the input.
        if not( x86_data[0].startswith('start_general') ):
            inconsistentLines.append('Formates are not the same!')
        else :
            linelist, groupnumberlist, inputlist, otherlist, orderlist, armoutist, x86outlist = [], [], [], [], [], [], []

            # Separating data and labels
            arm_data_label = [None for i in range(data_len)]
            x86_data_label = [None for i in range(data_len)]
            arm_data_val = [None for i in range(data_len)]
            x86_data_val = [None for i in range(data_len)]
            for i in range(data_len):
                arm_tmp = arm_data[i].split(':')
                x86_tmp = x86_data[i].split(':')
                arm_data_label[i] = arm_tmp[0]
                x86_data_label[i] = x86_tmp[0]
                if len(arm_tmp) > 1:
                    arm_data_val[i] = arm_tmp[1].split()
                    x86_data_val[i] = x86_tmp[1].split()
                else:
                    arm_data_val[i] = []
                    x86_data_val[i] = []

            for i in range(data_len):
                if err_cnt > err_print_lim:
                    break
                if (not arm_data_label[i].startswith('output') or arm_data[i] == x86_data[i]):
                    continue
                temp_order = -1
                arm_array = arm_data_val[i]
                x86_array = x86_data_val[i]
                len_arm_array = len(arm_array)
                len_x86_array = len(x86_array)
                compareFunc = compareFuncList[dataType - 1]
                inconsistentIndex = compareFunc(arm_array, x86_array, eps)
                err_cnt += len(inconsistentIndex)

                num = len_arm_array

                # Parse the value of the group id tag.
                x, group_id = 1, ''
                while(True) :
                    if (arm_data_label[i - x].startswith('start')) :
                        group_id = arm_data_val[i - x][0]
                        break
                    else :
                        x += 1
                for idx in inconsistentIndex:
                    # Calculates the number of members of an array element.
                    elm_width = int(len_arm_array / num)
                    order = math.ceil((idx + 1.0) / elm_width - 1)
                    if temp_order == order :
                        continue
                    else :
                        temp_order = order
                    arm_output = '('
                    for j in range(elm_width) :
                        index = int(order * elm_width + j)
                        if index < len(arm_array):
                            arm_output += (arm_array[index]) + ' '
                    arm_output = arm_output[:-1] + ')'

                    elm_width = int(len_x86_array / num)
                    x86_output = '('
                    for j in range(elm_width) :
                        index = int(order * elm_width + j)
                        if index < len(x86_array):
                            x86_output += (x86_array[index]) + ' '
                    x86_output = x86_output[:-1] + ')'

                    x, input, other = 1, '', ''
                    while(True) :
                        if (arm_data_label[i - x].startswith('output')) :
                            x += 1
                        elif (arm_data_label[i - x].startswith('src')) :
                            temp_array = arm_data_val[i - x]
                            temp_array_len = len(temp_array)
                            if temp_array_len < num :
                                temp = arm_data_label[i - x] + ':(' + arm_data[i - x].strip().split(':')[1] + ')'
                                input = temp + ',' + input
                            else :
                                elm_width = int(temp_array_len / num)
                                temp = arm_data_label[i - x] + '[' + str(int(order)) + ']:('
                                for j in range(elm_width) :
                                    index = int(order * elm_width + j)
                                    if index < len(temp_array):
                                        temp += (temp_array[index]) + ' '
                                temp = temp[:-1] + ')'
                                input = temp + ',' + input
                            x += 1
                        elif (arm_data_label[i - x].startswith('start')) :
                            break
                        else :
                            if not(arm_data_label[i - x].startswith('length')) and len(arm_data_val[i - x]) > 0:
                                other += arm_data_label[i - x] + ':' + arm_data_val[i - x][0] + ', '
                            x += 1
                    input = input[:-1]

                    linelist.append(str(i + 1))
                    groupnumberlist.append(str(group_id))
                    inputlist.append(str(input))
                    otherlist.append(str(other))
                    orderlist.append(str(int(order)))
                    armoutist.append(str(arm_output))
                    x86outlist.append(str(x86_output))

            linelist = Setformate(*linelist)
            groupnumberlist = Setformate(*groupnumberlist)
            inputlist = Setformate(*inputlist)
            otherlist = Setformate(*otherlist)
            orderlist = Setformate(*orderlist)
            armoutist = Setformate(*armoutist)
            x86outlist = Setformate(*x86outlist)
            info_temp = ''
            for i in range(len(linelist)) :
                info = ''
                info += 'line:' + str(linelist[i])
                info += ', Group Number:' + str(groupnumberlist[i])
                info += ', ' + str(inputlist[i])
                if otherlist[i] != '' :
                    info += ', ' + str(otherlist[i].strip()[:-1])
                info += ', arm_output[' + str(orderlist[i]) + ']:' + str(armoutist[i])
                info += ', x86_output[' + str(orderlist[i]) + ']:' + str(x86outlist[i])
                if info_temp != info:
                    inconsistentLines.append(info)
                    info_temp = info_temp
    else :
        # This comparison mode doesn't parses the input
        for i in range(data_len):
            if err_cnt > err_print_lim:
                break
            if (arm_data[i].startswith("ignore")):
                continue
            if (arm_data[i] == x86_data[i]):
                continue

            arm_array = arm_data[i].split(":")[1].split()
            x86_array = x86_data[i].split(":")[1].split()
            compareFunc = compareFuncList[dataType - 1]
            inconsistentIndex = compareFunc(arm_array, x86_array, eps)
            err_cnt += len(inconsistentIndex)

            for idx in inconsistentIndex:
                info = 'line {}: idx = {}, arm_data={}, x86_data={}'.format(
                        i+1, idx, arm_array[idx], x86_array[idx])
                inconsistentLines.append(info)

    # threshold_ave_int_eps and threshold_ave_float_eps mode compute average wrong
    if (dataType == 9 or dataType == 10):
        if (len(inconsistentLines) < 0.02 * total_array_len):
            inconsistentLines = []

    if (len(inconsistentLines) == 0):
        logger.info("#correct")
    else:
        logger.error("#wrong: " + str(len(inconsistentLines)))
        for x in inconsistentLines:
            logger.info(x)

    arm_fp.close()
    x86_fp.close()

cmp_fp = open(sys.argv[5], 'w+')
cmp_fp.close()
logger = logging.getLogger()
logger.setLevel(level = logging.DEBUG)
cmp_handler = logging.FileHandler(sys.argv[5])
cmp_handler.setLevel(logging.DEBUG)
cmp_formatter = logging.Formatter('[%(levelname)s] : %(message)s')
cmp_handler.setFormatter(cmp_formatter)
logger.addHandler(cmp_handler)

if __name__=="__main__":
    try:
        CompareTest()
    except:
        logger.error(traceback.format_exc())