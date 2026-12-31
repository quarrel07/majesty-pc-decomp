// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): CheatCodeMessage.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00485fd0 _FUN_00485fd0
// AT 0x005c7a30 ??0Script_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Script_005c7a30@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x00423930 ??0Point2@@QAE@HH@Z
// AT 0x00655cd8 _?$S52@?L@??FUNA_004845c0@@YAXHH@Z@4EA
// AT 0x00655d10 _?advance@?L@??FUNA_004845c0@@YAXHH@Z@4VScript_005c7a30@@A
// AT 0x00655d3e _?$S50@?O@??FUNA_00484920@@YAHPAVUnit_00484920@@HH@Z@4EA
// AT 0x00655ce0 _?gATY_00655ce0@?O@??FUNA_00484920@@YAHPAVUnit_00484920@@HH@Z@4VScript_005c7a30@@A
#include <istream>
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#include <windows.h>
#include <map>
#include "rw/tvmap.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 7
#pragma hdrstop         // FITTED for the order of the functions, with the header behind it: the initializers
#include <comdef.h>
#endif
#include "common/netlib.h"      // for the numbers of the guards (FITTED)

class Class_0057c720 {
public:
    int FUN_0057c870();
    void FUN_0057c740(void *p);
};

#include "common/messageptr.h"
// The message classes (type information in config/1.0.0.4/classes.tsv). A packet is the buffer a message is
// sent as over the network.
class Packet {
public:
#if VERSION > 8
    Packet(unsigned bytes, unsigned short t)
#else
    Packet(unsigned short t, unsigned bytes)
#endif
    {
        m_data = 0;
        m_size = 0;
        m_type = t;
        m_owned = 1;
        m_data = GlobalAlloc(0, bytes);
        if (m_data)
            m_size = bytes;
    }
    ~Packet()
    {
#if VERSION > 8
        if (0) Through((Class_Stream_004c0dc0 *)0);    // FITTED: no code; a copy made late stands behind it, so what destroys a message comes a round later
#endif
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Class_0057c720 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};


class CheatCodeMessage : public Message {
public:
#if VERSION > 8
    // FUNCTION v1522 0x004c4c70
    int GetArg() { return m_0c; }
    // FUNCTION v1522 0x004c4c80
    int GetCode() { return m_08; }
#endif
#if VERSION > 8
    CheatCodeMessage(int a, int b) : m_08(a), m_0c(b), m_10(8, 0x3f0) {}
#else
    CheatCodeMessage(int a, int b) : m_08(a), m_0c(b), m_10(0x3f0, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(Class_0057c720 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    // FUNCTION 0x00484ba0
    virtual unsigned short V5()
    {
        return 0x3f0;
    }
    int m_08;
    int m_0c;
    Packet m_10;
};

class Mgr_00544290 {
public:
    void FUN_00544290(Message *m);
};
extern "C" Mgr_00544290 *__cdecl FUN_00485fd0();

struct Point2 {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point2(int a, int b) : x(a), y(b) {}
#else
    Point2(int a, int b);
#endif
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    int x, y;
};

// The properties of a unit: a map from a tag to a number.
#if VERSION > 8
#include "common/proptable.h"
#define Props_004c10d0 IdMap_004c1700        // (its name everywhere else)
#else
class Props_004c10d0 : public RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > {
public:
    Props_004c10d0() {}
    Props_004c10d0(const Props_004c10d0 &o);
    void FUN_004c10d0(unsigned long code, unsigned long n);
    int Get(unsigned long code) { iterator i = std().find(code); return i != std().end() ? (*i).second : 0; }
};
#endif

// A unit, its numbers by their tags at +4.
class Unit_00484920 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72(int what, int n);
    int FUN_00541860(int what, int b);
    Props_004c10d0 m_04;
    char m_14[0x5c];
    int m_70;
};
class Player_004845c0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
#if VERSION >= V1_0_0_26
    virtual void v26_06();
#endif
    virtual void v6(int what, int n);
#if VERSION >= V1_0_0_26
    void FUN_v26_0042ac80();
    int m_04[3];
    Props_004c10d0 m_10;
#endif
};
// The units of a level, which can be told to call a function for each of them.
class Units_004845c0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12(int (*fn)(Unit_00484920 *u, int player, int heal), int a, int b);
};
class Fog_004845c0 {
public:
    void FUN_00551f80(int a, int player, int on);
};
class Level_004845c0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual Player_004845c0 *v6(int player);
    Units_004845c0 *FUN_00540cc0(int kind);
    Unit_00484920 *FUN_00540ce0(int id);
    char m_04[VERSION > 8 ? 0x84 : 0x7c];
    Fog_004845c0 *m_80;
};
struct Root_004845c0 {
    int m_00;
    Level_004845c0 *m_04;
};
class Game_004845c0 {
public:
    Unit_00484920 *FUN_00417c50(int player);
    void FUN_00416300(int a, int b, int c, int d);
#if VERSION > 8
    char m_00[0x2c];
#else
    char m_00[0x24];
#endif
    int m_24;
};
// Calls one script function by its name.
class Script_005c7a30 {
public:
    Script_005c7a30(const CYString &name);
    ~Script_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Unit_00484920 *u);
    void FUN_005c7ad0(int n);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};
