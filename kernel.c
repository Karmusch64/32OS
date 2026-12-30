#include "kernelInclude/output.h"
#include "kernelInclude/keyboard.h"
#include <stdint.h>
#include "OPT/shell.h"

void kernel_main(uint32_t magic, uint32_t mbi_addr)
{
	(void)magic;
	(void)mbi_addr;

	printstr("WELCOME TO 32OS!\n");
	printstr("YOU'RE NOW IN THE SHELL\n");
	while (1) {
		shell();
	}
}
