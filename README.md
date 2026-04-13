AVX2KI
======================

## Source code layout

- AVX2KI/                        - avx2ki project.
- AVX2KI/include/                - avx2ki library public headers.
- AVX2KI/src/                    - avx2ki project sources, include vml and libm.
- AVX2KI/src/avx2sve             - avx2sve sources, func as vdexp/vsexp, with vector len.
- AVX2KI/src/avx2neon            - avx2neon sources, func as svml128_log_f32/svml128_log_f64.
- AVX2KI/test                    - test for all.
- output                         - the source build directory create by build.sh in avx2ki/build

## The steps to build the target libraries

The steps to build the shared and static library by GCC:

edit config.cmake.in if necessary ...

```shell
sh ./build.sh
```

The steps to build the shared and static library by Clang(Bisheng):

edit config.cmake.in if necessary ...

```shell
export IS_BISHENG=enable
sh ./build.sh
```

The steps to build the shared and static library by specified GCC:

edit config.cmake.in if necessary ...

```shell
export IS_SPECIFIED_GCC=enable
export AVX2KI_SPECIFIED_GCC_BIN=target_gcc/bin/gcc
sh ./build.sh
```

The steps to build the test set:

```shell
cd test
sh ./build.sh
generated test set will be in test/src directory.
funtest     : test functionality
funtest_l9  : test functionality of l9 library
perftest    : test performance
```

The steps to clean all build output:

```shell
sh ./build.sh clean
```

The avx2ki libraries requires gcc version 10.3.1 and above
