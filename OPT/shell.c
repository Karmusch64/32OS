#include "../kernelInclude/output.h"
#include "../kernelInclude/keyboard.h"
#include "strcmp.h"

char cmd[80];

int cCount = 0;

int i = 0;

void shell()
{
	cCount = 0;
	printstr("R:\\>");
	while (1)
	{
		char c = readkey();

		if (c == '\n')
		{
			break;
		}
		if (c == '\b')
		{
			if (cCount > 0)
			{
				cCount--;
				printc(c);
			}
			continue;
		}
		if (cCount < 79)
		{
			cmd[cCount] = c;
			cCount++;

			printc(c);
		}

		while (cmd[i] != ' ' && cmd[i] != '\0')
		{
			i++;

		}

		char *arg = cmd + i;

		if (cmd[i] == ' ')
		{
			cmd[i] = '\0';
			arg++;
		}

	}
	printc('\n');
	cmd[cCount] = '\0';

}
