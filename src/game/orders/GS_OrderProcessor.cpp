// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// AT v107 0x004a8790 ??0GS_Order_Earthquake@@QAE@XZ
// AT v107 0x004a5cc0 ??0GS_EmbassyRecruitOrder@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00496e50 ??0OrderFollowClone@@QAE@XZ
// AT 0x004974d0 ??0GSOrderCombatSignal@@QAE@XZ
// AT 0x00496170 ??0GS_DelayedRecruitOrder@@QAE@XZ
// AT 0x004966f0 ??0GS_GambleOrder@@QAE@XZ
// AT 0x00496af0 ??0GS_MarketDayOrder@@QAE@XZ
// AT 0x00498cc0 ??0GS_WizTowerEnchantOrder@@QAE@XZ
// AT 0x004988e0 ??0GS_RubbleRemovalOrder@@QAE@XZ
// AT 0x00497a70 ??0GS_OrderMove@@QAE@XZ
// AT 0x00497ae0 ??0GS_OrderMoveMissile@@QAE@XZ
// AT 0x004985c0 ??0GS_ResearchOrder@@QAE@XZ
// AT 0x00581b40 ??0OrderStack@@QAE@H@Z
// AT 0x00581ba0 ??1OrderStack@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/orders.h"
#include <algorithm>
#include <list>

// Classes not identified yet, named after their first known function. Only the members used here are declared.
class Class_005e592c {          // the sink behind an archive: reads and writes a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
};

class Class_0057c720;           // the other kind of archive

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
};
#endif

// One order of a stack. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *ar);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char m_20[4];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
};

extern "C" int gG_006fa894;
extern "C" int g_006fac18;
extern "C" OrderEntry **gBY_006fac1c;
extern "C" void FUN_00554a80(int owner, class OrderStack *stack, OrderEntry *e);
extern "C" void FUN_00554ba0(int owner, class OrderStack *stack, OrderEntry *e);
extern "C" void FUN_005e8b95(void *p);
extern "C" void *FUN_005e94fb(unsigned int size);       // malloc

#if VERSION < V1_0_0_26
// The base class of the order stacks: a list of orders.
class OrderStack {
public:
    OrderStack(int owner);
    virtual ~OrderStack();
    virtual void Load(Class_004c0d80 *ar);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual OrderEntry *Create(unsigned type);
    OrderEntry *FUN_00581c00(unsigned type);  // the base's own Create (slot 6), called directly
    virtual void Slot7();
    virtual void Slot8();
    virtual void Push(OrderEntry *e);
    virtual void Remove(OrderEntry *e);
    virtual OrderEntry *Front();
    virtual OrderEntry *FindTypeTag(int type, int tag);
    virtual OrderEntry *FindType(int type);
    virtual OrderEntry *FindTag(int tag);
    virtual OrderEntry *FindIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void Clear();
    virtual void RemoveIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void RemoveType(int type);
    virtual bool IsEmpty();
    bool Contains(OrderEntry *e);

    int m_04;
    std::list<OrderEntry *> m_orders;
};

class GSOrderStack : public OrderStack {
public:
    GSOrderStack(int owner);
    virtual ~GSOrderStack();
    virtual OrderEntry *Create(unsigned type);

};
#endif


