// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the keyboard queue, which stood in
// InputQueue.cpp before.
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include <ctype.h>
#include <wchar.h>
#endif

#if VERSION >= V1_0_0_26

struct KeyEvent {
    unsigned short key;
    unsigned short mods;
};

#if VERSION > 8
extern KeyEvent gC_00656c98[20];
extern int gAD_00656cec;
extern int gH_00656cf0;
#else
KeyEvent gC_00656c98[20];
int gAD_00656cec;                       // where the next key goes
int gH_00656cf0;                        // the next one to read
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
int gAD_00656cec;                       // where the next key goes
int gH_00656cf0;                        // the next one to read
KeyEvent gC_00656c98[20];
#endif

extern unsigned gA_v26_006bfd2c;        // which inputs are on
extern unsigned char g_006569dc;
extern "C" void __cdecl FUN_004bb6a0(const char *text);
void FUN_004c4c60();

// FUNCTION 0x004c4d40
void FUN_004c4d40()
{
    gH_00656cf0 = 0;
    gAD_00656cec = 0;
    gA_v26_006bfd2c |= 1;
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input inited\r\n");
}

// FUNCTION 0x004c4d80
void FUN_004c4d80()
{
    gA_v26_006bfd2c &= ~1;
    if (g_006569dc & 0x10)
        FUN_004bb6a0("Keyboard input stopped\r\n");
}

#if VERSION > 7
#if VERSION <= 8
// AT 0x005e8dd2 _toupper
// AT 0x005f0d5c _tolower
// AT v26 0x00609252 _towlower
// AT v26 0x00609420 _towupper
// A key's character as a capital or a small letter; the keys without one (0xe000 to 0xefff) and the modifiers stay as they are.
// FUNCTION v1512 0x004f4730
unsigned long FUN_v1512_004f4730(unsigned long key)
{
    if (key >= ' ' && (key < 0xe000 || key > 0xefff)) {
        union {                         // CYChar of CYString.h
            unsigned short c;
            unsigned char narrow;
        };
        if (key & 0xff00)
            c = towupper((unsigned short)key);
        else
            c = (unsigned char)toupper((unsigned short)key);
        key = (key & 0xffff0000) | c;
    }
    return key;
}
#else
unsigned long FUN_v1512_004f4730(unsigned long key);
#endif

#if VERSION <= 8
// FUNCTION v1512 0x004f47a0
unsigned long FUN_v1512_004f47a0(unsigned long key)
{
    if (key >= ' ' && (key < 0xe000 || key > 0xefff)) {
        union {                         // CYChar of CYString.h
            unsigned short c;
            unsigned char narrow;
        };
        if (key & 0xff00)
            c = towlower((unsigned short)key);
        else
            c = (unsigned char)tolower((unsigned short)key);
        key = (key & 0xffff0000) | c;
    }
    return key;
}
#else
unsigned long FUN_v1512_004f47a0(unsigned long key);
#endif

// FUNCTION v1512 0x004f4810
int FUN_v1512_004f4810(unsigned long a, unsigned long b)
{
    return a == b;
}
#endif

// FUNCTION 0x004c4db0
int FUN_004c4db0()
{
    return gAD_00656cec == gH_00656cf0;
}

// FUNCTION 0x004c4dd0
void FUN_004c4dd0()
{
    gAD_00656cec = gH_00656cf0;
}

// FUNCTION 0x004c4de0
#if VERSION > 8
char FUN_004c4de0()
#else
int FUN_004c4de0()
#endif
{
    FUN_004c4c60();
#if VERSION > 8
    return gAD_00656cec != gH_00656cf0 ? true : false;
#else
    return gAD_00656cec != gH_00656cf0;
#endif
}

