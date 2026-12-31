// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj393 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00615ad0 ??_7BLKHeader@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00571ee0 ??0UnitIMGParticleSystem@@QAE@PAVClass_Stream_004c0dc0@@PAVQueue_00562e10@@H@Z
// AT 0x00420420 ??0Vec3_00562e10@@QAE@ABU0@@Z
// AT 0x00420420 ??0Vec3_00562e10@@QAE@ABUPlace_00435900@@@Z
// AT 0x004c8800 ??0Vec3_00562e10@@QAE@ABUVec3f_005490d0@@@Z
// AT 0x00421620 ??0Int_00421620@@QAE@ABU0@@Z
// AT 0x00421630 ?FUN_00421630@Fix@@QAE?AU1@ABU1@@Z
// AT 0x00417670 ?begin@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
// AT 0x00417680 ?end@?$rw_slist@UUnitValue_00417670@@V?$allocator@UUnitValue_00417670@@@std@@@@QAE?AVIterator@1@XZ
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include "rw/cstring.h"
#include "rw/tvslist.h"
#include "engine/VehicleChunks.h"

struct Fix {
    Fix() {}
    Fix(int n) : v(n << 16) {}
#if VERSION < V1_0_0_26
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
#endif
    Fix FUN_00421630(const Fix &rhs);
    int v;
};

// The same number as the two arguments of FUN_005515f0: one copied by a call, one in place.
struct Int_00421660 {
    Int_00421660(const Int_00421660 &o) : v(o.v) {}
    int v;
};
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int m_00;
};

#if VERSION > 8
// (the program has no copy of these: its text reads the members)
#define Get5c() m_5c
#define Get60() m_60
#define Get64() m_64
#define Get68() m_68
#define Get6c() m_6c
#define Get70() m_70
#define Get74() m_74
#define Get78() m_78
#define Get7c() m_7c
#define GetPlace() m_48
#define Point2_00562e10 Point2      // (one name for the type in all the files)
#define Vec3_00562e10 Point3
#define Vec3f_005490d0 Vec3
#define Class_00561610 Colour_v26_0056e2f0
#endif
struct Point2_00562e10 {
    Point2_00562e10() {}
    Point2_00562e10(int a, int b) : x(a), y(b) {}
#if VERSION < V1_0_0_26
    Point2_00562e10 &operator=(const Point2_00562e10 &o) { x = o.x; y = o.y; return *this; }
#endif
#if VERSION <= 8
    Point2_00562e10 operator/(int n) const { return Point2_00562e10(x / n, y / n); }
#endif
    int x, y;
};

struct Vec3_00562e10 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Vec3_00562e10() {}
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Vec3_00562e10(int a, int b, int c) : x(a), y(b), z(c) {}
#endif
    Vec3_00562e10(const Vec3_00562e10 &o);
    Vec3_00562e10(const struct Place_00435900 &p);
    Vec3_00562e10(const struct Vec3f_005490d0 &v);
    Vec3_00562e10 &operator=(const Vec3_00562e10 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    int x, y, z;
};

// A place on the map in fixed point.
struct Place_00435900 {
    const Int_00421620 &FUN_00421650() const;
    const Int_00421660 &FUN_00421660() const;
    Place_00435900() {}
    Place_00435900(class HeightGrid *grid, int a, int b);
    Fix x, y, z;
};

struct Vec3f_005490d0 {
    Vec3f_005490d0() { x = y = z = 0; }
    float x, y, z;
};

// The map's grid, as far as used here.
class HeightGrid {
public:
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Fix FUN_00435b10(int v) { return Fix(v).FUN_00421630(Fix(32)); }
#else
    Fix FUN_00435b10(int v);
#endif
    bool FUN_00435900(const Place_00435900 *p);
    Fix FUN_005515f0(Int_00421620 x, Int_00421660 y);
#if VERSION > 8
    Vec3_00562e10 FUN_0042a820(const Point2_00562e10 &p);
#endif
};

inline Place_00435900::Place_00435900(HeightGrid *grid, int a, int b)
{
#if VERSION >= V1_0_0_26
    x = grid->FUN_00435b10(a);
#else
    x = Fix(a).FUN_00421630(Fix(32));
#endif
    y = grid->FUN_00435b10(b);
    if (grid->FUN_00435900(this))
        z = grid->FUN_005515f0(FUN_00421650(), FUN_00421660());
    else
        z.v = 0;
}

// A facing (SharedPalettes.cpp).
class Class_00561610 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_00561610() {}          // (FITTED: no copy)
#else
    Class_00561610() {}