class OrderFollowClone : public OrderEntry {
public:
    OrderFollowClone();
    char m_5c[0x20];
};
class GSOrderCombatSignal : public OrderEntry {
public:
    GSOrderCombatSignal();
    char m_5c[0x10];
};
class GS_DelayedRecruitOrder : public OrderEntry {
public:
    GS_DelayedRecruitOrder();
    char m_5c[0x4];
};
class GS_GambleOrder : public OrderEntry {
public:
    GS_GambleOrder();
    char m_5c[0x4];
};
class GS_MarketDayOrder : public OrderEntry {
public:
    GS_MarketDayOrder();
    char m_5c[0x4];
};
class GS_WizTowerEnchantOrder : public OrderEntry {
public:
    GS_WizTowerEnchantOrder();
    char m_5c[0x4];
};
class GS_RubbleRemovalOrder : public OrderEntry {
public:
    GS_RubbleRemovalOrder();
    char m_5c[0x4];
};
class GS_OrderMove : public OrderEntry {
public:
    GS_OrderMove();
#if VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};
class GS_OrderMoveMissile : public OrderEntry {
public:
    GS_OrderMoveMissile();
#if VERSION >= V1_0_0_26
    char m_5c[0x38];
#else
    char m_5c[0x60];
#endif
};
class GS_ResearchOrder : public OrderEntry {
public:
    GS_ResearchOrder();
    char m_5c[0x4];
};
#if EXPANSION
class GS_Order_Earthquake : public OrderEntry {
public:
    GS_Order_Earthquake();
    int m_34[5];
};
class GS_EmbassyRecruitOrder : public OrderEntry {
public:
    GS_EmbassyRecruitOrder();
    int m_34;
};
#endif

#if VERSION >= V1_0_0_26
#if EXPANSION
#define ORDERS 14               // (the last one is empty)
#else
#define ORDERS 13
#endif
extern OrderHandler g_00645aa0[ORDERS];

// The orders' handler: one object, made on first use, which also makes the orders. Its base is in an object of its own.
// AT v26 0x0059dfd0 ??0GE_OrderProcessor@@QAE@XZ
// AT v26 0x0059e230 ??1GE_OrderProcessor@@UAE@XZ
// AT v26 0x0059e2b0 ?Load@GE_OrderProcessor@@UAEXPAUOrderHandler@@@Z
// AT v26 0x0059e720 ?Create@GE_OrderProcessor@@UAEPAVOrderEntry@@I@Z
#include "common/orderprocessor.h"

class Class_Unit;
struct Point2;
struct Point3;
struct Pos_v26_00599070;
class UnitObj;
class Unit_00495e60;
class Unit_00496850;
class Unit_00496a00;
class Unit_00498720;
class Unit_00498bd0;
class Unit_0058c960;
class Unit_v26_0059d5f0;
class GS_OrderProcessor : public GE_OrderProcessor {
public:
    GS_OrderProcessor();
    virtual ~GS_OrderProcessor();
    virtual OrderEntry *Create(unsigned type);
#if EXPANSION
    virtual void v107_1a();
    virtual bool FUN_v107_004a6000(Class_Unit *);
#endif
    virtual void v26_1b();
    virtual void v26_1c();
    virtual void v26_1d();
    virtual bool FUN_004962d0(Unit_00495e60 *);
    virtual bool FUN_00496850(Unit_00496850 *);
    virtual bool FUN_00496c50(Unit_00496a00 *);
    virtual bool FUN_00498720(Unit_00498720 *, int);
    virtual bool FUN_00498a40(Class_Unit *);
    virtual bool FUN_00498fd0(Unit_00498bd0 *, int);
};
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00497eb0
GSOrderStack::GSOrderStack(int owner) : OrderStack(owner)
{
}

// FUNCTION 0x00497ef0
GSOrderStack::~GSOrderStack()
{
}
#endif

#if VERSION >= V1_0_0_26
extern GS_OrderProcessor *g_v26_006c2878;       // stands with the base class

// FUNCTION v26 0x00499160
GS_OrderProcessor::GS_OrderProcessor()
{
    GE_OrderProcessor::Load(g_00645aa0);
}

// FUNCTION v26 0x004991d0
GS_OrderProcessor::~GS_OrderProcessor()
{
}

// FUNCTION v26 0x004991e0
GS_OrderProcessor *FUN_v26_004991e0()
{
    if (g_v26_006c2878 == 0)
        g_v26_006c2878 = new GS_OrderProcessor;
    return g_v26_006c2878;
}

// FUNCTION v26 0x00499260
void FUN_v26_00499260(GS_OrderProcessor *p)
{
    delete g_v26_006c2878;
    g_v26_006c2878 = p;
}

// FUNCTION v26 0x00499290
void FUN_v26_00499290()
{
    delete g_v26_006c2878;
    g_v26_006c2878 = 0;
}

// FUNCTION v26 0x004992b0
void FUN_v26_004992b0()
{
    delete g_v26_006c2878;
    g_v26_006c2878 = new GS_OrderProcessor;
}
#endif

// FUNCTION 0x00497f00
#if VERSION >= V1_0_0_26
OrderEntry *GS_OrderProcessor::Create(unsigned type)
#else
OrderEntry *GSOrderStack::Create(unsigned type)
#endif
{
    switch (type) {
    case 0x4000:
        return new OrderFollowClone;
    case 0x4001:
        return new GSOrderCombatSignal;
    case 0x4002:
        return new GS_DelayedRecruitOrder;
    case 0x4007:
        return new GS_GambleOrder;
    case 0x4004:
        return new GS_MarketDayOrder;
    case 0x4006:
        return new GS_WizTowerEnchantOrder;
    case 0x4003:
        return new GS_RubbleRemovalOrder;
    case 2:
        return new GS_OrderMove;
    case 3:
        return new GS_OrderMoveMissile;
    case 0x4005:
        return new GS_ResearchOrder;
#if EXPANSION
    case 0x4008:
        return new GS_Order_Earthquake;
    case 0x4009:
        return new GS_EmbassyRecruitOrder;
#endif
    }
#if VERSION >= V1_0_0_26
    return GE_OrderProcessor::Create(type);
#else
    return OrderStack::FUN_00581c00(type);
#endif
}

#if VERSION >= V1_0_0_26
// What 1.0.0.4 has in OrderAttack.cpp: the order handlers' table and what a unit does when its action is done.
// AT 0x005e9e30 __strcmpi
// AT 0x005e9e30 _stricmp
#if VERSION > 8
#define _strcmpi _stricmp           // (its other name; the library's object for that one is asked for elsewhere)
#else
#define _strcmpi stricmp            // (as in 1.0.0.4: the program has the library's object of that name)
#endif
extern "C" int __cdecl _strcmpi(const char *a, const char *b);
struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
    Point2(const Point2 &o) { x = o.x; y = o.y; }
};

