// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj154 of the link (config/1.0.0.4/sources.tsv): GuildActionMessage, the orders given in a guild's window.
// AT v107 0x0042dd20 ?FUN_v107_0042dd20@Player_006fa87c@@QAEXXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00485b80 ??0GuildActionMessage@@QAE@HHUPoint2_00482df0@@@Z
// AT 0x00617220 ??_7Message@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABUPoint2_00482df0@@@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
#include <istream>
#include "common/angle.h"
#include <windows.h>
#include <map>
#include "rw/tvmap.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if EXPANSION
#include "rw/tvslist.h"
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"

#include "common/messageptr.h"
// The buffer a message is sent as.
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
        if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for the place of the destructors that call it
#endif
        if (m_owned && m_data)
            GlobalFree(m_data);
    }
    HGLOBAL m_data;
    unsigned m_size;
    unsigned short m_type;
    char m_owned;
};

class Stream_0057c620 {
public:
    int FUN_0057c870();
    void FUN_0057c740(int *v);
    void FUN_0057c720(int *v);
};

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(int a) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

#if VERSION > 8
// The place an order is about. (The program has one copy constructor for this file's points, at 0042bcf0, and Pair_423930 is the name that the other files give it.)
#define Point2_00482df0 Pair_423930
#define Point2 Pair_423930
struct Pair_423930 {
    Pair_423930() {}
    Pair_423930(int a, int b) : x(a), y(b) {}
    Pair_423930(const Pair_423930 &o) : x(o.x), y(o.y) {}
    int x, y;
};

#else
// The place an order is about, as the message carries it.
struct Point2_00482df0 {
    Point2_00482df0() {}
    Point2_00482df0(int a, int b) : x(a), y(b) {}
    Point2_00482df0(const Point2_00482df0 &o) : x(o.x), y(o.y) {}
    int x, y;
};

struct Point2 {
    Point2() {}
    Point2(const Point2 &o);
    Point2(const Point2_00482df0 &o);
    int x, y;
};
#endif

struct Point3 {
    int x, y, z;
};

struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    float x, y, z;
};

class GuildActionMessage : public Message {
public:
#if VERSION <= 8
    GuildActionMessage(int action, int unit, Point2_00482df0 p);
#else
    // FUNCTION 0x00485b80
    GuildActionMessage(int action, int unit, Point2_00482df0 p) : m_08(action), m_0c(unit), m_10(p), m_18(0x10, 0x3f2) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(int a);
    virtual void V4(Packet *p);
#if VERSION <= 8
    // FUNCTION 0x00485bf0
    virtual unsigned short V5()
    {
        return 0x3f2;
    }
#else
    // FUNCTION 0x00485bf0
    virtual unsigned short V5()
    {
        return 0x3f2;
    }
#endif
    int FUN_00485ab0();
    int FUN_00485ac0();
#if VERSION <= 8
    Point2_00482df0 FUN_00485ad0();
#else
    // FUNCTION 0x00485ad0
    Point2_00482df0 FUN_00485ad0()
    {
        if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
        return m_10;
    }
#endif
    int m_08;
    int m_0c;
    Point2_00482df0 m_10;
    Packet m_18;
};

class MessageManager {
public:
    void FUN_00544290(Message *m);
#if VERSION > 8
#if BUILD_OF_9 == 1
    CYString FUN_004a6010();
    char m_00[0x200];
    CYString m_148;
#endif
#endif
};
MessageManager *__cdecl FUN_00485fd0();

// The properties of a unit: a map from a tag to a number.
#include "common/proptable.h"

#if EXPANSION
class GameDescData {
public:
    int m_00;
    int m_04;
};
#endif

