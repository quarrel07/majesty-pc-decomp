// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj158 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005c7d40 ??0GplExpressionHandle@@QAE@ABVCYString@@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x00617220 ??_7Message@@6B@
// AT 0x00617534 ??_7PlayerSpellMessage@@6B@
// AT 0x00655f44 _?$S1@?M@??FUNAO_00493330@@YAXHHHHHHH@Z@4EA
// AT 0x00656038 _?gJWW_00656038@?M@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655f78 _?gC_00655f78@?BJ@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656064 _?$S10@?CJ@??FUNAO_00493330@@YAXHHHHHHH@Z@4EA
// AT 0x00656188 _?profile@?CM@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656158 _?gJY_00656158@?CJ@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656008 _?gAEW_00656008@?DF@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655f48 _?gAA_00655f48@?BI@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655fa8 _?gQ_00655fa8@?CP@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655ee8 _?gXZ_00655ee8@?BN@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x006561b8 _?gAZX_006561b8@?CG@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x006560c8 _?gJXX_006560c8@?CD@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656128 _?profile@?BK@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656098 _?profile@?DL@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655f18 _?gWW_00655f18@?CA@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00655fd8 _?gKWX_00655fd8@?DM@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x00656068 _?gYZY_00656068@?DC@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x006560f8 _?gAWZ_006560f8@?DI@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
// AT 0x006560f4 _?$S19@?DN@??FUNAO_00493330@@YAXHHHHHHH@Z@4EA
// AT 0x006561e8 _?gHZX_006561e8@?DN@??FUNAO_00493330@@YAXHHHHHHH@Z@4VClass_005c7a30@@A
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#include <istream>
#include "common/angle.h"
#include <windows.h>
#include "cglib/CYString.h"
#pragma hdrstop
#include <math.h>
#include <complex>
#include <vector>

// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    void FUN_0057c740(int *p);
};

// The buffer a message is sent as (src/game/orders/CreateBuildingMessage.cpp).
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
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

struct Point2 {
    Point2() {}
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#if VERSION > 8
    Point2(int a, int b) { x = a; y = b; }
#else
    Point2(int a, int b);
#endif
    int x, y;
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual ~Message() {}
#if VERSION > 8        // (the pure ones, as the other messages' files have them)
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
#else
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
#endif
};

// A packed spell message.
struct Packed_00493210 {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
};

// The order to cast one of the player's spells.
class PlayerSpellMessage : public Message {
public:
    PlayerSpellMessage(int spell, int mark, int player, int x, int y, int target, int cost)
#if VERSION > 8
        : m_08(spell), m_0c(mark), m_10(player), m_14(x), m_18(y), m_1c(target), m_20(cost), m_24(0x1c, 0x3f1)
#else
        : m_08(spell), m_0c(mark), m_10(player), m_14(x), m_18(y), m_1c(target), m_20(cost), m_24(0x3f1, 0x1c)
#endif
    {
    }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int GetSpell() const { return m_08; }
#if VERSION > 8
    int GetPlayer() const { return m_10; }
    int GetMark() const { return m_0c; }
#else
    int GetMark() const { return m_0c; }
    int GetPlayer() const { return m_10; }
#endif
    int GetX() const { return m_14; }
    int GetY() const { return m_18; }
    int GetTarget() const { return m_1c; }
    int GetCost() const { return m_20; }
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    Packet m_24;
};

#include "common/messageptr.h"
// A message with its counted owner, as a handler receives it.
// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *data_;
};

class Unit_00493330;
class GS_Level;
#if EXPANSION
// A value a script expression gives (src/gpl/GplDispatcherHandle.cpp).
class GplExpressionHandle {
public:
    GplExpressionHandle(const CYString &name);
    virtual ~GplExpressionHandle();
    int FUN_005c7d70();
    int m_04;
};
#endif

// A script function looked up by its name once.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ab0(Unit_00493330 *unit);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};

struct Point3 {
    int m_00, m_04, m_08;
};

