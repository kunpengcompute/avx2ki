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

#encoding: UTF-8

from execshell import ExecShell
from resultcheck import ResultCheck
from ssh import SSH
from commonutil import *
import sys
import shlex
import time


def shell_quote(value):
    return shlex.quote(value)


def remote_rm_path(path):
    return "rm -rf -- " + shell_quote(path)


def remote_rm_children(path):
    return "find " + shell_quote(path) + " -mindepth 1 -maxdepth 1 -exec rm -rf -- {} +"


def remote_rm_name(path, name_pattern):
    return "find " + shell_quote(path) + " -maxdepth 1 -name " + shell_quote(name_pattern) + " -exec rm -rf -- {} +"

if __name__ == "__main__":
    #获取比对工具根目录
    PrjTestDir = os.path.abspath(os.path.join(os.environ['PWD'],os.path.pardir))
    ConfigFileRoot = PrjTestDir + "/scripts"
    CmdRootDir = PrjTestDir + "/build"
    CPrjRootDir = PrjTestDir[0:PrjTestDir.rfind("/")]
    RandExe = PrjTestDir + "/build/randtest/avx2ki_randtest"
    FuncExe = PrjTestDir + "/build/functest/avx2ki_functest"
    InputDataDir = PrjTestDir + "/avx2ki/functest/testdata/input_data/"
    X86DataDir = PrjTestDir + "/avx2ki/functest/testdata/x86_data/"
    DataDir = PrjTestDir + "/avx2ki/functest/testdata/"
    ArmDataDir = PrjTestDir + "/avx2ki/functest/testdata/arm_data/"

    '''
    remoteEnv主要用来设置远程执行机的LD_LIBRARY_PATH环境变量，由于ssh安全策略，在设置该环境变量前，需要登录远程执行机
    修改/etc/ssh/sshd_config，在AcceptEnv的任意一行添加LD_LIBRARY_PATH
    '''
    with iolib.open(ConfigFileRoot + "/BasicConfig.json", 'rt') as ConfP:
        Settings = json.load(ConfP)
    T1 = time.time()
    exec_shell = ExecShell(Settings['PassWord'], Settings['TargetIP'], Settings['TargetPort'], Settings['UserName'],None)
    ssh_service = SSH(ip=Settings['TargetIP'], username=Settings['UserName'], password=Settings['PassWord'])
    flag = ssh_service.connect()
    T2 =time.time()
    if flag:
        print(r'远程机器链接IP: %s' % Settings['TargetIP'])
    print(r'耗时：%s us' %int((T2 - T1)*1000))
    '''
    远程执行机环境准备，首先删除project目录以及父目录，然后上传整个project目录到执行机，并编译动态库文件。
    '''
    T1 = time.time()
    rc = ResultCheck()
    exec_shell.local_onetime_shell(["make", "clean"], CmdRootDir)
    exec_shell.local_remove_matching("*", InputDataDir)
    exec_shell.local_remove_matching("*", X86DataDir)
    exec_shell.local_remove_matching("*", ArmDataDir)
    exec_shell.remote_onetime_shell(remote_rm_path(CPrjRootDir))
    local_res = exec_shell.local_onetime_shell(["make", "rand"], CmdRootDir)
    res = "".join("%s" %i for i in local_res)
    rand_file = exec_shell.local_list_matching(RandExe, CmdRootDir)
    file_res = "".join("%s" %i for i in rand_file)
    fileflag = rc.FileCheck(file_res)
    T2 =time.time()
    if not fileflag:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 本地随机用例编译失败')
    else:
        print(r'本地随机用例编译成功')
    print(r'耗时：%s us' %int((T2 - T1)*1000))

    T1 = time.time()
    local_res = exec_shell.local_onetime_shell(["make", "rrand"], CmdRootDir)
    res = "".join("%s" %i for i in local_res)
    numSuccess, numTotle, flag = rc.SuccessCheck(res)
    T2 =time.time()
    if not flag or numSuccess == 0:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 本地数据生成错误： %s / %s' % (numSuccess, numTotle))
    else:
        print(r'本地数据生成 %s / %s' % (numSuccess, numTotle))
    print(r'耗时：%s us' %int((T2 - T1)*1000))
    exec_shell.local_onetime_shell(["make", "clean"], CmdRootDir)

    T1 = time.time()
    ssh_service.scp_put_dir(CPrjRootDir, CPrjRootDir)
    T2 =time.time()
    print(r'远程机器源码及数据传输')
    print(r'耗时：%s us' %int((T2 - T1)*1000))
    time.sleep(3)
    T1 = time.time()
    exec_shell.remote_onetime_shell(remote_rm_path(PrjTestDir + "/googletest-release-1.8.0"))
    exec_shell.remote_onetime_shell(remote_rm_name(PrjTestDir + "/test_tool_bins/gtest", "lib*"))
    exec_shell.remote_onetime_shell("unzip -d " + shell_quote(PrjTestDir) + " " +
        shell_quote(PrjTestDir + "/gtest-download/googletest-release-1.8.0.zip"))
    remote_res = exec_shell.remote_onetime_shell("cd " + shell_quote(CmdRootDir) + " && make")
    res = "".join("%s" %i for i in remote_res)
    func_file = exec_shell.remote_onetime_shell("find " + shell_quote(os.path.dirname(FuncExe)) +
        " -maxdepth 1 -name " + shell_quote(os.path.basename(FuncExe)))
    file_res = "".join("%s" %i for i in func_file)
    fileflag = rc.FileCheck(file_res)
    T2 =time.time()
    if not fileflag:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 远程编译失败')
    else:
        print(r'远程编译成功')
    print(r'耗时：%s us' %int((T2 - T1)*1000))

    T1 = time.time()
    remote_res = exec_shell.remote_onetime_shell("cd " + shell_quote(CmdRootDir) + " && make rfunc")
    res = "".join("%s" %i for i in remote_res)
    print(remote_res)
    print("-----")
    print(res)
    print("-----")
    numSuccess, numTotle, flag = rc.SuccessCheck(res)
    T2 =time.time()
    if not flag or numSuccess == 0:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 远程运算错误： %s / %s' % (numSuccess, numTotle))
    else:
        print(r'远程运算成功用例 %s / %s' % (numSuccess, numTotle))
    print(r'耗时：%s us' %int((T2 - T1)*1000))

    T1 = time.time()
    ssh_service.scp_get_dir(X86DataDir, DataDir)
    time.sleep(3)
    x86_files = exec_shell.local_list_matching("*", X86DataDir)
    res = "".join("%s" %i for i in x86_files)
    fileflag = rc.TxtCheck(res)
    T2 =time.time()
    if not fileflag:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 获取远程机用例数据失败')
    else:
        print(r'获取远程机用例数据成功')
    print(r'耗时：%s us' %int((T2 - T1)*1000))

    T1 = time.time()
    local_res = exec_shell.local_onetime_shell(["make"], CmdRootDir)
    res = "".join("%s" %i for i in local_res)
    func_file = exec_shell.local_list_matching(FuncExe, CmdRootDir)
    file_res = "".join("%s" %i for i in func_file)
    fileflag = rc.FileCheck(file_res)
    T2 =time.time()
    if not fileflag:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 本地功能测试用例编译失败')
    else:
        print(r'本地功能测试用例编译成功')
    print(r'耗时：%s us' %int((T2 - T1)*1000))

    T1 = time.time()
    local_res = exec_shell.local_onetime_shell(["make", "rfunc"], CmdRootDir)
    res = "".join("%s" %i for i in local_res)
    numSuccess, numTotle, flag = rc.SuccessCheck(res)
    T2 =time.time()
    if not flag or numSuccess == 0:
        print(res)
        ssh_service.close()
        sys.exit(r'FAILED 本地运算错误： %s / %s' % (numSuccess, numTotle))
    else:
        print(r'本地成功运算用例 %s / %s' % (numSuccess, numTotle))
    print(r'耗时：%s us' %int((T2 - T1)*1000))
    ssh_service.close()
