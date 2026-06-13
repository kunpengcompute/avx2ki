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

#-*- coding:utf-8 -*-
# cython: language_level=3
from commonutil import *
import glob
import shlex
import shutil

RECVBUFFSIZE = 65535

class LocalCmd(object):
    def onetime_shell(self,cmd,shellcwd):
        if isinstance(cmd, str):
            cmd = shlex.split(cmd)
        localcmd = subprocess.Popen(cmd, shell=False, stdout=subprocess.PIPE, stderr=subprocess.PIPE,cwd=shellcwd,env= os.environ)
        sub_proc_ret = localcmd.communicate()
        sub_proc_retcode = localcmd.returncode
        local_ret_out = sub_proc_ret[0].decode('utf-8').rstrip()
        local_ret_err = sub_proc_ret[1].decode('utf-8').rstrip()
        return sub_proc_retcode,local_ret_out,local_ret_err

    def list_matching(self, pattern, shellcwd):
        if not os.path.isabs(pattern):
            pattern = os.path.join(shellcwd, pattern)
        matches = glob.glob(pattern)
        return 0 if matches else 1, "\n".join(matches), ""

    def remove_matching(self, pattern, shellcwd):
        if not os.path.isabs(pattern):
            pattern = os.path.join(shellcwd, pattern)
        root = os.path.abspath(shellcwd)
        for filename in glob.glob(pattern):
            target = os.path.abspath(filename)
            if os.path.commonpath([root, target]) != root:
                return 1, "", "refusing to remove path outside working directory"
            if os.path.isdir(target) and not os.path.islink(target):
                shutil.rmtree(target)
            else:
                os.remove(target)
        return 0, "", ""

class RemoteCmd(object):
    def __init__(self,Password = None,IP = None,Port = None,User = None,Env=None):
        self.hostname = IP
        self.port = Port
        self.username = User
        self.password = Password
        self.flag = True
        self.environ = Env

    def ssh_connect(self):
        try:
            self.client = SSHClient()
            self.client.load_system_host_keys()
            self.client.set_missing_host_key_policy(paramiko.RejectPolicy())
            self.client.connect(hostname= self.hostname, port= self.port, username=self.username,password=self.password, banner_timeout=10)
            self.sshChan = self.client.invoke_shell(width=186, height=50, environment=self.environ)
        except Exception as e:
            print(e)
            try:
                self.sshChan.close()
                self.client.close()
            except:
                pass
            self.flag = False
        return self.flag

    def ssh_close(self):
        try:
            self.sshChan.close()
            self.client.close()
        except Exception as e:
            print(e)
            self.flag = False
        return self.flag

    def ExecCommand(self, cmd):
        self.sshChan.send(cmd + '\n')
        result = ""
        while not result.endswith('# '):
            result += self.sshChan.recv(RECVBUFFSIZE).decode('utf-8')
        return result

    def onetime_shell(self,cmd,notice=False):
        _, stdout, stderr = self.client.exec_command(cmd,environment=self.environ)
        recvNormal = stdout.read().decode('utf-8').rstrip()
        recvErr = stderr.read().decode('utf-8').rstrip()
        if notice:
           self.client.close()
        return recvNormal,recvErr

class RemoteSftp(RemoteCmd):
    def sftp_connect(self):
        try:
            self.client = SSHClient()
            self.client.load_system_host_keys()
            self.client.set_missing_host_key_policy(paramiko.RejectPolicy())
            self.client.connect(hostname=self.hostname, port=self.port, username=self.username,
                password=self.password, banner_timeout=10)
            self.sftpConn = self.client.get_transport()
        except Exception as e:
            print(e)
            try:
                self.sftpConn.close()
                self.client.close()
            except:
                pass
            self.flag = False
        return self.flag

    def sftp_close(self):
        try:
            self.sftpConn.close()
            self.client.close()
        except Exception as e:
            print(e)
            self.flag = False
        return self.flag

    def _sftp_get(self, remoteFile, localFile):
        sftpTrans = SFTPClient.from_transport(self.sftpConn)
        try:
            sftpTrans.get(remoteFile, localFile)
        except Exception as e:
            print(e)
            self.flag = False
        return self.flag

    def _sftp_put(self, localFile, remoteFile):
        sftpTrans = SFTPClient.from_transport(self.sftpConn)
        try:
            sftpTrans.put(localFile, remoteFile)
        except Exception as e:
            print(e)
            self.flag = False
        return self.flag

    def TraverseLocalFile(self, localDir):
        allFiles = []
        for root, dirs, files in os.walk(localDir, topdown=True):
            for file in dirs + files:
                filename = os.path.join(root, file)
                allFiles.append(filename)
        return allFiles

    def PutAllLocalFilesBySftp(self, localDir, remoteDir):
        sftpTrans = SFTPClient.from_transport(self.sftpConn)
        if remoteDir[-1] == "/":
            remoteDir = remoteDir[0:-1]
        try:
            allFilesAndDirs = self.TraverseLocalFile(localDir)
            for file in allFilesAndDirs:
                remote_filename = file.replace(localDir, remoteDir)
                remote_path = os.path.dirname(remote_filename)
                try:
                    sftpTrans.stat(remote_path)
                except:
                    remote_path = shlex.quote(remote_path)
                    self.onetime_shell('mkdir -p -- %s' % remote_path) # 使用这个远程执行命令
                sftpTrans.put(file, remote_filename)
        except:
            print('ssh put dir to remote failed.')
            print(traceback.format_exc())

class ExecShell (object):
    def __init__(self,Password,IP,Port,User,Env):
        self.local_cmd = LocalCmd()
        self.remote_server = RemoteCmd(Password,IP,Port,User,Env)
        self.remote_server.ssh_connect()

    def local_onetime_shell(self, cmd, shcwd):
        re = self.local_cmd.onetime_shell(cmd, shcwd)
        return re

    def local_list_matching(self, pattern, shcwd):
        re = self.local_cmd.list_matching(pattern, shcwd)
        return re

    def local_remove_matching(self, pattern, shcwd):
        re = self.local_cmd.remove_matching(pattern, shcwd)
        return re

    def remote_onetime_shell(self, cmd):
        re = self.remote_server.onetime_shell(cmd)
        return re

    def ExecCmdOnRemote(self, cmd):
        re = self.remote_server.ExecCommand(cmd)
        return re
