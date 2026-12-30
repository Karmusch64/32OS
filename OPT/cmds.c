#include "cmds.h"
#include "../kernelInclude/output.h"

void cmd_echo(const char *arg)
{
	printsr(arg);
	printc('\n');
}
