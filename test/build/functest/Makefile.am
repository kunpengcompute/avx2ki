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

# Header file path of gtest and gmock
GTEST_DIR = ../../googletest-release-1.8.0/googletest
GMOCK_DIR = ../../googletest-release-1.8.0/googlemock

# Source file of function
AVX2KI_modules_DIR = ../../..
TEST_modules_DIR = ../../

# Header files path
AVX2KI_DIR += -I $(GTEST_DIR)/include/
AVX2KI_DIR += -I $(GMOCK_DIR)/include/

AVX2KI_DIR += -I $(TEST_modules_DIR)/common/include/
AVX2KI_DIR += -I $(TEST_modules_DIR)/common/functest/
AVX2KI_DIR += -I $(TEST_modules_DIR)/avx2ki/functest/common/
AVX2KI_DIR += -I $(TEST_modules_DIR)/common/perftest/

AVX2KI_DIR += -I $(AVX2KI_modules_DIR)/util/huawei_secure_c/include/

ifeq ($(rpm), y)
AVX2KI_DIR += -I /usr/local/ksl/include/
else
AVX2KI_DIR += -I $(AVX2KI_modules_DIR)/include/
endif
# AVX2KI_DIR += -I $(AVX2KI_modules_DIR)/src/avx2ki/include/

# Options for preprocessing stage, here are mainly header files.
CPPFLAGS += $(AVX2KI_DIR)

# Flags passed to the C++ compiler.
CXXFLAGS += -g -Wall -Wextra -pthread -std=c++11 -DWITH_OMP -fopenmp -fsigned-char
CFLAGS += -DWITH_OMP -fopenmp -fsigned-char
ifeq ($(vt), sve)
	CXXFLAGS += -msve-vector-bits=256 -DTARGET_AVX2SVE
	CFLAGS += -DTARGET_AVX2SVE
else ifeq ($(vt), sve512)
	CXXFLAGS += -msve-vector-bits=512 -DTARGET_AVX2SVE512
	CFLAGS += -DTARGET_AVX2SVE512
endif
ifeq ($(link_target), lto)
	CFLAGS += -flto
endif

# asan Flags passed to the C++ compiler.
ifeq ($(cover), asan)
CXXFLAGS += -DWITH_ASAN
CFLAGS += -DWITH_ASAN
endif

# Test Source Code files
SRC_FILES_DIRS += $(TEST_modules_DIR)/common/functest/
SRC_FILES_DIRS += $(TEST_modules_DIR)/common/perftest/
SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/
SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/unsupport
ifeq ($(vt), sve)
	SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/fp
	SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/fp/unsupport/
else ifeq ($(vt), sve512)
	SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/fp
	SRC_FILES_DIRS += $(TEST_modules_DIR)/avx2ki/functest/testcase/fp/unsupport/
endif

# Static and shared libraries that need to be linked to the program.
ifeq ($(rpm), y)
LD_LIBRARIES := -L$(TEST_modules_DIR)/test_tool_bins/gtest -L/usr/local/ksl/lib/ -Wl,-rpath /usr/local/ksl/lib/
else
LD_LIBRARIES := -L$(TEST_modules_DIR)/test_tool_bins/gtest -L$(AVX2KI_modules_DIR)/output/lib/ -L/usr/local/lib/
endif
LD_LIBRARIES += -L$(AVX2KI_modules_DIR)/util/huawei_secure_c/lib/
LD_LIBRARIES += -pthread -lgtest -lgtest_main -lgmock -lgmock_main

ifeq ($(link_target), lto)
ifeq ($(vt), )
        LD_LIBRARIES += -lavx2neon_kpg
        LD_LIBRARIES += -lsecurec
else ifeq ($(vt), sve)
        LD_LIBRARIES += -lavx2sve_kpg
        LD_LIBRARIES += -lsecurec
else ifeq ($(vt), sve512)
        LD_LIBRARIES += -lavx2sve512_kpg
        LD_LIBRARIES += -lsecurec		
endif
else ifeq ($(link_target), static)
	LD_LIBRARIES += -lavx2ki_static
	LD_LIBRARIES += -lsecurec
else
	LD_LIBRARIES += -lavx2ki
endif

