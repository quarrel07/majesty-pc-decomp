// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj067 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e87cd _sprintf
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00527c50 ??0Class_0052ce80@@QAE@ABV?$Counted@VClass_0052d700@@@@@Z
// AT 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ
// AT 0x00442c70 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x00442cd0 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442c20 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
// AT 0x00654d70 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655164 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1IA
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x0065515c __Wios_init
#include "common/version.h"
#include <iostream>
#if VERSION < V1_0_0_26 || EXPANSION
#pragma hdrstop
#endif
#include <istream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26 && !EXPANSION
#pragma hdrstop
#endif
#include "common/dialogcalls.h"
#include <windows.h>
#include "common/counted.h"
#include <stdio.h>
#include <string.h>
#include <map>
#include <strstream>

void __cdecl FUN_004bbce0(const char *fmt, ...);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
void __cdecl FUN_00443b00(int id);
bool __cdecl FUN_00443d20();
unsigned __cdecl FUN_00452720();
void __cdecl FUN_004a4310();
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// The window of a dialog (its functions are in other objects).
class Window_00441bd0 {
public:
    virtual ~Window_00441bd0();
};

// A modal dialog (class map: DialogView; its functions are in DialogView.cpp).
class DialogView {
public:
    // FITTED: one inline call more between the function and the control; the function itself uses it once
    int Count(int id) { return FUN_0047d2d0(id, 0x18, 0, 0); }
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
    virtual void vf_28(int id, int a, int b, int c);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    Window_00441bd0 *m_04;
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
    int FUN_0047dde0();
};

// What a listed session tells about itself (0xc bytes).
struct Info_00449070 {
    int m_00;
    int m_04;
    int m_08;
};


// A player of a joined session.
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
};

// A session that can be joined.
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual unsigned short v4(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7(Info_00449070 *out);
#else
    virtual short v4(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7(Info_00449070 *out);
#endif
#else
    virtual short v4(int a);
    virtual void v5();
    virtual void v6();
    virtual void v7(Info_00449070 *out);
#endif
};

// Counted handles: the object and its shared count.


#if VERSION > 8         // (by less<> at 00479b30, whose place is not that of less<unsigned long>)
typedef std::map<unsigned, Handle_00442bc0> SessionMap;
#else
typedef std::map<unsigned long, Handle_00442bc0> SessionMap;
#endif

// The network service that finds sessions.
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual unsigned short v4(int a);
    virtual void v5();
    virtual char v6();
    virtual void v7();
    virtual unsigned short v8(SessionMap **out, int a);
#else
    virtual short v4(int a);
    virtual void v5();
    virtual char v6();
    virtual void v7();
    virtual short v8(SessionMap **out, int a);
#endif
#else
    virtual short v4(int a);
    virtual void v5();
    virtual char v6();
    virtual void v7();
    virtual short v8(SessionMap **out, int a);
#endif
};

// The session being joined (0x10 bytes; vtable 0x61badc).
class Class_0052ce80 {
public:
    Class_0052ce80(const Handle_00442bc0 &entry);
    virtual ~Class_0052ce80();
    virtual void v1();
    virtual void v2();
    virtual void v3();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual unsigned short v4(int a);
    virtual unsigned short v5(const char *name, Handle_00417640 *out);
#else
    virtual short v4(int a);
    virtual short v5(const char *name, Handle_00417640 *out);
#endif
#else
    virtual short v4(int a);
    virtual short v5(const char *name, Handle_00417640 *out);
#endif
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    Handle_00442bc0 m_04;
    int m_0c;
};



// One entry of the player table (0x2c bytes).
struct Link_00455ec0 {
    int m_00;
    int m_04;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_08[36];              // a text; the stack is guarded where one is kept
#else
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
#endif
#else
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
#endif
};

#if VERSION > 8
#if BUILD_OF_9 == 1
#define Class_004a42a0 Game_004a42a0    // (by its own name: the copy of Service() is the one of the files before)
#endif
#endif
// The game record (GSNetwork.cpp: Game_004a42a0), as far as this file uses it.
class Class_004a42a0 {
public:
    void FUN_004a4c70(unsigned id, Link_00455ec0 link);
    void FUN_004a4f80();
    void FUN_004a6040(const Handle_00442bc0 &h);
    void SetSession(const Handle_00442ca0 &h) { m_48 = h; }
    void SetPlayer(const Handle_00417640 &h) { m_50 = h; }
#if VERSION > 8
#if BUILD_OF_9 == 1
    const Handle_00442c70 &Service() const { return m_38; }
    char m_00[0x28];
    Handle_00442c70 m_38;
#else
    char m_00[0x38];
    Handle_00442c70 m_38;
#endif
#else
    char m_00[0x38];
    Handle_00442c70 m_38;
#endif
    int m_40;
    int m_44;
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
};
Class_004a42a0 *__cdecl FUN_004a42a0(void);

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
};
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *__cdecl FUN_00415740(void);

