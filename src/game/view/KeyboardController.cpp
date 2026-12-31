// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj054 of the link (config/1.0.0.4/sources.tsv): KeyboardController.
// AT 0x005e878c _atexit

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION >= V1_0_0_28 && !EXPANSION
#include "rw/tvslist.h"     // for the numbers of the guards (FITTED)
#endif
#include "game/view/KeyboardController.h"

#if VERSION > 8
// (the name GSMessageManagerDecode.cpp has for an equal function: LINK keeps this copy, the first; whose it is: NOT KNOWN)
struct Game_004a42a0 {
    int GetRecordMode();
#if BUILD_OF_9 == 1
    char pad0[0x70];
#else
    char pad0[0x68];
#endif
    int m;
};
#endif

// FUNCTION 0x0043f590
KeyboardController *FUN_0043f590()
{
    static KeyboardController s;
#if VERSION > 8
    if (0) ((Game_004a42a0 *)0)->GetRecordMode();       // FITTED: no code; the copy of the inline function below
#endif
    return &s;
}

// FUNCTION 0x0043f600
void KeyboardController::FUN_0043f600(int key, Value_0043f780 *v)
{
    m_04->FUN_0043f780(key, v);
}

// FUNCTION 0x0043f620
void KeyboardController::FUN_0043f620(int key)
{
    m_04->FUN_0043f8c0(key);
}

// FUNCTION 0x0043f630
Value_0043f780 *KeyboardController::FUN_0043f630(int key)
{
    return m_04->FUN_0043f920(key);
}

// FUNCTION 0x0043f640
int KeyboardController::FUN_0043f640(int key)
{
    return m_04->FUN_0043f980(key);
}

#if VERSION <= 8
// FUNCTION 0x0043f650
KeyboardController::~KeyboardController()
{
    delete m_04;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00464b40
inline int Game_004a42a0::GetRecordMode()
{
    if (0)
        FUN_0043f590();     // FITTED: puts the function behind that one
    return m;
}
#endif
