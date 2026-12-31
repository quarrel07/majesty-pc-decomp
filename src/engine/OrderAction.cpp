// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/desctable.h"
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT v26 0x00564b20 ??1OrderAnimate@@UAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x0054b040 ??0OrderAnimate@@QAE@XZ
// AT 0x0041e5e0 ??0Class_0041e5e0@@QAE@ABV0@@Z
// AT 0x0054b0d0 ??1OrderAnimate@@UAE@XZ
// Object obj451 of the link (config/1.0.0.4/sources.tsv): two orders, Order Action and Order Init Action.

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c0e50(int *v);
    int FUN_004c0e00(int *v);
    int FUN_v26_004cdd00(unsigned int *v);
    int FUN_004c07a0(int v);
    int FUN_004c0750(unsigned long v);
    int FUN_v26_004cd470(unsigned int v);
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
    void FUN_0057c7f0(void *p);
    void FUN_0057c7b0(void *p);
    void FUN_0057c720(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

class GenUnit;

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(GenUnit *u, int b, int state);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);
    bool FUN_005549d0(GenUnit *u, int b, int state);
    void FUN_00554a10(unsigned long id);
    void SetFlag(int bits) { m_18 |= bits; }
#if VERSION >= V1_0_0_26
    void FUN_v26_0059f760(int id);
#endif
#if VERSION >= V1_0_0_26 && VERSION <= 8
    int FUN_0058cfd0()
    {
        int old = m_28;
        m_28 = 0;
        return old;
    }
#else
    int FUN_0058cfd0();
#endif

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
    int m_28;
#else
    int m_24;
    int m_28;
    char m_2c[0x30];
#endif
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
    virtual ~OrderAnimate();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(GenUnit *u, int b, int state);

    void FUN_0054b0e0(Class_004c0d80 *ar);
    void FUN_0054b170(Class_004c0d80 *ar);
    void FUN_0054b210(Class_005e5bcc *os);
    void FUN_0054b350(Class_0057c720 *ar);
    void FUN_0054b3e0(Class_005e5bcc *os);

    int m_5c;
    int m_60;
    char m_64[8];
    int m_6c;
    int m_70;
#if VERSION >= V1_0_0_26
    char m_74[0xc];
#else
    char m_74[0x34];
#endif
    int m_a8;
};


// A pair of ints (a screen position) that has a copy constructor of its own.
class Class_0041e5e0 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline     // (FITTED: this one and the next two leave no copy, they have no place)
#endif
    Class_0041e5e0() {}
#if VERSION > 8
    __declspec(dllimport) __forceinline
#endif
    Class_0041e5e0(int a, int b) { m_00 = a; m_04 = b; }
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_0041e5e0(const Class_0041e5e0 &o) : m_00(o.m_00), m_04(o.m_04) {}
#else
    Class_0041e5e0(const Class_0041e5e0 &o);
#endif
#if VERSION >= V1_0_0_26
    void FUN_v26_00618ad0(Class_004c0d80 *s);
    void FUN_v26_00618b00(Class_004c0d80 *s);
#endif
    int m_00;
    int m_04;
};

// The place an init action was aimed at.
#if VERSION > 8
#define Place_0058d690 Point2           // one type of the program: one name
struct Point2 {
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
    Point2(const Class_0041e5e0 &o) : x(o.m_00), y(o.m_04) {}
    void FUN_v26_00618ad0(Class_004c0d80 *s);
    int x, y;
};
#else
struct Place_0058d690 {
    Place_0058d690() {}
    Place_0058d690(int a, int b) { x = a; y = b; }
    Place_0058d690(const Place_0058d690 &o) { x = o.x; y = o.y; }
#if VERSION >= V1_0_0_26
    void FUN_v26_00618ad0(Class_004c0d80 *s);
#endif
    int x, y;
};
#endif
class World_0058d690 {
public:
    GenUnit *FUN_00540ce0(int id);
};

class OrderAction : public OrderEntry {
public:
    OrderAction();
    virtual ~OrderAction();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(GenUnit *u, int b, int state);

    int m_5c;
    int m_60;
    int m_64;
    Class_0041e5e0 m_68;
    int m_70;
#if VERSION >= V1_0_0_26
    void FUN_v26_0056bee0(Place_0058d690 p);
#endif
#if VERSION > 8
    void Set5c(int v);
    void Set60(int v);
    void Set64(int v);
    void Set70(int v);
#endif
};