class Table_004c1980 {
public:
    void FUN_004c10d0(unsigned code, int value);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
};
class Links_0054ebc0 {
public:
    void FUN_0054ebc0(Unit_00493330 *a, Unit_00493330 *b);
};
struct Art_00493330 {
#if VERSION > 8
    char m_pad[0x90];
    Links_0054ebc0 m_74;
#else
    char m_pad[0x74];
    Links_0054ebc0 m_74;
#endif
};
struct Info_00493330 {
    char m_pad[0x14];
    int m_14;
};
class Type_0053b3e0 {
public:
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    const char *Name() const { return v26_10->print(); }
#endif
    char m_pad[0x10];
    CYString *v26_10;
#else
    void FUN_0053b3e0(char *out);
    char m_pad[0x14];
#endif
    Art_00493330 *m_14;
    Info_00493330 *m_18;
};
class Group_0054d960 {
public:
    void FUN_0054d960(Unit_00493330 *a, Unit_00493330 *b, int c);
};

// A unit on the map.
class Unit_00493330 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual int vf_07();
    virtual void vf_08();
    virtual void vf_09();
    virtual void vf_0a();
    virtual void vf_0b();
    virtual void vf_0c();
    virtual void vf_0d();
    virtual void vf_0e();
    virtual void vf_0f();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void vf_14();
    virtual void vf_15();
    virtual void vf_16();
    virtual void vf_17();
    virtual void vf_18();
    virtual void vf_19();
    virtual void vf_1a();
    virtual void vf_1b();
    virtual void vf_1c();
    virtual void vf_1d();
    virtual void vf_1e();
    virtual bool vf_1f(int a);
    virtual void vf_20();
    virtual void vf_21();
    virtual void vf_22();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_23();
    virtual void vf_24();
    virtual void vf_25();
    virtual void vf_26();
    virtual void vf_27();
    virtual void vf_28();
    virtual void vf_29();
    virtual void vf_2a();
    virtual void vf_2b();
    virtual void vf_2c();
    virtual void vf_2d();
    virtual void vf_2e();
    virtual void vf_2f();
    virtual void vf_30();
    virtual void vf_31();
    virtual void vf_32();
    virtual void vf_33();
    virtual void vf_34();
    virtual void vf_35();
    virtual void vf_36();
    virtual void vf_37();
    virtual void vf_38();
    virtual void vf_39();
    virtual void vf_3a();
    virtual void vf_3b();
    virtual void vf_3c();
    virtual void vf_3d();
    virtual void vf_3e();
    virtual void vf_3f();
    virtual void vf_40();
    virtual void vf_41();
    virtual void vf_42();
    virtual void vf_43();
    virtual void vf_44();
    virtual void vf_45();
    virtual void vf_46();
    virtual void vf_47();
    virtual void SetProp(int code, int value);
    virtual void vf_49();
    virtual void vf_4a();
    virtual void vf_4b();
    virtual void vf_4c();
    virtual void vf_4d();
    virtual void vf_4e();
    virtual void vf_4f();
    virtual void vf_50();
    virtual void vf_51();
    virtual void vf_52();
    virtual void vf_53();
    virtual void vf_54();
    virtual void vf_55();
    virtual void vf_56();
    virtual void vf_57();
    virtual void vf_58();
    virtual void vf_59();
    virtual void vf_5a();
    virtual void vf_5b();
    virtual void vf_5c();
    virtual void vf_5d();
    virtual void vf_5e();
    virtual void vf_5f();
    virtual void vf_60();
    virtual void vf_61();
    virtual void vf_62();
    virtual void vf_63();
    virtual void vf_64();
    virtual void vf_65();
    virtual void vf_66();
    virtual void vf_67();
    virtual void vf_68();
    virtual void vf_69();
    virtual void vf_6a();
    virtual void vf_6b();
    virtual void vf_6c();
    virtual void vf_6d();
    virtual void vf_6e();
    virtual void vf_6f();
    virtual void vf_70();
    virtual void vf_71();
    virtual void vf_72();
    virtual void vf_73();
    virtual void vf_74();
    virtual void vf_75();
    virtual void vf_76();
    virtual void vf_77();
#if VERSION >= V1_0_0_26
    virtual void v26_78();
    virtual void v26_79();
    virtual void v26_7a();
    virtual void v26_7b();
    virtual void v26_7c();
    virtual void SetName(const CYString &name);
#else
    virtual void SetName(CYString name);
#endif
    int FUN_00541860(int code, int other);
    Unit_00493330 *FUN_00541eb0();
    Point2 FUN_0054bf40();
    Point3 FUN_0054bd50();
    void FUN_0054bfa0(const Point3 &p);
    void FUN_0054c060(Point2 *p);
    void FUN_0042ccc0(int owner, bool b);
    Table_004c1980 m_04;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    char m_pad70[0x10];
    Type_0053b3e0 *m_80;
