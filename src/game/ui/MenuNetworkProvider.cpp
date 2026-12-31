// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj071 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <windows.h>
#if VERSION > 7
#define HANDLE_BEHIND_V1512
#endif
#include "game/ui/MenuNetworkProvider.h"
#include <string.h>
#include <stdio.h>
#include <map>
#include "rw/tvmap.h"
#if VERSION <= 7
#pragma hdrstop
#endif
#include <vector>
#if VERSION > 7
#pragma hdrstop
#endif

// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ
// AT 0x00442c70 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT 0x00458c20 ??1Handle_004a4240@@QAE@XZ
// AT 0x00458ca0 ??0?$Counted@VClass_0052d6f0@@@@QAE@ABV0@@Z
// AT 0x00458c00 ??0Handle_004a4240@@QAE@ABV0@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x00654d70 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655164 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1IA
// AT 0x00655214 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655210 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1IA
// AT 0x0065521c ?_Nil@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1PAU_Node@12@A
// AT 0x00655218 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1IA
// AT 0x00655208 ?_Nil@?$_Tree@HU?$pair@$$CBHUChoice_004586f0@@@std@@U_Kfn@?$map@HUChoice_004586f0@@U?$less@H@std@@V?$allocator@UChoice_004586f0@@@3@@2@U?$less@H@2@V?$allocator@UChoice_004586f0@@@2@@std@@1PAU_Node@12@A
// AT 0x0065520c ?_Nilrefs@?$_Tree@HU?$pair@$$CBHUChoice_004586f0@@@std@@U_Kfn@?$map@HUChoice_004586f0@@U?$less@H@std@@V?$allocator@UChoice_004586f0@@@3@@2@U?$less@H@2@V?$allocator@UChoice_004586f0@@@2@@std@@1IA
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00527c50 ??0Class_00527c50@@QAE@PAV?$Counted@VClass_0052d700@@@@@Z
// AT 0x005e87cd _sprintf
// AT 0x00458800 ??4Choice_004586f0@@QAEAAU0@ABU0@@Z
// AT 0x00442c20 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x00442cd0 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z


class Class_0052ce80;
class Class_0052ce90;
class Class_0052d6e0;
class Class_0052d6f0;
class Class_0052d700;
class Class_0052d710;

// A session, a connection (service provider) and a network library, as CNDataPacket.cpp declares them.
#if VERSION <= 8
class Handle_004a4240;
#endif
typedef Handle_00442bc0 SessionHandle;
typedef Handle_00442c70 ConnectionHandle;
typedef Handle_004a4240 ProviderHandle;
typedef Handle_00442ca0 SessionWrapperHandle;

// A counted handle to a player's wrapper.

#if VERSION > 8         // (by less<> at 00479b30, whose place is not that of less<unsigned long>)
typedef std::map<unsigned, SessionHandle> SessionMap;
#else
typedef std::map<unsigned long, SessionHandle> SessionMap;
#endif
typedef std::map<unsigned long, ConnectionHandle> ConnectionMap;
typedef std::map<unsigned long, ProviderHandle> ProviderMap;

// A session of a connection: only the slots used here.
class Class_0052d700 {
public:
    virtual ~Class_0052d700() = 0;
    virtual Class_0052d6f0 *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(int password) = 0;
};

// A connection (one service provider of a network library).
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0() = 0;
    virtual Class_0052d6e0 *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(char flag) = 0;
    virtual short V5() = 0;
#if VERSION >= V1_0_0_26
    virtual bool V6() = 0;
#else
    virtual char V6() = 0;
#endif
    virtual short V7(void *out) = 0;
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    virtual void v1522_20() = 0;        // its place among V7 and V8 is not known
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual unsigned short V8(SessionMap **out, char passwords) = 0;
#else
    virtual unsigned short V8(SessionMap **out, char passwords, int a = 0) = 0;
#endif
#else
    virtual short V8(SessionMap **out, char passwords) = 0;
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual unsigned short V9(char *name, char *password, int maxPlayers, int a, SessionHandle *out) = 0;
#else
    virtual unsigned short V9(char *name, char *password, int maxPlayers, int a, int b, SessionHandle *out) = 0;
#endif
#else
    virtual short V9(char *name, char *password, int maxPlayers, int a, SessionHandle *out) = 0;
