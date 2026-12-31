// CL_FLAGS: /O2 /GX /Ob2 /GR
// AT v1522 0x004c37d0 ??1ManipulateObjectMessage@@UAE@XZ
#include <istream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>
#include <vector>
#include <map>
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#if VERSION > 8
class GplDebugView_BaseController;
namespace std { template <class T, class A> class list; }
template <class T> class RWTValDlist { typedef ::std::list<T, ::std::allocator<T> > List; public: List &std() { return *(List *)this; } };      // (as Through; a finished name, src/game/debug/GplDebugView.cpp; FITTED)
// (the finished name of an equal getter; FITTED)
struct Rec_005be1e0 { int Line() const { return m_0c; } char m_00[0xc]; int m_0c; };
#define M0C(m) ((const Rec_005be1e0 *)(m))->Line()
#endif
// Object obj159 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00482c50 ?V0@CreateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x00482d00 ?V0@ManipulateObjectMessage@@UAEXPAVStream_0057c620@@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00494a20 ??0CreateRewardFlagMessage@@QAE@HHUPoint2@@HHHH@Z
// AT 0x0057cc60 ??1Member_0057cc60@@QAE@XZ
// AT 0x0057cc80 ?FUN_0057cc80@Member_0057cc60@@QAE_NXZ
// AT 0x00540ce0 ?FUN_00540ce0@Table_00483c90@@QAEPAVTarget_00483c90@@H@Z
// AT 0x00484060 ??0CreateObjectMessage@@QAE@HHUPoint2@@HH@Z
// AT 0x00617258 ??_7ManipulateObjectMessage@@6B@
// AT 0x006174a8 ??_7DestroyRewardFlagMessage@@6B@

// The stream of the network code (src/engine/MemSerialBlockFront.cpp).
class Stream_0057c620 {
public:
    void FUN_0057c720(int *p);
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
    int x, y;
    Point2() {}
#if VERSION > 8
    __forceinline Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
};

// The message base and the two object messages (src/game/orders/CreateBuildingMessage.cpp), as far as used here.
class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A packed message: its fields at +0x18 and +0x1c.
struct Packed_00494560 {
    char m_pad[0x18];
    int m_18;
    int m_1c;
};

class CreateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~CreateObjectMessage() {}
#endif
    CreateObjectMessage(int a, int b, Point2 p, int e, int f);
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482ca0(Packed_00494560 *p);
    void FUN_00482cd0(Packed_00494560 *p);
#if VERSION > 8
    int FUN_00483980() { return m_08; }
    int FUN_00483990() { return m_0c; }
#if VERSION > 8
#define FUN_004839a0 GetPos        // (the name that object 150, which has the copy at 004c36d0, gives it)
    Point2 FUN_004839a0() { return *(Point2 *)&m_10; }
#else
    const Point2 &FUN_004839a0() { return *(Point2 *)&m_10; }
#endif
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
#else
    int FUN_00483980();
    int FUN_00483990();
    Point2 FUN_004839a0();
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
#endif
};

class ManipulateObjectMessage : public Message {
public:
#if VERSION > 8
    virtual ~ManipulateObjectMessage() {}
#endif
    ManipulateObjectMessage(int a, int b) : m_08(a), m_0c(b) {}
    int GetId() { return m_08; }
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    void FUN_00482d30(int *p);
    void FUN_00482d50(int *p);
    int m_08, m_0c;
};