#if EXPANSION
    GS_Level *m_84;
    char m_pad88[0xc];
#else
    char m_pad84[0x10];
#endif
    Group_0054d960 m_94;
};

// A player: what it owns, its gold among it.
class Stats_004ac100 {
public:
    void FUN_004ac100(int cost);
};
class Player_00493330 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void Spend(int code, int amount);
    virtual void vf_06();
    virtual int Count(int code);
#if EXPANSION
    int FUN_00429640(int kind, Unit_00493330 **first);
#endif
#if VERSION >= V1_0_0_26
    char m_pad[VERSION > 8 ? 0x110 : 0xd8];
#if EXPANSION
    char v107_30[0x14];
#endif
    Stats_004ac100 m_d4;
#else
    char m_pad[0xd0];
    Stats_004ac100 m_d4;
#endif
};

// The map (src/game/units/GS_Level.cpp), as far as used here.
class GS_Level {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual Player_00493330 *vf_06(int player);
    virtual void vf_07();
    virtual void vf_08();
    virtual void vf_09();
    virtual void vf_0a();
    virtual void vf_0b();
    virtual void vf_0c();
    virtual void vf_0d();
    virtual void vf_0e();
    virtual void vf_0f();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void vf_14();
    virtual void vf_15();
    virtual void vf_16();
    virtual void vf_17();
    virtual void vf_18();
    virtual Unit_00493330 *vf_19(int a, int kind, int c, int d, Point2 p, int player, int f);
    Unit_00493330 *FUN_00540ce0(int id);
    int FUN_00480880(GS_Level *level, Point2 p);
    void FUN_004808d0(GS_Level *level, int id);
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    Unit_00493330 *FUN_00417c50(int player);
#if VERSION >= V1_0_0_26
    char v26_00[VERSION > 8 ? 0x2c : 0x24];
    int v26_24;                // the player at this screen
#endif
};
#if VERSION >= V1_0_0_26
class Rand_005a06f0 {
public:
    int FUN_004c7710(int n);
};
#endif
class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};
class GSMessageManager {
public:
    void FUN_00544290(Message *m);
};
struct Class_006fa87c {
    int m_00;
    GS_Level *m_04;
};

extern "C" {
extern Class_006fa87c *gE_006fa87c;
extern Class_006557f4 *gG_006557f4;
extern int gG_006fa894;
Class_00415740 *__cdecl FUN_00415740(void);
#if VERSION >= V1_0_0_26
Rand_005a06f0 *__cdecl FUN_005a06f0();
char FUN_0054b870(Unit_00493330 *u, int a, int b, int c, int d, int e);
#endif
void __cdecl FUN_00479dc0(CYText s, int a, int b);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
}
GSMessageManager *__cdecl FUN_00485fd0();
#if VERSION >= V1_0_0_26 && VERSION <= 8
static inline CYText Text(int id) { return FUN_00415740()->FUN_00416790(id); }
#else
#define Text(id) FUN_00415740()->FUN_00416790(id)
#endif
Point2 __cdecl FUN_0054f060(char *ok, GS_Level *level, Unit_00493330 *u, Point2 p, int a, int b, int c);
void __cdecl FUN_00497d00(Unit_00493330 *u);

#if VERSION <= 7
// FUNCTION 0x004931b0
void PlayerSpellMessage::V0(Stream_0057c620 *s)
{
    s->FUN_0057c740(&m_08);
    s->FUN_0057c740(&m_0c);
    s->FUN_0057c740(&m_10);
    s->FUN_0057c740(&m_14);
    s->FUN_0057c740(&m_18);
    s->FUN_0057c740(&m_1c);
    s->FUN_0057c740(&m_20);
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Point_v1522_004dab60 {
    Point_v1522_004dab60 &FUN_v1522_004dab60(const Point_v1522_004dab60 &o);
    int x, y;
};
// FUNCTION 0x00493250
void PlayerSpellMessage::V3(Packet *)
{
}

// The effect object a spell puts on the map, or 0 when the spell runs a script instead.
// FUNCTION 0x004932a0
int FUN_004932a0(int spell, Unit_00493330 *target)
{
    int kind = 0;
    switch (spell) {
    case 0x30317053:
        kind = 0x31415657;
        break;
    case 0x30337053:
        if (target && target->vf_1f(0))
            kind = 0x31415653;
        break;
    case 0x31337053:
        kind = 0x31425653;
        break;
    case 0x32317053:
        if (target && target->vf_1f(0))
            kind = 0x31435657;
        break;
    case 0x34317053:
        kind = 0x31455657;
        break;
    case 0x39327053:
        kind = 0x31425644;
        break;
    case 0x34337053:
        kind = 0x31695657;
        break;
    case 0x36337053:
        kind = 0x31685657;
        break;
    }
    return kind;
}

// FUNCTION v1522 0x004dab60
Point_v1522_004dab60 &Point_v1522_004dab60::FUN_v1522_004dab60(const Point_v1522_004dab60 &o)
{
    x += o.x;
    y += o.y;
    return *this;
}
#endif

// FUNCTION 0x00493210
Packet *PlayerSpellMessage::V2()
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Packed_00493210 *p = (Packed_00493210 *)m_24.m_data;
    p->m_00 = m_08;
    p->m_04 = m_0c;
    p->m_08 = m_10;
    p->m_0c = m_14;
    p->m_10 = m_18;
    p->m_14 = m_1c;
    p->m_18 = m_20;
    return &m_24;
}

