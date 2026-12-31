// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj190 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e94fb _malloc
// AT 0x006140cc __imp__GetModuleFileNameA@12
// AT 0x004b9ad2 _GetFileVersionInfoSizeA@8
// AT 0x004b9acc _GetFileVersionInfoA@16
// AT 0x004b9ac6 _VerQueryValueA@16
// AT 0x006544d4 ??_C@_00A@?$AA@
// AT 0x00646dd8 ??_C@_0CI@DPMH@?2StringFileInfo?2040904b0?2Product@
// AT 0x005e8b95 _free
// AT 0x005e87cd _sprintf
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <stdlib.h>
#include <stdio.h>
#include "cglib/CYString.h"

// Rogue Wave string (one pointer); its members are in the program.
class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    operator const char *() const { return m_00; }
    char *m_00;
};

// FUNCTION 0x004b0160
CYString FUN_004b0160()
{
    char *value;
    DWORD handle;
    UINT len;
    char path[0x104] = "";
    GetModuleFileNameA(0, path, 0x104);
    DWORD size = GetFileVersionInfoSizeA(path, &handle);
#if VERSION > 7
    if ((int)size > 0) {
#endif
    void *data = malloc(size);
    GetFileVersionInfoA(path, handle, size, data);
    VerQueryValueA(data, "\\StringFileInfo\\040904b0\\ProductVersion", (void **)&value, &len);
    CYString s(value);
    free(data);
    return s;
#if VERSION > 7
    }
    return CYString("");
#endif
}

// A window: only the slot used here.
class Window_004bc2e0 {
public:
    virtual ~Window_004bc2e0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(int a);
};

// A modal dialog and its button list (as in MenuMain.cpp).
class DialogView {
public:
    virtual ~DialogView();
    void FUN_0047d210(int id, int a);
    int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_0b_11(int a, int b);       // with a text of the game's own class
// AT v26 0x0047f340 ?v26_0b_11@DialogView@@QAEHHH@Z
#endif
    int v26_0b_9(int id, int a);   // the text setter
// AT v26 0x0047f300 ?v26_0b_9@DialogView@@QAEHHH@Z
#endif
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
#if VERSION > 7
    void FUN_v1512_00488470(int a);
#endif
    Window_004bc2e0 *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10[(4) / 4];
#else
    char v26_10[4];
#endif
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};

#if VERSION <= 8
char gE_00656538[52];
#endif

#if VERSION > 8
int __cdecl FUN_v26_004d3a90(CYString *out, const char *fmt, ...);
// FUNCTION 0x004b0260
#else
// FUNCTION 0x004b0260
#endif
#if VERSION > 8
void FUN_004b0260()
{
    CYString text;
    FUN_v26_004d3a90(&text, "Majesty Expansion v. %s", (const char *)FUN_004b0160());
    SimpleMenu box(0x31315041);
    box.FUN_v1512_00488470(2);
    box.FUN_0047d210(0x157f, 1);
    box.FUN_0047d210(0x157d, 0);
    box.FUN_0047d210(0x157e, 0);
    box.v26_0b_9(0x1f45, (int)"Version");
    box.v26_0b_11(0x1388, (int)&text);
    box.FUN_0047ddc0();
}
#else
void FUN_004b0260()
{
#if EXPANSION
    sprintf(gE_00656538, "Majesty Expansion v. %s", (const char *)FUN_004b0160());
#else
    sprintf(gE_00656538, "Majesty v. %s", (const char *)FUN_004b0160());
#endif
    SimpleMenu box(0x31315041);
#if VERSION > 7
    box.FUN_v1512_00488470(2);
#else
    box.m_04->v9(2);
#endif
    box.FUN_0047d210(0x157f, 1);
    box.FUN_0047d210(0x157d, 0);
    box.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
    box.v26_0b_9(0x1f45, (int)"Version");
#else
    box.FUN_0047d2d0(0x1f45, 0xf, 0, (int)"Version");
#endif
#if VERSION >= V1_0_0_26
    box.v26_0b_9(0x1388, (int)gE_00656538);
#else
    box.FUN_0047d2d0(0x1388, 0xf, 0, (int)gE_00656538);
#endif
    box.FUN_0047ddc0();
}
#endif