#if VERSION > 8
class Unit_00498bd0 {               // (the accessor of +80 goes by this name in the other files)
public:
    int Owner();
    char m_00[0x80];
    int m_80;
};
inline int Unit_00498bd0::Owner() { return m_80; }
#endif
class GSUnit {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71(IdMap_004c1700 props);
    virtual void V72(int code, int value);
#if EXPANSION
    virtual void V73();
    virtual void V74(int icon, int time, int a, int b, int c, int d);
    virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80();
    virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86();
    virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92();
    virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96(int a, int order);
#endif
    IdMap_004c1700 m_04;
#if VERSION > 8
    char m_pad[0x6c - sizeof(IdMap_004c1700)];
#else
    char m_pad[0x5c - sizeof(IdMap_004c1700)];
#endif
    int m_60;
#if EXPANSION
    char m_64[0xc];
    int m_70;                       // whose it is
    char m_74[0xc];
    GameDescData *m_80;
#endif
    int FUN_00541860(int code, int dflt);
    void FUN_0054c060(Point2 *p);
    Point3 FUN_0054bd50();
    // FITTED: how far the inliner goes in FUN_00485270: the same question in several depths.
#if VERSION > 8
     bool HasAgent() { return m_04.Get(0x4541) != 0; }
    __forceinline bool HasAgent0() { return m_04.Get(0x4541) != 0; }
    __forceinline bool HasAgent1() { return m_04.Get(0x4541) != 0; }
#elif VERSION > V1_1_0_11
    bool HasAgent() { return GetProp(0x4541) != 0; }
    bool HasAgent0() { return GetProp(0x4541) != 0; }
    bool HasAgent1() { return m_04.Prop(0x4541) != 0; }
#elif EXPANSION
    bool HasAgent() { return m_04.Value(0x4541) != 0; }
    bool HasAgent0() { return m_04.ValueOf(0x4541) != 0; }
    bool HasAgent1() { return m_04.HasNow(0x4541); }
#elif VERSION == V1_0_0_28
    bool HasAgent0() { return m_04.Get(0x4541) != 0; }
#else
    bool HasAgent0() const { IdMap_004c1700::const_iterator i = m_04.Lookup(0x4541); return i != m_04.Past() && (*i).second; }
#endif
#if EXPANSION
    int Owner() const { return m_70; }
#if VERSION > 8
    int GetProp(unsigned long code) { return m_04.Get(code); }
#elif VERSION > V1_1_0_11
    int GetProp(unsigned long code) const { IdMap_004c1700::const_iterator i = m_04.Lookup(code); if (m_04.Inside(i)) return (*i).second; return 0; }
#else
    int GetProp(unsigned int code) { return m_04.Value(code); }
#endif
#else
    int GetProp(unsigned int code) { return m_04.Get(code); }
#endif
};

#if EXPANSION
class Player_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(int code, int amount);
    virtual void V7();
    virtual int V8(int code);
    void FUN_v107_0042dc80(int type);
    void FUN_v107_0042dcd0(int time);
    void FUN_v107_0042dd20();
    GSUnit *FUN_v107_0042d180();
};
struct UnitValue_00417670 {
    int m_04;
    GSUnit *m_00;
};
class Units_00540cc0 {
public:
    virtual void V0();
    char m_04[8];
    RWTValSlist<UnitValue_00417670> m_0c;
};
#endif
class GE_Level {
public:
#if EXPANSION
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual Player_006fa87c *V6(int who);
    Units_00540cc0 *FUN_00540cc0(int kind);
#endif
    GSUnit *FUN_00540ce0(int id);
};
struct Class_006fa87c {
    int m_00;
    GE_Level *m_04;
#if EXPANSION
    int m_08[2];
    GE_Level *m_10;
#endif
};
struct Class_00438d20 {
    int m_00;
};

// What is to be told to a script when something happens, found by its name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(GSUnit *u);
    void FUN_005c7ac0(int agent);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};
class Class_005c20c0 {
public:
    int FUN_005c24d0(int key);
};
class Class_00415820 {
public:
    void FUN_00416300(int a, int b, int c, int d);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
class Svc_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(unsigned a, unsigned b, int c, Vec3_00438ae0 *at, bool own);
};