Game_004845c0 *FUN_00415740();
void FUN_004780a0(int player, char won, Point2 at);
bool FUN_004afd80(Unit_00484920 *u);
void FUN_0047cb70();
void FUN_0047cb30();
extern Root_004845c0 *gE_006fa87c;
#if EXPANSION
class Class_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int tag, int a, int b, int c);
};
extern Class_006fa8bc *gF_006fa8bc;
void FUN_v107_0048c190();
#endif
extern int g_00650f40;
extern char gC_00654952;
extern int g_00655c60;
extern char gAIY_00655372;
extern char gAJY_006557e0;
extern char gAJY_006557e1;

static int FUNA_00484920(Unit_00484920 *u, int player, int heal);
void __cdecl FUNA_004845c0(int code, int arg);

#include <iostream>

#if VERSION <= 7
// FUNCTION 0x00484510
void CheatCodeMessage::V0(Class_0057c720 *s)
{
    if (!s->FUN_0057c870()) {
        s->FUN_0057c740(&m_08);
        s->FUN_0057c740(&m_0c);
        return;
    }
    int v;
    s->FUN_0057c740(&v);
    m_08 = v;
    s->FUN_0057c740(&v);
    m_0c = v;
}
#endif

#if VERSION > 8
// FUNCTION 0x00484590
void CheatCodeMessage::V3(Packet *p)
{
}
#endif

// FUNCTION 0x00484570
Packet *CheatCodeMessage::V2()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int *d = (int *)m_10.m_data;
    d[0] = m_08;
    d[1] = m_0c;
    return &m_10;
}

#if VERSION <= 8
// FUNCTION 0x00484590
void CheatCodeMessage::V3(Packet *p)
{
}
#endif

// FUNCTION 0x004845a0
void CheatCodeMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
}

