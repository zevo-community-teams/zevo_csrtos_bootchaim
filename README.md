### This Zevo Spiking GNU Opensource Projects is protected by international copyright laws, in compliance with the ISO-690:2021 standard and the GNU License. The collaborative opensource project is complete freely international permitted modification and replication mirror and citation; however, cloning or creating forks of the opensource project is internationally prohibited without written authorization from those responsible for the Zevo Spiking GNU Opensource Projects.

---

### The Spiking GNU Operation System Teams Collaborators  

---

<img width="832" height="448" alt="OHZ0NJih" src="https://github.com/user-attachments/assets/b28a782e-83d3-4e19-9e7f-2862e41947ef" />

---

### The FSF GNU OS Projects 

---

<img width="1920" height="1002" alt="EscapetoFreedom-22" src="https://github.com/user-attachments/assets/97fa93e9-711e-4d14-8892-92b2540a87f6" />

---

### The Gnu Operation System Anchored on Mach Microkernel

---

<h3>https://www.gnu.org/</h3>

---

### The Gnu Operation System Source Anchored on Mach Microkernel

---

<h3>https://cgit.git.savannah.gnu.org/cgit/hurd/hurd.git/</h3>

---

<h3>https://ftp.gnu.org/gnu/</h3>

---

<h3>https://cgit.git.savannah.gnu.org/cgit/hurd/gnumach.git/</h3>

---

<h3>https://ftp.gnu.org/gnu/gnumach/</h3>

---

### The GNU Mach Microkernel Reference Manual

---

<h3>https://www.gnu.org/software/hurd/gnumach-doc/mach.pdf</h3>

---

### The GNU Free System Distribution Guidelines (GNU FSDG)

---

<h3>https://www.gnu.org/software/hurd/hurd/running/distrib.html</h3>

---

## AMD64 Architecture Programmer’s Manual

---

<h3>https://docs.amd.com/search/all?query=AMD64+Architecture+Programmer%25E2%2580%2599s+Manual&content-lang=en-US</h3>

---

### System V Application Binary Interface AMD64 - Version 1.0

---

<h3>Architecture Processor Supplement within LP64 and ILP32 Programming Models</h3>

---

<h3>http://man6.org/lib/pdfjs/web/viewer.html?file=/blog/PdfFile/x86-64-psABI-1.0.pdf</h3>

---

## Intel® 64 and IA-32 Architectures Software Developer Manuals

---

<h3>https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html</h3>

---

https://github.com/user-attachments/assets/e28b6732-7021-4f39-bac2-4fb05ada94c3

---

```text

Fedora 45 - Eclipse IDE CDT - The Gnu ELF Tools - Bash Terminal

0  $
1  $ sudo passwd root
2  $ sudo dnf install gcc binutils make gdb glibc-devel elfutils
3  $ grep -E '^(flags|svm|vmx).*?(vmx|svm)' /proc/cpuinfo or lscpu | grep -i virtualization
4  $ clear
5  $ grep -E '^(flags|svm|vmx).*?(vmx|svm)' /proc/cpuinfo
6  $ lscpu | grep -i virtualization
7  $ sudo dnf install @virtualization virt-manager
8  $ qemu-system-x86_64 --version
9  $ sudo systemctl enable --now libvirtd
10  $ systemctl is-active libvirtd
11  $ lsmod | grep kvm
12  $ ls -l /dev/kvm

---

**GCC C Compilier**:

gcc -c -m64 -mcmodel=kernel -march=znver2 -mtune=znver2 -mstackrealign -ffreestanding -fno-stack-protector -mno-red-zone -fno-builtin -fno-pie -fno-pic -fno-asynchronous-unwind-tables -fno-omit-frame-pointer -fno-tree-loop-distribute-patterns

-c -fmessage-length=0 -Wlong-long -Woverlength-strings

---

**GCC C Linker**:

---

ld -m elf_x86_64

-no-pie -z max-page-size=0x1000 -z defs -T "/home/evolutia/Projects/zevo-csrtos/src/resources/linker64.ld"

objcopy -O binary /home/evolutia/Projects/zevo-csrtos/Debug/zevo-csrtos /home/evolutia/Projects/zevo-csrtos/Debug/zevo-csrtos.bin

---

**GCC Assembly**: Obs: If necessary

---

```

## Zevo csrtos Directories Tree

```text

evolutia@fedora:~/Projects/zevo_csrtos$ tree
.
├── Debug
│   ├── makefile
│   ├── sources.mk
│   ├── src
│   │   ├── kmain.d
│   │   ├── kmain.o
│   │   ├── ring-boot
│   │   │   └── sources
│   │   │       ├── subdir.mk
│   │   │       ├── zevo_csrtos_stage00.d
│   │   │       ├── zevo_csrtos_stage00.o
│   │   │       ├── zevo_csrtos_stage01.d
│   │   │       ├── zevo_csrtos_stage01.o
│   │   │       ├── zevo_csrtos_stage02.d
│   │   │       ├── zevo_csrtos_stage02.o
│   │   │       ├── zevo_csrtos_stage03.d
│   │   │       └── zevo_csrtos_stage03.o
│   │   ├── ring-zero
│   │   │   └── sources
│   │   │       ├── subdir.mk
│   │   │       ├── zevo_csrtos_plasticity.d
│   │   │       └── zevo_csrtos_plasticity.o
│   │   └── subdir.mk
│   ├── zevo_csrtos
│   └── zevo_csrtos.bin
└── src
    ├── kmain.c
    ├── resources
    │   ├── docs
    │   ├── linker64.ld
    │   └── scripts
    ├── ring-boot
    │   ├── headers
    │   └── sources
    │       ├── zevo_csrtos_stage00.c
    │       ├── zevo_csrtos_stage01.c
    │       ├── zevo_csrtos_stage02.c
    │       └── zevo_csrtos_stage03.c
    ├── ring-one
    │   ├── headers
    │   └── sources
    ├── ring-test
    │   ├── headers
    │   └── sources
    ├── ring-tree
    │   ├── headers
    │   └── sources
    ├── ring-two
    │   ├── headers
    │   └── sources
    └── ring-zero
        ├── headers
        │   ├── zevo_csrtos_governor.h
        │   └── zevo_csrtos_plasticity.h
        └── sources
            └── zevo_csrtos_plasticity.c

29 directories, 28 files

``` 

---

```text

---

evolutia@fedora:~/Projects/zevo-csrtos$ qemu-system-x86_64 \
    -drive file=Debug/zevo_csrtos.bin,format=raw,if=floppy,index=0 \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -no-reboot \
    -no-shutdown \
    -serial file:Debug/serial.log \
    -display gtk,zoom-to-fit=on

---

evolutia@fedora:~/Projects/zevo-csrtos$ cat Debug/serial.log
S0D1S1P3S2L664KMAIN_64

---

evolutia@fedora:~/Projects/zevo-csrtos$ qemu-system-x86_64 \
    -drive file=Debug/zevo_csrtos.bin,format=raw,if=ide,index=0 \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -no-reboot \
    -no-shutdown \
    -serial file:Debug/serial.log \
    -display gtk,zoom-to-fit=on
    
--- 

evolutia@fedora:~/Projects/zevo-csrtos$ cat Debug/serial.log
S0D1S1P3S2L664KMAIN_64

---

evolutia@fedora:~/Projects/zevo-csrtos$ mkdir -p iso_root/boot && \
cp Debug/zevo_csrtos.bin iso_root/boot/kernel.bin && \
xorriso -as mkisofs \
    -iso-level 3 \
    -full-iso9660-filenames \
    -volid "CSRTOS" \
    -eltorito-boot boot/kernel.bin \
    -eltorito-catalog boot/boot.catalog \
    -no-emul-boot \
    -boot-load-size 4 \
    -isohybrid-mbr iso_root/boot/kernel.bin \
    -output csrtos.iso \
    iso_root/
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
Drive current: -outdev 'stdio:csrtos.iso'
Media current: stdio file, overwriteable
Media status : is blank
Media summary: 0 sessions, 0 data blocks, 0 data,  395g free
Added to ISO image: directory '/'='/home/evolutia/Projects/zevo-csrtos/iso_root'
xorriso : UPDATE :       2 files added in 1 seconds
xorriso : UPDATE :       2 files added in 1 seconds
xorriso : NOTE : Copying to System Area: 32768 bytes from file '/home/evolutia/Projects/zevo-csrtos/iso_root/boot/kernel.bin'
libisofs: NOTE : Aligned image size to cylinder size by 279 blocks
ISO image produced: 1024 sectors
Written to medium : 1024 sectors at LBA 0
Writing to 'stdio:csrtos.iso' completed successfully.

---

evolutia@fedora:~/Projects/zevo-csrtos$ xorriso -indev csrtos.iso -boot_image any show_status
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
------------------------------------
Status of loaded boot image        :
------------------------------------
Boot record  : El Torito , MBR cyl-align-on
Boot catalog : '/boot/boot.catalog'
Boot image   : '/boot/kernel.bin'
------------------------------------
Boot image settings for next commit:
------------------------------------
-boot_image any discard
-boot_image any bin_path=''
-boot_image any emul_type=no_emulation
-boot_image any platform_id=0x00
-boot_image any boot_info_table=off
-boot_image grub grub2_boot_info=off
-boot_image any load_size=2048
-boot_image any sel_crit=0000000000000000000000000000000000000000
-boot_image any id_string=00000000000000000000000000000000000000000000000000000000
-boot_image isolinux partition_entry=off
-boot_image any appended_part_as=mbr
-boot_image any system_area=''
-boot_image any partition_offset=0
-boot_image any partition_sec_hd=0
-boot_image any partition_hd_cyl=0
-boot_image any partition_cyl_align=auto
-boot_image grub partition_table=off
-boot_image any mbr_force_bootable=off
-boot_image any gpt_iso_bootable=off
-boot_image any gpt_iso_not_ro=off
-boot_image any appended_part_as=mbr
-boot_image any appended_gpt_with_gaps=off
-boot_image any part_like_isohybrid=off
-boot_image any iso_mbr_part_type=default
-boot_image any gpt_disk_guid=random
-boot_image any chrp_boot_part=off
-boot_image any prep_boot_part=''
-boot_image any efi_boot_part=''
-boot_image any hfsplus_serial=0000000000000000
-boot_image any hfsplus_block_size=0
-boot_image any apm_block_size=0
------------------------------------

---

evolutia@fedora:~/Projects/zevo-csrtos$ xorriso -indev csrtos.iso -report_el_torito plain
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
El Torito catalog  : 33  1
El Torito cat path : /boot/boot.catalog
El Torito images   :   N  Pltf  B   Emul  Ld_seg  Hdpt  Ldsiz         LBA
El Torito boot img :   1  BIOS  y   none  0x0000  0x00      4          34
El Torito img path :   1  /boot/kernel.bin

---

evolutia@fedora:~/Projects/zevo-csrtos$ xorriso -indev csrtos.iso -toc
xorriso 1.5.8.pl02 : RockRidge filesystem manipulator, libburnia project.
xorriso : NOTE : Loading ISO image tree from LBA 0
xorriso : UPDATE :       3 nodes read in 1 seconds
xorriso : NOTE : Detected El-Torito boot information which currently is set to be discarded
Drive current: -indev 'csrtos.iso'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Boot record  : El Torito , MBR cyl-align-on
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Volume id    : 'CSRTOS'
Drive current: -indev 'csrtos.iso'
Drive access : exclusive:unrestricted
Drive type   : vendor 'YOYODYNE' product 'WARP DRIVE' revision 'FX01'
Media current: stdio file, overwriteable
Media status : is written , is appendable
Media blocks : 1024 readable , 207191934 writable , 207192958 overall
Boot record  : El Torito , MBR cyl-align-on
Boot catalog : '/boot/boot.catalog'
Boot image   : '/boot/kernel.bin'
ISO offers   : Rock_Ridge
ISO loaded   : Rock_Ridge
TOC layout   : Idx ,  sbsector ,       Size , Volume Id
ISO session  :   1 ,         0 ,      1024s , CSRTOS
Media summary: 1 session, 1024 data blocks, 2048k data,  395g free
Media nwa    : 1024s

---

evolutia@fedora:~/Projects/zevo-csrtos$ qemu-system-x86_64 \
    -drive file=csrtos.iso,format=raw,media=cdrom \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -smp cores=4,threads=1 \
    -no-reboot \
    -no-shutdown \
    -vga std \
    -display gtk,zoom-to-fit=on \
    -d int,cpu_reset,in_asm,cpu,exec \
    -D Debug/qemude.log \
    -serial file:Debug/serial.log

---

evolutia@fedora:~/Projects/zevo-csrtos$ lsblk
NAME        MAJ:MIN RM   SIZE RO TYPE MOUNTPOINTS
sda           8:0    1   7.4G  0 disk 
└─sda1        8:1    1     2M  0 part 
zram0       251:0    0   5.5G  0 disk [SWAP]
nvme0n1     259:0    0 476.9G  0 disk 
├─nvme0n1p1 259:1    0   600M  0 part /boot/efi
├─nvme0n1p2 259:2    0     1G  0 part /boot
└─nvme0n1p3 259:3    0 475.4G  0 part /home
                                      /
--- 

evolutia@fedora:~/Projects/zevo-csrtos$ sudo dd if=csrtos.iso of=/dev/sda bs=4M status=progress conv=fsync
[sudo] password for evolutia: 
0+1 records in
0+1 records out
2097152 bytes (2.1 MB, 2.0 MiB) copied, 0.265521 s, 7.9 MB/s

---

evolutia@fedora:~/Projects/zevo-csrtos$ sudo qemu-system-x86_64 \
    -drive file=/dev/sda1,format=raw,snapshot=on \
    -boot order=c \
    -m 512 \
    -no-reboot \
    -no-shutdown \
    -d int,cpu_reset \
    -D Debug/qemude.log \
    -display gtk

---

evolutia@fedora:~/Projects/zevo-csrtos$ tail -n 40 Debug/qemude.log
DR6=00000000ffff0ff0 DR7=0000000000000400
CCS=00000000 CCD=00000000 CCO=EFLAGS
EFER=0000000000000000
FCW=037f FSW=0000 [ST=0] FTW=00 MXCSR=00001f80
FPR0=0000000000000000 0000 FPR1=0000000000000000 0000
FPR2=0000000000000000 0000 FPR3=0000000000000000 0000
FPR4=0000000000000000 0000 FPR5=0000000000000000 0000
FPR6=0000000000000000 0000 FPR7=0000000000000000 0000
XMM00=0000000000000000 0000000000000000 XMM01=0000000000000000 0000000000000000
XMM02=0000000000000000 0000000000000000 XMM03=0000000000000000 0000000000000000
XMM04=0000000000000000 0000000000000000 XMM05=0000000000000000 0000000000000000
XMM06=0000000000000000 0000000000000000 XMM07=0000000000000000 0000000000000000
CPU Reset (CPU 0)
EAX=00000000 EBX=00000000 ECX=00000000 EDX=008a0f00
ESI=00000000 EDI=00000000 EBP=00000000 ESP=00000000
EIP=0000fff0 EFL=00000002 [-------] CPL=0 II=0 A20=1 SMM=0 HLT=0
ES =0000 00000000 0000ffff 00009300
CS =f000 ffff0000 0000ffff 00009b00
SS =0000 00000000 0000ffff 00009300
DS =0000 00000000 0000ffff 00009300
FS =0000 00000000 0000ffff 00009300
GS =0000 00000000 0000ffff 00009300
LDT=0000 00000000 0000ffff 00008200
TR =0000 00000000 0000ffff 00008b00
GDT=     00000000 0000ffff
IDT=     00000000 0000ffff
CR0=60000010 CR2=00000000 CR3=00000000 CR4=00000000
DR0=0000000000000000 DR1=0000000000000000 DR2=0000000000000000 DR3=0000000000000000 
DR6=00000000ffff0ff0 DR7=0000000000000400
CCS=00000000 CCD=00000000 CCO=EFLAGS
EFER=0000000000000000
FCW=037f FSW=0000 [ST=0] FTW=00 MXCSR=00001f80
FPR0=0000000000000000 0000 FPR1=0000000000000000 0000
FPR2=0000000000000000 0000 FPR3=0000000000000000 0000
FPR4=0000000000000000 0000 FPR5=0000000000000000 0000
FPR6=0000000000000000 0000 FPR7=0000000000000000 0000
XMM00=0000000000000000 0000000000000000 XMM01=0000000000000000 0000000000000000
XMM02=0000000000000000 0000000000000000 XMM03=0000000000000000 0000000000000000
XMM04=0000000000000000 0000000000000000 XMM05=0000000000000000 0000000000000000
XMM06=0000000000000000 0000000000000000 XMM07=0000000000000000 0000000000000000

---

``` 
---

https://github.com/user-attachments/assets/a385a3db-dc29-46f2-bee9-e0c956659017

---

https://github.com/user-attachments/assets/0d4fa4dc-c0ba-4860-8bcc-565902fd00b4

---

### The El Torito No-Emulation Boot Chain Baremetal x86-64 system

## Abstract

The Booting a bare-metal x86-64 system from an ISO 9660 optical image via the **El Torito No-Emulation** specification requires coordinating BIOS INT 13h extensions, 2048-byte sector geometry, real-to-protected and protected-to-long mode transitions, paging tables, and linker-defined address budgets without relying on an external boot manager. In this paper, we present a complete systems audit and debug study of the **ZEVO** multi-stage boot pipeline (`linker.ld`, `zevo_scpu_stage00.c`, `zevo_scpu_stage01.c`, `zevo_scpu_stage02.c`, `zevo_scpu_stage03.c`, and `main.c`), alongside empirical `xorriso` and `qemu-system-x86_64` execution traces. While raw 512-byte disk booting reaches `kmain` (`S0D1S1P3S2L664KMAIN_64`), our line-by-line audit uncovers concrete defects in El Torito state propagation (`0x0506`/`0x0508`), volume descriptor scanning, load-address vs. VMA alignment, stack vs. page-table placement, and `xorriso` `-boot-load-size` sizing that prevent reliable, issue-free El Torito no-emulation live CD-ROM booting.