#endif
#if VERSION > 8
    Class_00561610(int v) : m_00(v) {}
#else
    Class_00561610(unsigned v) : m_00(v) {}
#endif
    Class_00561610 *FUN_00561610(Class_Stream_004c0dc0 *s);
    bool FUN_00561630(Class_Stream_004c0dc0 *s);
    unsigned m_00;
};

// A unit's property map (IdTable.cpp).
class Table_004c1980 {
public:
    int FUN_004c1700(Class_Stream_004c0dc0 *s);
    int FUN_004c17c0(Class_Stream_004c0dc0 *s);
    char m_pad[VERSION > 8 ? 0x24 : 0x14];
};

struct Pair_00563c80 {
    Pair_00563c80() {}
    int a, b;
};

#if VERSION >= V1_0_0_26
// The archive's own writers, and the point that writes itself to one.
class Class_004c0630 {
public:
    int FUN_004c07a0(unsigned long v);
};
class Class_004c0dc0;
struct Pt2_v26_00618b00 {
    int FUN_v26_00618ad0(Class_004c0dc0 *ar);
    int FUN_v26_00618b00(Class_004c0630 *ar);
};
#endif

// What a unit's +0x7c points at: three words saved with a version in front.
class Class_00563c80 {
public:
    Class_00563c80(int a, Pair_00563c80 p) : m_00(a), m_04(p) {}
#if VERSION >= V1_0_0_26
    int FUN_v26_0057a400(Class_Stream_004c0dc0 *s);
    int FUN_v26_0057a440(Class_Stream_004c0dc0 *s);
#else
    int FUN_00563c80(Class_Stream_004c0dc0 *s);
    int FUN_00563cd0(Class_Stream_004c0dc0 *s);
#endif
    int m_00;
    Pair_00563c80 m_04;
};

// One order of a unit.
class Order_00562e10 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual void vf_07();
    virtual void vf_08();
    virtual void vf_09();
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
    virtual void v26_0a_2();
    virtual void v26_0a_3();
    virtual void v26_0a_4();
    virtual void v26_0a_5();
    virtual void v26_0a_6();
    virtual void v26_0a_7();
    virtual void v26_0a_8();
    virtual void v26_0a_9();
#endif
    virtual bool Load(Class_Stream_004c0dc0 *s);
#if VERSION >= V1_0_0_26
    virtual bool LoadNew(Class_Stream_004c0dc0 *s);
#endif
    virtual bool Save(Class_Stream_004c0dc0 *s);
};

class UnitIMGParticleSystem;

// A unit's orders: their count at +0x18.
class Queue_00562e10 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual void vf_07();
    
#if VERSION < V1_0_0_26
    virtual void vf_08();
    virtual void vf_09();
#endif
    virtual Order_00562e10 *Get(int i);
    virtual void vf_0b();
    virtual bool Resize(int n);
    char m_pad[0x10];
    UnitIMGParticleSystem *m_14;
    int m_18;
};

class UnitIMGParticleSystem {
public:
    UnitIMGParticleSystem(Class_Stream_004c0dc0 *s, Queue_00562e10 *q, int version);
    void FUN_00572940(Class_Stream_004c0dc0 *s);
    char m_pad[0x18c];
};

// A unit of the map.
class Unit_00562e10 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
    virtual void vf_07();
    virtual void vf_08();
    virtual void vf_09();
    virtual void vf_0a();
    virtual void vf_0b();
    virtual void Delete();
    virtual void vf_0d();
    virtual void vf_0e();
    virtual void vf_0f();
    virtual void vf_10();
    virtual void vf_11();
    virtual void vf_12();
    virtual void vf_13();
    virtual void GetFacing(Class_00561610 *out);
    virtual void SetFacing(Class_00561610 *f);
    virtual void vf_16();
    virtual void vf_17();
    virtual void vf_18();
    virtual void vf_19();
    virtual void vf_1a();
    virtual void vf_1b();
    virtual void vf_1c();
    virtual void vf_1d();
    virtual void vf_1e();
    virtual void vf_1f();
    virtual void vf_20();
    virtual void vf_21();
    virtual void vf_22();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_23();
    virtual void vf_24();
    virtual void vf_25();
    virtual void SetTile(const Point2_00562e10 *p);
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
    virtual void vf_48();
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's unit has none of these)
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
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void vf_61();
    virtual void vf_62();
    virtual void vf_63();
    virtual void vf_64();
    virtual void vf_65();
    virtual void vf_66();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
#endif
    virtual void vf_67();
    virtual void vf_68();
    virtual bool vf_69();
    void FUN_00541d70(int type);
    Point2_00562e10 FUN_0054bf40();
