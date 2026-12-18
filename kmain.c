/* kmain.c — Self-contained strict C90 freestanding 64-bit kernel entry point */

#define COM1_THR ((unsigned short)0x03F8U)
#define COM1_LSR ((unsigned short)0x03FDU)
#define VGA_TEXT_BASE ((volatile unsigned short *)0x000B8000UL)
#define BOOT_DRIVE_ADDR (0x00000500UL)
#define BOOT_STAGE_STATUS_ADDR (0x00000501UL)
#define VGA_PANIC_ATTR ((unsigned short)0x4F00U) /* bright white on red */

/* Panic error codes */
#define PANIC_ERR_BSS_BOUNDS   ((unsigned char)0x01U)
#define PANIC_ERR_CPUID_LM     ((unsigned char)0x03U)
#define PANIC_ERR_CPUID_NX     ((unsigned char)0x04U)
#define PANIC_ERR_R0_INIT      ((unsigned char)0x05U)

/* CPUID extended feature flags in EDX (leaf 0x80000001) */
#define CPUID_EXT_LEAF_MAX     (0x80000001U)
#define CPUID_EDX_NX_BIT       (1UL << 20)
#define CPUID_EDX_LM_BIT       (1UL << 29)

/* External linker symbol declarations */
extern void kmain(void);
extern unsigned char __stage04_bss_start[];
extern unsigned char __stage04_bss_end[];

static unsigned int g_r0_ready;
static unsigned char g_r0_boot_drive;

static void io_outb(unsigned short port, unsigned char val) {
	__asm__ __volatile__ (
			"outb %0, %1"
			:
			: "a" (val), "Nd" (port)
			: "memory"
	);
}

static unsigned char io_inb(unsigned short port) {
	unsigned char ret;
	__asm__ __volatile__ (
			"inb %1, %0"
			: "=a" (ret)
			: "Nd" (port)
			: "memory"
	);
	return ret;
}

static unsigned char mem_read_u8(unsigned long addr) {
	unsigned char ret;
	__asm__ __volatile__ (
			"movb (%1), %0"
			: "=q" (ret)
			: "r" (addr)
			: "memory"
	);
	return ret;
}

static void mem_write_u8(unsigned long addr, unsigned char val) {
	__asm__ __volatile__ (
			"movb %b1, (%0)"
			:
			: "r" (addr), "q" (val)
			: "memory"
	);
}

static void cpuid_query(unsigned int leaf, unsigned int subleaf,
		unsigned int *eax_out, unsigned int *ebx_out, unsigned int *ecx_out,
		unsigned int *edx_out) {
	unsigned int a = leaf;
	unsigned int b = 0U;
	unsigned int c = subleaf;
	unsigned int d = 0U;

	/* Preserve RBX explicitly since 64-bit PIC/ABI treats RBX as callee-saved */
	__asm__ __volatile__ (
			"pushq %%rbx\n\t"
			"cpuid\n\t"
			"movl %%ebx, %1\n\t"
			"popq %%rbx"
			: "+a" (a), "=r" (b), "+c" (c), "=d" (d)
			:
			: "cc"
	);

	if (eax_out != (unsigned int *) 0) {
		*eax_out = a;
	}
	if (ebx_out != (unsigned int *) 0) {
		*ebx_out = b;
	}
	if (ecx_out != (unsigned int *) 0) {
		*ecx_out = c;
	}
	if (edx_out != (unsigned int *) 0) {
		*edx_out = d;
	}
}

static void serial_putc(char c) {
	while ((io_inb(COM1_LSR) & (unsigned char) 0x20U) == 0U) {
		/* wait for Transmitter Holding Register empty */
	}
	io_outb(COM1_THR, (unsigned char) c);
}

static void serial_puts(const char *s) {
	unsigned int i = 0U;
	while (s[i] != '\0') {
		serial_putc(s[i]);
		i += 1U;
	}
}

static void serial_put_hex8(unsigned char val) {
	const char hex_digits[] = "0123456789ABCDEF";
	serial_putc(hex_digits[(val >> 4) & 0x0FU]);
	serial_putc(hex_digits[val & 0x0FU]);
}

