// CL_FLAGS: /O2 /Ob2 /GX /GR /YX
// Object obj060 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e878c _atexit
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8c0a _exit
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00527c50 ??0Class_0052ce80@@QAE@ABV?$Counted@VClass_0052d700@@@@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x00654d70 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1PAU_Node@12@A
// AT v1512 0x00488470 ?vf_38@DialogView@@UAEXH@Z
// INLINE v1512 0x00448ef0 ??1?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@QAE@XZ
// INLINE v1512 0x00448f20 ??1?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@QAE@XZ
#include "common/version.h"
#include <iostream>
#if VERSION == V1_0_0_28 || VERSION == V1_0_0_28_GOLD || VERSION > 7
#include <iostream.h>       // FITTED, the three, for the numbers of the guards: with them that of lastSession has the number 37 (without: 25), which puts it in front of
#include "rw/wstring.h"     // lastSession in .bss, as in the original
#include "rw/regexp.h"
#endif
#pragma hdrstop
#include <istream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <windows.h>
#include "common/counted.h"
#if VERSION > 8
#include "common/through.h"
#endif
// (Made up: what makes the compiler write the handles' members in the order of the kinds here.)
class Handles_00442e00 {
    Handle_00442bc0 m_session;
    Handle_00442bf0 m_player;
    Handle_00417640 m_playerWrapper;
    Handle_00442c70 m_connection;
    Handle_00442ca0 m_sessionWrapper;
};
#include <math.h>      // (only for the order of the functions: fitted, not evidence)
#include <stdlib.h>
#include <string.h>
#include <map>

// The screen where a player names and starts a network game.

// A game session that is announced (its name in slot 2).
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
    virtual void vf_04();
    virtual const char *vf_08();
#if VERSION > 8
#if BUILD_OF_9 == 2
    virtual void vf_0c(); virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual bool vf_24();                       // whether the session is ready
#endif
#endif
};

// A player of the session (the class MultiplayerStagingRoomController.cpp calls by the same name).
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual const char *vf_10();
    virtual void vf_14();
    virtual int vf_18();
};

class Class_0052d710 {
public:
    virtual ~Class_0052d710();
};

// Counted handles: the object and its shared count.



#if VERSION > 8
class Transport_v1522 {
public:
    virtual ~Transport_v1522();
    virtual void vf_04();
    virtual int vf_08();                        // its kind
};
#endif

// The network service the game runs on.
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0();
#if VERSION > 8
    virtual Transport_v1522 *vf_04();
    virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
#if BUILD_OF_9 == 1
    virtual void vf_20(std::map<unsigned, Handle_00442bc0> **out, int a);
    virtual unsigned short vf_24(const char *name, int a, int kind, int b, Handle_00442bc0 *out);
#elif BUILD_OF_9 == 2
    virtual void vf_20(std::map<unsigned, Handle_00442bc0> **out, int a, int b);
    virtual unsigned short vf_24(const char *name, int a, int kind, int b, int visible, Handle_00442bc0 *out);
#else
    virtual void vf_20();
    virtual void vf_24_list(std::map<unsigned, Handle_00442bc0> **out, int a, int b);
    virtual short vf_24(const char *name, int a, int kind, int b, int visible, Handle_00442bc0 *out);
#endif
#else
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20(std::map<unsigned long, Handle_00442bc0> **out, int a);
    virtual short vf_24(const char *name, int a, int kind, int b, Handle_00442bc0 *out);
#endif
};

// The link to the session that was joined (0x10 bytes).
class Class_0052ce80 {
public:
    Class_0052ce80(const Handle_00442bc0 &session);
    virtual ~Class_0052ce80();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
#if VERSION > 8
#if BUILD_OF_9 <= 2
    virtual unsigned short vf_14(const char *name, Handle_00417640 *out);
#else
    virtual short vf_14(const char *name, Handle_00417640 *out);
#endif
#else
    virtual short vf_14(const char *name, Handle_00417640 *out);
#endif
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
    virtual void vf_2c(); virtual void vf_30();
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 <= 2
    virtual unsigned short vf_34(std::map<unsigned long, Handle_00417640> **out);
#else
    virtual short vf_34(std::map<unsigned long, Handle_00417640> **out);
#endif
#else
    virtual short vf_34(std::map<unsigned long, Handle_00417640> **out);
#endif
#else
    virtual void vf_34(std::map<unsigned long, Handle_00417640> **out);
#endif
    char m_04[0xc];
};