---

## 1. End-to-End Boot Pipeline and Memory Architecture

### 1.1 Stage Budgets and Linker Layout (`linker.ld`)

ZEVO links five non-overlapping `PT_LOAD` segments (`FLAGS(7)` = RWE) into an `elf64-x86-64` image with `ENTRY(_start)`:

| Stage | Section & Entry | Linked VMA & LMA (`AT`) | Budget | Execution Mode & Role |
| --- | --- | --- | --- | --- |
| **Stage 00** | `.boot_stage00` (`_start`) | `0x00007C00` (relocated to `0x0600`) | 512 B (510 B + `0xAA55`) | RM16 stub/MBR; COM1 init (`0x3F8`, 115200 8N1); BDA scratch init; EDD check; ISO BRVD & catalog load |
| **Stage 01** | `.boot_stage01` (`stage01_entry`) | `0x00008000` (stub CD load target `0x9000`) | 10,240 B (`0x2800`) | RM16 & PM32-to-RM16 copy helper; Fast A20 (`0x92`); loads Stages 02–04 (2048B EDD, 512B EDD, or 512B CHS); enters PM32 |
| **Stage 02** | `.boot_stage02` (`stage02_entry`) | `0x00010000` | 24,576 B (`0x6000`) | PM32 to LM64; checks `CPUID.80000001H:EDX[29]`; builds 4 GiB identity map (`2048 x 2 MiB`) at `0x00070000`; enables PAE, LME, PG |
| **Stage 03** | `.boot_stage03` (`stage03_entry`) | `0x00020000` | 32,768 B (`0x8000`) | Pure LM64 trampoline; sets stack, updates breadcrumbs/UART/VGA, calls `kmain` |
| **Stage 04** | `.stage04_kernel` (`kmain`) | `0x00100000` | 131,072 B (`0x20000`) | Freestanding C90 64-bit kernel entry (`kmain`) and core sections |

### 1.2 Shared Low-Memory Scratch Map (`0x0500`–`0x05FF`)

ZEVO relies on flat/identity-mapped low memory (`DS=0` in RM16; flat `0x10` data segment in PM32 and LM64) to pass boot metadata and status codes across stages:

* `0x0500` (1 B): BIOS drive number (`DL`).
* `0x0501` (1 B): Stage/status character (`'0'`, `'1'`, `'P'`, `'2'`, `'L'`, `'3'`, `'K'`, or error code).
* `0x0502..0x0505` (4 B): Magic `'ZEVO'` (`0x5A45564F` little-endian).
* `0x0506` (1 B): Media mode flag (`1` intended for 2048-byte El Torito CD path).
* `0x0508..0x050B` (4 B): El Torito base LBA offset.
* `0x0520..0x052F` (16 B): Stage 01 EDD Disk Address Packet (DAP).
* `0x0530..0x0531` (2 B) & `0x0532..0x0533` (2 B): CHS sectors-per-track and heads count.
* `0x0540..0x0541` (2 B), `0x0542..0x0545` (4 B), `0x0546..0x0547` (2 B): Stage 04 chunk offset, chunk index (`0..3`), and saved RM16 `SP`.
* `0x05F2`, `0x05F4`, `0x05F8`, `0x05FC`, `0x05FE`: El Torito scan count, catalog LBA, default entry LBA, converted 2048B block count, and catalog state word.

---

## 2. Line-by-Line Audit of All Shared Algorithm Files

### 2.1 Linker Script (`linker.ld`)

1. **Non-contiguous `PT_LOAD` segments and full-budget padding:** Each output section sets `. = MAX(., __stageXX_start + STAGEXX_SIZE)`. If `objcopy -O binary` is run on the full ELF without `-j` section filtering, zero-filled gaps between `0x00007C00`, `0x00008000`, `0x00010000`, `0x00020000`, and `0x00100000` expand the flat binary to over `1 MiB` (`0x120000`), and each stage is padded to its maximum budget rather than its actual code+data+BSS footprint.
2. **Discarded sections:** `/DISCARD/` drops `.eh_frame`, `.eh_frame_hdr`, `.rela.*`, notes, and comments. Because `zevo_scpu_stage00.c`..`stage03.c` and `main.c` use `naked` assembly or freestanding C without dynamic relocations, discarding `.rela.*` is safe only when no unresolved static relocations remain in the final link; any remaining relocation in a linked ELF causes `ld` errors or unresolved references.
3. **Stage 00 signature placement:** `. = __stage00_start + STAGE00_SIZE - 2; SHORT(0xAA55);` enforces the 512-byte MBR boot signature at bytes `510..511` and asserts `__stage00_code_end <= __stage00_start + 510`.

### 2.2 Stage 00 (`zevo_scpu_stage00.c`)

1. **Entry & stack setup (`_start`):** Disables interrupts (`cli`), zeros `DS`, `ES`, `SS`, sets `SP = 0x7A00` (giving `0x7A00..0x7C00` = 512 B below the `0x7C00` boot sector), sets `cld`, saves `DL` at `0x0500`, writes `'0'` at `0x0501` and `'ZEVO'` at `0x0502`, and initializes `0x05FE = 0` and `0x05F2 = 16`.
2. **COM1 & `S0` log:** Programs `0x3F8..0x3FC` for 115200 baud (divisor `1`), 8N1, FIFO enabled (`0xC7`), DTR/RTS (`0x0B`), then logs `"S0"` at VGA `0xB8000` offset `0` and COM1.
3. **EDD probe & branching:** Calls `INT 13h, AH=41h, BX=0x55AA`. If carry is set (`jc`), branches to `.L_s00_load_disk` (512B CHS read of 10 sectors from `0/0/2` to `0x7E00` and `lretw` to `[s01_entry]`). If `BX == 0xAA55`, branches to `.L_s00_eltorito_boot`.
* **Audit Defect 1 (Critical — Missing `0x0506` and `0x0508` initialization):** In `.L_s00_eltorito_boot`, Stage 00 **never sets `%ds:0x0506 = 1**` nor stores the El Torito boot image LBA into `%ds:0x0508`. Stage 01 later tests `cmpb $1, 0x0506` to enter `.L_s01_edd_cd2048` and adds `0x0508` to compute CD LBAs. Leaving `0x0506` unwritten causes Stage 01 to take the 512-byte path on an El Torito CD boot!
* **Audit Defect 2 (High — Premature abort in `.L_s00_scan_vd`):** Starting at 2048B LBA `16` for up to `32` iterations (`BP`), `.L_s00_scan_vd` checks `1(%bx)` for `"CD00"` (`0x30304443`) and `5(%bx)` for `'1'` (`0x31`). If either check fails, it immediately jumps to `.L_s00_load_disk` instead of incrementing `%ecx`, decrementing `%bp`, and looping until `0xFF` (terminator) or `BP == 0`.
* **Audit Defect 3 (High — Load address `0x9000` vs. Stage 01 linked VMA `0x8000`):** `.L_s00_found_brvd` validates the Boot Record Volume Descriptor (`type == 0`), reads the boot catalog, checks validation header `0x01` and key `0xAA55` at `+0x1E`, checks default entry boot indicator `0x88` at `+0x20`, converts 512B sector count at `+0x26` to 2048B blocks `(dx + 3) >> 2`, loads that many 2048B blocks from entry LBA `0x28(%bx)` into `0x0000:0x9000`, and jumps to `0x0000:0x9000`. However, Stage 01 is linked at `0x00008000`, creating a `0x1000`-byte VMA-vs-load-address discrepancy if any absolute address or symbol offset is assumed.
* **Audit Defect 4 (Medium — 32-bit push/pop in `.code16` `.L_s00_read_lba2048`):** Uses `pushl $0` and `pushl %ecx` inside `.code16` to construct the 16-byte DAP on the stack (`0x10`, `0`, `AX`, `DI`, `0`, `0..3:ECX`, `4..7:0`), pops with `addw $16, %sp`, and restores `SI`, `CX`, `BX`. While balanced on `0x10` push instructions, `AX` and `DI` are modified and must be set prior to every call; `pushl` also assumes an 80386+ CPU (valid on x86-64).



### 2.3 Stage 01 (`zevo_scpu_stage01.c`)

1. **Entry & A20:** Sets `DS=ES=FS=GS=SS=0`, `SP=0x7C00`, saves non-zero `DL` to `0x0500`, sets status `'1'` at `0x0501`, logs `"S1"` to VGA and COM1, and enables A20 via port `0x92` (`bit 1` set, `bit 0` reset-bit masked off with `andb $0xFE`).
2. **EDD vs. CHS selection:** Checks `INT 13h AH=41h` and `CX & 1` (EDD device access subset). If `0x0506 == 1`, enters `.L_s01_edd_cd2048`; otherwise runs the 512B EDD path (`LBA 66` -> `0x1000:0000` 48 sectors; `LBA 194` -> `0x2000:0000` 64 sectors; Stage 04 `4 x 64` sectors from `1986` via `0x3000:0000` into `0x00100000+`) or the 512B CHS fallback.
* **Audit Defect 5 (High — Hardcoded CD block offsets & buffer margin in `.L_s01_edd_cd2048`):** Stage 02 reads `13` 2048B blocks (`26,624` B) from `base + 16` into `0x5000:0000` (`0x50000..0x56800`) and copies `24,576` B from `0x0000:0x5400` to `0x1000:0000` (`0x10000`). Stage 03 reads `17` 2048B blocks (`34,816` B) from `base + 48` into `0x5000:0000` (`0x50000..0x58800`) and copies `32,768` B from `0x0000:0x5400` (`0x5400..0xD400`) to `0x2000:0000` (`0x20000`). Stage 04 reads `17` 2048B blocks into `0x3000:0000` (`0x30000..0x38800`) and calls `.L_s01_pm32_copy_s04_chunk` four times to copy `32,768` B from `0x00030000 + [0x0540]` to `0x00100000 + chunk_idx * 32768`. Hardcoding `base + 16`, `base + 48`, and `base + 496 + chunk*16` assumes exact fixed offsets inside the ISO/CD layout rather than dynamically locating stage extents.


3. **PM32 entry & GDT:** Loads 5-entry GDT (`0x00` null, `0x08` 32-bit code `0x00CF9A000000FFFF`, `0x10` 32-bit data `0x00CF92000000FFFF`, `0x18` 16-bit code `0x00009A000000FFFF`, `0x20` 16-bit data `0x000092000000FFFF`), sets `CR0.PE` (`bit 0`), far-jumps `ljmpl $0x08, $.L_s01_pm32_entry`, sets `ESP = 0x7C00`, writes `'P'` and `"P3"`, passes `DL` in `EDX`, and jumps to `stage02_entry`.
* **Audit Defect 6 (Medium — Real-mode return segment & 16-bit addressing in `.L_s01_pm32_copy_s04_chunk`):** After copying a 32 KiB chunk in 32-bit mode (`ESP = 0x7000`), it switches to selector `0x20` (16-bit data), jumps to `0x18:.L_s01_helper_pm16`, clears `CR0.PE`, and executes `ljmpw $0x0000, $.L_s01_helper_rm16` before restoring `SP` from `0x0546`. This requires `.L_s01_helper_rm16` to lie in the first `64 KiB` (`< 0x10000`) with `CS = 0x0000` matching its linear address.



### 2.4 Stage 02 (`zevo_scpu_stage02.c`)

1. **PM32 setup & Long Mode check:** Sets `ESP = 0x7C00`, writes `'2'` and `"S2"`, queries `CPUID` leaf `0x80000000` (`>= 0x80000001`) and leaf `0x80000001` `EDX[29]` (`0x20000000`, Long Mode). Halts with `"E3"` if unsupported.
2. **4 GiB identity paging:** Zeros `6` pages (`24 KiB`) at `0x00070000..0x00076000`, wires `PML4[0] -> 0x71003` (PDPT), `PDPT[0..3] -> 0x72003..0x75003` (four Page Directories), and fills `2048` 2 MiB PDEs (`0x83` = `P | RW | PS`) covering `0x00000000..0xFFFFFFFF`.
3. **Long Mode activation & LM64 jump:** Sets `CR3 = 0x00070000`, `CR4.PAE` (`bit 5`), `IA32_EFER.LME` (`0xC0000080`, `bit 8`), and `CR0.PG` (`bit 31`), loads 64-bit GDT (`0x08` code `0x00AF9A000000FFFF` with `L=1, D=0`; `0x10` data `0x00CF92000000FFFF`), far-jumps to `.L_s02_lm64_entry`, logs `"L6"`, and jumps to `stage03_entry` with `DL` in `RDL`.
* **Audit Defect 7 (Medium — Stack pointer `0x80000` adjacent to page tables `0x70000..0x76000`):** Setting `RSP = 0x0000000000080000` places the top of stack right above the 24 KiB page tables (`0x00070000..0x00076000`). Any stack growth exceeding `24 KiB` (`0x76000` downward) or stage-budget overlap (`0x20000..0x28000` for Stage 03) should be guarded by placing the 64-bit stack in a dedicated non-overlapping region (e.g., `0x00090000` or an explicit `.bss` stack buffer).

### 2.5 Stage 03 (`zevo_scpu_stage03.c`) and Stage 04 (`main.c`)

1. **Stage 03 (`stage03_entry`):** Sets 64-bit segment selectors (`0x10`), `RSP = 0x00080000`, saves non-zero `DL` to `0x0500`, writes `'3'` at `0x0501` and `"64"` to VGA (`0xB801C`) and COM1, and calls `kmain`. If `kmain` returns, loops on `cli; hlt`.
2. **Stage 04 (`kmain` in `main.c`):** Uses strict freestanding C90 (`unsigned short`, `unsigned char`, `unsigned int`, `unsigned long`), writes `'K'` to `0x0501` and `"K6"` (`0x2F4B`, `0x2F36`) to `VGA_TEXT_BASE[16..17]`, transmits `"KMAIN_64\r\n"` over COM1 (`0x3F8` / `0x3FD`), and halts in an infinite `cli; hlt` loop.
* **Audit Note 8 (Freestanding ABI):** `kmain` performs no floating-point or SIMD operations and requires no `libc` calls, making it safe before SSE/AVX initialization. However, because interrupts are disabled (`cli`) and no IDT is installed yet, any non-maskable interrupt (NMI) or exception (e.g., `#DF` on stack overflow) would halt or triple-fault/reset the CPU.

---

## 3. Audit of Shared Build, ISO Generation, and QEMU/Hardware Traces

### 3.1 Successful Raw Disk Boot vs. El Torito ISO Configuration

* **Raw 512-byte disk (`Debug/zevo_scpu.bin`):** Launching `qemu-system-x86_64 -drive file=Debug/zevo_scpu.bin,format=raw,if=ide,index=0` produces `S0D1S1P3S2L664KMAIN_64` in `Debug/serial.log`, confirming that Stage 00's 512B CHS fallback (`D1`), Stage 01's PM32 transition (`P3`), Stage 02's long-mode transition (`L6`), Stage 03 (`64`), and Stage 04 (`KMAIN_64`) work end-to-end on a raw 512B disk image.
* **ISO generation (`xorriso -as mkisofs`):** The shared command uses:

```bash
xorriso -as mkisofs \
    -iso-level 3 \
    -full-iso9660-filenames \
    -volid "CSRTOS" \
    -eltorito-boot boot/kernel.bin \
    -eltorito-catalog boot/boot.catalog \
    -no-emul-boot \
    -boot-load-size 4 \
    -isohybrid-mbr iso_root/boot/kernel.bin \
    -output csrtos.iso \
    iso_root/

```


`xorriso -indev csrtos.iso -report_el_torito plain` confirms:
* El Torito catalog at LBA `33` (`1` block), boot image `/boot/kernel.bin` at LBA `34`, `Emul = none` (No-Emulation), `Ld_seg = 0x0000`, `Ldsiz = 4` (in 512-byte virtual sectors = `2048` bytes = `1` CD block).
* **Audit Defect 9 (High — `-boot-load-size 4` and `-isohybrid-mbr` interaction):** Passing `-boot-load-size 4` tells the El Torito initial/default entry to load only `4 x 512 = 2048` bytes (`1` CD block of 2048B) rather than the full stage image size (rounded up to a multiple of 4 512-byte sectors / 2048-byte blocks). Furthermore, combining `-eltorito-boot` with `-isohybrid-mbr` places a 32,768-byte system area at LBA `0` while keeping the El Torito boot image at LBA `34`. Without fixing `0x0506`/`0x0508` in Stage 00, matching `-boot-load-size` to the actual boot image size in 512B sectors (a multiple of `4`), and ensuring all stage payloads exist at their expected offsets on the ISO, El Torito CD booting remains fragile.


* **Debug logging overhead & `dd` to `/dev/sda`:**
* Running QEMU with `-d int,cpu_reset,in_asm,cpu,exec` logs every executed instruction and CPU state change (`in_asm,cpu,exec`), generating massive log files (`Debug/qemude.log`) and slowing execution dramatically—especially under `-enable-kvm` with `-cpu host`. For targeted debugging, use `-d int,cpu_reset` first, and enable `in_asm,cpu` only over a narrow window or via GDB/QEMU monitor.
* Writing `csrtos.iso` (`2,097,152` bytes = `2.0 MiB`) to `/dev/sda` (`7.4G` removable drive) and booting via `-drive file=/dev/sda,format=raw,snapshot=on -boot order=c` exercises hard-disk/hybrid boot paths (`order=c` = first hard disk, where `0x0506` is not set to `1`), whereas `-drive file=csrtos.iso,format=raw,media=cdrom` exercises optical ATAPI/CD-ROM boot paths.


