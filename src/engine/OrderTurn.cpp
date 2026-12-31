// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <map>
#include <functional>
#include "rw/tvmap.h"
#include "common/desctable.h"
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT 0x0054b040 ??0OrderAnimate@@QAE@XZ
// AT 0x0054b0d0 ??1OrderAnimate@@UAE@XZ
// AT 0x0058d310 ??0OrderInitAction@@QAE@XZ
// AT 0x0058d370 ??1OrderInitAction@@UAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x00438900 ??0Point3@@QAE@XZ
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00435b10 ?FUN_00435b10@HeightGrid@@QAE?AUFix@@H@Z
// AT 0x005549d0 ?Update@OrderEntry@@UAE_NPAUUnit_0058c6f0@@HH@Z
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT v26 0x00599550 ?FUN_0058cd20@@YAXPAVRec_0058c960@@PAVUnit_0058c960@@HH1VClass_0041e5e0@@H@Z
// Object obj450 of the link (config/1.0.0.4/sources.tsv): an order that turns a unit ("Order Turn").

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
    void FUN_004c0d80();
    void FUN_004c0630();
#if VERSION >= V1_0_0_26
    void FUN_004c07a0(int v);
    void FUN_004c0750(int v);
    void FUN_004c0e00(int *p);
    void FUN_004c0e50(int *p);
    void FUN_v26_004cd470(unsigned int v);
    void FUN_v26_004cdd00(unsigned int *p);
#endif
};
#if VERSION >= V1_0_0_26
class Triple_v26_004d4750 {     // three numbers stored in one block
public:
    void FUN_v26_004d4750(Class_004c0d80 *in);
    void FUN_v26_004d4710(Class_004c0d80 *out);
    int m_00, m_04, m_08;
};
#endif

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(int *p);
#if VERSION >= V1_0_0_26
    void FUN_0057c7b0(int *p);
