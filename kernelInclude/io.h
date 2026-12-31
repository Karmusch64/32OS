#pragma once

#include <stdint.h>


static inline uint8_t inb(uint16_t port)
{
	uint8_t value;

	__asm__ volatile ("inb %1, %0" : "=a"(value) : "d"(port)); // Use inline assembly to call inb, =a is output, d is input

	return value;
}

static inline uint32_t inl(uint16_t port)
{
	uint32_t value;
	__asm__ volatile ("inl %1, %0" : "=a"(value) : "d"(port));

	return value;
}
static inline void outl(uint32_t data, uint16_t port)
{
	__asm__ volatile ("outl %0, %1" : : "a"(data), "d"(port));
}