extern "C" Class_006fa87c *gE_006fa87c;
extern Svc_006fa8bc *gF_006fa8bc;
Class_00438d20 *__cdecl FUN_00438c80();
Class_005c20c0 &__cdecl FUN_005c29d0();
Class_00415820 *__cdecl FUN_00415740();
Point2 __cdecl FUN_0054f060(char *ok, GE_Level *level, GSUnit *u, Point2 p, int a, int b, int c);
void __cdecl FUN_00426540(GE_Level *level, GSUnit *u, int a);
void __cdecl FUN_004739a0(GSUnit *u);
void __cdecl FUN_0046e050(GSUnit *u);
void __cdecl FUN_004753c0(GSUnit *u);
#if VERSION >= V1_0_0_26
// The processor of the orders: from 1.0.0.26 on these are its virtual functions.
class GS_OrderProcessor {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
#if EXPANSION
    virtual void v107_26();
    virtual void v107_27(GSUnit *u);
#endif
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void FUN_00496850(GSUnit *u);
    virtual void FUN_00496c50(GSUnit *u);
    virtual void v32();
    virtual void v33();
    virtual void FUN_00498fd0(GSUnit *u, int flag);
};
GS_OrderProcessor *FUN_v26_004991e0();
#define ORDERS FUN_v26_004991e0()->
#if EXPANSION
// The processor of the orders that need no unit's window.
class GE_OrderProcessor {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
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
    virtual void v25(GSUnit *u, int value, int order, int a, int b, int c);
};
GE_OrderProcessor *FUN_v26_0059e490();
class Table_0053be00 {
public:
    GameDescData *FUN_0053be00(const char *name);
};
extern Table_0053be00 *gG_006fa8b4;
int __cdecl FUN_004afea0(GSUnit *u);
int FUN_v107_0048b3a0(int id, int n);
int FUN_v107_0048b430(int id, int n);
#endif
#else
void __cdecl FUN_00498fd0(GSUnit *u, int flag);
void __cdecl FUN_00496c50(GSUnit *u);
void __cdecl FUN_00496850(GSUnit *u);
#define ORDERS
#endif

#include <iostream>

