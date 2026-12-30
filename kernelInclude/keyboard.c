#include <stdint.h>
#include "keyboard.h"

static inline uint8_t inb(uint16_t port)
{
	uint8_t value;
	__asm__ volatile ("inb %1, %0" : "=a"(value) : "Nd"(port));
	return value;
}

static const char normal[] =
	"\0\0" "1234567890-=" "\b\0" "qwertyuiop[]\n" "\0"
	"asdfghjkl;'`" "\0" "\\zxcvbnm,./" "\0*\0 ";

static const char shifted[] =
	"\0\0" "!@#$%^&*()_+" "\b\0" "QWERTYUIOP{}\n" "\0"
	"ASDFGHJKL:\"~" "\0" "|ZXCVBNM<>?" "\0*\0 ";

static int shift = 0;

char readkey(void)
{
	while (1) {
		if (!(inb(0x64) & 1))
			continue;

		uint8_t code = inb(0x60);

		if (code == 0x2A || code == 0x36) {		// Shift P
			shift = 1;
		} else if (code == 0xAA || code == 0xB6) {	// Shift R
			shift = 0;
		} else if (code < sizeof(normal) - 1 && normal[code] != '\0') {
			return shift ? shifted[code] : normal[code];
		}
	}
}