class CreateRewardFlagMessage : public CreateObjectMessage {
public:
    CreateRewardFlagMessage(int a, int b, Point2 p, int e, int f, int g, int h);
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetOwner() { return m_18; }       // (FITTED: no copy)
#else
    int GetOwner() { return m_18; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetFlags() { return m_1c; }       // (FITTED: no copy)
#else
    int GetFlags() { return m_1c; }
#endif
    int GetFrom() { return m_20; }
#if VERSION > 8
    int From();             // LIKELY GetFrom itself; the copy that GameStart.cpp asks for by that name stands at 00426750 (FITTED)
    int GetValue();
#else
    int GetValue() { return m_24; }
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    int m_20, m_24;
    Packet m_28;
};

class DestroyRewardFlagMessage : public ManipulateObjectMessage {
public:
#if VERSION > 8
    DestroyRewardFlagMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(8, 0x3ef) {}
#else
    DestroyRewardFlagMessage(int a, int b) : ManipulateObjectMessage(a, b), m_10(0x3ef, 8) {}
#endif
#if VERSION <= 7
    virtual void V0(Stream_0057c620 *s);
#endif
    virtual Packet *V2();
    virtual void V3(Packet *p);
    virtual void V4(Packet *p);
    virtual unsigned short V5();
    Packet m_10;
};

struct Object_T {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class Mgr_00485fd0 {
public:
    void FUN_00544290(Message *m);
};
Mgr_00485fd0 *__cdecl FUN_00485fd0();

#include <iostream>

#if VERSION <= 7
// FUNCTION 0x00494530
void CreateRewardFlagMessage::V0(Stream_0057c620 *s)
{
    s->FUN_0057c740(&m_20);
    s->FUN_0057c740(&m_24);
    CreateObjectMessage::V0(s);
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004dbcd0
int CreateRewardFlagMessage::From() { return m_20; }

// FUNCTION v1522 0x004dbce0
int CreateRewardFlagMessage::GetValue() { return m_24; }

// FUNCTION 0x00494590
void CreateRewardFlagMessage::V3(Packet *)
{
}
#endif

#if VERSION > 8
// FUNCTION 0x00494600
void DestroyRewardFlagMessage::V3(Packet *)
{
}
#endif

#if VERSION > 8
// FUNCTION 0x00494a20
CreateRewardFlagMessage::CreateRewardFlagMessage(int a, int b, Point2 p, int e, int f, int g, int h)
    : CreateObjectMessage(a, b, p, e, f), m_20(g), m_24(h), m_28(0x20, 0x3ee)
{
}
#endif

#if VERSION > 8
#endif
// FUNCTION 0x00494560
Packet *CreateRewardFlagMessage::V2()
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Packed_00494560 *p = (Packed_00494560 *)m_28.m_data;
    FUN_00482ca0(p);
    p->m_18 = m_20;
    p->m_1c = m_24;
    return &m_28;
}

#if VERSION <= 8
// FUNCTION 0x00494590
void CreateRewardFlagMessage::V3(Packet *)
{
}
#endif

// FUNCTION 0x004945a0
void CreateRewardFlagMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    Packed_00494560 *q = (Packed_00494560 *)p->m_data;
    FUN_00482cd0(q);
    m_20 = q->m_18;
    m_24 = q->m_1c;
}

#if VERSION <= 7
// FUNCTION 0x004945d0
void DestroyRewardFlagMessage::V0(Stream_0057c620 *s)
{
    ManipulateObjectMessage::V0(s);
}
#endif

// FUNCTION 0x004945e0
Packet *DestroyRewardFlagMessage::V2()
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    FUN_00482d30((int *)m_10.m_data);
    return &m_10;
}

#if VERSION <= 8
// FUNCTION 0x00494600
void DestroyRewardFlagMessage::V3(Packet *)
{
}
#endif

// FUNCTION 0x00494610
void DestroyRewardFlagMessage::V4(Packet *p)
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    FUN_00482d50((int *)p->m_data);
}

#include "common/messageptr.h"
class Target_00483c90;
class Part_0054dd00 {
public:
    bool FUN_0054dd00(unsigned tag, int a, RWTValOrderedVector<unsigned long> *out);
    void FUN_0054d960(Target_00483c90 *a, Target_00483c90 *b, int c);
};

// The properties of a unit: a map from a tag to a number (as src/game/orders/GuildActionMessage.cpp).
#include "common/proptable.h"

