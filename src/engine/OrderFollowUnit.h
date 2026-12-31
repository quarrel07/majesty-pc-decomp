// The orders to follow a unit and to follow a path, as src/engine/OrderFollowUnit.cpp and src/engine/OrderFollowPath.cpp see them.
#include "common/version.h"

// Classes not identified yet, named after their first known function. Only the members used here are declared.
// A thiscall function of another class is declared as a member named FUN_<address>.
class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
#if VERSION >= V1_0_0_26
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c0e50(int *p);
    int FUN_004c0e00(unsigned long *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c07a0(int v);
    int FUN_004c0750(unsigned long v);
    int FUN_v26_004cd470(unsigned int v);
#else
    void FUN_004c0d80();
    void FUN_004c0630();
#endif
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
#if VERSION >= V1_0_0_26
    void FUN_0057c7f0(void *p);
#endif
    void FUN_0057c720(void *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7b0(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

struct Point2 {
    Point2() {}
#if VERSION > 8
    Point2(int ax, int ay) { x = ax; y = ay; }
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(int x, int y);
    Point2(const Point2 &o);
#endif
#if VERSION >= V1_0_0_26
    void FUN_v26_00618ad0(Class_004c0d80 *s);
    void FUN_v26_00618b00(Class_004c0d80 *ar);
#endif
    int x, y;
};

#if VERSION >= V1_0_0_26
#if VERSION > 8
typedef Point2 Place_0058ac10;         // one type of the program: one name in 2018
#else
struct Place_0058ac10 {
    Place_0058ac10() {}
    Place_0058ac10(const Place_0058ac10 &o) : x(o.x), y(o.y) {}
    int x, y;
};
#endif
#endif

class Class_Unit;
class World_0058a730;

// The base class of every order. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, World_0058a730 *world, int what);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    char m_1c[8];
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    int m_28;
    void FUN_v26_0059f760(int a);
#else
    int m_24;
    int m_28;
    char m_2c[0x30];
#endif
    void SetType(int type) { m_10 = type; }
    int &Flags() { return m_18; }
    void SetTime(int time) { m_14 = time; }
};

extern "C" int gG_006fa894;
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

extern "C" void __stdcall FUN_004d2e70(void *p, int n, int v);

// The 0x38-byte callback record of an order (cProcID, then the script id); its constructor zeroes it.
#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {
public:
    Class_0054e9d0();
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    int FUN_v26_00567430(Class_004c0d80 *s);
    int FUN_v26_005673e0(Class_004c0d80 *ar);
    char *text_;                    // its own copy (4d2d10, 4d2ce0); 0x10 bytes in all
    unsigned long unk_04;
    unsigned long m_00;
    unsigned long m_04;
#else
    unsigned long m_00;
    unsigned long m_04;
    char m_08[0x30];
#endif
};

class OrderFollowUnit : public OrderEntry {
public:
    OrderFollowUnit();
    virtual ~OrderFollowUnit();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, World_0058a730 *world, int what);
#if VERSION >= V1_0_0_26
    int FUN_v26_0059c230();
    unsigned long &Target() { return *(unsigned long *)&m_60; }
#if VERSION > 8
    int Part();
#else
    int Part() { return m_70; }
#endif
    int TargetID() { return m_60; }
#endif
#if VERSION > 8
    void SetPart(int part);
    void SetAction(int key);
    void SetInfo(int info);
    void SetTarget(int id);
    void SetRange(int n);
    void SetSpan(int n);
    void SetProc(int id);
#else
    void SetPart(int part) { m_70 = part; }
    void SetAction(int key) { m_6c = key; }
    void SetInfo(int info) { m_5c = info; }
    void SetTarget(int id) { m_60 = id; }
    void SetRange(int n) { m_64 = n; }
    void SetSpan(int n) { m_68 = n; }
    void SetProc(int id) { m_74.m_00 = id; }
#endif

    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    Class_0054e9d0 m_74;
};

class OrderFollowPath : public OrderEntry {
public:
    OrderFollowPath();
    virtual ~OrderFollowPath();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, World_0058a730 *world, int what);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    // FUNCTION v26 0x0059c960
    void FUN_v26_0059c960(Place_0058ac10 p)       // (an earlier object has the one copy)
    {
        if (m_68 < 10) {
            *(Place_0058ac10 *)&m_60[m_68] = p;
            m_68++;
        }
    }
    void SetSpeed(int v) { m_6c = v; }              // (0060c570)
    int Count() { return m_68; }                    // (0060c580)