class OrderInitAction : public OrderAnimate {
public:
    void SetCell(const Class_0041e5e0 &c) { m_b4.x = c.m_00; m_b4.y = c.m_04; }
    OrderInitAction();
    virtual ~OrderInitAction();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);

    int m_ac;
    int m_b0;
    Place_0058d690 m_b4;
    int m_bc;
};

class GameDescData;

// A unit; the slots used here are named, the others are not identified yet.
class GenUnit {
public:
    int Id() const { return m_60; }
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60();
    virtual void S61(int a);
    virtual void S62(GameDescData *rec, int part); virtual void V63(); virtual int S64(int action, int part); virtual int S65(GameDescData *rec, int part); virtual int S66(GameDescData *rec); virtual void V67();
    virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73();
    virtual void S74(int a, int b, int c, int d, int e, int f); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79();
    virtual void S80(int a, GenUnit *target, Place_0058d690 pt); virtual void V81(); virtual void V82(); virtual void V83(); virtual int S84(int part, int a); virtual void V85();
    virtual void V86(); virtual void V87(); virtual void V88(); virtual bool S89(int a); virtual void V90(); virtual void V91();
    virtual void V92(); virtual void V93(); virtual void V94(); virtual OrderEntry *S95(int a, int kind);
    virtual void S96(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void v26_62();
#endif
    virtual void S97(int a, void *o);
#if VERSION >= V1_0_0_26
    virtual void v26_64(); virtual void v26_65(); virtual void v26_66(); virtual void v26_67(); virtual void v26_68();
    virtual void v26_69();
    virtual void FUN_v26_0056bb60(int part);
#endif
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    class Picture_0058d8a0 *m_18;
    char m_1c[0x44];
    int m_60;
    char m_64[0x20];
    World_0058d690 *m_84;
};

// One part of a unit's picture, and the picture.
struct Part_0058d8a0 {
    int Id() const { return m_1c; }
    int m_00;
    int m_04;
    char m_08[0x14];
    int m_1c;
};
struct Info_004cc9c0 {
    char m_00[0x10];
    unsigned int m_10;
    bool HasHit() const { return (m_10 >> 16) & 1; }
};
class Anims_004cc9c0 {
public:
    Info_004cc9c0 *FUN_004cc9c0(int id);
};
class Picture_0058d8a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual Part_0058d8a0 *v10(int i);
    char m_04[8];
    Anims_004cc9c0 *m_0c;
    char m_10[8];
    int m_18;
};

// A script an action starts, by name.
struct Script_0058d690 {
    int m_00;
    char m_04[0x14];
    char m_18[0x20];
};

// What an action does.
struct Action_0058d690 {
    char m_00[8];
    int m_08;
    char m_0c[4];
    int m_10;
    int m_14;
    char m_18[0x14];
    int m_2c;
    int m_30;
    char m_34[8];
    Script_0058d690 m_3c;
};

// An action's record, and the table of them by id.
class GameDescData {
public:
    void FUN_0053e690(GenUnit *u, int a);
    char m_00[0x14];
    Action_0058d690 *m_14;
};
// FITTED: how far the look-up and the end stand behind calls. What the compiler takes inline depends on a chain's length, and
// this length leaves the calls both service packs have (0056bda0 of 1.0.0.26, 0056a2b0 of 1.0.0.28).
class Table_0053be00 : public DescTable<GameDescData> {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
#else
    RecIter Look1(const unsigned int &code)
    {
        RecIter i = LookRec(code);
        return i;
    }
    RecIter End1() { return EndRec(); }
    RecIter End2() { return End1(); }
    RecIter End3() { return End2(); }
    RecIter End4() { return End3(); }
    RecIter End() { return End4(); }
    bool Valid(const RecIter &i) { return i != End(); }
    GameDescData *Find(int code)
    {
        RecIter it = Look1(code);
        if (Valid(it))
            return (*it).second;
        return 0;
    }
#endif
#else
    GameDescData *Find(int code)
    {
        RecMap::const_iterator it = m_08.std().find(code);
        if (it != m_08.std().end())
            return (*it).second;
        return 0;
    }
#endif
};
extern Table_0053be00 *gG_006fa8a8;
extern int gG_006fa894;

