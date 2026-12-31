#include "../kernelInclude/output.h"
#include "../kernelInclude/string.h"

struct Command
{

	char *name;
	char *description;

};



struct Command commands[] =
{

	{"HELP", "Display available Commands."},
	{"VER", "32OS Version."},
	{"CLS", "Clear screen."},
	{"ECHO", "Echo text."}

};

void cmd_help()
{
	for (int i = 0; i < 4; i++)
	{
		printstr(commands[i].name);
		printstr("        ");
		printstr(commands[i].description);
		printc('\n');
	}
}

void cmd_version()
{
	printstr("32OS VERSION: 0.1");
	printc('\n');
}


void exec_cmd(const char *command, const char *arguments)
{
	if (strcmp(command, "HELP") == 0)
	{
		cmd_help();
	}
	else if (strcmp(command, "VER") == 0)
	{
		cmd_version();
	}
	else if (strcmp(command, "CLS") == 0)
	{
		cmd_cls();
	}
	else if (strcmp(command, "ECHO") == 0)
	{
		printstr(arguments);
		printc('\n');
	}
	else
	{
		printstr("BAD COMMAND OR FILE NAME.\n");
	}
}