#endif
};

#if VERSION <= 8
// A connection through DirectPlay: it knows its service provider.
class DirectPlayConnection : public Class_0052d6f0 {
public:
    char m_04[0x20];
    GUID m_24;
};


// DirectPlay: it knows the program that plays.
class DirectPlayLibrary : public Class_0052d6e0 {
public:
    GUID m_04;
};
#endif

// Base of the players' wrappers.
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90() = 0;
    virtual void *V1() = 0;
    virtual Class_0052ce80 *V2() = 0;
    virtual int V3() = 0;
    virtual char *V4() = 0;
    virtual short V5(const char *name) = 0;
    virtual unsigned long V6() = 0;
};


// Base of the sessions' wrappers, and a session's wrapper.
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80() = 0;
    virtual SessionHandle *V1() = 0;
    virtual char *V2() = 0;
    virtual int V3() = 0;
    virtual short V4(int password) = 0;
    virtual short V5(const char *name, Handle_00417640 *out) = 0;
};



class Class_00527c50 : public Class_0052ce80 {
public:
    Class_00527c50(SessionHandle *h);
    virtual ~Class_00527c50();
    virtual SessionHandle *V1();
    virtual char *V2();
    virtual int V3();
    virtual short V4(int password);
    virtual short V5(const char *name, Handle_00417640 *out);
    SessionHandle m_04;
    void *m_0c;
};

#if VERSION <= 8
// One way to play: a connection and the library it belongs to.
struct Choice_004586f0 {
    // FUNCTION 0x004586f0
    Choice_004586f0() {}
    ConnectionHandle m_00;
    ProviderHandle m_08;
};
typedef RWTValMap<int, Choice_004586f0, std::less<int> > ChoiceMap;
#endif

// What the other players are told about a player (the same as in MultiplayerStagingRoomController.cpp).
struct Link_00455ec0 {
    int m_00;
    int m_04;
#if VERSION > 8
    char m_08[36];              // a text; the stack is guarded where one is kept
#else
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
#endif
};

// The multiplayer game.
class Game_004a42a0 {
public:
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void FUN_004a4f80();
    void FUN_004a6040(SessionHandle *h);
#if VERSION > 8
    void FUN_v1522_004f3010();
#endif
    void SetSession(const SessionWrapperHandle &h) { m_48 = h; }
    void SetPlayer(const Handle_00417640 &h) { m_50 = h; }
    void SetProvider(const ProviderHandle &h) { m_30 = h; }
    void SetConnection(const ConnectionHandle &h) { m_38 = h; }
#if VERSION > 8
    const ConnectionHandle &Service() const { return m_38; }
    char m_00[0x20];
#else
    char m_00[0x30];
#endif
    ProviderHandle m_30;
    ConnectionHandle m_38;
    SessionHandle m_40;
    SessionWrapperHandle m_48;
    Handle_00417640 m_50;
#if VERSION >= V1_0_0_26
    char m_58[0x270];
#else
    char m_58[0x378];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1512_f8[0x64];
#elif BUILD_OF_9 == 2
    char m_v1512_f8[0x58];
#else
    char m_v1512_f8[0x60];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#endif
    int m_3d0;
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    char v26_2cc[0x1f0];
#else
    char v26_2cc[VERSION > 8 ? 0x1f4 : 0x1d0];
#endif
#else
    char v26_2cc[VERSION > 8 ? 0x1f4 : 0x1d0];
#endif
    char v26_49c;               // set when a game is joined
#if VERSION > 8
    void SetJoined(bool on) { v26_49c = on; }
#else
    void SetJoined() { v26_49c = 1; }
#endif
#endif
};

#if VERSION > 8
// DirectPlay: it knows the program that plays. (Behind the game there: by the order of their members.)
class DirectPlayLibrary : public Class_0052d6e0 {
public:
    void SetProgram(const GUID &id) { m_04 = id; }
    GUID m_04;
};

// A connection through DirectPlay: it knows its service provider.
class DirectPlayConnection : public Class_0052d6f0 {
public:
    GUID &Service() { return m_24; }
    char m_04[0x20];
    GUID m_24;
};

