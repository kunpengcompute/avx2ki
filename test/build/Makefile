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

ARCH = $(shell uname -p | cut -c 1-3)
PWD = $(shell pwd)
ROOT_DIR = $(PWD)/../..
GTEST_DOWNLOAD_DIR = $(ROOT_DIR)/test/gtest-download
GOOGLE_TEST_DIR = $(ROOT_DIR)/test/googletest-release-1.8.0
REDEF_FILE = $(PWD)/../common/include/*_redefine.h
PERF_TEST_CFG_FILE = $(PWD)/../common/perftest/perf_test.cfg
PERF_TEST_LEN = avx_test_len:
PERF_TEST_NUM = avx_test_num:
NO_OMP_RESULT_FILE = no_omp_result.txt
OMP_RESULT_FILE = omp_result.txt
RPM = y

ifeq ($(start), )
	start = 1
endif

ifeq ($(end), )
	end = 10000
endif

updatesource = 1
ifeq ($(update), n)
	updatesource = 0
endif

step = $(shell expr \( $(end) - $(start) \) / 10)
line_num1 = $(shell cat $(PERF_TEST_CFG_FILE) | grep -n $(PERF_TEST_LEN) | awk -F":" '{print $$1}')
line_num2 = $(shell cat $(PERF_TEST_CFG_FILE) | grep -n $(PERF_TEST_NUM) | awk -F":" '{print $$1}')
test_len_old = $(shell cat $(PERF_TEST_CFG_FILE) | grep $(PERF_TEST_LEN) | awk -F" " '{print $$2}')
test_num_old = $(shell cat $(PERF_TEST_CFG_FILE) | grep $(PERF_TEST_NUM) | awk -F" " '{print $$2}')
loop_seq = $(shell seq $(start) $(step) $(end))

ifeq ($(func), )
	func = *
endif

ifeq ($(ARCH), x86)
	ARCH_OPT = x86
	ARCH_MK_FILE = Makefile.x86
	ARCH_FP_GCC_MK_FILE = Makefile.fp.x86gcc
	ARCH_FP_ICC_MK_FILE = Makefile.fp.x86icc
	CSV_FILE_NAME = x86_perf.csv
	OUTDATA_DIR = x86_data
	diff_func = $(func)
else
	ARCH_OPT = arm
	ARCH_MK_FILE = Makefile.am
	CSV_FILE_NAME = arm_perf.csv
	OUTDATA_DIR = arm_data
	diff_func = $(func)
endif

all: $(ARCH_OPT)

ifeq ($(ARCH), x86)
fpgccperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_GCC_MK_FILE) -j16 omp=$(omp)

fpgccfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_GCC_MK_FILE) -j16

rfpgccfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_GCC_MK_FILE) run func=$(diff_func)

rfpgccperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_GCC_MK_FILE) run func=$(diff_func)

fpgcc: chmodpermission googletest fpgccfunc fpgccperf

fpiccperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_ICC_MK_FILE) -j16 omp=$(omp)

fpiccfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_ICC_MK_FILE) -j16

rfpiccfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_ICC_MK_FILE) run func=$(diff_func)

rfpiccperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_ICC_MK_FILE) run func=$(diff_func)

fpicc: chmodpermission googletest fpiccfunc fpiccperf
fpgcc: chmodpermission googletest fpgccfunc fpgccperf
endif

perf:
	rm -f $(PWD)/$(CSV_FILE_NAME)
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_MK_FILE) -j16 omp=$(omp)

func:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) -j16

chmodpermission:
	chmod a+x ../gtest-parallel/gtest-parallel

googletest:
	cd $(GTEST_DOWNLOAD_DIR);\
	sh download.sh;\
	mkdir -p $(GOOGLE_TEST_DIR)/build
	cd $(GOOGLE_TEST_DIR)/build/;\
	cmake $(GOOGLE_TEST_DIR);\
	cd $(PWD)/
	make -C $(GOOGLE_TEST_DIR)/build/ -j16

	@cp -u $(GOOGLE_TEST_DIR)/build/googlemock/*.a $(ROOT_DIR)/test/test_tool_bins/gtest/
	@cp -u $(GOOGLE_TEST_DIR)/build/googlemock/gtest/*.a $(ROOT_DIR)/test/test_tool_bins/gtest/

test: chmodpermission googletest
	make func
	make perf

rpmperftest:
	rm -f $(PWD)/$(CSV_FILE_NAME)
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_MK_FILE) -j16 rpm=$(RPM)

rpmfunctest:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) -j16 rpm=$(RPM)

rpmtest: chmodpermission googletest
	make rpmfunctest
	make rpmperftest

avx2kilib:
	rm -rf $(ROOT_DIR)/output/lib/libavx2ki.so
	rm -rf $(ROOT_DIR)/output/lib/libavx2ki_static.a
	rm -rf $(ROOT_DIR)/output/lib/libavx2ki_kpg.a
	cd ${ROOT_DIR}/;\
	sh $(ROOT_DIR)/build.sh
ifeq ($(vt), sve)
	ln $(ROOT_DIR)/output/lib/libavx2sve.so $(ROOT_DIR)/output/lib/libavx2ki.so
	ln -s $(ROOT_DIR)/output/lib/libavx2sve_kpg.a $(ROOT_DIR)/output/lib/libavx2ki_kpg.a
	ln -s $(ROOT_DIR)/output/lib/libavx2sve.a $(ROOT_DIR)/output/lib/libavx2ki_static.a
else ifeq ($(vt), sve512)
	ln $(ROOT_DIR)/output/lib/libavx2sve512.so $(ROOT_DIR)/output/lib/libavx2ki.so
	ln -s $(ROOT_DIR)/output/lib/libavx2sve512_kpg.a $(ROOT_DIR)/output/lib/libavx2ki_kpg.a
	ln -s $(ROOT_DIR)/output/lib/libavx2sve512.a $(ROOT_DIR)/output/lib/libavx2ki_static.a
else
	ln $(ROOT_DIR)/output/lib/libavx2neon.so $(ROOT_DIR)/output/lib/libavx2ki.so
	ln -s $(ROOT_DIR)/output/lib/libavx2neon_kpg.a $(ROOT_DIR)/output/lib/libavx2ki_kpg.a
	ln -s $(ROOT_DIR)/output/lib/libavx2neon.a $(ROOT_DIR)/output/lib/libavx2ki_static.a
endif

arm: avx2kilib
	make test

x86: test

rpm: rpmtest

rfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) run func=$(diff_func)

rperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_MK_FILE) run func=$(diff_func)

run: rfunc rperf

rrfunc:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) rrun func=$(diff_func)

rrperf:
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_MK_FILE) rrun func=$(diff_func)

rrun: rrfunc rrperf

readi:
	cat $(ROOT_DIR)/test/avx2ki/functest/testdata/input_data/$(func).txt

reado:
	cat $(ROOT_DIR)/test/avx2ki/functest/testdata/$(OUTDATA_DIR)/$(func).txt

rand: chmodpermission googletest avx2kilib
	make -C $(ROOT_DIR)/test/build/randtest/ -f Makefile.ci -j16

rrand:
	make -C $(ROOT_DIR)/test/build/randtest/ -f Makefile.ci run func=$(func)

cover: chmodpermission googletest
	if [ -a $(ROOT_DIR)/config.cmake.in.bak ] ; \
	then \
		rm -rf $(ROOT_DIR)/config.cmake.in ; \
	fi;

	if [ ! -a $(ROOT_DIR)/config.cmake.in.bak ] && [ -a $(ROOT_DIR)/config.cmake.in ] ; \
	then \
		mv $(ROOT_DIR)/config.cmake.in $(ROOT_DIR)/config.cmake.in.bak ; \
	fi;

	cp -rf $(ROOT_DIR)/test/gcov-config/config.cmake.in $(ROOT_DIR)/
	make avx2kilib
	rm -rf $(ROOT_DIR)/config.cmake.in
	mv $(ROOT_DIR)/config.cmake.in.bak $(ROOT_DIR)/config.cmake.in

	rm -rf $(ROOT_DIR)/output/lib/libavx2ki.so
	ln $(ROOT_DIR)/output/lib/libavx2neon.so $(ROOT_DIR)/output/lib/libavx2ki.so

	make func

asan: chmodpermission googletest
	make avx2kilib
	make func

rasan:
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) asanrun func=$(diff_func)

guard: chmodpermission
	make rfunc func=KIAVXS*

omptest:
	@sed -i "$(line_num2)c $(PERF_TEST_NUM) 1" $(PERF_TEST_CFG_FILE)

	rm -f $(PWD)/$(NO_OMP_RESULT_FILE)
	make omp=n;
	@for i in $(loop_seq);\
	do \
		rm -f $(PWD)/$(CSV_FILE_NAME);\
		sed -i "$(line_num1)c $(PERF_TEST_LEN) $$i" $(PERF_TEST_CFG_FILE);\
		make rperf func=$(func);\
		echo test_len=$$i >> $(PWD)/$(NO_OMP_RESULT_FILE);\
		cat $(PWD)/$(CSV_FILE_NAME) | awk -F"," '{print $$1,$$NF}' | grep -v function_name >> $(PWD)/$(NO_OMP_RESULT_FILE);\
	done

	rm -f $(PWD)/$(OMP_RESULT_FILE)
	make omp=y;
	@for i in $(loop_seq);\
	do \
		rm -f $(PWD)/$(CSV_FILE_NAME);\
		sed -i "$(line_num1)c $(PERF_TEST_LEN) $$i" $(PERF_TEST_CFG_FILE);\
		make rperf func=$(func);\
		echo test_len=$$i >> $(PWD)/$(OMP_RESULT_FILE);\
		cat $(PWD)/$(CSV_FILE_NAME) | awk -F"," '{print $$1,$$NF}' | grep -v function_name >> $(PWD)/$(OMP_RESULT_FILE);\
	done

	@sed -i "$(line_num1)c $(PERF_TEST_LEN) ${test_len_old}" $(PERF_TEST_CFG_FILE)
	@sed -i "$(line_num2)c $(PERF_TEST_NUM) ${test_num_old}" $(PERF_TEST_CFG_FILE)

rfuncall:
	python3 $(ROOT_DIR)/test/scripts/mainall.py

trans:
	python3 $(ROOT_DIR)/test/scripts/mainone.py func=$(diff_func) $(updatesource)

clean:
	cd ${ROOT_DIR}/;\
	sh $(ROOT_DIR)/build.sh clean
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_MK_FILE) clean
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_MK_FILE) clean
ifeq ($(ARCH), x86)
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_GCC_MK_FILE) clean
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_GCC_MK_FILE) clean
	make -C $(ROOT_DIR)/test/build/perftest/ -f $(ARCH_FP_ICC_MK_FILE) clean
	make -C $(ROOT_DIR)/test/build/functest/ -f $(ARCH_FP_ICC_MK_FILE) clean
endif
	make -C $(ROOT_DIR)/test/build/randtest/ -f Makefile.ci clean
	rm -f $(PWD)/$(CSV_FILE_NAME)
	rm -f $(PWD)/*.txt
	rm -f $(PWD)/*.log
	if [ -a $(ROOT_DIR)/config.cmake.in.bak ] ; \
	then \
		rm -rf $(ROOT_DIR)/config.cmake.in ; \
		mv $(ROOT_DIR)/config.cmake.in.bak  $(ROOT_DIR)/config.cmake.in; \
	fi;

help:
	@echo "Usage:"
	@echo " "
	@echo "make <target> [options]"
	@echo " "
	@echo "To enable incremental compilation, you'd better synchronize your compile machine time to"
	@echo "coding machine, the command is: [sudo date -s 'hh:mm:ss yy-mm-dd']"
	@echo " "
	@echo "Options:"
	@echo "  vt=sve              -- make with sve (vector type : arm only)"
	@echo "  vt=sve512           -- make without sve512 (vector type : arm only)"
	@echo "  func=<funcname>    -- run function(s)"
	@echo " "
	@echo "Target:"
	@echo "  all                -- default"
	@echo "  run                -- run functest and perftest"
	@echo "  rfunc              -- run functest"
	@echo "  rperf              -- run perftest"
	@echo "  fpicc              -- make fp with icc (avx512_fp16 : x86 only)"
	@echo "  fpgcc              -- make fp with gcc (avx512_fp16 : x86 only)"
	@echo "  clean              -- clean project"
	@echo " "
	@echo "Examples:"
	@echo "  make                       -- make all target"
	@echo "  make vt=sve              -- make with sve (vector type : arm only)"
	@echo "  make vt=sve512           -- make without sve512 (vector type : arm only)"
	@echo "  make fpicc              	-- make fp with icc (avx512_fp16 : x86 only)"
	@echo "  make fpgcc           		-- make fp with gcc (avx512_fp16 : x86 only)"
	@echo "  make rfpiccfunc            -- run fp functest with icc (avx512_fp16 : x86 only)"
	@echo "  make rfpiccperf            -- run fp perftest with icc (avx512_fp16 : x86 only)"
	@echo "  make rfpgccfunc            -- run fp functest with gcc (avx512_fp16 : x86 only)"
	@echo "  make rfpgccperf            -- run fp perftest with gcc (avx512_fp16 : x86 only)"
	@echo "  make run func=*            -- run all functest and perftest case"
	@echo "  make rfunc func=funcname   -- run a functest case"
	@echo "  make rperf func=funcname*  -- run a series of perftest case"
	@echo "  make readi func=funcname   -- read input test data"
	@echo "  make reado func=funcname   -- read output test data"
	@echo "  make omptest start=1 end=100 func=funcname   -- do omp test"
