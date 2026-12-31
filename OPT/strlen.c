#include <stddef.h>

size_t strlen(const char *str)
{
	size_t n = 0;
	for (size_t i = 0; str[i] != '\0'; i++)
	{
		n++;
	}
	return n;
}