#if VERSION <= 7
// FUNCTION 0x00485180
void GuildActionMessage::V0(Stream_0057c620 *s)
{
    if (s->FUN_0057c870() == 0) {
        s->FUN_0057c740(&m_08);
        s->FUN_0057c740(&m_0c);
        s->FUN_0057c720(&m_10.x);
        s->FUN_0057c720(&m_10.y);
    } else {
        int v;
        int c;
        s->FUN_0057c740(&v);
        m_08 = v;
        s->FUN_0057c740(&v);
        m_0c = v;
        s->FUN_0057c720(&c);
        m_10.x = c;
        s->FUN_0057c720(&c);
        m_10.y = c;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00485220
Packet *GuildActionMessage::V2()
{
    int *p = (int *)m_18.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10.x;
    p[3] = m_10.y;
    return &m_18;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00485240
void GuildActionMessage::V3(int a)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00485250
void GuildActionMessage::V4(Packet *p)
{
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10.x = d[2];
    m_10.y = d[3];
}
#endif

#if VERSION > 8
// Gives a unit an order through the program's order processor; the level is not used.
// FUNCTION v1522 0x004c5b40
void FUN_v1522_004c5b40(GE_Level *level, GSUnit *u, int value, int order, int a, int b)
{
    FUN_v26_0059e490()->v25(u, value, order, a, 0, b);
}

#endif
#if VERSION <= 8
// Carries out an order.
// FUNCTION 0x00485270
void __cdecl FUN_00485270(int action, int id, Point2_00482df0 p)
{
    GE_Level *level = gE_006fa87c->m_04;
    switch (action) {
    case 0: {
        GSUnit *u = level->FUN_00540ce0(id);
#if VERSION > 8
        if (u && (u->m_04.Get(0x4541) != 0)) {
#else
        if (u && u->HasAgent0()) {
#endif
            char ok;
            int range = FUN_00438c80()->m_00;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            Point2 spot(FUN_0054f060(&ok, level, u, p, range, 0x1000, 0));
#else
            Point2 spot;
            spot = FUN_0054f060(&ok, level, u, p, range, 0x1000, 0);
#endif
            if (ok) {
#if VERSION > 8
                int agent = FUN_005c29d0().FUN_005c24d0(u->m_04.Get(0x4541));
#else
                int agent = FUN_005c29d0().FUN_005c24d0(u->GetProp(0x4541));
#endif
                Class_005c7a30 kick("KickoutRangers");
                kick.FUN_005c7ac0(agent);
                kick.FUN_005c7ce0();
                u->FUN_0054c060(&spot);
                FUN_00426540(level, u, range);
                Class_005c7a30 move("MoveCamp");
                move.FUN_005c7ac0(agent);
                move.FUN_005c7ce0();
                FUN_00415740()->FUN_00416300(u->m_60, 1, 0xc435358, 0);
                Vec3_00438ae0 at(u->FUN_0054bd50());
#if VERSION > 8
                int player = FUN_00415740()->m_24;
                gF_006fa8bc->V3(0x31304250, 0x30454245, 0, &at, u->V7() == player);
#else
                int player = FUN_00415740()->m_24;
                gF_006fa8bc->V3(0x31304250, 0x30454245, 0, &at, u->V7() == player);
#endif
            }
        }
        break;
    }
    case 1: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_004739a0(u);
        break;
    }
    case 2: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_0046e050(u);
        break;
    }
    case 3: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_004753c0(u);
        break;
    }
    case 4: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00498fd0(u, 0);
        break;
    }
    case 5: {
        GSUnit *u = level->FUN_00540ce0(id);
#if EXPANSION
#if VERSION > 8
        if (u && (u->m_04.Get(0x4541) != 0)) {
#else
        if (u && u->HasAgent()) {
#endif
#else
        if (u && u->GetProp(0x4541)) {
#endif
            IdMap_004c1700 props;
            props.FUN_004c10d0(0x1c565041, 1);
            u->V71(props);
            Class_005c7a30 call("Unit_Dismissed");
            call.FUN_005c7ab0(u);
            call.FUN_005c7ce0();
        }
        break;
    }
    case 6: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x10425041, 0))
                u->V72(0x10425041, 0);
            else
                u->V72(0x10425041, 1);
            u->V72(0x11425041, 0);
        }
        break;
    }
    case 7: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x11425041, 0))
                u->V72(0x11425041, 0);
            else
                u->V72(0x11425041, 1);
            u->V72(0x10425041, 0);
        }
        break;
    }
    case 8: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x14425041, 0))
                u->V72(0x14425041, 0);
            else
                u->V72(0x14425041, 1);
            u->V72(0x15425041, 0);
        }
        break;
    }
    case 9: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x15425041, 0))
                u->V72(0x15425041, 0);
            else
                u->V72(0x15425041, 1);
            u->V72(0x14425041, 0);
        }
        break;
    }
    case 10: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00496c50(u);
        break;
    }
    case 11: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00496850(u);
        break;
    }
    case 12: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            u->V72(0x30425041, 0);
        break;
    }