---

## 4. Concrete Fixes Required for a Clean, Issue-Free No-Emulation Live CD-ROM

1. **Set El Torito state in Stage 00 (`.L_s00_eltorito_boot`):** Write `movb $1, %ds:0x0506` and store the boot LBA (`0` or catalog entry LBA) in `%ds:0x0508` so Stage 01 reliably enters `.L_s01_edd_cd2048`.
2. **Fix Volume Descriptor scanning (`.L_s00_scan_vd`):** Advance `%ecx` and loop `%bp` when a sector at LBA `>= 16` does not match `"CD001"`, branching to `.L_s00_load_disk` only on `jc`, type `0xFF` terminator, or scan exhaustion.
3. **Align load addresses with linked VMAs and stage sizes:** Ensure Stage 01's linked VMA matches its actual load address (`0x00008000` or `0x00009000` consistently across linker script, Stage 00, and `xorriso` `-boot-load-size <N>` where `N` is a multiple of `4` covering the full stage image).
4. **Isolate stack and page tables:** Move the 64-bit stack (`RSP`) away from `0x00080000` / `0x00070000..0x00076000` into a dedicated region with explicit size bounds, and keep `-d` flags scoped to `int,cpu_reset` during routine boot verification.

===

# El Torito Bootable CD-ROM Format Specification

<img width="1366" height="735" alt="csrtosv1" src="https://github.com/user-attachments/assets/4577677c-3b35-42db-88de-e70569594734" />