#if VERSION <= 8
    int Get5c() const { return m_5c; }
    int Get60() const { return m_60; }
    int Get64() const { return m_64; }
    int Get68() const { return m_68; }
    int Get6c() const { return m_6c; }
    int Get70() const { return m_70; }
    int Get74() const { return m_74; }
    int Get78() const { return m_78; }
    Class_00563c80 *Get7c() const { return m_7c; }
#endif
#if VERSION <= 8
    Vec3_00562e10 GetPlace() const { return m_48; }
#endif
#if VERSION >= V1_0_0_26
    Point2_00562e10 FUN_0054c6d0();     // no longer a plain copy of the member
#else
    Point2_00562e10 GetTile() const { return m_54; }
#endif
    bool FUN_00542340();
#if VERSION > 8
    void SetPlace_v1522(Vec3_00562e10 v) { m_48 = v; }     // by value: the copy is written, then read back
#endif
    Table_004c1980 m_04;
    Queue_00562e10 *m_18;
    char m_pad1c[0x2c];
    Vec3_00562e10 m_48;
    Point2_00562e10 m_54;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    Class_00563c80 *m_7c;
};

// The list's iterator: a pointer to the link that points at the current node.
#if VERSION > 8
// (FITTED: Unit has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline          // (FITTED: no copy; the editor has no free place for one)
#endif
    int Second() const { return m_04; }
    int m_00;
    int m_04;
};
#endif
struct UnitValue_00417670 {
    int m_00;
    Unit_00562e10 *m_04;
    Unit_00562e10 *Unit() const { return m_04; }
};
typedef RWTValSlist<UnitValue_00417670> List_00417670;
typedef List_00417670::iterator Iter_00417670;
class Obj_00539060 {
public:
    char m_pad[0xc];
    List_00417670 m_0c;
    List_00417670 &Units() { return m_0c; }
    List_00417670::iterator First() { return m_0c.begin(); }
    List_00417670::iterator Last() { return m_0c.end(); }
};
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (the editor has no copy of First, nor of the ++ that gives the old place)
#define FIRST_OF(list) (list)->m_0c.begin()
#define STEP(it) ++it
#else
#define FIRST_OF(list) (list)->First()
#define STEP(it) it++
#endif
class Lists_00539060 {
public:
    Obj_00539060 *FUN_00539060(int a, int b);
};

#if VERSION > 8
// The grid that turns a place into its tile.
class PathGrid {
public:
    Point2_00562e10 FUN_00437830(const Point2_00562e10 &p) { return Point2_00562e10(p.x / 16, p.y / 16); }
};
// The part of a unit that begins with its place and makes its three saved words when they are asked for.
class Part_v1522_005e0680 {
public:
    Class_00563c80 *FUN_v1522_005e0680();
};
#endif

// The map being loaded or saved.
class Level_00562e10 {
public:
    virtual void vf_00();
    virtual void vf_01();
    virtual void vf_02();
    virtual void vf_03();
    virtual void vf_04();
    virtual void vf_05();
    virtual void vf_06();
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
    virtual Unit_00562e10 *Create(int id, int a);
    virtual void vf_19();
    virtual void vf_1a();
    virtual void Place(Unit_00562e10 *u, int layer, int id);
    Place_00435900 PlaceAt(int x, int y);
    char m_pad[VERSION > 8 ? 0x84 : 0x7c];
    HeightGrid *m_80;
    Lists_00539060 *m_84;
#if VERSION > 8
    class PathGrid *m_88;
#endif
};

// The reader of a chunk of units.
class Reader_00563890 {
public:
    int FUN_00564ef0(int version, Level_00562e10 *level, Unit_00562e10 **out);
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    char m_pad08[0x24];
    int m_2c;
    int m_30;
    Level_00562e10 *m_34;
};

// The writer of a chunk: the stream and the numbers of the lists it takes.
class Writer_00565270 {
public:
    int FUN_00565270(int tag, Unit_00562e10 *u);
    int m_00;
    Class_Stream_004c0dc0 *m_04;
    int *m_08;
};

// The saved forms of a unit, by version.
struct Unit1_00562e10 {
    int id, number, x, y, flags, f68, type, f70, inside;
};
struct Unit2_00562e10 {
    int id, number, flags, f68, type, f70, inside;
    Vec3f_005490d0 place;
    int f78;
    int unused;
};
struct Unit5_00562e10 {
    int id, number, flags, f68, type, f70, inside;
    Vec3_00562e10 place;
    Point2_00562e10 tile;
    int f78;
    int unused;
};
struct Unit7_00562e10 {
    int id, number, flags, f68, type, f70, inside;
    Vec3_00562e10 place;
    Point2_00562e10 tile;
    int hasExtra;
    int f78;
    int unused;
};
struct Tail_00562e10 {
    int count;
    int flags;
};

