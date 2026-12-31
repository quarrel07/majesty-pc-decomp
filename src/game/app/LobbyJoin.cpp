// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Joins the session of the lobby that started the program (up to 1.1.0.11 in CacheSettings.cpp).
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00527c50 ??0Class_0052ce80@@QAE@ABV?$Counted@VClass_0052d700@@@@@Z
// AT 0x00442cd0 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
// AT 0x00442c20 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
#include <iostream>
#include <windows.h>
#include "common/counted.h"
#include <map>

// A game session that is announced (MenuCreateSession.cpp).
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
};

// A player of the session (MultiplayerStagingRoomController.cpp).
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual const char *vf_10();
    virtual void vf_14();
    virtual int vf_18();
    virtual char vf_1c();
};

// Counted handles: the object and its shared count.


typedef std::map<unsigned long, Handle_00417640> PlayerMap;

// The link to the session that was joined (0x10 bytes).
class Class_0052ce80 {
public:
    Class_0052ce80(const Handle_00442bc0 &session);
    virtual ~Class_0052ce80();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30();
    virtual void vf_34(PlayerMap **out);
    char m_04[0xc];
};


// One entry of the player table (0x2c bytes).
struct Link_00455ec0 {
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0) {}
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
};

// The game's options and session (FUN_004a42a0 returns it).
struct ILobbyX;
struct Class_00531900;
class Game_004421f0 {
public:
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void SetLink(const Handle_00442ca0 &link) { m_48 = link; }
    void SetPlayer(const Handle_00417640 &player) { m_50 = player; }
    char m_00[0x48];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
    char m_58[0x320 - 0x58];
    int m_320;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_324[0x504 - 0x324];
#elif BUILD_OF_9 == 2
    char m_324[0x4f8 - 0x324];
#else
    char m_324[0x500 - 0x324];
#endif
#else
    char m_324[0x4e0 - 0x324];
#endif
    int m_4e0;                  // a lobby started the program
    ILobbyX *m_4e4;
    int m_4e8;
    Class_00531900 *m_4ec;
};

class Data_004421f0 {
public:
    void FUN_00561550(const char *name);
#if VERSION >= V1_0_0_26
    void FUN_v26_00549970(const char *name);
#endif
};

struct ILobbyX;
struct Class_00531900 {
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08();
};
Game_004421f0 *__cdecl FUN_004a42a0();
short __cdecl FUN_0052c320(ILobbyX *lobby, int b, Handle_00442bc0 *out);
short __cdecl FUN_0052bac0();
ILobbyX *__cdecl FUN_0052c2b0();
Class_00531900 *__cdecl FUN_0052ce10(int a, ILobbyX *lobby);
void __cdecl FUN_v1512_004b7e20();
extern "C" Data_004421f0 *gQYX_006568a8;

// FUNCTION v1512 0x004c98e0
int FUN_v1512_004c98e0()
{
#if VERSION > 8
    FUN_004a42a0()->m_4e8 = 0;
#else
    if (FUN_004a42a0()->m_4e0) {
        ILobbyX *lobby = FUN_0052c2b0();
        if (lobby) {
            FUN_004a42a0()->m_4e4 = lobby;
            int id = FUN_004a42a0()->m_4e8;
            Class_00531900 *link = FUN_0052ce10(id, lobby);
            if (link)
                link->vf_08();
            FUN_004a42a0()->m_4ec = link;
            return 0;
        }
    } else {
        FUN_004a42a0()->m_4e8 = 0;
    }
#endif
    return 0;
}

// FUNCTION v1512 0x004c9950
// FUNCTION v1522 0x0050b730
int FUN_v1512_004c9950()
{
#if VERSION < 9
    Handle_00442bc0 session;
    ILobbyX *id = FUN_004a42a0()->m_4e4;
    short error = FUN_0052c320(id, 0, &session);
    if (error != 0) {
        FUN_0052bac0();
        return 1;
    }
    Handle_00442ca0 link(new Class_0052ce80(session));
    FUN_004a42a0()->SetLink(link);
    FUN_004a42a0()->m_320 = 1;
    PlayerMap *players;
    link->vf_34(&players);
    for (PlayerMap::const_iterator pit = players->begin(); pit != players->end(); ++pit) {
        Handle_00417640 player = (*pit).second;
        if (player->vf_1c()) {
            FUN_004a42a0()->SetPlayer(player);
            Link_00455ec0 entry(player->vf_18());
            FUN_004a42a0()->FUN_004a4c70(player->vf_18(), entry);
            break;
        }
    }
    delete players;
    gQYX_006568a8->FUN_v26_00549970(FUN_004a42a0()->m_50->vf_10());
    FUN_v1512_004b7e20();
#endif
    return 0;
}
#endif