#endif
    void FUN_0057c720(int *p);
    void FUN_0057c820(void *p);
    void FUN_0057c7f0(int *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &FUN_005e614d(long n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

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
    virtual bool Update(struct Unit_0058c6f0 *u, int b, int what);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

#if VERSION > 8
    int m_04;
#else
    char m_04[4];
#endif
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
#if VERSION > 8
    int m_1c[2];
    int m_24_text[2];
    int m_24;
    int m_28;
#elif VERSION >= V1_0_0_26
    char m_1c[8];
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    char m_1c[8];
    int m_24;
    char m_28[0x34];
#endif
};

// An order that turns a unit toward a destination.
#if VERSION > 8
#define NO_COPY __declspec(dllimport) __forceinline      // FITTED: this object has no copy of these
#endif
#if VERSION >= V1_0_0_26
struct Pos_v26_00599070 {
    Pos_v26_00599070(const Pos_v26_00599070 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08) {}
    int m_00, m_04, m_08;
};
#endif
#if VERSION > 8
struct Fix {                    // a 16.16 fixed point number
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const;
    int v;
};
struct Point3 {                 // a place in the world
    Point3() {}
    Point3(const Fix &a, const Fix &b, const Fix &c) : x(a), y(b), z(c) {}
    Point3(const Fix &a, const Fix &b, int c) : x(a), y(b) { z.v = c; }
    Point3(const Point3 &o);
#if VERSION >= V1_0_0_26
    NO_COPY Point3(const Pos_v26_00599070 &o) { x.v = o.m_00; y.v = o.m_04; z.v = o.m_08; }
#endif
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix x, y, z;
};
inline Point3::Point3(const Point3 &o)
{
    x.v = o.x.v;
    y.v = o.y.v;
    z.v = o.z.v;
}
void FUN_v26_00599090(int a, int b, Point3 pos, long id);
#define LATE() if (0) ((void (__cdecl *)())FUN_v26_00599090)()        // FITTED: a use without code, by which a function is compiled a round late
#endif
class OrderTurn : public OrderEntry {
public:
    OrderTurn();
    virtual ~OrderTurn();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(struct Unit_0058c6f0 *u, int b, int what);

    long m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    long m_74;
    long m_78;
    long m_7c;
#if VERSION > 8
    // (the names after those of Dump)
    // FUNCTION v1522 0x0060f5f0
    void SetInfo(long v) { m_5c = v; }
    // FUNCTION v1522 0x0060f600
    void SetFinalDir(int v) { m_6c = v; }
    // FUNCTION v1522 0x0060f610
    void SetTurnStep(int v) { m_70 = v; }
    // FUNCTION v1522 0x0060f620
    void SetPart(long v) { m_74 = v; }
    // FUNCTION v1522 0x0060f630
    void SetAction(long v) { m_78 = v; }
    // FUNCTION v1522 0x0060f640
    void SetTarget(long v) { m_7c = v; }
    // FUNCTION v1522 0x0060f650
    long Info() const { return m_5c; }
    long Part() const { return m_74; }
#endif
    long Action() const { return m_78; }
#if VERSION <= 8
    long Part() const { return m_74; }
#endif
    long Target() const { return m_7c; }
#if VERSION >= V1_0_0_26
    struct Point3 FUN_v26_00599070();
    long FUN_v26_00599250();
#endif
    int FUN_0058cfd0();
#if VERSION > 8
    NO_COPY int Start() { int v = m_28; m_28 = 0; return v; }
#endif
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

// FUNCTION 0x0058c220
OrderTurn::OrderTurn()
{
#if VERSION > 8
    if (0) OrderTurn::Load(0);        // FITTED: compiled two rounds late
#endif
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
}

// FUNCTION 0x0058c270
OrderTurn::~OrderTurn()
{
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005989c0
void OrderTurn::Load(Class_004c0d80 *s)
{
#if VERSION > 8
    LATE();
#endif
    int version;
    int a;
    unsigned int b;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    if (version < 2) {
        Triple_v26_004d4750 tmp;
        tmp.FUN_v26_004d4750(s);
        s->FUN_004c0e50(&a);
    }
    ((Triple_v26_004d4750 *)&m_60)->FUN_v26_004d4750(s);
    if (version < 2) {
        s->FUN_v26_004cdd00(&b);
        s->FUN_v26_004cdd00(&b);
    } else {
        s->FUN_004c0e50(&m_6c);
        s->FUN_004c0e50(&m_70);
    }
    s->FUN_004c0e00((int *)&m_74);
    s->FUN_004c0e00((int *)&m_78);
    s->FUN_004c0e00((int *)&m_7c);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x00598a80
void OrderTurn::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(2);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ((Triple_v26_004d4750 *)&m_60)->FUN_v26_004d4710(ar);
    ar->FUN_004c07a0(m_6c);
    ar->FUN_004c07a0(m_70);
    ar->FUN_004c0750(m_74);
    ar->FUN_004c0750(m_78);
    ar->FUN_004c0750(m_7c);
    ar->FUN_004c0630();
}
#else
// FUNCTION 0x0058c280
void OrderTurn::Load(Class_004c0d80 *s)
{
    int version;
    char tmp[12];
    int b, a;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    if (version < 2) {
        s->m_00->FUN_005e592c(tmp, 12);
        s->m_00->FUN_005e592c(&a, 4);
    }
    s->m_00->FUN_005e592c(&m_60, 12);
    if (version < 2) {
        s->m_00->FUN_005e592c(&b, 4);
        s->m_00->FUN_005e592c(&b, 4);
    } else {
        s->m_00->FUN_005e592c(&m_6c, 4);
        s->m_00->FUN_005e592c(&m_70, 4);
    }
    s->m_00->FUN_005e592c(&m_74, 4);
    s->m_00->FUN_005e592c(&m_78, 4);
    s->m_00->FUN_005e592c(&m_7c, 4);
    s->FUN_004c0d80();
}

// FUNCTION 0x0058c350
void OrderTurn::Save(Class_004c0d80 *ar)
{
    int version = 2;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 12);
    ar->m_00->FUN_005e59b4(&m_6c, 4);
    ar->m_00->FUN_005e59b4(&m_70, 4);
    ar->m_00->FUN_005e59b4(&m_74, 4);
    ar->m_00->FUN_005e59b4(&m_78, 4);
    ar->m_00->FUN_005e59b4(&m_7c, 4);
    ar->FUN_004c0630();
}
#endif

// FUNCTION 0x0058c3e0
void OrderTurn::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Turn:\n";
#if VERSION >= V1_0_0_26
    *os << "_info: " << (unsigned long)m_5c << "\n";
#else
    *os << "_info: " << (long)m_5c << "\n";
#endif
#if VERSION > 8
    int z = m_68 >> 16, y = m_64 >> 16, x = m_60 >> 16;
    *os << "_dst: (" << x << "," << y << "," << z << ")\n";
#else
    *os << "_dst: (" << (int)(m_60 >> 16) << "," << (int)(m_64 >> 16) << "," << (int)(m_68 >> 16) << ")\n";
#endif
#if VERSION >= V1_0_0_26
    *os << "_final_dir: " << (long)m_6c << "\n";
    *os << "_turn_step: " << (long)m_70 << "\n";
    *os << "_partID: " << (unsigned long)m_74 << "\n";
    *os << "_actionID: " << (unsigned long)m_78 << "\n";
    *os << "_targetID: " << (unsigned long)m_7c << "\n";
#else
    *os << "_final_dir: " << (int)m_6c << "\n";
    *os << "_turn_step: " << (int)m_70 << "\n";
    *os << "_partID: " << (long)m_74 << "\n";
    *os << "_actionID: " << (long)m_78 << "\n";
    *os << "_targetID: " << (long)m_7c << "\n";
#endif
}

// FUNCTION 0x0058c530
void OrderTurn::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(2);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00513250(&m_60);
    s->FUN_v1512_00512ca0(m_6c);
    s->FUN_v1512_00512ca0(m_70);
    s->FUN_v1512_00512ca0(m_74);
    s->FUN_v1512_00512ca0(m_78);
    s->FUN_v1512_00512ca0(m_7c);
#else
    int version;
    int a;
    int b;
    char tmp[12];
    if (!s->FUN_0057c870())
        version = 2;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0((int *)&m_5c);
#else
    s->FUN_0057c740((int *)&m_5c);
#endif
    if (version < 2) {
        s->FUN_0057c820(tmp);
#if VERSION >= V1_0_0_26
        s->FUN_0057c740(&a);
#else
        s->FUN_0057c720(&a);
#endif
    }
    s->FUN_0057c820(&m_60);
    if (version < 2) {
        s->FUN_0057c7f0(&b);
        s->FUN_0057c7f0(&b);
    } else {
#if VERSION >= V1_0_0_26
        s->FUN_0057c740(&m_6c);
        s->FUN_0057c740(&m_70);
#else
        s->FUN_0057c720(&m_6c);
        s->FUN_0057c720(&m_70);
#endif
    }
#if VERSION >= V1_0_0_26
    s->FUN_0057c7b0((int *)&m_74);
    s->FUN_0057c7b0((int *)&m_78);
    s->FUN_0057c7b0((int *)&m_7c);
#else
    s->FUN_0057c740((int *)&m_74);
    s->FUN_0057c740((int *)&m_78);
    s->FUN_0057c740((int *)&m_7c);
#endif
#endif
}

// FUNCTION 0x0058c600
void OrderTurn::Print(Class_005e5bcc *os)
{
#if VERSION > 8
    LATE();
#endif
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Turn");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
#if VERSION > 8
    float x = (float)m_60 * (1.0f / 65536.0f), y = (float)m_64 * (1.0f / 65536.0f), z = (float)m_68 * (1.0f / 65536.0f);
    FUN_004bb4c0(os, "\r\n _dst: (%f,%f,%f)", x, y, z);
#else
    FUN_004bb4c0(os, "\r\n _dst: (%f,%f,%f)", (double)((float)m_60 * (1.0f / 65536.0f)), (double)((float)m_64 * (1.0f / 65536.0f)), (double)((float)m_68 * (1.0f / 65536.0f)));
#endif
    FUN_004bb4c0(os, "\r\n _final_dir: %d", m_6c);
    FUN_004bb4c0(os, "\r\n _turn_step: %d", m_70);
    FUN_004bb4c0(os, "\r\n _partID: %d", m_74);
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_78);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_7c);
}

// Objects reached through pointers below; only the members used are declared.
struct Class_006568a8 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_10[0x10];
#else
    char v26_10[8];
#endif
#endif
    int m_10;
};
struct Class_0058c6c0_14 {
    int m_00;
    int m_04;
    int m_08;
    char m_0c[0x18];
    unsigned int m_24;
    char m_28[8];
    int m_30;
    int m_34;
};
struct Class_0058c6c0_44 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_0058c6c0_14 *m_14;
};
struct Class_0058c6c0 {
    char m_00[VERSION > 8 ? 0x54 : 0x44];
    Class_0058c6c0_44 *m_44;
};
extern Class_006568a8 *gQYX_006568a8;
extern "C" long gG_006fa894;

#if VERSION <= 8        // (later behind TurnParts)
// FUNCTION 0x0058c6c0
int FUN_0058c6c0(Class_0058c6c0 *u, int n)
{
    int w = u->m_44->m_14->m_08;
    int k = 1;
    if (n < gQYX_006568a8->m_10)
        k = gQYX_006568a8->m_10 / n;
    return k * w;
}
#endif

// The list of items of a unit and the unit itself, as the order's update uses them.
struct Item_0058c6f0 {
#if VERSION >= V1_0_0_26
    // from 1.0.0.26 on an item takes its new value itself (slot 6)
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(int x);
    char m_00[0x10];
#else
    char m_00[0x1c];
#endif
    int m_1c;
};
struct Slot_0058c6f0 {
#if VERSION >= V1_0_0_26
    char m_00[0x20];
    short m_08;
#else
    int m_00;
    int m_04;
    int m_08;
#endif
};
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the list's functions are in another order.
class List_0058c6f0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual Slot_0058c6f0 *V9(int a, int b);
    virtual Item_0058c6f0 *V10(int i);
    virtual void V9_26();
    virtual void V10_26();
    virtual void V11_26();
    virtual void V12_26();
    virtual void V13_26();
    virtual void V14_26();
    virtual void V15_26();
    virtual void V16_26();
    virtual void V17_26();
    virtual void V18_26();
    virtual void V19_26();
    virtual void V20_26();
    virtual void V21_26();
    virtual void V29(int a, int b);
    virtual bool V30(int id, int b);
#else
class List_0058c6f0 {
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
    virtual Slot_0058c6f0 *V9(int a, int b);
    virtual Item_0058c6f0 *V10(int i);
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
    virtual void V24(Item_0058c6f0 *item, int x);
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29(int a, int b);
    virtual int V30(int id, int b);
#endif
    char m_04[0x14];
    int m_18;
};
struct Unit_0058c6f0 {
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
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93(int a, int b, int c);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    List_0058c6f0 *m_18;
    char m_1c[0x28];
    Class_0058c6c0_44 *m_44;
};
extern "C" int __cdecl FUN_00581330(int *out, int a, int b);
extern "C" int __cdecl FUN_00581300(int a, int b);
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
extern "C" void __cdecl FUN_00554af0(Unit_0058c6f0 *u, int b, OrderTurn *o);
#endif

#if VERSION > 8
// Gives the parts of a unit whose number has these bits a direction at once.
// FUNCTION v1522 0x0060fa30
static void TurnParts(Unit_0058c6f0 *u, int part, int mask, int dir)
{
    LATE();
    List_0058c6f0 *l = u->m_18;
    int n = l->m_18;
    u->V45();
    for (int i = 0; i < n; i++) {
        Item_0058c6f0 *it = l->V10(i);
        if ((it->m_1c & mask) == (part & mask))
            it->V6(dir);
    }
    u->V49();
}

// FUNCTION 0x0058c6c0
int FUN_0058c6c0(Class_0058c6c0 *u, int n)
{
    LATE();
    int w = u->m_44->m_14->m_08;
    int k = 1;
    if (n < gQYX_006568a8->m_10)
        k = gQYX_006568a8->m_10 / n;
    return k * w;
}

// FUNCTION 0x0058c6f0
bool OrderTurn::Update(Unit_0058c6f0 *u, int b, int what)
{
    if (what == 0) {
        Class_0058c6c0_44 *dims = u->m_44;
        int from = u->m_18->V9(m_74, 0)->m_08;
        int out;
        int r = FUN_00581330(&out, m_6c, from);
        if (m_70 == 0)
            m_70 = FUN_0058c6c0((Class_0058c6c0 *)u, m_14);
        if (out > 0 && m_70 > 0 && out > m_70) {
            List_0058c6f0 *l = u->m_18;
            if (((*(Class_0058c6c0_44 *volatile *)&dims)->m_14->m_24 & 8) != 0 && l->V30(8, 0) != 0) {
                l->V29(0, 0);
                u->V49();
            }
            if (r > 0)
                l->V30(0xb2, 0);
            else
                l->V30(0xb3, 0);
            TurnParts(u, m_74, -1, FUN_00581300(from, m_70 * r));
            m_08 = gG_006fa894;
            m_0c = m_14;
        } else {
            TurnParts(u, m_74, -1, m_6c);
            FUN_00554af0(u, b, this);
        }
        return true;
    }
    if (what == 1)
        u->V93(0, -1, 3);
    return OrderEntry::Update(u, b, what);
}
#else
// FUNCTION 0x0058c6f0
bool OrderTurn::Update(Unit_0058c6f0 *u, int b, int what)
{
    if (what == 0) {
        Class_0058c6c0_44 *dims = u->m_44;
        int ebp = u->m_18->V9(m_74, 0)->m_08;
        int out;
        int r = FUN_00581330(&out, m_6c, ebp);
        if (m_70 == 0) {
            m_70 = FUN_0058c6c0((Class_0058c6c0 *)u, m_14);
        }
        if (out > 0 && m_70 > 0 && out > m_70) {
            List_0058c6f0 *l = u->m_18;
            if ((dims->m_14->m_24 & 8) != 0) {
                if (l->V30(8, 0) != 0) {
                    l->V29(0, 0);
                    u->V49();
                }
            }
            if (r > 0)
                l->V30(0xb2, 0);
            else
                l->V30(0xb3, 0);
            int x = FUN_00581300(ebp, m_70 * r);
            l = u->m_18;
            int id = m_74;
            int n = l->m_18;
            u->V45();
            for (int i = 0; i < n; i++) {
                Item_0058c6f0 *it = l->V10(i);
                if (it->m_1c == id)
#if VERSION >= V1_0_0_26
                    it->V6(x);
#else
                    l->V24(it, x);
#endif
            }
            u->V49();
            int &now = m_08; now = gG_006fa894;
            m_0c = m_14;
        } else {
            List_0058c6f0 *l = u->m_18;
            int x = m_6c;
            int id = m_74;
            int n = l->m_18;
            u->V45();
            for (int i = 0; i < n; i++) {
                Item_0058c6f0 *it = l->V10(i);
                if (it->m_1c == id)
#if VERSION >= V1_0_0_26
                    it->V6(x);
#else
                    l->V24(it, x);
#endif
            }
            u->V49();
            FUN_00554af0(u, b, this);
        }
        return true;
    }
    if (what == 1)
        u->V93(0, -1, 3);
    return OrderEntry::Update(u, b, what);
}
#endif

#if VERSION <= 8        // (later above, in front of the order)
struct Fix {                    // a 16.16 fixed point number
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const;
    int v;
};
struct Point3 {                 // a place in the world
    Point3() {}
    Point3(const Point3 &o);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    NO_COPY Point3(const Pos_v26_00599070 &o) { x.v = o.m_00; y.v = o.m_04; z.v = o.m_08; }
#else
    Point3(const Pos_v26_00599070 &o) { x.v = o.m_00; y.v = o.m_04; z.v = o.m_08; }
#endif
#endif
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix x, y, z;
};
#endif