class Unit_00495a00;

// The description now holds the wanted action as a string, with two flags.
#if VERSION > 8
// (its name in IdName.cpp)
#define Sub_v26_00495a00 Class_0054e9d0
#define Flag0 HasPlace
#define Flag1 NotItself
#endif
struct Sub_v26_00495a00 {
    char *m_00;
    unsigned int m_04;
#if VERSION > 8
    bool HasName() const;
    char *Name() const;
    bool Flag0() const;
    bool Flag1() const;
#else
    bool Flag0() const { return (m_04 & 1) != 0; }
    bool Flag1() const { return ((m_04 >> 1) & 1) != 0; }
#endif
};

struct Info_00495a00 {
    char m_pad[VERSION > 8 ? 0x90 : 0x74];
    Sub_v26_00495a00 m_74;
};

struct Rec_00495a00 {
    char m_pad[0x14];
    Info_00495a00 *m_14;
};

class Obj_00495a00 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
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
    virtual void V20(int a, int b);
    virtual void V25(int a, int b);
};

class Unit_00495a00 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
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
    int FUN_00541860(int a, int b);
    char m_pad[0x18 - 4];
#if VERSION > 8
    char m_v1522_440[0x10];
#endif
    Obj_00495a00 *m_18;
    char m_pad2[0x80 - 0x1c];
    Rec_00495a00 *m_80;
    void *m_84;
};

bool __cdecl FUN_0054b870(Unit_00495a00 *u, int a, int b, int c, int d, int e);
int __cdecl FUN_005812a0(Unit_00495a00 *u, Unit_00495a00 *o);
void __cdecl FUN_v26_0059b560(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt);
void FUN_v26_00499710(void *m, void *u, void *a, void *b, Point2 pt, int flag);