// A call of one of the game's scripts by name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(GenUnit *u);
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[15];
#else
    int m_00[11];
#endif
};

typedef int (__cdecl *ActionFunc)(World_0058d690 *w, GenUnit *u, int c, OrderEntry *o, int state);
extern "C" ActionFunc __cdecl FUN_00555040(int id);
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void __cdecl FUN_00554af0(GenUnit *u, int b, OrderEntry *o);
#endif
extern "C" void __cdecl FUN_0054b930(GenUnit *u, int i, int a, int b, int c, int d, int e, int f, int g, int h);
extern "C" void FUN_005551c0(GenUnit *u);
extern "C" void FUN_0055ab30(GenUnit *u);
extern "C" OrderEntry *FUN_005551f0(GenUnit *u, int a, int b);
extern "C" void FUN_0058cd20(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part);
#if VERSION >= V1_0_0_26
void FUN_0058d8a0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part);
#endif

#if VERSION > 8
static void FUN_0058dbe0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part);
#else
void FUN_0058dbe0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part);
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0058cfd0
int OrderEntry::FUN_0058cfd0()
{
    int old = m_28;
    m_28 = 0;
    return old;
}
#endif

// FUNCTION 0x0058cfe0
OrderAction::OrderAction()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = Class_0041e5e0(0, 0);
    m_70 = 0;
}

#if VERSION <= 8
// FUNCTION 0x0058d030
OrderAction::~OrderAction()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058d040
void OrderAction::Load(Class_004c0d80 *s)
{
    int version;
#if VERSION >= V1_0_0_26
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_004c0e00(&m_5c);
    s->FUN_004c0e00(&m_60);
    s->FUN_004c0e00(&m_64);
    m_68.FUN_v26_00618ad0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_70);
#else
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 4);
    s->m_00->FUN_005e592c(&m_68, 8);
    s->m_00->FUN_005e592c(&m_70, 4);
#endif
    s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058d0b0
void OrderAction::Save(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_004c0750(m_5c);
    ar->FUN_004c0750(m_60);
    ar->FUN_004c0750(m_64);
    m_68.FUN_v26_00618b00(ar);
    ar->FUN_v26_004cd470(m_70);
#else
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 4);
    ar->m_00->FUN_005e59b4(&m_68, 8);
    ar->m_00->FUN_005e59b4(&m_70, 4);
#endif
    ar->FUN_004c0630();
}
#endif

// FUNCTION 0x0058d130
void OrderAction::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Action:\n";
#if VERSION >= V1_0_0_26
    *os << "_actionID: " << (unsigned long)m_5c << "\n";
    *os << "_partID: " << (unsigned long)m_60 << "\n";
    *os << "_targetID: " << (unsigned long)m_64 << "\n";
#else
    *os << "_actionID: " << (long)m_5c << "\n";
    *os << "_partID: " << (long)m_60 << "\n";
    *os << "_targetID: " << (long)m_64 << "\n";
#endif
    *os << "_loc: (" << (int)m_68.m_00 << "," << (int)m_68.m_04 << ")\n";
#if VERSION >= V1_0_0_26
    *os << "_info: " << (unsigned long)m_70 << "\n";
#else
    *os << "_info: " << (long)m_70 << "\n";
#endif
}

#if VERSION <= 8
// FUNCTION 0x0058d220
void OrderAction::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_68.m_00);
    s->FUN_v1512_00512ca0(m_68.m_04);
    s->FUN_v1512_00512ca0(m_70);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7b0(&m_5c);
    s->FUN_0057c7b0(&m_60);
    s->FUN_0057c7b0(&m_64);
#else
    s->FUN_0057c740(&m_5c);
    s->FUN_0057c740(&m_60);
    s->FUN_0057c740(&m_64);
#endif
    s->FUN_0057c720(&m_68.m_00);
    s->FUN_0057c720(&m_68.m_04);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0(&m_70);
#else
    s->FUN_0057c740(&m_70);
#endif
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058d2a0
void OrderAction::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Action");
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _partID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_64);
    FUN_004bb4c0(os, "\r\n _loc: (%d,%d)", m_68.m_00, m_68.m_04);
    FUN_004bb4c0(os, "\r\n _info: %d", m_70);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0056bb60