struct Info_006568a8 {
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1             // (no copy: the program's one goes by a name of obj020)
    __declspec(dllimport) __forceinline const CYString &Name() const { return m_04; }
#else
    const CYString &Name() const { return m_04; }
#endif
#else
    const CYString &Name() const { return m_04; }
#endif
    char m_00[4];
    CYString m_04;
#else
    const char *Name() const { return m_04; }
    char m_00[4];
    char *m_04;
#endif
};
extern Info_006568a8 *gQYX_006568a8;

unsigned gWXY_00655160;

static bool __cdecl FUN_00449070(DialogView *menu, SessionMap *sessions, bool force);

// Shows the error text, drops the network game and goes back to the main menu.
#if VERSION > 8
#if BUILD_OF_9 == 1
// (a macro: the compiler does not put the function in at each of the seven places)
#define Fail(id) (FUN_00443b00(id), FUN_004a4310(), 0x39325041)
#else
inline unsigned Fail(int id)
{
    FUN_00443b00(id);
    FUN_004a4310();
    return 0x39325041;
}
#endif
#else
inline unsigned Fail(int id)
{
    FUN_00443b00(id);
    FUN_004a4310();
    return 0x39325041;
}
#endif

#if VERSION >= V1_0_0_26
inline int CompareNames(const CYString &a, const char *b)
{
    int c = a.compareTo(b, CYString::ignoreCase);
    return c;
}
#endif

// FUNCTION 0x00449070
static bool __cdecl FUN_00449070(DialogView *menu, SessionMap *sessions, bool force)
{
    SessionMap *found = 0;
    Handle_00442c70 service;
#if VERSION > 8
#if BUILD_OF_9 == 1
    service = FUN_004a42a0()->Service();
#else
    service = FUN_004a42a0()->m_38;
#endif
#else
    service = FUN_004a42a0()->m_38;
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    short err = service.m_00->v8(&found, 1);
    if (err != 0)
#else
    if (service.m_00->v8(&found, 1) != 0)
#endif
#else
    if (service.m_00->v8(&found, 1) != 0)
#endif
        return false;
    if (found->size() == gWXY_00655160 && !force) {
        delete found;
        return true;
    }
    gWXY_00655160 = found->size();
#if VERSION > 8
#if BUILD_OF_9 == 1
    while (menu->FUN_0047d2d0(5000, 0x18, 0, 0) > 0)
#else
    while (menu->Count(5000) > 0)
#endif
#else
    while (menu->Count(5000) > 0)
#endif
        menu->FUN_0047d2d0(5000, 0x27, 0, 0);
    for (SessionMap::iterator it = found->begin(); it != found->end(); ++it) {
        Handle_00442bc0 entry((*it).second);
        Info_00449070 info;
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
        entry->v7(&info);
        CYString text(entry->v2());
#else
        entry.m_00->v7(&info);
        CYString text(entry.m_00->v2());
#endif
#else
        entry.m_00->v7(&info);
        CYString text(entry.m_00->v2());
#endif
        text.fromUTF8();
        FUN_v26_004d3b50(&text, "-%d %s", info.m_04, FUN_00415740()->FUN_00416790(TEXT_ID(0x13d)).print());
        int i = menu->AddText(5000, -1, text);
#else
        char text[1024];
        char count[256];
        entry.m_00->v7(&info);
        strcpy(text, entry.m_00->v2());
        sprintf(count, "-%d %s", info.m_04, FUN_00415740()->FUN_00416790(TEXT_ID(0x13d)));
        strcat(text, count);
        int i = menu->FUN_0047d2d0(5000, 0x26, -1, (int)text);
#endif
        if (i == -1) {
            delete found;
            return false;
        }
#if VERSION > 8
#if BUILD_OF_9 == 1
        menu->FUN_0047d2d0(5000, 0x25, i, (*it).first);      // (FITTED: `->` would leave a copy that has no place)
#else
        menu->FUN_0047d2d0(5000, 0x25, i, it->first);
#endif
#else
        menu->FUN_0047d2d0(5000, 0x25, i, it->first);
#endif
    }
    if (found->begin() != found->end())
        menu->FUN_0047d2d0(5000, 0x1b, 0, 0);
    menu->vf_28(0x238d, 5000, 1, 0);
    *sessions = *found;
    delete found;
    found = 0;
    int lines = menu->FUN_0047d2d0(5000, 0x18, 0, 0);
    if (lines > 0)
        menu->FUN_0047d2d0(0x138a, 10, 0, 0);
    else
        menu->FUN_0047d2d0(0x138a, 10, 1, 0);
    return true;
}

