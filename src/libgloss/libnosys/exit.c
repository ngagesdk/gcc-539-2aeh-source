/*
 * Stub version of _exit.
 */

#include <_ansi.h>
#include <_syslist.h>
#include <errno.h>
#undef errno
extern int errno;

_VOID
_DEFUN (_exit, (status),
        int status)
{
  errno = ENOSYS;
}
