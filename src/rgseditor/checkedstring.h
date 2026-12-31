// The game's string as the editor's windows have it: what makes a const char * of it checks that it is not a wide one (CYString.h, line 892).
#pragma once
#ifndef CYSTRING_DATA_FIRST
#define CYSTRING_DATA_FIRST                 // data() stands in front of the assignments (004010a0 behind 00401090)
#endif
#include "rw_config.h"
#include "rw/tvmap.h"
void __cdecl debug_chk(int line, const char *file, ...);
#pragma comment(linker, "/alternatename:?debug_chk@@YAXHPBDZZ=?FUN_004f5fb0@@YAXHPBD@Z")   // (the game's name for it)
#ifndef CYSTRING_FILE        // (the name of the file as the compiler had it, with the folder; tools/gen_data.py reads TEXT_v902_... from the program at that address)
#define CYSTRING_FILE TEXT_v902_005ce860
#endif
#define CYSTRING_CHECK if (!isNarrow()) debug_chk(892, CYSTRING_FILE, 0, 0);
#define CYSTRING_BODIES_BELOW
#define CYSTRING_CHECK_BELOW
#include "cglib/CYString.h"
