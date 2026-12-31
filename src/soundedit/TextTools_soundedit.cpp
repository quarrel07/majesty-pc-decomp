// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj011 of the Sound Editor: the engine's file TextTools. The comparison goes by the library's other name (its member comes
// later in the program), and nothing in the file asks for toupper (the member of LCMapString comes later): what FUN_004d2d90 does here is FITTED.
// AT v20 0x0042c2d0 _strcmpi
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
enum { HEADERS_END_v20 };
#define _strcmpi strcmpi
#undef toupper
#define toupper(c) (c)
#include "cglib/TextTools.cpp"
