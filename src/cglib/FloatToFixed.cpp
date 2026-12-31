// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): fixed-point helpers working on the bits of a float.

#include <iostream>
#include "common/angle.h"

#if VERSION <= 8
int g_006485bc[256] = {
#include "006485bc.h"
};
int g_006489bc[256] = {
#include "006489bc.h"
};
#else
#if PROGRAM_OF_9 == 0          // (there all functions of the file are inline and nothing of it is left but the table that one of them reads; LIKELY this file; the editor has the two in src/cglib/Fixed.cpp)
int g_006485bc[256] = {
#include "006485bc.h"
};
int g_006489bc[256] = {
#include "006489bc.h"
};
#endif
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2         // (the editor has it in src/cglib/CYDIBOffport.cpp)
unsigned g_00648dbc[23] = {
#include "00648dbc.h"
};
#endif

#if VERSION <= 7      // (after it: inline, src/common/floatfix.h)
// FUNCTION 0x004c88d0
int FUN_004c88d0(float f)
{
    int u = *(int *)&f;
    unsigned a = u & 0x7fffffff;
    float af = *(float *)&a;
    if (af < 1.52587890625e-05)
        return 0;
    int shift = 0x86 - ((u >> 23) & 0xff);
    int r;
    if (shift > 0)
        r = (int)((u & 0x7fffff) | 0x800000) >> shift;
    else
        r = (int)((u & 0x7fffff) | 0x800000) << -shift;
    if (u & 0x80000000)
        r = -r;
    return r;
}
#endif

#if VERSION <= 8      // (after it: src/cglib/ColorConvert.cpp has it, in the same object of the link)
// FUNCTION 0x004c8940
float FUN_004c8940(float f)
{
    int u = *(int *)&f;
    int e = ((u >> 23) & 0xff) - 0x7f;
    if (e < 0)
        return 0.0f;
    if (e >= 0x17)
        return f;
    unsigned r = g_00648dbc[e] & u;
    return *(float *)&r;
}


// FUNCTION 0x004c8980
unsigned FUN_004c8980(float f)
{
    unsigned u = *(unsigned *)&f;
    if (u & 0x80000000) {
        f -= 8388608.0f;
        return -(*(unsigned *)&f & 0x3fffff);
    }
    f += 8388608.0f;
    return *(unsigned *)&f & 0x3fffff;
}
#endif

#if VERSION <= 7      // (after it: inline, src/common/fixsqrt.h; the copy LINK keeps is in src/engine/OrderPhysicsMissile.cpp)
// FUNCTION 0x004c89c0
int FUN_004c89c0(unsigned x, int frac)
{
    unsigned root, remHi, remLo, testDiv, count;
    root = 0;
    remHi = 0;
    remLo = x;
    count = 15 + (frac >> 1);
    do {
        remHi = (remHi << 2) | (remLo >> 30);
        remLo <<= 2;
        root <<= 1;
        testDiv = (root << 1) + 1;
        if (remHi >= testDiv) {
            remHi -= testDiv;
            root += 1;
        }
    } while (count-- != 0);
    return root;
}
#endif
