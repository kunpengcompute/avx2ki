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
from commonutil import *
import shlex


class SSH(object):
    def __init__(self, ip, port=22, username=None, password=None, timeout=30):
        self.ip = ip
        self.port = port
        self.username = username
        self.password = password
        self.timeout = timeout

        self.ssh = paramiko.SSHClient()
        self.t = None

    def _prepare_host_key_policy(self):
        self.ssh.load_system_host_keys()
        self.ssh.set_missing_host_key_policy(paramiko.RejectPolicy())

    def _password_connect(self):
        self._prepare_host_key_policy()
        self.ssh.connect(hostname=self.ip, port=self.port, username=self.username, password=self.password,
            timeout=self.timeout)
        self.t = self.ssh.get_transport()
        self.scp = SCPClient(self.t)

    def _key_connect(self):
        key_path = os.environ.get('AVX2KI_SSH_KEY_PATH')
        if not key_path:
            raise ValueError('AVX2KI_SSH_KEY_PATH is required for key authentication')

        self.pkey = paramiko.RSAKey.from_private_key_file(os.path.expanduser(key_path))
        self._prepare_host_key_policy()
        self.ssh.connect(hostname=self.ip, port=self.port, username=self.username, pkey=self.pkey,
            timeout=self.timeout)
        self.t = self.ssh.get_transport()
        self.scp = SCPClient(self.t)

    def connect(self):
        try:
            self._password_connect()
        except Exception as err:
            print('ssh password connect faild!')
            print(err)
            return False
        return True

    def close(self):
        if self.t is not None:
            self.t.close()
        self.ssh.close()

    def execute_cmd(self, cmd):
        stdin, stdout, stderr = self.ssh.exec_command(cmd)
        res, err = stdout.read(), stderr.read()
        result = res if res else err
        return result.decode()

    def _sftp_get(self, remotefile, localfile):
        sftp = paramiko.SFTPClient.from_transport(self.t)
        sftp.get(remotefile, localfile)

    def _sftp_put(self, localfile, remotefile):
        sftp = paramiko.SFTPClient.from_transport(self.t)
        sftp.put(localfile, remotefile)

    def _get_all_files_in_remote_dir(self, sftp, remote_dir):
        all_files = list()
        if remote_dir[-1] == '/':
            remote_dir = remote_dir[0:-1]

        files = sftp.listdir_attr(remote_dir)
        for file in files:
            filename = remote_dir + '/' + file.filename
            if stat.S_ISDIR(file.st_mode):
                all_files.extend(self._get_all_files_in_remote_dir(sftp, filename))
            else:
                all_files.append(filename)

        return all_files

    def sftp_get_dir(self, remote_dir, local_dir):
        try:
            sftp = paramiko.SFTPClient.from_transport(self.t)
            all_files = self._get_all_files_in_remote_dir(sftp, remote_dir)

            for file in all_files:
                local_filename = file.replace(remote_dir, local_dir)
                local_filepath = os.path.dirname(local_filename)

                if not os.path.exists(local_filepath):
                    os.makedirs(local_filepath)

                sftp.get(file, local_filename)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())

    def _get_all_files_in_local_dir(self, local_dir, sftp):
        all_files = list()

        for root, dirs, files in os.walk(local_dir, topdown=True):
            try:
                sftp.stat(root)
            except Exception:
                self.execute_cmd('mkdir -p -- %s' % shlex.quote(root))

            for dir in dirs:
                dirname = os.path.join(root, dir)
                try:
                    sftp.stat(dirname)
                except Exception:
                    self.execute_cmd('mkdir -p -- %s' % shlex.quote(dirname))

            for file in files:
                filename = os.path.join(root, file)
                all_files.append(filename)

        return all_files

    def sftp_put_dir(self, local_dir, remote_dir):
        try:
            sftp = paramiko.SFTPClient.from_transport(self.t)

            if remote_dir[-1] == "/":
                remote_dir = remote_dir[0:-1]

            all_files = self._get_all_files_in_local_dir(local_dir, sftp)
            for file in all_files:
                remote_filename = file.replace(local_dir, remote_dir)
                remote_path = os.path.dirname(remote_filename)

                try:
                    sftp.stat(remote_path)
                except Exception:
                    self.execute_cmd('mkdir -p -- %s' % shlex.quote(remote_path))

                sftp.put(file, remote_filename)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())

    def scp_get(self, remotefile, localfile):
        try:
            self.scp.get(remotefile, localfile, recursive=True)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())

    def scp_put(self, localfile, remotefile):
        try:
            self.scp.put(localfile, remotefile, recursive=True)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())

    def scp_get_dir(self, remote_dir, local_dir):
        try:
            self.scp.get(remote_dir, local_dir, recursive=True)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())

    def scp_put_dir(self, local_dir, remote_dir):
        try:
            dir_tmp = remote_dir
            if dir_tmp.rfind("/") == len(remote_dir) - 1:
                dir_tmp = remote_dir[0:len(remote_dir) - 1]
            dir_tmp = dir_tmp[0:dir_tmp.rfind("/")]
            self.execute_cmd('mkdir -p -- %s' % shlex.quote(dir_tmp))
            self.scp.put(local_dir, remote_dir, recursive=True)
        except Exception:
            print('ssh get dir from master failed.')
            print(traceback.format_exc())
