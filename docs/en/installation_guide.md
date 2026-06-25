# Installation Guide

## Verified Environments

To use AVX2KI smoothly and securely, ensure that your environment is one of the verified environments.

|OS|CPU|Compiler|
|--|--|--|
|openEuler 20.03 LTS SP1|Kunpeng 920 series|GCC 7.3.0|
|openEuler 22.03 LTS SP1|Kunpeng 920 series|GCC 10.3.1|
|openEuler 22.03 LTS SP3|Kunpeng 920 series|GCC 10.3.1|

Download a required openEuler version from [Download Center](https://www.openeuler.org/en/download/?archive=true).

>![](public_sys-resources/icon-notice.gif) **NOTICE**
>
>AVX2KI supports GCC 7.3.0 and later versions. In GCC versions earlier than GCC 10, only AVX2NEON can be used. To use both AVX2SVE and AVX2SVE512, you are advised to upgrade GCC to a version later than 10.3.

## Installation

**Installation Procedure<a name="section39201312169"></a>**

1. To prevent buffer overflow attacks, enable address space layout randomization (ASLR) before installing KSL.

    >![](public_sys-resources/icon-note.gif) **NOTE**
    >
    >ASLR randomizes the layout of linear areas such as the heap, stack, and shared library mapping to make it more difficult for attackers to predict target addresses and locate code. This technology can be applied to heaps, stacks, and memory mapping areas (mmap base addresses, shared libraries, and vDSO pages).

    ```shell
    echo 2 >/proc/sys/kernel/randomize_va_space
    ```

2. Clone the repository.

    ```shell
    git clone https://gitcode.com/boostkit/avx2ki.git
    ```

3. Perform compilation and installation.

    ```shell
    sh build.sh
    ```

    ```shell
    sh install.sh
    ```

4. After the installation is complete, add the binary library directory to the environment variable.

    ```shell
    sudo sh -c 'printf "\n# AVX2KI/KSL\nexport LD_LIBRARY_PATH=/usr/local/ksl/lib:${LD_LIBRARY_PATH}\n" >> /etc/profile'
    ```

**Verification<a name="section193111321616"></a>**

1. Run the **source** command or log in to the terminal again for the environment variable to take effect.

    ```shell
    source /etc/profile
    ```

2. Check whether the environment variable `LD_LIBRARY_PATH` contains the KSL installation path `/usr/local/ksl/lib`.

    ```shell
    env | grep LD_LIBRARY_PATH
    ```

    If the command output contains the installation path, the installation is successful.

    ```text
    LD_LIBRARY_PATH=/usr/local/ksl/lib:
    ```

    After the installation, related files are generated in the installation path (`/usr/local/ksl` by default). The `include` folder contains the header files of the sub-libraries, and the `lib` folder contains the dynamic library files of KSL.

3. Add the dynamic library path to the GCC compilation option to link the required dynamic library file. After compilation, run the **ldd** command to check that the dependency library of the program is correctly linked. To use AVX2KI, add the following option during compilation:

   - For the version automatically adapted to the current server: `-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2ki`
   - For the NEON instruction implemented version: `-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2neon`
   - For the SVE instruction implemented version (256-bit): `-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve`
   - For the SVE instruction implemented version (512-bit): `-I /usr/local/ksl/include -L /usr/local/ksl/lib -lavx2sve512`

## Uninstallation

If you do not require KSL, uninstall it. During uninstallation, service flows that are being executed are affected. You are advised to stop the service flows before uninstalling KSL.

1. Run the **rm** command to uninstall KSL.

    ```shell
    rm /usr/local/ksl -rf
    sudo sed -i.bak '\#/usr/local/ksl/lib#d' /etc/profile
    source /etc/profile
    ```

2. Check that the `/usr/local/ksl` directory is deleted.

    ```shell
    ll /usr/local/ksl
    ```

    If the command output indicates that the directory cannot be found, the installation directory is deleted successfully.

3. Confirm that the `/usr/local/ksl` environment variables are deleted from the `/etc/profile` file.

    ```shell
    cat /etc/profile
    ```
