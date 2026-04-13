#!/usr/bin/env python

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

# -*- coding: UTF-8 -*-
# cython: language_level=3
import random,traceback,re,time,os,sys,stat,json
import subprocess
import xlrd
import paramiko
from datetime import datetime
# from tkinter import _flatten as flatt
from paramiko import Transport,SSHClient,SFTPClient,RSAKey,AutoAddPolicy
import numpy as np
import ctypes as ctp
import secrets as sec
import pprint as pp
import openpyxl as xllib
import io as iolib
from scp import SCPClient
import time