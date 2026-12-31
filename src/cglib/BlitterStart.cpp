// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj260 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"

#if VERSION <= 7      // (in 1.5.1.2 src/cglib/CYFont.cpp has the two)
char __cdecl FUN_004f4130(int a, int b, int c);

// FUNCTION 0x004f1c90
int __cdecl FUN_004f1c90(int a, int b)
{
    return (unsigned char)FUN_004f4130(a, b, 2);
}

void __cdecl FUN_004f42b0(void);

// FUNCTION 0x004f1cb0
void __cdecl FUN_004f1cb0()
{
    FUN_004f42b0();
}
#endif