class Table_00483c90;
class Target_00483c90;


class Target_00483c90 {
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
    virtual void V71();
    virtual void V72(int code, int value);
    virtual void V73(int a, int b);
    Point2 FUN_0054bf40();
    void FUN_0054c060(Point2 *p);
#if VERSION > 8
    int GetValue(unsigned long code) const { return ((IdMap_004c1700 *)&m_04)->Get(code); }
#else
    int GetValue(unsigned long code) const { return m_04.Prop(code); }
#endif
    IdMap_004c1700 m_04;
    char m_pad[0x64 - 4 - sizeof(IdMap_004c1700)];
#if VERSION > 8
    char m_v1522_312[0x10];
#endif
    unsigned char m_64;
    char m_pad2[0x84 - 0x65];
    Table_00483c90 *m_84;
    char m_pad3[0x94 - 0x88];
    Part_0054dd00 m_94;
};

class Part_004ac120 {
public:
    void FUN_004ac120(int a, int b);
};

// The player a unit belongs to.
class Player_00494620 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
    char m_pad[0x114];
#else
    char m_pad[0xdc];
#endif
#if EXPANSION
    char v107_30[0x14];
#endif
#else
    char m_pad[0xd4];
#endif
    Part_004ac120 m_d4;
};

class Table_00483c90 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual Player_00494620 *V6(int id);
    virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual Target_00483c90 *V25(int kind, int type, int a, int b, Point2 p, int owner, int c);
    Target_00483c90 *FUN_00540ce0(int id);
};

