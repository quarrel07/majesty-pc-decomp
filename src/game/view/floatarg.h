// 1.5.1.2: the number goes to 004c88d0 inside a struct (floatfix.h). A header of its own: an #if between the
// includes of a /YX+ file ends its precompiled part there, and the initializers of 1.0.0.4 move.
#ifndef FLOATARG_H
#define FLOATARG_H
#include "common/version.h"
#if VERSION > 7
struct Real_004c88d0 { float f; };
#define FLOATFIX_ARG Real_004c88d0
#endif
#endif