#if EXPANSION
    // the hall of champions: a kind of hero is a player's champion for some time
    case 0x14: {
        GSUnit *u = level->FUN_00540ce0(p.y);
#if VERSION > 8
        if (u && (u->m_04.Get(0x4541) != 0)) {
#else
        if (u && u->HasAgent()) {
#endif
            int time = FUN_v107_0048b3a0(id, p.x);
            int cost = FUN_v107_0048b430(id, p.x);
            int who = u->m_70;
            Player_006fa87c *player = level->V6(who);
            if (player->V8(0x505041) >= cost) {
                player->V6(0x505041, cost);
                player->FUN_v107_0042dc80(id);
#if VERSION > 8
                int left = time - 350;
                player->FUN_v107_0042dcd0(left);
                player->FUN_v107_0042dd20();
                GameDescData *icon = gG_006fa8b4->FUN_0053be00("Champion_Icon");
                Units_00540cc0 *units = gE_006fa87c->m_10->FUN_00540cc0(1);
                if (units) {
                    for (RWTValSlist<UnitValue_00417670>::iterator i = units->m_0c.begin(); i != units->m_0c.end(); i++) {
                        GSUnit *hero = (*i).m_00;
                        if (FUN_004afea0(hero) == 4 && hero->m_80->m_04 == id)
                            hero->V74(icon->m_04, left, 0, 0, 2, 0);
                    }
                }
                if (player->FUN_v107_0042d180())
                    FUN_v1522_004c5b40(level, player->FUN_v107_0042d180(), left, 0x200c, 1, 0);
#else
                player->FUN_v107_0042dcd0(time - 350);
                player->FUN_v107_0042dd20();
                GameDescData *icon = gG_006fa8b4->FUN_0053be00("Champion_Icon");
                Units_00540cc0 *units = gE_006fa87c->m_10->FUN_00540cc0(1);
                if (units) {
                    for (RWTValSlist<UnitValue_00417670>::iterator i = units->m_0c.begin(); i != units->m_0c.end(); ++i) {
                        GSUnit *hero = (*i).m_00;
                        if (FUN_004afea0(hero) == 4 && hero->m_80->m_04 == id)
                            hero->V74(icon->m_04, time - 350, 0, 0, 2, 0);
                    }
                }
                GSUnit *palace = player->FUN_v107_0042d180();
                FUN_v26_0059e490()->v25(palace, time - 350, 0x200c, 1, 0, 0);
#endif
            }
        }
        break;
    }
    // the mausoleum: a dead hero comes back
    case 0x15: {
        GE_Level *all = gE_006fa87c->m_10;
        GSUnit *u = all->FUN_00540ce0(p.x);
#if VERSION > 8
        if (u && (u->m_04.Get(0x4541) != 0)) {
#else
        if (u && u->HasAgent1()) {
#endif
            Player_006fa87c *player = level->V6(u->Owner());
            if (player->V8(0x505041) >= p.y) {
                player->V6(0x505041, p.y);
                Class_005c7a30 begin("Mausoleum_Resurrect_Begin");
                begin.FUN_005c7ab0(u);
                begin.FUN_005c7ce0();
            }
        }
        break;
    }
    // the embassy: recruiting is turned on or off
    case 0x16: {
        GSUnit *u = level->FUN_00540ce0(id);
#if VERSION > 8
        if (u && (u->m_04.Get(0x4541) != 0)) {
#else
        if (u && u->HasAgent1()) {
#endif
            if (u->FUN_00541860(0x44d4541, 0) == 0) {
                ORDERS v107_27(u);
                u->V72(0x44d4541, 1);
            } else {
                u->V96(1, 0x4009);
                u->V72(0x44d4541, 0);
            }
        }
        break;
    }
#endif
    }
}
#else
void __cdecl FUN_00485270(int action, int id, Point2_00482df0 p);
#endif

#if VERSION <= 8
// FUNCTION 0x00485a00
void __stdcall FUN_00485a00(Class_004843e0 msg)
{
    GuildActionMessage *m = (GuildActionMessage *)msg.m_00;
    FUN_00485270(m->FUN_00485ac0(), m->FUN_00485ab0(), m->FUN_00485ad0());
}
#else
void __stdcall FUN_00485a00(Class_004843e0 msg);
#endif

// FUNCTION 0x00485ab0
int GuildActionMessage::FUN_00485ab0()
{
    return m_0c;
}

// FUNCTION 0x00485ac0
int GuildActionMessage::FUN_00485ac0()
{
    return m_08;
}

#if VERSION > 8
// FUNCTION 0x00485240
void GuildActionMessage::V3(int a)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00485ad0
inline Point2_00482df0 GuildActionMessage::FUN_00485ad0()
{
    return m_10;
}
#endif

#if VERSION > 8
// FUNCTION 0x00485220
Packet *GuildActionMessage::V2()
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    int *p = (int *)m_18.m_data;
    p[0] = m_08;
    p[1] = m_0c;
    p[2] = m_10.x;
    p[3] = m_10.y;
    return &m_18;
}
#endif