void GenUnit::FUN_v26_0056bb60(int part)
{
    S96(1, 5);
    S96(1, 10);
}
#endif
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0058d310
OrderInitAction::OrderInitAction()
{
    m_ac = 0;
    m_b0 = 0;
    m_b4 = Place_0058d690(0, 0);
    m_bc = 0;
}

// FUNCTION 0x0058d370
OrderInitAction::~OrderInitAction()
{
}

// FUNCTION 0x0058d380
void OrderInitAction::Load(Class_004c0d80 *s)
{
    int version;
    s->m_00->FUN_005e592c(&version, 4);
    OrderAnimate::FUN_0054b0e0(s);
    s->m_00->FUN_005e592c(&m_ac, 4);
    s->m_00->FUN_005e592c(&m_b0, 4);
    s->m_00->FUN_005e592c(&m_b4, 8);
    s->m_00->FUN_005e592c(&m_bc, 4);
    s->FUN_004c0d80();
}

// FUNCTION 0x0058d3f0
void OrderInitAction::Save(Class_004c0d80 *ar)
{
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderAnimate::FUN_0054b170(ar);
    ar->m_00->FUN_005e59b4(&m_ac, 4);
    ar->m_00->FUN_005e59b4(&m_b0, 4);
    ar->m_00->FUN_005e59b4(&m_b4, 8);
    ar->m_00->FUN_005e59b4(&m_bc, 4);
    ar->FUN_004c0630();
}

// FUNCTION 0x0058d470
void OrderInitAction::Dump(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b210(os);
    *os << "Order Init Action:\n";
    *os << "_actionID: " << (int)m_ac << "\n";
    *os << "_targetID: " << (long)m_b0 << "\n";
    *os << "_loc: (" << (int)m_b4.x << "," << (int)m_b4.y << ")\n";
    *os << "_info: " << (int)m_bc << "\n";
}

// FUNCTION 0x0058d550
void OrderInitAction::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_v1512_00512ca0(m_ac);
    s->FUN_v1512_00512ca0(m_b0);
    s->FUN_v1512_00512ca0(m_b4.x);
    s->FUN_v1512_00512ca0(m_b4.y);
    s->FUN_v1512_00512ca0(m_bc);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_0057c720(&m_ac);
    s->FUN_0057c740(&m_b0);
    s->FUN_0057c720(&m_b4.x);
    s->FUN_0057c720(&m_b4.y);
    s->FUN_0057c720(&m_bc);
#endif
}

// FUNCTION 0x0058d5d0
void OrderInitAction::Print(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b3e0(os);
    FUN_004bb4c0(os, "\r\nOrder Init Action");
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_ac);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_b0);
    FUN_004bb4c0(os, "\r\n _loc: (%d,%d)", m_b4.x, m_b4.y);
    FUN_004bb4c0(os, "\r\n _info: %d", m_bc);
}

// FUNCTION 0x0058d640
void FUN_0058d640(GenUnit *u)
{
    u->S96(1, 5);
    u->S96(1, 10);
}

// FUNCTION 0x0058d670
int FUN_0058d670(int a, GenUnit *u, int c, int d, int e)
{
    if (e == 2)
        u->S61(d);
    return 0;
}

// FUNCTION 0x0058d690
int FUN_0058d690(World_0058d690 *w, GenUnit *u, int c, OrderInitAction *o, int state)
{
    if (state == 3) {
        unsigned int id = o->m_ac;
#if VERSION > 8
        GameDescData *rec = gG_006fa8a8->Rec(id);
#else
        GameDescData *rec = gG_006fa8a8->Find(id);
#endif
        if (rec != 0 && !(o->m_bc & 1)) {
            GenUnit *target = 0;
            o->m_bc |= 1;
            if (o->m_b0 != 0) {
                target = w->FUN_00540ce0(o->m_b0);
                if (target == 0)
                    return 0;
            }
            if (rec->m_14->m_10 != 0)
                u->S80(rec->m_14->m_10, target, o->m_b4);
            if (rec->m_14->m_14 != 0)
                u->S74(rec->m_14->m_14, 0, 0, 0, 2, 0);
            rec->FUN_0053e690(u, rec->m_14->m_30);
            Script_0058d690 *script = &rec->m_14->m_3c;
            if (script->m_18[0] != 0) {
                Class_005c7a30 call(script->m_18);
                call.FUN_005c7ab0(u);
                if (target != 0)
                    call.FUN_005c7ab0(target);
                else {
                    call.FUN_005c7ad0(o->m_b4.x);
                    call.FUN_005c7ad0(o->m_b4.y);
                }
                call.FUN_005c7ce0();
            }
            if (script->m_00 != 0) {
                ActionFunc fn = FUN_00555040(rec->m_14->m_3c.m_00);
                if (fn != 0)
                    return fn(u->m_84, u, c, o, 2);
            }
        }
    }
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
// The table of the orders' callbacks, which also gives units orders by type.
#if VERSION > 8
// A cell handed on by its two numbers (the name is made up).
#define Cell_v1522 Point2                // one type of the program: one name
#endif
struct Point2;
class GE_OrderProcessor {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual OrderEntry *V3(int kind);
#if VERSION > 8
    virtual bool V4(GenUnit *u, int part, int action, GenUnit *target, Cell_v1522 pt, int c, int d);
#else
    virtual bool V4(GenUnit *u, int part, int action, GenUnit *target, Class_0041e5e0 pt, int c, int d);
#endif
    virtual bool FUN_v26_0056bda0(GenUnit *u, int part, int action, GenUnit *target, Place_0058d690 pt, int c, int flags);
};

class Callbacks_v26_0059e490 : public GE_OrderProcessor {
public:
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual OrderEntry *V3(int kind);
#if VERSION > 8
    virtual bool V4(GenUnit *u, int part, int action, GenUnit *target, Cell_v1522 pt, int c, int d);
#else
    virtual bool V4(GenUnit *u, int part, int action, GenUnit *target, Class_0041e5e0 pt, int c, int d);
#endif
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();

void FUN_0055ab30(GenUnit *u);
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0058d8a0
void FUN_0058d8a0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if VERSION > 8
    FUN_v26_0059e490()->V4(u, part, action, target, *(Cell_v1522 *)&pt, c, 0);
#else
    FUN_v26_0059e490()->V4(u, part, action, target, Cell_v1522(pt), c, 0);
#endif
#else
    FUN_v26_0059e490()->V4(u, part, action, target, pt, c, 0);
#endif
#else
    GameDescData *rec = gG_006fa8a8->Rec(action);
    if (u != 0 && rec != 0) {
        u->S62(rec, part);
        bool done = false;
        int i = u->m_18->m_18;
        while (i--) {
            Part_0058d8a0 *p = u->m_18->v10(i);
            if (p->Id() == part) {
                bool hit = false;
                if (!done) {
                    Info_004cc9c0 *info = u->m_18->m_0c->FUN_004cc9c0(p->m_04);
                    if (info != 0)
                        hit = info->HasHit();
                }
                if (!hit && (i != 0 || done))
                    FUN_0054b930(u, i, 0, 0, 0, 0, 0, 0, 1, 0);
                else {
                    done = true;
                    OrderInitAction *o = (OrderInitAction *)FUN_005551f0(u, u->S65(rec, part), 0xb);
                    o->m_10 = 0xb;
                    o->m_14 = u->S84(i, rec->m_14->m_08);
                    o->SetFlag(2);
                    o->FUN_00554a10(c);
                    o->m_a8 = 1;
                    o->m_5c = 0x150;
                    o->m_ac = action;
                    o->m_6c = 1;
                    o->m_60 = i;
                    o->m_70 = 0x1000;
                    o->m_24 = 0x1001;
                    if (target != 0)
                        o->m_b0 = target->Id();
                    else {
                        o->SetCell(pt);
                    }
                    u->S97(u->S65(rec, part), o);
                    rec->FUN_0053e690(u, rec->m_14->m_2c);
                }
            }
        }
    }
#endif
}
#endif

// FUNCTION 0x0058da80
bool OrderAction::Update(GenUnit *u, int b, int state)
{
    GenUnit *target = 0;
    World_0058d690 *w = u->m_84;
    if (state == 0) {
        if (!(m_70 & 2)) {
            if (m_64 != 0 && (target = w->FUN_00540ce0(m_64)) == 0) {
                FUN_00554af0(u, b, this);
                return true;
            }
            if (u->S89(u->S64(m_5c, m_60)) && (m_60 != 0 || u->S89(0))) {
                FUN_0058dbe0(w, u, 0, m_5c, target, m_68, m_60);
#if VERSION > 8
                m_08 = gG_006fa894;
                m_0c = m_14;
                if (!(m_70 & 1))
                    m_70 |= 2;
#else
                int &now = m_08;
                now = gG_006fa894;
                m_0c = m_14;
                int &flags = m_70;
                if (!(flags & 1))
                    flags |= 2;
#endif
            }
        } else
            FUN_00554af0(u, b, this);
        return true;
    }
    if (state == 1) {
        OrderEntry *o = u->S95(u->S64(m_5c, m_60), 0xb);
        if (o != 0)
            o->m_28 = FUN_0058cfd0();
        else {
            o = u->S95(u->S64(m_5c, m_60), 1);
            if (o != 0 && o->m_1c == 1)
                o->m_28 = FUN_0058cfd0();
        }
        return FUN_005549d0(u, b, 1);
    }
    return FUN_005549d0(u, b, state);
}

// FUNCTION 0x0058dbe0
#if VERSION > 8
static void FUN_0058dbe0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part)
#else
void FUN_0058dbe0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part)
#endif
{
    if (u == target)
        FUN_0058d8a0(w, u, c, action, target, pt, part);
    else
        FUN_0058cd20(w, u, c, action, target, pt, part);
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0058d8a0
void FUN_0058d8a0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part)
{
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->V4(u, part, action, target, pt, c, 0);
#else
    GameDescData *rec = gG_006fa8a8->Rec(action);
    if (u != 0 && rec != 0) {
        u->S62(rec, part);
        bool done = false;
        int i = u->m_18->m_18;
        while (i--) {
            Part_0058d8a0 *p = u->m_18->v10(i);
            if (p->Id() == part) {
                bool hit = false;
                if (!done) {
                    Info_004cc9c0 *info = u->m_18->m_0c->FUN_004cc9c0(p->m_04);
                    if (info != 0)
                        hit = info->HasHit();
                }
                if (!hit && (i != 0 || done))
                    FUN_0054b930(u, i, 0, 0, 0, 0, 0, 0, 1, 0);
                else {
                    done = true;
                    OrderInitAction *o = (OrderInitAction *)FUN_005551f0(u, u->S65(rec, part), 0xb);
                    o->m_10 = 0xb;
                    o->m_14 = u->S84(i, rec->m_14->m_08);
                    o->SetFlag(2);
                    o->FUN_00554a10(c);
                    o->m_a8 = 1;
                    o->m_5c = 0x150;
                    o->m_ac = action;
                    o->m_6c = 1;
                    o->m_60 = i;
                    o->m_70 = 0x1000;
                    o->m_24 = 0x1001;
                    if (target != 0)
                        o->m_b0 = target->Id();
                    else {
                        o->SetCell(pt);
                    }
                    u->S97(u->S65(rec, part), o);
                    rec->FUN_0053e690(u, rec->m_14->m_2c);
                }
            }
        }
    }
#endif
}
#else
void FUN_0058d8a0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part);
#endif
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0058dc50
void FUN_0058dc50(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int flags, int part)
{
#if VERSION > 8
    GameDescData *rec = gG_006fa8a8->Rec(action);
#else
    GameDescData *rec = gG_006fa8a8->Find(action);
#endif
    if (rec != 0) {
        if ((flags & 4) == 0 && part == 0) {
            FUN_005551c0(u);
        } else {
            u->S96(1, 5);
            u->S96(1, 10);
            FUN_0055ab30(u);
        }
        OrderAction *o = (OrderAction *)FUN_005551f0(u, 1, 10);
        o->m_10 = 10;
        o->FUN_00554a10(c);
        o->SetFlag(2);
        o->m_14 = u->S66(rec);
        o->m_70 = flags;
        o->m_60 = part;
        o->m_5c = action;
        if (target != 0)
            o->m_64 = target->m_60;
        else {
            o->m_68.m_00 = pt.m_00;
            o->m_68.m_04 = pt.m_04;
        }
        u->S97(1, o);
    }
}
#endif

