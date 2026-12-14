/* external.cc: inter/intra signal and sub process handler

   Copyright 1997, 1998 Cygnus Solutions.

   Written by Christopher Faylor <cgf@cygnus.com>

This file is part of Cygwin32.

This software is a copyrighted work licensed under the terms of the
Cygwin32 license.  Please consult the file "CYGWIN32_LICENSE" for
details. */

#include "winsup.h"
#include "external.h"

#define threadname(a) "???"
#define regthread(a, b) -1

static external_pinfo *
fillout_pinfo (DWORD pid)
{
  BOOL nextpid;
  pinfo *p = NULL;
  int i;
  static external_pinfo ep;

  if ((nextpid = !!(pid & CW_NEXTPID)))
    pid ^= CW_NEXTPID;
  for (i = 0; i < cygwin_shared->p.size(); i++)
    if (!pid || (DWORD) cygwin_shared->p.vec[i].pid == pid)
      {
	if (nextpid && pid)
	  {
	    pid = 0;
	    nextpid = 0;
	  }
	else if (cygwin_shared->p.vec[i].pid)
	  {
	    p = cygwin_shared->p.vec + i;
	    break;
	  }
      }

  if (p == NULL)
    return 0;

  memset (&ep, 0, sizeof ep);
  ep.pid = p->pid;
  ep.ppid = p->ppid;
  ep.hProcess = p->hProcess;
  ep.dwProcessId = p->dwProcessId;
//ep.dwSpawnedProcessId = p->dwSpawnedProcessId;
  ep.uid = p->uid;
  ep.gid = p->gid;
  ep.pgid = p->pgid;
  ep.sid = p->sid;
  ep.ctty = p->ctty;
  ep.umask = p->umask;
  ep.start_time = p->start_time;
  ep.rusage_self = p->rusage_self;
  ep.rusage_children = p->rusage_children;

  ep.progname = p->progname;

  ep.strace_mask = p->strace_mask;
  ep.strace_file = p->strace_file;

  ep.process_state = p->process_state;
  return &ep;
}

extern "C" DWORD
cygwin32_internal (cygwin_getinfo_types t, ...)
{
  va_list arg;
  va_start(arg, t);

  switch (t)
    {
      case CW_LOCK_PINFO:
	return lock_pinfo_for_update (va_arg (arg, DWORD));
	break;

      case CW_UNLOCK_PINFO:
	unlock_pinfo ();
	return 1;

      case CW_GETTHREADNAME:
	return (DWORD) threadname (va_arg (arg, DWORD));

      case CW_SETTHREADNAME:
	{
	  char *name = va_arg (arg, char *);
	  regthread (name, va_arg (arg, DWORD));
	  return 1;
	}

      case CW_GETPINFO:
	return (DWORD) fillout_pinfo (va_arg (arg, DWORD));

      case CW_GETVERSIONINFO:
	return (DWORD) cygwin_version_strings;

      default:
	return (DWORD) -1;
    }
}