int __cdecl FUN_00497950(void *, class Unit_00497950 *, int, int, int);
int __cdecl FUN_004982b0(int, class Unit_00498240 *, int, int, int);
int __cdecl FUN_00498330(int, class Unit_00498240 *, int, struct Src_00498330 *, int);
int __cdecl FUN_00497cb0(int, class Unit_00497cb0 *, int, class Unit_00497cb0 *, int);
int __cdecl FUN_00497d60(int, class Unit_00497cb0 *, int, int, int);
int __cdecl FUN_004974a0(int, class Class_Unit *, int, int, int);
int __cdecl FUN_00495e60(class Level_00495e60 *, class Unit_00495e60 *, int, int, int);
int __cdecl FUN_004988c0(int, class Class_Unit *, int, int, int);
int __cdecl FUN_00496a00(int, class Unit_00496a00 *, int, int, unsigned int);
int __cdecl FUN_00498bd0(class World_00498bd0 *, class Unit_00498bd0 *, int, int, unsigned int);
int __cdecl FUN_00498400(int, class Unit_00498720 *, int, int, int);
int __cdecl FUNC_00496510(class World_00496850 *, class Unit_00496850 *, int, int, unsigned int);
#if EXPANSION
int __cdecl FUN_v107_004a6170(class World_00498bd0 *, class Unit_00498bd0 *, int, int, int);
#endif

OrderHandler g_00645aa0[ORDERS] = {
#include "00645aa0.h"
};

#if VERSION <= 8
// FUNCTION 0x00495a00
void FUN_00495a00(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt)
{
    Sub_v26_00495a00 *s = &u->m_80->m_14->m_74;
    if (s->m_00 && *s->m_00) {
        if (target && !s->Flag0() && _strcmpi("make_attack", s->m_00) && target->FUN_00541860(0x2c565041, 0)) {
            if (other && !s->Flag1() && other != target) {
                int r = FUN_005812a0(u, other);
                u->m_18->V20(0, r);
                FUN_v26_00499710(u->m_84, u, other, other, pt, 0);
                return;
            }
            if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
                u->V29();
        } else {
            FUN_v26_0059b560(u, other, target, pt);
        }
    }
}
#endif

// Sends a unit on with the movement manager: after an actor if there is one, else to a point.
class Mgr_v26_0059e490 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16();
    virtual void v17(void *u, void *a, Point2 pt, int m, int flag);
    virtual void v18();
    virtual void v19(void *u, void *a, void *b, int m, int flag);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();

#if VERSION > 8
// FUNCTION 0x00495a00
void FUN_00495a00(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt)
{
    Sub_v26_00495a00 *s = &u->m_80->m_14->m_74;
    if (s->HasName()) {
        if (target && !s->Flag0() && _strcmpi("make_attack", s->Name()) && target->FUN_00541860(0x2c565041, 0)) {
            if (other && !s->Flag1() && other != target) {
                int r = FUN_005812a0(u, other);
                u->m_18->V20(0, r);
                FUN_v26_00499710(u->m_84, u, other, other, pt, 0);
                return;
            }
            if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
                u->V29();
        } else {
            FUN_v26_0059b560(u, other, target, pt);
        }
    }
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004dd580
inline bool Class_0054e9d0::HasName() const
{
    return m_00 != 0 && *m_00 != 0;
}

// FUNCTION v1522 0x004dd5a0
inline char *Class_0054e9d0::Name() const
{
    return m_00;
}

// FUNCTION v1522 0x004dd5b0
inline bool Class_0054e9d0::HasPlace() const
{
    return (m_04 & 1) != 0;
}

// FUNCTION v1522 0x004dd5c0
inline bool Class_0054e9d0::NotItself() const
{
    return ((m_04 >> 1) & 1) != 0;
}
#endif

// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// FUNCTION v26 0x00499710
void FUN_v26_00499710(void *m, void *u, void *a, void *b, Point2 pt, int flag)
{
    if (b)
        FUN_v26_0059e490()->v19(u, a, b, 0, flag);
    else
        FUN_v26_0059e490()->v17(u, a, pt, 0, flag);
}
#endif