#if VERSION > 8
// FUNCTION 0x00484b20
void FUN_00484b20(int a, int b)
{
    CheatCodeMessage *m = new CheatCodeMessage(a, b);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif

// (static and before its caller: 00484920 and its static's destructor call stand between the caller and the caller's own)
// FUNCTION 0x00484920
static int FUNA_00484920(Unit_00484920 *u, int player, int heal)
{
    if (u->m_70 == player) {
        int most = u->FUN_00541860(0x1555041, 0);
        if (u->FUN_00541860(0x555041, 0) < most) {
            if (heal) {
                if (u->m_04.Get(0x4541) != 0) {
#if VERSION >= V1_0_0_26
                    Script_005c7a30 script("BuildingReachedMaxHP");
                    script.FUN_005c7c90();
                    script.FUN_005c7ab0(u);
                    script.FUN_005c7ce0();
#else
                    static Script_005c7a30 gATY_00655ce0("BuildingReachedMaxHP");
                    gATY_00655ce0.FUN_005c7c90();
                    gATY_00655ce0.FUN_005c7ab0(u);
                    gATY_00655ce0.FUN_005c7ce0();
#endif
                }
            } else {
                u->v72(0x555041, most);
            }
        }
    }
    return 0;
}

// FUNCTION 0x004845c0
void __cdecl FUNA_004845c0(int code, int arg)
{
    Game_004845c0 *game = FUN_00415740();
    Level_004845c0 *level = gE_006fa87c->m_04;
    switch (code) {
    case 0:
        level->v6(arg)->v6(0x505041, 10000);
        break;
    case 1:
        g_00650f40 |= 4;
        break;
    case 2:
#if VERSION >= V1_0_0_26
        level->m_80->FUN_00551f80(0, 1 << arg, 1);
#else
        level->m_80->FUN_00551f80(0, arg, 1);
#endif
        break;
    case 3:
        FUN_004780a0(arg, 1, Point2(0, 0));
        break;
    case 4:
        FUN_004780a0(arg, 0, Point2(0, 0));
        break;
    case 5:
#if VERSION > 8
        if (Unit_00484920 *u = game->FUN_00417c50(arg))
            u->v72(0xa425041, 1);
#else
        game->FUN_00417c50(arg)->v72(0xa425041, 1);
#endif
        break;
    case 6:
        level->FUN_00540cc0(0)->v12(FUNA_00484920, arg, 1);
        level->FUN_00540cc0(1)->v12(FUNA_00484920, arg, 0);
        break;
    case 8: {
        Unit_00484920 *u = level->FUN_00540ce0(arg);
        if (u)
            u->v72(0x555041, 0);
        break;
    }
    case 9: {
        Unit_00484920 *u = level->FUN_00540ce0(arg);
        if (u && FUN_004afd80(u)) {
#if VERSION >= V1_0_0_26
            Script_005c7a30 advance("advance_to_level");
#else
            static Script_005c7a30 advance("advance_to_level");
#endif
            advance.FUN_005c7c90();
            advance.FUN_005c7ab0(u);
            advance.FUN_005c7ad0(u->FUN_00541860(0xb565041, 0) + 5);
            advance.FUN_005c7ce0();
        }
        break;
    }
    case 10:
        gC_00654952 = !gC_00654952;
#if EXPANSION
        FUN_v107_0048c190();
#else
        if (g_00655c60) {
            FUN_0047cb70();
            FUN_0047cb30();
        }
#endif
        break;
    case 11:
        gAIY_00655372 = 1;
        game->FUN_00416300(game->m_24, 0, 0x2435358, 0);
        break;
    case 12:
        gAJY_006557e0 = 1;
        gAJY_006557e1 ^= 1;
        break;
#if VERSION >= V1_0_0_26
    case 13: {
        Script_005c7a30 wave("Cheat_wave_undead");
        wave.FUN_005c7ce0();
        break;
    }
    case 14: {
        Script_005c7a30 wave("Cheat_wave_raiders");
        wave.FUN_005c7ce0();
        break;
    }
    case 15: {
        Script_005c7a30 wave("Cheat_wave_general");
        wave.FUN_005c7ce0();
        break;
    }
    case 16: {
        Script_005c7a30 wave("Cheat_wave_goblins");
        wave.FUN_005c7ce0();
        break;
    }
    case 17: {
        Script_005c7a30 wave("Cheat_wave_raiders_easy");
        wave.FUN_005c7ce0();
        break;
    }
    case 18: {
        Player_004845c0 *player = level->v6(arg);
        player->m_10.FUN_004c10d0(0x1505041, 1);
        player->FUN_v26_0042ac80();
        break;
    }
    case 19: {
        Player_004845c0 *player = level->v6(arg);
        player->m_10.FUN_004c10d0(0x1505041, 0);
        break;
    }
#endif
#if EXPANSION
    case 20:
        gF_006fa8bc->V4(0x36364650, 0, 0, 0);
        break;
#endif
    }
}

// FUNCTION 0x00484aa0
void __stdcall FUN_00484aa0(Class_004843e0 h)
{
    CheatCodeMessage *m = (CheatCodeMessage *)h.m_00;
#if VERSION > 8
    int arg = m->GetArg();
    int code = m->GetCode();
#else
    int arg = m->m_0c;
    int code = m->m_08;
#endif
    FUNA_004845c0(code, arg);
}

#if VERSION <= 8
// FUNCTION 0x00484b20
void FUN_00484b20(int a, int b)
{
    CheatCodeMessage *m = new CheatCodeMessage(a, b);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif

