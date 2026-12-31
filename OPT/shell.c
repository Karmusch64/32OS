#include "../kernelInclude/output.h"
#include "cmds.h"
#include "../kernelInclude/keyboard.h"
#include "../kernelInclude/string.h"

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
				cmd[cCount] = '\0';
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

	}

	cmd[cCount] = '\0';

	i = 0;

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
	printc('\n');

	exec_cmd(cmd, arg);

}