#else
    void FUN_v26_0059c960(Place_0058ac10 p);
#endif
#endif

    int m_5c;
    Point2 *m_60;
    int m_64;
    int m_68;
    int m_6c;
};

// An object with many virtual functions: the unit that holds orders (slot 95 finds the order of a
// kind, slot 97 gives it one).
class Class_Unit {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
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
    virtual int Slot35();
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
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual char Slot89(int a);
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual OrderEntry *Slot95(int a, int b);
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual OrderEntry *v26_New(int kind);
#endif
    virtual void Slot97(int a, OrderEntry *o);
#if VERSION >= V1_0_0_26
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void v26_Clear();
    virtual void v26_Stop(int part);
    Point2 *FUN_0054c6d0(Point2 *out);
    Point2 FUN_0054c6d0();
    int FUN_0054c4e0(const Point2 &from, Class_Unit *o, const Point2 &to);
#if VERSION > 8
    int FUN_v1522_004371c0(Class_Unit *o);
#endif
#endif
    int FUN_0054c4e0(Point2 *from, Class_Unit *o, Point2 *to);
    Point2 *FUN_0054bf40(Point2 *out);
    Point2 FUN_0054bf40();
    char m_04[VERSION > 8 ? 0x60 : 0x50];
    Point2 m_54;
    char m_5c[4];
    int m_60;
    char m_64[0x20];
    World_0058a730 *m_84;
};

// The world a unit is in.
class World_0058a730 {
public:
    Class_Unit *FUN_00540ce0(int id);
};

// A description: the two distances are in sixteenths.
class GameDescData {
public:
    struct Range {
        char m_00[0x1c];
        int m_1c;
        int m_20;
    };
    char m_00[0x14];
    Range *m_14;
};

// The descriptions of one kind, by their tags.
typedef DescTable<GameDescData> Class_006fa8a8;
extern Class_006fa8a8 *gG_006fa8a8;

void __cdecl FUN_00554a30(Class_Unit *u, World_0058a730 *world, OrderEntry *o, Class_0054e9d0 *proc, int c);
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
// tells the order's callback, through the unit's stack of orders
class OrderStack_v26_0059bef0 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10();
    virtual void Call(OrderEntry *o, Class_0054e9d0 *proc, int c);
};
#define FUN_00554a30(u, stack, o, proc, c) ((OrderStack_v26_0059bef0 *)stack)->Call(o, proc, c)
#else
void __cdecl FUN_00554af0(Class_Unit *u, World_0058a730 *world, OrderEntry *o);
#endif
int __cdecl FUN_00559de0(World_0058a730 *world, Class_Unit *u, Class_Unit *target, Point2 p, int speed, unsigned flags);
#if VERSION >= V1_0_0_26
// orders the unit to move, through the object that now does it
void __cdecl FUN_v26_0059c070(World_0058a730 *world, Class_Unit *u, Class_Unit *target, Point2 p, int speed, unsigned flags);
void __cdecl FUN_v26_0056da20(World_0058a730 *world, Class_Unit *u, int a, int key, Class_Unit *target, Point2 p, int b, int c);

// The object that gives the units their orders (0059e490); the functions below are three of its virtual functions.
class GE_OrderProcessor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void V14(Class_Unit *u, Point2 p, int speed, Class_Unit *target, int a, unsigned flags);
    
    
    
    virtual bool FUN_v26_0059c890(Class_Unit *u, Place_0058ac10 p, int dist, int owner, unsigned flags);
    virtual bool FUN_v26_0059c0b0(Class_Unit *u, Class_Unit *tgt, int px, int py, int owner, int info);
    virtual bool FUN_v26_0059c240(Class_Unit *u, int part, unsigned key, Class_Unit *tgt, int owner, int info);
};
GE_OrderProcessor *FUN_v26_0059e490();
#endif
void __cdecl FUN_0055ab30(Class_Unit *u);
bool __cdecl FUN_0054f910(Class_Unit *a, Class_Unit *b);
void __cdecl FUN_0058d640(Class_Unit *u, int a);
void __cdecl FUN_0058dc50(World_0058a730 *world, Class_Unit *u, int a, int key, Class_Unit *target, Point2 p, int b, int c);

extern "C" OrderEntry *FUN_005551f0(Class_Unit *u, int a, int b);
extern "C" void FUN_005551c0(Class_Unit *u);
