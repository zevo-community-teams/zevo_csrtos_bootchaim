## OBS: BUILDING ON FEDORA 45 WITHIN IDE ECLIPSE CDT

```bash

---

make all 
Building file: ../src/ring-zero/sources/zevo_scpu_plasticity.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-zero/sources/zevo_scpu_plasticity.d" -MT"src/ring-zero/sources/zevo_scpu_plasticity.o" -o "src/ring-zero/sources/zevo_scpu_plasticity.o" "../src/ring-zero/sources/zevo_scpu_plasticity.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-zero/sources/zevo_scpu_plasticity.d' '-MT' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-c' '-o' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-zero/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/ring-zero/sources/zevo_scpu_plasticity.d -MF src/ring-zero/sources/zevo_scpu_plasticity.d -MP -MT src/ring-zero/sources/zevo_scpu_plasticity.o -dD -D_REENTRANT ../src/ring-zero/sources/zevo_scpu_plasticity.c -quiet -dumpdir src/ring-zero/sources/ -dumpbase zevo_scpu_plasticity.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/cc9AlbZb.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-zero/sources/zevo_scpu_plasticity.d' '-MT' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-c' '-o' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-zero/sources/'
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/ring-zero/sources/zevo_scpu_plasticity.o /tmp/cc9AlbZb.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-zero/sources/zevo_scpu_plasticity.d' '-MT' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-c' '-o' 'src/ring-zero/sources/zevo_scpu_plasticity.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-zero/sources/zevo_scpu_plasticity.'
Finished building: ../src/ring-zero/sources/zevo_scpu_plasticity.c
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage00.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage00.d" -MT"src/ring-boot/sources/zevo_scpu_stage00.o" -o "src/ring-boot/sources/zevo_scpu_stage00.o" "../src/ring-boot/sources/zevo_scpu_stage00.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/ring-boot/sources/zevo_scpu_stage00.d -MF src/ring-boot/sources/zevo_scpu_stage00.d -MP -MT src/ring-boot/sources/zevo_scpu_stage00.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage00.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage00.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccuGP3rN.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
Finished building: ../src/ring-boot/sources/zevo_scpu_stage00.c
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage00.o /tmp/ccuGP3rN.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage00.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage00.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage00.'
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage01.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage01.d" -MT"src/ring-boot/sources/zevo_scpu_stage01.o" -o "src/ring-boot/sources/zevo_scpu_stage01.o" "../src/ring-boot/sources/zevo_scpu_stage01.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/ring-boot/sources/zevo_scpu_stage01.d -MF src/ring-boot/sources/zevo_scpu_stage01.d -MP -MT src/ring-boot/sources/zevo_scpu_stage01.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage01.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage01.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccMpZpxY.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage01.o /tmp/ccMpZpxY.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage01.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage01.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage01.'
Finished building: ../src/ring-boot/sources/zevo_scpu_stage01.c
 
Building file: ../src/ring-boot/sources/zevo_scpu_stage02.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage02.d" -MT"src/ring-boot/sources/zevo_scpu_stage02.o" -o "src/ring-boot/sources/zevo_scpu_stage02.o" "../src/ring-boot/sources/zevo_scpu_stage02.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/ring-boot/sources/zevo_scpu_stage02.d -MF src/ring-boot/sources/zevo_scpu_stage02.d -MP -MT src/ring-boot/sources/zevo_scpu_stage02.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage02.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage02.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccK9xKAi.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Finished building: ../src/ring-boot/sources/zevo_scpu_stage02.c
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage02.o /tmp/ccK9xKAi.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage02.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage02.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage02.'
Building file: ../src/ring-boot/sources/zevo_scpu_stage03.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/ring-boot/sources/zevo_scpu_stage03.d" -MT"src/ring-boot/sources/zevo_scpu_stage03.o" -o "src/ring-boot/sources/zevo_scpu_stage03.o" "../src/ring-boot/sources/zevo_scpu_stage03.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/ring-boot/sources/zevo_scpu_stage03.d -MF src/ring-boot/sources/zevo_scpu_stage03.d -MP -MT src/ring-boot/sources/zevo_scpu_stage03.o -dD -D_REENTRANT ../src/ring-boot/sources/zevo_scpu_stage03.c -quiet -dumpdir src/ring-boot/sources/ -dumpbase zevo_scpu_stage03.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/cczGQJAU.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/'
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/ring-boot/sources/zevo_scpu_stage03.o /tmp/cczGQJAU.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
Finished building: ../src/ring-boot/sources/zevo_scpu_stage03.c
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/ring-boot/sources/zevo_scpu_stage03.d' '-MT' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-c' '-o' 'src/ring-boot/sources/zevo_scpu_stage03.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/ring-boot/sources/zevo_scpu_stage03.'
 
Building file: ../src/kmain.c
Invoking: GCC C Compiler
gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -std=c90 -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers" -I"/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources" -O2 -g3 -pedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -c -fmessage-length=0 -Wlong-long -Woverlength-strings -v -ansi -pthread -MMD -MP -MF"src/kmain.d" -MT"src/kmain.o" -o "src/kmain.o" "../src/kmain.c"
Using built-in specs.
COLLECT_GCC=/usr/bin/gcc
OFFLOAD_TARGET_NAMES=nvptx-none:amdgcn-amdhsa
OFFLOAD_TARGET_DEFAULT=1
Target: x86_64-redhat-linux
Configured with: ../configure --enable-bootstrap --enable-languages=c,c++,fortran,objc,obj-c++,ada,go,d,m2,cobol,algol68,lto --prefix=/usr --mandir=/usr/share/man --infodir=/usr/share/info --with-bugurl=https://bugzilla.redhat.com/ --enable-shared --enable-threads=posix --enable-checking=release --with-system-zlib --enable-__cxa_atexit --disable-libunwind-exceptions --enable-gnu-unique-object --enable-linker-build-id --with-gcc-major-version-only --enable-plugin --enable-initfini-array --enable-libstdcxx-backtrace --with-libstdcxx-zoneinfo=/usr/share/zoneinfo --with-isl=/builddir/build/BUILD/gcc-16.2.1-build/gcc-16.2.1-20261029/obj-x86_64-redhat-linux/isl-install --enable-gnu-indirect-function --enable-multilib --with-linker-hash-style=gnu --enable-offload-targets=nvptx-none,amdgcn-amdhsa --enable-offload-defaulted --without-cuda-driver --enable-cet --with-tune=generic --with-tls=gnu2 --with-arch_32=i686 --build=x86_64-redhat-linux --with-build-config=bootstrap-lto --enable-link-serialization=1 --disable-libssp
Thread model: posix
Supported LTO compression algorithms: zlib zstd
gcc version 16.2.1 20261029 (Red Hat 16.2.1-3) (GCC) 
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-c' '-o' 'src/kmain.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/'
 /usr/libexec/gcc/x86_64-redhat-linux/16/cc1 -quiet -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources -MMD src/kmain.d -MF src/kmain.d -MP -MT src/kmain.o -dD -D_REENTRANT ../src/kmain.c -quiet -dumpdir src/ -dumpbase kmain.c -dumpbase-ext .c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -mno-red-zone -mtls-dialect=gnu2 -g3 -O2 -Wpedantic -pedantic-errors -Wall -Wextra -Werror -Wconversion -Wlong-long -Woverlength-strings -std=c90 -ansi -version -fdiagnostics-color=always -ffreestanding -fno-stack-protector -fno-builtin -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns -fmessage-length=0 -o /tmp/ccTDCGKs.s
GNU C89 (GCC) version 16.2.1 20261029 (Red Hat 16.2.1-3) (x86_64-redhat-linux)
	compiled by GNU C version 16.2.1 20261029 (Red Hat 16.2.1-3), GMP version 6.3.0, MPFR version 4.2.2, MPC version 1.4.1, isl version isl-0.24-GMP

GGC heuristics: --param ggc-min-expand=100 --param ggc-min-heapsize=131072
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/include-fixed"
ignoring nonexistent directory "/usr/lib/gcc/x86_64-redhat-linux/16/../../../../x86_64-redhat-linux/include"
#include "..." search starts here:
#include <...> search starts here:
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers
 /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources
 /usr/lib/gcc/x86_64-redhat-linux/16/include
 /usr/local/include
 /usr/include
End of search list.
Compiler executable checksum: 337cc34bd083d7cc280d38234c0bf5c6
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-c' '-o' 'src/kmain.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/'
 as -v -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers -I /home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources --gdwarf-5 --64 -o src/kmain.o /tmp/ccTDCGKs.s
GNU assembler version 2.47 (x86_64-redhat-linux) using BFD version version 2.47.20260726
COMPILER_PATH=/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/16/:/usr/libexec/gcc/x86_64-redhat-linux/:/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/
LIBRARY_PATH=/usr/lib/gcc/x86_64-redhat-linux/16/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../../lib64/:/lib/../lib64/:/usr/lib/../lib64/:/usr/lib/gcc/x86_64-redhat-linux/16/../../../:/lib/:/usr/lib/
COLLECT_GCC_OPTIONS='-fdiagnostics-color=always' '-m64' '-mcmodel=kernel' '-march=znver2' '-mtune=znver2' '-mstackrealign' '-ffreestanding' '-fno-stack-protector' '-mno-red-zone' '-fno-builtin' '-fno-pic' '-fno-asynchronous-unwind-tables' '-fno-omit-frame-pointer' '-fno-tree-loop-distribute-patterns' '-std=c90' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/headers' '-I' '/home/evolutia/Projects/zevo_csrtos/src/ring-zero/sources' '-O2' '-g3' '-Wpedantic' '-pedantic-errors' '-Wall' '-Wextra' '-Werror' '-Wconversion' '-fmessage-length=0' '-Wlong-long' '-Woverlength-strings' '-v' '-ansi' '-pthread' '-MMD' '-MP' '-MF' 'src/kmain.d' '-MT' 'src/kmain.o' '-c' '-o' 'src/kmain.o' '-mtls-dialect=gnu2' '-dumpdir' 'src/kmain.'
Finished building: ../src/kmain.c
 
Building target: zevo_csrtos
Invoking: GCC C Linker
ld -m elf_x86_64 -nostdlib -static -no-pie -z max-page-size=0x1000 -z defs -T "/home/evolutia/Projects/zevo_csrtos/src/resources/linker64.ld" -o "zevo_csrtos" ./src/ring-zero/sources/zevo_scpu_plasticity.o  ./src/ring-boot/sources/zevo_scpu_stage00.o ./src/ring-boot/sources/zevo_scpu_stage01.o ./src/ring-boot/sources/zevo_scpu_stage02.o ./src/ring-boot/sources/zevo_scpu_stage03.o  ./src/kmain.o   
Finished building target: zevo_csrtos
 
ELF TO BIN CONVERTER
objcopy -O binary /home/evolutia/Projects/zevo_csrtos/Debug/zevo_csrtos /home/evolutia/Projects/zevo_csrtos/Debug/zevo_csrtos.bin

``` 
---

```

