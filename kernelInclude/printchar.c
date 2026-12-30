#include <stdint.h>
#include "output.h"

static int row = 0;
static volatile uint16_t *framebuffer = (volatile uint16_t *)0xB8000;
static int column = 0;


static void update_cursor(void)
{
    uint16_t position = row * 80 + column;

    asm volatile (
        "outb %%al, %%dx"
        :
        : "a" (0x0E), "d" (0x3D4)
    );

    asm volatile (
        "outb %%al, %%dx"
        :
        : "a" ((uint8_t)(position >> 8)), "d" (0x3D5)
    );

    asm volatile (
        "outb %%al, %%dx"
        :
        : "a" (0x0F), "d" (0x3D4)
    );

    asm volatile (
        "outb %%al, %%dx"
        :
        : "a" ((uint8_t)position), "d" (0x3D5)
    );
}

static void newline(void)
{
	row++;
	column = 0;

	if (row == 25)
	{
		for (int i = 0; i < 24 * 80; i++)
		{
			framebuffer[i] = framebuffer[i + 80];
		}
		for (int i = 24 * 80; i < 25 * 80; i++)
		{
			framebuffer[i] = DEFAULT_COLOR << 8 | ' ';
		}

		row = 24;
	}
	update_cursor();
}

void printc(unsigned char character)
{

	if (character == '\n') {
		newline();
		return;
	}

	if (character == '\b') {
		if (column > 0) {
			column--;
		} else if (row > 0) {
			row--;
			column = 79;
		}
		framebuffer[row * 80 + column] = (DEFAULT_COLOR << 8) | ' ';
		update_cursor();
		return;
	}

	framebuffer[row * 80 + column] = (DEFAULT_COLOR << 8) | character;
	column++;

	if (column >= 80)
	{
		newline();
	}

	else
	{
		update_cursor();
	}
}


void cmd_cls(void)
{
	for (int i = 0; i < 25 * 80; i++)
	{
		printc(' ');
	}

	column = 0;
	row = 0;
	update_cursor();
}
