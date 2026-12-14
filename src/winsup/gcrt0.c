#include <sys/types.h>

extern u_char etext asm("etext");
extern u_char eprol asm("eprol");
extern void _mcleanup();

/* startup initialization for -pg support */
void
_monstartup()
{
    atexit(_mcleanup);
    monstartup((u_long)&eprol, (u_long)&etext);
    return;
}

asm(".text");
asm("eprol:");