// FUNCTION 0x004c4e10
unsigned short FUN_004c4e10()
{
    unsigned short key = 0;
    if (gAD_00656cec != gH_00656cf0) {
        key = gC_00656c98[gH_00656cf0].key;
        gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
    return key;
}

// FUNCTION 0x004c4e50
unsigned long FUN_004c4e50()
{
    unsigned long key = 0;
    if (gAD_00656cec != gH_00656cf0) {
        key = ((unsigned long)gC_00656c98[gH_00656cf0].mods << 16) | gC_00656c98[gH_00656cf0].key;
        gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
    return key;
}

// FUNCTION 0x004c4e90
unsigned short FUN_004c4e90()
{
#if VERSION > 8
    do
        FUN_004c4c60();
    while (gAD_00656cec == gH_00656cf0);
#else
    FUN_004c4c60();
    while (gAD_00656cec == gH_00656cf0)
        FUN_004c4c60();
#endif
    return FUN_004c4e10();
}

// FUNCTION 0x004c4ee0
unsigned long FUN_004c4ee0()
{
#if VERSION > 8
    do
        FUN_004c4c60();
    while (gAD_00656cec == gH_00656cf0);
#else
    FUN_004c4c60();
    while (gAD_00656cec == gH_00656cf0)
        FUN_004c4c60();
#endif
    return FUN_004c4e50();
}

// FUNCTION 0x004c4f40
unsigned FUN_004c4f40()
{
    FUN_004c4c60();
    if (gAD_00656cec != gH_00656cf0)
        return gC_00656c98[gH_00656cf0].key;
    return 0;
}

// FUNCTION 0x004c4f80
unsigned long FUN_004c4f80()
{
    FUN_004c4c60();
    if (gAD_00656cec != gH_00656cf0)
        return ((unsigned long)gC_00656c98[gH_00656cf0].mods << 16) | gC_00656c98[gH_00656cf0].key;
    return 0;
}

// FUNCTION 0x004c5120
void FUN_004c5120(int key, short mods)
{
    if (key != 0) {
        gC_00656c98[gAD_00656cec].key = (short)key;
        gC_00656c98[gAD_00656cec].mods = mods;
        gAD_00656cec++;
        if (gAD_00656cec == 0x14)
            gAD_00656cec = 0;
        if (gH_00656cf0 == gAD_00656cec)
            gH_00656cf0++;
        if (gH_00656cf0 == 0x14)
            gH_00656cf0 = 0;
    }
}

#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct CYChar {
    CYChar(unsigned short v) { wide = v; }
    CYChar toLower() const;
    unsigned short wide;
};
// FUNCTION v1522 0x006567b0
CYChar CYChar::toLower() const
{
    if (wide & 0xff00)
        return CYChar((unsigned short)towlower(wide));
    return CYChar((unsigned short)(unsigned char)tolower(wide));
}

// A copy out of a header there; of which class is not known (FITTED).
// FUNCTION v1522 0x006567f0
unsigned FUN_v1522_006567f0(unsigned short c)
{
    return c;
}

// AT 0x005e8dd2 _toupper
// AT 0x005f0d5c _tolower
// AT v26 0x00609252 _towlower
// AT v26 0x00609420 _towupper
// A key's character as a capital or a small letter; the keys without one (0xe000 to 0xefff) and the modifiers stay as they are.
// FUNCTION v1512 0x004f4730
unsigned long FUN_v1512_004f4730(unsigned long key)
{
    if (key >= ' ' && (key < 0xe000 || key > 0xefff)) {
        union {                         // CYChar of CYString.h
            unsigned short c;
            unsigned char narrow;
        };
        if (key & 0xff00)
            c = towupper((unsigned short)key);
        else
            c = (unsigned char)toupper((unsigned short)key);
        key = (key & 0xffff0000) | c;
    }
    return key;
}

// FUNCTION v1512 0x004f47a0
unsigned long FUN_v1512_004f47a0(unsigned long key)
{
    if (key >= ' ' && (key < 0xe000 || key > 0xefff)) {
        union {                         // CYChar of CYString.h
            unsigned short c;
            unsigned char narrow;
        };
        if (key & 0xff00)
            c = towlower((unsigned short)key);
        else
            c = (unsigned char)tolower((unsigned short)key);
        key = (key & 0xffff0000) | c;
    }
    return key;
}
#endif

#if VERSION > 8
#endif