```text

---

The **El Torito Bootable CD-ROM Format Specification** (Version 1.0, January 25, 1995, by Phoenix Technologies and IBM) defines how a PC BIOS boots an operating system or loader from a CD-ROM while keeping ISO-9660 compatibility and using standard BIOS **INT 13** disk interfaces.

---

### Core Architecture

* **ISO-9660 Integration:** Preserves standard ISO-9660 volume structures. The Primary Volume Descriptor sits at sector `10` hex (`16` decimal), and a **Boot Record Volume Descriptor** sits at sector `11` hex (`17` decimal) in the last session. It contains a 32-bit (Dword) pointer to the first sector of the **Boot Catalog**.
* **Boot Catalog:** A sequence of `20`-byte (32-byte in standard layout, packed 40 entries per `800`-byte CD sector) entries starting with a **Validation Entry** (header ID `01`, key bytes `55` and `AA`, and a 16-bit word checksum summing to `0`), followed by an **Initial/Default Entry** and optional **Section Headers**, **Section Entries**, and **Section Entry Extensions**.
* **Sectors vs. Virtual Sectors:** A CD sector is `800` bytes (`2048` decimal), whereas an emulated disk virtual sector is `200` bytes (`512` decimal), giving **4 virtual sectors per CD sector**.
* **Little-Endian & Hex Convention:** Multi-byte numeric values in the specification are little-endian, and numbers are hexadecimal unless noted otherwise.

---

### Boot Emulation Modes

| Media Type (Bits 0–3) | Emulated Device | INT 13 Drive Assignment | Behavior & Use Case |
| --- | --- | --- | --- |
| **0** | No Emulation | Unchanged (`81`–`FF` if chosen by BIOS) | Loads specified virtual sectors to Load Segment (default `7C0` hex, up to `FFFF` sectors) and jumps to `segment:0`; loader/OS uses INT 13 extensions (`41`–`48`) or its own CD driver. |
| **1** | 1.2 MB Floppy | Drive `00` (A:); former `00` shifts to `01` | Emulates a 1.2 MB diskette to boot an OS and load a CD-ROM driver before restoring normal drive layout. |
| **2** | 1.44 MB Floppy | Drive `00` (A:); former `00` shifts to `01` | Standard floppy emulation mode for booting installers or recovery environments. |
| **3** | 2.88 MB Floppy | Drive `00` (A:); former `00` shifts to `01` | Higher-capacity floppy image emulation on the CD. |
| **4** | Hard Disk | Drive `80` (C:); existing `80+` increment by `1` | Presents a single-partition hard disk image (first partition table entry) for standalone INT 13 / MS-DOS applications. |

---

### INT 13 Extensions & Control Functions

* **Standard & Extended Queries:** Function `08` returns emulated CHS geometry (or hard disk partition geometry), while Function `48` (with Phoenix EDD extensions) lets software detect CD-ROM attachment via byte `10`, bit `6`.
* **Function `4A` (Initiate Disk Emulation):** Uses a Specification Packet to activate emulation for a specified image LBA.
* **Function `4B` (Terminate Disk Emulation):** Returns or terminates emulation (`AL = 00` terminates and restores drive numbering; `AL = 01` returns status without terminating).
* **Function `4C` (Initiate Disk Emulation & Boot):** Reboots from scratch using a Specification Packet pointing to a bootable image.
* **Function `4D` (Return Boot Catalog):** Reads sectors from the Boot Catalog into a caller-supplied buffer using a Command Packet.

---

The El Torito **Boot Catalog** is a sequential list of `20`-byte (hex) entries pointed to by the **Boot Record Volume Descriptor** (at sector `11` hex / `17` decimal in the last session). Each `800`-byte (`2048`-decimal) CD sector holds `40` hex (`64`-decimal) entries, and the catalog can span as many sectors as needed.

A BIOS with **Single-Image INT 19** support only reads the validation and default entries. A BIOS with **Multiple-Image INT 19** support can also scan optional sections and selection criteria to pick a tailored boot image.

---

### 1. Catalog Entry Types & Layout

Every entry in the catalog has a fixed structure and role during BIOS boot selection:

* **Validation Entry (Must be first):** Proves the catalog exists and identifies the CD manufacturer/developer. Header ID is `01`, key bytes at offsets `1E` and `1F` are `55` and `AA`, and the sum of all 16-bit words in the entry equals `0` (modulo `10000` hex). If validation fails, the BIOS treats the catalog as invalid.
* **Initial/Default Entry (Must follow Validation Entry):** Provides the fallback or primary boot image for systems that do not match or use section headers. Byte `0` (Boot Indicator) must be `88` hex for bootable (`00` for non-bootable). Bits `0–3` of byte `1` set the boot media type (`0` = No Emulation, `1` = 1.2 MB floppy, `2` = 1.44 MB floppy, `3` = 2.88 MB floppy, `4` = Hard Disk). Bytes `2–3` set the Load Segment (defaulting to `7C0` hex if `0`), bytes `6–7` give the virtual sector count (`200`-byte sectors), and bytes `8–0B` give the starting Logical Block Address (LBA / RBA) of the image.
* **Section Header Entry:** Groups related alternative boot images after the Initial/Default Entry. Byte `0` is `90` hex if more section headers follow later, or `91` hex if this is the final section header. Byte `1` sets Platform ID (`0` = 80x86, `1` = PowerPC, `2` = Mac), bytes `2–3` state how many section entries belong to this header, and bytes `4–1F` hold an identification string (`CharacterID`) checked by the BIOS or boot software (for example, multi-language or vendor-specific sections).
* **Section Entry:** Follows a Section Header and defines a candidate boot image along with BIOS/vendor selection criteria. It shares the core boot fields with the Initial/Default Entry (Boot Indicator `88` vs `00`, media type in bits `0–3`, Load Segment, virtual sector count, and start LBA), while adding driver flags in byte `1` (bit `5` = continuation/extension entry follows, bit `6` = ATAPI driver present, bit `7` = SCSI drivers present), byte `0C` for selection criteria type (`0` = none, `1` = IBM language/version info, `2–FF` reserved), and bytes `0D–1F` for vendor-unique selection criteria.
* **Section Entry Extension:** Immediately follows a Section Entry when its `13`-byte (`0D–1F`) selection field is not enough. Byte `0` is `44` hex (Extension Indicator), byte `1` uses bit `5` (`1` means another extension follows; `0` means this is the final extension in the chain), and bytes `2–1F` carry additional vendor-specific selection criteria.

---

### 2. How the BIOS Parses and Selects an Entry

1. **Locate and Validate:** The BIOS reads the Boot Record Volume Descriptor at sector `11` hex, jumps to the Boot Catalog LBA, and checks the **Validation Entry** (header ID `01`, keys `55` and `AA`, zero-sum 16-bit word checksum).
2. **Evaluate Sections (Multiple-Image BIOS):** If the BIOS supports multiple images and recognizes a **Section Header** string (`CharacterID`) matching its own capabilities or OEM rules, it inspects the following **Section Entries** (and any chained **Section Entry Extensions** where bit `5` is set).
3. **Fall Back to Default:** If no section matches—or if the BIOS only supports Single-Image INT 19—it uses the **Initial/Default Entry**.
4. **Boot or Pass Control:** If the chosen entry's Boot Indicator is `88` hex, the BIOS sets up emulation (or loads sectors directly in No Emulation mode) and transfers control to the image. If the Boot Indicator is not `88` hex, the BIOS moves to the next boot device in the setup sequence and leaves the CD at the end of the drive list.

---

### 3. Practical Design Pattern: Selection via Default Image

Because not every BIOS implements custom section-header matching or complex vendor selection bytes, the specification notes a common multi-boot design: place a small **floppy image** in the **Initial/Default Entry** that inspects the hardware or prompts the user, picks the matching **Section Entry**, and reboots using **INT 13 Function `4C**` (Initiate Disk Emulation & Boot)—optionally saving user choices to the hard disk for later boots.

---

When a BIOS boots an El Torito CD-ROM, it intercepts **INT 13** disk calls and maps virtual disk requests (`200`-byte / `512`-decimal virtual sectors) onto the CD's physical or logical blocks (`800`-byte / `2048`-decimal CD sectors, with **4 virtual sectors per CD sector**).

---

### 1. Recreating Disk Geometry & CHS-to-LBA Translation

A boot image on the CD is created as a sequential stream of logical blocks (`LBA 0` onward) from a floppy or hard disk image. When the BIOS emulates that image, it must present a valid disk geometry and translate incoming **Cylinder-Head-Sector (CHS)** requests back into CD addresses:

* **Geometry Reporting (INT 13 Function `08`):** The BIOS supplies geometry based on the selected catalog entry. For floppy emulation, the specification lists standard geometries (`50 x 2 x 12` for 1.44 MB, `50 x 2 x 24` for 2.88 MB, and `50 x 2 x 0F` for 1.2 MB). For hard disk emulation, the BIOS uses a geometry matching the partition table in the Load LBA sector (hard disk images are restricted to a single partition in the first partition table entry).
* **Reverse CHS-to-LBA Calculation:** Using the ATA LBA translation formula (`LBA = ((Cylinder * Maximum Heads + Head) * Sectors per Track) + Sector - 1`), the BIOS converts the caller's CHS tuple into a virtual sector offset within the image.
* **Applying the Load Offset:** The BIOS adds the image's starting **Load LBA** (from the catalog entry) to that virtual sector offset so reads and writes land on the right sectors of the CD image.
* **No Emulation Mode Differences:** When media type is `0` (No Emulation), the BIOS does not create a virtual floppy or hard disk. It loads the requested number of virtual sectors to the Load Segment (defaulting to `7C0` hex) and jumps to `segment:0`. INT 13 extensions (`41`–`48`) then address the CD using `800`-byte (`2048`-decimal) sectors where the LBA is an absolute sector number on the CD.

---

### 2. Drive Renumbering During Boot

To let booted code access both the emulated CD image and existing physical drives without conflicts, the BIOS renumbers INT 13 drive IDs when the Boot Indicator is `88` hex:

| Boot Mode | Emulated CD Drive ID | Impact on Existing Drives | Post-Boot / Restoration Behavior |
| --- | --- | --- | --- |
| **Floppy Emulation** (Media `1`–`3`) | Drive `00` (A:) | Former drive `00` shifts to `01`; other drive IDs stay intact | Keeps a floppy accessible as `01` (for supplemental updates/installs); **INT 13 Function `4B` (`AL = 00`)** restores normal A: and driver-addressed CD access. |
| **Hard Disk Emulation** (Media `4`) | Drive `80` (C:) | Existing drives numbered `80` and above increment by `1` (`81`+) | Keeps existing hard disks reachable as `81`+ for temporary storage; **Function `4B` (`AL = 00`)** decrements hard disk IDs back by `1`. |
| **No Emulation** (Media `0`) | Unchanged (`81`–`FF` if chosen by BIOS) | Existing drive numbers are not shifted | Code can query boot info via **INT 13 Function `4B`, `AL = 01**` and use INT 13 extensions (`41`–`48`) directly. |

If the selected entry's Boot Indicator is **not** `88` hex, the system is treated as non-bootable: the BIOS moves to the next boot device in setup and places the CD at the end of the drive sequence (useful for driverless MS-DOS data access). Also, the **INT 41** pointer is not valid during CD emulation, and **INT 13 Function `48**` (with Phoenix Enhanced Disk Drive extensions) reports CD-ROM attachment via byte `10`, bit `6`.

---

### 3. Re-Entering or Leaving Emulation at Runtime

Once booted, operating systems and installers often need to switch out of emulation to load native CD-ROM drivers or switch between boot images:

* **INT 13 Function `4A` (Initiate Disk Emulation):** Activates emulation for a specified image LBA using a Specification Packet.
* **INT 13 Function `4B` (Terminate Disk Emulation):** Either returns status without changing state (`AL = 01`) or tears down emulation and restores standard drive numbering (`AL = 00`).
* **INT 13 Function `4C` (Initiate Disk Emulation & Boot):** Reboots from scratch using a Specification Packet pointing to a bootable disk image (returning only if the packet does not point to a bootable image).
* **INT 13 Function `4D` (Return Boot Catalog):** Reads sectors from the Boot Catalog starting at a caller-specified relative sector (beginning at `0`) into a buffer.

---

El Torito defines four BIOS **INT 13** functions (`4A` through `4D`) to control disk emulation and read the Boot Catalog after boot setup. Callers pass data structures in `DS:SI` and check the Carry Flag (`CF`) and `AX` on return.

---

### 1. Packet Structures Used by Functions `4A`–`4D`

* **Command Packet (Function `4D` — Figure 8):** An `8`-byte structure passed in `DS:SI` to fetch Boot Catalog sectors:
* **Offset `0` (`1` byte):** Packet size (`8`).
* **Offset `1` (`1` byte):** Sector count—number of Boot Catalog sectors to transfer.
* **Offsets `2–5` (`4` bytes / Dword):** Pointer to the destination buffer receiving the catalog data.
* **Offsets `6–7` (`2` bytes / Word):** Starting sector offset relative to the start of the Boot Catalog (set to `0` on the initial call).


* **Specification Packet (Functions `4A`, `4B`, and `4C` — Figure 9):** A `13`-byte structure passed in `DS:SI` describing the emulated image or receiving current emulation state:
* **Offset `0` (`1` byte):** Packet size (`13`).
* **Offset `1` (`1` byte):** Boot media type in bits `0–3` (`0` = No Emulation, `1` = 1.2 MB diskette, `2` = 1.44 MB diskette, `3` = 2.88 MB diskette, `4` = Hard Disk / drive C, `5–F` = reserved). Bits `4–5` are reserved (`0`); bits `6–7` are system-specific (bit `6` indicates an ATAPI driver, with bytes `8–9` referencing it).

---

### 2. Walkthrough of INT 13 Functions `4A`–`4D`

#### Function `4A` — Initiate Disk Emulation

Activates emulation for a drive using an image LBA supplied in a Specification Packet.

1. Set `AH = 4A` and `AL = 00`.
2. Point `DS:SI` to a populated Specification Packet (Figure 9) containing the target media type and image LBA.
3. Invoke `INT 13`.
4. Check the result: `AX` holds return codes; `CF` is cleared if the selected drive is emulating, or set if the system is not in emulation mode.

#### Function `4B` — Terminate Disk Emulation

Queries emulation status or tears down emulation and restores standard drive numbering.

1. Set `AH = 4B`.
2. Set `AL = 00` to return status and terminate emulation, or `AL = 01` to return status only without terminating emulation (useful for code booted in No Emulation mode to locate its boot information).
3. Set `DL` to the target drive number, or `7F` to terminate all emulated drives.
4. Point `DS:SI` to an empty Specification Packet buffer (Figure 9) to receive the completed packet data.
5. Invoke `INT 13`.
6. Check the result: `DS:SI` returns the completed Specification Packet, `AX` returns status/error codes, and `CF` is cleared if released (`0` = floppy restored to A: with CD driver-addressed; `4` = hard disk drive numbers decremented by `1`), or set if not in emulation mode.

#### Function `4C` — Initiate Disk Emulation & Boot

Reboots the system from scratch using a Specification Packet pointing to a bootable disk image.

1. Set `AH = 4C` and `AL = 00`.
2. Point `DS:SI` to a Specification Packet (Figure 9) referencing a bootable image.
3. Invoke `INT 13`.
4. Check the result: On success, the function reboots and does not return (`CF` clear does not occur). It returns only on failure with `CF` set and a return code in `AX` (such as when the packet does not point to a bootable disk image).

#### Function `4D` — Return Boot Catalog

Reads sectors from the Boot Catalog into a memory buffer.

1. Set `AH = 4D` and `AL = 00`.
2. Set `DL` to the drive number.
3. Point `DS:SI` to a filled `8`-byte Command Packet (Figure 8), setting offset `6–7` (beginning sector) to `0` on the first call.
4. Invoke `INT 13`.
5. Check the result: `CF` is cleared on success and the requested Boot Catalog sectors are written to the buffer pointer in packet offsets `2–5`; `CF` is set with a code in `AX` if the device is not an emulated CD or the command packet is out of bounds.

---

This specification ties together **ISO-9660 volume structures**, **BIOS INT 13 disk interception**, and **runtime emulation control** so x86/PC systems can boot from optical media (`800` hex / `2048`-byte CD sectors) while presenting standard `200` hex / `512`-byte virtual sectors when emulating disks.

### How the Pieces Fit Together

* **Discovery & Catalog:** The Boot Record Volume Descriptor at sector `11` hex points to the Boot Catalog. Every catalog begins with a **Validation Entry** (header `01`, keys `55`/`AA`, zero-sum 16-bit word checksum) and an **Initial/Default Entry**, followed by optional **Section Headers**, **Section Entries**, and **Section Entry Extensions** for multi-image selection.
* **Emulation vs. No Emulation:** Floppy (`1`–`3`) and Hard Disk (`4`) emulation modes map `512`-byte virtual CHS/LBA accesses onto the CD image starting at its Load LBA and shift drive numbers (`00` / `80`+) so both the boot image and existing drives remain reachable. **No Emulation** (`0`) loads raw virtual sectors (defaulting to `7C0` hex) and leaves drive numbering unchanged, relying on INT 13 extensions or native drivers.
* **Runtime Control (`INT 13`, `AH = 4A`–`4D`):** Once running, bootloaders or OS installers can start emulation (`4A`), query or tear down emulation and restore drive numbers (`4B`), reboot into another image (`4C`), or read Boot Catalog sectors directly into memory (`4D`).

---

### 1. Boot Catalog Byte-Level Walkthrough (`32`-Byte / `20` Hex Entries)

Each Boot Catalog entry is `20` hex (`32` decimal) bytes. All multi-byte numbers are **little-endian**, and values below are **hexadecimal** unless marked decimal.

Suppose the Boot Record Volume Descriptor (sector `11` hex) points to Boot Catalog start sector `00000018` hex (`24` decimal), and a `1.44` MB floppy boot image (`2880` virtual `512`-byte sectors = `0B40` hex) starts at CD sector `00000019` hex (`25` decimal).

#### Entry 0: Validation Entry (`32` bytes)

* **Offset `00`:** `01` — Header ID for Validation Entry.
* **Offset `01`:** `00` — Platform ID (`00` = `80x86`).
* **Offsets `02–03`:** `0000` — Reserved (`0`).
* **Offsets `04–1B` (`24` bytes):** `49424D2050432042494F5320202020202020202020202020` (`"IBM PC BIOS             "`).
* **Offsets `1C–1D`:** Little-endian 16-bit word chosen so the sum of all sixteen `16`-bit words in the `32`-byte entry is `0000` (modulo `10000` hex).
* **Offsets `1E–1F`:** `55 AA` — Required key bytes.

Byte dump of Entry 0:

0000: 01 00 00 00 49 42 4D 20 50 43 20 42 49 4F 53 20  |....IBM PC BIOS |
0010: 20 20 20 20 20 20 20 20 20 20 20 20 7B 98 55 AA  |            {.U.|

---

*(Here `7B 98` in memory is little-endian `987B` hex; summing all sixteen 16-bit words yields `0000` mod `10000` hex.)*

#### Entry 1: Initial / Default Entry (`32` bytes)

* **Offset `00`:** `88` — Bootable (`88` hex).
* **Offset `01`:** `02` — Media type `2` (`1.44` MB floppy) in bits `0–3`.
* **Offsets `02–03`:** `0000` — Load Segment (`0000` causes BIOS to use default `07C0` hex).
* **Offset `04`:** `00` — System type (copied from partition table byte `5` if hard disk; `0` otherwise).
* **Offset `05`:** `00` — Unused.
* **Offsets `06–07`:** `40 0B` — Little-endian `0B40` hex (`2880` decimal) virtual `512`-byte sectors.
* **Offsets `08–0B`:** `19 00 00 00` — Little-endian `00000019` hex (`25` decimal) starting CD LBA.
* **Offsets `0C–1F` (`20` bytes):** `00` — Unused.

Byte dump of Entry 1:

0020: 88 02 00 00 00 00 40 0B 19 00 00 00 00 00 00 00  |......@.........|
0030: 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00  |................|

The remaining `1920` bytes (`60` entries × `32` bytes) in the `2048`-byte (`800` hex) Boot Catalog sector are typically zero-filled (`00`).

---

### 2. CHS-to-LBA Sector Translation Walkthrough

For a `1.44` MB floppy emulated via El Torito, the specification uses standard geometry `80` (`50` hex) cylinders, `2` heads, and `18` (`12` hex) sectors per track (`512` bytes per virtual sector).

Suppose guest code requests a read at:

* **Cylinder (`C`):** `10` (`0A` hex)
* **Head (`H`):** `1`
* **Sector (`S`):** `5` *(CHS sector numbers are `1`-based)*
* **Image Load LBA:** `25` (`19` hex, `2048`-byte CD sector)

#### Step 1: Compute Virtual Sector Offset Inside the Image

Using the formula:

$$\text{Virtual Sector Offset} = ((C \times H_{\max} + H) \times S_{\text{per\_track}}) + S - 1$$

With $C = 10$, $H_{\max} = 2$, $H = 1$, $S_{\text{per\_track}} = 18$, and $S = 5$:

1. Cylinder-head track index: $10 \times 2 + 1 = 21$ tracks.
2. Virtual sectors before sector `5` on track `21`: $21 \times 18 = 378$.
3. Add `1`-based sector offset: $378 + 5 - 1 = 382$ virtual `512`-byte sectors (`017E` hex) from the start of the floppy image.

#### Step 2: Map Virtual Sector Offset to CD Sectors (`2048` Bytes Each)

Because each `2048`-byte CD sector holds **4** virtual `512`-byte sectors:

* **Relative CD sector inside image:** $\lfloor 382 / 4 \rfloor = 95$ (`5F` hex) CD sectors.
* **Byte / virtual-sector offset within that CD sector:** $382 \bmod 4 = 2$ virtual sectors (`1024` bytes / `0400` hex into the `2048`-byte CD sector).

#### Step 3: Add the Image's Starting CD LBA (`25`)

* **Absolute CD LBA:** $25 + 95 = 120$ (`78` hex), holding virtual sectors `380`–`383` of the image.
* **Target byte range on CD:** CD sector `120` (`78` hex) starts at byte offset $120 \times 2048 = 245{,}760$ (`0003C000` hex); virtual sector `382` sits at byte offset $245{,}760 + 2 \times 512 = 246{,}784$ (`0003C400` hex) through `247,295`.

---

### 1. Hard Disk Emulation & Partition Table Geometry

Under El Torito, hard disk emulation uses **Media Type `4**` and maps `512`-byte virtual sectors onto `2048`-byte (`800` hex) CD sectors (`4` virtual sectors per CD sector). Unlike floppy modes—which use fixed default CHS tables—a hard disk image starts with a standard **Master Boot Record (MBR)** at virtual sector `0` (the first `512` bytes of the image) and is restricted to a **single active/primary partition** in the **first partition table entry** (offsets `01BE`–`01CD` hex inside the MBR).

#### Example MBR Partition Entry (Offsets `01BE`–`01CD` Hex)

Suppose a hard disk boot image starts at CD sector `00000020` hex (`32` decimal), spans `16,384` virtual `512`-byte sectors (`4000` hex = `8` MB), and contains one partition starting after track `0` (say virtual sector `63` = `3F` hex) with `16,321` virtual sectors (`3FC1` hex):

* **Offset `01BE` (`1` byte):** `80` — Bootable flag.
* **Offsets `01BF–01C1` (`3` bytes):** `01 01 00` — Starting CHS (`Head = 1`, `Sector = 1`, `Cylinder = 0`).
* **Offset `01C2` (`1` byte):** `06` — Partition type (`06` = FAT16, `> 32` MB / big DOS; also copied to byte `04` of the catalog boot entry if used).
* **Offsets `01C3–01C5` (`3` bytes):** `0F 3F 0F` — Ending CHS (`Head = 15` / `0F` hex, `Sector = 63` / `3F` hex, `Cylinder = 15` / `0F` hex).
* **Offsets `01C6–01C9` (`4` bytes, little-endian):** `3F 00 00 00` — Partition start LBA (`0000003F` hex = `63` virtual sectors from image start).
* **Offsets `01CA–01CD` (`4` bytes, little-endian):** `C1 3F 00 00` — Partition length (`00003FC1` hex = `16,321` virtual sectors).

From this first partition entry, the BIOS derives emulated disk geometry for **INT 13 Function `08**`:

* **Maximum Heads (`H_max`):** `15 + 1 = 16` heads (`0`–`15`).
* **Sectors per Track (`S_per_track`):** `63` sectors (`1`–`63`).
* **Cylinders:** Derived from the image/partition layout (in this example, `16,384 / (16 × 63) ≈ 16` cylinders, `0`–`15`).
* **Drive Assignment:** The BIOS assigns the emulated hard disk to **drive `80` hex** (C:). Any existing physical hard disks shift up by `1`: former `80` becomes `81`, former `81` becomes `82`, and so on.

#### Translating a Partition Read to a CD Sector

Suppose code reads virtual sector `63` (`0000003F` hex, the start of the partition) from drive `80` hex:

1. **Virtual sector offset inside the image:** `63` (`3F` hex) `512`-byte sectors.
2. **Relative CD sector inside the image:** $\lfloor 63 / 4 \rfloor = 15$ (`0F` hex) `2048`-byte CD sectors, with a remainder of $63 \bmod 4 = 3$ virtual sectors (`1536` / `0600` hex bytes into that CD sector).
3. **Absolute CD LBA:** Image Load LBA (`32` = `20` hex) `+ 15 = 47` (`2F` hex), landing at byte offset $47 \times 2048 + 3 \times 512 = 97{,}792$ (`00017E00` hex) on the CD.

---

### 2. INT 13 Function `4D` — Reading the Boot Catalog

An OS installer or boot helper can inspect the El Torito Boot Catalog at runtime using **INT 13 Function `4D**` (`AH = 4D`, `AL = 00`) to locate additional boot images or configuration entries on the CD.

#### Command Packet Setup (`8` Bytes at `DS:SI`)

To read the first `1` Boot Catalog sector (`2048` bytes, holding up to `64` entries) into buffer `2000:0000`:

| Offset | Size | Value (Hex) | Meaning |
| --- | --- | --- | --- |
| `00` | `1` byte | `08` | Packet size = `8` bytes |
| `01` | `1` byte | `01` | Sector count = `1` catalog sector (`2048` bytes) |
| `02–05` | `4` bytes (Dword) | `00 00 00 20` | Buffer pointer (`2000:0000` in little-endian segment:offset order) |
| `06–07` | `2` bytes (Word) | `00 00` | Starting catalog sector relative to catalog start (`0` = first sector) |

#### Register Setup & Return Behavior

* **Inputs:** `AH = 4D`, `AL = 00`, `DL = 80` (the emulated CD drive), `DS:SI` pointing to the `8`-byte Command Packet.
* **Success (`CF = 0`):** The BIOS copies `1` Boot Catalog sector (`2048` bytes) into `2000:0000`. The caller can then parse the `32`-byte entries (`00` Validation Entry, `20` Initial/Default Entry, plus any `90`/`91` Section Headers and `88`/`00` Section Entries) to find another image's starting CD LBA and media type.
* **Failure (`CF = 1`):** `AX` carries the BIOS error code (for example, if `DL` does not refer to an emulated CD or the requested sector range exceeds the catalog).

---

### 3. INT 13 Function `4B` — Querying or Terminating Emulation

Once an OS installer loads its own disk/CD drivers—or wants to check current emulation metadata—it calls **INT 13 Function `4B**`.

#### Specification Packet Buffer (`13` Bytes at `DS:SI`)

Before calling Function `4B`, the caller reserves a `13`-byte (`0D` hex) Specification Packet buffer at `DS:SI` with `offset 00` set to `0D` (`13` decimal) so the BIOS can populate the current emulation state:

* **Offset `00` (`1` byte):** `0D` (Packet size = `13` bytes).
* **Offset `01` (`1` byte):** Media type in bits `0–3` (`04` = Hard Disk), bit `6` = ATAPI flag.
* **Offset `02` (`1` byte):** Emulated drive number (`80` hex).
* **Offset `03` (`1` byte):** Controller number.
* **Offsets `04–07` (`4` bytes, Dword):** Starting LBA of the emulated image on the CD.
* **Offsets `08–09` (`2` bytes, Word):** Device specification / ATAPI info.
* **Offsets `0A–0B` (`2` bytes, Word):** User-supplied segment (or `0`).
* **Offset `0C` (`1` byte):** Load segment / start cylinder info.

#### Two Common Call Patterns

1. **Status-Only Query (`AL = 01`):**
* Set `AH = 4B`, `AL = 01`, `DL = 80`, `DS:SI` → `13`-byte buffer.
* Emulation stays **active** and drive numbering is unchanged; the buffer at `DS:SI` receives the active emulation fields (such as the image's starting CD LBA at offsets `04–07`).


2. **Terminate Emulation & Restore Drives (`AL = 00`):**
* Set `AH = 4B`, `AL = 00`, `DL = 80` (or `7F` to terminate all emulated drives), `DS:SI` → `13`-byte buffer.
* On success (`CF = 0`), the BIOS terminates hard disk emulation and **decrements hard disk drive numbers by `1**`, returning existing physical hard disks back to `80` hex, `81` hex, and so on, while filling the Specification Packet at `DS:SI`.

---

This hardware manifesto captures a **Lenovo IdeaPad 1 15AMN7** (product `82X5`, BIOS `KSCN35WW`) running **Fedora on Linux 7.3.4-100.fc43.x86_64** (`x86_64`) with an **AMD Ryzen 5 7520U with Radeon Graphics** (8 cores, Mendocino / Radeon 610M GPU), along with a suggested mapping of **12 `virtio` / VDS synthetic drivers** for virtualization.

### System & Virtualization Profile

* **CPU & Security Flags:** 8-core Ryzen 5 7520U with **AVX2** and **FMA** enabled, while **SME** (Secure Memory Encryption) and **SEV** (Secure Encrypted Virtualization) report `NO`—meaning hardware memory encryption isn't available or active here for confidential VMs, though standard KVM/virtio virtualization works well.
* **Core Storage & Networking:**
* **NVMe SSD:** SK hynix BC901 (`1c5c:1d59`, `0000:01:00.0`) using `nvme` (`virtio-blk` mapped).
* **Wi-Fi:** Realtek RTL8822CE (`10ec:c822`, `0000:02:00.0`) using `rtw88_8822ce` (`virtio-net` mapped).
* **Card Reader:** Realtek RTS522A (`10ec:522a`, `0000:03:00.0`) using `rtsx_pci`.
* **Graphics, Audio, & Security Coprocessor (`Bus 04`):**
* **GPU:** AMD/ATI Mendocino / Radeon 610M (`1002:1506`, `0000:04:00.0`) bound to `amdgpu` (`virtio-gpu` mapped), with display I2C/AUX buses (`i2c-2` through `i2c-8`).
* **Audio:** Both Radeon HD Audio (`1002:1640`, `snd_hda_intel`), Ryzen HD Audio (`1022:15e3`, `snd_hda_intel`), and AMD Audio Coprocessor (`1022:15e2`, `snd_pci_acp6x`) appear (`virtio-sound` mapped).
* **PSP/CCP:** AMD Family 19h PSP/CCP (`1022:1649`, `0000:04:00.2`) bound to `ccp` (`virtio-rng` mapped).
* **USB, I2C, & Input:**
* Three xHCI controllers (`0000:04:00.3`, `0000:04:00.4`, `0000:05:00.0`) drive USB 2.0 (`480` Mbps) and USB 3.x (`10000` Mbps) root hubs, Realtek Bluetooth (`0bda:c123`, `btusb`), Lenovo Unified Pairing Receiver (`17ef:6118`, `usbhid`), and an integrated camera (`174f:2465`, `uvcvideo`).
* Synopsys DesignWare and PIIX4 SMBus adapters handle I2C, including the **ELAN06FA:00** (`04F3:31BE`) mouse and touchpad alongside the internal AT keyboard (`isa0060/serio0/input0`), power button, and Ideapad extra buttons.

### Notable Details & Quirks in the Dump

* **Bridge BARs & IRQ `0`:** Root complexes, dummy host bridges, and fabric/SMU devices (`0000:00:18.x`) show zeroed `BAR0`–`BAR2` and `IRQ=0`, which is normal for configuration-space/fabric bridges that do not expose standard MMIO BARs in this summary or share interrupt routing via MSI/APIC.
* **Duplicate Pairing Receiver Input Entries:** Multiple `[INPUT_DEVICE]` blocks list `Lenovo Lenovo USB-A Unified Pairing Receiver` across `input0`–`input2` (including `mouse`/`touchpad` and `keyboard` types), reflecting composite HID collections exposed by a single wireless receiver.

---

Look closely at what changed between the two runs:

1. **`S0E0` is gone**—`'ZEVO'` is no longer corrupted by `-boot-info-table`.
2. **Repeated `S0` (`S0S0S0...`) on CD-ROM:** SeaBIOS/QEMU is **re-invoking** the El Torito boot entry repeatedly in a loop because your boot image returns/exits or SeaBIOS retries the boot device when a no-emulation CD boot does not halt or when `DL` / boot drive behavior on `media=cdrom` loops back to the boot entry.
* Specifically, in `zevo_scpu_stage00.c`:
* On `media=cdrom`, BIOS passes `DL = 0xE0` (CD-ROM drive number).
* When `.L_s00_scan_vd` scans ISO 9660 volume descriptors starting at `ECX = 16`, if it hits `.L_s00_load_disk` (CHS fallback reading `0/0/2` on a 2048-byte sector CD-ROM without a valid 512-byte CHS geometry or returning error), or if SeaBIOS/QEMU restarts the boot attempt, `S0` prints again at the start of `stage00_entry`.
* Also, in `.L_s00_scan_vd`, `cmpl $0x30304443, 1(%bx)` checks `"CD00"` in little-endian (`'C'=0x43, 'D'=0x44, '0'=0x30, '0'=0x30` -> `0x30304443`), which matches ISO 9660 Volume Descriptor Standard Identifier `"CD001"`. However, in ISO 9660:1988, a Boot Record Volume Descriptor has **type code `0` (`0x00`)**, Primary Volume Descriptor has type code `1` (`0x01`), and Volume Descriptor Set Terminator has type code `255` (`0xFF`). Notice your `.L_s00_scan_vd` checks `cmpb $0x00, (%bx)` -> `.L_s00_found_brvd` *before* checking if `0x47(%bx)` is actually a Boot Record vs. what `xorriso` writes.

### Quick Checks to Pin Down Where `S0` Loops on CD-ROM

1. **Check `Debug/qemude.log` from your earlier `-d int,cpu_reset` run:** It records every interrupt, fault, or BIOS boot retry (`cpu_reset`) so you can see whether `S0` repeats due to a fault/reset or SeaBIOS retrying the CD boot entry.
2. **Verify `xorriso` boot catalog & LBA layout:**
```bash
xorriso -indev csrtos.iso -toc