#if VERSION > 8
// FUNCTION 0x00485250
void GuildActionMessage::V4(Packet *p)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    int *d = (int *)p->m_data;
    m_08 = d[0];
    m_0c = d[1];
    m_10.x = d[2];
    m_10.y = d[3];
}
#endif

// FUNCTION 0x00485af0
void __cdecl FUN_00485af0(int action, int unit, Point2_00482df0 p)
{
    GuildActionMessage *m = new GuildActionMessage(action, unit, p);
    FUN_00485fd0()->FUN_00544290(m);
}

#if VERSION > 8
// Carries out an order.
// FUNCTION 0x00485270
void __cdecl FUN_00485270(int action, int id, Point2_00482df0 p)
{
    GE_Level *level = gE_006fa87c->m_04;
    switch (action) {
    case 0: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u && (u->m_04.Get(0x4541) != 0)) {
            char ok;
            int range = FUN_00438c80()->m_00;
            Point2 spot(FUN_0054f060(&ok, level, u, p, range, 0x1000, 0));
            if (ok) {
                int agent = FUN_005c29d0().FUN_005c24d0(u->m_04.Get(0x4541));
                Class_005c7a30 kick("KickoutRangers");
                kick.FUN_005c7ac0(agent);
                kick.FUN_005c7ce0();
                u->FUN_0054c060(&spot);
                FUN_00426540(level, u, range);
                Class_005c7a30 move("MoveCamp");
                move.FUN_005c7ac0(agent);
                move.FUN_005c7ce0();
                FUN_00415740()->FUN_00416300(u->m_60, 1, 0xc435358, 0);
                Vec3_00438ae0 at(u->FUN_0054bd50());
                int player = FUN_00415740()->m_24;
                gF_006fa8bc->V3(0x31304250, 0x30454245, 0, &at, u->V7() == player);
            }
        }
        break;
    }
    case 1: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_004739a0(u);
        break;
    }
    case 2: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_0046e050(u);
        break;
    }
    case 3: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            FUN_004753c0(u);
        break;
    }
    case 4: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00498fd0(u, 0);
        break;
    }
    case 5: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u && (u->m_04.Get(0x4541) != 0)) {
            IdMap_004c1700 props;
            props.FUN_004c10d0(0x1c565041, 1);
            u->V71(props);
            Class_005c7a30 call("Unit_Dismissed");
            call.FUN_005c7ab0(u);
            call.FUN_005c7ce0();
        }
        break;
    }
    case 6: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x10425041, 0))
                u->V72(0x10425041, 0);
            else
                u->V72(0x10425041, 1);
            u->V72(0x11425041, 0);
        }
        break;
    }
    case 7: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x11425041, 0))
                u->V72(0x11425041, 0);
            else
                u->V72(0x11425041, 1);
            u->V72(0x10425041, 0);
        }
        break;
    }
    case 8: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x14425041, 0))
                u->V72(0x14425041, 0);
            else
                u->V72(0x14425041, 1);
            u->V72(0x15425041, 0);
        }
        break;
    }
    case 9: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u) {
            if (u->FUN_00541860(0x15425041, 0))
                u->V72(0x15425041, 0);
            else
                u->V72(0x15425041, 1);
            u->V72(0x14425041, 0);
        }
        break;
    }
    case 10: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00496c50(u);
        break;
    }
    case 11: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            ORDERS FUN_00496850(u);
        break;
    }
    case 12: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u)
            u->V72(0x30425041, 0);
        break;
    }
    // the hall of champions: a kind of hero is a player's champion for some time
    case 0x14: {
        GSUnit *u = level->FUN_00540ce0(p.y);
        if (u && (u->m_04.Get(0x4541) != 0)) {
            int time = FUN_v107_0048b3a0(id, p.x);
            int cost = FUN_v107_0048b430(id, p.x);
            int who = u->m_70;
            Player_006fa87c *player = level->V6(who);
            if (player->V8(0x505041) >= cost) {
                player->V6(0x505041, cost);
                player->FUN_v107_0042dc80(id);
                int left = time - 350;
                player->FUN_v107_0042dcd0(left);
                player->FUN_v107_0042dd20();
                GameDescData *icon = gG_006fa8b4->FUN_0053be00("Champion_Icon");
                Units_00540cc0 *units = gE_006fa87c->m_10->FUN_00540cc0(1);
                if (units) {
                    for (RWTValSlist<UnitValue_00417670>::iterator i = units->m_0c.begin(); i != units->m_0c.end(); i++) {
                        GSUnit *hero = (*i).m_00;
                        if (FUN_004afea0(hero) == 4 && hero->m_80->m_04 == id)
                            hero->V74(icon->m_04, left, 0, 0, 2, 0);
                    }
                }
                if (player->FUN_v107_0042d180())
                    FUN_v1522_004c5b40(level, player->FUN_v107_0042d180(), left, 0x200c, 1, 0);
            }
        }
        break;
    }
    // the mausoleum: a dead hero comes back
    case 0x15: {
        GE_Level *all = gE_006fa87c->m_10;
        GSUnit *u = all->FUN_00540ce0(p.x);
        if (u && (u->m_04.Get(0x4541) != 0)) {
            Player_006fa87c *player = level->V6(((Unit_00498bd0 *)u)->Owner());
            if (player->V8(0x505041) >= p.y) {
                player->V6(0x505041, p.y);
                Class_005c7a30 begin("Mausoleum_Resurrect_Begin");
                begin.FUN_005c7ab0(u);
                begin.FUN_005c7ce0();
            }
        }
        break;
    }
    // the embassy: recruiting is turned on or off
    case 0x16: {
        GSUnit *u = level->FUN_00540ce0(id);
        if (u && (u->m_04.Get(0x4541) != 0)) {
            if (u->FUN_00541860(0x44d4541, 0) == 0) {
                ORDERS v107_27(u);
                u->V72(0x44d4541, 1);
            } else {
                u->V96(1, 0x4009);
                u->V72(0x44d4541, 0);
            }
        }
        break;
    }
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x00485a00
void __stdcall FUN_00485a00(Class_004843e0 msg)
{
    GuildActionMessage *m = (GuildActionMessage *)msg.m_00;
    FUN_00485270(m->FUN_00485ac0(), m->FUN_00485ab0(), m->FUN_00485ad0());
}
#endif

#if VERSION <= 8
// FUNCTION 0x00485b80
GuildActionMessage::GuildActionMessage(int action, int unit, Point2_00482df0 p)
#if VERSION > 8
    : m_08(action), m_0c(unit), m_10(p), m_18(0x10, 0x3f2)
#else
    : m_08(action), m_0c(unit), m_10(p), m_18(0x3f2, 0x10)
#endif
{
}
#endif


#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
// FUNCTION v1522 0x004c67e0
int __cdecl FUN_v1522_004c67e0(int a)
{
    if (0) IdMap_004c1700();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return abs(a);
}
#endif