// One way to play: a connection and the library it belongs to.
struct Choice_004586f0 {
    // FUNCTION 0x004586f0
    Choice_004586f0() {}
    ConnectionHandle m_00;
    ProviderHandle m_08;
};
typedef RWTValMap<int, Choice_004586f0, std::less<int> > ChoiceMap;
#endif

// An item of a dialog's window.
struct Item_00457ec0 {
    char m_00[0x14];
    int m_14;
};

class Window_00457ec0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual Item_00457ec0 *v12(int a);
};

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView {
public:
    virtual ~DialogView();
    void FUN_0047d210(int id, int a);
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
    // One of a button's states: 11.
#if VERSION > 8
#define SetState11(id, on) FUN_0047d2d0(id, 11, on, 0)
#else
    void SetState11(int id, int on) { FUN_0047d2d0(id, 11, on, 0); }
#endif
    Window_00457ec0 *m_04;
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
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00415cc0(int a);
};

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
};

class App_004de410 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual HWND v10();
};

#if VERSION > 8
#define Player_006568a8 Data_004421f0         // (the name that GSIsoGameView.cpp gives the copy at 004598b0; one class, LIKELY)
#endif
struct Player_006568a8 {
    int m_00;
#if VERSION >= V1_0_0_26
    CYString m_04;
    const CYString &Name() const { return m_04; }
#else
    const char *m_04;
    const char *Name() const { return m_04; }
#endif
};

extern "C" {
extern Player_006568a8 *gQYX_006568a8;
extern int g_00642588;
extern int g_00646be8;
extern const GUID g_00616148 = {
#include "00616148.h"
};
extern const GUID g_006185d0;
extern const GUID g_006185e0;
extern const GUID g_006185f0;
}

Game_004a42a0 *__cdecl FUN_004a42a0();
Class_00415740 *__cdecl FUN_00415740();
Class_0043b2a0 *__cdecl FUN_0043b2a0();
App_004de410 *__cdecl FUN_004de410();
void __cdecl FUN_00443b00(int id);
void __cdecl FUN_004a4310();
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
short __cdecl FUN_005299e0(ProviderMap **out);

#if VERSION > 8
// (in front of its neighbors in the program of 2018)
// Every connection of every network library, numbered from 0.
// FUNCTION v1522 0x004905c0
inline bool LoadChoices(ChoiceMap &choices)
{
    int n = 0;
    ProviderMap *providers;
#if VERSION > 8
#if BUILD_OF_9 == 1
    g_00642588 = 1;
#else
    FUN_004a42a0()->FUN_v1522_004f3010();
#endif
    unsigned short err = FUN_005299e0(&providers);
    if ((short)err != 0)
        return false;
#else
    g_00642588 = 1;
    short err = FUN_005299e0(&providers);
    if (err != 0)
        return false;
#endif
    for (ProviderMap::iterator p = providers->begin(); p != providers->end(); ++p) {
        ProviderHandle library = (*p).second;
        ConnectionMap *connections;
        err = library->V3(&connections);
#if VERSION > 8
        if ((short)err != 0)
            continue;
        {
#else
        if (err == 0) {
#endif
            if (library->V2() == 1)
#if VERSION > 8
                ((DirectPlayLibrary *)library.m_00)->SetProgram(g_00616148);
#else
                ((DirectPlayLibrary *)library.m_00)->m_04 = g_00616148;
#endif
            for (ConnectionMap::iterator c = connections->begin(); c != connections->end(); ++c) {
                Choice_004586f0 choice;
                ConnectionHandle connection = (*c).second;
                choice.m_00 = connection;
                choice.m_08 = library;
                choices[n] = choice;
                n++;
            }
            delete connections;
        }
    }
    delete providers;
    return true;
}
#endif

// FUNCTION 0x00457410
bool FUN_00457410()
{
#if VERSION < V1_0_0_26
    char buf[1024];
#endif
    SimpleMenu menu(0x31315041);
#if VERSION >= V1_0_0_26
    menu.FUN_v26_0047f340(0x1f45, FUN_00415740()->FUN_00416790(TEXT_ID(0x12a)));
    menu.FUN_v26_0047f340(5000, FUN_00415740()->FUN_00416790(TEXT_ID(0x13e)));
#else
    strcpy(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x12a)));
    menu.FUN_0047d2d0(0x1f45, 0xf, 0, buf);
    sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x13e)));
    menu.FUN_0047d2d0(5000, 0xf, 0, buf);