// FUNCTION 0x00448730
unsigned __cdecl FUN_00448730()
{
    SimpleMenu menu(0x33335041);
    SessionMap sessions;
    Handle_00442bc0 entry;
    short err = 0;
    Handle_00417640 player;
    int id = 0;
    unsigned next;
#if VERSION > 8
#if BUILD_OF_9 == 1
    Handle_00442c70 service = FUN_004a42a0()->Service();
#else
    Handle_00442c70 service = FUN_004a42a0()->m_38;
#endif
#else
    Handle_00442c70 service = FUN_004a42a0()->m_38;
#endif
    if (!service.m_00->v6()) {
        err = service.m_00->v4(1);
        switch (err) {
        default:
            return Fail(TEXT_ID(0x12e));
        case -13:
            FUN_004bb6a0("Service was already attached.  Ignoring error.");
            break;
        case 0:
            break;
        }
    }
    if (!FUN_00449070(&menu, &sessions, true))
        return Fail(TEXT_ID(0x12f));
    menu.FUN_0047d2d0(5000, 0x34, 1, 0);
    int r = 0;
    while (r == 0) {
        if (!FUN_00449070(&menu, &sessions, false))
            return Fail(TEXT_ID(0x12f));
        r = menu.FUN_0047dde0();
        switch (r) {
        case 0x1389:
            service.m_00->v6();
            next = 0x35355041;
            break;
        case 0x138a: {
            int count = menu.FUN_0047d2d0(5000, 0x18, 0, 0);
            if (count <= 0) {
                FUN_004bbce0("Can't join session that doesn't exist.  \nTODO: Disable this button when no sessions available.", err);
                next = 0x33335041;
                break;
            }
            int sel = menu.FUN_0047d2d0(5000, 0x22, 0, 0);
            if (sel == -1)
                sel = 0;
            id = 0;
            menu.FUN_0047d2d0(5000, 0x37, sel, (int)&id);
            entry = sessions[id];
            FUN_004a42a0()->FUN_004a6040(entry);
            FUN_0043b2a0()->v17();
            err = entry.m_00->v4(0);
            FUN_0043b2a0()->v16();
            if (err != 0)
                return Fail(TEXT_ID(0x130));
            Handle_00442ca0 session(new Class_0052ce80(entry));
            FUN_004a42a0()->SetSession(session);
            err = session.m_00->v4(0);
            if (err != 0)
                return Fail(TEXT_ID(0x130));
#if VERSION >= V1_0_0_26
            CYString name(gQYX_006568a8->Name());
            name.toUTF8();
#else
            char name[0x64];
            FUN_004d2ab0(name, gQYX_006568a8->Name(), 0x16);
#endif
            std::map<unsigned long, Handle_00417640> *players;
            session.m_00->v13(&players);
            for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); ++it) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
                const char *other = (*it).second.m_00->v4();      // (FITTED: `->` would leave a copy that has no place)
                int order = name.compareTo(other, CYString::ignoreCase);
                if (order == 0) {
#else
                if (0 == CompareNames(name, it->second.m_00->v4())) {
#endif
#else
                if (0 == CompareNames(name, it->second.m_00->v4())) {
#endif
#else
                if (strcmp(name, it->second.m_00->v4()) == 0) {
#endif
                    if (FUN_00443d20())
                        FUN_00452720();
                    return 0x33335041;
                }
            }
            delete players;
            players = 0;
#if VERSION >= V1_0_0_26
            err = session.m_00->v5(name.data(), &player);
#else
            err = session.m_00->v5(name, &player);
#endif
            if (err != 0)
                return Fail(TEXT_ID(0x12c));
            FUN_004a42a0()->SetPlayer(player);
            FUN_004a42a0()->FUN_004a4f80();
            Link_00455ec0 link;
            link.m_00 = player.m_00->v6();
            link.m_04 = -1;
#if VERSION > 8
#if BUILD_OF_9 == 1
            link.m_08[0] = 0;
#else
            link.m_08 = 0;
#endif
#else
            link.m_08 = 0;
#endif
            FUN_004a42a0()->FUN_004a4c70(player.m_00->v6(), link);
            next = 0x33375041;
            break;
        }
        case 0x1f43:
            FUN_004a4310();
            next = 0x39325041;
            break;
        }
    }
    return next;
}

#if VERSION <= 8       // (in 2018 src/game/ui/MenuCreateSession.cpp has the copy)
// INLINE 0x004495a0 ??0?$Counted@VClass_0052d700@@@@QAE@XZ
#endif


#if VERSION > 8
#endif
