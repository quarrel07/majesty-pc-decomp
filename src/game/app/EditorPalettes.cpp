// CL_FLAGS: /O2 /GX /Ob2 /GR
// The three palettes of RGSeditor: red, gray and green. A file of its own there (INFERRED: in one file with the setup, 004a36c0, which
// calls 00448a40, would have to stand behind it; its variables stand behind that file's, and a second set of angle.h's constants, which every
// file of the game has once, stands between that file's and the next one's).
// AT v902 0x005d7cb4 _kRadiansPerDegree
// AT v902 0x00615008 __bad_alloc_Message
#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include <iostream>
#include "common/angle.h"
#include "game/app/EditorPalettes.h"

static Class_004ebaf0 *g_v902_0061d0d0 = 0, *g_v902_0061d0d4 = 0, *g_v902_0061d0d8 = 0;

// FUNCTION v902 0x00448a20
void Class_004ebaf0::FUN_v902_00448a20()
{
    if (this)
        FUN_v902_0051de90(0xf7, 0xff, 1);
}

// FUNCTION v902 0x00448a40
int FUN_v902_00448a40()
{
    Class_004ebaf0 *r;
    r = (Class_004ebaf0 *)FUN_004ca8e0()->Load(0, 0x544c4150, 0x20444552, 0);
    if (r) {
        g_v902_0061d0d0 = new Class_004ebaf0(r);
        FUN_004ca8e0()->Release(r, 0);
        g_v902_0061d0d0->FUN_v902_00448a20();
        g_v902_0061d0d0->FUN_v902_0051e6c0();
        FUN_v902_004bcb10(g_v902_0061d0d0, 1);
    }
    r = (Class_004ebaf0 *)FUN_004ca8e0()->Load(0, 0x544c4150, 0x59415247, 0);
    if (r) {
        g_v902_0061d0d4 = new Class_004ebaf0(r);
        FUN_004ca8e0()->Release(r, 0);
        g_v902_0061d0d4->FUN_v902_00448a20();
        g_v902_0061d0d4->FUN_v902_0051e6c0();
        FUN_v902_004bcb10(g_v902_0061d0d4, 2);
    }
    r = (Class_004ebaf0 *)FUN_004ca8e0()->Load(0, 0x544c4150, 0x204e5247, 0);
    if (r) {
        g_v902_0061d0d8 = new Class_004ebaf0(r);
        FUN_004ca8e0()->Release(r, 0);
        g_v902_0061d0d8->FUN_v902_00448a20();
        g_v902_0061d0d8->FUN_v902_0051e6c0();
        FUN_v902_004bcb10(g_v902_0061d0d8, 3);
    }
    return 1;
}
#endif
