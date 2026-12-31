// The checks of the editor's build (its game files are compiled with them on): the function that a failed one calls, and the string's own check,
// which stands in what makes a const char * of a string (CYString.h, line 892). To be included in front of CYString.h, by the editor alone.
#pragma once
void __cdecl FUN_v902_004ee030(int line, const char *file, int a, int b);
#define CYSTRING_FILE TEXT_v902_005ce860        // (the path of that file on the authors' computer; tools/gen_data.py reads it from the program)
#define CYSTRING_CHECK if (!(isWide_ ? false : true)) FUN_v902_004ee030(892, CYSTRING_FILE, 0, 0);
