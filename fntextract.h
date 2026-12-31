#if defined _MSC_VER && _MSC_VER>=1400
  #pragma warning(disable : 4996)
#endif

#ifndef _WIN32
#define _FILE_OFFSET_BITS 64
#endif

#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define UNIX_DIRECTORY_SEPARATOR '/'

#ifdef _WIN32
#define DIRECTORY_SEPARATOR '\\'
#define file_seek _fseeki64
#else
#define DIRECTORY_SEPARATOR UNIX_DIRECTORY_SEPARATOR
#define file_seek fseeko
#endif