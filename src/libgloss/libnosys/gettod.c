/*
 * Stub version of gettimeofday.
 */

#include <_ansi.h>
#include <_syslist.h>
#include <sys/times.h>
#include <errno.h>
#undef errno
extern int errno;

int
_DEFUN (_gettimeofday, (ptimeval, ptimezone),
        struct timeval  *ptimeval  _AND
        struct timezone *ptimezone)
{
  errno = ENOSYS;
  return -1;
}
