// The name of a file on its way to the C++ streams and to Windows (1.0.0.26 on): copied into a buffer of its own first.
#ifndef PATHCOPY_H
#define PATHCOPY_H
#include "common/version.h"
#if VERSION >= V1_0_0_26 || SOUNDEDIT
char *__cdecl FUN_v26_004df850(const char *s, char *to, int size);   // to 0: the shared buffer; -1: no limit
#define PATH_COPY(s) FUN_v26_004df850(s, 0, -1)
#else
#define PATH_COPY(s) (s)
#endif
#endif