#if VERSION <= 8
// FUNCTION 0x00493250
void PlayerSpellMessage::V3(Packet *)
{
}
#endif

// FUNCTION 0x00493260
void PlayerSpellMessage::V4(Packet *packet)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Packed_00493210 *p = (Packed_00493210 *)packet->m_data;
    m_08 = p->m_00;
    m_0c = p->m_04;
    m_10 = p->m_08;
    m_14 = p->m_0c;
    m_18 = p->m_10;
    m_1c = p->m_14;
    m_20 = p->m_18;
}

#if VERSION <= 8
// The effect object a spell puts on the map, or 0 when the spell runs a script instead.
// FUNCTION 0x004932a0
int FUN_004932a0(int spell, Unit_00493330 *target)
{
    int kind = 0;
    switch (spell) {
    case 0x30317053:
        kind = 0x31415657;
        break;
    case 0x30337053:
        if (target && target->vf_1f(0))
            kind = 0x31415653;
        break;
    case 0x31337053:
        kind = 0x31425653;
        break;
    case 0x32317053:
        if (target && target->vf_1f(0))
            kind = 0x31435657;
        break;
    case 0x34317053:
        kind = 0x31455657;
        break;
    case 0x39327053:
        kind = 0x31425644;
        break;
#if EXPANSION
    case 0x34337053:
        kind = 0x31695657;
        break;
    case 0x36337053:
        kind = 0x31685657;
        break;
#endif
    }
    return kind;
}
#endif


#if EXPANSION
// Shows how long the spell lasts (a value of the script) at the player's palace.
static inline void ShowDuration(int spell, Player_00493330 *owner)
{
        CYString length;
        switch (spell) {
        case 0x34337053:
            length = "#SpellDuration_Earthquake";
            break;
        case 0x33337053:
            length = "#SpellDuration_FrostField";
            break;
        case 0x32337053:
            length = "#SpellDuration_ChangeOfHeart";
            break;
        case 0x35337053:
            length = "#SpellDuration_ChainLightning";
            break;
        case 0x37337053:
            length = "#SpellDuration_Dismiss";
            break;
        case 0x36337053:
            length = "#SpellDuration_Gate";
            break;
        default:
            goto untimed;
        }
        Unit_00493330 *palace;
        palace = 0;
        owner->FUN_00429640(0x714241, &palace);
        if (palace) {
            GplExpressionHandle *handle = new GplExpressionHandle(length);
            int duration = handle->FUN_005c7d70();
            palace->SetProp(0x535341, gG_006fa894);
            palace->SetProp(0x505341, duration);
            delete handle;
        }
    untimed:;
}
#endif

#if EXPANSION
#define NOT_CAST goto cast
#else
#define NOT_CAST return
#endif

#if VERSION > 8
void FUN_00494400(int a, int b, int c, int d, int e, int f);
#endif