static void vga_write_hex8_at(unsigned int cell_offset, unsigned char val,
		unsigned short attr) {
	const char hex_digits[] = "0123456789ABCDEF";
	VGA_TEXT_BASE[cell_offset] = (unsigned short) (attr
			| (unsigned short) ((unsigned char) hex_digits[(val >> 4)
					& 0x0FU]));
	VGA_TEXT_BASE[cell_offset + 1U] = (unsigned short) (attr
			| (unsigned short) ((unsigned char) hex_digits[val & 0x0FU]));
}

static void kernel_panic(unsigned char err_code) {
	unsigned int i;
	const char tag[] = "PANIC 0x";

	__asm__ __volatile__ ("cli" : : : "memory");
	mem_write_u8(BOOT_STAGE_STATUS_ADDR, (unsigned char) '!');

	/* Write "PANIC 0x<XX>" at start of row 0 in bright white on red */
	for (i = 0U; tag[i] != '\0'; i += 1U) {
		VGA_TEXT_BASE[i] = (unsigned short) (VGA_PANIC_ATTR
				| (unsigned short) ((unsigned char) tag[i]));
	}
	vga_write_hex8_at(i, err_code, VGA_PANIC_ATTR);

	serial_puts("PANIC 0x");
	serial_put_hex8(err_code);
	serial_puts("\r\n");

	for (;;) {
		__asm__ __volatile__ ("cli\n\thlt" : : : "memory");
	}
}

static void zero_bss_stage04(void) {
	volatile unsigned char *p = (volatile unsigned char *) __stage04_bss_start;
	volatile unsigned char *end = (volatile unsigned char *) __stage04_bss_end;

	if ((unsigned long) p > (unsigned long) end) {
		kernel_panic(PANIC_ERR_BSS_BOUNDS);
	}

	while (p < end) {
		*p = (unsigned char) 0U;
		p += 1U;
	}
}

static void check_cpuid_lm_nx(void) {
	unsigned int max_ext = 0U;
	unsigned int ext_edx = 0U;

	cpuid_query(0x80000000U, 0U, &max_ext, (unsigned int *) 0,
			(unsigned int *) 0, (unsigned int *) 0);
	if (max_ext < CPUID_EXT_LEAF_MAX) {
		kernel_panic(PANIC_ERR_CPUID_LM);
	}

	cpuid_query(CPUID_EXT_LEAF_MAX, 0U, (unsigned int *) 0,
			(unsigned int *) 0, (unsigned int *) 0, &ext_edx);
	if (((unsigned long) ext_edx & CPUID_EDX_LM_BIT) == 0UL) {
		kernel_panic(PANIC_ERR_CPUID_LM);
	}
	if (((unsigned long) ext_edx & CPUID_EDX_NX_BIT) == 0UL) {
		kernel_panic(PANIC_ERR_CPUID_NX);
	}
}

static unsigned int r0_init_local(unsigned char boot_drive) {
	g_r0_boot_drive = boot_drive;
	g_r0_ready = 1U;
	return g_r0_ready;
}

__attribute__((section(".kmain_entry"), used))
void kmain(void) {
	unsigned char dl_val;
	unsigned int r0_ok;

	zero_bss_stage04();

	dl_val = mem_read_u8(BOOT_DRIVE_ADDR);
	check_cpuid_lm_nx();

	r0_ok = r0_init_local(dl_val);
	if (r0_ok == 0U) {
		kernel_panic(PANIC_ERR_R0_INIT);
	}

	mem_write_u8(BOOT_STAGE_STATUS_ADDR, (unsigned char) 'K');

	VGA_TEXT_BASE[16] = (unsigned short) 0x2F4BU; /* 'K' */
	VGA_TEXT_BASE[17] = (unsigned short) 0x2F36U; /* '6' */
	vga_write_hex8_at(19U, dl_val, (unsigned short) 0x2F00U);

	serial_puts("KMAIN_64 DL=0x");
	serial_put_hex8(dl_val);
	serial_puts("\r\n");

	for (;;) {
		__asm__ __volatile__ ("cli\n\thlt" : : : "memory");
	}
}