#endif
    menu.FUN_0047d210(0x157f, 0);
    switch (menu.FUN_0047ddc0()) {
    case 0x157d:
        return true;
    case 0x157e:
        return false;
    default:
        return false;
    }
}

#if VERSION <= 8
// Creates a session for a number of players.
#if VERSION >= V1_0_0_26
inline short CreateSession(const ConnectionHandle &conn, const CYString &name, int players, SessionHandle *session)
#else
inline short CreateSession(const ConnectionHandle &conn, char *name, int players, SessionHandle *session)
#endif
{
    FUN_004a42a0()->m_3d0 = players;
    int max = FUN_004a42a0()->m_3d0;
#if VERSION > 8
    return conn->V9((char *)(const char *)name, 0, max, 0, 0, session);
#else
    return conn->V9((char *)(const char *)name, 0, max, 0, session);
#endif
}
#endif

// FUNCTION 0x00457540
int FUN_00457540()
{
#if VERSION > 8
    ConnectionHandle conn = FUN_004a42a0()->Service();
#else
    ConnectionHandle conn = FUN_004a42a0()->m_38;
#endif
    Handle_00417640 player;
#if VERSION >= V1_0_0_26
    CYString name;
    SessionHandle session;
    name = FUN_00415740()->FUN_00416790(TEXT_ID(0x13f));
    name.toUTF8();
#else
    SessionHandle session;
    char name[256];
    strcpy(name, FUN_00415740()->FUN_00416790(TEXT_ID(0x13f)));
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    FUN_004a42a0()->m_3d0 = 2;
    int max = FUN_004a42a0()->m_3d0;
#if BUILD_OF_9 == 1
    unsigned short made = conn->V9((char *)(const char *)name, 0, max, 0, &session);
#else
    unsigned short made = conn->V9((char *)(const char *)name, 0, max, 0, 0, &session);
#endif
    int bad = made;
    if ((short)bad != 0) {
#else
    if (CreateSession(conn, name, 2, &session) != 0) {
#endif
#else
    if (CreateSession(conn, name, 2, &session) != 0) {
#endif
#if VERSION >= V1_0_0_26
        FUN_00443b00(TEXT_ID(0x132));
#else
        FUN_00443b00(0x132);
#endif
        FUN_004a4310();
        return 0x39325041;
    }
    FUN_004a42a0()->FUN_004a6040(&session);
    SessionWrapperHandle wrapper(new Class_00527c50(&session));
    FUN_004a42a0()->SetSession(wrapper);
#if VERSION >= V1_0_0_26
    const CYString &who = gQYX_006568a8->Name();
    name = who;
    name.toUTF8();
#else
    char playerName[100];
    FUN_004d2ab0(playerName, gQYX_006568a8->Name(), 22);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    unsigned short code = wrapper->V5(name, &player);
    int err = (short)code;
#else
    int err = wrapper->V5(name, &player);
#endif
#else
    int err = wrapper->V5(playerName, &player);
#endif
    if (err != 0) {
        FUN_004bbce0("Error creating player.  Return code: %d", err);
        FUN_004a4310();
        return 0x39325041;
    }
    FUN_004a42a0()->SetPlayer(player);
    Link_00455ec0 link;
    link.m_00 = player->V6();
    link.m_04 = -1;
#if VERSION > 8
    link.m_08[0] = 0;
#else
    link.m_08 = 0;
#endif
    FUN_004a42a0()->FUN_004a4c70(player->V6(), link);
    return 0x33375041;
}

// FUNCTION 0x00457930
int FUN_00457930()
{
    ConnectionHandle conn;
#if VERSION > 8
    conn = FUN_004a42a0()->Service();
#else
    conn = FUN_004a42a0()->m_38;
#endif
    SessionMap *sessions;
    bool found = false;
#if VERSION > 8
    unsigned short err;
#else
    short err;
#endif
    while (!found) {
        err = conn->V8(&sessions, 1);
        if ((short)err != 0) {
            FUN_00443b00(TEXT_ID(0x130));
            FUN_004a4310();
            return 0x39325041;
        }
        found = !sessions->empty();
    }
    SessionHandle session = (*sessions->begin()).second;
    FUN_004a42a0()->FUN_004a6040(&session);
    err = session->V4(0);
    if ((short)err != 0) {
        FUN_00443b00(TEXT_ID(0x130));
        FUN_004a4310();
        return 0x39325041;
    }
    SessionWrapperHandle wrapper(new Class_00527c50(&session));
    FUN_004a42a0()->SetSession(wrapper);
    err = wrapper->V4(0);
    if ((short)err != 0) {
        FUN_00443b00(TEXT_ID(0x130));
        FUN_004a4310();
        return 0x39325041;
    }
#if VERSION >= V1_0_0_26
    CYString name(gQYX_006568a8->Name());
    name.toUTF8();
#else
    char playerName[100];
    FUN_004d2ab0(playerName, gQYX_006568a8->Name(), 22);
#endif
    Handle_00417640 player;
#if VERSION >= V1_0_0_26
    err = wrapper->V5(name, &player);
#else
    err = wrapper->V5(playerName, &player);
#endif
    if ((short)err != 0) {
#if VERSION >= V1_0_0_26
        FUN_00443b00(TEXT_ID(0x12c));
#else
        FUN_00443b00(0x12c);
#endif
        FUN_004a4310();
        return 0x39325041;
    }
    FUN_004a42a0()->SetPlayer(player);
    FUN_004a42a0()->FUN_004a4f80();
    Link_00455ec0 link;
    link.m_00 = player->V6();
    link.m_04 = -1;
#if VERSION > 8
    link.m_08[0] = 0;
#else
    link.m_08 = 0;
#endif
    FUN_004a42a0()->FUN_004a4c70(player->V6(), link);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    FUN_004a42a0()->SetJoined(true);
#else
    FUN_004a42a0()->SetJoined();
#endif
#endif
    return 0x33375041;
}

// FUNCTION 0x00457db0
int FUN_00457db0()
{
#if VERSION > 8
    ConnectionHandle conn = FUN_004a42a0()->Service();
#else
    ConnectionHandle conn = FUN_004a42a0()->m_38;
#endif
#if VERSION >= V1_0_0_26
    bool attached = conn->V6();
    if (attached == false) {
#else
    if (conn->V6() == 0) {
#endif
#if VERSION > 8
        unsigned short code = conn->V4(1);
        int err = (short)code;
#else
        int err = conn->V4(1);
#endif
        if (err != -13) {
            if (err != 0) {
#if VERSION >= V1_0_0_26
                FUN_00443b00(0x12f);
#else
                FUN_00443b00(0x12e);
#endif
                FUN_004a4310();
                return 0x39325041;
            }
        } else {
            FUN_004bb6a0("Service was already attached.  Ignoring error.");
        }
    }
    int result;
    if (FUN_00457410() != 0)
        result = FUN_00457540();
    else
        result = FUN_00457930();
    return result;
}

#if VERSION <= 8
// Every connection of every network library, numbered from 0.
// FUNCTION v1522 0x004905c0
inline bool LoadChoices(ChoiceMap &choices)
{
    int n = 0;
    ProviderMap *providers;
#if VERSION > 8
    FUN_004a42a0()->FUN_v1522_004f3010();
    unsigned short err = FUN_005299e0(&providers);
    if ((short)err != 0)
        return false;
#else
    g_00642588 = 1;
    short err = FUN_005299e0(&providers);
    if (err != 0)
        return false;
#endif
    for (ProviderMap::iterator p = providers->begin(); p != providers->end(); ++p) {
        ProviderHandle library = (*p).second;
        ConnectionMap *connections;
        err = library->V3(&connections);
#if VERSION > 8
        if ((short)err != 0)
            continue;
        {
#else
        if (err == 0) {
#endif
            if (library->V2() == 1)
#if VERSION > 8
                ((DirectPlayLibrary *)library.m_00)->SetProgram(g_00616148);
#else
                ((DirectPlayLibrary *)library.m_00)->m_04 = g_00616148;
#endif
            for (ConnectionMap::iterator c = connections->begin(); c != connections->end(); ++c) {
                Choice_004586f0 choice;
                ConnectionHandle connection = (*c).second;
                choice.m_00 = connection;
                choice.m_08 = library;
                choices[n] = choice;
                n++;
            }
            delete connections;
        }
    }
    delete providers;
    return true;
}
#endif

// FUNCTION 0x00457ec0
int FUN_00457ec0()
{
    ChoiceMap choices;
    SimpleMenu menu(0x32345041);
    if (!LoadChoices(choices)) {
        FUN_004a4310();
        return 0x39325041;
    }
    menu.FUN_0047d2d0(7, 10, 1, 0);
    menu.FUN_0047d2d0(8, 10, 1, 0);
    menu.FUN_0047d2d0(9, 10, 1, 0);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    menu.FUN_0047d2d0(1000, 10, 1, 0);
#endif
#endif
    bool found = false;
    ChoiceMap::iterator it;
    for (it = choices.begin(); it != choices.end(); it++) {
        if ((*it).second.m_08->V2() == 1) {
            ConnectionHandle connection = (*it).second.m_00;
#if VERSION > 8
            GUID id = ((DirectPlayConnection *)connection.m_00)->Service();
#else
            GUID id = ((DirectPlayConnection *)connection.m_00)->m_24;
#endif
            if (id == g_006185d0) {
                menu.FUN_0047d2d0(9, 10, 0, 0);
                if (g_00646be8 == 2) {
                    menu.SetState11(9, 1);
                    found = true;
                }
            } else if (id == g_006185e0) {
                menu.FUN_0047d2d0(8, 10, 0, 0);
                if (g_00646be8 == 1) {
                    menu.SetState11(8, 1);
                    found = true;
                }
            } else if (id == g_006185f0) {
                menu.FUN_0047d2d0(7, 10, 0, 0);
                if (g_00646be8 == 0) {
                    menu.SetState11(7, 1);
                    found = true;
                }
            }
#if VERSION > 8
#if BUILD_OF_9 == 1
#elif BUILD_OF_9 == 2
        } else if ((*it).second.m_08->V2() == 3) {
            ConnectionHandle connection = (*it).second.m_00;
            menu.FUN_0047d2d0(1000, 10, 0, 0);
            if (g_00646be8 == 4) {
                menu.SetState11(1000, 1);
                found = true;
            }
#else
        } else if ((*it).second.m_08->V2() == 4) {
            ConnectionHandle connection = (*it).second.m_00;
            menu.FUN_0047d2d0(1001, 10, 0, 0);
            if (g_00646be8 == 5) {
                menu.SetState11(1001, 1);
                found = true;
            }
#endif
#endif
        }
    }
    if (!found)
        menu.SetState11(10, 1);
    int result;
    switch (menu.FUN_0047ddc0()) {
    case 0x138a: {
        Item_00457ec0 *item = menu.m_04->v12(99);
        if (item == 0) {
            FUN_004a4310();
            result = 0x39325041;
        } else {
#if VERSION > 8
            unsigned id = item->m_14;
#else
            int id = item->m_14;
#endif
            switch (id) {
            default:
                g_00646be8 = 3;
                break;
            case 9:
                g_00646be8 = 2;
                break;
            case 8:
                g_00646be8 = 1;
                break;
            case 7:
                g_00646be8 = 0;
                break;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
            case 1000:
                g_00646be8 = 4;
                break;
#if BUILD_OF_9 == 3
            case 1001:
                g_00646be8 = 5;
                break;
#endif
#endif
#endif
            }
            FUN_0043b2a0()->v17();
            if (id == 8 || id == 7 || id == 9) {
                Choice_004586f0 chosen;
                for (it = choices.begin(); it != choices.end(); it++) {
                    if ((*it).second.m_08->V2() == 1) {
                        ConnectionHandle connection = (*it).second.m_00;
#if VERSION > 8
                        GUID guid = ((DirectPlayConnection *)connection.m_00)->Service();
#else
                        GUID guid = ((DirectPlayConnection *)connection.m_00)->m_24;
#endif
                        if ((id == 8 && guid == g_006185e0) || (id == 7 && guid == g_006185f0) ||
                            (id == 9 && guid == g_006185d0)) {
                            chosen.m_08 = (*it).second.m_08;
                            chosen.m_00 = (*it).second.m_00;
                            break;
                        }
                    }
                }
                FUN_004a42a0()->SetProvider(chosen.m_08);
                FUN_004a42a0()->SetConnection(chosen.m_00);
                if (id == 8 || id == 7)
                    result = FUN_00457db0();
                else
                    result = 0x33335041;
            } else if (id == 10) {
#if VERSION > 7
                if ((unsigned)ShellExecuteA(FUN_004de410()->v10(), "Open", "majestyx-zone.url", 0, 0, 1) < 32)
                    ShellExecuteA(FUN_004de410()->v10(), "Open", "majesty-zone.url", 0, 0, 1);
#else
                ShellExecuteA(FUN_004de410()->v10(), "Open", "majesty-zone.url", 0, 0, 1);
#endif
                FUN_00415740()->FUN_00415cc0(9);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
            } else if (id == 1000) {
                Choice_004586f0 chosen;
                for (it = choices.begin(); it != choices.end(); it++) {
                    if ((*it).second.m_08->V2() == 3) {
                        ConnectionHandle connection = (*it).second.m_00;
                        chosen.m_08 = (*it).second.m_08;
                        chosen.m_00 = (*it).second.m_00;
                        break;
                    }
                }
                FUN_004a42a0()->SetProvider(chosen.m_08);
                FUN_004a42a0()->SetConnection(chosen.m_00);
                result = 0x33335041;
#if BUILD_OF_9 == 3
            } else if (id == 1001) {
                Choice_004586f0 chosen;
                for (it = choices.begin(); it != choices.end(); it++) {
                    if ((*it).second.m_08->V2() == 4) {
                        ConnectionHandle connection = (*it).second.m_00;
                        chosen.m_08 = (*it).second.m_08;
                        chosen.m_00 = (*it).second.m_00;
                        break;
                    }
                }
                FUN_004a42a0()->SetProvider(chosen.m_08);
                FUN_004a42a0()->SetConnection(chosen.m_00);
                result = 0x33335041;
#endif
#endif
#endif
            }
            FUN_0043b2a0()->v16();
        }
    } break;
    case 0x1f43:
        FUN_004a4310();
        result = 0x39325041;
        break;
    }
    return result;
}

#if VERSION > 7
// The handle's members stand behind the file's functions and in front of the templates'.
#if VERSION > 8
template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522()
{
    m_00 = 0;
    m_04 = new long(1);
}

template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522(Class_0052d6e0 *p)
{
    m_00 = p;
    m_04 = new long(1);
}

template <> inline Handle_v1522<Class_0052d6e0>::Handle_v1522(const Handle_v1522<Class_0052d6e0> &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    InterlockedIncrement(m_04);
}

template <> inline Handle_v1522<Class_0052d6e0>::~Handle_v1522()
{
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        Class_0052d6e0 *p = m_00;
        delete p;
    }
}

template <> inline Class_0052d6e0 *Handle_v1522<Class_0052d6e0>::operator->() const { return m_00; }

template <> inline Handle_v1522<Class_0052d6e0> &Handle_v1522<Class_0052d6e0>::operator=(const Handle_v1522<Class_0052d6e0> &h)
{
    InterlockedIncrement(h.m_04);
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        delete m_00;
    }
    m_04 = h.m_04;
    m_00 = h.m_00;
    return *this;
}
#else
inline Handle_004a4240::Handle_004a4240()
{
    m_00 = 0;
    m_04 = new long(1);
}

inline Handle_004a4240::Handle_004a4240(Class_0052d6e0 *p)
{
    m_00 = p;
    m_04 = new long(1);
}

inline Handle_004a4240::Handle_004a4240(const Handle_004a4240 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    InterlockedIncrement(m_04);
}

inline Handle_004a4240::~Handle_004a4240()
{
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        Class_0052d6e0 *p = m_00;
        delete p;
    }
}

inline Handle_004a4240 &Handle_004a4240::operator=(const Handle_004a4240 &h)
{
    InterlockedIncrement(h.m_04);
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        delete m_00;
    }
    m_04 = h.m_04;
    m_00 = h.m_00;
    return *this;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0048c1b0 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x0048c1b0
int Part_v1522_0048c1b0::Get() const
{
    return m_00;
}
#endif
#endif