inline Place_00435900 Level_00562e10::PlaceAt(int x, int y) { return Place_00435900(m_80, x, y); }

#if VERSION > 8
#include "common/blkheader_v1522_inl.h"
#endif
int __cdecl FUN_004bb6a0(const char *fmt, ...);

#if VERSION > 8
// Reads one record or number. (Taken in line everywhere, and each leaves its body here: static functions, by the registers they take.)
// FUNCTION v1522 0x005e9960
static int Read(Class_Stream_004c0dc0 *s, Unit1_00562e10 &r) { return s->FUN_004c0dc0(&r, sizeof(r)); }
// FUNCTION v1522 0x005e9970
static int Read(Class_Stream_004c0dc0 *s, Unit2_00562e10 &r) { return s->FUN_004c0dc0(&r, sizeof(r)); }
// FUNCTION v1522 0x005e9980
static int Read(Class_Stream_004c0dc0 *s, Unit5_00562e10 &r) { return s->FUN_004c0dc0(&r, sizeof(r)); }
// FUNCTION v1522 0x005e9990
static int Read(Class_Stream_004c0dc0 *s, Unit7_00562e10 &r) { return s->FUN_004c0dc0(&r, sizeof(r)); }
// FUNCTION v1522 0x005e99a0
static int Read(Class_Stream_004c0dc0 *s, int &n) { return s->FUN_004c0dc0(&n, sizeof(n)); }
// FUNCTION v1522 0x005e99b0
static int Read(Class_Stream_004c0dc0 *s, Tail_00562e10 &r) { return s->FUN_004c0dc0(&r, sizeof(r)); }

// FUNCTION v26 0x0057a400
int Class_00563c80::FUN_v26_0057a400(Class_Stream_004c0dc0 *s)
{
    unsigned long version;
    if (s->FUN_004c0e50(&version) == 0 && s->FUN_004c0e50((unsigned long *)&m_00) == 0)
        ((Pt2_v26_00618b00 *)&m_04)->FUN_v26_00618ad0((Class_004c0dc0 *)s);
    return s->FUN_004c0d80();
}