```

Confirm `boot/kernel.bin` is placed at a 2048-byte LBA and that its total size in `Debug/zevo_scpu.bin` covers up to `0x0001E000` (Stage 03 end = `0x16000 + 32*512 = 0x1A000`, which is `0x12400` = `74,752` bytes = `37` 2048-byte CD sectors from `0x7C00`).
3. **Ensure no return path reaches BIOS:** Every halt/error path in Stage 00–03 and `kmain` already executes `cli; hlt; jmp ...`, so repeated `S0` means BIOS itself is re-entering the boot vector (typically due to an `INT 13h` read error or boot-entry retry on `media=cdrom`).

Would you like to share the tail of `Debug/qemude.log` (around `int` or `cpu_reset`) so we can pinpoint the exact instruction or `INT 13h` status code triggering the repeat?

---

Your raw floppy (`if=floppy`) and IDE (`if=ide`) boots succeeded completely through `kmain` with all 8 E820 memory map entries printed. Two separate issues showed up in the ISO/CD-ROM and `/dev/sda` runs:

### 1. Why the CD-ROM Run Logged `S0E0`

In `zevo_scpu_stage00.c`, `E0` comes from `.L_s00_fail` with `CH = '0'`, which is set right after the `'ZEVO'` check at `0x0502`:

```asm
cmpl   $0x5A45564F, %%ds:0x0502
movb   $'M', %%cl
movb   $'0', %%ch
jne    .L_s00_fail

```

* **Why it triggers with `-boot-info-table`:** `xorriso -boot-info-table` overwrites bytes `8..63` of the boot image (`0x7C08..0x7C3F`) with a 56-byte boot info table, and when combined with `-isohybrid-mbr` on an image that already has a custom stage stub, offsets around the header/stack can be disturbed if the image isn't laid out for boot-info table patching. Also, passing `-boot-load-size 4` (`2048` bytes = 1 CD sector) only loads the first 2 KiB of the El Torito boot image at `0x7C00`—not the full boot image—so any code/data past byte `2048` isn't present at `0x7C00` unless Stage 00/Stage 01 loads the rest from the El Torito image LBA (`0x05F8`).
* **Fix for El Torito CD-ROM booting:**
1. Remove `-boot-info-table` (or reserve bytes `8..63` explicitly) when building `csrtos.iso` with `xorriso`, and set `-boot-load-size` to match the sectors needed at `0x7C00` (for example, `1` or `2` 512-byte sectors for Stage 00, since Stage 00 itself reads Stage 01 from the El Torito boot image LBA at `0x05F8`).
2. In `.L_s00_eltorito_boot`, `0x05F8` already saves the El Torito default boot image 2048-byte LBA and `0x05FC` saves its block count—make sure the El Torito image in `iso_root/boot/kernel.bin` is a contiguous raw image whose entry at `0x9000` is Stage 01 linked for `0x9000` (or using the runtime delta in `0x0510`).

### 2. Why `Debug/serial.log` Was Empty on the `/dev/sda` Run & QEMU `-serial` Flag Behavior

* **Duplicate `-serial` flags:** Passing `-serial file:Debug/serial.log` followed by `-serial stdio` in the same `qemu-system-x86_64` command causes the second `-serial` to **override** the first one (QEMU only binds `serial0` to the last `-serial` argument unless you use distinct `-chardev` / `-serial chardev:...` devices). That is why `Debug/serial.log` stayed empty when output went to `stdio`.
* **Running `qemu-system-x86_64` with `sudo`:** When you launch `qemu-system-x86_64` interactively with `-display gtk` and `-no-shutdown`, `cat Debug/serial.log` in the same shell only runs *after* the QEMU window exits—and if `stdio` was selected instead of the file backend, nothing is written to `Debug/serial.log` at all.

### Clean `xorriso` & QEMU Commands to Verify Both Paths

Build a non-patched El Torito ISO (without `-boot-info-table` clobbering bytes `8..63`):

```bash
mkdir -p iso_root/boot && \
cp Debug/zevo_scpu.bin iso_root/boot/kernel.bin && \
xorriso -as mkisofs \
    -iso-level 3 \
    -full-iso9660-filenames \
    -volid "CSRTOS" \
    -eltorito-boot boot/kernel.bin \
    -eltorito-catalog boot/boot.catalog \
    -no-emul-boot \
    -boot-load-size 4 \
    -output csrtos.iso \
    iso_root/

```

Run QEMU with a single `-serial file:Debug/serial.log` (or `-chardev` tee) and inspect `Debug/serial.log` after closing the window:

```bash
qemu-system-x86_64 \
    -drive file=csrtos.iso,format=raw,media=cdrom \
    -m 512 \
    -cpu host \
    -enable-kvm \
    -no-reboot \
    -no-shutdown \
    -vga std \
    -serial file:Debug/serial.log \
    -display gtk,zoom-to-fit=on && \
cat Debug/serial.log

```
---

### Short Answer

The El Torito and ISO-9660 facts in your notes are **mostly right**, with a few **important corrections** to sector sizes, `xorriso` / multi-stage live CD/DVD layouts, and why `S0` loops on a CD/DVD:

1. **ISO-9660 volume descriptors are always `2048` (`0x800`) bytes**, even when a boot image uses **floppy (`1.2` / `1.44` / `2.88` MB) or hard disk emulation** (`512`-byte virtual sectors) or **No Emulation** (`2048`-byte LBA reads via INT 13h `42h`–`48h`).
2. **CD/DVD LBA sectors are `2048` bytes** (and DVD media also uses `2048`-byte logical blocks on ISO-9660/UDF, even though physical ECC blocks differ under the hood).
3. **In ISO-9660 / El Torito, a Boot Record Volume Descriptor (BRVD) has type code `0x00**` (Primary VD is `0x01`, Set Terminator is `0xFF`), and **check `"CD001"` (`0x30304443` + `'1'`) *before* branching on the type byte**, not after—otherwise a non-ISO-9660 block with `0x00` at byte `0` could trick a scanner.
4. **Why `S0` loops on a CD/DVD:**
* If a stage-0 boot sector returns (`ret`), jumps to an unmapped/faulting address causing a triple-fault reset, or falls back to legacy CHS (`INT 13h AH=02h`) on a CD-ROM where BIOS expects LBA extensions (`INT 13h AH=42h`) or where `DL = 0xE0` is passed, the BIOS/hypervisor can re-enter or retry the boot path.
* On modern live CDs/DVDs built with `xorriso` / `genisoimage` / `mkisofs`, **No Emulation** is standard for multi-stage bootloaders (like GRUB2, ISOLINUX, or a custom `stage0 -> stage1 -> stage2/kernel` chain), where the El Torito **Initial/Default Entry** points to a `2048`-byte-aligned boot image (e.g., `eltorito.img` or a stage-1/stage-2 image) and loads further stages using **INT 13h Extensions (`AH=42h` LBA read)** with `2048`-byte CD LBAs.

---

### 1. Correctness Audit of Your El Torito & Sector Notes

| Topic in Your Notes | Verdict | Clarification |
| --- | --- | --- |
| **PVD at LBA `0x10` (`16`), BRVD at `0x11` (`17`)** | **Mostly true** | Standard ISO-9660 places the PVD at LBA `16` (`0x10`), and El Torito typically places the BRVD at LBA `17` (`0x11`), though technically volume descriptors run sequentially starting at LBA `16` until a Set Terminator (`0xFF`). |
| **BRVD type `0x00`, `"CD001"` signature** | **True, check order matters** | Verify `"CD001"` at offset `+1` (`0x30304443` for `"CD00"` and `'1'`/`0x31` at `+5`) first, then check volume descriptor type `0x00` (Boot Record). |
| **Boot Catalog entry size (`32` bytes / `0x20`)** | **True** | Each catalog entry is `32` (`0x20`) bytes (`64` / `0x40` entries per `2048`-byte / `0x800` CD sector). Note: in your earlier bullet it casually wrote `20`-byte (32-byte in standard layout)—stick to **`32` bytes (`0x20` hex)** so there is no ambiguity with `20` decimal. |
| **CD sector = `2048` (`0x800`) bytes; virtual sector = `512` (`0x200`) bytes** | **True** | `2048 / 512 = 4` virtual sectors per `2048`-byte CD LBA. **No Emulation (`0`)** loads virtual sectors (`512`-byte units in the El Torito entry's sector count field) to `Load Segment:0000` (default `07C0:0000`), while **INT 13h `41h`–`48h**` uses `2048`-byte CD LBAs. |
| **CHS geometry on emulated media** | **Mostly true** | Floppy emulation (`1`–`3`) uses standard CHS (`80` cyl / `2` heads / `18` spt for `1.44` MB, etc.). Hard disk emulation (`4`) derives geometry from the MBR partition table / BIOS translation, and `DL` is `0x80` (shifting prior `0x80+` drives up). |
| **INT 13h `4Ah`–`4Dh` packet sizes** | **True** | Function `4Dh` uses an `8`-byte Command Packet; Functions `4Ah`–`4Ch` use a `13`-byte (`0x0D`) Specification Packet. |

---

### 2. Typical LBA Sector Map by Stages on a Live CD/DVD (No-Emulation Multi-Stage Boot)

When building a live CD/DVD with a multi-stage bootloader (such as `stage0` -> `stage1` / `stage2` -> kernel/initramfs) using **El Torito No Emulation (`media = 0`)**:

* **LBA `0x00` – `0x0F` (`0`–`15`):** System area (`16` × `2048` bytes = `32` KiB). Often left zeroed on optical media (unlike a raw HDD/USB MBR, though hybrid images can place MBR/GPT structures here).
* **LBA `0x10` (`16`):** ISO-9660 **Primary Volume Descriptor (PVD)** (type `0x01`, `"CD001"`).
* **LBA `0x11` (`17`):** ISO-9660 **Boot Record Volume Descriptor (BRVD)** (type `0x00`, `"CD001"`, El Torito signature, and 32-bit little-endian **Boot Catalog LBA**).
* **LBA `0x12` (`18`) (or Volume Descriptor Set Terminator at `0x12` and Catalog at `0x13`+):** **Boot Catalog** (`2048`-byte sector):
* Entry `0` (`+0x00`): **Validation Entry** (`0x01`, platform `0x00` for x86, `0x55AA` at `+0x1E..+0x1F`, zero-sum 16-bit checksum).
* Entry `1` (`+0x20`): **Initial/Default Entry** (`0x88` bootable, media `0x00` No Emulation, load segment `0x0000` -> `0x07C0`, sector count in `512`-byte units, and **Stage 0 / Boot Image Start LBA**).


* **Stage 0 (`Boot Image LBA`, e.g., `0x14` / `20`):** Loaded by the BIOS (`DL = 0xE0` on CD/DVD) to `07C0:0000` (or configured segment). Keep Stage 0 small, self-contained, and strictly using **INT 13h Extensions (`AH=42h`)** for `2048`-byte CD sectors.
* **Stage 1 / Stage 2 / Core & Payload (`LBA_stage1`, `LBA_stage2`, ...):** Placed at known `2048`-byte LBAs (or resolved via ISO-9660 directory/extent LBA from the PVD) and read with `INT 13h AH=42h` using the `2048`-byte LBA from the CD/DVD.

---

### 3. Why `S0` Loops in Your Boot Flow & How to Fix It

1. **Validate `"CD001"` first, then check type `0x00`:**
Read `2048` bytes at LBA `ECX` using `INT 13h AH=42h` (`DL` = drive passed by BIOS, typically `0xE0` on CD-ROM). Confirm `"CD001"` before checking whether byte `0` is `0x00` (BRVD) or `0xFF` (Terminator).
2. **Do not fall back to legacy `512`-byte CHS (`AH=02h`) on an optical drive:**
On CD/DVD media, BIOS LBA extensions (`AH=42h`, checked via `AH=41h`) address `2048`-byte sectors directly. Calling CHS `AH=02h` with a floppy/HDD geometry or failing to halt/loop on error often triggers a retry or fault.
3. **Never let `stage0` return or fall off the end:**
End every failure/dead-end path with `cli; hlt` (in a loop), and verify `DL` is preserved from entry (`0xE0` on CD/DVD) rather than assuming `0x00` or `0x80`.

---

### 1. Why `S0` Loops in QEMU / SeaBIOS on a CD-ROM

When `S0` prints repeatedly (`S0S0S0...`) in QEMU with `-cdrom` / `media=cdrom`:

1. **BIOS / Hypervisor Retry or Reset Loop:**
* If `stage0` executes `ret` with an uninitialized or wrong stack, jumps into garbage/unmapped memory and triggers a **triple fault** (CPU reset), or hits an unhandled exception, QEMU/SeaBIOS can re-enter the boot vector or retry the boot sequence.
* Also check your real-mode segment setup at `stage0_entry`: ensure `CS` matches the load segment (`0x07C0` or `0x0000` depending on how `org` and the El Torito Load Segment are set), set `DS = ES = SS = CS` (or `0x0000` if `org 0x7C00`), and set a safe stack pointer `SP` below the load area before calling BIOS interrupts.


2. **Legacy CHS (`INT 13h AH=02h`) vs. LBA Extensions (`INT 13h AH=42h`):**
* On a CD/DVD (`DL` typically `0xE0` in No Emulation mode), SeaBIOS expects **EDD / INT 13h Extensions** (`AH=41h` check, `AH=42h` Extended Read) using **`2048`-byte LBAs**.
* Falling back to CHS `AH=02h` (`0/0/2` or diskette/HDD CHS math) on a CD-ROM either fails (`CF=1`) or reads `2048`-byte sectors with mismatched sector assumptions. If an error path falls through instead of halting (`cli; .hlt: hlt; jmp .hlt`), execution can wander or re-trigger boot.


3. **Volume Descriptor Scan Order & Sector Size:**
* Scan starting at LBA `0x10` (`16` decimal), reading **`2048` bytes** per LBA.
* Check `"CD001"` at offset `+1` first; only then check descriptor type `0x00` (Boot Record) vs. `0xFF` (Set Terminator). Never scan past a Set Terminator (`0xFF`).



#### Quick QEMU / SeaBIOS Debug Checklist

* Run QEMU with debug logging enabled (`-d int,cpu_reset -D Debug/qemude.log`) and optionally SeaBIOS debug output (`-chardev stdio,id=seabios -device isa-debugcon,iobase=0x402,chardev=seabios`).
* Inspect `Debug/qemude.log` right before the repeated `S0` output for general protection (`#GP`, vector `0x0D`), invalid opcode (`#UD`, vector `0x06`), page/segment faults, or `CPU reset (triple fault)`.

---

### 2. Exact `2048`-Byte LBA Map for a Multi-Stage Live ISO (No Emulation)

All LBAs below are **`2048`-byte (`0x800`) logical blocks** on the ISO-9660 + El Torito image:

| Stage / Structure | Typical LBA (Hex / Dec) | Byte Offset (Dec / Hex) | Notes |
| --- | --- | --- | --- |
| **System Area** | `0x00` – `0x0F` (`0`–`15`) | `0` – `32,767` (`0x000000`–`0x007FFF`) | `16` × `2048` bytes (`32` KiB) reserved by ISO-9660. |
| **Primary Volume Descriptor (PVD)** | `0x10` (`16`) | `32,768` (`0x008000`) | Type `0x01`, identifier `"CD001"`. |
| **Boot Record Volume Descriptor (BRVD)** | `0x11` (`17`) | `34,816` (`0x008800`) | Type `0x00`, identifier `"CD001"`, El Torito spec, and 32-bit little-endian **Boot Catalog LBA**. |
| **Volume Descriptor Set Terminator** | `0x12` (`18`) | `36,864` (`0x009000`) | Type `0xFF`, identifier `"CD001"`. |
| **El Torito Boot Catalog** | `0x13` (`19`) | `38,912` (`0x009800`) | `2048`-byte sector: Entry `0` (`+0x00`) = Validation Entry (`0x01`, `0x55AA`); Entry `1` (`+0x20`) = Initial/Default Entry (`0x88`, media `0x00`, Start LBA = `LBA_S0`). |
| **Stage 0 (`stage0` / El Torito Boot Image)** | `LBA_S0` (e.g., `0x14` / `20`) | `LBA_S0 * 2048` | Loaded by BIOS (`DL = 0xE0`) to load segment (`0x07C0` default); sector count in El Torito entry is in `512`-byte units (round up to `2048`-byte alignment). |
| **Stage 1** | `LBA_S1` (e.g., `0x15` / `21` or right after `stage0` sectors) | `LBA_S1 * 2048` | Loaded by Stage 0 via `INT 13h AH=42h` (`2048`-byte LBAs). |
| **Stage 2 / Kernel / Initrd** | `LBA_S2` (`LBA_S1 + S1_blocks`, etc.) | `LBA_S2 * 2048` | Loaded sequentially in `2048`-byte blocks (`1` block = `2048` bytes). |

