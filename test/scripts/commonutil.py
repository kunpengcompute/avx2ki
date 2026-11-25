#!/usr/bin/env python

#
# Copyright (c) 2025 Huawei Technologies Co., Ltd.
#
# AVX2KI is licensed under Mulan PSL v2.
# You can use this software according to the terms and conditions of the Mulan PSL v2.
# You may obtain a copy of Mulan PSL v2 at:
#          http://license.coscl.org.cn/MulanPSL2
# THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
# EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
# MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
# See the Mulan PSL v2 for more details.

# -*- coding: UTF-8 -*-
# cython: language_level=3
import random,traceback,re,time,os,sys,stat,json
import subprocess
import xlrd
import paramiko
from datetime import datetime
# from tkinter import _flatten as flatt
from paramiko import Transport,SSHClient,SFTPClient,RSAKey
import numpy as np
import ctypes as ctp
import secrets as sec
import pprint as pp
import openpyxl as xllib
import io as iolib
from scp import SCPClient
import time