// FUNCTION v26 0x0057a440
int Class_00563c80::FUN_v26_0057a440(Class_Stream_004c0dc0 *s)
{
    Class_004c0630 *ar = (Class_004c0630 *)s;
    if (ar->FUN_004c07a0(1) == 0 && ar->FUN_004c07a0(m_00) == 0)
        ((Pt2_v26_00618b00 *)&m_04)->FUN_v26_00618b00(ar);
    return s->FUN_004c0630();
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e9a40 {
    int f();
    int m;
};

// FUNCTION v1522 0x005e9a40
int Small_v1522_005e9a40::f()
{
    return m == 0xff;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
class Class_Q;
class Class_0042beb0_Target {
public:
    Class_Q *Q() const;
    char m_00[0x14];
    Class_Q *m_14;
};
// FUNCTION v902 0x004b9660
inline Class_Q *Class_0042beb0_Target::Q() const      // LIKELY: the unit's, which src/engine/UnitIMGParticleSystem.cpp asks for
{
    return m_14;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e9a50 {
    void f(int a);
    char pad0[0x14];
    int m;
};

// FUNCTION v1522 0x005e9a50
void Small_v1522_005e9a50::f(int a)
{
#if PROGRAM_OF_9 == 2
    if (0) ((const Class_0042beb0_Target *)0)->Q();      // FITTED
#endif
    m = a;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// Where a unit stands (src/engine/GE_LevelUnits.cpp has the class).
class GenUnit {
public:
    void Put(const Point3 &v);
    char m_00[0x58];
    Point3 m_58;
};
// FUNCTION v902 0x004b9680
inline void GenUnit::Put(const Point3 &v)
{
    m_58 = v;
}
#endif

// FUNCTION 0x00562e10
void FUN_00562e10(BLKHeaderEx *hdr, Level_00562e10 *level, Unit_00562e10 **out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) ((GenUnit *)0)->Put(*(const Point3 *)0);     // FITTED
#endif
#if VERSION > 8
    Class_Stream_004c0dc0 *s = (Class_Stream_004c0dc0 *)hdr->m_1c;
#else
    Class_Stream_004c0dc0 *s = hdr->m_1c;
#endif
    if (hdr->m_20 == 1) {
        Unit1_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x24);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
#if VERSION > 8
                {
                Vec3_00562e10 v_1 = level->m_80->FUN_0042a820(Point2_00562e10(rec.x, rec.y));
                u->m_48 = v_1;
                }
#else
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
                Place_00435900 place = level->PlaceAt(rec.x, rec.y);
                Vec3_00562e10 iso(place);
#else
                Vec3_00562e10 iso(Place_00435900(level->m_80, rec.x, rec.y));
#endif
                u->m_48 = iso;
#endif
                if (u->m_74 == 0)
#if VERSION > 8
                    u->SetTile(&level->m_88->FUN_00437830(u->FUN_0054bf40()));
#else
                    u->SetTile(&Point2_00562e10(u->FUN_0054bf40() / 16));
#endif
                int count;
#if VERSION > 8
                if (Read(s, count) == 0) {
#else
                if (s->FUN_004c0dc0(&count, 4) == 0) {
#endif
                    Queue_00562e10 *orders = u->m_18;
                    orders->m_18 = count;
                    if (count != 0) {
                        if (orders->Resize(count)) {
                            for (int i = 0; i < orders->m_18; i++) {
                                if (!orders->Get(i)->Load(s))
                                    break;
                            }
                        } else {
                            s->FUN_004c0db0(1);
                        }
                    }
                }
                *out = u;
            }
        }
    } else if (hdr->m_20 == 2) {
        Unit2_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x30);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
                u->FUN_00541d70(rec.type);
#if VERSION > 8
                {
                Vec3_00562e10 v_2 = rec.place;
                u->m_48 = v_2;
                }
                if (u->m_74 == 0)
                    u->SetTile(&level->m_88->FUN_00437830(u->FUN_0054bf40()));
#else
                Vec3_00562e10 iso(rec.place);
                u->m_48 = iso;
                if (u->m_74 == 0)
                    u->SetTile(&Point2_00562e10(u->FUN_0054bf40() / 16));
#endif
                u->m_78 = rec.f78;
                Queue_00562e10 *orders = u->m_18;
                int count;
#if VERSION > 8
                if (Read(s, count) == 0) {
#else
                if (s->FUN_004c0dc0(&count, 4) == 0) {
#endif
                    orders->m_18 = count;
                    if (count != 0) {
                        if (orders->Resize(count)) {
                            for (int i = 0; i < orders->m_18; i++) {
                                if (!orders->Get(i)->Load(s))
                                    break;
                            }
                        } else {
                            s->FUN_004c0db0(1);
                        }
                    }
                }
                *out = u;
            }
        }
    } else if (hdr->m_20 == 3 || hdr->m_20 == 4) {
        Unit2_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x30);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
                u->FUN_00541d70(rec.type);
#if VERSION > 8
                {
                Vec3_00562e10 v_3 = rec.place;
                u->m_48 = v_3;
                }
                if (u->m_74 == 0)
                    u->SetTile(&level->m_88->FUN_00437830(u->FUN_0054bf40()));
#else
                Vec3_00562e10 iso(rec.place);
                u->m_48 = iso;
                if (u->m_74 == 0)
                    u->SetTile(&Point2_00562e10(u->FUN_0054bf40() / 16));
