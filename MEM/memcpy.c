#include <stddef.h>

void *memcpy(void *dest, const void *src, size_t n)
{
	const unsigned char *bytes = src;

	unsigned char *destBytes = dest;

	for (size_t i = 0; i < n; i++)
	{
		destBytes[i] = bytes[i];
	}

	return destBytes;
}