class Target_00483c90;
#if VERSION > 8
#define Game_00415740 Class_00415820        // (the game's one class: one name with src/game/app/gamestate_v1522.h, whose copy of the reader stands first)
struct Game_00415740 {
#else
class Game_00415740 {
#endif
public:
#if VERSION > 8
    char m_pad[0x2c];
#else
    char m_pad[0x24];
#endif
    int m_24;
    int Player() const { return m_24; }
    void FUN_00417760(Target_00483c90 *u, char show);
};
Game_00415740 *__cdecl FUN_00415740();

class Log_006fa8bc {
public:
    virtual void V0(); virtual void V1(); virtual void V2();
    virtual void V3(unsigned tag, unsigned kind, int a, int b, bool mine);
};
extern Log_006fa8bc *gF_006fa8bc;

class Class_00655c98 {
public:
    void FUN_00433180(unsigned tag, int a);
};
extern Class_00655c98 *g_00655c98;

bool __cdecl FUN_00494b20(Table_00483c90 *t, int value, unsigned id);
Point2 __cdecl FUN_0054f060(char *ok, Table_00483c90 *level, Target_00483c90 *u, Point2 p, int a, int b, bool (__cdecl *test)(int, int));
void __cdecl FUN_0054b870(Target_00483c90 *u, int a, int b, int c, int d, int e);
void __cdecl FUN_00498240(Target_00483c90 *u, int a);

#if EXPANSION
Target_00483c90 *__cdecl FUN_00494620(Table_00483c90 *t, int a, int b, Point2 p, int c, int d, int e, int f);
#else
void __cdecl FUN_00494620(Table_00483c90 *t, int a, int b, Point2 p, int c, int d, int e, int f);
#endif

class Class_00494900 {
public:
    void FUN_00494840(Class_004843e0 msg);
    void FUN_00494900(Class_004843e0 msg);
    char m_pad[VERSION > 8 ? 0xe8 : 0xb8];
#if VERSION >= V1_0_0_26
    char v26_b8[8];
#endif
    Table_00483c90 *m_b8;
};

#if VERSION <= 8
// FUNCTION 0x00494620
#if EXPANSION
Target_00483c90 *__cdecl FUN_00494620(Table_00483c90 *t, int a, int b, Point2 p, int c, int d, int e, int f)
#else
void __cdecl FUN_00494620(Table_00483c90 *t, int a, int b, Point2 p, int c, int d, int e, int f)
#endif
{
    Game_00415740 *game = FUN_00415740();
    Player_00494620 *owner = t->V6(c);
    if (a == 0x32415241 && FUN_00494b20(t, c, e))
#if EXPANSION
        return 0;
#else
        return;
#endif
    owner->m_d4.FUN_004ac120(1, f);
    Target_00483c90 *u = t->V25(4, a, 0, b, p, c, 0);
    if (u) {
        unsigned tag = 0x31304550;
        if (a == 0x32415241)
            tag = 0x31305250;
        int me = FUN_00415740()->m_24;
        gF_006fa8bc->V3(tag, 0x30454245, 0, 0, u->V7() == me);
        Target_00483c90 *from = u->m_84->FUN_00540ce0(e);
        if (from)
#if VERSION > 8        // (Set and GetValue written out: the program has no copies of them)
            u->m_04.FUN_004c10d0(0x2525041, from->m_04.Get(0x4541));
#else
            u->m_04.Set(0x2525041, from->GetValue(0x4541));
#endif
        u->V72(0x1525041, f);
#if VERSION > 8
        u->m_04.FUN_004c10d0(0x525041, 0);
#else
        u->m_04.Set(0x525041, 0);
#endif
        char ok;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        Point2 spot(FUN_0054f060(&ok, t, u, u->FUN_0054bf40(), 0, 0, 0));
#else
        Point2 spot;
        spot = FUN_0054f060(&ok, t, u, u->FUN_0054bf40(), 0, 0, 0);
#endif
        u->FUN_0054c060(&spot);
        if (from) {
            from->m_94.FUN_0054d960(u, from, 1);
            u->V73(0, 0);
        }
#if EXPANSION
        u->V6();
#endif
        FUN_0054b870(u, 0x40, 0, 0, 0, 0);
        FUN_00498240(u, 1);
        if ((d & 1) && c == game->Player()) {
            game->FUN_00417760(u, 1);
            g_00655c98->FUN_00433180(0x656c6553, 0);
        }
    }
#if EXPANSION
    return u;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00494840
void Class_00494900::FUN_00494840(Class_004843e0 msg)
{
    CreateRewardFlagMessage *m = (CreateRewardFlagMessage *)msg.m_00;
#if VERSION > 8
    FUN_00494620(m_b8, m->FUN_00483980(), M0C(m), m->FUN_004839a0(), m->GetOwner(), m->GetFlags(), m->GetFrom(), m->GetValue());
#else
    FUN_00494620(m_b8, m->FUN_00483980(), m->FUN_00483990(), m->FUN_004839a0(), m->GetOwner(), m->GetFlags(), m->GetFrom(), m->GetValue());
#endif
}
#endif

// FUNCTION 0x00494900
void Class_00494900::FUN_00494900(Class_004843e0 msg)
{
    ManipulateObjectMessage *m = (ManipulateObjectMessage *)msg.m_00;
    Target_00483c90 *o = m_b8->FUN_00540ce0(m->GetId());
    if (o) {
        if ((o->m_64 & 4) == 0)
            o->V12();
    }
}

// FUNCTION 0x00494990
void FUN_00494990(int unused, int a, int b, Point2 p, int e, int f, int g, int h)
{
#if VERSION > 8
    if (0) &((RWTValDlist<GplDebugView_BaseController *> *)0)->std();        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    CreateRewardFlagMessage *m = new CreateRewardFlagMessage(a, b, p, e, f, g, h);
    FUN_00485fd0()->FUN_00544290(m);
}

#if VERSION <= 8
// FUNCTION 0x00494a20
CreateRewardFlagMessage::CreateRewardFlagMessage(int a, int b, Point2 p, int e, int f, int g, int h)
#if VERSION > 8
    : CreateObjectMessage(a, b, p, e, f), m_20(g), m_24(h), m_28(0x20, 0x3ee)
#else
    : CreateObjectMessage(a, b, p, e, f), m_20(g), m_24(h), m_28(0x3ee, 0x20)
#endif
{
}
#endif

// FUNCTION 0x00494aa0
void FUN_00494aa0(int unused, Object_T *o, int b)
{
    DestroyRewardFlagMessage *m = new DestroyRewardFlagMessage(o->m_60, b);
    FUN_00485fd0()->FUN_00544290(m);
}

// FUNCTION 0x00494b20
bool __cdecl FUN_00494b20(Table_00483c90 *t, int value, unsigned id)
{
    Target_00483c90 *e = t->FUN_00540ce0(id);
    if (e) {
        RWTValOrderedVector<unsigned long> v;
#if VERSION >= V1_0_0_26
        if (e->m_94.FUN_0054dd00(0x32415241, 1, &v)) {
#else
        if (e->m_94.FUN_0054dd00(0x32415241, 0, &v)) {
#endif
            unsigned n = v.entries();
            while (n--) {
                if (t->FUN_00540ce0(v(n))->V7() == value)
                    return true;
            }
        }
        return false;
    }
    return true;
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
class CYString {
public:
    CYString &Assign_v1522(const CYString &a);
    CYString &operator=(const CYString &a) { return Assign_v1522(a); }      // (as in CYString.h)
    char *m_00;
};
struct Class_v1522_004dc500 {
    const CYString &FUN_v1522_004dc500();
    char m_00[0x10];
    CYString m_10;
};
// FUNCTION 0x00494620
Target_00483c90 *__cdecl FUN_00494620(Table_00483c90 *t, int a, int b, Point2 p, int c, int d, int e, int f)
{
    Game_00415740 *game = FUN_00415740();
    Player_00494620 *owner = t->V6(c);
    if (a == 0x32415241 && FUN_00494b20(t, c, e))
        return 0;
    owner->m_d4.FUN_004ac120(1, f);
    Target_00483c90 *u = t->V25(4, a, 0, b, p, c, 0);
    if (u) {
        unsigned tag = 0x31304550;
        if (a == 0x32415241)
            tag = 0x31305250;
        int me = FUN_00415740()->m_24;
        gF_006fa8bc->V3(tag, 0x30454245, 0, 0, u->V7() == me);
        Target_00483c90 *from = u->m_84->FUN_00540ce0(e);
        if (from)
#if VERSION > 8        // (Set and GetValue written out: the program has no copies of them)
            u->m_04.FUN_004c10d0(0x2525041, from->m_04.Get(0x4541));
#else
            u->m_04.Set(0x2525041, from->GetValue(0x4541));
#endif
        u->V72(0x1525041, f);
#if VERSION > 8
        u->m_04.FUN_004c10d0(0x525041, 0);
#else
        u->m_04.Set(0x525041, 0);
#endif
        char ok;
        Point2 spot(FUN_0054f060(&ok, t, u, u->FUN_0054bf40(), 0, 0, 0));
        u->FUN_0054c060(&spot);
        if (from) {
            from->m_94.FUN_0054d960(u, from, 1);
            u->V73(0, 0);
        }
        u->V6();
        FUN_0054b870(u, 0x40, 0, 0, 0, 0);
        FUN_00498240(u, 1);
        if ((d & 1) && c == game->Player()) {
            game->FUN_00417760(u, 1);
            g_00655c98->FUN_00433180(0x656c6553, 0);
        }
    }
    return u;
}

// FUNCTION 0x00494840
void Class_00494900::FUN_00494840(Class_004843e0 msg)
{
    CreateRewardFlagMessage *m = (CreateRewardFlagMessage *)msg.m_00;
    FUN_00494620(m_b8, m->FUN_00483980(), M0C(m), m->FUN_004839a0(), m->GetOwner(), m->GetFlags(), m->GetFrom(), m->GetValue());
}
#endif
