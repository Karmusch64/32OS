#include "output.h"

void printstr(const char *string)
{
	while (*string != '\0')
	{
		printc(*string);
		string++;
	}
}