// One entry of the player table (0x2c bytes).
struct Link_00455ec0 {
#if VERSION > 8
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c[0x20];
#else
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0) {}
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
#endif
};

#if VERSION > 8
// (nothing calls the two; whose they are is NOT KNOWN. They stand in front of the class behind, among the late ones: FITTED)
#if BUILD_OF_9 == 1      // (the first is in src/game/ui/MenuMain.cpp there)
#else
struct Small_v1522_00470aa0 {
    int f();
    char pad0[0x2c];
    int m;
};
// FUNCTION v1522 0x00470aa0
int Small_v1522_00470aa0::f()
{
    Through((class Class_Stream_004c0dc0 *)0);
    return m != 0;
}
#endif
struct Small_v1522_00470ab0 {
    int f();
    char pad0[0x14];
    int m;
};
// FUNCTION v1522 0x00470ab0
int Small_v1522_00470ab0::f()
{
    Through((class Class_Stream_004c0dc0 *)0);
    return m;
}
#endif
#if VERSION > 8
#define Game_004421f0 Game_004a42a0       // (the name the other files give the class)
#endif
// The game's options and session (FUN_004a42a0 returns it).
class Game_004421f0 {
public:
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void FUN_004a6040(Handle_00442bc0 *session);
#if VERSION > 8
    void SetSession(const Handle_00442ca0 &link) { m_48 = link; }
#else
    void SetLink(const Handle_00442ca0 &link) { m_48 = link; }
#endif
    void SetPlayer(const Handle_00417640 &player) { m_50 = player; }
#if VERSION > 8
    int FUN_v1522_004f3b30();                   // the kind of transport, 0: none
#if BUILD_OF_9 == 2
    void FUN_v1522_004f4030();
#endif
    void FUN_004a4f80();
    const Handle_00442c70 &Service() const { return m_38; }
    void SetMode(int v);
    char m_00[0x28];
    Handle_00442c70 m_38;
    char m_40[8];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
#if BUILD_OF_9 == 1
    char v1522_48[0x31c - 0x48];
#elif BUILD_OF_9 == 2
    char v1522_48[0x310 - 0x48];
#else
    char v1522_48[0x318 - 0x48];
#endif
#else
    char m_00[0x38];
    Handle_00442c70 m_38;
    char m_40[8];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
#endif
#if VERSION <= 8
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char m_58[0x318 - 0x58];
#else
    char m_58[0x2c8 - 0x58];
#endif
#else
    char m_58[0x3d0 - 0x58];
#endif
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
    int m_3d0;
};

#if VERSION > 8
// FUNCTION v1522 0x004704a0
void Game_004a42a0::SetMode(int v) { m_3d0 = v; }
#endif

// A control of the screen.
class Control_004421f0 {
public:
    char m_00[0x14];
    int m_14;
    char m_18[0x6c - 0x18];
    int m_6c;
};

// The screen's window.
class Window_004421f0 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int a);
    virtual void vf_28(); virtual void vf_2c();
    virtual Control_004421f0 *vf_30(int group);
    Control_004421f0 *FUN_004bc2e0(int id);
};

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView {
public:
    virtual ~DialogView();
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION > 7
    virtual void vf_38(int a);
#endif
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
    void FUN_v26_0047f3a0(int id, CYString *out);
#endif
    Window_004421f0 *m_04;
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

// The hotkeys' hook (HotkeyHook.cpp: HotkeyHook_0043f310).
class Class_0043f3e0 {
public:
    void Disable() { m_08 = 0; FUN_0043f3b0(); }
    void Enable() { m_08 = 1; FUN_0043f310(); }
    void FUN_0043f3b0();
    void FUN_0043f310();
    int m_00;
    int m_04;
    char m_08;
};

#if VERSION >= V1_0_0_26
struct Data_004421f0 {
    const CYString &Name() const { return m_04; }
    int m_00;
    CYString m_04;
};
#else
struct Data_004421f0 {
    const char *Name() const { return m_04; }
    int m_00;
    char *m_04;
};
#endif

Class_0043f3e0 *__cdecl FUN_0043f3e0();
void __cdecl FUN_00443b00(int id);
char __cdecl FUN_00443d20();
void __cdecl FUN_00452720();
Game_004421f0 *__cdecl FUN_004a42a0();
#if VERSION > 7
void __cdecl FUN_v1512_004b7e40();     // (writes the name into the settings, in place of FUN_004a3d70)
#else
void __cdecl FUN_004a3d70();
#endif
void __cdecl FUN_004a4310();
void __cdecl FUN_004bbce0(const char *fmt, ...);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int size);

