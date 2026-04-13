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
import logging

print(r'argv[0]: %s' % sys.argv[0])
print(r'argv[1]: %s' % sys.argv[1])
print(r'argv[2]: %s' % sys.argv[2])

if __name__ == "__main__":
    if len(sys.argv) != 3:
        sys.exit(r'入参错误')
    funcName = sys.argv[1][sys.argv[1].rfind("=") + 1:]
    funcNames = funcName.replace('\t', '').split(":")
    for i in range(0, len(funcNames)):
        while len(funcNames[i]) > 1 and funcNames[i][len(funcNames[i]) - 1] == '*':
            funcNames[i] = funcNames[i][0:len(funcNames[i]) - 1]
        while len(funcNames[i]) > 1 and funcNames[i][0] == '*':
            funcNames[i] = funcNames[i][1:]

    updateSource = sys.argv[2]
    #获取比对工具根目录
    PrjTestDir = os.path.abspath(os.path.join(os.environ['PWD'],os.path.pardir))
    ConfigFileRoot = PrjTestDir + "/scripts"
    CmdRootDir = PrjTestDir + "/build"
    CPrjRootDir = PrjTestDir[0:PrjTestDir.rfind("/")]
    exeFile = PrjTestDir + "/build/functest/avx2ki_functest"
    FuncExe = PrjTestDir + "/build/functest/avx2ki_functest"
    InputDataDir = PrjTestDir + "/avx2ki/functest/testdata/input_data/"
    X86DataDir = PrjTestDir + "/avx2ki/functest/testdata/x86_data/"
    ArmDataDir = PrjTestDir + "/avx2ki/functest/testdata/arm_data/"

    rc = ResultCheck()

    '''
    remoteEnv主要用来设置远程执行机的LD_LIBRARY_PATH环境变量，由于ssh安全策略，在设置该环境变量前，需要登录远程执行机
    修改/etc/ssh/sshd_config，在AcceptEnv的任意一行添加LD_LIBRARY_PATH
    '''
    with iolib.open(ConfigFileRoot + "/BasicConfig.json", 'rt') as ConfP:
        Settings = json.load(ConfP)

    exec_shell = ExecShell(Settings['PassWord'], Settings['TargetIP'], Settings['TargetPort'], Settings['UserName'],None)
    wrongNum = 0
    inputFiles = []
    for funcName in funcNames:
        input_files = exec_shell.local_onetime_shell("ls " + InputDataDir + "*" + funcName + "*", CmdRootDir)
        res = "".join("%s\n" %i for i in input_files)
        fileflag = rc.TxtCheck(res)
        if not fileflag:
            print(res)
            wrongNum += 1
        else:
            for i in res.split("\n"):
                if re.findall(".txt", i, re.IGNORECASE):
                    inputFiles.append(i)

    if 0 == len(inputFiles):
        sys.exit(r'FAILED 未生成本地随机用例' % funcNames)

    ssh_service = SSH(ip=Settings['TargetIP'], username=Settings['UserName'], password=Settings['PassWord'])
    flag = ssh_service.connect()
    if flag:
        print(r'远程机器链接IP: %s' % Settings['TargetIP'])
    '''
    远程执行机环境准备，首先删除project目录以及父目录，然后上传整个project目录到执行机，并编译动态库文件。
    '''
    for funcName in funcNames:
        exec_shell.local_onetime_shell("rm -rf *" + funcName + "*", X86DataDir)

    time.sleep(1)
    if int(updateSource) == 1:
        exec_shell.remote_onetime_shell("rm -rf " + CPrjRootDir)
        ssh_service.scp_put_dir(CPrjRootDir, CPrjRootDir)
        exec_shell.remote_onetime_shell("rm -rf " + X86DataDir + "*")

        exec_shell.remote_onetime_shell("cd " + CmdRootDir + "; make clean")
        exec_shell.remote_onetime_shell("rm -rf " + PrjTestDir + "/../util/huawei_secure_c/obj/")
        exec_shell.remote_onetime_shell("rm -rf " + PrjTestDir + "/../util/huawei_secure_c/lib/")
        exec_shell.remote_onetime_shell("rm -rf " + PrjTestDir + "/googletest-release-1.8.0")
        exec_shell.remote_onetime_shell("rm -rf " + PrjTestDir + "/test_tool_bins/gtest/lib*")
        exec_shell.remote_onetime_shell("unzip -d " + PrjTestDir + " " + PrjTestDir + "/gtest-download/googletest-release-1.8.0.zip")
        print(r'远程机器源码传输')
        remote_res = exec_shell.remote_onetime_shell("cd " + CmdRootDir + "; make")
        res = "".join("%s" %i for i in remote_res)
        func_file = exec_shell.remote_onetime_shell("ls " + FuncExe)
        file_res = "".join("%s" %i for i in func_file)
        fileflag = rc.FileCheck(file_res)
        if not fileflag:
            print(res)
            ssh_service.close()
            sys.exit(r'FAILED 远程编译失败')
        else:
            print(r'远程编译成功')
    else:
        for inputFile in inputFiles:
            ssh_service.scp_put(inputFile, inputFile)

    funcNamesExe = "*" + funcNames[0] + "*"
    for i in range(1, len(funcNames)):
        funcNamesExe += (":*" + funcNames[i] + "*")

    remote_res = exec_shell.remote_onetime_shell("cd " + CmdRootDir + "; make rfunc func=" + funcNamesExe)
    res = "".join("%s" %i for i in remote_res)
    numSuccess, numTotle, flag = rc.SuccessCheck(res)
    if not flag or numSuccess == 0:
        remote_res = exec_shell.remote_onetime_shell("cd " + CmdRootDir + "; make rfunc")
        res = "".join("%s" %i for i in remote_res)
        numSuccess, numTotle, flag = rc.SuccessCheck(res)
        if not flag or numSuccess == 0:
            print(res)
            ssh_service.close()
            sys.exit(r'FAILED 远程运算错误： %s / %s' % (numSuccess, numTotle))
        else:
            print(r'远程运算成功用例 %s / %s' % (numSuccess, numTotle))
    else:
        print(r'远程运算成功用例 %s / %s' % (numSuccess, numTotle))

    successFile = []
    for funcName in funcNames:
        remote_x86_files = exec_shell.remote_onetime_shell("ls " + X86DataDir + "*" + funcName + "*")
        res = "".join("%s\n" %i for i in remote_x86_files)
        fileflag = rc.TxtCheck(res)
        if not fileflag:
            print(res)
            print(r'Warning %s 远程用例数据生成失败', funcName)
            continue

        for i in res.split("\n"):
            if re.findall(".txt", i, re.IGNORECASE):
                successFile.append(i)
                ssh_service.scp_get(i, i)

    transFiles = []
    for fileName in successFile:
        x86_files = exec_shell.local_onetime_shell("ls " + fileName, CmdRootDir)
        res = "".join("%s" %i for i in x86_files)
        fileflag = rc.TxtCheck(res)
        if not fileflag:
            print(r'Warning %s 获取远程机用例失败' % fileName)
        else:
            transFiles.append(fileName)

    print(r'以下获取远程机用例成功:')
    for fileName in transFiles:
        print(fileName)

    ssh_service.close()