#endif
                u->m_78 = rec.f78;
                if (u->m_04.FUN_004c17c0(s) == 0) {
                    Queue_00562e10 *orders = u->m_18;
                    Tail_00562e10 tail;
#if VERSION >= V1_0_0_26
                    if (hdr->m_20 == 4)
#if VERSION > 8
                        err = Read(s, tail);
#else
                        err = s->FUN_004c0dc0(&tail, 8);
#endif
                    else
#if VERSION > 8
                        err = Read(s, tail.count);
#else
                        err = s->FUN_004c0dc0(&tail, 4);
#endif
                    if (err == 0) {
#else
                    int size = hdr->m_20 == 4 ? 8 : 4;
                    if (s->FUN_004c0dc0(&tail, size) == 0) {
#endif
                        orders->m_18 = tail.count;
                        if (tail.count != 0) {
                            if (orders->Resize(tail.count)) {
                                for (int i = 0; i < orders->m_18; i++) {
                                    if (!orders->Get(i)->Load(s))
                                        break;
                                }
                            } else {
                                s->FUN_004c0db0(1);
                            }
                        }
                    }
                    if (s->FUN_004c0d80() == 0 && hdr->m_20 == 4 && (tail.flags & 1))
                        orders->m_14 = new UnitIMGParticleSystem(s, orders, 1);
                }
                *out = u;
            }
        }
    } else if (hdr->m_20 == 5 || hdr->m_20 == 6) {
        Unit5_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x38);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
                u->FUN_00541d70(rec.type);
                u->m_48 = rec.place;
                u->SetTile(&rec.tile);
                u->m_78 = rec.f78;
                if (u->m_04.FUN_004c17c0(s) == 0) {
                    Tail_00562e10 tail;
                    Queue_00562e10 *orders = u->m_18;
#if VERSION > 8
                    if (Read(s, tail) == 0) {
#else
                    if (s->FUN_004c0dc0(&tail, 8) == 0) {
#endif
                        orders->m_18 = tail.count;
                        if (tail.count != 0) {
                            if (orders->Resize(tail.count)) {
                                for (int i = 0; i < orders->m_18; i++) {
                                    if (!orders->Get(i)->Load(s))
                                        break;
                                }
                            } else {
                                s->FUN_004c0db0(1);
                            }
                        }
                    }
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 1)) {
                        if (hdr->m_20 == 5)
                            orders->m_14 = new UnitIMGParticleSystem(s, orders, 1);
                        else
                            orders->m_14 = new UnitIMGParticleSystem(s, orders, 2);
                    }
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 2)) {
                        Class_00561610 facing;
                        facing.FUN_00561610(s);
                        u->SetFacing(&facing);
                    }
                }
                *out = u;
            }
        }
    } else if (hdr->m_20 == 7 || hdr->m_20 == 8) {
        Unit7_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x3c);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                if (rec.flags & 4) {
                    u->m_64 = rec.flags & ~4;
                    u->vf_1d();
                }
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
                u->FUN_00541d70(rec.type);
                u->m_48 = rec.place;
                u->SetTile(&rec.tile);
                u->m_78 = rec.f78;
                if (rec.hasExtra == 1) {
#if VERSION > 8
                    err = ((Part_v1522_005e0680 *)&u->m_48)->FUN_v1522_005e0680()->FUN_v26_0057a400(s);
#else
                    if (u->m_7c == 0)
                        u->m_7c = new Class_00563c80(0, Pair_00563c80());
#if VERSION >= V1_0_0_26
                    err = u->m_7c->FUN_v26_0057a400(s);
#else
                    err = u->m_7c->FUN_00563c80(s);
#endif
#endif
                }
#if VERSION >= V1_0_0_26
                if (err == 0 && u->m_04.FUN_004c17c0(s) == 0) {
#else
                if (err == 0)
                    err = u->m_04.FUN_004c17c0(s);
                if (err == 0) {
#endif
                    Tail_00562e10 tail;
                    Queue_00562e10 *orders = u->m_18;
#if VERSION > 8
                    if (Read(s, tail) == 0) {
#else
                    if (s->FUN_004c0dc0(&tail, 8) == 0) {
#endif
                        orders->m_18 = tail.count;
                        if (tail.count != 0) {
                            if (orders->Resize(tail.count)) {
                                for (int i = 0; i < orders->m_18; i++) {
                                    if (!orders->Get(i)->Load(s))
                                        break;
                                }
                            } else {
                                s->FUN_004c0db0(1);
                            }
                        }
                    }
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 1)) {
                        if (hdr->m_20 == 7)
                            orders->m_14 = new UnitIMGParticleSystem(s, orders, 2);
                        else
                            orders->m_14 = new UnitIMGParticleSystem(s, orders, 0);
                    }
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 2)) {
                        Class_00561610 facing;
                        facing.FUN_00561610(s);
                        u->SetFacing(&facing);
                    }
                }
                *out = u;
            }
        }
