#!/bin/sh
set -e

CFLAGS="-m32 -ffreestanding -fno-pie -fno-stack-protector -Wall"

nasm -f elf32 boot.s -o boot.o

gcc $CFLAGS -c kernel.c -o kernel.o
gcc $CFLAGS -c kernelInclude/printchar.c -o printchar.o
gcc $CFLAGS -c kernelInclude/printstr.c -o printstr.o
gcc $CFLAGS -c kernelInclude/keyboard.c -o keyboard.o
gcc $CFLAGS -c OPT/shell.c -o shell.o
gcc $CFLAGS -c OPT/strcmp.c -o strcmp.o
gcc $CFLAGS -c OPT/cmds.c -o cmds.o

ld -m elf_i386 -T linker.ld -o kernel.elf boot.o kernel.o printchar.o printstr.o keyboard.o shell.o strcmp.o cmds.o
mv kernel.elf iso/boot/kernel.elf
grub-mkrescue -o kernel.iso iso/
qemu-system-i386 -cdrom kernel.iso -m 128M
