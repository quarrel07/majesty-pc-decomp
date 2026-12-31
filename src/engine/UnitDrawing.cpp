// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj390 of the link (config/1.0.0.4/sources.tsv): how a unit is drawn in the game's views.
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
// AT 0x005e88d0 __ftol
// AT 0x0042b620 ??0Fix@@QAE@M@Z
// AT 0x004ceb30 ??0Class_004ceb30@@QAE@XZ
// AT v1522 0x007e42e8 _gA_006faa9c
// AT v1522 0x007e42e4 _gG_006faa98
// AT v1522 0x007e42e0 _gM_006faa94
// AT v1522 0x007e42ec _gAK_006faaa0
// AT v1522 0x007e42f0 ?gARX_006faaa4@@3HA
// AT v1522 0x007d7fee ?g_0064f1f4@@3_NA
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

#if VERSION > 8
// The small functions of this object's headers (they stood in GE_Player.cpp): GenUnit's look-up of its picture list at +0x74, and inline functions of the picture's
// parts, cells, models and settings by their fields (LIKELY). Nothing calls them; under stand-in names.
extern bool g_0064f1f4;
// (nothing calls it)
// FUNCTION v1522 0x005e80d0
bool FUN_v1522_005e80d0()
{
    return g_0064f1f4;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e80e0 {
    int *f();
    char pad00[0x74];
    int m_74;
};

// FUNCTION v1522 0x005e80e0
int *Small_v1522_005e80e0::f()
{
    return &m_74;
}

// (nothing calls them. Here and below the names are those of finished files whose copies LINK puts at these places)
class HaltMessage {
public:
    int A() const;
    char pad00[0xc];
    int m_0c;
};
class OrderEntry {
public:
    void SetType(int v);
    char pad00[0x10];
    int m_10;
};

// FUNCTION v1522 0x005e80f0
inline int HaltMessage::A() const
{
    return m_0c;
}

// FUNCTION v1522 0x005e8100
inline void OrderEntry::SetType(int v)
{
    m_10 = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e8110 {
    void f(int a, int b);
    char pad0[0x14];
    int m_14;
    int m_18;
};

// FUNCTION v1522 0x005e8110
void Small_v1522_005e8110::f(int a, int b)
{
    if (0) { ((HaltMessage *)0)->A(); ((OrderEntry *)0)->SetType(0); }       // FITTED: only for their places
    m_14 = a;
    m_18 = b;
}

// (nothing calls it)
class Cell_00504e50 {
public:
    bool Mirrored() const;
    unsigned m;
};

// FUNCTION v1522 0x005e8130
inline bool Cell_00504e50::Mirrored() const
{
    return m >> 29 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e8140 {
    bool f();
    int m;
};

// FUNCTION v1522 0x005e8140
bool Small_v1522_005e8140::f()
{
    if (0) { ((Cell_00504e50 *)0)->Mirrored(); }       // FITTED: only for their places
    return (m & 0x18000000) == 0x10000000;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e8160 {
    bool f();
    int m;
};

// FUNCTION v1522 0x005e8160
bool Small_v1522_005e8160::f()
{
    return (m & 0x18000000) == 0x8000000;
}

// A model that is drawn in place of a picture (CyIso3DObj.cpp).
struct Vec3f { float x, y, z; };
class Class_005f8ed0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    void FUN_005f92f0(void *a, void *b);
    void FUN_005f99f0(void *a, void *b);
    void SetPlace(const Vec3f &p);
    char m_04[0x24];
    Vec3f m_28;
    int m_34;
    int m_38;
    int m_3c;
};

// (nothing calls it)

// FUNCTION v1522 0x005e8180
inline void Class_005f8ed0::SetPlace(const Vec3f &p)
{
    m_28.x = p.x;
    m_28.y = p.y;
    m_28.z = p.z;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e81a0 {
    void Set3c(int v);
    char pad00[0x3c];
    int m_3c;
};

// FUNCTION v1522 0x005e81a0
void Small_v1522_005e81a0::Set3c(int v)
{
    if (0) { ((Class_005f8ed0 *)0)->SetPlace(*(Vec3f *)0); }       // FITTED: only for their places
    m_3c = v;
}

// (nothing calls it)
class MoveMessage {
public:
    int B() const;
    char pad00[0xc];
    int m_0c;
};

// FUNCTION v1522 0x005e81b0
inline int MoveMessage::B() const
{
    return m_0c;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e81c0 {
    unsigned Bit4_0c();
    char pad00[0xc];
    unsigned m_0c;
};

// FUNCTION v1522 0x005e81c0
unsigned Small_v1522_005e81c0::Bit4_0c()
{
    if (0) { ((MoveMessage *)0)->B(); }       // FITTED: only for their places
    return m_0c >> 4 & 1;
}

// (nothing calls it)
class Snd_004c62a0 {
public:
    bool Flag2();
    char pad0[0xc];
    unsigned m;
};

// FUNCTION v1522 0x005e81d0
inline bool Snd_004c62a0::Flag2()
{
    return m >> 2 & 1;
}

// (nothing calls it)
class Class_Target80 {
public:
    int Cols() const;
    char pad00[0x38];
    int m_38;
};

// FUNCTION v1522 0x005e81e0
inline int Class_Target80::Cols() const
{
    return m_38;
}
#endif

struct Point2_00561900 {
    int x, y;
};

struct Rect_00561850 {
    bool IsEmpty() const
    {
        if (left >= right || top >= bottom)
            return true;
        return false;
    }
    void Offset(int x, int y)
    {
        left += x;
        right += x;
        top += y;
        bottom += y;
    }
    void Clear() { left = top = right = bottom = 0; }
    int left, top, right, bottom;
};

struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;
};

#if VERSION > 8           // (the names of finished files: LINK keeps their copies of the constructor and of FUN_0042b660)
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Vec2f_00561ac0 Vec2_00515c20        // (the name of the copy that stands in the program: src/cglib/Convex.h)
#else
#define Vec2f_00561ac0 Class_Vec2_005fbb50
#endif
#define Level_00561ac0 Class_0042b110_Owner
#endif
struct Vec2f_00561ac0 {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Vec2f_00561ac0(float a, float b) : x(a), y(b) {}
#endif
    float x, y;
};

struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    Vec3_00438ae0 &operator=(const Vec3_00438ae0 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    float x, y, z;
};

#if VERSION > 7
#include "common/floatfix.h"
#else
int __cdecl FUN_004c88d0(float f);
#define FLOAT_BITS(f) (f)
#endif

// A number with 16 bits after the point.
struct Fix {
    Fix() {}
    Fix(const Fix &o) : v(o.v) {}
#if VERSION > 7
    // The number a float stands for, in two steps: V41 has no room left to expand the second.
    static Fix Of(float f)
    {
        Fix r;
        float t = f;
        int n = FUN_004c88d0(FLOAT_BITS(t));
        r.v = n;
        return r;
    }
    int Raw() const { return v; }
#if VERSION > 8
    Fix(float f)      // (Of written out: the program has no copy of it)
    {
        float t = f;
        int n = FUN_004c88d0(FLOAT_BITS(t));
        v = n;
    }
#else
    Fix(float f) { v = Of(f).Raw(); }
#endif
#else
    Fix(float f)
    {
        float t = f;
        v = FUN_004c88d0(FLOAT_BITS(t));
    }
#endif
    float ToFloat() const { return v * (1.0f / 65536.0f); }
    int v;
};

class IsoMap {
public:
    Fix FUN_005515f0(Fix px, Fix py);
};

// What m_84 of a unit points at: the level, with the ground at +0x80.
class Level_00561ac0 {
public:
#if VERSION > 8
    IsoMap *FUN_0042b660() { return m_v1522_88; }
    char m_00[0x64];
    int m_5c;
    char m_v1522_68[0x20];
    IsoMap *m_v1522_88;
#else
    IsoMap *FUN_0042b660();
    char m_00[0x5c];
    int m_5c;
#endif
};

// A palette (Palette.cpp: Class_004ebaf0).
class Class_004ebaf0 {
public:
    Class_004ebaf0 *FUN_004ec570(Class_004ebaf0 *t);
    void FUN_004ec780(int fmt);
};

#if VERSION > 7
struct Surface_00696e90 {
    virtual void s00();    virtual void s04();    virtual void s08();    virtual void s0c();
    virtual void s10();    virtual void s14();    virtual void s18();    virtual void s1c();
    virtual void s20();    virtual void s24();    virtual void s28();    virtual void s2c();
    virtual void s30();    virtual void s34();    virtual void s38();    virtual void s3c();
    virtual void s40();    virtual void s44();    virtual void s48();    virtual void s4c();
    virtual void s50();    virtual void s54();
    virtual int Kind();                 // at 58
};
#define KIND_OF(s) (s)->Kind()
#else
struct Surface_00696e90 {
    char m_00[0x34];
    int m_34;
};
#define KIND_OF(s) (s)->m_34
#endif

// How an image is to be drawn.
class Class_004ceb30 {
public:
    Class_004ceb30();
#if VERSION > 8
    void FUN_v1522_00447270(int scale);     // at 00447270
#endif
    int m_00;
    int m_04;
    int m_08;
    Class_004ebaf0 *m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char m_28;
};

class Class_Image_004dab00 {
public:
    void FUN_0050af20();
    void FUN_0050af60(Class_004ebaf0 *p);
    Class_004ebaf0 *FUN_0050b1e0(int i);
    void FUN_004f1980(char flag);
    void FUN_004f11b0(Surface_00696e90 *to, int x, int y, Rect_00561850 *clip, Class_004ceb30 *how, int f);
    char m_00[0x34];
    Class_004ebaf0 *m_34;
};

// A unit's colors: the key of a palette is in the top byte (SharedPalettes.cpp).
class Class_00561610 {
public:
    Class_004ebaf0 *FUN_00561670();
    unsigned m_00;
};

#if VERSION > 8
// macros, not the members Bit and Clear: the program has no copy of either
#define BIT_SET(v, n) ((((v) >> (n)) & 1) ? true : false)
#define BIT_CLEAR(v, n) ((~((v) >> (n)) & 1) ? true : false)
#endif

// One picture of a frame.
struct Cell_00505b90 {
    bool Clear(int n) const { return (~(m_00 >> n) & 1) != 0; }
    unsigned m_00;
    short m_04;
    short m_06;
};

// A 0x5c-byte frame of an entry (CYLibManager.cpp).
class Frame_004ccb60 {
public:
    Cell_00505b90 *FUN_00504e50(int x, int y);
    char m_00[0x50];
    short m_50;
    short m_52;
    char m_54[2];
    short m_56;
    short m_58;
    short m_5a;
};

class Class_004e7d30 {
public:
    Frame_004ccb60 *Frame(int i) { return i < m_08 ? m_24 + i : 0; }
    int m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    int m_0c, m_10, m_14, m_18, m_1c;
    Frame_004ccb60 *m_24;
#else
    int m_0c, m_10, m_14, m_18, m_1c, m_20;
    Frame_004ccb60 *m_24;
#endif
};

class Class_004cc970 {
public:
    Class_004e7d30 *FUN_004cc9c0(int id);
    Class_004e7d30 *Entry(int id) { return FUN_004cc9c0(id); }
    int Key() const { return m_04; }
    int m_00;
    int m_04;
};

#if VERSION <= 8          // (above)
// A model that is drawn in place of a picture (CyIso3DObj.cpp).
class Class_005f8ed0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    void FUN_005f92f0(void *a, void *b);
    void FUN_005f99f0(void *a, void *b);
    char m_04[0x24];
    Vec3_00438ae0 m_28;
    int m_34;
    int m_38;
    int m_3c;
};
#endif

#if VERSION >= V1_0_0_26
// Where a part hangs on another (UnitIMG.cpp: Obj_00556d00).
struct Place_v26_00577e20 {
    char m_00[0x14];
    int m_14;
    int m_18;
};
#endif

// One of the things a unit is drawn from (UnitIMG.cpp).
class UnitIMGPartEntry {
public:
    virtual ~UnitIMGPartEntry();
#if VERSION >= V1_0_0_26
    virtual void v26_01_0();
    virtual void v26_01_1();
    virtual void v26_01_2();
    virtual void v26_01_3();
    virtual void v26_01_4();
    virtual void v26_01_5();
    virtual void v26_01_6();
#endif
    virtual Point3 V1();
    virtual void V2(Point3 *p);
    virtual bool V3(Class_00561610 *colors);
    bool Bit(int n) const { return ((m_10 >> n) & 1) != 0; }
    bool Clear(int n) const { return (~(m_10 >> n) & 1) != 0; }
#if VERSION >= V1_0_0_26
    int Layer() const { return (m_10 >> 8) & 0xf; }
    Class_004e7d30 *Entry() const { return v26_04->FUN_004cc9c0(m_04); }
#else
    int Layer() const { return ((int)m_10 >> 8) & 0xf; }
#endif
    int Start() const
    {
#if VERSION > 8
        Class_005f8ed0 *model = m_38;     // (named: its own value in the register race)
        int n = m_14;
        return model ? 0 : n;
#else
        int n = m_14;
        return m_38 ? 0 : n;
#endif
    }
#if VERSION >= V1_0_0_26
    Class_004cc970 *v26_04;     // the registry, held by the part itself
    int m_04;
    unsigned m_10;
    Place_v26_00577e20 *m_18;
    char m_1c[0xc];
    short m_08;
    short m_14;
    short m_0c;
    char m_28[0x10];
    Class_005f8ed0 *m_38;
#else
    int m_04;
    int m_08;
    int m_0c;
    unsigned m_10;
    int m_14;
    char m_18[0x20];
    Class_005f8ed0 *m_38;
#endif
};

class View_00561900;

// The list of them (UnitIMG.cpp).
class UnitIMG {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual bool V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    
#if VERSION < V1_0_0_26
    virtual void V7();
    virtual void V8();
#endif
    virtual UnitIMGPartEntry *V9(int id, int n);
    virtual UnitIMGPartEntry *V10(int i);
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
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    
#if VERSION < V1_0_0_26
    virtual void V41();
    virtual void V42();
#endif
    virtual void V43(View_00561900 *view, int n, Class_004e7d30 *ent, Cell_00505b90 *cell, int x, int y, int dx, int dy);
    int m_04;
    int m_08;
    Class_004cc970 *m_0c;
    int m_10;
    int m_14;
    int m_18;
};

// The view that is drawn in.
class View_00561900 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_40_0();
    virtual void v26_40_1();
    virtual void v26_40_2();
    virtual void v26_40_3();
    virtual void v26_40_4();
    virtual void v26_40_5();
    virtual void v26_40_6();
    virtual void v26_40_7();
    virtual void v26_40_8();
    virtual void v26_40_9();
#endif
    virtual float V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    
#if VERSION < V1_0_0_26
    virtual void V69();
#endif
    virtual int V70();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Vec2f_00561ac0 Project(const Vec3_00438ae0 &v) const { return Vec2f_00561ac0(v.x * m_88, v.y * m_8c - v.z * m_90); }
#endif
#if VERSION > 8
    char m_04[0x30];
#else
    char m_04[0x20];
#endif
    Rect_00561850 m_24;
    Point2_00561900 m_34;
    char m_3c[0x28];
    int m_64;
    char m_68[0x20];
    float m_88;
    float m_8c;
    float m_90;
};

struct Class_00557190_Zone {
    char m_00[VERSION > 8 ? 0x80 : 0x64];
    int m_64;
};
struct Class_00557190_View {
    char m_00[0x14];
    Class_00557190_Zone *m_14;
};

// The base class of the units (GenUnit.cpp).
class GenUnit {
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
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41(View_00561900 *view, int n);
    virtual void V42(View_00561900 *view, int unused);
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual bool V51(Rect_00561850 *out);
    Point3 FUN_0054bd50();
    int FUN_00557fd0(int mask);
    bool Bit(int n) const { return ((m_64 >> n) & 1) != 0; }
    char m_04[VERSION > 8 ? 0x20 : 0x10];
    unsigned m_14;
    UnitIMG *m_18;
    char m_1c[0x48];
    int m_64;
    char m_68[8];
    int m_70;
    char m_74[0xc];
    Class_00557190_View *m_80;
    Level_00561ac0 *m_84;
    char m_88[0x20];
    Rect_00561850 m_a8;
    Point2_00561900 m_b8;
};

class Colours_006faab0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(int a, Class_004ebaf0 *p);
};

extern Surface_00696e90 *gF_00696e90;
extern Colours_006faab0 *g_006faab0;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
bool g_0064f1f4 =
#include "0064f1f4.h"
;
#endif
extern Rect_00561850 gE_00656e08;
#if VERSION > 8     // the other way round: the program has gM_006faa94 first
int gARX_006faaa4;
extern "C" {
unsigned gAK_006faaa0;
}
extern "C" {
unsigned gA_006faa9c;
}
extern "C" {
unsigned gG_006faa98;
}
extern "C" {
unsigned gM_006faa94;
}
#else
extern "C" {
unsigned gM_006faa94;
}
extern "C" {
unsigned gG_006faa98;
}
extern "C" {
unsigned gA_006faa9c;
}
extern "C" {
unsigned gAK_006faaa0;
}
int gARX_006faaa4;
#endif
unsigned __cdecl FUN_004d6ad0(Surface_00696e90 *surf, unsigned color);
void __cdecl FUN_004d19c0(int x0, int y0, int x1, int y1, unsigned color);
#if VERSION >= V1_0_0_26
extern "C" Class_Image_004dab00 *__cdecl FUN_v26_004fc790(int a, int b, char how);
extern char g_v26_00677620;
#else
Class_Image_004dab00 *__cdecl FUN_004eb9d0(int a, int b);
#endif

// Where the unit is on the map picture; false if it has no such place.
#if VERSION > 8 && PROGRAM_OF_9 == 2
extern "C" float __cdecl sqrtf(float v);
float __cdecl sqrt(float v);
#endif
// FUNCTION 0x00561850
bool GenUnit::V51(Rect_00561850 *out)
{
#if VERSION > 8
    if (0) { ((Snd_004c62a0 *)0)->Flag2(); ((Class_Target80 *)0)->Cols(); }       // FITTED: only for their places
#endif
    if (m_64 & 1) {
        *out = m_a8;
#if VERSION > 8       // (written out: a function of its own would leave a copy the program has not)
        {
            int y = m_b8.y;
            int x = m_b8.x;
            out->left += x;
            out->right += x;
            out->top += y;
            out->bottom += y;
        }
#else
        out->Offset(m_b8.x, m_b8.y);
#endif
#if VERSION > 8
        bool empty = out->left >= out->right || out->top >= out->bottom;
        return empty == false;
#else
        return out->IsEmpty() == false;
#endif
    }
#if VERSION > 8
    out->left = out->top = out->right = out->bottom = 0;
#else
    out->Clear();
#endif
    return false;
}

// Draws the four corners around a unit.
// FUNCTION 0x00561900
void GenUnit::V42(View_00561900 *view, int unused)
{
#if VERSION > 8
    if ((~((unsigned)m_64 >> 1) & 1) && (m_64 & 1)) {
#else
    if ((~m_64 & 2) && (m_64 & 1)) {
#endif
        Rect_00561850 r = m_a8;
        if (r.top < r.bottom && r.left < r.right) {
            Point2_00561900 from = view->m_34;
            Rect_00561850 to = view->m_24;
#if VERSION > 8       // (written out: a function of its own would leave a copy the program has not)
            {
                int y = m_b8.y - from.y + to.top;
                int x = m_b8.x - from.x + to.left;
                r.left += x;
                r.right += x;
                r.top += y;
                r.bottom += y;
            }
#else
            r.Offset(m_b8.x - from.x + to.left, m_b8.y - from.y + to.top);
#endif
            if (gA_006faa9c == 0) {
                gA_006faa9c = FUN_004d6ad0(gF_00696e90, 0xff2121);
                gG_006faa98 = FUN_004d6ad0(gF_00696e90, 0xfcf43f);
                gM_006faa94 = FUN_004d6ad0(gF_00696e90, 0xe200);
                gAK_006faaa0 = FUN_004d6ad0(gF_00696e90, 0xffffff);
            }
            unsigned color = gM_006faa94;
            FUN_004d19c0(r.left, r.top, r.left + 6, r.top + 1, color);
            FUN_004d19c0(r.left, r.top, r.left + 1, r.top + 6, color);
            FUN_004d19c0(r.right - 7, r.top, r.right - 1, r.top + 1, color);
            FUN_004d19c0(r.right - 1, r.top, r.right, r.top + 6, color);
            FUN_004d19c0(r.left, r.bottom - 7, r.left + 1, r.bottom - 1, color);
            FUN_004d19c0(r.left, r.bottom - 1, r.left + 6, r.bottom, color);
            FUN_004d19c0(r.right - 7, r.bottom - 1, r.right - 1, r.bottom, color);
            FUN_004d19c0(r.right - 1, r.bottom - 7, r.right, r.bottom, color);
        }
    }
}

#if VERSION > 8
// Draws the model that stands in place of a part's picture.
// FUNCTION v1522 0x005e8430
static void DrawModel_v1522(UnitIMGPartEntry *item, const Vec3_00438ae0 &at, void *camera, void *light, int raw)
{
    Class_005f8ed0 *model = item->m_38;
    model->m_3c = (item->m_14 + ((item->m_10 & 2) ? raw : 0)) << 3;
    Vec3f &to = model->m_28;
    to.x = at.x;
    to.y = at.y;
    to.z = at.z;
    model->V2();
    model->FUN_005f92f0(light, camera);
    model->FUN_005f99f0(light, camera);
}
#endif

// Draws the things the unit is made of, or only the one with the number given.
// FUNCTION 0x00561ac0
void GenUnit::V41(View_00561900 *view, int n)
{
#if VERSION > 8
    if (!(~((unsigned)m_64 >> 1) & 1))
#else
    if (!(~m_64 & 2))
#endif
        return;
    UnitIMG *list = m_18;
    if (!list->V3())
        return;
    int all = 0;
#if VERSION < V1_0_0_26
    Class_004cc970 *reg = list->m_0c;
#endif
    float zoom = view->V64();
    int scale = zoom == 0.5 ? 2 : 1;
    Point2_00561900 from = view->m_34;
    Rect_00561850 to = view->m_24;
    int x0 = (int)(m_b8.x * zoom - from.x + to.left);
    int y0 = (int)(m_b8.y * zoom - from.y + to.top);
    int dx = 0;
    int dy = 0;
    int first;
    int raw;
    int count;
    UnitIMGPartEntry *base = list->V9(0, 0);
#if VERSION > 8
    if (base && BIT_CLEAR(base->m_10, 3)) {
#else
    if (base && base->Clear(3)) {
#endif
        raw = base->m_14;
#if VERSION > 8
        Class_005f8ed0 *held = base->m_38;     // (Start written out, named: its own value in the register race)
        int start = base->m_14;
        first = held ? 0 : start;
#else
        first = base->Start();
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8       // (Entry written out here and below: no copy of it)
        count = base->v26_04->FUN_004cc9c0(base->m_04)->m_08;
#else
        count = base->Entry()->m_08;
#endif
#else
        count = reg->Entry(base->m_04)->m_08;
#endif
        if (first >= count)
            first %= count;
#if VERSION > 8
        if (BIT_SET(base->m_10, 4))
#else
        if (base->Bit(4))
#endif
            all = 1;
    } else {
        first = 0;
        raw = 0;
        count = 0;
        all = 1;
    }
    if (n == -1)
        n = 0;
    else
        all = 1;
    for (; n < list->m_18; n++) {
        UnitIMGPartEntry *item = list->V10(n);
        if (!(item->m_10 & 9)) {
#if VERSION > 8
            if (!all && BIT_SET(item->m_10, 4))
#else
            if (!all && item->Bit(4))
#endif
                continue;
            int layer = item->Layer();
            int x, y;
#if VERSION > 8
            if (BIT_SET(item->m_10, 2)) {
#else
            if (item->Bit(2)) {
#endif
                Vec3_00438ae0 at(item->V1());
#if VERSION > 8
                const Vec3_00438ae0 &v = at;          // (Project written out with its names: the compiler numbers them,
                const View_00561900 *o = view;         // and only a pointer whose number divides by 8 is multiplied second)
                const float *m = &o->m_88;
#if PROGRAM_OF_9 == 2
                Vec2f_00561ac0 p = {v.x * m[0], v.y * m[1] - v.z * m[2]};       // (no copy of the constructor there)
#else
                Vec2f_00561ac0 p(v.x * m[0], v.y * m[1] - v.z * m[2]);
#endif
#else
                Vec2f_00561ac0 p = view->Project(at);
#endif
                x = (int)(p.x - from.x + to.left);
                y = (int)(p.y - from.y + to.top);
            } else if (layer == 1) {
                Vec3_00438ae0 at(FUN_0054bd50());
                at.z = m_84->FUN_0042b660()->FUN_005515f0(at.x, at.y).ToFloat();
#if VERSION > 8
                const Vec3_00438ae0 &v = at;
                const View_00561900 *o = view;
                const float *m = &o->m_88;
#if PROGRAM_OF_9 == 2
                Vec2f_00561ac0 p = {v.x * m[0], v.y * m[1] - v.z * m[2]};       // (no copy of the constructor there)
#else
                Vec2f_00561ac0 p(v.x * m[0], v.y * m[1] - v.z * m[2]);
#endif
#else
                Vec2f_00561ac0 p = view->Project(at);
#endif
                x = (int)(p.x - from.x + to.left);
                y = (int)(p.y - from.y + to.top);
            } else {
                x = x0;
                y = y0;
            }
#if VERSION > 8
            Class_005f8ed0 *model = item->m_38;     // (as above)
            int start = item->m_14;
            int frame = model ? 0 : start;
#else
            int frame = item->Start();
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
            Class_004e7d30 *ent = item->v26_04->FUN_004cc9c0(item->m_04);
#else
            Class_004e7d30 *ent = item->Entry();
#endif
#else
            Class_004e7d30 *ent = reg->Entry(item->m_04);
#endif
            int total = ent->m_08;
            if (n != 0) {
                // the same moment in a sequence of another length
                int k = first;
                if (count) {
                    if (count < total)
                        k = total / count * first;
                    else if (total && count > total)
                        k = first / ((total + count - 1) / total);
                }
                Frame_004ccb60 *f = ent->Frame(k);
                if (f) {
                    dx = f->m_50;
                    dy = f->m_52;
                }
#if VERSION >= V1_0_0_26
#if VERSION > 8
                if ((item->m_10 & 0xf000) == 0x2000) {
                    Place_v26_00577e20 *on = item->m_18;
                    if (on != 0) {
                        dx += on->m_14;
                        dy += on->m_18;
                    }
                }
#else
                if ((item->m_10 & 0xf000) == 0x2000 && item->m_18 != 0) {
                    dx += item->m_18->m_14;
                    dy += item->m_18->m_18;
                }
#endif
#endif
                if (item->m_38 == 0 && (item->m_10 & 2))
                    frame = k;
            }
            if (frame < total) {
                Frame_004ccb60 *f = ent->Frame(frame);
#if VERSION >= V1_0_0_26
                int row = item->m_0c;
                if (row < f->m_58) {
#else
                total = item->m_0c;
                if (total < f->m_58) {
#endif
                    for (int i = 0; i < f->m_56; i++) {
#if VERSION >= V1_0_0_26
                        Cell_00505b90 *cell = f->FUN_00504e50(row, i);
#else
                        Cell_00505b90 *cell = f->FUN_00504e50(total, i);
#endif
#if VERSION > 8
                        if (BIT_CLEAR(cell->m_00, 30) && ((cell->m_00 >> 24) & 1) == layer) {
#else
                        if (cell->Clear(30) && ((cell->m_00 >> 24) & 1) == layer) {
#endif
                            unsigned kind = cell->m_00 & 0x18000000;
                            if (kind == 0) {
#if VERSION >= V1_0_0_26
                                Class_Image_004dab00 *image =
                                    FUN_v26_004fc790(item->v26_04->Key(), cell->m_00 & 0xffffff, g_v26_00677620);
#else
                                Class_Image_004dab00 *image = FUN_004eb9d0(reg->Key(), cell->m_00 & 0xffffff);
#endif
                                if (image) {
                                    image->FUN_0050af20();
                                    Class_004ceb30 how;
                                    Class_00561610 colors;
                                    colors.m_00 = m_14;
                                    item->V3(&colors);
                                    how.m_00 = (char)colors.m_00;
                                    how.m_04 = (colors.m_00 >> 8) & 0xffff;
                                    how.m_0c = colors.FUN_00561670();
#if VERSION > 8
                                    how.FUN_v1522_00447270(scale);
#else
                                    how.m_08 = scale > 0 ? scale - 1 : 0;
#endif
                                    int seen = FUN_00557fd0(view->V70());
                                    if (seen > 0 && seen <= 100)
                                        how.m_10 = (100 - seen) / 25;
                                    how.m_14 = 1;
                                    how.m_18 = 25;
                                    if (how.m_0c) {
                                        Class_004ebaf0 *own = image->FUN_0050b1e0(0);
                                        if (own)
                                            image->FUN_0050af60(own->FUN_004ec570(how.m_0c));
                                    }
                                    Class_004ebaf0 *pal = image->m_34;
                                    if (pal == 0)
                                        pal = image->FUN_0050b1e0(0);
                                    if (pal) {
                                        pal->FUN_004ec780(KIND_OF(gF_00696e90) != 2 ? 2 : 1);
                                        if (g_0064f1f4 && !(m_80->m_14->m_64 & 0x401))
                                            g_006faab0->V3(m_70, pal);
                                    }
                                    image->FUN_004f1980((cell->m_00 >> 29) & 1);
                                    image->FUN_004f11b0(gF_00696e90, (int)((cell->m_04 + dx) * zoom + x),
                                                        (int)((cell->m_06 + dy) * zoom + y), &gE_00656e08, &how, 0);
                                }
                            } else if (kind == 0x10000000) {
                                if (item->m_38) {
                                    Point3 place = FUN_0054bd50();
                                    Vec3_00438ae0 at(place);
#if VERSION > 8
                                    DrawModel_v1522(item, at, &view->m_64, &m_84->m_5c, raw);
#else
                                    void *light = &m_84->m_5c;
                                    void *camera = &view->m_64;
                                    Class_005f8ed0 *model = item->m_38;
                                    model->m_3c = (item->m_14 + ((item->m_10 & 2) ? raw : 0)) << 3;
                                    model->m_28 = at;
                                    model->V2();
                                    model->FUN_005f92f0(light, camera);
                                    model->FUN_005f99f0(light, camera);
#endif
                                }
                            } else if (kind == 0x8000000) {
                                list->V43(view, n, ent, cell, x0, y0, dx, dy);
                            }
                        }
                    }
                }
            }
        }
        if (all)
            break;
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004c4550 {
    int Get() const;
    char m_00[0x44];
    int m_44;
};
// FUNCTION v902 0x004c4550
int Part_v902_004c4550::Get() const
{
    return m_44;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004c4560 {
    int Get() const;
    char m_00[0x40];
    int m_40;
};
// FUNCTION v902 0x004c4560
int Part_v902_004c4560::Get() const
{
    return m_40;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
class Map {                      // (its name in src/engine/IsoMap.cpp)
public:
    int Corners() const;
    char m_00[0x40];
    int m_40;
    int m_44;
};
// FUNCTION v902 0x004c4570
inline int Map::Corners() const
{
    return m_40 * m_44;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

struct Cell_v902_004c4580 { int m_00[6]; };
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004c4580 {
    Cell_v902_004c4580 *At(const int *p) const;
    char m_00[0x40];
    int m_40;
    char m_44[0x10];
    Cell_v902_004c4580 *m_54;
};
// FUNCTION v902 0x004c4580
Cell_v902_004c4580 *Part_v902_004c4580::At(const int *p) const
{
    if (0) ((const Map *)0)->Corners();       // FITTED
    return &m_54[m_40 * p[1] + p[0]];
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004c45a0 {
    void Set();
    char m_00[0x58];
    int m_58;
};
// FUNCTION v902 0x004c45a0
void Part_v902_004c45a0::Set()
{
    m_58 |= 1;
}
#include <math.h>
extern inline float __cdecl sqrt(float);     // (FITTED: a copy of its own stands in the program, behind this file's functions)
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005e8c40 {
    int f(int i);
    char pad0[0x2c];
    int m[1];
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005e8c40
int Small_v1522_005e8c40::f(int i)
{
    return m[i];
}
#endif
#endif
