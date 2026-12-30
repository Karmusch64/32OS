		; Multiboot2
	section .multiboot2
		align 8
		header_start:

			dd 0xE85250D6								; Magic
			dd 0									; Architecture
			dd header_end - header_start						; Length
			dd 0x100000000 - (0xE85250D6 + 0 + (header_end - header_start))		; Checksum
			dw 0									; TAG type
			dw 0									; TAG flags
			dd 8									; TAG size
		header_end:

	section .bss

		stack_bottom:
			resb 16384		; Reserve 16 Kilobytes
		stack_top:


	section .text
		global _start
		extern kernel_main

	_start:
		mov esp, stack_top	; Point esp at stack	
		and esp, 0xFFFFFFF0
		push ebx
		push eax
		call kernel_main
	.hang:
		cli
		hlt
		jmp .hang		