#if VERSION >= V1_0_0_26
    } else if (hdr->m_20 == 9) {
        Unit7_00562e10 rec;
#if VERSION > 8
        int err = Read(s, rec);
#else
        int err = s->FUN_004c0dc0(&rec, 0x3c);
#endif
        if (err == 0) {
            Unit_00562e10 *u = level->Create(rec.id, 0);
            if (u) {
                u->m_64 = rec.flags;
                if (rec.flags & 4) {
                    u->m_64 = rec.flags & ~4;
                    u->vf_1d();
                }
                u->m_68 = rec.f68;
                u->m_6c = rec.type;
                u->m_70 = rec.f70;
                u->m_74 = rec.inside;
                level->Place(u, u->m_64 & 0x100 ? 2 : 1, rec.number);
                u->FUN_00541d70(rec.type);
                u->m_48 = rec.place;
                u->SetTile(&rec.tile);
                u->m_78 = rec.f78;
                if (rec.hasExtra == 1) {
#if VERSION > 8
                    err = ((Part_v1522_005e0680 *)&u->m_48)->FUN_v1522_005e0680()->FUN_v26_0057a400(s);
#else
                    if (u->m_7c == 0)
                        u->m_7c = new Class_00563c80(0, Pair_00563c80());
#if VERSION >= V1_0_0_26
                    err = u->m_7c->FUN_v26_0057a400(s);
#else
                    err = u->m_7c->FUN_00563c80(s);
#endif
#endif
                }
                if (err == 0)
                    err = u->m_04.FUN_004c17c0(s);
                if (err == 0) {
                    Tail_00562e10 tail;
                    Queue_00562e10 *orders = u->m_18;
#if VERSION > 8
                    if (Read(s, tail) == 0) {
#else
                    if (s->FUN_004c0dc0(&tail, 8) == 0) {
#endif
                        orders->m_18 = tail.count;
                        if (tail.count != 0) {
                            if (orders->Resize(tail.count)) {
                                for (int i = 0; i < orders->m_18; i++) {
                                    if (!orders->Get(i)->LoadNew(s))
                                        break;
                                }
                            } else {
                                s->FUN_004c0db0(1);
                            }
                        }
                    }
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 1))
                        orders->m_14 = new UnitIMGParticleSystem(s, orders, 0);
                    if (s->FUN_004c0d80() == 0 && (tail.flags & 2)) {
                        Class_00561610 facing;
                        facing.FUN_00561610(s);
                        u->SetFacing(&facing);
                    }
                }
                *out = u;
            }
        }
#endif
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x00563890
int FUN_00563890(Reader_00563890 *a)
{
    int err = 0;
    Level_00562e10 *level = a->m_34;
    if (level) {
        Unit_00562e10 *u;
        int i = 0;
        while (err == 0 && i < a->m_2c) {
#if VERSION > 8
            BLKHeaderEx hdr((Class_004c0d80 *)a->m_04, 0, 0, 0, 0);
#else
            BLKHeaderEx hdr(a->m_04);
#endif
            err = hdr.FUN_004c0510();
            if (err == 0) {
                u = 0;
                err = a->FUN_00564ef0(hdr.m_24, level, &u);
                if (err != 0 || u == 0 || !u->vf_69()) {
                    if (u)
                        u->Delete();
                    u = 0;
                }
            }
            i++;
        }
    }
    return err;
}

// FUNCTION 0x00563960
int FUN_00563960(BLKHeaderEx *owner, Unit_00562e10 *u)
{
    Class_Stream_004c0dc0 *s = owner->m_18;
    owner->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x4d495250, 0, 0, 0);
    hdr.m_20 = 9;
#elif VERSION >= V1_0_0_26
    BLKHeaderEx hdr(0x4d495250, s);     // written the way it is read, then the version
    hdr.m_20 = 9;
#else
    BLKHeaderEx hdr(s, 0x4d495250, 8);
#endif
    int err = hdr.FUN_004c03f0();
    if (err == 0) {
        Unit7_00562e10 rec;
        rec.id = u->Get5c();
        rec.number = u->Get60();
        rec.flags = u->Get64();
        rec.f68 = u->Get68();
        rec.type = u->Get6c();
        rec.f70 = u->Get70();
        rec.inside = u->Get74();
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (the program has no copy of the constructor from three numbers: FITTED)
        Vec3_00562e10 v;
        v.x = u->GetPlace().x;
        v.y = u->GetPlace().y;
        v.z = u->GetPlace().z;
        rec.place = v;
#else
        rec.place = Vec3_00562e10(u->GetPlace().x, u->GetPlace().y, u->GetPlace().z);
#endif
#else
        rec.place = u->GetPlace();
#endif
#if VERSION >= V1_0_0_26
        rec.tile = u->FUN_0054c6d0();
#else
        rec.tile = u->GetTile();
#endif
        rec.f78 = u->Get78();
        rec.hasExtra = u->Get7c() != 0;
        err = s->FUN_004c08f0(&rec, 0x3c);
#if VERSION >= V1_0_0_26
        if (err == 0 && u->Get7c())
            err = u->Get7c()->FUN_v26_0057a440(s);
#else
        if (err == 0 && u->Get7c())
            err = u->Get7c()->FUN_00563cd0(s);
#endif
        if (err == 0)
            err = u->m_04.FUN_004c1700(s);
        if (err == 0) {
            Tail_00562e10 tail;
            tail.count = u->m_18->m_18;
            tail.flags = 0;
            if (u->m_18->m_14)
                tail.flags = 1;
            Class_00561610 facing(0xff);
            u->GetFacing(&facing);
            if (facing.m_00 != 0xff)
                tail.flags |= 2;
            err = s->FUN_004c08f0(&tail, 8);
            if (err == 0) {
                Queue_00562e10 *orders = u->m_18;
                for (int i = 0; i < orders->m_18; i++) {
                    if (!orders->Get(i)->Save(s))
                        break;
                }
                if (s->FUN_004c0630() == 0 && u->m_18->m_14)
                    u->m_18->m_14->FUN_00572940(s);
#if VERSION > 8
                const int &rest = s->FUN_004c0630();        // (FITTED: a value more than the test needs)
                if (rest == 0 && facing.m_00 != 0xff)
#else
                if (s->FUN_004c0630() == 0 && facing.m_00 != 0xff)
#endif
                    facing.FUN_00561630(s);
                hdr.FUN_004c04e0();
                err = s->FUN_004c0630();
            }
        }
    }
    return err;
}