#if VERSION >= V1_0_0_26

// FUNCTION v26 0x0056bda0
bool GE_OrderProcessor::FUN_v26_0056bda0(GenUnit *u, int part, int action, GenUnit *target, Place_0058d690 pt, int c, int flags)
{
    bool done = false;
#if VERSION > 8
    GameDescData *rec = gG_006fa8a8->Rec(action);
#else
    GameDescData *rec = gG_006fa8a8->Find(action);
#endif
    if (rec != 0) {
        if ((flags & 4) == 0 && part == 0) {
            u->v26_69();
        } else {
            u->FUN_v26_0056bb60(part);
            FUN_0055ab30(u);
        }
        OrderAction *o = (OrderAction *)FUN_v26_0059e490()->V3(10);
        o->m_10 = 10;
        o->FUN_v26_0059f760(c);
        o->SetFlag(2);
        o->m_14 = u->S66(rec);
        o->m_70 = flags;
        o->m_60 = part;
        o->m_5c = action;
        if (target != 0)
            o->m_64 = target->m_60;
        else
            o->FUN_v26_0056bee0(pt);
        u->S97(1, o);
        done = true;
    }
    return done;
}

#if VERSION > 8
// FUNCTION v1522 0x005de700
void OrderAction::Set5c(int v) { m_5c = v; }