// FUNCTION 0x00493330
void FUNAO_00493330(int spell, int mark, int player, int x, int y, int targetId, int cost)
{
#if VERSION > 8
    if (0) FUN_00494400(0, 0, 0, 0, 0, 0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    GS_Level *level = gE_006fa87c->m_04;
#if VERSION >= V1_0_0_26
    if (mark && player == FUN_00415740()->v26_24)
#else
    if (mark)
#endif
        level->FUN_004808d0(level, mark);
    Player_00493330 *owner = level->vf_06(player);
    Unit_00493330 *target = level->FUN_00540ce0(targetId);
#if VERSION > 8
    Point2 spot;
#endif
    int kind = FUN_004932a0(spell, target);
    if (owner->Count(0x505041) >= cost) {
        if (spell == 0x35317053) {
            Unit_00493330 *palace = FUN_00415740()->FUN_00417c50(player);
            if (palace && palace->FUN_00541860(0x9425041, 0))
                NOT_CAST;
            palace->SetProp(0x33425041, gG_006fa894);
#if VERSION >= V1_0_0_26
            Class_005c7a30 gJWW_00656038("SuperCharge_Begin");
#else
            static Class_005c7a30 gJWW_00656038("SuperCharge_Begin");
#endif
            gJWW_00656038.FUN_005c7c90();
            gJWW_00656038.FUN_005c7ab0(palace);
            gJWW_00656038.FUN_005c7ce0();
#if VERSION > 8
            goto paid;
        }
        if (kind == 0) {
#else
        } else if (kind == 0) {
#endif
            if (target == 0)
                NOT_CAST;
#if EXPANSION
            int side;
            if (target->FUN_00541860(0x2c565041, 0) && (side = target->vf_07()) != player) {
#else
            if (target->FUN_00541860(0x2c565041, 0)) {
#endif
                gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
                CYText text = Text(0x2a);
                FUN_00479dc0(text, player, 1);
#else
                FUN_00479dc0(Text(0x2a), player, 1);
#endif
                NOT_CAST;
            }
            switch (spell) {
            case 0x32317053: {
#if VERSION >= V1_0_0_26
                Class_005c7a30 gAA_00655f48("Lightning_Bolt_Hit");
#else
                static Class_005c7a30 gAA_00655f48("Lightning_Bolt_Hit");
#endif
                gAA_00655f48.FUN_005c7c90();
                gAA_00655f48.FUN_005c7ab0(target);
                gAA_00655f48.FUN_005c7ce0();
                break;
            }
            case 0x30337053: {
#if VERSION >= V1_0_0_26
                Class_005c7a30 gC_00655f78("Fire_Strike_Hit");
#else
                static Class_005c7a30 gC_00655f78("Fire_Strike_Hit");
#endif
                gC_00655f78.FUN_005c7c90();
                gC_00655f78.FUN_005c7ab0(target);
                gC_00655f78.FUN_005c7ce0();
                break;
            }
            case 0x35327053: {
#if VERSION >= V1_0_0_26
                if (target->FUN_00541860(0x3e565041, 0))
                    NOT_CAST;
#endif
#if VERSION >= V1_0_0_26
                Class_005c7a30 profile("Animate_Bones_Effect");
#else
                static Class_005c7a30 profile("Animate_Bones_Effect");
#endif
                profile.FUN_005c7c90();
                profile.FUN_005c7ab0(target);
                profile.FUN_005c7ce0();
                break;
            }
            case 0x33317053: {
                if (target->FUN_00541860(0x7555041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gXZ_00655ee8("Anti_Magic_Shield_Begin");
#else
                static Class_005c7a30 gXZ_00655ee8("Anti_Magic_Shield_Begin");
#endif
                gXZ_00655ee8.FUN_005c7c90();
                gXZ_00655ee8.FUN_005c7ab0(target);
                gXZ_00655ee8.FUN_005c7ce0();
                break;
            }
            case 0x37317053: {
                if (target->FUN_00541860(0x24565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gWW_00655f18("Blessing_Begin");
#else
                static Class_005c7a30 gWW_00655f18("Blessing_Begin");
#endif
                gWW_00655f18.FUN_005c7c90();
                gWW_00655f18.FUN_005c7ab0(target);
                gWW_00655f18.FUN_005c7ce0();
                break;
            }
            case 0x36317053: {
                int full = target->FUN_00541860(0x1555041, 0);
#if EXPANSION
                if (target->FUN_00541860(0x555041, 0) >= full && target->FUN_00541860(0x3c565041, 0) == 0)
#else
                if (target->FUN_00541860(0x555041, 0) >= full)
#endif
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gJXX_006560c8("Agrela_Heal_Effect");
#else
                static Class_005c7a30 gJXX_006560c8("Agrela_Heal_Effect");
#endif
                gJXX_006560c8.FUN_005c7c90();
                gJXX_006560c8.FUN_005c7ab0(target);
                gJXX_006560c8.FUN_005c7ce0();
                break;
            }
            case 0x32327053: {
                int full = target->FUN_00541860(0x1555041, 0);
#if EXPANSION
                if (target->FUN_00541860(0x555041, 0) >= full && target->FUN_00541860(0x3c565041, 0) == 0)
#else
                if (target->FUN_00541860(0x555041, 0) >= full)
#endif
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gAZX_006561b8("Fervus_Heal_Effect");
#else
                static Class_005c7a30 gAZX_006561b8("Fervus_Heal_Effect");
#endif
                gAZX_006561b8.FUN_005c7c90();
                gAZX_006561b8.FUN_005c7ab0(target);
                gAZX_006561b8.FUN_005c7ce0();
                break;
            }
#if VERSION >= V1_0_0_26
            case 0x34327053: {
                if (target->FUN_00541860(0x555041, 0) <= 0)
                    NOT_CAST;
                Unit_00493330 *copy = level->vf_19(1, 0x31435643, 0, 8, target->FUN_0054bf40(), target->vf_07(), 0x80);
                Unit_00493330 *where = target;
#if VERSION > 8
                if ((~((unsigned)target->m_64 >> 1) & 1) == 0)
#else
                if ((~target->m_64 & 2) == 0)
#endif
                    where = target->FUN_00541eb0();
                copy->FUN_0042ccc0(target->m_6c, true);
                Rand_005a06f0 *random = FUN_005a06f0();
                Point2 around = where->FUN_0054bf40();
                int dx = random->FUN_004c7710(0x60) - 0x20;
                int dy = random->FUN_004c7710(0x60) - 0x20;
                around.x += dx;
                around.y += dy;
                char ok;
#if VERSION > 8
                ((Point2 *(__cdecl *)(Point2 *, char *, GS_Level *, Unit_00493330 *, Point2, int, int, int))FUN_0054f060)(&spot, &ok, level, copy, around, 0, 0, 0);
#else
                Point2 spot = FUN_0054f060(&ok, level, copy, around, 0, 0, 0);
#endif
                copy->FUN_0054c060(&spot);
                int life = target->FUN_00541860(0x1555041, copy->FUN_00541860(0x1555041, 0));
                copy->SetProp(0x1555041, life);
                copy->SetProp(0x555041, life);
                CYString title;
                Type_0053b3e0 *type = copy->m_80;
#if VERSION > 8
                FUN_v26_004d3ae0(&title, &FUN_00415740()->FUN_00416790(TEXT_ID(0x46)), type->v26_10->print());
#else
                FUN_v26_004d3ae0(&title, &FUN_00415740()->FUN_00416790(TEXT_ID(0x46)), type->Name());
#endif
                copy->SetName(title);
                FUN_0054b870(copy, 8, 0, 0, 0, 0);
                copy->m_04.FUN_004c10d0(0x2e565041, 1);
                target->m_94.FUN_0054d960(copy, target, 100);
#if EXPANSION
                copy->vf_06();
#endif
                break;
            }
#endif
            case 0x31317053: {
                if (target->FUN_00541860(0x25565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gJY_00656158("Invisibility_Begin");
#else
                static Class_005c7a30 gJY_00656158("Invisibility_Begin");
#endif
                gJY_00656158.FUN_005c7c90();
                gJY_00656158.FUN_005c7ab0(target);
                gJY_00656158.FUN_005c7ce0();
                break;
            }
            case 0x30327053: {
                if (target->FUN_00541860(0x26565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 profile("Petrify_Begin");
#else
                static Class_005c7a30 profile("Petrify_Begin");
#endif
                profile.FUN_005c7c90();
                profile.FUN_005c7ab0(target);
                profile.FUN_005c7ce0();
                break;
            }
            case 0x33327053: {
                if (target->FUN_00541860(0x27565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gQ_00655fa8("Vines_Begin");
#else
                static Class_005c7a30 gQ_00655fa8("Vines_Begin");
#endif
                gQ_00655fa8.FUN_005c7c90();
                gQ_00655fa8.FUN_005c7ab0(target);
                gQ_00655fa8.FUN_005c7ce0();
                break;
            }
            case 0x39317053: {
                if (target->FUN_00541860(0x28565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gIYW_00656068("Dauros_Stone_Skin_Begin");
#else
                static Class_005c7a30 gIYW_00656068("Dauros_Stone_Skin_Begin");
#endif
                gIYW_00656068.FUN_005c7c90();
                gIYW_00656068.FUN_005c7ab0(target);
                gIYW_00656068.FUN_005c7ce0();
                break;
            }
            case 0x31327053: {
                if (target->FUN_00541860(0x29565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gAEW_00656008("Vigilance_Begin");
#else
                static Class_005c7a30 gAEW_00656008("Vigilance_Begin");
#endif
                gAEW_00656008.FUN_005c7c90();
                gAEW_00656008.FUN_005c7ab0(target);
                gAEW_00656008.FUN_005c7ce0();
                break;
            }
            case 0x38327053: {
                if (target->FUN_00541860(0x2a565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 gAWZ_006560f8("Winged_Feet_Begin");
#else
                static Class_005c7a30 gAWZ_006560f8("Winged_Feet_Begin");
#endif
                gAWZ_006560f8.FUN_005c7c90();
                gAWZ_006560f8.FUN_005c7ab0(target);
                gAWZ_006560f8.FUN_005c7ce0();
                break;
            }
            case 0x36327053: {
                if (target->FUN_00541860(0x2b565041, 0))
                    NOT_CAST;
#if VERSION >= V1_0_0_26
                Class_005c7a30 profile("Wither_Begin");
#else
                static Class_005c7a30 profile("Wither_Begin");
#endif
                profile.FUN_005c7c90();
                profile.FUN_005c7ab0(target);
                profile.FUN_005c7ce0();
                break;
            }
            case 0x37327053: {
#if VERSION >= V1_0_0_26
                Class_005c7a30 gKWX_00655fd8("Reanimate_Begin");
#else
                static Class_005c7a30 gKWX_00655fd8("Reanimate_Begin");
#endif
                gKWX_00655fd8.FUN_005c7c90();
                gKWX_00655fd8.FUN_005c7ab0(target);
                gKWX_00655fd8.FUN_005c7ce0();
                break;
            }
            case 0x38317053: {
#if VERSION >= V1_0_0_26
                Class_005c7a30 gHZX_006561e8("Resurrection_Begin");
#else
                static Class_005c7a30 gHZX_006561e8("Resurrection_Begin");
#endif
                gHZX_006561e8.FUN_005c7c90();
                gHZX_006561e8.FUN_005c7ab0(target);
                gHZX_006561e8.FUN_005c7ce0();
                break;
            }
#if EXPANSION
            case 0x32337053: {
                Class_005c7a30 begin("ChangeOfHeart_Begin");
                begin.FUN_005c7c90();
                begin.FUN_005c7ab0(target);
                begin.FUN_005c7ce0();
                break;
            }
            case 0x33337053: {
                Class_005c7a30 begin("FrostField_Begin");
                begin.FUN_005c7c90();
                begin.FUN_005c7ab0(target);
                begin.FUN_005c7ce0();
                break;
            }
            case 0x35337053: {
                Class_005c7a30 begin("ChainLightning_Begin");
                begin.FUN_005c7c90();
                begin.FUN_005c7ab0(target);
                begin.FUN_005c7ce0();
                break;
            }
            case 0x37337053: {
                Class_005c7a30 begin("Dismiss_Begin");
                begin.FUN_005c7c90();
                begin.FUN_005c7ab0(target);
                begin.FUN_005c7ce0();
                break;
            }
#endif
#if VERSION < V1_0_0_26
            case 0x34327053: {
                if (target->FUN_00541860(0x555041, 0) <= 0)
                    NOT_CAST;
                Unit_00493330 *copy = level->vf_19(1, 0x31435643, 0, 8, target->FUN_0054bf40(), target->vf_07(), 0);
                Unit_00493330 *where = target;
                if ((~target->m_64 & 2) == 0)
                    where = target->FUN_00541eb0();
                char ok;
                Point2 spot = FUN_0054f060(&ok, level, where, where->FUN_0054bf40(), 0, 0, 0);
                copy->FUN_0054c060(&spot);
                copy->FUN_0042ccc0(target->m_6c, true);
                int life = target->FUN_00541860(0x1555041, copy->FUN_00541860(0x1555041, 0));
                copy->SetProp(0x1555041, life);
                copy->SetProp(0x555041, life);
                char name[200];
                char title[200];
                copy->m_80->FUN_0053b3e0(name);
                FUN_005e87cd(title, FUN_00415740()->FUN_00416790(TEXT_ID(0x46)), name);
                copy->SetName(title);
                copy->m_04.FUN_004c10d0(0x2e565041, 1);
                target->m_94.FUN_0054d960(copy, target, 100);
                break;
            }
#endif
            }
        } else {
            Unit_00493330 *effect = level->vf_19(1, kind, 0, 0x50, Point2(x, y), player, 0);
            if (effect) {
                effect->m_04.FUN_004c10d0(0x3555041, effect->m_80->m_18->m_14);
#if EXPANSION
                if (spell == 0x36337053) {
                    char ok;
#if VERSION > 8
                    ((Point2 *(__cdecl *)(Point2 *, char *, GS_Level *, Unit_00493330 *, Point2, int, int, int))FUN_0054f060)(&spot, &ok, effect->m_84, effect, effect->FUN_0054bf40(), 0, 0, 0);
#else
                    Point2 spot = FUN_0054f060(&ok, effect->m_84, effect, effect->FUN_0054bf40(), 0, 0, 0);
#endif
                    effect->FUN_0054c060(&spot);
                } else
                    effect->FUN_0054bfa0(effect->FUN_0054bd50());
                effect->vf_06();
                Art_00493330 *art = effect->m_80->m_14;
                art->m_74.FUN_0054ebc0(effect, target);
#else
                effect->FUN_0054bfa0(effect->FUN_0054bd50());
                effect->m_80->m_14->m_74.FUN_0054ebc0(effect, target);
#endif
                FUN_00497d00(effect);
            }
        }
#if VERSION > 8
    paid:
#endif
        owner->Spend(0x505041, cost);
        owner->m_d4.FUN_004ac100(cost);
#if EXPANSION
    cast:
#if VERSION > 8
        CYString length;
        switch (spell) {
        case 0x34337053:
            length = "#SpellDuration_Earthquake";
            break;
        case 0x33337053:
            length = "#SpellDuration_FrostField";
            break;
        case 0x32337053:
            length = "#SpellDuration_ChangeOfHeart";
            break;
        case 0x35337053:
            length = "#SpellDuration_ChainLightning";
            break;
        case 0x37337053:
            length = "#SpellDuration_Dismiss";
            break;
        case 0x36337053:
            length = "#SpellDuration_Gate";
            break;
        default:
            goto untimed;
        }
        {
        Unit_00493330 *palace;
        palace = 0;
        owner->FUN_00429640(0x714241, &palace);
        if (palace) {
            GplExpressionHandle *handle = new GplExpressionHandle(length);
            int duration = handle->FUN_005c7d70();
            palace->SetProp(0x535341, gG_006fa894);
            palace->SetProp(0x505341, duration);
            delete handle;
        }
        }
    untimed:;
#else
        ShowDuration(spell, owner);
#endif
#endif
    } else {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
        CYText text = Text(0x22);
        FUN_00479dc0(text, player, 1);
#else
        FUN_00479dc0(Text(0x22), player, 1);
#endif
    }
}



// FUNCTION 0x00494360
void __stdcall FUN_00494360(Class_004843e0 msg)
{
#if VERSION > 8
    if (0) FUN_00494400(0, 0, 0, 0, 0, 0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    PlayerSpellMessage *m = (PlayerSpellMessage *)msg.m_00;
#if VERSION > 8
    FUNAO_00493330(m->m_08, m->GetMark(), m->GetPlayer(), m->GetX(), m->GetY(), m->GetTarget(), m->GetCost());
#else
    FUNAO_00493330(m->GetSpell(), m->GetMark(), m->GetPlayer(), m->GetX(), m->GetY(), m->GetTarget(), m->GetCost());
#endif
}

// FUNCTION 0x00494400
#if VERSION > 8
void FUN_00494400(int spell, int player, int x, int y, int target, int cost)
{
    GS_Level *level = gE_006fa87c->m_04;
    int mark = level->FUN_00480880(level, Point2(x, y));
    PlayerSpellMessage *m = new PlayerSpellMessage(spell, mark, player, x, y, target, cost);
    FUN_00485fd0()->FUN_00544290(m);
}
#else
void FUN_00494400(int spell, int player, Point2 p, int target, int cost)
{
    GS_Level *level = gE_006fa87c->m_04;
    int mark = level->FUN_00480880(level, p);
    PlayerSpellMessage *m = new PlayerSpellMessage(spell, mark, player, p.x, p.y, target, cost);
    FUN_00485fd0()->FUN_00544290(m);
}
#endif
