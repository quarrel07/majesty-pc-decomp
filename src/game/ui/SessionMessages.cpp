// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj061 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e87cd _sprintf
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "common/counted.h"

// The object the state machine's Add_00416620 returns (a window); only the slots used here.
class Window_00443e60 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int a, int b);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void v11(int a, int b, int c, const char *d);
};

// The game-state machine of GameStates.cpp (Class_00415820); declared here as far as this file uses it.
// Add_00416620 returns the window as a pointer here (GameStates.cpp declares the same function as int).
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    Window_00443e60 *Add_00416620(int a, int b, int c, int d);
    CYText Fn_00416790(int v);
};

// The game's frame manager (SaveGameController.cpp: Class_00485fd0); the frame number is at +0x7c here.
class Class_00485fd0 {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x7c];
#if VERSION >= V1_0_0_26
    char v26_7c[8];
#endif
    int m_7c;
};

extern "C" Window_00443e60 *g_00655cbc;
extern "C" Class_00485fd0 *__cdecl FUN_00485fd0(void);

// The part of a dialog's window that is called here (SaveGameController.cpp: Class_DialogWindow).
class Class_DialogWindow {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24(int a);
#if VERSION > 8
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c(); virtual void vf_80(); virtual void vf_84();
    virtual void vf_88(); virtual void vf_8c(); virtual void vf_90(); virtual void vf_94(); virtual void vf_98(); virtual void vf_9c();
    virtual void vf_a0(); virtual void vf_a4();
    virtual void vf_a8(int a);
#endif
};

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    void FUN_0047d210(int id, int a);
#if VERSION > 7
    void FUN_0047d460(int a);
#endif
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
    void FUN_v26_0047f320(int id, const CYString *s);
    void FUN_v26_0047f300(int id, const char *text);
#endif
#if VERSION > 8
    Class_DialogWindow *Window_v1522() const;
#endif
    Class_DialogWindow *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
#if VERSION > 8
    int FUN_0047dde0();
#endif
};

// The owner the reference counted handle points to (a virtual destructor, one query in slot 2).
class Owner_00443490 {
public:
    virtual ~Owner_00443490();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};

// A reference counted handle, passed by value: the last one deletes the count and the owner.
#if VERSION >= V1_0_0_26
class Game_004a42a0 {
public:
    int FUN_004a5310(int id);
    const CYString &FUN_004a5670(int slot);
#if VERSION > 8
    void FUN_v1522_004f4030();
#endif
};
Game_004a42a0 *FUN_004a42a0();
#endif

// (What the other kind of handle points to, declared as far as it is used here.)
class Class_0052d710 {
public:
    virtual ~Class_0052d710();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};

// The same for the two functions that use another owner type (their destructor is another copy, 00417640).
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
};


#if VERSION > 7
bool FUN_004d9a70();                // the whole screen
#endif
// FUNCTION 0x004433c0
void FUN_004433c0()
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    g_00655cbc = Class_00415820::Instance_00415740()->Add_00416620(0x31315041, 0, 1, 0);
#if VERSION >= V1_0_0_26
#if VERSION >= V1_0_0_26
    g_00655cbc->SetString(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x123)));
    g_00655cbc->SetString(5000, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x124)));
#else
    g_00655cbc->v11(0x1f45, 0xf, 0, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x123)));
    g_00655cbc->v11(5000, 0xf, 0, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x124)));
#endif
#else
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x123)));
    g_00655cbc->v11(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x124)));
    g_00655cbc->v11(5000, 0xf, 0, buf);
#endif
    g_00655cbc->v8(0x157f, 0);
    g_00655cbc->v8(0x157d, 0);
    g_00655cbc->v8(0x157e, 0);
}

#if VERSION > 8
void FUN_00443c20(const CYString *text);

#if BUILD_OF_9 <= 2
#else
// The dialog's window. Nothing calls it; its name is ours.
// FUNCTION v1522 0x00473010
Class_DialogWindow *DialogView::Window_v1522() const
{
    Through((Class_Stream_004c0dc0 *)0);     // FITTED: puts the function behind those that call no template
    return m_04;
}
#endif

// FUNCTION 0x00443b00
void FUN_00443b00(int id)
{
    FUN_00443c20(&Class_00415820::Instance_00415740()->Fn_00416790(id));
}
// A game session (its name in slot 2; slot 9 tells whether the lobby was entered).
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
    virtual void v1();
    virtual const char *v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual bool v9();
};

class Texts {
public:
    const CYString &FUN_v1522_00662f90(const char *name) const;
};
Texts *FUN_v1522_006613b0();
void FUN_004c4c60();
#include <mmsystem.h>

