// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): DialogView (one slot) and DialogViewManager.
// AT 0x004b0560 _FUNA_004b0560
// AT 0x00655c7a _?$S1@?1??FUN_0047d5d0@@YAPAVDialogViewManager@@XZ@4EA
// AT 0x00655c70 _?instance@?1??FUN_0047d5d0@@YAPAVDialogViewManager@@XZ@4V2@A
// AT 0x0047d620 _$E2
// AT 0x005e8250 ??2@YAPAXI@Z

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#if VERSION > 8
#include "common/through.h"
#endif
#include "game/ui/DialogViewManager.h"
#include "common/version.h"
#if VERSION >= V1_0_0_28 && !EXPANSION
#include "rw/re.h"     // for the numbers of the guards (FITTED)
#include "rw/bintree.h"
#endif

#if VERSION > 7
DialogViewManager *gA_v1512_006d8384;
#endif
#if VERSION <= 8        // (2018: in BackgroundFillController.cpp)
// FUNCTION 0x0047d5b0
bool DialogView::V04(DialogView *o)
{
    return m_04 == o->m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047d5d0
DialogViewManager *FUN_0047d5d0()
{
#if VERSION > 7
    if (gA_v1512_006d8384 == 0)
        gA_v1512_006d8384 = new DialogViewManager;
    return gA_v1512_006d8384;
#else
    static DialogViewManager instance;
    return &instance;
#endif
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x00488950
void FUN_v1512_00488950()
{
    delete gA_v1512_006d8384;
    gA_v1512_006d8384 = 0;
}

#endif
// FUNCTION 0x0047d640
void DialogViewManager::V00(int a, int b) { m_04->V04(a, b); }

// FUNCTION 0x0047d660
void DialogViewManager::V04(int a) { m_04->V08(a); }

// FUNCTION 0x0047d670
void DialogViewManager::V08() { m_04->V0c(); }

// FUNCTION 0x0047d680
void DialogViewManager::V0c() { m_04->V10(); }

// FUNCTION 0x0047d690
void DialogViewManager::V10(int a) { m_04->V14(a); }

// FUNCTION 0x0047d6a0
void DialogViewManager::V14(int a) { m_04->V18(a); }

// FUNCTION 0x0047d6b0
void DialogViewManager::V18(int a) { m_04->V1c(a); }

// FUNCTION 0x0047d6c0
DialogViewManager::~DialogViewManager()
{
    delete m_04;
}

#if VERSION > 8
// FUNCTION 0x0047d5d0
DialogViewManager *FUN_0047d5d0()
{
    if (gA_v1512_006d8384 == 0)
        gA_v1512_006d8384 = new DialogViewManager;
    return gA_v1512_006d8384;
}
#endif

// AT 0x005e878c _atexit

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004b5970 {
    int *Ref();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v1522 0x004b5970
int *Part_v1522_004b5970::Ref()
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return &m_04;
}
#endif
