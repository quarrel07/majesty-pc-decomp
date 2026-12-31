// The forms below are FITTED: the object behind gQYX_006568a8 as MultiplayerStagingRoomController.cpp of the program of 2011 uses it. In a header, because Title stands among that file's
// precompiled functions (FITTED: its place, 00459c60, is between two members of a template).
#ifndef INFO_V1512_H
#define INFO_V1512_H
#include "cglib/CYString.h"
struct Info_006568a8 {
    char m_00[8];
    char v26_08[8];
    char *m_10;
    const char *Name() const { return m_10; }
#if VERSION > 8
    int m_v1522_14[5];
#else
    char m_v1512_14[0x18];
#endif
    CYString m_v1512_2c;
#if VERSION > 8
    // AT v1522 0x0047d190 ?SetFile_v1512@Info_006568a8@@QAEXVCYString@@@Z
    void SetFile_v1512(CYString name) { m_v1512_2c = name; }
#endif
    CYString Title() const { return m_v1512_2c; }
    void FUN_00561570(const char *name);
};
#endif
