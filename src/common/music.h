// The music. 1.0.0.26 asks an object of its own for it (00566540); the CD player of 004c7fd0 is one of that object's parts.
#include "common/version.h"
#if VERSION >= V1_0_0_26
#define FUN_004c7fd0 FUN_v26_00566540
#endif
