// The orders that move a unit, and what they see of the game: src/engine/OrderMove.cpp and, from 1.0.0.26 on, src/engine/OrderMovePath.cpp.
#ifndef ORDERMOVE_H
#define ORDERMOVE_H
#include "common/version.h"
#include "cglib/CYString.h"

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
#if VERSION >= V1_0_0_26
    char v26_00[0x38];
#endif
    Class_005e592c *m_00;
#if VERSION >= V1_0_0_26
    // one class here for the writer and the reader
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0890(struct Fix v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c0ef0(int *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c0d80();
    int FUN_004c0630();
#else
    void FUN_004c0d80();
    void FUN_004c0630();
#endif
    Class_005e592c *Sink() { return m_00; }
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
    void FUN_v1512_00513440(struct Fix v);
#endif
    int FUN_0057c870();
    void FUN_0057c740(int *p);
    void FUN_0057c720(int *p);
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
    void FUN_0057c810(int *p);
    void FUN_0057c820(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e614d(unsigned int n);
    Class_005e5bcc &FUN_005e60a9(unsigned long n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

#if VERSION >= V1_0_0_26
void __cdecl FUN_004d2d00(char *p);
#endif
class Class_0054e9d0 {          // plain struct of 0x38 bytes zeroed by its constructor
public:
    Class_0054e9d0();
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0() { if (text_ != 0) FUN_004d2d00(text_); }
    void FUN_v26_005673e0(class Class_004c0d80 *ar);
    int FUN_v26_00567430(class Class_004c0d80 *ar);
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
    virtual bool Update(class UnitObj *u, class UnitOwner *b, int c);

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
    char m_28[4];
#else
    int m_24;
    char m_28[0x34];
#endif
};

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);
extern int g_0064ed40;
extern int g_0064ed44;
extern int gG_006fa894;

extern "C" int __stdcall FUN_004c8a99(int a, int b);
extern "C" int __stdcall FUN_004c8a80(int a, int b);
#if VERSION > 7
#include "common/fixsqrt.h"
#else
extern "C" int FUN_004c89c0(int a, int b);
#endif

struct Fix {                    // a 16.16 fixed point number
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
#if VERSION > 8
    Fix operator+(const Fix &o) const { Fix r; r.v = v + o.v; return r; }
#else
    Fix operator+(const Fix &o) const { Fix r; r.v = o.v + v; return r; }
#endif
    Fix operator-(const Fix &o) const { Fix r; r.v = v - o.v; return r; }
    Fix operator*(const Fix &o) const { Fix r; r.v = FUN_004c8a80(v, o.v); return r; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
    Fix operator-() const;
    Fix &operator*=(const Fix &o);
    Fix &operator/=(const Fix &o);
    bool operator>(const Fix &o) const { return v > o.v; }
    bool operator<=(const Fix &o) const { return v <= o.v; }
    bool operator==(const Fix &o) const { return v == o.v; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
    bool operator<(const Fix &o) const { return v < o.v; }
    int v;
};

inline Fix Sq(const Fix &a);
inline Fix Sqrt(const Fix &a);

struct Point3 {
#if VERSION >= V1_0_0_26
    int FUN_v26_004d4710(Class_004c0d80 *ar);
    int FUN_v26_004d4750(Class_004c0d80 *ar);
#endif
    Point3() {}
    Point3(const Fix &a, const Fix &b, const Fix &c) { x.v = a.v; y.v = b.v; z.v = c.v; }
    Point3(class HeightGrid *grid, int a, int b);
#if VERSION > 8
    Fix Length() const { return Sqrt(x * x + y * y + z * z); }
#elif VERSION >= V1_0_0_26
    Fix Length() const { Fix r; r = Sqrt(Sq(x) + Sq(y) + Sq(z)); return r; }
#else
    Fix Length() const { return Sqrt(Sq(x) + Sq(y) + Sq(z)); }
#endif
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
    Point3 operator-(const Point3 &o) const { return Point3(x - o.x, y - o.y, z - o.z); }
    Point3 &operator=(const Point3 &o)
    {
#if VERSION > 8
        x.v = o.x.v;
        y.v = o.y.v;
        z.v = o.z.v;
        return *this;
#else
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
#endif
    }
#if VERSION > 8
    Point3 &operator*=(const Fix &f) { x *= f; y *= f; z *= f; return *this; }
    Point3 &operator/=(const Fix &f) { x /= f; y /= f; z /= f; return *this; }
#else
    void operator*=(const Fix &f) { x *= f; y *= f; z *= f; }
    void operator/=(const Fix &f) { x /= f; y /= f; z /= f; }
#endif
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix x;
    Fix y;
    Fix z;
};

struct Point2 {
    Point2() {}
    Point2(int ax, int ay) : x(ax), y(ay) {}
    Point2(const Point2 &o)
    {
        x = o.x;
        y = o.y;
    }
    Point2 FUN_0054fe50(const Point2 &a) const;
#if VERSION >= V1_0_0_26
    Point2 operator-(const Point2 &o) const;
    int FUN_v26_00618ad0(class Class_004c0d80 *ar);
    int FUN_v26_00618b00(class Class_004c0d80 *ar);
#endif
    bool operator==(const Point2 &o) const { return x == o.x && y == o.y; }
#if VERSION > 8
    bool operator!=(const Point2 &o) const { return o.x != x || o.y != y; }
#else
    bool operator!=(const Point2 &o) const { return x != o.x || y != o.y; }
#endif
    int x;
    int y;
};

struct OwnerInfo {
#if VERSION >= V1_0_0_26
    char m_pad[0x20];
    short m_08;
    short m_14;
    short m_0c;
#else
    char m_pad[8];
    int m_08;
    int m_0c;
#endif
};

class UnitOwner {               // the object behind a unit's +0x18; only the slots used here
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
#if VERSION < V1_0_0_26
    virtual void V04();
#endif
    virtual void V05();
#if VERSION < V1_0_0_26
    virtual void V06();
#else
    void V06();
#endif
    virtual void V07();
    virtual void V08();
    virtual OwnerInfo *Slot09(int a, int b);
    virtual void V10();
    virtual void V11();
    virtual void V12();
#if VERSION < V1_0_0_26
    virtual void V13();
#endif
    virtual void V14();
    virtual void V15();
#if VERSION < V1_0_0_26
    virtual void V16();
#else
    void V16();
#endif
    virtual void V17();
#if VERSION < V1_0_0_26
    virtual void V18();
#else
    void V18();
#endif
#if VERSION < V1_0_0_26
    virtual void V19();
#endif
#if VERSION >= V1_0_0_26
    virtual int Slot27(int a);
#endif
    virtual void V20();
#if VERSION < V1_0_0_26
    virtual void V21();
#else
    void V21();
#endif
#if VERSION >= V1_0_0_26
    virtual void V28();
    virtual void V23(class OrderEntry *o, void *state, int c);
#endif
    virtual void V22();
#if VERSION < V1_0_0_26
    virtual void V23();
    virtual void V24();
#endif
#if VERSION >= V1_0_0_26
    virtual void V13(class OrderEntry *o);
#endif
    virtual void V25();
#if VERSION < V1_0_0_26
    virtual void V26();
    virtual int Slot27(int a);
    virtual void V28();
#endif
#if VERSION >= V1_0_0_26
    virtual int V19(int a);
#endif
    virtual void Slot29(int a, int b);
#if VERSION >= V1_0_0_26
    virtual bool Slot30(int a, int b);
#else
    virtual int Slot30(int a, int b);
#endif
    virtual int Slot31(int a);
#if VERSION >= V1_0_0_26
    virtual void v26_19();
    virtual void v26_1a();
    virtual void v26_1b();
    virtual void V26();
    virtual void v26_1d();
    virtual void v26_1e();
    virtual void v26_1f();
    virtual void V24();
    virtual void v26_21();
    virtual void V04();
#endif
};


inline bool TestBit(unsigned int v, int n) { return ((v >> n) & 1) != 0; }

struct SpriteInfo {
    char m_pad[0x14];
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    char m_24[0x18];
    unsigned m_3c;
    char m_40[0x4c];
    char m_8c[1];
    void FUN_0055d050();
};

struct UnitSprite {
    char m_00[4];
    unsigned m_04;
    char m_08[0xc];
    SpriteInfo *m_14;
};

struct UnitStats {
    char m_pad[0x10];
    int m_10;
    int m_14;
    char m_18[0xc];
    unsigned char m_24;
    char m_25[0xb];
    Fix m_30;
    Fix m_34;
};
struct UnitKind {
    char m_pad[0x14];
    UnitStats *m_14;
};
struct Class_006568a8 {
    char m_pad[0x10];
#if VERSION > 7
    char v26_10[0x10];
#elif VERSION >= V1_0_0_26
    char v26_10[8];
#endif
    int m_10;
};
extern Class_006568a8 *gQYX_006568a8;

struct CellMask;
struct Point2;

class OrderStop;
class UnitObj;
class UnitMgr {
public:
    UnitObj *FUN_00540ce0(int id);
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    class HeightGrid *m_80;
    int m_84;
    class PathGrid *m_88;
};

struct UnitStep {               // where a unit stands on its path
    UnitStep() : m_00(0), m_04(Point2()) {}
    int m_00;
    Point2 m_04;
};
#if VERSION >= V1_0_0_26
class UnitPlace_v26 {           // a unit's place, with its step
public:
    UnitStep *FUN_0055cc10();
    char m_00[0xc];
};
#endif

class UnitObj {                 // a unit; only the slots used here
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
    virtual void V38(const Point2 &p);
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void Slot45();
    virtual void Slot46();
    virtual CellMask *Slot47(int a);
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
    virtual Point3 V81(UnitSprite *s);
    virtual void V82();
    virtual void V83();
    virtual int Slot84(int a, int b);
    virtual int Slot85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual bool V89(int a);
    virtual int Slot90(int a);
    virtual void V91();
    virtual void V92();
    virtual void V93(int a, int b, int c);
    virtual void V94();
    virtual void V95();
    virtual void Slot96(int a, int b);
#if VERSION >= V1_0_0_26
    virtual OrderEntry *v26_98(int type);   // makes the order (before: FUN_005551f0)
#endif
    virtual int Slot97(int a, OrderEntry *o);
    void FUN_0054c2c0(const Point3 *p);
    void FUN_0054bce0();
    Point2 Cell() const { return Point2(m_54, m_58); }
    UnitSprite *Sprite() const { return m_80; }
    int State() const { return m_78; }
    Point3 FUN_0054bd50();
    Point2 FUN_0054bf40();
    Point2 FUN_0054c6d0();

#if VERSION > 8
    char m_04[0x24];
    UnitOwner *m_18;
#else
    char m_04[0x14];
    UnitOwner *m_18;
#endif
    char m_1c[0x28];
    UnitKind *m_44;
#if VERSION >= V1_0_0_26
    UnitPlace_v26 v26_48;
#else
    char m_48[0xc];
#endif
    int m_54;
    int m_58;
    char m_5c[4];
    int m_60;
    unsigned m_64;
    char m_68[0xc];
    int m_74;
    int m_78;
    UnitStep *m_7c;
    UnitSprite *m_80;
    UnitMgr *m_84;
};

#if VERSION >= V1_0_0_26
inline void SetUnitStep(UnitObj *u, int state)
{
    u->v26_48.FUN_0055cc10()->m_00 = state;
}
inline void SetUnitStepTo(UnitObj *u, const Point2 &to)
{
    u->v26_48.FUN_0055cc10()->m_04 = to;
}
#else
inline void SetUnitStep(UnitObj *u, int state)
{
    if (u->m_7c == 0)
        u->m_7c = new UnitStep;
    u->m_7c->m_00 = state;
}
inline void SetUnitStepTo(UnitObj *u, const Point2 &to)
{
    if (u->m_7c == 0)
        u->m_7c = new UnitStep;
    u->m_7c->m_04 = to;
}
#endif

class OrderStop : public OrderEntry {
public:
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
};

extern "C" char FUN_0054b870(UnitObj *u, int a, int b, int c, int d, int e);
extern "C" OrderEntry *FUN_005551f0(UnitObj *u, int a, int b);
extern "C" int FUN_00581260(UnitObj *u, Point2 pt);
extern "C" int FUN_005810b0(Point2 pt);
extern "C" OrderEntry *FUN_0058cad0(UnitMgr *x, UnitObj *u, int a, int d, int c, int f);

inline void StopOrder(UnitObj *u, int code)
{
    u->m_18->Slot30(code, 0);
    OrderStop *o = (OrderStop *)FUN_005551f0(u, 0, 5);
    o->m_10 = 5;
    o->m_14 = u->Slot84(0, code);
    o->m_5c = 0x150;
    o->m_18 |= 2;
    o->m_60 = 0;
    o->m_6c = 1;
    u->Slot97(0, o);
}

#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
#else
void FUN_00554af0(UnitObj *u, UnitOwner *b, OrderEntry *o);
#endif
class OrderMove : public OrderEntry {
public:
    OrderMove();
    virtual ~OrderMove();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(UnitObj *u, UnitOwner *b, int c);
    virtual void Retarget(UnitObj *u);
    virtual void FUN_00559330(UnitObj *u, Point3 p);

    int m_5c;
    int m_60;
    Point3 m_64;
    Fix m_70;
    Class_0054e9d0 m_74;
#if VERSION >= V1_0_0_26
    void FUN_v26_00570d50(Point3 p);
    void FUN_v26_00570d70(Fix f);
    int FUN_v26_00571080();
#endif
#if VERSION > 8
    void FUN_v1522_005e1d00(unsigned now);
#endif
#if VERSION > 8
    void Wait(int &n) { m_08 = gG_006fa894; m_0c = n; }
#else
    void Wait(int &n) { int &now = m_08; now = gG_006fa894; m_0c = n; }
#endif
    void Finish(UnitObj *u, UnitOwner *b) { FUN_00554af0(u, b, this); }
};

class OrderMoveMissile : public OrderMove {
public:
    OrderMoveMissile();
    virtual ~OrderMoveMissile();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual void Retarget(UnitObj *u);

    int m_ac;
    Point3 m_b0;
};


class OrderMovePath : public OrderEntry {
public:
    OrderMovePath();
    virtual ~OrderMovePath();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(UnitObj *u, UnitOwner *b, int c);
    virtual int FUN_00559d00(UnitObj *u);

    int m_5c;
    int m_60;
    Point2 m_64;
    Point2 *m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    int m_84;
#if VERSION >= V1_0_0_26
    int v26_60;                 // the wait count, saved from version 5 of the record
    void FUN_v26_0059b090(int count);
#if VERSION > 8
    void SetInfo(int v) { m_5c = v; }               // (0060dbb0 to 0060dbf0)
    void SetTargetID(int v) { m_60 = v; }
    // FUNCTION v26 0x0059b2e0
    void FUN_v26_0059b2e0(Point2 p) { m_64 = p; }
    void SetMinDistance(int v) { m_78 = v; }
#else
    void FUN_v26_0059b2e0(Point2 p);
#endif
#endif
};

class ArrayPool {
public:
    ArrayPool(int perBlock, int size);
    virtual ~ArrayPool();
    virtual void *V1() = 0;
    virtual void V2(void *p) = 0;
    void *FUN_0058f8a0();
    void FUN_0058fa60(void *p);
    int m_04;
    int m_08;
    int m_0c;
    void **m_10;
    void **m_14;
    void **m_18;
    char m_1c[12];
};

class PathGridArrayPool : public ArrayPool {
public:
    PathGridArrayPool(int perBlock, int m28);
    virtual ~PathGridArrayPool();
    virtual void *V1();
    virtual void V2(void *p);
    int m_28;
};

struct CellList {
    UnitObj *v[8];
    int FUN_0055b160();
    bool Has(UnitObj *u)
    {
        int n = FUN_0055b160();
        for (int i = 0; i < n; i++) {
            if (v[i] == u)
                return true;
        }
        return false;
    }

    void Add(UnitObj *u)
    {
        int n;
        for (n = 0; n < 8; n++) {
            if (v[n] == 0)
                break;
            if (v[n] == u)
                return;
        }
        for (n = 0; n < 8; n++) {
            if (v[n] == 0) {
                v[n] = u;
                return;
            }
        }
    }
    void Remove(UnitObj *u)
    {
        for (int n = 0; n < 8; n++) {
            if (v[n] == 0)
                return;
            if (v[n] == u) {
                for (int j = n; j < 7; j++) {
                    if ((v[j] = v[j + 1]) == 0)
                        return;
                }
                v[7] = 0;
                return;
            }
        }
    }
};


struct CellMask {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
    bool Test(int x, int y) const { return (m_14[m_08 * y + x / 8] & (1 << (x % 8))) != 0; }
};

struct CellRect {
    int l, t, r, b;
};

// Where a sprite at a point reaches.
inline void SpriteRect(const Point2 &pt, UnitSprite *spr, CellRect *rect)
{
    SpriteInfo *info = spr->m_14;
    if (!TestBit(info->m_3c, 2))
        info->FUN_0055d050();
    rect->l = info->m_14 + pt.x;
    rect->r = info->m_1c + pt.x;
    rect->t = info->m_18 + pt.y;
    rect->b = info->m_20 + pt.y;
}

typedef char (*CellCheck)(int, int, unsigned);
extern "C" char FUN_0058f4b0(int, int, unsigned);

struct UNode {
    UNode *next;
    UNode *prev;
    UnitObj *item;
};

struct UIter {
    UNode *m_00;
};

class UListBase {
public:
    UIter FUN_00417670() const;
};

struct UList {
    char m_00[0xc];
    UListBase m_0c;
    char m_10[4];
    UNode *m_14;
};

class UMgr {
public:
    UList *FUN_00539060(int a, int b);
};

struct UGame {
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    UMgr *m_84;
};

struct URoot {
    char m_00[0x10];
    UGame *m_10;
};

extern URoot *gE_006fa87c;

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

extern "C" void *__cdecl malloc(unsigned int n);

class PathGrid {
public:
    PathGrid(int w, int h);
    ~PathGrid();
    virtual void V0();
    virtual void V1();
    int *FUN_0055ab70(int x, int y);
    int *FUN_0055abb0(int x, int y);
    int *FUN_0055b180(int x, int y);
    bool FUN_0055b940(CellCheck check, int arg, int x, int y, unsigned flags);
    bool FUN_0055bb70(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, CellMask *mask);
    bool FUN_0055b1a0(int x, int y);
    void FUN_0055b1d0(int a);
    void FUN_0055afd0(UnitObj *u);
    void FUN_0055b460(Point2 p, UnitObj *u);
    void FUN_0055b6c0(Point2 p, UnitObj *u);
    void FUN_0055b370(Point2 pt, UnitObj *u, CellRect *rect);
    void FUN_0055b410(Point2 pt, UnitSprite *spr, CellRect *rect);
    bool FUN_0055b9e0(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, int radius);
    bool FUN_0055bcd0(UnitObj *u, Point2 pt, unsigned flags, int radius, CellCheck check);
    void FUN_0055b260(int x, int y, UnitObj *v);
    void FUN_0055b2e0(int x, int y, UnitObj *v);
    Point2 FUN_00559ce0(const Point2 &p) const;
    Point2 FUN_0054f960(UnitMgr *a, UnitObj *u, Point2 p, int flags);
    Point2 FUN_00437830(const Point2 &p) { return Point2(p.x / 16, p.y / 16); }
    bool FUN_00421440(Point2 p);
    bool FUN_0055c1b0(UnitObj *u);
    bool Blocked(CellCheck check, UnitObj *u, int x, int y, unsigned flags) const
    {
        if (!Inside(x, y))
            return true;
        if ((flags & 0xc) != 0 && m_14[y * m_4c + x] == -0x10)
            return true;
        int *p = m_18[y * m_4c + x];
        if (p != 0) {
            int n;
            for (n = 0; n < 8; n++) {
                if (p[n] == 0)
                    break;
                if (check((int)u, p[n], flags) != 0)
                    return true;
            }
            if (n == 8)
                return true;
        }
        return false;
    }
    bool Inside(int x, int y) const { return x >= 0 && y >= 0 && x < m_48 && y < m_4c; }
    void AddAt(int x, int y, UnitObj *v)
    {
        CellList *p = (CellList *)m_18[y * m_4c + x];
        if (p == 0) {
            p = (CellList *)m_1c.FUN_0058f8a0();
            m_18[y * m_4c + x] = (int *)p;
            if (p == 0)
                return;
        }
        p->Add(v);
    }
    void RemoveAt(int x, int y, UnitObj *v)
    {
        CellList *p = (CellList *)m_18[y * m_4c + x];
        if (p != 0) {
            p->Remove(v);
            if (p->v[0] == 0) {
                m_18[y * m_4c + x] = 0;
                m_1c.FUN_0058fa60(p);
            }
        }
    }
    void Clip(CellRect &r) const
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r >= m_48)
            r.r = m_48;
        if (r.t < 0)
            r.t = 0;
        if (r.b >= m_4c)
            r.b = m_4c;
    }
    void Alloc()
    {
        m_14 = (int *)malloc(m_48 * m_4c * 4);
        m_04 = 0;
        m_0c = m_48;
        m_08 = 0;
        m_10 = m_4c;
    }
    void Clear()
    {
        int w = m_0c - m_04;
        for (int y = m_08; y < m_10; y++) {
            int x = m_04;
            if (x >= 0 && y >= 0 && x < m_48 && y < m_4c)
                FUN_004d2e70(m_14 + (m_4c * y + x), w * 4, 0);
        }
        m_10 = -1;
        m_08 = -1;
        m_0c = -1;
        m_04 = -1;
    }
    void FUN_0055ac10();
    void FUN_0055ac40();
    void FUN_0055ac50();
    bool FUN_0055acc0();
    void FUN_0055ae00();
    void FUN_0055ae60(int x, int y, int v);
    int FUN_0055af00(int x, int y);
    int FUN_0055af30(int x, int y);
    bool FUN_0055af70(int x, int y, int v);

    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int *m_14;
    int **m_18;
    PathGridArrayPool m_1c;
    int m_48;
    int m_4c;
};

extern "C" void *__cdecl malloc(unsigned int n);
extern "C" void __cdecl free(void *p);


class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *data_;
};

class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(UnitObj *u);
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[15];
#else
    int m_00[11];
#endif
};

typedef void (__cdecl *MoveHook)(UnitObj *u, UnitObj *actor, UnitObj *target, Point2 pt);
void __cdecl FUN_0055a6b0(UnitObj *u, UnitObj *actor, UnitObj *target, Point2 pt);

struct Cell_00421600;
struct Vec3_00548bc0;
class MapInfo_00548bc0 {        // (the names of src/game/view/GameviewController.cpp, which has the function)
public:
    Cell_00421600 *FUN_00421600(Cell_00421600 *out, Vec3_00548bc0 *in);
};
class HeightGrid : public MapInfo_00548bc0 {    // the heights of the map
public:
    Fix FUN_00435b10(int v) { return Fix(v) / Fix(32); }
    bool FUN_00435900(const Point3 &p)
    {
        Point2 c;
        FUN_00421600((Cell_00421600 *)&c, (Vec3_00548bc0 *)&p);
        return c.x >= 0 && c.x < m_38 - 1 && c.y >= 0 && c.y < m_3c - 1;
    }
    char m_00[0x38];
    int m_38;
    int m_3c;
#if VERSION > 8
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 FUN_0042a820(const Point2 &pt);      // the same as Place, not in line
    Point3 Place(int a, int b)
#else
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 Place(int a, int b)
#endif
    {
        Point3 p;
        p.x = FUN_00435b10(a);
        p.y = FUN_00435b10(b);
        if (FUN_00435900(p))
            p.z = FUN_005515f0(p.FUN_00421650(), p.FUN_00421660());
        else
            p.z = 0;
        return p;
    }
};

inline Point3::Point3(HeightGrid *grid, int a, int b)
{
    x = Fix(a) / Fix(32);
    y = grid->FUN_00435b10(b);
    if (grid->FUN_00435900(*this))
        z = grid->FUN_005515f0(FUN_00421650(), FUN_00421660());
    else
        z = 0;
}

Point2 FUN_0058b760(UnitObj *u, UnitObj *t, int flags);
int FUN_0054ef30(Point2 *out, int max, UnitMgr *m, UnitObj *u, Point2 a, UnitObj *t, Point2 b, int range, int depth, int flags);
void FUN_00581a70(UnitMgr *m, UnitObj *u, int c, int d, int e, unsigned f);
#if VERSION <= 8                         // (orderstack.h has it for 2018)
int FUN_00554a30(UnitObj *u, UnitOwner *b, OrderEntry *o, void *p, int c);
#endif
bool FUN_0058f3a0(UnitMgr *m, UnitObj *u, Point2 *arr, int i, int n, Point2 q);
void FUN_0058cb70(UnitMgr *m, UnitObj *u, int dir, Point2 p, unsigned flags);
void FUN_0055a580(UnitMgr *m, UnitObj *u, Point2 pt, unsigned flags);
Fix FUN_00559f40(UnitObj *u, int d, unsigned flags);

#endif