extern "C" {
#if VERSION >= V1_0_0_26
extern CYString gC_00656368;
#else
char gA_00654ce8[128];
extern char gC_00656368[0x80];
#endif
extern Data_004421f0 *gQYX_006568a8;
}

#if VERSION > 8         // (by less<> at 00479b30, whose place is not that of less<unsigned long>)
typedef std::map<unsigned, Handle_00442bc0> SessionMap;
#else
typedef std::map<unsigned long, Handle_00442bc0> SessionMap;
#endif
typedef std::map<unsigned long, Handle_00417640> PlayerMap;

#if VERSION >= V1_0_0_26
static inline bool Same_004421f0(const CYString &a, const char *b)
{
    int order = a.compareTo(b, CYString::ignoreCase);
    return order == 0;
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// The link this program makes (the class by its name in the network library's files).
class Class_00527c50 : public Class_0052ce80 {
public:
    Class_00527c50(Handle_00442bc0 *session);
};
// (as in 1.5.1.2: who can see the session is not asked yet)
// FUNCTION 0x004421f0
unsigned FUN_004421f0()
{
    static CYString lastSession;
    CYString title;
    SimpleMenu menu('55PA');
    menu.vf_38(2);
    Handle_00442bc0 session;
    SessionMap *sessions = 0;
    PlayerMap *players = 0;
    Handle_00417640 player;
    Handle_00442bf0 unused;
    Handle_00442c70 service(FUN_004a42a0()->Service());
    service->vf_18();
    if (gC_00656368.length() > 0) {
        lastSession = gC_00656368;
        lastSession.fromUTF8();
    }
    if (lastSession.length() > 0)
        menu.FUN_v26_0047f340(0x1389, lastSession);
    menu.FUN_0047d2d0(0x1389, 0x34, 1, 0);
    Control_004421f0 *edit = menu.m_04->FUN_004bc2e0(0x1389);
    if (edit)
        edit->m_6c = 0x15;
    Class_0043f3e0 *hook = FUN_0043f3e0();
    hook->m_08 = 0;
    hook->FUN_0043f3b0();
    bool done = false;
    while (!done) {
        switch (menu.FUN_0047dde0()) {
        case 5000: {
            menu.FUN_v26_0047f3a0(0x1389, &lastSession);
            title = lastSession;
            title.toUTF8();
            service->vf_20(&sessions, 0);
            for (SessionMap::iterator it = sessions->begin(); it != sessions->end(); ++it) {
                const char *other = (*it).second->vf_08();
                int order = title.compareTo(other, CYString::ignoreCase);
                if (order == 0) {
                    FUN_00443b00(TEXT_ID(0x131));
                    return '33PA';
                }
            }
            if (sessions) {
                delete sessions;
                sessions = 0;
            }
            switch (menu.m_04->vf_30(1)->m_14) {
            case 0x138c:
                FUN_004a42a0()->m_3d0 = 4;
                break;
            case 0x138b:
                FUN_004a42a0()->m_3d0 = 3;
                break;
            case 0x138a:
                FUN_004a42a0()->m_3d0 = 2;
                break;
            default:
                FUN_004bbce0("ERROR - UNABLE to figure out which radio button selected");
                exit(-1);
            }
            int kind = FUN_004a42a0()->m_3d0;
            short failed = service->vf_24(title, 0, kind, 0, &session);
            if (failed != 0) {
                FUN_00443b00(TEXT_ID(0x132));
                FUN_004a4310();
                return '92PA';
            }
            FUN_004a42a0()->FUN_004a6040(&session);
            {
                Class_00527c50 *made = new Class_00527c50(&session);
                // FITTED: the handle's pointer is a value of its own beside `made`, set in both arms, so the calls through `made` say nothing about it
                // and both exits below ask for null before the delete.
                Class_0052ce80 *held;
                if (made)
                    held = made;
                else
                    held = 0;
                Handle_00442ca0 link(held);
                FUN_004a42a0()->SetSession(link);
                CYString name(gQYX_006568a8->Name());
                name.toUTF8();
                short error = made->vf_34(&players);
                if (error == 0) {
                    for (PlayerMap::iterator pit = players->begin(); pit != players->end(); ++pit) {
                        const char *other = (*pit).second.m_00->vf_10();
                        int order = name.compareTo(other, CYString::ignoreCase);
                        if (order == 0) {
                            if (FUN_00443d20())
                                FUN_00452720();
                            return '33PA';
                        }
                    }
                    delete players;
                    players = 0;
                }
                error = made->vf_14(name, &player);
                if (error != 0) {
                    FUN_004bbce0("Error creating player.  Return code: %d", error);
                    FUN_004a4310();
                    return '92PA';
                }
                __assume(link.m_00 != 0);     // FITTED: the end of this block does not ask; a check of a debug build may have stood here
                FUN_004a42a0()->SetPlayer(player);
                Link_00455ec0 entry;
                entry.m_00 = player.m_00->vf_18();
                entry.m_04 = -1;
                entry.m_08 = 0;
                char *text = entry.m_0c;      // FITTED, as in 1.5.2.28
                FUN_004a42a0()->FUN_004a4c70(player.m_00->vf_18(), entry);
            }
            done = true;
            break;
        }
        case 0x1f43:
            FUN_004a4310();
            return '92PA';
        }
    }
    hook->m_08 = 1;
    hook->FUN_0043f310();
    gC_00656368 = title;
    FUN_v1512_004b7e40();
    return '37PA';
}
#elif BUILD_OF_9 == 2
// The link this program makes (the class by its name in the network library's files).
class Class_00527c50 : public Class_0052ce80 {
public:
    Class_00527c50(Handle_00442bc0 *session);
};
// AT v1522 0x007d33ec ?gW_007d33ec@@3HA
int gW_007d33ec =                    // which of the three choices of who can see the session
#include "v1522_007d33ec.h"
;
// (as in 1.5.1.2, with the choice of who can see the session)
// FUNCTION v1522 0x00472460
unsigned FUN_004421f0()
{
    SimpleMenu menu('55PA');
    menu.vf_38(2);
    Handle_00442c70 service(FUN_004a42a0()->Service());
    service->vf_18();
    static CYString lastSession;
    if (gC_00656368.length() > 0) {
        lastSession = gC_00656368;
        lastSession.fromUTF8();
    }
    if (lastSession.length() > 0)
        menu.FUN_v26_0047f340(0x1389, lastSession);
    menu.FUN_0047d2d0(0x1389, 0x34, 1, 0);
    Control_004421f0 *edit = menu.m_04->FUN_004bc2e0(0x1389);
    if (edit)
        edit->m_6c = 0x15;
    Class_0043f3e0 *hook = FUN_0043f3e0();
    hook->m_08 = 0;
    hook->FUN_0043f3b0();
    int hidden = FUN_004a42a0()->FUN_v1522_004f3b30() != 3;
    menu.FUN_0047d2d0(0x13ec, 10, hidden, 0);
    menu.FUN_0047d2d0(0x13ed, 10, hidden, 0);
    menu.FUN_0047d2d0(0x13ee, 10, hidden, 0);
    menu.FUN_0047d2d0(gW_007d33ec, 11, 1, 0);
    CYString title;
    bool done = false;
    while (!done) {
        switch (menu.FUN_0047dde0()) {
        case 5000: {
            menu.FUN_v26_0047f3a0(0x1389, &lastSession);
            title = lastSession;
            title.toUTF8();
            if (service->vf_04()->vf_08() != 3) {
                SessionMap *sessions = 0;
                service->vf_20(&sessions, 0, 0);
                for (SessionMap::iterator it = sessions->begin(); it != sessions->end(); ++it) {
                    const char *other = (*it).second->vf_08();
                    int order = title.compareTo(other, CYString::ignoreCase);
                    if (order == 0) {
                        FUN_00443b00(TEXT_ID(0x131));
                        return '33PA';
                    }
                }
                if (sessions)
                    delete sessions;
            }
            switch (menu.m_04->vf_30(1)->m_14) {
            case 0x138c:
                FUN_004a42a0()->m_3d0 = 4;
                break;
            case 0x138b:
                FUN_004a42a0()->m_3d0 = 3;
                break;
            case 0x138a:
                FUN_004a42a0()->m_3d0 = 2;
                break;
            default:
                FUN_004bbce0("ERROR - UNABLE to figure out which radio button selected");
                exit(-1);
            }
            int visible = 0;
            gW_007d33ec = menu.m_04->vf_30(2)->m_14;
            switch (gW_007d33ec) {
            case 0x13ec:
                visible = 0;
                break;
            case 0x13ed:
                visible = 1;
                break;
            case 0x13ee:
                visible = 2;
                break;
            }
            Handle_00442bc0 session;
            int kind = FUN_004a42a0()->m_3d0;
            short failed = service->vf_24(title, 0, kind, 0, visible, &session);
            if (failed != 0) {
                FUN_00443b00(TEXT_ID(0x132));
                FUN_004a4310();
                return '92PA';
            }
            FUN_004a42a0()->FUN_004a6040(&session);
            while (!session->vf_24())
                FUN_004a42a0()->FUN_v1522_004f4030();
            Handle_00442ca0 link(new Class_00527c50(&session));
            FUN_004a42a0()->SetSession(link);
            CYString name(gQYX_006568a8->Name());
            name.toUTF8();
            if (FUN_004a42a0()->FUN_v1522_004f3b30() != 3) {
                PlayerMap *players = 0;
                // FITTED, the two calls: a null check beside the pointer leaves no code, but the calls say nothing about the handle, so the exits below ask before the delete;
                // the service's operator (the same code) because the program has no copy of the link's own.
                short error = (link.m_00 ? ((Class_0052ce80 *)((const Handle_00442c70 &)link).operator->()) : 0)->vf_34(&players);
                if (error == 0) {
                    for (PlayerMap::iterator pit = players->begin(); pit != players->end(); ++pit) {
                        const char *other = (*pit).second.m_00->vf_10();
                        int order = name.compareTo(other, CYString::ignoreCase);
                        if (order == 0) {
                            if (FUN_00443d20())
                                FUN_00452720();
                            return '33PA';
                        }
                    }
                    delete players;
                }
            }
            Handle_00417640 player;
            short error = (link.m_00 ? ((Class_0052ce80 *)((const Handle_00442c70 &)link).operator->()) : 0)->vf_14(name, &player);
            if (error != 0) {
                FUN_004bbce0("Error creating player.  Return code: %d", error);
                FUN_004a4310();
                return '92PA';
            }
            __assume(link.m_00 != 0);     // FITTED, as in 1.5.2.24: the normal end does not ask
            FUN_004a42a0()->SetPlayer(player);
            Link_00455ec0 entry;
            entry.m_00 = player.m_00->vf_18();
            entry.m_04 = -1;
            entry.m_08 = 0;
            char *text = entry.m_0c;      // FITTED, as in 1.5.2.28
            FUN_004a42a0()->FUN_004a4c70(player.m_00->vf_18(), entry);
            done = true;
            break;
        }
        case 0x1f43:
            FUN_004a4310();
            return '92PA';
        }
    }
    hook->m_08 = 1;
    hook->FUN_0043f310();
    gC_00656368 = title;
    FUN_v1512_004b7e40();
    return '37PA';
}
#else
class Texts {
public:
    const CYString &FUN_v1522_00662f90(const char *name) const;
};
Texts *FUN_v1522_006613b0();
// AT v1522 0x007d33ec ?gW_007d33ec@@3HA
int gW_007d33ec =                    // which of the three choices of who can see the session
#include "v1522_007d33ec.h"
;
bool FUN_v1522_00473040(Handle_00442bc0 session);
bool FUN_v1522_00473210(const CYString &title, const CYString &message, short error);


// Whether nobody in the session has the name yet; says so if one has.
// FUNCTION v1522 0x004721a0
static bool PlayerNameIsFree(Class_0052ce80 *link, const CYString &name)
{
    bool free = true;
    if (FUN_004a42a0()->FUN_v1522_004f3b30() != 3 && FUN_004a42a0()->FUN_v1522_004f3b30() != 4) {
        PlayerMap *players = 0;
        short error = link->vf_34(&players);
        if (error == 0) {
            for (PlayerMap::iterator it = players->begin(); it != players->end(); ++it) {
                const char *other = (*it).second.m_00->vf_10();
                int order = name.compareTo(other, CYString::ignoreCase);
                if (order == 0) {
                    if (FUN_00443d20())
                        FUN_00452720();
                    free = false;
                    break;
                }
            }
            delete players;
        }
    }
    return free;
}

// The same for the name of the session, among those announced.
// FUNCTION v1522 0x00472300
static bool SessionNameIsFree(Class_0052d6f0 *service, const CYString &name)
{
    bool free = true;
    if (service->vf_04()->vf_08() != 3 && service->vf_04()->vf_08() != 4) {
    SessionMap *sessions = 0;
    service->vf_24_list(&sessions, 0, 0);
    for (SessionMap::iterator it = sessions->begin(); it != sessions->end(); ++it) {
        const char *other = (*it).second->vf_08();
        int order = name.compareTo(other, CYString::ignoreCase);
        if (order == 0) {
            FUN_00443b00(TEXT_ID(0x131));
            free = false;
            break;
        }
    }
    delete sessions;
    }
    return free;
}

// FUNCTION v1522 0x00472460
unsigned FUN_004421f0()
{
    SimpleMenu menu('55PA');
    menu.vf_38(2);
    Handle_00442c70 service(FUN_004a42a0()->Service());
    service->vf_18();
    static CYString lastSession;
    if (gC_00656368.length() > 0) {
        lastSession = gC_00656368;
        lastSession.fromUTF8();
    }
    if (lastSession.length() > 0)
        menu.FUN_v26_0047f340(0x1389, lastSession);
    menu.FUN_0047d2d0(0x1389, 0x34, 1, 0);
    Control_004421f0 *edit = menu.m_04->FUN_004bc2e0(0x1389);
    if (edit)
        edit->m_6c = 0x15;
    Class_0043f3e0 *hook = FUN_0043f3e0();
    hook->m_08 = 0;
    hook->FUN_0043f3b0();
    int hidden = FUN_004a42a0()->FUN_v1522_004f3b30() != 3 && FUN_004a42a0()->FUN_v1522_004f3b30() != 4;
    menu.FUN_0047d2d0(0x13ec, 10, hidden, 0);
    menu.FUN_0047d2d0(0x13ed, 10, hidden, 0);
    menu.FUN_0047d2d0(0x13ee, 10, hidden, 0);
    menu.FUN_0047d2d0(gW_007d33ec, 11, 1, 0);
    CYString title;
    bool done = false;
    while (!done) {
        switch (menu.FUN_0047dde0()) {
        case 5000: {
            menu.FUN_v26_0047f3a0(0x1389, &lastSession);
            title = lastSession;
            title.toUTF8();
            if (!SessionNameIsFree(service.Get(), title))
                return '33PA';
            switch (menu.m_04->vf_30(1)->m_14) {
            case 0x138c:
                FUN_004a42a0()->m_3d0 = 4;
                break;
            case 0x138b:
                FUN_004a42a0()->m_3d0 = 3;
                break;
            case 0x138a:
                FUN_004a42a0()->m_3d0 = 2;
                break;
            default:
                FUN_004a4310();
                return '92PA';
            }
            int visible = 0;
            gW_007d33ec = menu.m_04->vf_30(2)->m_14;
            switch (gW_007d33ec) {
            case 0x13ec:
                visible = 0;
                break;
            case 0x13ed:
                visible = 1;
                break;
            case 0x13ee:
                visible = 2;
                break;
            }
            Handle_00442bc0 session;
            int kind = FUN_004a42a0()->m_3d0;
            short failed = service->vf_24(title, 0, kind, 0, visible, &session);
            if (failed != 0) {
                FUN_00443b00(TEXT_ID(0x132));
                FUN_004a4310();
                return '92PA';
            }
            FUN_004a42a0()->FUN_004a6040(&session);
            if (!FUN_v1522_00473040(session)) {
                FUN_004a4310();
                return '92PA';
            }
            Handle_00442ca0 link(new Class_0052ce80(session));
            Game_004421f0 *game = FUN_004a42a0();
            game->SetSession(link);
            FUN_004a42a0()->FUN_004a4f80();
            CYString name(gQYX_006568a8->Name());
            name.toUTF8();
            if (!PlayerNameIsFree(link.m_00, name))
                return '33PA';
            Handle_00417640 player;
            short error = link->vf_14(name, &player);
            if (error != 0) {
                FUN_v1522_00473210(FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_ERROR_TITLE"),
                    FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_UNABLE_TO_CREATE_PLAYER"), error);
                FUN_004a4310();
                return '92PA';
            }
            game = FUN_004a42a0();
            game->SetPlayer(player);
            Link_00455ec0 entry;
            entry.m_00 = player.m_00->vf_18();
            entry.m_04 = -1;
            entry.m_08 = 0;
            char *text = entry.m_0c;      // FITTED: the text is looked at, which gives the guard of /GS; what looks at it is not known
            FUN_004a42a0()->FUN_004a4c70(player.m_00->vf_18(), entry);
            done = true;
            break;
        }
        case 0x1f43:
            FUN_004a4310();
            return '92PA';
        }
    }
    hook->m_08 = 1;
    hook->FUN_0043f310();
    gC_00656368 = title;
    FUN_v1512_004b7e40();
    return '37PA';
}
#endif
#else
// FUNCTION 0x004421f0
unsigned FUN_004421f0()
{
#if VERSION >= V1_0_0_26
    static CYString lastSession;
    CYString title;
#endif
    SimpleMenu menu('55PA');
#if VERSION > 7
    menu.vf_38(2);
#else
    menu.m_04->vf_24(2);
#endif
    Handle_00442bc0 session;
#if VERSION > 7
    SessionMap *sessions = 0;
    PlayerMap *players = 0;
#endif
    Handle_00417640 player;
    Handle_00442bf0 unused;
    Handle_00442c70 service(FUN_004a42a0()->m_38);
    service->vf_18();
#if VERSION >= V1_0_0_26
    if (gC_00656368.length() > 0) {
        lastSession = gC_00656368;
        lastSession.fromUTF8();
    }
    if (lastSession.length() > 0)
        menu.FUN_v26_0047f340(0x1389, lastSession);
#else
    if (strlen(gC_00656368))
        FUN_004d2ab0(gA_00654ce8, gC_00656368, 0x80);
    if (strlen(gA_00654ce8))
        menu.FUN_0047d2d0(0x1389, 0xf, 0, gA_00654ce8);
#endif
    menu.FUN_0047d2d0(0x1389, 0x34, 1, 0);
    Control_004421f0 *edit = menu.m_04->FUN_004bc2e0(0x1389);
    if (edit)
        edit->m_6c = 0x15;
    Class_0043f3e0 *hook = FUN_0043f3e0();
    hook->Disable();
    bool done = false;
    while (!done) {
        switch (menu.FUN_0047dde0()) {
        case 5000: {
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f3a0(0x1389, &lastSession);
            title = lastSession;
            title.toUTF8();
#else
            menu.FUN_0047d2d0(0x1389, 0xe, 0x80, gA_00654ce8);
#endif
#if VERSION < 8
            SessionMap *sessions;
#endif
            service->vf_20(&sessions, 0);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            for (SessionMap::iterator it = sessions->begin(); it != sessions->end(); ++it) {
#else
            for (SessionMap::const_iterator it = sessions->begin(); it != sessions->end(); ++it) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 7
                const char *other = (*it).second->vf_08();
                int order = title.compareTo(other, CYString::ignoreCase);
                if (order == 0) {
#else
                if (Same_004421f0(title, (*it).second->vf_08())) {
#endif
#else
                if (strcmp(gA_00654ce8, (*it).second->vf_08()) == 0) {
#endif
                    FUN_00443b00(TEXT_ID(0x131));
                    return '33PA';
                }
            }
#if VERSION > 7
            if (sessions) {
                delete sessions;
                sessions = 0;
            }
#endif
            switch (menu.m_04->vf_30(1)->m_14) {
            case 0x138c:
                FUN_004a42a0()->m_3d0 = 4;
                break;
            case 0x138b:
                FUN_004a42a0()->m_3d0 = 3;
                break;
            case 0x138a:
                FUN_004a42a0()->m_3d0 = 2;
                break;
            default:
                FUN_004bbce0("ERROR - UNABLE to figure out which radio button selected");
                exit(-1);
            }
#if VERSION < 8
            PlayerMap *players;
#endif
#if VERSION < V1_0_0_26
            PlayerMap::const_iterator pit;
#endif
            int kind = FUN_004a42a0()->m_3d0;
#if VERSION >= V1_0_0_26
            short failed = service->vf_24(title, 0, kind, 0, &session);
#else
            short failed = service->vf_24(gA_00654ce8, 0, kind, 0, &session);
#endif
            if (failed != 0) {
                FUN_00443b00(TEXT_ID(0x132));
                FUN_004a4310();
                return '92PA';
            }
            FUN_004a42a0()->FUN_004a6040(&session);
            {
                Handle_00442ca0 link(new Class_0052ce80(session));
                FUN_004a42a0()->SetLink(link);
#if VERSION >= V1_0_0_26
                CYString name(gQYX_006568a8->Name());
                name.toUTF8();
                short error = link->vf_34(&players);
                if (error == 0) {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11 && VERSION < 8
                    for (PlayerMap::iterator pit = players->begin(); pit != players->end(); ++pit) {
#else
                    for (PlayerMap::const_iterator pit = players->begin(); pit != players->end(); ++pit) {
#endif
#if VERSION > 7
                        const char *other = (*pit).second.m_00->vf_10();
                        int order = name.compareTo(other, CYString::ignoreCase);
                        if (order == 0) {
#else
                        if (Same_004421f0(name, (*pit).second.m_00->vf_10())) {
#endif
                            if (FUN_00443d20())
                                FUN_00452720();
                            return '33PA';
                        }
                    }
                    delete players;
                    players = 0;
                }
                error = link.m_00->vf_14(name, &player);
#else
                char name[0x80];
                FUN_004d2ab0(name, gQYX_006568a8->Name(), 0x16);
                link->vf_34(&players);
                for (pit = players->begin(); pit != players->end(); ++pit) {
                    if (strcmp(name, (*pit).second->vf_10()) == 0) {
                        if (FUN_00443d20())
                            FUN_00452720();
                        return '33PA';
                    }
                }
                delete players;
                players = 0;
                short error = link->vf_14(name, &player);
#endif
                if (error != 0) {
                    FUN_004bbce0("Error creating player.  Return code: %d", error);
                    FUN_004a4310();
                    return '92PA';
                }
                FUN_004a42a0()->SetPlayer(player);
                Link_00455ec0 entry(player.m_00->vf_18());
                FUN_004a42a0()->FUN_004a4c70(player.m_00->vf_18(), entry);
            }
            done = true;
            break;
        }
        case 0x1f43:
            FUN_004a4310();
            return '92PA';
        }
    }
            hook->m_08 = 1;         // (FITTED, it fits only so: here and at the three handles above with .m_00, one inline call fewer each: SP4 takes the second begin() in line)
            hook->FUN_0043f310();
#if VERSION >= V1_0_0_26
            gC_00656368 = title;
#else
            strcpy(gC_00656368, gA_00654ce8);
#endif
#if VERSION > 7
            FUN_v1512_004b7e40();
#else
            FUN_004a3d70();
#endif
            return '37PA';
}
#endif

// INLINE 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ

// INLINE 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ


#if VERSION > 8
// INLINE v1522 0x00470540 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
#else
// INLINE 0x00442c20 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
#endif

// INLINE 0x00442c70 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ

#if VERSION <= 8          // (in 2018 an earlier object has the copy)
// INLINE 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
#endif

#if VERSION > 8
// INLINE v1522 0x00470640 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
#else
// INLINE 0x00442cd0 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
#endif