# The name of the compiled executable file.
PROGRAM = avx2ki_functest

# The directories in which source files reside. At least one path should be specified.
ifndef SILENCE
	SILENCE = @
endif

# C/C++ program
SRCEXTS   := .c .cc .cpp

SOURCES_MUD = $(foreach d,$(SRC_FILES_DIRS),$(wildcard $(addprefix $(d)/*,$(SRCEXTS))))
SOURCES = $(shell echo $(SOURCES_MUD) | \
			awk -F ' ' '{for(i=1;i<=NF;i++)a[i]=$$i}END{for(i=1;i<=asort(a);i++)printf a[i]" "}')

OBJS    = $(foreach x,$(SRCEXTS), \
      $(patsubst %$(x), %.o, $(filter %$(x),$(SOURCES))))

# The header dependence list
SRC_DEPS = $(foreach x,$(SRCEXTS), \
      $(patsubst %$(x), %.o.d, $(filter %$(x),$(SOURCES))))

# Header dependence flag
DEPS_FLAG = -MD -MF $@.d

CC_COMPILE = $(SILENCE) $(CC) $(DEPS_FLAG) -c $(CPPFLAGS) $(CFLAGS) -o $@ $<
CXX_COMPILE = $(SILENCE) $(CXX) $(DEPS_FLAG) -c $(CPPFLAGS) $(CXXFLAGS) -o $@ $<

ifeq ($(func), )
	FILTER = *
else
	FILTER = $(func)*
endif

all : $(PROGRAM)
run:
	chmod 755 ./avx2ki_functest
	env LD_LIBRARY_PATH=$(AVX2KI_modules_DIR)/output/lib/:$LD_LIBRARY_PATH ../../gtest-parallel/gtest-parallel ./avx2ki_functest --gtest_filter=$(FILTER)
rrun:
	chmod 755 ./avx2ki_functest
	env LD_LIBRARY_PATH=/usr/local/ksl/lib/  ../../gtest-parallel/gtest-parallel ./avx2ki_functest --gtest_filter=$(FILTER)

asanrun:
	env LD_LIBRARY_PATH=$(AVX2KI_modules_DIR)/output/lib/:/usr/local/lib/ && \
	LD_PRELOAD=/usr/local/lib64/libasan.so ../../gtest-parallel/gtest-parallel ./avx2ki_functest --gtest_filter=$(FILTER)

clean :
	@-$(RM) *.d *.a *.so
	@-$(RM)	./$(PROGRAM) $(SRC_DEPS)
	@find $(TEST_modules_DIR)/common/functest/ -name '*.o' -exec $(RM) {} \;
	@find $(TEST_modules_DIR)/avx2ki/functest/testcase/ -name '*.o' -exec $(RM) {} \;
	@find $(TEST_modules_DIR)/avx2ki/functest/testcase/unsupport/ -name '*.o' -exec $(RM) {} \;
	@find $(TEST_modules_DIR)/avx2ki/functest/testcase/fp/ -name '*.o' -exec $(RM) {} \;

# Builds a sample test.

# Rules for producing the objects.
#---------------------------------------------------
objs : $(OBJS)

%.o : %.c
	@echo compiling $(notdir $<)
	$(CC_COMPILE)

%.o : %.C
	$(CXX_COMPILE)

%.o : %.cc
	@echo compiling $(notdir $<)
	$(CXX_COMPILE)

%.o : %.cpp
	@echo compiling $(notdir $<)
	$(CXX_COMPILE)

%.o : %.CPP
	$(CXX_COMPILE)

%.o : %.c++
	$(CXX_COMPILE)

%.o : %.cp
	$(CXX_COMPILE)

%.o : %.cxx
	$(CXX_COMPILE)

# Rules for producing the executable.
#----------------------------------------------
$(PROGRAM) : $(OBJS)
ifeq ($(strip $(SRCEXTS)), .c)  # C file
	$(CC)  -o $(PROGRAM)  $(OBJS) $(LD_LIBRARIES) -fopenmp
else                            # C++ file
	$(SILENCE) $(CXX)  -o $(PROGRAM)  $(OBJS) $(LD_LIBRARIES) -fopenmp
endif

# Include the header dependence list file
-include $(SRC_DEPS)