// An object an order is attached to (a unit); only the members used here are declared.
struct Class_0058c920_Unit {
    char m_00[0x18];
    unsigned int m_18;
    char m_1c[0x40];
    long m_5c;
    Point3 m_60;
};
#if VERSION >= V1_0_0_26
struct Mgr_v26_0059e490_Unit;
struct Point2;
// The one that starts orders; what were functions of their own before are its virtual functions.
class Mgr_v26_0059e490 {
public:
#if VERSION > 8
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void Act(class Unit_0058c960 *u, int part, int action, class Unit_0058c960 *target, Point2 pt, int c, int d);
    virtual void v05();
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
#endif
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void ActAt(class Unit_0058c960 *u, Point2 pt, int c, int id);
    virtual void ActOn(int u, Point3 pos, int c, long id);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual bool Turn(class Unit_0058c960 *u, int dir, Point3 pos, int kind, int stack, int part, int action, class Unit_0058c960 *target, int what, int c, int info);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();
void FUN_v26_00599090(int a, int b, Point3 pos, long id);

// FUNCTION v26 0x00599020
int FUN_v26_00599020(int a, int b, int c, OrderTurn *o, int what)
{
    if (what == 2) {
        o->m_18 |= 4;
#if VERSION > 8
        long id = o->Info();
#else
        long id = o->m_5c;
#endif
        FUN_v26_00599090(a, b, o->FUN_v26_00599070(), id);
    }
    return 0;
}

#if VERSION <= 8        // (later behind 0x00599360)
// Called from here, not inlined: the order's place and its action.
// FUNCTION v26 0x00599070
Point3 OrderTurn::FUN_v26_00599070()
{
    return *(Pos_v26_00599070 *)&m_60;
}

// FUNCTION v26 0x00599090
void FUN_v26_00599090(int a, int b, Point3 pos, long id)
{
    FUN_v26_0059e490()->ActOn(b, pos, 0, id);
}
#endif
#else
void __cdecl FUN_0055a4a0(int a, int b, Point3 pos, long id);

// FUNCTION 0x0058c920
int FUN_0058c920(int a, int b, int c, Class_0058c920_Unit *u, int what)
{
    if (what == 2) {
        u->m_18 |= 4;
        FUN_0055a4a0(a, b, u->m_60, u->m_5c);
    }
    return 0;
}
#endif

// Locals and objects used by the order-attack helper below.
class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
    virtual ~OrderAnimate();
#if VERSION > 8
    int m_5c[10];
#elif VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};
class OrderInitAction : public OrderAnimate {
public:
    OrderInitAction();
    virtual ~OrderInitAction();
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
};
struct Point2 {
public:
#if VERSION <= 8       // (written out where it was used: the program has no copy of it)
    Point2(const Point3 &p) { m_00 = p.x.v >> 11; m_04 = p.y.v >> 11; }
#endif
#if VERSION > 8
    Point2(int x, int y) : m_00(x), m_04(y) {}
#else
    Point2(int x, int y);
#endif
#if VERSION > 8
    NO_COPY Point2 &operator=(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
#else
    Point2 &operator=(const Point2 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
#endif
    Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
#if VERSION > 8
#define PlaceOf FUN_0042a820     // (the name the finished files have for it)
#endif
class HeightGrid {              // the heights of the map
public:
    Fix FUN_00435b10(int v);
#if VERSION <= 8
    static Fix Cells(int v) { return Fix(v) / Fix(32); }
#endif
    unsigned char FUN_00435900(const Point3 *p);
    Fix FUN_005515f0(Fix x, Fix y);
#if VERSION <= 8
    Point3 Place(const Point2 &c)
    {
        Point3 p;
        p.x = FUN_00435b10(c.m_00);
        p.y = FUN_00435b10(c.m_04);
        if (FUN_00435900(&p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
#endif
    Point3 PlaceOf(const Point2 &c)
    {
        Point3 p;
#if VERSION > 8
        p.x = Fix(c.m_00) / Fix(32);
#else
        p.x = Cells(c.m_00);
#endif
        p.y = FUN_00435b10(c.m_04);
        if (FUN_00435900(&p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
    Point2 FUN_0054c210(const int &in);
#if VERSION >= V1_0_0_26
    Point2 FUN_0054c210(const struct Pos_v26_00599070 &in);
#endif
};
class Rec_0058c960 {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    HeightGrid *m_80;
    class Unit_0058c960 *FUN_00540ce0(int id);
    class Unit_0058c960 *Unit(int id) { return FUN_00540ce0(id); }
};
class Unit_0058c960 {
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
    virtual int V64(int action, int part);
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
#if VERSION >= V1_0_0_26
    virtual void V82(struct Const_0053be00 *c, Point3 *out);
#else
    virtual void V82();
#endif
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual int V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93(int a, int b, int c);
    virtual void V94();
#if VERSION >= V1_0_0_26
    virtual int V95(int stack, int b);
    virtual void V96();
    virtual struct Entry_0058cad0 *New(int b);
#else
    virtual void V95();
    virtual void V96();
#endif
    virtual void V97(int a, struct Entry_0058cad0 *o);
    Point3 FUN_0054bd50();
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    List_0058c6f0 *m_18;
    char m_1c[0x28];
    Class_0058c6c0_44 *m_44;
    char m_48[0x18];
    long m_60;
    char m_64[0x14];
    int m_78;
};
class GameDescData;
typedef std::map<unsigned, GameDescData *> Map_00423960;
class Table_0058c960 : public DescTable<GameDescData> {
public:
#if VERSION >= V1_0_0_26
    RecIter FUN_00424030();
    Rec_0058c960 *Look(const unsigned int &code)
    {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        RecIter it = LookRec(code);
        if (it != EndRec())
            return (Rec_0058c960 *)(*it).second;
        return 0;
#else
        RecIter it = LookRec(code);
        bool found = it != FUN_00424030();
        return found ? (Rec_0058c960 *)(*it).second : 0;
#endif
    }
    Rec_0058c960 *Get(unsigned int code)
    {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        RecIter it = LookRec(code);
        if (it != EndRec())
            return (Rec_0058c960 *)(*it).second;
        return 0;
#else
        RecIter it = LookRec(code);
        if (it != FUN_00424030())
            return (Rec_0058c960 *)(*it).second;
        return 0;
#endif
    }
#endif
};
extern Table_0058c960 *gG_006fa8a8;
#if VERSION >= V1_0_0_26
struct Action_v26_00599550 {
    char m_00[0x14];
    struct Info { char m_00[0x10]; unsigned int m_10; } *m_14;
};
class Table_0053be00 : public Table_0058c960 {};
extern Table_0053be00 *gG_006fa8b4;
#endif
extern "C" void __cdecl FUN_0058d8a0(Rec_0058c960 *a, Unit_0058c960 *u, int c, int d, Unit_0058c960 *target, Point2 pt, int h);

#if VERSION > 8
// FUNCTION 0x0058c960
int FUN_0058c960(Rec_0058c960 *a, Unit_0058c960 *u, int c, OrderTurn *o, int what)
{
    if (what == 2) {
        u->V93(0, -1, 3);
        OrderInitAction tmp;
        Rec_0058c960 *r = (Rec_0058c960 *)gG_006fa8a8->Rec(o->Action());
        if (r != 0) {
            if (o->Target() != 0) {
                Unit_0058c960 *e = a->FUN_00540ce0(o->Target());
                if (e != 0)
                    FUN_0058d8a0(a, u, o->Start(), o->Action(), e, Point2(0, 0), o->Part());
            } else {
                const Pos_v26_00599070 *at = (const Pos_v26_00599070 *)&o->m_60;
                int x = at->m_00;
                int y = at->m_04;
                FUN_0058d8a0(a, u, o->Start(), o->Action(), 0, Point2(x >> 11, y >> 11), o->Part());
            }
        }
    }
    return 0;
}
#else
// FUNCTION 0x0058c960
int FUN_0058c960(Rec_0058c960 *a, Unit_0058c960 *u, int c, OrderTurn *o, int what)
{
    if (what != 2)
        return 0;
    u->V93(0, -1, 3);
    OrderInitAction tmp;
#if VERSION >= V1_0_0_26
    Rec_0058c960 *r = gG_006fa8a8->Look(o->Action());
#else
    Rec_0058c960 *r = (Rec_0058c960 *)gG_006fa8a8->Rec(o->m_78);
#endif
    if (u != 0 && r != 0) {
        if (o->Target() != 0) {
            Unit_0058c960 *e = a->Unit(o->Target());
            if (e == 0)
                goto done;
#if VERSION >= V1_0_0_26
            FUN_0058d8a0(a, u, o->FUN_0058cfd0(), o->FUN_v26_00599250(), e, Point2(0, 0), o->Part());
#else
            FUN_0058d8a0(a, u, o->FUN_0058cfd0(), o->m_78, e, Point2(0, 0), o->m_74);
#endif
        } else {
#if VERSION >= V1_0_0_26
            FUN_0058d8a0(a, u, o->FUN_0058cfd0(), o->FUN_v26_00599250(), 0, a->m_80->FUN_0054c210((const Pos_v26_00599070 &)o->FUN_v26_00599070()), o->Part());
#else
            FUN_0058d8a0(a, u, o->FUN_0058cfd0(), o->m_78, 0, a->m_80->FUN_0054c210(o->m_60), o->m_74);
#endif
        }
    }
done:
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline long OrderTurn::FUN_v26_00599250()
{
    return m_78;
}
#else
// FUNCTION v26 0x00599250
long OrderTurn::FUN_v26_00599250()
{
    return m_78;
}
#endif
#endif

// Objects used by the order-start helper below.
struct Entry_0058cad0 {
    char m_00[0x10];
    int m_10;
    int m_14;
    unsigned int m_18;
#if VERSION > 8
    NO_COPY void SetFlags(unsigned int f) { m_18 |= f; }
#else
    void SetFlags(unsigned int f) { m_18 |= f; }
#endif
    int m_1c;
    int m_20;
#if VERSION >= V1_0_0_26
    char m_24_text[8];
    int m_24;
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
    int m_5c;
#if VERSION >= V1_0_0_26
    void FUN_v26_00599360(Pos_v26_00599070 pos);
    Pos_v26_00599070 m_60;
#else
    Point3 m_60;
#endif
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    long m_7c;
};
Entry_0058cad0 *__cdecl FUN_005551f0(Unit_0058c960 *u, int a, int b);

#if VERSION >= V1_0_0_26
// The same function as the manager's own, with the place passed as three numbers.
struct Pos_v26_00599070;
class GE_OrderProcessor : public Mgr_v26_0059e490 {
public:
    virtual bool FUN_v26_00599260(Unit_0058c960 *u, int dir, Pos_v26_00599070 pos, int kind, int stack, int part, int action, Unit_0058c960 *target, int what, int c, int info);
};

class MgrTurn_v26_00599260 : public GE_OrderProcessor {
public:
public:
};

// FUNCTION v26 0x00599260
bool GE_OrderProcessor::FUN_v26_00599260(Unit_0058c960 *u, int dir, Pos_v26_00599070 pos, int kind, int stack, int part, int action, Unit_0058c960 *target, int what, int c, int info)
{
    bool turned = false;
    if (u->m_44 != 0) {
        Slot_0058c6f0 *slot = u->m_18->V9(part, 0);
        int now = slot->m_08;
        if (now != dir) {
            Entry_0058cad0 *e = u->New(1);
            e->m_10 = 1;
#if VERSION > 8
            e->m_14 = u->V86();
#else
            int &time = e->m_14;
            time = u->V86();
#endif
            e->SetFlags(2);
#if VERSION > 8
            ((OrderTurn *)e)->SetInfo(info);
            ((OrderTurn *)e)->SetFinalDir(dir);
            ((OrderTurn *)e)->SetPart(part);
            {
                Point3 from;
                from.x.v = pos.m_00;
                from.y.v = pos.m_04;
                from.z.v = pos.m_08;
                Point3 &to = *(Point3 *)&e->m_60;       // (the place named before it is filled turns the loads: LIKELY an operator= in line)
                to.x.v = from.x.v;
                to.y.v = from.y.v;
                to.z.v = from.z.v;
            }
#else
            e->m_5c = info;
            e->m_6c = dir;
            e->m_74 = part;
            e->FUN_v26_00599360(pos);
#endif
            e->m_24 = kind;
#if VERSION > 8
            ((OrderTurn *)e)->SetTurnStep(FUN_0058c6c0((Class_0058c6c0 *)u, e->m_14));
            if (target != 0)
                ((OrderTurn *)e)->SetTarget(target->m_60);
            e->m_1c = what;
            ((OrderTurn *)e)->SetAction(action);
#else
            e->m_70 = FUN_0058c6c0((Class_0058c6c0 *)u, time);
            if (target != 0)
                e->m_7c = target->m_60;
            e->m_1c = what;
            e->m_78 = action;
#endif
            u->V97(stack, e);
            turned = true;
        }
    }
    return turned;
}

// FUNCTION v26 0x00599360
void Entry_0058cad0::FUN_v26_00599360(Pos_v26_00599070 pos)
{
    m_60.m_00 = pos.m_00;
    m_60.m_04 = pos.m_04;
    m_60.m_08 = pos.m_08;
}
#if VERSION > 8

// Called from here, not inlined: the order's place and its action.
// FUNCTION v26 0x00599070
Point3 OrderTurn::FUN_v26_00599070()
{
    return *(Pos_v26_00599070 *)&m_60;
}

// FUNCTION v26 0x00599090
void FUN_v26_00599090(int a, int b, Point3 pos, long id)
{
    FUN_v26_0059e490()->ActOn(b, pos, 0, id);
}
#endif
#else
// FUNCTION 0x0058cad0
Entry_0058cad0 *FUN_0058cad0(Rec_0058c960 *x, Unit_0058c960 *u, int a, int d, int c, int f)
{
    Entry_0058cad0 *e = 0;
    if (u->m_44 != 0) {
        Slot_0058c6f0 *slot = u->m_18->V9(d, 0);
        int now = slot->m_08;
        if (now != c) {
            e = FUN_005551f0(u, a, 1);
            e->m_10 = 1;
            int v = u->V86();
            e->m_14 = v;
            e->SetFlags(2);
            e->m_5c = f;
            e->m_6c = c;
            e->m_74 = d;
            int step = FUN_0058c6c0((Class_0058c6c0 *)u, v);
            e->m_70 = step;
        }
    }
    return e;
}
#endif

int __cdecl FUN_00581260(Unit_0058c960 *u, Point2 pt);
int __cdecl FUN_005812a0(Unit_0058c960 *u, Unit_0058c960 *target);
void __cdecl FUN_0055a580(Rec_0058c960 *a, Unit_0058c960 *u, Point2 pt, int flags);
extern "C" char __cdecl FUN_0054b870(Unit_0058c960 *u, int a, int b, int c, int d, int e);

// Turns a part of the unit to a direction at once.
inline void TurnPart(Unit_0058c960 *u, int part, int dir)
{
    List_0058c6f0 *l = u->m_18;
    int n = l->m_18;
    u->V45();
    for (int i = 0; i < n; i++) {
        Item_0058c6f0 *it = l->V10(i);
        if (it->m_1c == part)
#if VERSION >= V1_0_0_26
            it->V6(dir);
#else
            l->V24(it, dir);
#endif
    }
    u->V49();
}

#if VERSION >= V1_0_0_26
void FUN_v26_00599520(Rec_0058c960 *a, Unit_0058c960 *u, Point2 pt, int flags);

#if VERSION <= 8
inline Point3::Point3(const Point3 &o)
{
    x.v = o.x.v;
    y.v = o.y.v;
    z.v = o.z.v;
}
#endif

#if VERSION > 8
NO_COPY Point3 WithZ_v1522(const Point3 &p, int z)       // (written out in 0x00599380 it gives other instructions)
{
    Point3 q = p;
    q.z.v = z;
    return q;
}
#if VERSION > 8       // (written out: the program has no copy of it)
#define TurnTo2(u, dir, p, z) (FUN_v26_0059e490()->Turn((u), (dir), WithZ_v1522((p), (z)), 0x1007, 0, 0, 0, 0, 0, 0, 0))
#else
inline bool TurnTo2(Unit_0058c960 *u, int dir, const Point3 &p, int z)
{
    return FUN_v26_0059e490()->Turn(u, dir, WithZ_v1522(p, z), 0x1007, 0, 0, 0, 0, 0, 0, 0);
}
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define ActAtPlace(u, pt, flags) (FUN_v26_0059e490()->ActAt((u), (pt), 0, (flags)))
#else
inline void ActAtPlace(Unit_0058c960 *u, Point2 pt, int flags)
{
    FUN_v26_0059e490()->ActAt(u, pt, 0, flags);
}
#endif
// FUNCTION v26 0x00599380
void FUN_v26_00599380(Rec_0058c960 *a, Unit_0058c960 *u, int dir, Point2 pt, int flags)
{
    if (0) ((OrderTurn *)u)->OrderTurn::OrderTurn();        // FITTED: a use without code, by which this one is compiled behind the constructor
    Point3 pos = a->m_80->PlaceOf(pt);
    Fix z;
    if (u->m_78 == 4) {
        Class_0058c6c0_14 *d = u->m_44->m_14;
        int low = d->m_30;
        int high = d->m_34 + pos.z.v;
        if (low < high)             // FITTED: asked twice, each the other way round; with one if and else low and z change registers
            z.v = high;
        if (high <= low)
            z.v = low;
    } else {
        z = pos.z;
    }
    if (!FUN_v26_0059e490()->Turn(u, dir, WithZ_v1522(pos, z.v), 0x1007, 0, 0, 0, 0, 0, 0, 0)) {
        TurnParts((Unit_0058c6f0 *)u, 0, -1, dir);
        Point2 at(pt);
        ActAtPlace(u, at, flags);
    }
}
#else
// FUNCTION v26 0x00599380
void FUN_v26_00599380(Rec_0058c960 *a, Unit_0058c960 *u, int dir, Point2 pt, int flags)
{
    Point3 pos = a->m_80->PlaceOf(pt);
    if (u->m_78 == 4) {
        Class_0058c6c0_44 *d = u->m_44;
        int low = d->m_14->m_30;
        int z = d->m_14->m_34 + pos.z.v;
        if (z > low)
            pos.z.v = z;
        else
            pos.z.v = low;
    }
    if (!FUN_v26_0059e490()->Turn(u, dir, pos, 0x1007, 0, 0, 0, 0, 0, 0, 0)) {
        TurnPart(u, 0, dir);
        FUN_v26_00599520(a, u, pt, flags);
    }
}
#endif

#if VERSION <= 8                         // (2018 has it in src/engine/OrderMovePath.cpp)
// FUNCTION v26 0x00599520
void FUN_v26_00599520(Rec_0058c960 *a, Unit_0058c960 *u, Point2 pt, int flags)
{
    FUN_v26_0059e490()->ActAt(u, pt, 0, flags);
}
#endif

#if VERSION > 8
// FUNCTION 0x0058cd20
void FUN_0058cd20(Rec_0058c960 *a, Unit_0058c960 *u, int c, int action, Unit_0058c960 *target, Point2 pt, int part)
{
    int dir;
    Point3 pos;
    Action_v26_00599550 *rec = (Action_v26_00599550 *)gG_006fa8a8->Rec(action);
    unsigned int code = rec->m_14->m_10;
    if (code != 0 && target != 0) {
        Const_0053be00 *by = (Const_0053be00 *)gG_006fa8b4->Rec(code);
        target->V82(by, &pos);
        int x = pos.x.v >> 11;
        int y = pos.y.v >> 11;
        pt = Point2(x, y);
        dir = FUN_00581260(u, pt);
    } else if (target != 0) {
        pos = target->FUN_0054bd50();
        dir = FUN_005812a0(u, target);
    } else {
        pos = a->m_80->PlaceOf(pt);
        dir = FUN_00581260(u, pt);
    }
    int kind = u->V64(action, part);
    if (FUN_v26_0059e490()->Turn(u, dir, pos, 0x1008, kind, part, action, target, 1, c, 0)) {
        if (u->m_44 != 0 && (u->m_44->m_14->m_24 & 1) != 0 && u->V95(kind, 1) != 0)
            FUN_0054b870(u, 0, 0, 0, 3, 0);
    } else {
        TurnParts((Unit_0058c6f0 *)u, part, -1, dir);
        Point2 at(pt);
        FUN_v26_0059e490()->Act(u, part, action, target, at, c, 0);
    }
}
#else
// FUNCTION 0x0058cd20
void FUN_0058cd20(Rec_0058c960 *a, Unit_0058c960 *u, int c, int action, Unit_0058c960 *target, Point2 pt, int part)
{
    int dir;
    Point3 pos;
    Action_v26_00599550 *rec = (Action_v26_00599550 *)gG_006fa8a8->Get(action);
    unsigned int code = rec->m_14->m_10;
    if (code != 0 && target != 0) {
        Const_0053be00 *by = (Const_0053be00 *)gG_006fa8b4->Get(code);
        target->V82(by, &pos);
        pt = Point2(pos);
        dir = FUN_00581260(u, pt);
    } else if (target != 0) {
        pos = target->FUN_0054bd50();
        dir = FUN_005812a0(u, target);
    } else {
        pos = a->m_80->Place(pt);
        dir = FUN_00581260(u, pt);
    }
    int kind = u->V64(action, part);
    if (FUN_v26_0059e490()->Turn(u, dir, pos, 0x1008, kind, part, action, target, 1, c, 0)) {
        if (u->m_44 != 0 && (u->m_44->m_14->m_24 & 1) != 0 && u->V95(kind, 1) != 0)
            FUN_0054b870(u, 0, 0, 0, 3, 0);
    } else {
        TurnPart(u, part, dir);
        FUN_0058d8a0(a, u, c, action, target, pt, part);
    }
}
#endif
#else
// FUNCTION 0x0058cb70
void FUN_0058cb70(Rec_0058c960 *a, Unit_0058c960 *u, int dir, Point2 pt, int flags)
{
    Entry_0058cad0 *o = FUN_0058cad0(a, u, 0, 0, dir, flags);
    if (o != 0) {
        o->m_24 = 0x1007;
        o->m_60 = a->m_80->PlaceOf(pt);
        if (u->m_78 == 4) {
            Class_0058c6c0_44 *d = u->m_44;
            int low = d->m_14->m_30;
            int z = d->m_14->m_34 + o->m_60.z.v;
            if (z > low)
                o->m_60.z.v = z;
            else
                o->m_60.z.v = low;
        }
        u->V97(0, o);
    } else {
        TurnPart(u, 0, dir);
        FUN_0055a580(a, u, pt, flags);
    }
}

// FUNCTION 0x0058cd20
void FUN_0058cd20(Rec_0058c960 *a, Unit_0058c960 *u, int c, int action, Unit_0058c960 *target, Point2 pt, int part)
{
    int dir;
    if (target != 0)
        dir = FUN_005812a0(u, target);
    else
        dir = FUN_00581260(u, pt);
    int kind = u->V64(action, part);
    Entry_0058cad0 *o = FUN_0058cad0(a, u, kind, part, dir, 0);
    if (o != 0) {
        o->m_24 = 0x1008;
        o->m_78 = action;
        if (target != 0) {
            o->m_7c = target->m_60;
            o->m_60 = target->FUN_0054bd50();
        } else {
            o->m_60 = a->m_80->Place(pt);
        }
        o->m_1c = 1;
        u->V97(kind, o);
        if (u->m_44 != 0 && (u->m_44->m_14->m_24 & 1) != 0)
            FUN_0054b870(u, 0, 0, 0, 3, 0);
    } else {
        TurnPart(u, part, dir);
        FUN_0058d8a0(a, u, c, action, target, pt, part);
    }
}
#endif
#if VERSION > 8
// AT v1522 0x0042d080 ?FUN_0042a820@HeightGrid@@QAE?AUPoint3@@ABUPoint2@@@Z
#else
// AT v1522 0x0042d080 ?PlaceOf@HeightGrid@@QAE?AUPoint3@@ABUPoint2@@@Z
#endif