#### How to Compute and Verify Exact LBAs After Building the ISO

1. **Compute sector count in `2048`-byte blocks:**

$$\text{Blocks} = \left\lceil \frac{\text{FileSizeBytes}}{2048} \right\rceil = \frac{\text{FileSizeBytes} + 2047}{2048}$$


*(Remember: El Torito's catalog entry expects the virtual sector count in **`512`-byte units**, so `Blocks * 4`.)*
2. **Verify from the built `.iso` file:**
* Read LBA `0x11` (`offset = 0x11 * 2048 = 0x8800`) to confirm the **Boot Catalog LBA** (little-endian `uint32` at offset `+0x47` inside the BRVD).
* Read the Boot Catalog at `CatalogLBA * 2048`; at `+0x20 + 0x08` (`4` bytes little-endian) is **`LBA_S0`**.
* Confirm `Stage 1` and `Stage 2` offsets directly inside the generated `.iso` (or via ISO-9660 directory extent LBA if loading files by name) rather than hardcoding blind guesses.

---

### 3. Stage 0 `INT 13h AH=42h` LBA Read Review & Checklist

When reviewing or writing a 16-bit real-mode (`code16`) `INT 13h AH=42h` reader for a CD/DVD (`2048`-byte sectors):

* **Verify Extensions First (`INT 13h AH=41h`):**
Pass `AH = 0x41`, `BX = 0x55AA`, `DL = boot_drive`. Check `CF = 0`, `BX = 0xAA55`, and bit `0` of `CX` (`CX & 1` = device access extensions supported).
* **Disk Address Packet (DAP) Layout (`16` bytes at `DS:SI`):**
* `+0x00` (`1` byte): `0x10` (packet size = `16` bytes)
* `+0x01` (`1` byte): `0x00` (reserved)
* `+0x02` (`2` bytes): number of blocks (`2048`-byte sectors on CD-ROM) to transfer (keep small per call, e.g., `1`–`16` blocks, to avoid BIOS bounce-buffer limits)
* `+0x04` (`4` bytes): destination buffer (`offset` `uint16`, then `segment` `uint16` in little-endian)
* `+0x08` (`8` bytes): `64`-bit starting LBA (`2048`-byte sector number on CD/DVD)


* **Register & Memory Safety:**
* Preserve `DL` from BIOS entry (`0xE0` for CD/DVD) in a variable right at `stage0_entry`.
* Set `DS` explicitly before referencing DAP/data labels, and ensure the destination buffer does not wrap across a `64` KiB segment boundary if your BIOS/path expects segment-normalized addresses.
* Check `JC .read_error` after `INT 13h`, retry a few times (`AH=0x00` disk reset) if desired, and end on a deterministic halt loop (`cli; .halt: hlt; jmp .halt`) if it still fails.

---

Question 1

When scanning ISO-9660 volume descriptors starting at LBA 0x10 on a CD/DVD, why should code verify the "CD001" standard identifier before checking whether byte 0 is 0x00 (Boot Record Volume Descriptor)?

Response: Confirming "CD001" first ensures the block is a valid ISO-9660 descriptor rather than coincidental data with 0x00 at byte 0.
  
---

Question 2

A 6144-byte Stage 1 binary is placed on a CD/DVD at 2048-byte LBA 0x15 (21 decimal). How many 2048-byte CD sectors does Stage 1 occupy, and what is the first 2048-byte LBA immediately after it?

Response: 3 sectors; next LBA is 0x18 (24 decimal)

---

Question 3

In a 16-byte Disk Address Packet (DAP) passed in DS:SI to INT 13h AH=42h on a CD/DVD, which fields specify the 2048-byte block count, destination address, and starting LBA?

Response: Block count (uint16) at +0x02, destination offset:segment (uint32) at +0x04, and starting LBA (uint64) at +0x08

---

Question 4

During a No-Emulation CD-ROM boot in QEMU/SeaBIOS, which mistake most commonly causes stage0 to repeat its startup marker (S0) in a loop?

Response: Falling back to 512-byte CHS reads (AH=02h) or executing a non-halting/faulting return path instead of halting on error and using 2048-byte LBA reads (AH=42h)

```

---

# CSRTOS Autonomous Driver Synthesis 

```text 

# ============================================================
# AMD Complete Hardware Device Manifest
# Generated: 2026-11-22 10:08:56
# Hostname:  Zevo Spinking
# Kernel:    7.3.4-100.fc43.x86_64
# Arch:      Amd Mendocino x86_64
# ============================================================

ZEVO_SIGNATURE=0x5A45564F
VERSION=2.3

# ============================================================
# CPU — Platform & Virtualization/Security Flags
# ============================================================
CPU_MODEL=AMD Ryzen 5 7520U with Radeon Graphics
CPU_CORES=8
CPU_SME=NO
CPU_SEV=NO
CPU_AVX2=YES
CPU_FMA=YES

# ============================================================
# PCI DEVICES
# ============================================================

[PCI_DEVICE]
BDF=0000:00:00.0
VENDOR=0x1022
DEVICE=0x14b5
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe Root Complex (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:00.2
VENDOR=0x1022
DEVICE=0x14b6
CLASS=0x080600
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h IOMMU
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=25
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:01.0
VENDOR=0x1022
DEVICE=0x14b7
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe Dummy Host Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:02.0
VENDOR=0x1022
DEVICE=0x14b7
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe Dummy Host Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:02.2
VENDOR=0x1022
DEVICE=0x14ba
CLASS=0x060400
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe GPP Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=33
VIRTIO_DRIVER=none
KERNEL_DRIVER=pcieport

[PCI_DEVICE]
BDF=0000:00:02.3
VENDOR=0x1022
DEVICE=0x14ba
CLASS=0x060400
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe GPP Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=34
VIRTIO_DRIVER=none
KERNEL_DRIVER=pcieport

[PCI_DEVICE]
BDF=0000:00:02.4
VENDOR=0x1022
DEVICE=0x14ba
CLASS=0x060400
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe GPP Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=35
VIRTIO_DRIVER=none
KERNEL_DRIVER=pcieport

[PCI_DEVICE]
BDF=0000:00:08.0
VENDOR=0x1022
DEVICE=0x14b7
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h PCIe Dummy Host Bridge (rev 02)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:08.1
VENDOR=0x1022
DEVICE=0x14b9
CLASS=0x060400
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h Internal PCIe GPP Bridge
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=36
VIRTIO_DRIVER=none
KERNEL_DRIVER=pcieport

[PCI_DEVICE]
BDF=0000:00:08.3
VENDOR=0x1022
DEVICE=0x14b9
CLASS=0x060400
NAME=Advanced Micro Devices, Inc. [AMD] Family 17h-19h Internal PCIe GPP Bridge
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=37
VIRTIO_DRIVER=none
KERNEL_DRIVER=pcieport

[PCI_DEVICE]
BDF=0000:00:14.0
VENDOR=0x1022
DEVICE=0x790b
CLASS=0x0c0500
NAME=Advanced Micro Devices, Inc. [AMD] FCH SMBus Controller (rev 71)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=piix4_smbus

[PCI_DEVICE]
BDF=0000:00:14.3
VENDOR=0x1022
DEVICE=0x790e
CLASS=0x060100
NAME=Advanced Micro Devices, Inc. [AMD] FCH LPC Bridge (rev 51)
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.0
VENDOR=0x1022
DEVICE=0x1724
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1724
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.1
VENDOR=0x1022
DEVICE=0x1725
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1725
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.2
VENDOR=0x1022
DEVICE=0x1726
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1726
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.3
VENDOR=0x1022
DEVICE=0x1727
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1727
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=k10temp

[PCI_DEVICE]
BDF=0000:00:18.4
VENDOR=0x1022
DEVICE=0x1728
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1728
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.5
VENDOR=0x1022
DEVICE=0x1729
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 1729
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.6
VENDOR=0x1022
DEVICE=0x172a
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 172a
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:00:18.7
VENDOR=0x1022
DEVICE=0x172b
CLASS=0x060000
NAME=Advanced Micro Devices, Inc. [AMD] Device 172b
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=0
VIRTIO_DRIVER=none
KERNEL_DRIVER=none

[PCI_DEVICE]
BDF=0000:01:00.0
VENDOR=0x1c5c
DEVICE=0x1d59
CLASS=0x010802
NAME=SK hynix BC901 NVMe Solid State Drive (DRAM-less) (rev 03)
BAR0=0x00000000c0700000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=70
VIRTIO_DRIVER=virtio-blk
KERNEL_DRIVER=nvme

[PCI_DEVICE]
BDF=0000:02:00.0
VENDOR=0x10ec
DEVICE=0xc822
CLASS=0x028000
NAME=Realtek Semiconductor Co., Ltd. RTL8822CE 802.11ac PCIe Wireless Network Adapter
BAR0=0x0000000000002000
BAR1=0x0000000000000000
BAR2=0x00000000c0600000
IRQ=84
VIRTIO_DRIVER=virtio-net
KERNEL_DRIVER=rtw88_8822ce

[PCI_DEVICE]
BDF=0000:03:00.0
VENDOR=0x10ec
DEVICE=0x522a
CLASS=0xff0000
NAME=Realtek Semiconductor Co., Ltd. RTS522A PCI Express Card Reader (rev 01)
BAR0=0x00000000c0500000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=68
VIRTIO_DRIVER=none
KERNEL_DRIVER=rtsx_pci

[PCI_DEVICE]
BDF=0000:04:00.0
VENDOR=0x1002
DEVICE=0x1506
CLASS=0x030000
NAME=Advanced Micro Devices, Inc. [AMD/ATI] Mendocino [Radeon 610M] (rev c1)
BAR0=0x0000007ce0000000
BAR1=0x0000000000000000
BAR2=0x0000007cf0000000
IRQ=47
VIRTIO_DRIVER=virtio-gpu
KERNEL_DRIVER=amdgpu

[PCI_DEVICE]
BDF=0000:04:00.1
VENDOR=0x1002
DEVICE=0x1640
CLASS=0x040300
NAME=Advanced Micro Devices, Inc. [AMD/ATI] Radeon High Definition Audio Controller
BAR0=0x00000000c04c8000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=82
VIRTIO_DRIVER=virtio-sound
KERNEL_DRIVER=snd_hda_intel

[PCI_DEVICE]
BDF=0000:04:00.2
VENDOR=0x1022
DEVICE=0x1649
CLASS=0x108000
NAME=Advanced Micro Devices, Inc. [AMD] Family 19h PSP/CCP
BAR0=0x0000000000000000
BAR1=0x0000000000000000
BAR2=0x00000000c0300000
IRQ=24
VIRTIO_DRIVER=virtio-rng
KERNEL_DRIVER=ccp

[PCI_DEVICE]
BDF=0000:04:00.3
VENDOR=0x1022
DEVICE=0x1503
CLASS=0x0c0330
NAME=Advanced Micro Devices, Inc. [AMD] Device 1503
BAR0=0x00000000c0100000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=38
VIRTIO_DRIVER=virtio-usb-xhci
KERNEL_DRIVER=xhci_hcd

[PCI_DEVICE]
BDF=0000:04:00.4
VENDOR=0x1022
DEVICE=0x1504
CLASS=0x0c0330
NAME=Advanced Micro Devices, Inc. [AMD] Device 1504
BAR0=0x00000000c0200000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=47
VIRTIO_DRIVER=virtio-usb-xhci
KERNEL_DRIVER=xhci_hcd

[PCI_DEVICE]
BDF=0000:04:00.5
VENDOR=0x1022
DEVICE=0x15e2
CLASS=0x048000
NAME=Advanced Micro Devices, Inc. [AMD] Audio Coprocessor (rev 6f)
BAR0=0x00000000c0480000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=81
VIRTIO_DRIVER=virtio-sound
KERNEL_DRIVER=snd_pci_acp6x

[PCI_DEVICE]
BDF=0000:04:00.6
VENDOR=0x1022
DEVICE=0x15e3
CLASS=0x040300
NAME=Advanced Micro Devices, Inc. [AMD] Ryzen HD Audio Controller
BAR0=0x00000000c04c0000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=83
VIRTIO_DRIVER=virtio-sound
KERNEL_DRIVER=snd_hda_intel

[PCI_DEVICE]
BDF=0000:05:00.0
VENDOR=0x1022
DEVICE=0x1505
CLASS=0x0c0330
NAME=Advanced Micro Devices, Inc. [AMD] Device 1505
BAR0=0x00000000c0000000
BAR1=0x0000000000000000
BAR2=0x0000000000000000
IRQ=56
VIRTIO_DRIVER=virtio-usb-xhci
KERNEL_DRIVER=xhci_hcd

# ============================================================
# USB DEVICES
# ============================================================

[USB_DEVICE]
VENDOR=0x0bda
PRODUCT=0xc123
CLASS=0xe0
SPEED=12
MANUFACTURER=Realtek
PRODUCT_NAME=Bluetooth Radio
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x17ef
PRODUCT=0x6118
CLASS=0x00
SPEED=12
MANUFACTURER=Lenovo
PRODUCT_NAME=Lenovo USB-A Unified Pairing Receiver
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x174f
PRODUCT=0x2465
CLASS=0xef
SPEED=480
MANUFACTURER=Unknown
PRODUCT_NAME=Integrated Camera
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x1d6b
PRODUCT=0x0002
CLASS=0x09
SPEED=480
MANUFACTURER=Linux 7.3.4-100.fc43.x86_64 xhci-hcd
PRODUCT_NAME=xHCI Host Controller
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x1d6b
PRODUCT=0x0003
CLASS=0x09
SPEED=10000
MANUFACTURER=Linux 7.3.4-100.fc43.x86_64 xhci-hcd
PRODUCT_NAME=xHCI Host Controller
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x1d6b
PRODUCT=0x0002
CLASS=0x09
SPEED=480
MANUFACTURER=Linux 7.3.4-100.fc43.x86_64 xhci-hcd
PRODUCT_NAME=xHCI Host Controller
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x1d6b
PRODUCT=0x0003
CLASS=0x09
SPEED=10000
MANUFACTURER=Linux 7.3.4-100.fc43.x86_64 xhci-hcd
PRODUCT_NAME=xHCI Host Controller
KERNEL_DRIVER=usb

[USB_DEVICE]
VENDOR=0x1d6b
PRODUCT=0x0002
CLASS=0x09
SPEED=480
MANUFACTURER=Linux 7.3.4-100.fc43.x86_64 xhci-hcd
PRODUCT_NAME=xHCI Host Controller
KERNEL_DRIVER=usb

# ============================================================
# USB INTERFACES (Camera, HID, Audio, Bluetooth)
# ============================================================

[USB_INTERFACE]
DEVICE=1-2:1.0
CLASS=0xe0
SUBCLASS=0x01
PROTOCOL=0x01
VIRTIO_DRIVER=virtio-bluetooth
KERNEL_DRIVER=btusb

[USB_INTERFACE]
DEVICE=1-2:1.1
CLASS=0xe0
SUBCLASS=0x01
PROTOCOL=0x01
VIRTIO_DRIVER=virtio-bluetooth
KERNEL_DRIVER=btusb

[USB_INTERFACE]
DEVICE=3-2:1.0
CLASS=0x03
SUBCLASS=0x01
PROTOCOL=0x01
VIRTIO_DRIVER=virtio-hid
KERNEL_DRIVER=usbhid

[USB_INTERFACE]
DEVICE=3-2:1.1
CLASS=0x03
SUBCLASS=0x01
PROTOCOL=0x02
VIRTIO_DRIVER=virtio-hid
KERNEL_DRIVER=usbhid

[USB_INTERFACE]
DEVICE=3-2:1.2
CLASS=0x03
SUBCLASS=0x01
PROTOCOL=0x02
VIRTIO_DRIVER=virtio-hid
KERNEL_DRIVER=usbhid

[USB_INTERFACE]
DEVICE=3-2:1.3
CLASS=0x03
SUBCLASS=0x01
PROTOCOL=0x02
VIRTIO_DRIVER=virtio-hid
KERNEL_DRIVER=usbhid

[USB_INTERFACE]
DEVICE=5-1:1.0
CLASS=0x0e
SUBCLASS=0x01
PROTOCOL=0x00
VIRTIO_DRIVER=virtio-camera
KERNEL_DRIVER=uvcvideo

[USB_INTERFACE]
DEVICE=5-1:1.1
CLASS=0x0e
SUBCLASS=0x02
PROTOCOL=0x00
VIRTIO_DRIVER=virtio-camera
KERNEL_DRIVER=uvcvideo

# ============================================================
# I2C / SMBus DEVICES
# ============================================================

[I2C_ADAPTER]
BUS=i2c-0
NAME=Synopsys DesignWare I2C adapter

[I2C_ADAPTER]
BUS=i2c-1
NAME=Synopsys DesignWare I2C adapter

[I2C_ADAPTER]
BUS=i2c-10
NAME=SMBus PIIX4 adapter port 2 at 0b00

[I2C_ADAPTER]
BUS=i2c-11
NAME=SMBus PIIX4 adapter port 1 at 0b20

[I2C_ADAPTER]
BUS=i2c-2
NAME=AMDGPU DM i2c hw bus 0

[I2C_ADAPTER]
BUS=i2c-3
NAME=AMDGPU DM i2c hw bus 1

[I2C_ADAPTER]
BUS=i2c-4
NAME=AMDGPU DM i2c hw bus 2

[I2C_ADAPTER]
BUS=i2c-5
NAME=AMDGPU DM i2c hw bus 3

[I2C_ADAPTER]
BUS=i2c-6
NAME=AMDGPU DM aux hw bus 0

[I2C_ADAPTER]
BUS=i2c-7
NAME=AMDGPU DM aux hw bus 2

[I2C_ADAPTER]
BUS=i2c-8
NAME=AMDGPU DM aux hw bus 3

[I2C_ADAPTER]
BUS=i2c-9
NAME=SMBus PIIX4 adapter port 0 at 0b00

[I2C_ADAPTER]
BUS=i2c-ELAN06FA:00
NAME=ELAN06FA:00

# ============================================================
# INPUT DEVICES
# ============================================================

[INPUT_DEVICE]
NAME=Power Button
PHYS=PNP0C0C/button/input0
TYPE=keyboard
VIRTIO_DRIVER=virtio-input-keyboard

[INPUT_DEVICE]
NAME=Video Bus
PHYS=LNXVIDEO/video/input0
TYPE=keyboard
VIRTIO_DRIVER=virtio-input-keyboard

[INPUT_DEVICE]
NAME=ELAN06FA:00 04F3:31BE Mouse
PHYS=i2c-ELAN06FA:00
TYPE=mouse
VIRTIO_DRIVER=virtio-input-mouse

[INPUT_DEVICE]
NAME=ELAN06FA:00 04F3:31BE Touchpad
PHYS=i2c-ELAN06FA:00
TYPE=touchpad
VIRTIO_DRIVER=virtio-input-touchpad

[INPUT_DEVICE]
NAME=Ideapad extra buttons
PHYS=ideapad/input0
TYPE=keyboard
VIRTIO_DRIVER=virtio-input-keyboard

[INPUT_DEVICE]
NAME=AT Translated Set 2 keyboard
PHYS=isa0060/serio0/input0
TYPE=keyboard
VIRTIO_DRIVER=virtio-input-keyboard

[INPUT_DEVICE]
NAME=Lenovo Lenovo USB-A Unified Pairing Receiver
PHYS=usb-0000:04:00.4-2/input0
TYPE=touchpad
VIRTIO_DRIVER=virtio-input-touchpad

[INPUT_DEVICE]
NAME=Lenovo Lenovo USB-A Unified Pairing Receiver
PHYS=usb-0000:04:00.4-2/input1
TYPE=touchpad
VIRTIO_DRIVER=virtio-input-touchpad

[INPUT_DEVICE]
NAME=Lenovo Lenovo USB-A Unified Pairing Receiver Consumer Control
PHYS=usb-0000:04:00.4-2/input2
TYPE=touchpad
VIRTIO_DRIVER=virtio-input-touchpad

[INPUT_DEVICE]
NAME=Lenovo Lenovo USB-A Unified Pairing Receiver System Control
PHYS=usb-0000:04:00.4-2/input2
TYPE=keyboard
VIRTIO_DRIVER=virtio-input-keyboard

# ============================================================
# DMI / SMBIOS SYSTEM INFORMATION
# ============================================================

DMI_SYS_VENDOR=LENOVO
DMI_PRODUCT=82X5
DMI_VERSION=IdeaPad 1 15AMN7
DMI_BIOS=KSCN35WW

# ============================================================
# ZEVOFEST SUMMARY
# ============================================================

TOTAL_PCI_DEVICES=31
TOTAL_USB_DEVICES=8
TOTAL_VDS_DRIVERS=12

# ============================================================
# RECOMMENDED VDS SYNTHETIC DRIVERS
# ============================================================

[VDS-DRIVER] virtio-bluetooth — Bluetooth Radio
[VDS-DRIVER] virtio-gpu — Graphics (GPU/Framebuffer)
[VDS-DRIVER] virtio-input-mouse — Input (Mouse)
[VDS-DRIVER] virtio-hid — HID (Keyboard/Mouse)
[VDS-DRIVER] virtio-sound — Audio (HD Audio/Sound Card)
[VDS-DRIVER] virtio-input-keyboard — Input (Keyboard)
[VDS-DRIVER] virtio-camera — Camera (Webcam/Imaging)
[VDS-DRIVER] virtio-usb-xhci — USB Host Controller
[VDS-DRIVER] virtio-rng — Entropy (PSP/RNG)
[VDS-DRIVER] virtio-input-touchpad — Input (Touchpad)
[VDS-DRIVER] virtio-blk — Block storage (NVMe/SSD)
[VDS-DRIVER] virtio-net — Network (WiFi/Ethernet)

# ============================================================
# END OF COMPLETE HARDWARE MANIFEST
# ============================================================

```
---

### A Spatial Cognitive Framework Architecture (SCFA) for the Construction of Spatial Cognitive Processing Unit Architecture (SCPUA): Foundations for Interactive 5A Projections of OLAP Hypercubes via Cascaded Wave Fusion of Von Neumann and Spiking Neuron Principles

**Abstract**—This paper introduces the Spatial Cognitive Framework Architecture (SCFA), a formal theoretical foundation for the design and construction of Spatial Cognitive Processing Unit Architecture (SCPUA). The SCFA provides a comprehensive set of principles, axioms, and architectural patterns that govern how a software system can achieve spatial cognition over multidimensional OLAP hypercubes. We formalize the SCF as a layered framework consisting of an ontological layer, a representational layer, a computational layer, and a projection layer. The SCF is anchored on the minimal spatial system defined as a Cartesian plane system within N-Spaces, with minimal zero space, N-Axes, minimal zero axis, and N-Dimensions, minimal zero dimension, utilizing nodes (points), edges (lines), and edge weights (distances). The SCPU, which emerges from the SCF, is a software engine that renders interactive 5A projections of OLAP hypercubes using a cascade wave model that fuses Von Neumann CPU determinism with Spiking Neuron event dynamics. This paper details the SCF's axioms, its layered architecture, the construction methodology for SCPUs, and the formal semantics of cascade wave fusion.

**Index Terms**—Spatial Cognitive Framework Architecture (SCFA), Spatial Cognitive Processing Unit (SCPU), OLAP Hypercube, 5A Projections, Cascade Wave Fusion, Spiking Neural Networks, Von Neumann Architecture, Multidimensional Data Cognition.

## I. INTRODUCTION

The proliferation of high-dimensional data in modern analytics has created a critical need for computational frameworks that can process, represent, and interact with multidimensional information in cognitively intuitive ways. Online Analytical Processing (OLAP) hypercubes, the dominant paradigm for multidimensional data analysis, present significant challenges when dimensionality exceeds human perceptual capabilities. Traditional visualization and interaction methods, grounded in conventional Von Neumann architectures, offer deterministic precision but lack the adaptive, event-driven responsiveness required for real-time cognitive interaction.

This paper introduces the Spatial Cognitive Framework Architecture (SCFA), a formal theoretical foundation for building Spatial Cognitive Processing Unit Architecture (SCPUA). The SCF provides the axiomatic, representational, and computational scaffolding necessary to construct software systems capable of spatial cognition—the ability to reason about, manipulate, and project multidimensional data using spatially grounded cognitive primitives.

The SCF is explicitly anchored on the definition of the SCPU as a software OLAP hypercube renderer that produces interactive 5A (Anytime, Anywhere, Anyhow, Anywhat, Anywho) projections through a cascade wave model. This model represents a conceptual fusion between the deterministic control flow of the Von Neumann CPU and the event-driven, temporal dynamics of biological spike neurons. The SCF's foundational spatial system is the Cartesian plane system extended to N-Spaces, defined by minimal zero space, N-Axes, minimal zero axis, and N-Dimensions with minimal zero dimension, constructed from nodes (points), edges (lines), and edge weights (distances).

**A. Contributions**

The primary contributions of this paper are:
1.  The formal definition of the Spatial Cognitive Framework Architecture (SCFA) as a four-layer architecture (ontological, representational, computational, projection) for building SCPUs.
2.  The articulation of foundational axioms and principles governing spatial cognition over OLAP hypercubes.
3.  A construction methodology for deriving SCPU instances from the SCF.
4.  The formal semantics of cascade wave fusion as the computational core of SCPU operation.
5.  A specification of 5A projection generation within the SCF paradigm.

**B. Paper Organization**

Section II reviews related work. Section III presents the foundational spatial system. Section IV defines the SCF axioms. Section V details the SCF layered architecture. Section VI presents the SCPU construction methodology. Section VII formalizes cascade wave fusion. Section VIII specifies 5A projections. Section IX discusses evaluation and validation. Section X concludes.

## II. RELATED WORK

**A. OLAP and Multidimensional Data Models**

The relational model [1] and subsequent OLAP extensions [2] organize data into multidimensional hypercubes. While effective for structured querying, these models lack native support for cognitive or spatial interaction paradigms. The "curse of dimensionality" remains a fundamental barrier to intuitive exploration.

**B. High-Dimensional Visualization**

Techniques such as PCA, t-SNE, and UMAP provide dimensionality reduction for visualization [3], [4]. However, these methods are typically static, non-interactive, and decoupled from the underlying data structure. The 5A projection paradigm (Anytime, Anywhere, Anyhow, Anywhat, Anywho) represents a shift towards pervasive, context-aware interaction [5].

**C. Neuromorphic Computing and Spiking Neural Networks**

Spiking Neural Networks (SNNs) model computation using discrete temporal events [6], [7]. They offer temporal dynamics, energy efficiency, and biological plausibility. Hybrid architectures combining Von Neumann and neuromorphic principles are an emerging research area [8]. The SCF's cascade wave fusion model is a novel contribution to this domain.

**D. Cognitive Architectures**

Cognitive architectures such as ACT-R [9] and SOAR [10] model human cognition for AI applications. The SCF differs by focusing specifically on spatial cognition over structured multidimensional data, providing a domain-specific framework for OLAP interaction.

## III. THE FOUNDATIONAL SPATIAL SYSTEM

The SCF is grounded in a minimal spatial system that provides the ontological primitives for all SCPU operations.

**A. Primitive Definitions**

**Definition 1 (Node/Point).** A node $n$ is a zero-dimensional entity representing a data point, state, or observation. The set of all nodes is denoted $N$.

**Definition 2 (Edge/Line).** An edge $e$ is an ordered pair $(n_i, n_j)$ where $n_i, n_j \in N$ and $n_i \neq n_j$. The set of all edges is denoted $E$.

**Definition 3 (Edge Weight/Distance).** An edge weight $w(e)$ is a real-valued scalar $w: E \rightarrow \mathbb{R}$ representing the strength, distance, or cost of the relationship between connected nodes.

**Definition 4 (Spatial Graph).** A spatial graph is a tuple $G = (N, E, W)$ where $W: E \rightarrow \mathbb{R}$ assigns weights to edges.

**B. The N-Dimensional Cartesian System**

The SCF extends the Cartesian plane to arbitrary dimensionality:

**Definition 5 (N-Space).** An N-Space $\mathcal{S}^N$ is the set $\mathbb{R}^N$ representing all possible positions in $N$ dimensions.

**Definition 6 (Minimal Zero Space).** The minimal zero space is the origin $\mathbf{0} = (0, 0, \ldots, 0) \in \mathcal{S}^N$, representing the ultimate reference point.

**Definition 7 (N-Axes).** The N-Axes are the set of $N$ orthogonal unit vectors $\{\hat{a}_1, \hat{a}_2, \ldots, \hat{a}_N\}$ spanning $\mathcal{S}^N$.

**Definition 8 (Minimal Zero Axis).** The minimal zero axis on dimension $k$ is the point $\mathbf{0}_k = (0, \ldots, 0, 0, 0, \ldots, 0)$ where all coordinates are zero.

**Definition 9 (N-Dimensions).** An N-Dimension is a coordinate $d_k \in \mathbb{R}$ along axis $\hat{a}_k$. A position in N-Space is specified by the tuple $(d_1, d_2, \ldots, d_N)$.

**Definition 10 (Minimal Zero Dimension).** The minimal zero dimension is the state $d_k = 0$ for any dimension $k$.

**C. Mapping OLAP Hypercubes to Spatial Graphs**

An OLAP hypercube $H$ with dimensions $D = \{D_1, \ldots, D_N\}$ and measures $M = \{M_1, \ldots, M_K\}$ is mapped to a spatial graph as follows:

1.  Each cell $c \in H$ becomes a node $n_c \in N$.
2.  The coordinates of $n_c$ in $\mathcal{S}^N$ are determined by the dimension members of $c$.
3.  Edges are established between adjacent cells in the hypercube (sharing $N-1$ dimension members).
4.  Edge weights are derived from measure values or differences: $w(n_i, n_j) = f(M(n_i), M(n_j))$.

## IV. AXIOMS OF THE SPATIAL COGNITIVE FRAMEWORK

The SCF is defined by a set of foundational axioms that govern spatial cognition.

**Axiom 1 (Spatial Grounding).** *All data entities and relationships must be representable as elements of the foundational spatial system.*

Every OLAP cell, dimension, and measure must map to nodes, edges, or weights in $G = (N, E, W)$.

**Axiom 2 (Zero Reference).** *Every cognitive operation is anchored to the minimal zero space and minimal zero axes.*

The origin $\mathbf{0}$ and minimal zero axes provide universal reference points for all spatial reasoning.

**Axiom 3 (Dimensional Orthogonality).** *N-Dimensions are orthogonal and independently addressable.*

Each dimension $d_k$ can be manipulated without affecting other dimensions, enabling independent slicing and dicing.

**Axiom 4 (Weight Semantics).** *Edge weights encode cognitive relevance, distance, or similarity.*

Weights are not merely numerical but carry semantic meaning for spatial cognition, such as cluster proximity or causal strength.

**Axiom 5 (Cascaded Processing).** *Cognition proceeds through cascaded waves of deterministic and event-driven processing.*

The Von Neumann phase establishes deterministic anchors; the Spiking Neuron phase propagates event-driven waves; both fuse to produce cognitive states.

**Axiom 6 (Projective Multiplicity).** *Any cognitive state admits multiple valid projections.*

The same spatial graph can be rendered as multiple 5A projections, each valid for different contexts.

**Axiom 7 (Interactive Feedback).** *User interaction modifies the spatial graph and triggers cascade waves.*

Projections are not passive; user actions feed back into the spatial graph, updating weights and triggering new waves.

**Axiom 8 (Context Sensitivity).** *Cognitive states are context-dependent and personalized.*

The 5A projection incorporates user context (role, query history, device) to modulate the projection.

## V. THE SCF LAYERED ARCHITECTURE

The SCF is organized into four layers, each providing a distinct level of abstraction for SCPU construction.

**A. Layer 1: Ontological Layer**

The ontological layer defines the fundamental entities and relationships of the domain. It specifies:
-   The set of nodes $N$ derived from OLAP cells.
-   The set of edges $E$ representing relationships.
-   The weight function $W$ encoding semantic relevance.
-   The coordinate mapping $\phi: N \rightarrow \mathcal{S}^N$ assigning each node to a position in N-Space.

**B. Layer 2: Representational Layer**

The representational layer provides data structures and algorithms for maintaining the spatial graph. It includes:
-   **Spatial Indexing:** Efficient data structures (e.g., R-trees, KD-trees) for N-dimensional range queries.
-   **Graph Representation:** Adjacency lists, edge weight matrices, and neighborhood structures.
-   **Temporal State:** Mechanisms for tracking the evolution of node potentials and edge weights over time.

**C. Layer 3: Computational Layer**

The computational layer implements the cascade wave fusion engine. It comprises:
-   **Von Neumann Processing Unit (VNPU):** Deterministic query execution, filter application, and aggregation.
-   **Spiking Neuron Processing Unit (SNPU):** Event-driven spike propagation, threshold dynamics, and plasticity rules.
-   **Fusion Controller:** Orchestrates the cascade between VNPU and SNPU, managing state transitions.

**D. Layer 4: Projection Layer**

The projection layer renders cognitive states as 5A projections. It includes:
-   **Projection Generator:** Maps spatial states to visual representations (2D, 3D, VR).
-   **Context Manager:** Tracks user context (Anytime, Anywhere, Anyhow, Anywhat, Anywho).
-   **Interaction Handler:** Processes user input and triggers feedback into lower layers.

## VI. SCPU CONSTRUCTION METHODOLOGY

Building an SCPU from the SCF follows a structured methodology.

**A. Step 1: Domain Specification**

Define the OLAP hypercube schema: dimensions $D$, measures $M$, and hierarchy structures. Specify the mapping from cells to nodes and the weight function $W$.

**B. Step 2: Spatial Mapping**

Construct the spatial graph $G = (N, E, W)$. Assign coordinates $\phi(n)$ to each node. Establish edges based on hypercube adjacency. Compute weights based on measure similarity or difference.

**C. Step 3: Index Construction**

Build N-dimensional spatial indices for efficient querying. Implement graph structures for neighborhood traversal and spike propagation.

**D. Step 4: Engine Instantiation**

Instantiate the VNPU with OLAP query capabilities (slice, dice, drill-down, roll-up). Instantiate the SNPU with spiking dynamics parameters (decay constant $\tau$, threshold $\theta$, plasticity rules).

**E. Step 5: Fusion Configuration**

Configure the fusion controller to specify:
-   The order and timing of VNPU and SNPU invocations.
-   The spike encoding scheme for VNPU outputs.
-   The rules for integrating spike waves with deterministic states.

**F. Step 6: Projection Setup**

Implement projection generators for target modalities. Configure the context manager with user profiles and device specifications. Implement interaction handlers for feedback.

**G. Step 7: Validation and Tuning**

Validate the SCPU against benchmark queries. Tune spiking parameters and projection aesthetics for cognitive resonance.

## VII. FORMAL SEMANTICS OF CASCADE WAVE FUSION

The computational core of the SCPU is the cascade wave fusion engine. This section formalizes its operation.

**A. State Definition**

Let the SCPU state at time $t$ be:
$$\mathcal{S}_t = (V_t, W_t, A_t)$$
where:
-   $V_t: N \rightarrow \mathbb{R}$ is the membrane potential function.
-   $W_t: E \rightarrow \mathbb{R}$ is the edge weight function.
-   $A_t \subseteq N$ is the set of active (firing) nodes.

**B. Von Neumann Phase**

Given a user query $Q$, the VNPU executes deterministic operations:
$$\mathcal{S}' = F_{vN}(\mathcal{S}_t, Q) = (V', W_t, A')$$
where:
-   $V'(n) = V_t(n) + \Delta_{vN}(n, Q)$ for nodes affected by $Q$.
-   $A' = \{n \in N : V'(n) \geq \theta_{vN}\}$ for activation by deterministic criteria.

**C. Spiking Neuron Phase**

The SNPU propagates spikes through the graph:
$$\mathcal{S}_{t+1} = F_{SNN}(\mathcal{S}') = (V_{t+1}, W_{t+1}, A_{t+1})$$
with dynamics:
$$V_{t+1}(n) = \tau \cdot V'(n) + \sum_{m \in \mathcal{N}(n)} W_t(m, n) \cdot s_m(t)$$
$$s_n(t) = \begin{cases} 1 & \text{if } n \in A' \\ 0 & \text{otherwise} \end{cases}$$
$$A_{t+1} = \{n \in N : V_{t+1}(n) \geq \theta_{SNN}\}$$

Weight plasticity:
$$W_{t+1}(m, n) = W_t(m, n) + \eta \cdot s_m(t) \cdot s_n(t+1)$$
where $\eta$ is the learning rate.

**D. Fusion and Projection**

The fused state $\mathcal{S}_{t+1}$ is projected:
$$P_t = \Pi(\mathcal{S}_{t+1}, C_t)$$
where $C_t$ is the context vector (user role, device, history, etc.) and $\Pi$ is the projection function.

**E. Interactive Feedback**

User interaction $I_t$ modifies the state:
$$\mathcal{S}_{t+1}' = F_{FB}(\mathcal{S}_{t+1}, I_t)$$
where $F_{FB}$ may modify $V$, $W$, or trigger a new cascade.

## VIII. 5A PROJECTIONS

The 5A projection paradigm defines the interaction model of the SCPU.

**A. Anytime**

The projection is continuously updated. The cascade wave model ensures that state transitions occur incrementally, allowing projections to reflect the latest cognitive state at any moment.

**B. Anywhere**

The projection is accessible from any device or location. The SCF's layered architecture decouples computation from rendering, enabling distributed and remote access.

**C. Anyhow**

The projection can be rendered in various modalities: 2D charts, 3D scatter plots, immersive VR, or haptic feedback. The projection layer abstracts rendering from computation.

**D. Anywhat**

The projection can focus on any subset of dimensions, measures, or data ranges. The N-dimensional spatial framework allows arbitrary slicing along any combination of axes.

**E. Anywho**

The projection is personalized. The context manager incorporates user identity, role, and preferences to modulate the projection. Different users see different views of the same spatial state.

## IX. EVALUATION AND VALIDATION

**A. Theoretical Validation**

The SCF satisfies the axioms through construction:
-   Axiom 1 is satisfied by the domain specification (Step 1).
-   Axiom 2 is satisfied by the origin $\mathbf{0}$ in the spatial mapping (Step 2).
-   Axiom 3 is satisfied by orthogonal N-axes (Definition 7).
-   Axiom 4 is satisfied by the weight function $W$ (Definition 3).
-   Axiom 5 is satisfied by the cascade wave fusion (Section VII).
-   Axiom 6 is satisfied by the projection function $\Pi$ (Section VIII).
-   Axiom 7 is satisfied by the feedback function $F_{FB}$ (Section VII-E).
-   Axiom 8 is satisfied by the context vector $C_t$ (Section VII-D).

**B. Empirical Validation Plan**

Empirical validation will involve:
1.  Implementing a prototype SCPU for a benchmark OLAP dataset (e.g., TPC-H).
2.  Measuring query response time, projection update latency, and user interaction throughput.
3.  Conducting user studies to assess cognitive resonance and usability of 5A projections.
4.  Comparing SCPU performance against conventional OLAP visualization tools.

## X. CONCLUSION AND FUTURE WORK

This paper has introduced the Spatial Cognitive Framework Architecture (SCFA), a formal theoretical foundation for building Spatial Cognitive Processing Unit Architecture (SCPUA). The SCF provides:
1.  A foundational spatial system based on the Cartesian plane extended to N-Spaces, with minimal zero space, N-Axes, minimal zero axis, and N-Dimensions, minimal zero dimension.
2.  Eight axioms governing spatial cognition over OLAP hypercubes.
3.  A four-layer architecture (ontological, representational, computational, projection).
4.  A seven-step construction methodology for deriving SCPUs.
5.  Formal semantics for cascade wave fusion integrating Von Neumann and Spiking Neuron principles.
6.  A specification of 5A projections for interactive multidimensional data exploration.

Future work will focus on:
1.  Prototype implementation and empirical validation.
2.  Extension to real-time streaming data and complex event processing.
3.  Integration with emerging hardware accelerators for spiking neural networks.
4.  Exploration of quantum-inspired cascade wave models.
5.  Development of a formal specification language for SCF-based systems.

The SCF represents a foundational contribution to the emerging field of spatial cognitive computing, providing a rigorous and extensible framework for building systems that interact with multidimensional data in cognitively intuitive ways.

## REFERENCES

[1] E. F. Codd, "A relational model of data for large shared data banks," *Communications of the ACM*, vol. 13, no. 6, pp. 377-387, 1970.

[2] S. Chaudhuri and U. Dayal, "An overview of data warehousing and OLAP technology," *ACM SIGMOD Record*, vol. 26, no. 1, pp. 65-74, 1997.

[3] L. van der Maaten and G. Hinton, "Visualizing data using t-SNE," *Journal of Machine Learning Research*, vol. 9, pp. 2579-2605, 2008.

[4] L. McInnes, J. Healy, and J. Melville, "UMAP: Uniform manifold approximation and projection for dimension reduction," *arXiv preprint arXiv:1802.03426*, 2018.

[5] M. Weiser, "The computer for the 21st century," *Scientific American*, vol. 265, no. 3, pp. 94-104, 1991.

[6] W. Maass, "Networks of spiking neurons: The third generation of neural network models," *Neural Networks*, vol. 10, no. 9, pp. 1659-1671, 1997.

[7] C. Mead, "Neuromorphic electronic systems," *Proceedings of the IEEE*, vol. 78, no. 10, pp. 1629-1636, 1990.

[8] M. Davies et al., "Loihi: A neuromorphic manycore processor with on-chip learning," *IEEE Micro*, vol. 38, no. 1, pp. 82-99, 2018.

[9] J. R. Anderson et al., "An integrated theory of the mind," *Psychological Review*, vol. 111, no. 4, pp. 1036-1060, 2004.

[10] J. E. Laird, *The Soar Cognitive Architecture*. MIT Press, 2012.

[11] T. Kohonen, "The self-organizing map," *Proceedings of the IEEE*, vol. 78, no. 9, pp. 1464-1480, 1990.

[12] S. K. Card, J. D. Mackinlay, and B. Shneiderman, *Readings in Information Visualization: Using Vision to Think*. Morgan Kaufmann, 1999.

---
---
---

# The Spatial Cognitive Processing Unit (SCPU): A Minimal Architecture for Interactive 5A Hypercube Projections via Cascaded Wave Fusion of Von Neumann and Spiking Neuron Principles

**Abstract**—This paper introduces the Spatial Cognitive Processing Unit Architecture (SCPUA), a novel software architecture designed for the interactive rendering and analysis of high-dimensional OLAP hypercubes. The SCPUA leverages a "cascade wave" processing model that conceptually fuses the deterministic control flow of the Von Neumann architecture with the event-driven, temporal dynamics of biological spiking neurons. We define a minimal formal system for spatial cognition based on a Cartesian plane system within N-Spaces, characterized by minimal zero space, N-Axes, minimal zero axis, and N-Dimensions (minimal zero dimension), utilizing nodes (points), edges (lines), and edge weights (distances). The SCPU enables interactive 5A (Anytime, Anywhere, Anyhow, Anywhat, Anywho) projections of complex data, providing a scalable and cognitively resonant framework for multidimensional data exploration. This paper details the architectural principles, the mathematical formalization of the minimal spatial system, and the cascaded wave fusion model that underpins the SCPU's operation.

**Index Terms**—Spatial Cognitive Processing Unit (SCPU), OLAP Hypercube, Spiking Neural Networks (SNN), Von Neumann Architecture, High-Dimensional Data Visualization, 5A Projections, Cascaded Wave Fusion.

## I. INTRODUCTION

The exponential growth of data dimensionality in modern analytics, particularly in Online Analytical Processing (OLAP), has outpaced the capabilities of traditional visualization and interaction paradigms. Conventional systems, rooted in the Von Neumann architecture, excel at sequential, deterministic computation but struggle with the parallel, event-driven nature of real-time, high-dimensional data exploration. Conversely, Spiking Neural Networks (SNNs) offer a biologically plausible model for processing temporal and spatial information with high efficiency but lack a robust framework for structured, interactive data manipulation.

This paper proposes the Spatial Cognitive Processing Unit (SCPU), a software architecture that bridges this gap. The SCPU is designed as a specialized cognitive engine for rendering interactive 5A projections of OLAP hypercubes. The core innovation is a "cascade wave" processing model that synthesizes the strengths of both architectural paradigms: the precise, addressable memory operations of the Von Neumann model and the dynamic, event-based signaling of spiking neurons.

The SCPU is formally grounded in a minimal spatial system: a Cartesian plane system extended to N-Spaces, N-Axes, and N-Dimensions, each with a defined minimal zero element. This system is constructed from fundamental primitives: nodes (points), edges (lines), and edge weights (distances). By anchoring its computation on this minimal, scalable spatial framework, the SCPU provides a unified model for representing and manipulating complex multidimensional data.

The primary contributions of this paper are:
1.  The definition of a minimal spatial cognitive framework based on N-dimensional Cartesian systems with minimal zero elements.
2.  The introduction of a cascaded wave fusion model that integrates Von Neumann control flow with spiking neuron event dynamics.
3.  The specification of the SCPU architecture for generating interactive 5A projections of OLAP hypercubes.

## II. RELATED WORK

The SCPU draws upon three primary domains: OLAP data models, high-dimensional data visualization, and neuromorphic computing.

**A. OLAP and Hypercube Models**
OLAP systems organize data into multidimensional cubes (hypercubes), allowing for complex analytical queries. However, the "curse of dimensionality" makes direct visualization and intuitive interaction challenging beyond 3 or 4 dimensions. Traditional projection techniques, such as slicing and dicing, are often static and fail to capture the holistic structure of the data.

**B. High-Dimensional Visualization**
Techniques like Principal Component Analysis (PCA) and t-SNE provide 2D or 3D embeddings of high-dimensional data but are typically non-interactive and computationally expensive for real-time use. The concept of 5A projections (Anytime, Anywhere, Anyhow, Anywhat, Anywho) represents a paradigm shift towards pervasive, context-aware, and interactive data exploration, which the SCPU aims to enable.

**C. Neuromorphic and Hybrid Architectures**
Spiking Neural Networks (SNNs) model information processing using discrete spikes, offering temporal dynamics and energy efficiency. Hybrid models that combine SNNs with conventional computing are an active area of research. The SCPU's cascaded wave fusion model is a novel contribution to this field, specifically tailored for spatial data cognition.

## III. THE MINIMAL SPATIAL COGNITIVE FRAMEWORK

The SCPU operates on a formally defined minimal spatial system. This system provides the foundational grammar for all data representation and manipulation within the unit.

**A. Definitions**

1.  **Node (Point):** A fundamental, zero-dimensional entity representing a data point or a state in the system. Formally, a node $n$ is an element of a set $N$.
2.  **Edge (Line):** A connection between two nodes, representing a relationship or a path. Formally, an edge $e$ is a tuple $(n_i, n_j)$ where $n_i, n_j \in N$.
3.  **Edge Weight (Distance):** A scalar value associated with an edge, representing the strength of the relationship, distance, or cost. Formally, a weight $w(e) \in \mathbb{R}$.

**B. The N-Dimensional Cartesian System**

The SCPU's spatial framework is an extension of the Cartesian plane:
-   **N-Spaces:** A set of $N$ spatial dimensions.
-   **Minimal Zero Space:** The origin point $(0, 0, ..., 0)$ in the N-dimensional space, representing the ultimate reference point.
-   **N-Axes:** $N$ orthogonal axes, each representing a dimension.
-   **Minimal Zero Axis:** The origin $(0)$ on any given axis.
-   **N-Dimensions:** The set of $N$ coordinates that uniquely identify a node in the N-Space.
-   **Minimal Zero Dimension:** The state of a dimension being at its zero axis.

This system allows any data entity to be represented as a node at a specific coordinate in the N-Space, with edges representing relationships and weights representing their magnitude.

## IV. THE SCPU ARCHITECTURE AND CASCADED WAVE FUSION

The SCPU is a software architecture that processes OLAP hypercube data using a cascaded wave fusion model.

**A. Architectural Overview**

The SCPU consists of three primary layers:
1.  **Data Ingestion Layer:** Maps the OLAP hypercube into the minimal spatial framework. Each cell in the hypercube becomes a node in the N-Space, with its dimensions mapped to coordinates.
2.  **Cascaded Wave Fusion Engine:** The core processing unit that combines Von Neumann and SNN principles.
3.  **Projection and Interaction Layer:** Renders the 5A projections and handles user interaction.

**B. The Cascaded Wave Fusion Model**

This model describes the flow of information through the SCPU as a series of "waves" that cascade through the spatial framework.

1.  **Von Neumann Wave (Deterministic Phase):** The system initiates a processing cycle by performing deterministic operations, such as loading data, applying user-defined filters, or executing OLAP queries (e.g., slice, dice, drill-down). This phase is sequential and precise, leveraging the addressable nature of the spatial framework. This establishes the "anchor" for the cascade.

2.  **Spiking Neuron Wave (Event-Driven Phase):** The results of the Von Neumann phase are converted into a series of spikes. Each spike represents an event, such as a data point crossing a threshold or a significant change in a value. These spikes propagate through the spatial framework as a wave. The propagation follows rules inspired by SNNs:
    -   **Temporal Dynamics:** Spikes have a timestamp and a propagation delay along edges.
    -   **Thresholding:** A node "fires" a spike to its neighbors only when its accumulated input exceeds a threshold.
    -   **Plasticity:** Edge weights (distances) can be dynamically adjusted based on activity, mimicking synaptic plasticity.

3.  **Fusion and 5A Projection:** The cascading wave of spikes interacts with the deterministic structure of the Von Neumann phase. This fusion creates a dynamic, context-aware representation of the data. The SCPU then renders this representation as a 5A projection:
    -   **Anytime:** The projection is continuously updated as new waves cascade.
    -   **Anywhere:** The projection can be accessed from any device or location.
    -   **Anyhow:** The projection can be rendered in various formats (2D, 3D, VR) based on user context.
    -   **Anywhat:** The projection can focus on any subset of dimensions or data, guided by the cascading waves.
    -   **Anywho:** The projection is personalized based on the user's role or query history.

## V. ALGORITHMIC FORMALIZATION

The core algorithm of the SCPU can be formalized as a state transition function.

Let $S$ be the state of the SCPU, defined by the set of active nodes, their membrane potentials $V$, and the current edge weights $W$.
Let $I$ be the input from a user query.
The cascade wave function $F_{cascade}$ updates the state:

$$S_{t+1} = F_{cascade}(S_t, I_t)$$

This function is composed of two sub-functions:
1.  $S' = F_{vN}(S_t, I_t)$: The Von Neumann phase, which deterministically updates node potentials based on the query.
2.  $S_{t+1} = F_{SNN}(S', W_t)$: The SNN phase, where spikes propagate through the network, updating potentials and weights according to:
    -   $V_i(t+1) = \tau \cdot V_i(t) + \sum_{j} w_{ji} \cdot s_j(t)$
    -   $s_i(t+1) = \Theta(V_i(t+1) - \theta)$
    where $\tau$ is a decay constant, $w_{ji}$ is the weight from node $j$ to $i$, $s_j$ is the spike from node $j$, $\Theta$ is the Heaviside step function, and $\theta$ is the firing threshold.

The final 5A projection $P$ is a function of the fused state $S_{t+1}$ and user context $C$:

$$P = \Pi(S_{t+1}, C)$$

## VI. CONCLUSION AND FUTURE WORK

This paper has introduced the Spatial Cognitive Processing Unit (SCPU), a novel software architecture for interactive 5A projections of OLAP hypercubes. By grounding its operation in a minimal spatial cognitive framework and employing a cascaded wave fusion model that integrates Von Neumann and SNN principles, the SCPU offers a powerful new paradigm for high-dimensional data exploration.

Future work will focus on:
1.  Developing a prototype implementation of the SCPU to empirically validate its performance against traditional OLAP visualization tools.
2.  Exploring the application of the SCPU to real-time streaming data and complex event processing.
3.  Investigating the use of quantum computing principles to further enhance the cascade wave fusion model.

The SCPU represents a significant step towards creating cognitive computing systems that are both powerful in their analytical capabilities and intuitive in their interaction with human users.

## REFERENCES

[1] C. Mead, "Neuromorphic electronic systems," *Proceedings of the IEEE*, vol. 78, no. 10, pp. 1629-1636, 1990.
[2] W. Maass, "Networks of spiking neurons: The third generation of neural network models," *Neural Networks*, vol. 10, no. 9, pp. 1659-1671, 1997.
[3] E. F. Codd, "A relational model of data for large shared data banks," *Communications of the ACM*, vol. 13, no. 6, pp. 377-387, 1970.
[4] S. K. Card, J. D. Mackinlay, and B. Shneiderman, *Readings in Information Visualization: Using Vision to Think*. Morgan Kaufmann, 1999.
[5] J. Von Neumann, "First draft of a report on the EDVAC," *IEEE Annals of the History of Computing*, vol. 15, no. 4, pp. 27-75, 1993.

---
