#include <stddef.h>

void *memset(void *dest, int c, size_t n)
{
	unsigned char *destBytes = dest;

	for (size_t i = 0; i < n; i++)
	{
		destBytes[i] = c;
	}

	return dest;
}
