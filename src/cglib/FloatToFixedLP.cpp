// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj244 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// FUNCTION 0x004e57b0
// Float to 22.10 fixed point, by hand from the float's bits; tiny values give 0.
int __cdecl FUN_004e57b0(float f)
{
    int bits = *(int *)&f;
    int mag = bits & 0x7fffffff;
    if (*(float *)&mag < 1.0 / 1024)
        return 0;
    int shift = 0x8c - ((bits >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = ((bits & 0x7fffff) | 0x800000) >> shift;
    else
        r = ((bits & 0x7fffff) | 0x800000) << -shift;
    if (bits & 0x80000000)
        r = -r;
    return r;
}
