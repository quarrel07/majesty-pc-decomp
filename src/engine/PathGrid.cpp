// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj381 of the link (config/1.0.0.4/sources.tsv): the grid of map cells and the units in them.
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x0042a940 ??HFix@@QBE?AU0@ABU0@@Z
// AT 0x0042a960 ??GFix@@QBE?AU0@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00435b10 ?FUN_00435b10@HeightGrid@@QAE?AUFix@@H@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x0058fba0 ??0PathGridArrayPool@@QAE@HH@Z
// AT 0x0058fbf0 ??1PathGridArrayPool@@UAE@XZ
// AT 0x0058f8a0 ?FUN_0058f8a0@ArrayPool@@QAEPAXXZ
// AT 0x0058fa60 ?FUN_0058fa60@ArrayPool@@QAEXPAX@Z
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if VERSION > 8
#include <list>
#endif
// The product is this object's in the versions built with a later Service Pack (in the others an earlier object has the first copy).
#if VERSION > 7
// INLINE v1512 0x005b9a30 ??DFix@@QBE?AU0@ABU0@@Z
#elif VERSION == V1_0_0_28
// INLINE v28 0x005714a0 ??DFix@@QBE?AU0@ABU0@@Z
#elif VERSION == V1_0_0_28_GOLD
// INLINE v1028 0x005717d0 ??DFix@@QBE?AU0@ABU0@@Z
#elif VERSION > V1_1_0_11
// INLINE v1111 0x005833e0 ??DFix@@QBE?AU0@ABU0@@Z
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION <= 7
#include "engine/PathGrid_fix.h"
#endif
#include <vector>

#include "cglib/CYString.h"
#include "rw/tvordvec.h"
#include "rw/tvslist.h"
#include "engine/PathGrid.h"
#if VERSION > 7
#pragma hdrstop         // LIKELY: the numbers are read behind the precompiled part, so ??DFix stands right behind its caller
#include "engine/PathGrid_fix.h"
#endif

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
};

class Class_0057c720 {          // the other kind of archive
public:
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
extern int g_0064eee8;
extern int g_0064eeec;
extern int gG_006fa894;

#if VERSION > 8
// Small functions that stand under another file's name in the program (one function, one name): Square, Obj_00539060, Obj_004abe60, BitGrid.
#define Sq Square
#define UList Obj_00539060
#define Inside FUN_0055b1a0
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Fix Sq(const Fix &a) { Fix r; r = a * a; return r; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Fix Sq(const Fix &a) { if (0) ((RWTValOrderedVector<void *> *)0)->length(); Fix r; r = a * a; return r; }     // (FITTED, as Sqrt)
#endif
#if VERSION > 8
inline Fix Sqrt(const Fix &a)
{
    if (0)
        ((RWTValOrderedVector<void *> *)0)->length();     // FITTED: makes no code; puts the function two rounds later
    Fix r;
    r.v = FUN_004c89c0(a.v, 16);
    return r;
}
#else
inline Fix Sqrt(const Fix &a) { Fix r; r.v = FUN_004c89c0(a.v, 16); return r; }
#endif

struct Point3 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point3() {}
    Point3(const Fix &a, const Fix &b, const Fix &c) { x.v = a.v; y.v = b.v; z.v = c.v; }
    Point3(class HeightGrid *grid, int a, int b);
    Fix Length() const
    {
#if VERSION >= V1_0_0_26
        return Fix(Sqrt(Sq(x) + Sq(y) + Sq(z)));
#else
        Fix r;
        r = Sqrt(Sq(x) + Sq(y) + Sq(z));
        return r;
#endif
    }
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
    Point3 operator+(const Point3 &o) const { return Point3(x + o.x, y + o.y, z + o.z); }
    Point3 operator-(const Point3 &o) const { return Point3(x - o.x, y - o.y, z - o.z); }
    Point3 &operator=(const Point3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    void operator*=(const Fix &f) { x *= f; y *= f; z *= f; }
    void operator/=(const Fix &f) { x /= f; y /= f; z /= f; }
    const Fix &FUN_00421650() const;
    const Fix &FUN_00421660() const;
    Fix x;
    Fix y;
    Fix z;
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
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual OwnerInfo *Slot09(int a, int b);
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
    virtual int Slot27(int a);
    virtual void V28();
    virtual void Slot29(int a, int b);
    virtual int Slot30(int a, int b);
    virtual int Slot31(int a);
};


inline bool TestBit(unsigned int v, int n) { return ((v >> n) & 1) != 0; }

#if VERSION > 8
struct Sprite_0055d050 {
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
    bool Flag2();
};
typedef Sprite_0055d050 SpriteInfo;
#else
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
#endif

struct UnitSprite {
#if VERSION > 8
    __declspec(dllimport) __forceinline unsigned Tag() const { return m_04; }          // (FITTED: no copy)
#else
    unsigned Tag() const { return m_04; }
#endif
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
    int m_10;
};
extern Class_006568a8 *gQYX_006568a8;

#if VERSION > 8
class GenUnit;
template <> __declspec(dllimport) __forceinline std::vector<GenUnit *> &RWTValOrderedVector<GenUnit *>::std() { return *(std::vector<GenUnit *> *)this; }          // (FITTED: no copy)
#if PROGRAM_OF_9 == 2
template <> __declspec(dllimport) __forceinline std::vector<GenUnit *> &RW_VBase<std::vector<GenUnit *>, RWTValOrderedVector<GenUnit *> >::std() { return *(std::vector<GenUnit *> *)this; }          // (the same)
#endif
#endif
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
    UnitStep(const Point2 &p) : m_00(0), m_04(p) {}
    int m_00;
    Point2 m_04;
};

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
    virtual int Slot97(int a, OrderEntry *o);
    void FUN_0054c2c0(const Point3 *p);
    void FUN_0054bce0();
    Point2 Cell() const { return Point2(m_54, m_58); }
    UnitSprite *Sprite() const { return m_80; }
    Point3 FUN_0054bd50();
    Point2 FUN_0054bf40();
    Point2 FUN_0054c6d0();

    char m_04[VERSION > 8 ? 0x24 : 0x14];
    UnitOwner *m_18;
    char m_1c[0x28];
    UnitKind *m_44;
    char m_48[0xc];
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

inline void SetUnitStep(UnitObj *u, const Point2 &p, int state)
{
    if (u->m_7c == 0)
        u->m_7c = new UnitStep(p);
    u->m_7c->m_00 = state;
}
inline void SetUnitStepTo(UnitObj *u, const Point2 &p, const Point2 &to)
{
    if (u->m_7c == 0)
        u->m_7c = new UnitStep(p);
    u->m_7c->m_04 = to;
}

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
    void Wait(int &n) { int &now = m_08; now = gG_006fa894; m_0c = n; }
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
#if VERSION > 8
    RWTValOrderedVector<void *> m_0c;
    char m_24[12];
#else
    int m_0c;
    void **m_10;
    void **m_14;
    void **m_18;
    char m_1c[VERSION > 8 ? 20 : 12];
#endif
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
#if VERSION < V1_0_0_26
    int FUN_0055b160();
#endif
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
#if VERSION > 8
    void RemoveAt(int i);     // in PathGridUnits.cpp
#else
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
#endif
};