// FUNCTION 0x00563b80
int FUN_00563b80(Writer_00565270 *w, Level_00562e10 *level)
{
#if VERSION > 8
    int err = 0;
    if (level) {
        BLKHeaderEx hdr(w->m_04, w->m_08[0], 0, 0, 0);
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            Lists_00539060 *lists = level->m_84;
            int *info = w->m_08;
            Obj_00539060 *list = lists->FUN_00539060(info[4], 0);
            if (list) {
                Iter_00417670 it = FIRST_OF(list);
                for (; err == 0 && it != list->m_0c.end(); STEP(it)) {
                    Unit_00562e10 *u = (Unit_00562e10 *)((const Pair_0043f3e0 &)*it).Second();
                    if (!u->FUN_00542340()) {
                        err = w->FUN_00565270(0x54494e55, u);
                        if (err == 0)
                            hdr.AddRecord();
                    }
                }
            }
            if (err == 0)
                err = hdr.FUN_004c04e0();
            else
                FUN_004bb6a0("Error serializing vehicles: %d\r\n", err);
        }
    }
    return err;
#else
    int err = 0;
    if (level) {
        BLKHeaderEx hdr(w->m_08[0], w->m_04);
        err = hdr.FUN_004c03f0();
        if (err == 0) {
            int *info = w->m_08;
            Obj_00539060 *list = level->m_84->FUN_00539060(info[4], err);
            if (list) {
                Iter_00417670 it;
                it = FIRST_OF(list);
                for (; err == 0 && it != list->m_0c.end(); STEP(it)) {
                    Unit_00562e10 *u = (*it).Unit();
                    if (!u->FUN_00542340()) {
                        err = w->FUN_00565270(0x54494e55, u);
                        if (err == 0)
                            hdr.Add();
                    }
                }
            }
            if (err == 0)
                err = hdr.FUN_004c04e0();
            else
                FUN_004bb6a0("Error serializing vehicles: %d\r\n", err);
        }
    }
    return err;
#endif
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00563c80
int Class_00563c80::FUN_00563c80(Class_Stream_004c0dc0 *s)
{
    int version;
    s->File()->FUN_005e592c(&version, 4);
    s->File()->FUN_005e592c(&m_00, 4);
    s->File()->FUN_005e592c(&m_04.a, 4);
    s->File()->FUN_005e592c(&m_04.b, 4);
    return s->FUN_004c0d80();
}

// FUNCTION 0x00563cd0
int Class_00563c80::FUN_00563cd0(Class_Stream_004c0dc0 *s)
{
    int version = 1;
    s->m_00->FUN_005e59b4(&version, 4);
    s->m_00->FUN_005e59b4(&m_00, 4);
    s->m_00->FUN_005e59b4(&m_04.a, 4);
    s->m_00->FUN_005e59b4(&m_04.b, 4);
    return s->FUN_004c0630();
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0057a400
int Class_00563c80::FUN_v26_0057a400(Class_Stream_004c0dc0 *s)
{
    unsigned long version;
    if (s->FUN_004c0e50(&version) == 0 && s->FUN_004c0e50((unsigned long *)&m_00) == 0)
        ((Pt2_v26_00618b00 *)&m_04)->FUN_v26_00618ad0((Class_004c0dc0 *)s);
    return s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0057a440
int Class_00563c80::FUN_v26_0057a440(Class_Stream_004c0dc0 *s)
{
    Class_004c0630 *ar = (Class_004c0630 *)s;
    if (ar->FUN_004c07a0(1) == 0 && ar->FUN_004c07a0(m_00) == 0)
        ((Pt2_v26_00618b00 *)&m_04)->FUN_v26_00618b00(ar);
    return s->FUN_004c0630();
}
#endif
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif
