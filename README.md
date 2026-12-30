32OS is an Operating system made in C and Assembly.

It uses GRUB and uses the Multiboot2 Protocol to enter 32-bit protected mode.

It was coded by only me, Karamusch and is still incomplete.

32OS's shell (SHELL32) has 4 built in commands, although that will not stay like this for long.

The commands were inspired by DOS.

HELP, to print a simple help message.

VER, to print the version, in this case, 0.1.

CLS, to clear the screen and move the cursor to the top left.

ECHO, to echo whatever comes next.

As of now, ECHO is the only command that takes arguments.

Commands are split using a for loop to change spaces into \0, everything after the first space is considered an argument.

This can cause bugs.

If you want to test it for yourself and you use linux, you can make the run.sh script executable using
chmod +x ./run.sh

and then run it using ./run.sh

Any bug reports or contributes are appreciated.