#if BUILD_OF_9 <= 2
#else
// Waits until the session's lobby is entered; the window shows after two seconds, and Cancel ends the wait.
// FUNCTION v1522 0x00473040
bool FUN_v1522_00473040(Handle_00442bc0 session)
{
    CYString text;
    SimpleMenu menu(0x31315041);
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
    menu.FUN_v26_0047f340(0x1f45, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_JOINING_LOBBY_TITLE"));
    menu.FUN_v26_0047f340(5000, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_PLEASE_WAIT"));
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_v26_0047f340(0x157f, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_CANCEL"));
    bool entered = false;
    bool shown = false;
    unsigned long start = timeGetTime();
    for (;;) {
        FUN_004a42a0()->FUN_v1522_004f4030();
        if (session.m_00->v9()) {
            entered = true;
            break;
        }
        if (!shown) {
            if (timeGetTime() - start >= 2000) {
                menu.m_04->vf_a8(0);
                shown = true;
            } else {
                FUN_004c4c60();
                continue;
            }
        }
        if (menu.FUN_0047dde0() != 0x157f)
            continue;
        break;
    }
    return entered;
}

// A message with a title, and the number of the error behind it.
// FUNCTION v1522 0x00473210
bool FUN_v1522_00473210(const CYString &title, const CYString &message, short error)
{
    CYString text;
    SimpleMenu menu(0x31315041);
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
    menu.FUN_v26_0047f340(0x1f45, title);
    if (error == 0) {
        menu.FUN_v26_0047f340(5000, message);
    } else {
        CYString full;
        full = message;
        FUN_v26_004d3b50(&full, " (%d)", error);
        menu.FUN_v26_0047f340(5000, full);
    }
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_0047ddc0();
    return true;
}
#endif
#endif

// FUNCTION 0x00443490
#if VERSION >= V1_0_0_26
void FUN_00443490(int id)
{
    int slot = FUN_004a42a0()->FUN_004a5310(id);
#else
void FUN_00443490(Handle_00442bf0 h)
{
    char buf[1024];
#endif
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    CYString buf;
    FUN_v26_004d3ae0(&buf, &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x129)), FUN_004a42a0()->FUN_004a5670(slot).print());
    menu.FUN_v26_0047f340(5000, buf);
#else
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x129)), h.m_00->v2());
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_0047ddc0();
#if VERSION > 7
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00444870
void FUN_v26_00444870(Handle_00442bf0 h)
{
    FUN_00443490(h.m_00->v4());
}
#endif

// FUNCTION 0x004435f0
int FUN_004435f0(Handle_00417640 h, int ms)
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    int seconds = ms / 1000;
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x11f)));
    CYString name((const char *)h.m_00->v4());
    name.fromUTF8();
    CYString buf;
    FUN_v26_004d3ae0(&buf, &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x120)), name.print(), seconds);
    menu.FUN_v26_0047f340(5000, buf);
#else
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x11f)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x120)), h.m_00->v4(), seconds);
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157f, 0);
#if VERSION > 7
    int pick = menu.FUN_0047ddc0();
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
    switch (pick) {
#else
    switch (menu.FUN_0047ddc0()) {
#endif
    case 0x157d:
        return 1;
    case 0x157e:
        return 0;
    default:
        return 0;
    }
}

// FUNCTION 0x004437f0
int FUN_004437f0(Handle_00417640 h, int ms)
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    int seconds = ms / 1000;
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x121)));
    CYString name((const char *)h.m_00->v4());
    name.fromUTF8();
    CYString buf;
    FUN_v26_004d3ae0(&buf, &Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x122)), name.print(), seconds);
    menu.FUN_v26_0047f340(5000, buf);
#else
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x121)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x122)), h.m_00->v4(), seconds);
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157f, 0);
#if VERSION > 7
    int pick = menu.FUN_0047ddc0();
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
    switch (pick) {
#else
    switch (menu.FUN_0047ddc0()) {
#endif
    case 0x157d:
        return 1;
    case 0x157e:
        return 0;
    default:
        return 0;
    }
}

// FUNCTION 0x004439f0
int FUN_004439f0()
{
#if VERSION >= V1_0_0_26
    CYString buf;
#else
    char buf[1024];
#endif
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f300(0x1f45, "CheckSum Failure!");
#else
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, "CheckSum Failure!");
#endif
    int frame = FUN_00485fd0()->m_7c;
#if VERSION >= V1_0_0_26
    FUN_v26_004d3a90(&buf, "Frame %d: Checksum failure!  Dump Data before exiting?", frame);
    menu.FUN_v26_0047f340(5000, buf);
#else
    sprintf(buf, "Frame %d: Checksum failure!  Dump Data before exiting?", frame);
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157f, 0);
#if VERSION > 7
    int pick = menu.FUN_0047ddc0();
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
    switch (pick) {
#else
    switch (menu.FUN_0047ddc0()) {
#endif
    case 0x157d:
        return 1;
    case 0x157e:
        return 0;
    default:
        return 0;
    }
}

#if VERSION <= 8
#if VERSION >= V1_0_0_26
void FUN_00443c20(const CYString *text);
#endif

// FUNCTION 0x00443b00
void FUN_00443b00(int id)
{
#if VERSION >= V1_0_0_26
    FUN_00443c20(&Class_00415820::Instance_00415740()->Fn_00416790(id));
#else
    char buf[1024];
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(id));
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_0047ddc0();
#if VERSION > 7
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
#endif
#endif
}
#endif

// FUNCTION 0x00443c20
#if VERSION >= V1_0_0_26
void FUN_00443c20(const CYString *text)
#else
void FUN_00443c20(const char *text)
#endif
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(FUN_004d9a70() ? 2 : 0);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_v26_0047f320(5000, text);
#else
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    menu.FUN_0047d2d0(5000, 0xf, 0, text);
#endif
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_0047ddc0();
#if VERSION > 7
    if (!FUN_004d9a70())
        menu.FUN_0047d460(0);
#endif
}

// FUNCTION 0x00443d20
bool FUN_00443d20()
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    SimpleMenu menu(0x31315041);
#if VERSION > 7
    menu.FUN_0047d460(2);
#else
    menu.m_04->vf_24(2);
#endif
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_v26_0047f340(5000, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12b)));
#else
    strcpy(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12a)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, Class_00415820::Instance_00415740()->Fn_00416790(TEXT_ID(0x12b)));
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157f, 0);
    switch (menu.FUN_0047ddc0()) {
    case 0x157d:
        return true;
    case 0x157e:
        return false;
    case 0x157f:
        return true;
    default:
        return false;
    }
}