#if VERSION > 8
#define CLIP_V1522(r, a, b, c, d, w, h) { if (r.a < 0) r.a = 0; if (r.c >= w) r.c = w; if (r.b < 0) r.b = 0; if (r.d >= h) r.d = h; }     // (written out: the program has no copy of the two Clip() here)
class Name_0053b3e0;
class Obj_004abe60 {            // the unit under the name src/game/app/PlayerScore.cpp has for it
public:
    Name_0053b3e0 *GetType() const { return m_80; }
    char m_00[0x90];
    Name_0053b3e0 *m_80;
};
class BitGrid {                 // the mask under the name src/cglib/BitGrid.cpp has for it
public:
    bool Get(int x, int y);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned char *m_14;
};
#endif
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
#if VERSION > 8         // (the program has no copy of the helper)
    bool is1;
    is1 = (((unsigned)info->m_3c >> 2) & 1) != 0;
    if (!is1)
#else
    if (!TestBit(info->m_3c, 2))
#endif
        info->FUN_0055d050();
    rect->l = info->m_14 + pt.x;
    rect->r = info->m_1c + pt.x;
    rect->t = info->m_18 + pt.y;
    rect->b = info->m_20 + pt.y;
}

typedef char (*CellCheck)(int, int, unsigned);
extern "C" char FUN_0058f4b0(int, int, unsigned);

