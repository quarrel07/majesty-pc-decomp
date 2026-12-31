#ifndef SCRIPTCALL_H
#define SCRIPTCALL_H
#include "common/version.h"
// Class_005c7a30 calls a script function by its name. 1.0.0.4 keeps each caller's object for good (a static); 1.0.0.26
// makes it anew at every call.
#if VERSION >= V1_0_0_26
#define SCRIPT_CALL
#else
#define SCRIPT_CALL static
#endif
#endif