// FUNCTION v1522 0x005de710
void OrderAction::Set60(int v) { m_60 = v; }

// FUNCTION v1522 0x005de720
void OrderAction::Set64(int v) { m_64 = v; }
#endif

// FUNCTION v26 0x0056bee0
void OrderAction::FUN_v26_0056bee0(Place_0058d690 p)
{
#if VERSION > 8
    *(Place_0058d690 *)&m_68 = p;       // copied as a whole: both read, then both stored
#else
    m_68.m_00 = p.x;
    m_68.m_04 = p.y;
#endif
}
#endif
// AT v1522 0x005dea90 ?FUN_0058dbe0@@YAXPAVWorld_0058d690@@PAVGenUnit@@HH1VClass_0041e5e0@@H@Z

#if VERSION > 8
// FUNCTION v1522 0x005de750
void OrderAction::Set70(int v) { m_70 = v; }
#endif

#if VERSION > 8
// FUNCTION 0x0058d030
OrderAction::~OrderAction()
{
}

// FUNCTION 0x0058d040
void OrderAction::Load(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_004c0e00(&m_5c);
    s->FUN_004c0e00(&m_60);
    s->FUN_004c0e00(&m_64);
    m_68.FUN_v26_00618ad0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_70);
    s->FUN_004c0d80();
}

// FUNCTION 0x0058d0b0
void OrderAction::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_004c0750(m_5c);
    ar->FUN_004c0750(m_60);
    ar->FUN_004c0750(m_64);
    m_68.FUN_v26_00618b00(ar);
    ar->FUN_v26_004cd470(m_70);
    ar->FUN_004c0630();
}

// FUNCTION 0x0058d220
void OrderAction::Save4(Class_0057c720 *s)
{
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_68.m_00);
    s->FUN_v1512_00512ca0(m_68.m_04);
    s->FUN_v1512_00512ca0(m_70);
}

// FUNCTION 0x0058d2a0
void OrderAction::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Action");
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _partID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_64);
    FUN_004bb4c0(os, "\r\n _loc: (%d,%d)", m_68.m_00, m_68.m_04);
    FUN_004bb4c0(os, "\r\n _info: %d", m_70);
}

// FUNCTION v26 0x0056bb60
void GenUnit::FUN_v26_0056bb60(int part)
{
    S96(1, 5);
    S96(1, 10);
}

// FUNCTION v26 0x005998d0
int OrderEntry::FUN_0058cfd0()
{
    int old = m_28;
    m_28 = 0;
    return old;
}

// FUNCTION 0x0058d8a0
void FUN_0058d8a0(World_0058d690 *w, GenUnit *u, int c, int action, GenUnit *target, Class_0041e5e0 pt, int part)
{
    FUN_v26_0059e490()->V4(u, part, action, target, *(Cell_v1522 *)&pt, c, 0);
}
#endif
