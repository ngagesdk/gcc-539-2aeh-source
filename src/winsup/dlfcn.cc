/* dlfcn.cc

   Copyright 1998 Cygnus Solutions

This file is part of Cygwin32.

This software is a copyrighted work licensed under the terms of the
Cygwin32 license.  Please consult the file "CYGWIN32_LICENSE" for
details. */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "winsup.h"
#include "dlfcn.h"
#include "dll_init.h"

static int _dl_error = 0;
static char _dl_buffer[256];

static void
set_dl_error (const char *str)
{
  __small_sprintf (_dl_buffer, "%s: Win32 Error #%d", str, GetLastError ());
  _dl_error = 1;
}

static const char *
check_access (const char *dir, const char *name)
{
  static char buf[MAX_PATH];
  const char *ret = 0;
  
  buf[0] = 0;
  strcpy (buf, dir);
  strcat (buf, "\\");
  strcat (buf, name);

  if (!access (buf, F_OK))
    ret = buf;
  return ret;
}

static const char *
check_path_access (const char *path, const char *name)
{
  static char buf[MAX_PATH];
  const char *ret = 0;

  int len = strlen (path);
  int start = 0;
  int i;

  for (i = 0; i < len && !ret; i++)
  {
    if (path[i] == ':')
    {
      strncpy (buf, path+start, i-start);
      buf[i-start] = 0;
      start = i + 1;
      ret = check_access (buf, name);
    }
  }

  if (!ret)
  {
    // process the last
    strncpy (buf, path+start, i - start);
    buf[i-start] = 0;
    ret = check_access (buf, name);
  }
  return ret;
}

// this function simulates the same search as LoadLibary
// + check environment variable LD_LIBRARY_PATH
static const char *
get_full_path_of_dll (const char* str)
{
  if (str == 0)
    return str;
  
  static const char *ret = 0;
  char buf[MAX_PATH];
  char name[MAX_PATH];

  // add extension if necessary
  strcpy (name, str);
  int len = strlen (str);

  // empty string?
  if (len == 0)
    return str;
  
  // trailing "." => no extension
  if (str[len - 1] == '.')
    name[len - 1] = 0;
  else // then check if it ends with .xxx
  {
    if (len < 4 || str[len - 4] != '.' )
      strcat (name, ".dll");
  }
  
  // first check if leading "/" or "\"
  if (name[0] == '/' || name[0] == '\\')
    ret = name;
  
  // directory from which the application loaded
  if (!ret)
  {
  }

  // current directory
  if (!ret)
  {
    if (GetCurrentDirectory (MAX_PATH, buf) == 0)
      small_printf ("WARNING: get_full_path_of_dll can't get current directory win32 error %d\n", GetLastError ());
    else
      ret = check_access (buf, name);
  }

  // LD_LIBRARY_PATH
  if (!ret)
  {
    char *path = getenv ("LD_LIBRARY_PATH");
    if (path)
      ret = check_path_access (path, name);
  }

  if (!ret)
  {
    // system directory
    if (GetSystemDirectory (buf, MAX_PATH) == 0)
      small_printf ("WARNING: get_full_path_of_dll can't get system directory win32 error %d\n", GetLastError ());
    else
      ret = check_access (buf, name);
  }

  // 16 bits system directory
  if (!ret && (os_being_run == winNT))
  {
    // we assume last dir was xxxxx\SYSTEM32, so we remove 32
    len = strlen (buf);
    buf[len - 2] = 0;
    ret = check_access (buf, name);
  }

  // windows directory
  if (!ret)
  {
    if (GetWindowsDirectory (buf, MAX_PATH) == 0)
      small_printf ("WARNING: get_full_path_of_dll can't get Windows directory win32 error %d\n", GetLastError ());
    else
      ret = check_access (buf, name);
  }

  // PATH
  if (!ret)
  {
    char *path = getenv ("PATH");
    if (path)
      ret = check_path_access (path, name);
  }

  return ret;
}

void *
dlopen (const char *name, int)
{
  const char *fullpath = get_full_path_of_dll (name);
  DllList::the().currentDlOpenedLib (fullpath);
  void *ret = (void *) LoadLibrary (fullpath);
  if (!ret)
    set_dl_error ("dlopen");
  debug_printf ("ret = %x\n", ret);
  return ret;
}

void *
dlsym (void *handle, const char *name)
{
  void *ret = (void *) GetProcAddress (handle, name);
  if (!ret)
    set_dl_error ("dlsym");
  debug_printf ("ret = %x\n", ret);
  return ret;
}

int
dlclose (void *handle)
{
  int ret = -1;
  if (FreeLibrary (handle))
    ret = 0;
  if (ret)
    set_dl_error ("dlclose");
  return ret;
}

char *
dlerror ()
{
  char *ret = 0;
  if (_dl_error)
    ret = _dl_buffer;
  return ret;
}