// The units of one sort that a level holds, a list of Rogue Wave's.
struct UnitValue_00417670 {
    int m_00;
    UnitObj *m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline UnitObj *Unit() const { return m_04; }          // (FITTED: no copy)
#else
    UnitObj *Unit() const { return m_04; }
#endif
};
struct UList {
#if VERSION > 8
    typedef std::list<UnitValue_00417670> Units;
#else
    typedef RWTValSlist<UnitValue_00417670> Units;
#endif
    Units::iterator First() { return m_0c.begin(); }
    Units::iterator Last() { return m_0c.end(); }
    char m_00[0xc];
    Units m_0c;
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

// How many cells a grid has each way.
struct GridSize {
    GridSize(int aw, int ah) : w(aw), h(ah) {}
    int w;
    int h;
};

class PathGrid {
public:
    PathGrid(GridSize size);
    ~PathGrid();
    virtual void V0();
    virtual void V1();
    int *FUN_0055ab70(int x, int y);
    int *FUN_0055abb0(int x, int y);
    int *FUN_0055b180(int x, int y);
#if VERSION > 8
    int *At14_v1522(int x, int y);
    int *Make18_v1522(int x, int y);
#endif
    bool FUN_0055b940(CellCheck check, int arg, int x, int y, unsigned flags);
    bool FUN_0055bb70(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, CellMask *mask);
#if VERSION > 8
    bool FUN_0055b1a0(int x, int y) { return x >= 0 && y >= 0 && x < m_48.w && y < m_48.h; }
#else
    bool FUN_0055b1a0(int x, int y);
#endif
    void FUN_0055b1d0(int a);
    void FUN_0055afd0(UnitObj *u);
    void FUN_0055b460(Point2 p, UnitObj *u);
    void FUN_0055b6c0(Point2 p, UnitObj *u);
#if VERSION > 8
    void FUN_0055b370(int x, int y, UnitObj *u, CellRect *rect);
#else
    void FUN_0055b370(Point2 pt, UnitObj *u, CellRect *rect);
#endif
    void FUN_0055b3c0(Point2 pt, UnitObj *u, CellRect *rect);
    void FUN_0055b410(Point2 pt, UnitSprite *spr, CellRect *rect);
    bool FUN_0055b9e0(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, int radius);
    bool FUN_0055bcd0(UnitObj *u, Point2 pt, unsigned flags, int radius, CellCheck check);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int Cells_v902(const int &d) { if (0) Point2(); return d >> 11; }      // (FITTED name)
    GenUnit **FUN_0055c530(Point2 p) { if (0) Point2(); return (GenUnit **)m_18[m_48.h * p.y + p.x]; }      // (FITTED, the same)
#endif
#if VERSION > 8
    void FUN_0055b260(int x, int y, UnitObj *v);     // The forms below are FITTED: the 2018 program calls both
    __declspec(noinline) void FUN_0055b2e0(int x, int y, UnitObj *v);
#else
    void FUN_0055b260(int x, int y, UnitObj *v);
    void FUN_0055b2e0(int x, int y, UnitObj *v);
#endif
    Point2 FUN_00559ce0(const Point2 &p) const;
    Point2 FUN_0054f960(UnitMgr *a, UnitObj *u, Point2 p, int flags);
    Point2 FUN_00437830(const Point2 &p);
    bool FUN_00421440(Point2 p);
    bool FUN_0055c1b0(UnitObj *u);
#if VERSION <= 8
    bool Blocked(CellCheck check, UnitObj *u, int x, int y, unsigned flags) const
    {
        if (!Inside(x, y))
            return true;
        if ((flags & 0xc) != 0 && m_14[y * m_48.h + x] == -0x10)
            return true;
        int *p = m_18[y * m_48.h + x];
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
#endif
    CellList *Get(int x, int y)
    {
        if (FUN_0055b1a0(x, y))
            return (CellList *)FUN_0055b180(x, y);
        return 0;
    }
#if VERSION <= 8
    bool Inside(int x, int y) const { return x >= 0 && y >= 0 && x < m_48.w && y < m_48.h; }
#endif
#if VERSION < 9
    void AddAt(int x, int y, UnitObj *v)
    {
        CellList *p = (CellList *)m_18[y * m_48.h + x];
        if (p == 0) {
            p = (CellList *)m_1c.FUN_0058f8a0();
            m_18[y * m_48.h + x] = (int *)p;
            if (p == 0)
                return;
        }
        p->Add(v);
    }
    void RemoveAt(int x, int y, UnitObj *v)
    {
        CellList *p = (CellList *)m_18[y * m_48.h + x];
        if (p != 0) {
            p->Remove(v);
            if (p->v[0] == 0) {
                m_18[y * m_48.h + x] = 0;
                m_1c.FUN_0058fa60(p);
            }
        }
    }
#endif
    void Clip(CellRect &r) const
    {
        if (r.l < 0)
            r.l = 0;
        if (r.r >= m_48.w)
            r.r = m_48.w;
        if (r.t < 0)
            r.t = 0;
        if (r.b >= m_48.h)
            r.b = m_48.h;
    }
    void Alloc()
    {
        m_14 = (int *)malloc(m_48.w * m_48.h * 4);
        m_04 = 0;
        m_0c = m_48.w;
        m_08 = 0;
        m_10 = m_48.h;
    }
#if VERSION > 8
    void AddAt(int x, int y, UnitObj *v) { FUN_0055b260(x, y, v); }
    void RemoveAt(int x, int y, UnitObj *v) { FUN_0055b2e0(x, y, v); }
    void Clear() { FUN_0055ac50(); }
#else
    void Clear()
    {
        int w = m_0c - m_04;
        for (int y = m_08; y < m_10; y++) {
            int x = m_04;
            if (x >= 0 && y >= 0 && x < m_48.w && y < m_48.h)
                FUN_004d2e70(m_14 + (m_48.h * y + x), w * 4, 0);
        }
        m_10 = -1;
        m_08 = -1;
        m_0c = -1;
        m_04 = -1;
    }
#endif
#if VERSION >= V1_0_0_26
    Point2 FUN_0054f960(class Class_Pathing *a, class Class_Grid *b, Point2 p, int c);
#endif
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
    GridSize m_48;
};

extern "C" void *__cdecl malloc(unsigned int n);
extern "C" void __cdecl free(void *p);






















extern Fix gE_006faa14;
extern char g_006faa1a;






























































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
extern MoveHook g_0064eef0;
void __cdecl FUN_0055a6b0(UnitObj *u, UnitObj *actor, UnitObj *target, Point2 pt);

class HeightGrid {              // the heights of the map
public:
    Fix FUN_00435b10(int v) { return Fix(v) / Fix(32); }
    bool FUN_00435900(const Point3 *p);
    Fix FUN_005515f0(Fix x, Fix y);
    Point3 Place(int a, int b)
    {
        Point3 p;
        p.x = FUN_00435b10(a);
        p.y = FUN_00435b10(b);
        if (FUN_00435900(&p))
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
    if (grid->FUN_00435900(this))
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


#if VERSION >= V1_0_0_26
// Looks for a free place near one (its functions are in another object).
class Class_Pathing;
class Class_Grid;
class Search_v26_005a4fa0 {
public:
    Point2 FUN_0058ae80(Class_Pathing *a, Class_Grid *b, Point2 p, Point2 q, int z1, int z2, int c, int z3);
};
Search_v26_005a4fa0 *FUN_v26_005a4fa0();

inline void Clamp_0054f960(int &v, int maxv)
{
    int m = (maxv < v) ? maxv : v;
    if (m > 0) {
        if (maxv < v)
            v = maxv;
    } else
        v = 0;
}

// FUNCTION 0x0054f960
Point2 PathGrid::FUN_0054f960(Class_Pathing *a, Class_Grid *b, Point2 p, int c)
{
#if VERSION > 8
    FUN_0055ac50();
#else
    Clear();
#endif
#if VERSION > 8
    { int m = (m_48.w < p.x) ? m_48.w : p.x; if (m > 0) { if (m_48.w < p.x) p.x = m_48.w; } else p.x = 0; }
#else
    Clamp_0054f960(p.x, m_48.w);
#endif
#if VERSION > 8
    { int m = (m_48.h < p.y) ? m_48.h : p.y; if (m > 0) { if (m_48.h < p.y) p.y = m_48.h; } else p.y = 0; }
#else
    Clamp_0054f960(p.y, m_48.h);
#endif
    p = FUN_v26_005a4fa0()->FUN_0058ae80(a, b, p, p, 0, 0, c, 0);
    return p;
}
#endif

#if VERSION > 8
// (nothing calls the first and the third: LIKELY this class's own, by the order and the members; their names are NOT KNOWN)
// FUNCTION v1522 0x005dfef0
int *PathGrid::At14_v1522(int x, int y)
{
    return &m_14[m_48.h * y + x];
}

// FUNCTION v1522 0x005dff10
int *PathGrid::FUN_0055b180(int x, int y)
{
    return m_18[m_48.h * y + x];
}

// FUNCTION v1522 0x005dff30
int *PathGrid::Make18_v1522(int x, int y)
{
    int *p = m_18[m_48.h * y + x];
    if (p == 0) {
        p = (int *)m_1c.FUN_0058f8a0();
        m_18[m_48.h * y + x] = p;
    }
    return p;
}
#endif

// FUNCTION 0x0055ab70
int *PathGrid::FUN_0055ab70(int x, int y)
{
    if (x >= 0 && y >= 0 && x < m_48.w && y < m_48.h)
        return m_18[m_48.h * y + x];
    return 0;
}

// FUNCTION 0x0055abb0
int *PathGrid::FUN_0055abb0(int x, int y)
{
    if (x < 0 || y < 0 || x >= m_48.w || y >= m_48.h)
        return 0;
    int *p = m_18[m_48.h * y + x];
    if (p == 0) {
        p = (int *)m_1c.FUN_0058f8a0();
        m_18[m_48.h * y + x] = p;
    }
    return p;
}

// FUNCTION 0x0055ac10
void PathGrid::FUN_0055ac10()
#if VERSION > 8
{
    m_14 = (int *)malloc(m_48.w * m_48.h * 4);
    m_04 = 0;
    m_0c = m_48.w;
    m_08 = 0;
    m_10 = m_48.h;
}
#else
{
    Alloc();
}
#endif

// FUNCTION 0x0055ac40
void PathGrid::FUN_0055ac40()
{
    free(m_14);
}

// FUNCTION 0x0055ac50
void PathGrid::FUN_0055ac50()
#if VERSION > 8
{
    int w = m_0c - m_04;
    for (int y = m_08; y < m_10; y++) {
        int x = m_04;
        if (x >= 0 && y >= 0 && x < m_48.w && y < m_48.h)
            FUN_004d2e70(m_14 + (m_48.h * y + x), w * 4, 0);
    }
    m_10 = -1;
    m_08 = -1;
    m_0c = -1;
    m_04 = -1;
}
#else
{
    Clear();
}
#endif

// FUNCTION 0x0055acc0
bool PathGrid::FUN_0055acc0()
{
    for (int x = 0; x < m_48.w; x++) {
        int h = m_48.h;
        for (int y = 0; y < h; y++) {
#if VERSION > 8
            if (FUN_0055af00(x, y) != 0)
#else
            if (x >= 0 && y >= 0 && x < m_48.w && y < h && m_14[h * y + x] != 0)
#endif
                return false;
        }
    }
    return true;
}

// FUNCTION 0x0055ad20
PathGrid::PathGrid(GridSize size) : m_1c(0x1000, 8), m_48(size)
{
#if VERSION > 8
    FUN_0055ac10();
#else
    Alloc();
#endif
#if VERSION > 8
    if (0)
        ((const RWTValOrderedVector<void *> *)0)->std();     // FITTED: makes no code; puts the function a round later
    FUN_0055ac50();
#else
    Clear();
#endif
    int n = m_48.w * m_48.h * 4;
    m_18 = (int **)malloc(n);
    if (m_18 != 0)
        FUN_004d2e70(m_18, n, 0);
}

// FUNCTION 0x0055ae00
void PathGrid::FUN_0055ae00()
{
    if (m_18 != 0)
        free(m_18);
    m_18 = 0;
}

// FUNCTION 0x0055ae20
PathGrid::~PathGrid()
{
    free(m_14);
    if (m_18 != 0)
        free(m_18);
    m_18 = 0;
}

// FUNCTION 0x0055ae60
void PathGrid::FUN_0055ae60(int x, int y, int v)
{
    if (Inside(x, y)) {
        m_14[m_48.h * y + x] = v;
        if (!Inside(m_04, m_08)) {
            m_04 = x;
            m_0c = x + 1;
            m_08 = y;
            m_10 = y + 1;
        } else {
            m_04 = m_04 < x ? m_04 : x;
            m_0c = m_0c < x + 1 ? x + 1 : m_0c;
            m_08 = m_08 < y ? m_08 : y;
            m_10 = m_10 < y + 1 ? y + 1 : m_10;
        }
    }
}

// FUNCTION 0x0055af00
int PathGrid::FUN_0055af00(int x, int y)
{
    int r = 0;
    if (x >= 0 && y >= 0 && x < m_48.w && y < m_48.h)
        r = m_14[m_48.h * y + x];
    return r;
}

// FUNCTION 0x0055af30
int PathGrid::FUN_0055af30(int x, int y)
{
    int r = 0;
    if (x >= 0 && y >= 0 && x < m_48.w && y < m_48.h) {
        int *p = m_18[m_48.h * y + x];
        if (p != 0)
            r = *p;
    }
    return r;
}

// FUNCTION 0x0055af70
bool PathGrid::FUN_0055af70(int x, int y, int v)
{
#if VERSION > 8
    CellList *p = 0;
    if (FUN_0055b1a0(x, y))
        p = (CellList *)FUN_0055b180(x, y);
#else
    CellList *p = Get(x, y);
#endif
    if (p != 0) {
#if VERSION >= V1_0_0_26
        // counted in place
        int n;
        for (n = 0; n < 8; n++) {
            if (p->v[n] == 0)
                break;
        }
#else
        int n = p->FUN_0055b160();
#endif
        for (int i = 0; i < n; i++) {
            if ((int)p->v[i] == v)
                return true;
        }
    }
    return false;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a32a0 {
    void Nothing(int v);
};
// FUNCTION v902 0x004a32a0
void Part_v902_004a32a0::Nothing(int v)
{
    
}
#endif

// FITTED: 0055af70 is called here, not its text repeated. Taken inline as a whole, it leaves its own two or three small calls too
// small a share of the inline budget, and they stay calls. For that the four letters have to be read
// through an accessor each time; Tag() is assumed (the records of HeroSpellsController.cpp have one).
// FUNCTION 0x0055afd0
void PathGrid::FUN_0055afd0(UnitObj *u)
{
    bool printed = false;
    for (int x = 0; x < m_48.w; x++) {
        for (int y = 0; y < m_48.h; y++) {
            if (FUN_0055af70(x, y, (int)u)) {
                if (!printed) {
                    printed = true;
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    FUN_004bb6a0("\r\nDebugGrid %x (%d) %c%c%c%c (%d,%d): ", u, u->m_60, (char)((UnitSprite *)((Obj_004abe60 *)u)->GetType())->Tag(), (char)(((UnitSprite *)((Obj_004abe60 *)u)->GetType())->Tag() >> 8), (char)(((UnitSprite *)((Obj_004abe60 *)u)->GetType())->Tag() >> 16), (char)(((UnitSprite *)((Obj_004abe60 *)u)->GetType())->Tag() >> 24), u->FUN_0054c6d0().x, u->FUN_0054c6d0().y);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    FUN_004bb6a0("\r\nDebugGrid %x (%d) %c%c%c%c (%d,%d): ", u, u->m_60, (char)u->m_80->Tag(), (char)(u->m_80->Tag() >> 8), (char)(u->m_80->Tag() >> 16), (char)(u->m_80->Tag() >> 24), u->FUN_0054c6d0().x, u->FUN_0054c6d0().y);
#endif
#else
                    FUN_004bb6a0("\r\nDebugGrid %x (%d) %c%c%c%c (%d,%d): ", u, u->m_60, (char)u->Sprite()->Tag(), (char)(u->Sprite()->Tag() >> 8), (char)(u->Sprite()->Tag() >> 16), (char)(u->Sprite()->Tag() >> 24), u->FUN_0054c6d0().x, u->FUN_0054c6d0().y);
#endif
#else
                    FUN_004bb6a0("\r\nDebugGrid %x (%d) %c%c%c%c (%d,%d): ", u, u->m_60, (char)u->Sprite()->Tag(), (char)(u->Sprite()->Tag() >> 8), (char)(u->Sprite()->Tag() >> 16), (char)(u->Sprite()->Tag() >> 24), u->Cell().x, u->Cell().y);
#endif
                }
                FUN_004bb6a0("(%d,%d) ", x, y);
#if VERSION > 8
                FUN_0055b2e0(x, y, u);
#else
                RemoveAt(x, y, u);
#endif
            }
        }
    }
    if (printed)
        FUN_004bb6a0("\r\n");
}

#if VERSION < V1_0_0_26
// FUNCTION 0x0055b160
inline int CellList::FUN_0055b160()
{
    int n;
    for (n = 0; n < 8; n++) {
        if (v[n] == 0)
            break;
    }
    return n;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055b180
inline int *PathGrid::FUN_0055b180(int x, int y)
{
    return m_18[m_48.h * y + x];
}

// FUNCTION 0x0055b1a0
inline bool PathGrid::FUN_0055b1a0(int x, int y)
{
    return x >= 0 && y >= 0 && x < m_48.w && y < m_48.h;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0055b1d0
void PathGrid::FUN_0055b1d0(int a)
{
    UMgr *mgr = gE_006fa87c->m_10->m_84;
    UList *list = mgr->FUN_00539060(a, 0);
    for (UList::Units::iterator it = list->First(); it != list->Last(); ++it) {
        UnitObj *u = (*it).Unit();
#if VERSION >= V1_0_0_26
        if ((u->m_64 & 0x20) == 0 && (u->m_74 == 0 || (u->m_64 & 0x80) != 0)) {
#else
        if ((u->m_64 & 0x20) == 0 && u->m_74 == 0) {
#endif
            u->V37();
            FUN_0055afd0(u);
            u->V36();
        } else {
            FUN_0055afd0(u);
        }
    }
}
#endif

// FUNCTION 0x0055b260
void PathGrid::FUN_0055b260(int x, int y, UnitObj *v)
#if VERSION > 8
{
    CellList *p = (CellList *)m_18[y * m_48.h + x];
    if (p == 0) {
        p = (CellList *)m_1c.FUN_0058f8a0();
        m_18[y * m_48.h + x] = (int *)p;
        if (p == 0)
            return;
    }
    int n;                                  // (the program has no copy of Add() and Remove())
    for (n = 0; n < 8; n++) {
        if (p->v[n] == 0)
            break;
        if (p->v[n] == v)
            return;
    }
    for (n = 0; n < 8; n++) {
        if (p->v[n] == 0) {
            p->v[n] = v;
            return;
        }
    }
}
#else
{
    AddAt(x, y, v);
}
#endif

// FUNCTION 0x0055b2e0
void PathGrid::FUN_0055b2e0(int x, int y, UnitObj *v)
#if VERSION > 8
{
    CellList *p = (CellList *)m_18[y * m_48.h + x];
    if (p != 0) {
        for (int n = 0; n < 8; n++) {
            if (p->v[n] == 0)
                break;
            if (p->v[n] == v) {
                p->RemoveAt(n);
                break;
            }
        }
        if (p->v[0] == 0) {
            m_18[y * m_48.h + x] = 0;
            m_1c.FUN_0058fa60(p);
        }
    }
}
#else
{
    RemoveAt(x, y, v);
}
#endif

// FUNCTION 0x0055b370
#if VERSION > 8
void PathGrid::FUN_0055b370(int x, int y, UnitObj *u, CellRect *rect)
{
    SpriteInfo *info = u->m_80->m_14;
#if VERSION > 8
    if (!info->Flag2())
#else
    if (!TestBit(info->m_3c, 2))
#endif
        info->FUN_0055d050();
    rect->l = info->m_14 + x;
    rect->r = info->m_1c + x;
    rect->t = info->m_18 + y;
    rect->b = info->m_20 + y;
}
#else
void PathGrid::FUN_0055b370(Point2 pt, UnitObj *u, CellRect *rect)
{
    SpriteInfo *info = u->m_80->m_14;
#if VERSION > 8
    if (!info->Flag2())
#else
    if (!TestBit(info->m_3c, 2))
#endif
        info->FUN_0055d050();
    rect->l = info->m_14 + pt.x;
    rect->r = info->m_1c + pt.x;
    rect->t = info->m_18 + pt.y;
    rect->b = info->m_20 + pt.y;
}
#endif

// FUNCTION 0x0055b3c0
void PathGrid::FUN_0055b3c0(Point2 pt, UnitObj *u, CellRect *rect)
{
    SpriteInfo *info = u->m_80->m_14;
#if VERSION > 8
    if (!info->Flag2())
#else
    if (!TestBit(info->m_3c, 2))
#endif
        info->FUN_0055d050();
    rect->l = info->m_14 + pt.x;
    rect->r = info->m_1c + pt.x;
    rect->t = info->m_18 + pt.y;
    rect->b = info->m_20 + pt.y;
}

// FUNCTION 0x0055b410
void PathGrid::FUN_0055b410(Point2 pt, UnitSprite *spr, CellRect *rect)
{
    if (spr != 0) {
        SpriteInfo *info = spr->m_14;
#if VERSION > 8
        if (!info->Flag2())
#else
        if (!TestBit(info->m_3c, 2))
#endif
            info->FUN_0055d050();
        rect->l = info->m_14 + pt.x;
        rect->r = info->m_1c + pt.x;
        rect->t = info->m_18 + pt.y;
        rect->b = info->m_20 + pt.y;
    }
}

// FUNCTION 0x0055b460
void PathGrid::FUN_0055b460(Point2 p, UnitObj *u)
{
#if VERSION >= V1_0_0_26
    if ((u->m_64 & 0x20) != 0 || (u->m_74 != 0 && (u->m_64 & 0x80) == 0))
#else
    if ((u->m_64 & 0x20) != 0 || u->m_74 != 0)
#endif
        return;
    CellMask *mask = u->Slot47(0);
    if (mask != 0) {
        p.x += mask->m_0c;
        p.y += mask->m_10;
        for (int row = 0; row < mask->m_04; row++) {
            
            for (int col = 0; col < mask->m_00; col++) {
#if VERSION > 8
                if (((BitGrid *)mask)->Get(col, row) && Inside(p.x + col, p.y + row))
#else
                if (mask->Test(col, row) && Inside(p.x + col, p.y + row))
#endif
#if VERSION > 8
                    FUN_0055b260((p.x + col), (p.y + row), u);
#else
                    AddAt(p.x + col, p.y + row, u);
#endif
            }
        }
    } else {
        CellRect r;
#if VERSION > 8
        FUN_0055b370(p.x, p.y, u, &r);
#else
        SpriteRect(p, u->m_80, &r);
#endif
#if VERSION > 8
        CLIP_V1522(r, l, t, r, b, m_48.w, m_48.h)
#else
        Clip(r);
#endif
        for (int y = r.t; y < r.b; y++) {
            for (int x = r.l; x < r.r; x++)
#if VERSION > 8
                FUN_0055b260(x, y, u);
#else
                AddAt(x, y, u);
#endif
        }
    }
}

// FUNCTION 0x0055b6c0
void PathGrid::FUN_0055b6c0(Point2 p, UnitObj *u)
{
    CellMask *mask = u->Slot47(0);
    if (mask != 0) {
        p.x += mask->m_0c;
        p.y += mask->m_10;
        for (int row = 0; row < mask->m_04; row++) {
            
            for (int col = 0; col < mask->m_00; col++) {
#if VERSION > 8
                if (((BitGrid *)mask)->Get(col, row) && Inside(p.x + col, p.y + row))
#else
                if (mask->Test(col, row) && Inside(p.x + col, p.y + row))
#endif
#if VERSION > 8
                    FUN_0055b2e0(p.x + col, p.y + row, u);
#else
                    RemoveAt(p.x + col, p.y + row, u);
#endif
            }
        }
    } else {
        CellRect r;
#if VERSION > 8
        FUN_0055b370(p.x, p.y, u, &r);
#else
        SpriteRect(p, u->m_80, &r);
#endif
#if VERSION > 8
        CLIP_V1522(r, l, t, r, b, m_48.w, m_48.h)
#else
        Clip(r);
#endif
        for (int y = r.t; y < r.b; y++) {
            for (int x = r.l; x < r.r; x++)
#if VERSION > 8
                FUN_0055b2e0(x, y, u);
#else
                RemoveAt(x, y, u);
#endif
        }
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Kind_v902_004a3420 { char m_00[0x6c]; int m_6c; };
bool InWay_v902(Kind_v902_004a3420 *a, Kind_v902_004a3420 *b, unsigned);
#endif
// FUNCTION 0x0055b940
bool PathGrid::FUN_0055b940(CellCheck check, int arg, int x, int y, unsigned flags)
{
    if ((flags & 0xc) != 0 && x >= 0 && y >= 0 && x < m_48.w && y < m_48.h && m_14[m_48.h * y + x] == -0x10)
        return true;
    int *p = m_18[m_48.h * y + x];
    if (p != 0) {
        int n;
        for (n = 0; n < 8; n++) {
            if (p[n] == 0)
                break;
            if (check(arg, p[n], flags) != 0)
                return true;
        }
        if (n == 8)
            return true;
    }
    return false;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The editor's units know no sides: another unit is in the way unless its kind is 2.
// FUNCTION v902 0x004a3420
bool InWay_v902(Kind_v902_004a3420 *a, Kind_v902_004a3420 *b, unsigned)
{
    return a != b && b->m_6c != 2;
}
#endif

// FUNCTION 0x0055b9e0
bool PathGrid::FUN_0055b9e0(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, int radius)
{
    CellRect r;
    if (u != 0) {
        UnitSprite *spr = u->m_80;
        FUN_0055b410(pt, spr, &r);
    } else {
        r.l = r.r = pt.x;
        r.t = r.b = pt.y;
    }
    r.t -= radius;
    r.b += radius;
    r.l -= radius;
    r.r += radius;
    if (r.l < 0)
        return true;
    if (r.r >= m_48.w)
        return true;
    if (r.t < 0)
        return true;
    if (r.b >= m_48.h)
        return true;
    for (int y = r.t; y < r.b; y++) {
        for (int x = r.l; x < r.r; x++) {
#if VERSION > 8
            if (FUN_0055b940(check, (int)u, x, y, flags))
                return true;
#else
            if (((flags & 8) != 0 || (flags & 4) != 0) && Inside(x, y) && m_14[m_48.h * y + x] == -0x10)
                return true;
            int *p = m_18[m_48.h * y + x];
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
#endif
        }
    }
    return false;
}

// FUNCTION 0x0055bb70
bool PathGrid::FUN_0055bb70(CellCheck check, UnitObj *u, Point2 pt, unsigned flags, CellMask *mask)
{
    pt.x += mask->m_0c;
    pt.y += mask->m_10;
    for (int row = 0; row < mask->m_04; row++) {
        for (int col = 0; col < mask->m_00; col++) {
#if VERSION > 8
            if (((BitGrid *)mask)->Get(col, row)) {
#else
            if (mask->Test(col, row)) {
#endif
#if VERSION > 8
#if VERSION > 8
                int col2 = pt.x + col;
                if (!Inside(col2, pt.y + row) || FUN_0055b940(check, (int)u, pt.x + col, pt.y + row, flags))
#else
                if (!Inside(pt.x + col, pt.y + row) || FUN_0055b940(check, (int)u, pt.x + col, pt.y + row, flags))
#endif
#else
                if (Blocked(check, u, pt.x + col, pt.y + row, flags))
#endif
                    return true;
            }
        }
    }
    return false;
}

// FUNCTION 0x0055bcd0
bool PathGrid::FUN_0055bcd0(UnitObj *u, Point2 pt, unsigned flags, int radius, CellCheck check)
{
    if (!Inside(pt.x, pt.y))
        return true;
    if (check == 0)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        check = FUN_0058f4b0;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        check = (CellCheck)InWay_v902;
#endif
    if (u != 0) {
        CellMask *mask = u->Slot47(radius);
        if (mask != 0)
            return FUN_0055bb70(check, u, pt, flags, mask);
    }
    return FUN_0055b9e0(check, u, pt, flags, radius);
}

struct Rect4 {
    int a, b, c, d;
};

#if VERSION <= 8
// Sprite bounds record (declared in UnitPlace.cpp too): a rectangle that is filled in lazily.
struct Sprite_0055d050 {
    void FUN_0055d050();
    char m_pad[0x14];
    int m_14, m_18, m_1c, m_20;
    char m_pad2[0x18];
    unsigned m_3c;
    bool Flag2() { return (m_3c >> 2 & 1) != 0; }
    void Bounds(Rect4 &r, const Point2 &p)
    {
        if (!Flag2())
            FUN_0055d050();
        r.a = m_14 + p.x;
        r.c = m_1c + p.x;
        r.b = m_18 + p.y;
        r.d = m_20 + p.y;
    }
};
#endif
struct Class_Owner_80 {
    char m_pad[0x14];
    Sprite_0055d050 *m_14;
};
// A fixed point number (16 bits of fraction).
struct Fixed_00421630 {
#if VERSION > 8
    Fixed_00421630();
#else
    Fixed_00421630() {}
#endif
#if VERSION <= 8
    Fixed_00421630(const Fixed_00421630 &o) { v = o.v; }
#endif
    operator int() const { return v; }
    bool operator<=(int o) const { return v <= o; }
    Fixed_00421630 FUN_00421630(const Fixed_00421630 &o) const;
    int v;
};
int __stdcall FUN_004c8a99(int a, int b);
inline int TileToFixed(int n)
{
    Fixed_00421630 k;
    k.v = 0x200000;
    Fixed_00421630 x;
    x.v = n << 16;
    Fixed_00421630 t = x.FUN_00421630(k);
    return t.v;
}
struct Kind_0055c1b0 {
    char m_pad[0x10];
    int m_10;
};
struct Body_0055c1b0 {
    char m_pad[0x14];
    Kind_0055c1b0 *m_14;
};
// A unit (the part used here; its other functions are in other objects).
class GenUnit {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual char v31(int a);
    virtual char v32();
    virtual void v33(); virtual void v34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual int v85();
    Point3 FUN_0054bd50();
#if VERSION >= V1_0_0_26
    Point2 FUN_0054c6d0();
#endif
    // The height of the unit's place, in fixed point.
    Fixed_00421630 Height()
    {
        Fixed_00421630 h;
        h.v = 0;
        Body_0055c1b0 *b = m_44;
        if (b != 0) {
            int n = v85();
            h.v = FUN_004c8a99(TileToFixed(b->m_14->m_10), n << 16);
        }
        return h;
    }
    class Map_0055ab10 *World() { return m_84; }
    Point2 Pos() { return m_48.FUN_0055cc10()->m_04; }
    char m_pad[VERSION > 8 ? 0x50 : 0x40];
    Body_0055c1b0 *m_44;
    CommonUnitDesc_Engine m_48;
    Class_Owner_80 *m_80;
    class Map_0055ab10 *m_84;
};
typedef std::vector<GenUnit *> UnitList;
char __cdecl FUN_0055ab10(Map_0055ab10 *m, GenUnit *u);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
char __cdecl FUN_0058f4b0(GenUnit *u, GenUnit *other, int flags);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define InWay(u, other, flags) InWay_v902((Kind_v902_004a3420 *)(u), (Kind_v902_004a3420 *)(other), flags)
#endif

#if VERSION > 8
#define Cell(x, y) ((GenUnit **)m_18[m_4c * (y) + (x)])    // (its small function has no copy in the program: 005e0700 is FUN_0055c530)
#endif
// The same grid as PathGrid above, as the functions from 55bd70 on were written with it.
class Class_0055ac50 {
public:
    void FUN_0055ae60(int x, int y, int flags);
    void FUN_0055bd70(int x, int y, int r);
    void FUN_0055bdf0(GenUnit *u, Point2 at, int r, unsigned flags);
    bool FUN_0055bfd0(GenUnit *u, UnitList *chain);
    bool FUN_0055c1b0(GenUnit *u);
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    template <class P> GenUnit **FUN_0055c530(P p);
#endif
#else
    GenUnit **FUN_0055c530(Point2 p);
#endif
    void FUN_0055c340(const Point2 &p, UnitList *out);
    void FUN_0055c550(Rect4 *rect, UnitList *out);
    void FUN_0055c5f0(GenUnit *u, int dist, UnitList *out);
    void FUN_0055c850();
#if VERSION <= 8
    GenUnit **Cell(int x, int y) { return (GenUnit **)m_18[m_4c * y + x]; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    static void AddUnit(UnitList *out, GenUnit *const &u)
    {
        for (UnitList::iterator it = out->begin(); it != out->end(); ++it) {
            if (u == *it)
                return;
        }
#if VERSION > 8
        out->insert(out->end(), u);
#else
        out->push_back(u);
#endif
    }
#endif
    void Clip(Rect4 &r) const
    {
        if (r.a < 0)
            r.a = 0;
        if (r.c >= m_48)
            r.c = m_48;
        if (r.b < 0)
            r.b = 0;
        if (r.d >= m_4c)
            r.d = m_4c;
    }
    bool InBounds(int x, int y) { return x >= 0 && y >= 0 && x < m_48 && y < m_4c; }
    GenUnit *FUN_0055c0a0(GenUnit *u, Point2 d);
    int m_00[6];
    int *m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int *m_2c;
    int *m_30;
    int m_34;
#if VERSION > 8
    int m_v1522_38, m_v1522_3c;
#endif
    int m_38;
    int m_3c[3];
    int m_48;
    int m_4c;
};

// FUNCTION 0x0055bd70
void Class_0055ac50::FUN_0055bd70(int x, int y, int r)
{
    Rect4 b;
    b.b = y - r;
    b.d = y + 1 + r;
    b.a = x - r;
    b.c = x + 1 + r;
#if VERSION > 8
    CLIP_V1522(b, a, b, c, d, m_48, m_4c)
#else
    Clip(b);
#endif
    for (int i = b.a; i < b.c; i++) {
        for (int j = b.b; j < b.d; j++)
#if VERSION > 8
            ((PathGrid *)this)->FUN_0055ae60(i, j, -16);
#else
            FUN_0055ae60(i, j, -16);
#endif
    }
}

// FUNCTION 0x0055bdf0
void Class_0055ac50::FUN_0055bdf0(GenUnit *u, Point2 at, int r, unsigned flags)
{
    if (((flags & 8) != 0 || (flags & 4) != 0) && r != 0) {
        Rect4 b;
b.b = at.y - 20;
b.d = at.y + 21;
b.a = at.x - 20;
b.c = at.x + 21;
#if VERSION > 8
        CLIP_V1522(b, a, b, c, d, m_48, m_4c)
#else
        Clip(b);
#endif
int i, j;
        for (i = b.a; i < b.c; i++) {
            for (j = b.b; j < b.d; j++) {
                GenUnit **p = Cell(i, j);
                if (p != 0) {
                    for (int n = 0; n < 8; n++) {
                        GenUnit *o = p[n];
                        if (o == 0)
                            break;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                        if (FUN_0058f4b0(u, o, flags) && ((flags & 8) != 0 && o->v31(0) || (flags & 4) != 0 && o->v32()))
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        if (InWay(u, o, flags) && ((flags & 8) != 0 && o->v31(0) || (flags & 4) != 0 && o->v32()))
#endif
                            FUN_0055bd70(i, j, r / 16);
                    }
                }
            }
        }
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a3610 {
    Part_v902_004a3610 *Same();
    int m_00;
};
// FUNCTION v902 0x004a3610
Part_v902_004a3610 *Part_v902_004a3610::Same()
{
    return this;
}
#endif

// FUNCTION 0x0055bfd0
bool Class_0055ac50::FUN_0055bfd0(GenUnit *u, UnitList *chain)
{
    bool ok = true;
    if (u->m_48.FUN_0055cc10()->m_00) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        for (UnitList::iterator it = chain->begin(); it != chain->end(); ++it) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        for (UnitList::iterator it = ((RWTValOrderedVector<GenUnit *> *)chain)->begin(); it != ((RWTValOrderedVector<GenUnit *> *)chain)->end(); it++) {
#endif
            if (u == *it)
                return false;
        }
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        chain->insert(chain->end(), u);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        ((RWTValOrderedVector<GenUnit *> *)chain)->append(u);
#endif
#else
        chain->push_back(u);
#endif
#if VERSION > 8
        if (0)
            Node_0055cc10();     // FITTED: makes no code; the constructor stands in front of 005e0680
#endif
        GenUnit *other = FUN_0055c0a0(u, u->m_48.FUN_0055cc10()->m_04);
        if (other != 0)
            ok &= FUN_0055bfd0(other, chain);
#if VERSION > 8
        ((RWTValOrderedVector<GenUnit *> *)chain)->removeLast();
#else
        chain->pop_back();
#endif
    }
    return ok;
}

// FUNCTION 0x0055c0a0
GenUnit *Class_0055ac50::FUN_0055c0a0(GenUnit *u, Point2 d)
{
    Rect4 r;
#if VERSION > 8
    const Point2 &p = d;
    Rect4 &q = r;
    Sprite_0055d050 *s = u->m_80->m_14;     // (the program has no copy of Bounds())
    if (!s->Flag2())
        s->FUN_0055d050();
    q.a = s->m_14 + p.x;
    q.c = s->m_1c + p.x;
    q.b = s->m_18 + p.y;
    q.d = s->m_20 + p.y;
#else
    u->m_80->m_14->Bounds(r, d);
#endif
#if VERSION > 8
    CLIP_V1522(q, a, b, c, d, m_48, m_4c)
#else
    Clip(r);
#endif
    int bottom = r.d;
    int right = r.c;
    for (int y = r.b; y < bottom; y++) {
        for (int x = r.a; x < right; x++) {
            GenUnit **p = Cell(x, y);
            if (p != 0) {
                for (int i = 0; i < 8; i++) {
                    GenUnit *other = p[i];
                    if (other == 0)
                        break;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    if (FUN_0058f4b0(u, other, 0x400))
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                    if (InWay(u, other, 0x400))
#endif
                        return other;
                }
            }
        }
    }
    return 0;
}

#if VERSION > 8
static inline bool NotOver(const Fixed_00421630 &a, const Fixed_00421630 &b) { return a.v <= b.v; }

// FUNCTION v1522 0x005e1200
static Fixed_00421630 HeightOf(GenUnit *u)
{
    if (0)
        ((RWTValOrderedVector<void *> *)0)->length();     // FITTED: makes no code; puts the function two rounds later
    Fixed_00421630 h;
    h.v = 0;
    Body_0055c1b0 *b = u->m_44;
    if (b != 0) {
        int n = u->v85();
        int tile = b->m_14->m_10 << 16;
        tile = FUN_004c8a99(tile, 0x200000);
        n <<= 16;
        h.v = FUN_004c8a99(tile, n);
    }
    return h;
}

#endif
// FUNCTION 0x0055c1b0
bool Class_0055ac50::FUN_0055c1b0(GenUnit *u)
{
#if VERSION > 8
    RWTValOrderedVector<GenUnit *> *chain = new RWTValOrderedVector<GenUnit *>;
    bool ok = FUN_0055bfd0(u, (UnitList *)chain);
#else
    UnitList *chain = new UnitList;
    bool ok = FUN_0055bfd0(u, chain);
#endif
    delete chain;
    if (ok) {
        GenUnit *other = FUN_0055c0a0(u, u->m_48.FUN_0055cc10()->m_04);
        if (other != 0) {
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            return ((HeightOf(u)).v <= (HeightOf(other)).v) && FUN_0055ab10(u->m_84, other);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            return (const Fix &)HeightOf(u) <= (const Fix &)HeightOf(other);
#endif
#else
            return u->Height() <= other->Height() && FUN_0055ab10(u->m_84, other);
#endif
        }
    }
    return ok;
}

// FUNCTION 0x0055c340
void Class_0055ac50::FUN_0055c340(const Point2 &pt, UnitList *out)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    GenUnit **p = FUN_0055c530(pt);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    GenUnit **p = ((PathGrid *)this)->FUN_0055c530(pt);
#endif
    if (p != 0) {
        for (int i = 0; i < 8; i++) {
            GenUnit *o = p[i];
            if (o == 0)
                break;
            bool found = false;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            for (UnitList::iterator it = out->begin(); it != out->end(); ++it) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            for (UnitList::iterator it = ((RWTValOrderedVector<GenUnit *> *)out)->begin(); it != ((RWTValOrderedVector<GenUnit *> *)out)->end(); it++) {
#endif
                if (o == *it) {
                    found = true;
                    break;
                }
            }
            if (!found)
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                out->insert(out->end(), o);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                ((RWTValOrderedVector<GenUnit *> *)out)->append(o);
#endif
#else
                out->push_back(o);
#endif
        }
    }
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0055c530
#if VERSION > 8
template <class P>                       // (a template by the order of the functions, see PathGrid.h)
GenUnit **Class_0055ac50::FUN_0055c530(P p)
#else
GenUnit **Class_0055ac50::FUN_0055c530(Point2 p)
#endif
{
    return Cell(p.x, p.y);
}
#endif

// FUNCTION 0x0055c550
void Class_0055ac50::FUN_0055c550(Rect4 *rect, UnitList *out)
{
#if VERSION > 8
    CLIP_V1522((*rect), a, b, c, d, m_48, m_4c)
#else
    Clip(*rect);
#endif
    Point2 pt;
    for (pt.x = rect->a; pt.x < rect->c; pt.x++) {
        for (pt.y = rect->b; pt.y < rect->d; pt.y++)
            FUN_0055c340(pt, out);
    }
}

// FUNCTION 0x0055c5f0
void Class_0055ac50::FUN_0055c5f0(GenUnit *u, int dist, UnitList *out)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int r = (dist >> 11) / 16;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int r = ((PathGrid *)this)->Cells_v902(dist) / 16;
#endif
#if VERSION >= V1_0_0_26
    Point2 c = u->FUN_0054c6d0();
    Point3 at = u->FUN_0054bd50();
#else
    Point2 c = u->m_48.m_08.m_04;
    Point3 at;
    at = u->FUN_0054bd50();
#endif
    Rect4 b;
    b.b = c.y - r;
    b.d = c.y + r + 1;
    b.a = c.x - r;
    b.c = c.x + r + 1;
#if VERSION > 8
    CLIP_V1522(b, a, b, c, d, m_48, m_4c)
#else
    Clip(b);
#endif
    Point2 pt;
    for (pt.x = b.a; pt.x < b.c; pt.x++) {
        for (pt.y = b.b; pt.y < b.d; pt.y++) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            GenUnit **p = FUN_0055c530(pt);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            GenUnit **p = ((PathGrid *)this)->FUN_0055c530(pt);
#endif
            if (p != 0) {
                for (int n = 0; n < 8; n++) {
                    GenUnit *o = p[n];
                    if (o == 0)
                        break;
                    if (o != u) {
                        Point3 pos;
                        pos = o->FUN_0054bd50();
                        Point3 d;
                        d = pos - at;
                        Fix l;
                        l = d.Length();
#if VERSION > 8
                        if (l.v < dist) {     // (the program has no copy of AddUnit())
                            GenUnit *const &w = o;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                            UnitList::iterator it = out->begin();
                            for (; it != out->end(); ++it) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                            UnitList::iterator it = ((RWTValOrderedVector<GenUnit *> *)out)->begin();
                            for (; it != ((RWTValOrderedVector<GenUnit *> *)out)->end(); it++) {
#endif
                                if (w == *it)
                                    goto next;
                            }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                            out->insert(out->end(), w);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                            ((RWTValOrderedVector<GenUnit *> *)out)->append(w);
#endif
                        next:;
                        }
#else
                        if (l.Raw() < dist)
                            AddUnit(out, o);
#endif
                    }
                }
            }
        }
    }
}

// FUNCTION 0x0055c850
void Class_0055ac50::FUN_0055c850()
{
    int cells = 0;
    int units = 0;
    for (int x = 0; x < m_48; x++) {
        for (int y = 0; y < m_4c; y++) {
#if VERSION > 8
            if (((PathGrid *)this)->FUN_0055b1a0(x, y)) {
#else
            if (InBounds(x, y)) {
#endif
                int *p = (int *)m_18[x + y * m_4c];
                if (p) {
                    cells++;
                    int n = 0;
#if VERSION > 8
                    for (; n < 8; n++) {
                        if (p[n] == 0)
                            break;
                    }
#else
                    for (; n < 8; n++, p++) {
                        if (*p == 0)
                            break;
                    }
#endif
                    units += n;
                }
            }
        }
    }
    FUN_004bb6a0("PathGrid size,        %d x %d\r\n", m_48, m_4c);
    FUN_004bb6a0("  Cells occupied:     %d\r\n", cells);
    FUN_004bb6a0("  Total units:        %d\r\n", units);
    int search = m_4c * m_48 * 4;
    int array = m_4c * m_48 * 4;
#if VERSION > 8
    PathGridArrayPool &p1 = ((PathGrid *)this)->m_1c;
    int pool = p1.m_08 * p1.m_04 * p1.m_0c.length();
#else
    int count;
    if (m_2c == 0)
        count = 0;
    else
        count = m_30 - m_2c;
    int pool = m_24 * m_20 * count;
#endif
    int stack = m_38 * 4;
    FUN_004bb6a0("  Mem size:\r\n");
    FUN_004bb6a0("   SearchGrid:         %d \r\n", search);
    FUN_004bb6a0("   ArrayGrid:         %d \r\n", array);
    FUN_004bb6a0("   ArrayPool:         %d \r\n", pool);
    FUN_004bb6a0("   ArrayStack:        %d \r\n", stack);
    FUN_004bb6a0("   Total:             %d \r\n", stack + pool + search + array);
}
// AT v1522 0x005dfeb0 ?RemoveAt@CellList@@QAEXH@Z

#if VERSION > 8
// (behind the file's functions, by the order of the functions: those that use them wait a round)
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Point2::Point2() {}
inline Point2::Point2(const Point2 &o)
{
    x = o.x;
    y = o.y;
}
#endif
inline Fixed_00421630::Fixed_00421630() {}
inline bool BitGrid::Get(int x, int y) { return (m_14[m_08 * y + x / 8] & (1 << (x % 8))) != 0; }
inline bool Sprite_0055d050::Flag2() { return (m_3c >> 2 & 1) != 0; }
#endif
