// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj382 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004d24e0 ??1Class_004d24e0@@QAE@XZ
// AT 0x0058bd10 ??1Class_0058bcf0@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x00505b90 ??0Polygon_00523d80@@QAE@XZ
// AT 0x00429150 ??1Polygon_00523d80@@QAE@XZ
// AT 0x0058bcf0 ??0Class_0058bcf0@@QAE@PAVClass_004d24e0@@@Z
// AT 0x0053b190 ??0GameDescSubPart@@QAE@XZ
// AT 0x0053b1a0 ??1GameDescSubPart@@UAE@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x0054eab0 ??4Class_0054e9d0@@QAEAAV0@ABV0@@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x0061ca40 ??_7CommonUnitDesc_Engine@@6B@
// AT v1522 0x007619cc ??_7CommonUnitDesc_Engine@@6B@
// AT v1522 0x006edde6 ??_V@YAXPAX@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <map>
#include "common/polygon.h"
#if VERSION > 8
#include "rw/tvmap.h"
#endif

// One bit of a flags word.
inline bool Bit(unsigned v, int n)
{
    return ((v >> n) & 1) != 0;
}

// Round down and round up to a multiple of 16, as a count of 16s.
inline int Floor16(int x, int d)
{
    return (x < 0 ? x - (d - 1) : x) / d;
}
inline int Ceil16(int x, int d)
{
    if (x >= 0)
        x = x + d - 1;
    return x / d;
}

// Four numbers: a position and a size.
struct Rect_0055d050 {
    int m_00, m_04, m_08, m_0c;
};

// An unnamed two-number value.
struct Pair_0055cc10 {
    int a, b;
};

// An entry made on first use (12 bytes).
class Node_0055cc10 {
public:
    Node_0055cc10(Pair_0055cc10 p)
    {
        m_04 = p.a;
        m_00 = 0;
        m_08 = p.b;
    }
    int m_00, m_04, m_08;
};

class Polygon_00523d80;

// The loader the records ask for their data (slot 4 loads, slot 3 allocates); only the slots used here.
class Loader_006faa38 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int id, void *p, int size, int a);
    virtual void *V3(int id, void *p, int size, int a);
    virtual void V4(int id, void *p, int size, int a, int b);
    virtual void V5();
    virtual void V6();
    virtual void V7(Polygon_00523d80 *h, class Class_004d24e0 **out);
};
extern Loader_006faa38 *g_006faa38;

// The base of the game's description records (vtable 0x00614794).
class GameDescSubPart {
public:
    GameDescSubPart();
    virtual ~GameDescSubPart();
    virtual void V1() = 0;
    virtual unsigned int V2(unsigned int);
    virtual void V3();
};

#if VERSION >= V1_0_0_26
void FUN_004d2d00(char *p);
#endif

// A part kept at the end of a record (its other functions are in other objects).
class Class_0054e9d0 {
public:
    Class_0054e9d0();
#if VERSION >= V1_0_0_26
    ~Class_0054e9d0()
    {
        if (m_00 != 0)
            FUN_004d2d00(m_00);
    }
    Class_0054e9d0 &operator=(const Class_0054e9d0 &o);
    char *m_00;
#else
    Class_0054e9d0 &operator=(const Class_0054e9d0 &o);
    char m_00[4];
#endif
};

// The ids a record lists.
#if VERSION > 8
struct IdLess_v1522 {           // the same as in BuildingDesc.h
    bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; }
};
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
public:
    IdMap_004c1700();
};
#else
class IdMap_004c1700 : public std::map<unsigned long, unsigned long> {
};
#endif

// The first object a record makes from its handle (its destructor is 0x004d24e0, in BitGrid.cpp as
// BitGrid::FUN_004d24e0).
class Class_004d24e0 {
public:
    ~Class_004d24e0();
};

// The second object a record makes: built from the first (0x14 bytes).
class Class_0058bcf0 {
public:
    Class_0058bcf0(Class_004d24e0 *a);
    ~Class_0058bcf0();
    void FUN_0058bdd0(Class_004d24e0 *a);
    char m_00[0x14];
};

// A lazily loaded record: three parts at +0x24 (an 8-byte handle) and +0x38 (a table of 8-byte entries); the
// bits of m_3c say which parts are loaded. Its other functions are in other objects.
#if VERSION > 8
#include "cglib/CYString.h"
#endif
class CommonUnitDesc_Engine : public GameDescSubPart {
public:
    CommonUnitDesc_Engine();
    CommonUnitDesc_Engine(const CommonUnitDesc_Engine &o);
    virtual ~CommonUnitDesc_Engine();
    Node_0055cc10 *FUN_0055cc10();
#if VERSION > 8
    Polygon_00523d80 *FUN_v1522_005df940();
    void FUN_0055d130();
#else
    void FUN_0055d130();
#endif
    int FUN_0055d360(int i);
    void FUN_0055d260();
    void FUN_0055d050();
    void FUN_0055d160();
    // Deletes the two parts made from the handle. An inline helper: its weight is what keeps the map's
    // erase(begin, end) a call in the destructor, as in the original.
    void FreeParts()
    {
        delete m_2c;
        m_2c = 0;
        delete m_30;
        m_30 = 0;
    }
    Rect_0055d050 m_04;
    Rect_0055d050 m_14;
    Polygon_00523d80 m_24;
    Class_004d24e0 *m_2c;
    Class_0058bcf0 *m_30;
    union {
        Node_0055cc10 *m_34;
        int m_34_n;
    };
    Polygon_00523d80 *m_38;
    unsigned m_3c;
    int m_40, m_44, m_48;
#if VERSION > 8
    CYString m_v1522_4c;
#endif
    int m_4c;
    IdMap_004c1700 m_50;
    int m_60;
    unsigned m_64;
    int m_68, m_6c, m_70;
    Class_0054e9d0 m_74;
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df690 {
    int *f();
    char pad0[0x4c];
    int m;
};

// FUNCTION v1522 0x005df690
int *Small_v1522_005df690::f()
{
    return &m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df6a0 {
    void f(bool on);
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df6a0
void Small_v1522_005df6a0::f(bool on)
{
    if (on)
        m |= 0x1;
    else
        m &= ~0x1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df6c0 {
    int f();
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df6c0
int Small_v1522_005df6c0::f()
{
    return m >> 1 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df6d0 {
    void f(bool on);
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df6d0
void Small_v1522_005df6d0::f(bool on)
{
    if (on)
        m |= 0x2;
    else
        m &= ~0x2;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df6f0 {
    void f(bool on);
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df6f0
void Small_v1522_005df6f0::f(bool on)
{
    if (on)
        m |= 0x4;
    else
        m &= ~0x4;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df710 {
    void f(bool on);
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df710
void Small_v1522_005df710::f(bool on)
{
    if (on)
        m |= 0x8;
    else
        m &= ~0x8;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df730 {
    int f();
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df730
int Small_v1522_005df730::f()
{
    return m >> 4 & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df740 {
    void f(bool on);
    char pad0[0x3c];
    unsigned m;
};

// FUNCTION v1522 0x005df740
void Small_v1522_005df740::f(bool on)
{
    if (on)
        m |= 0x10;
    else
        m &= ~0x10;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df760 {
    int f();
    char pad0[0x80];
    unsigned m;
};

// FUNCTION v1522 0x005df760
int Small_v1522_005df760::f()
{
    return m >> 2 & 1;
}
#endif

// FUNCTION 0x0055cc60
CommonUnitDesc_Engine::CommonUnitDesc_Engine()
{
    m_60 = 0;
    m_04.m_00 = 0;
    m_04.m_04 = 0;
    m_04.m_08 = 0;
    m_04.m_0c = 0;
    m_3c = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_40 = 0;
    m_44 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_4c = 0;
    m_48 = 0;
}

#if VERSION > 8
// FUNCTION 0x0055cd90
CommonUnitDesc_Engine::CommonUnitDesc_Engine(const CommonUnitDesc_Engine &o) : GameDescSubPart(o)
{
    if (0) ((CommonUnitDesc_Engine *)0)->CommonUnitDesc_Engine::CommonUnitDesc_Engine();      // FITTED for the order of the functions
    m_60 = o.m_60;
    m_04 = o.m_04;
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_6c = o.m_6c;
    m_70 = o.m_70;
    m_4c = o.m_4c;
    m_74 = o.m_74;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055cd90
CommonUnitDesc_Engine::CommonUnitDesc_Engine(const CommonUnitDesc_Engine &o) : GameDescSubPart(o)
{
    m_60 = o.m_60;
    m_04 = o.m_04;
    m_3c = o.m_3c;
    m_40 = o.m_40;
    m_44 = o.m_44;
    m_48 = o.m_48;
    m_64 = o.m_64;
    m_68 = o.m_68;
    m_6c = o.m_6c;
    m_70 = o.m_70;
    m_4c = o.m_4c;
    m_74 = o.m_74;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
}
#endif

// FUNCTION 0x0055cee0
CommonUnitDesc_Engine::~CommonUnitDesc_Engine()
{
#if VERSION > 8
    delete m_2c; m_2c = 0; delete m_30; m_30 = 0;
#else
    FreeParts();
#endif
    delete[] m_38;
    m_38 = 0;
    m_34 = 0;
}

#if VERSION <= 8
// FUNCTION 0x0055d050
void CommonUnitDesc_Engine::FUN_0055d050()
{
#if VERSION > 8
    if (!(unsigned char)(((m_3c >> 1) & 1) != 0)) {
#else
    if (!Bit(m_3c, 1)) {
#endif
        g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
        m_3c |= 2;
    }
    if (m_24.m_00 != 0)
        m_24.FUN_00524050((Rect_00524050 *)&m_04);
    else
        g_006faa38->V2(m_4c, &m_04, 8, 0);
    m_14 = m_04;
#if VERSION > 8
    m_14.m_00 = (m_14.m_00 < 0 ? m_14.m_00 - (16 - 1) : m_14.m_00) / 16;
#else
    m_14.m_00 = Floor16(m_14.m_00, 16);
#endif
#if VERSION > 8
    int v_1;
    {
    int x_1 = m_14.m_08;
    int d_1 = 16;
    if (x_1 >= 0) x_1 = x_1 + d_1 - 1; v_1 = x_1 / d_1;
    }
    m_14.m_08 = v_1;
#else
    m_14.m_08 = Ceil16(m_14.m_08, 16);
#endif
#if VERSION > 8
    m_14.m_04 = (m_14.m_04 < 0 ? m_14.m_04 - (16 - 1) : m_14.m_04) / 16;
#else
    m_14.m_04 = Floor16(m_14.m_04, 16);
#endif
#if VERSION > 8
    int v_2;
    {
    int x_2 = m_14.m_0c;
    int d_2 = 16;
    if (x_2 >= 0) x_2 = x_2 + d_2 - 1; v_2 = x_2 / d_2;
    }
    m_14.m_0c = v_2;
#else
    m_14.m_0c = Ceil16(m_14.m_0c, 16);
#endif
    m_3c |= 4;
}
#endif

#if VERSION > 8
#else
// FUNCTION 0x0055d130
void CommonUnitDesc_Engine::FUN_0055d130()
{
    g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
    m_3c |= 2;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005df7d0
void CommonUnitDesc_Engine::FUN_0055d130()
{
    g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
    m_3c |= 2;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0055d160
void CommonUnitDesc_Engine::FUN_0055d160()
{
#if VERSION > 8
    if (!(unsigned char)(((m_3c >> 1) & 1) != 0)) {
#else
    if (!Bit(m_3c, 1)) {
#endif
        g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
        m_3c |= 2;
    }
    if (m_24.m_00 != 0) {
        Class_004d24e0 **p = &m_2c;
        g_006faa38->V7(&m_24, p);
        if (m_30 != 0) {
            m_30->FUN_0058bdd0(*p);
        } else {
            Class_0058bcf0 *n = new Class_0058bcf0(*p);
            m_30 = n;
        }
    } else {
#if VERSION > 8
        delete m_2c; m_2c = 0; delete m_30; m_30 = 0;
#else
        FreeParts();
#endif
    }
    m_3c |= 9;
}
#endif

// FUNCTION 0x0055d260
void CommonUnitDesc_Engine::FUN_0055d260()
{
#if VERSION > 8
    if ((unsigned char)(((m_64 >> 2) & 1) != 0)) {
#else
    if (Bit(m_64, 2)) {
#endif
        m_34_n = (int)g_006faa38->V3(m_4c, &m_38, 8, 1);
        m_3c |= 0x10;
        return;
    }
    delete[] m_38;
    m_38 = new Polygon_00523d80[1];
    m_34_n = 1;
    g_006faa38->V4(m_4c, m_38, 8, 0, 1);
    m_3c |= 0x10;
}

// FUNCTION 0x0055d360
int CommonUnitDesc_Engine::FUN_0055d360(int i)
{
#if VERSION > 8
    if (!(unsigned char)(((m_3c >> 4) & 1) != 0))
#else
    if (!Bit(m_3c, 4))
#endif
        FUN_0055d260();
#if VERSION > 8
    if ((unsigned char)(((m_64 >> 2) & 1) != 0))
#else
    if (Bit(m_64, 2))
#endif
        return (int)(m_38 + i);
    return (int)m_38;
}

#if VERSION > 8
// FUNCTION v1522 0x005df940
Polygon_00523d80 *CommonUnitDesc_Engine::FUN_v1522_005df940()
{
    if (!(unsigned char)(((m_3c >> 1) & 1) != 0)) {
        g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
        m_3c |= 2;
    }
    return &m_24;
}
#endif

#if VERSION > 8
// FUNCTION 0x0055d050
void CommonUnitDesc_Engine::FUN_0055d050()
{
#if VERSION > 8
    if (!(unsigned char)(((m_3c >> 1) & 1) != 0)) {
#else
    if (!Bit(m_3c, 1)) {
#endif
        g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
        m_3c |= 2;
    }
    if (m_24.m_00 != 0)
        m_24.FUN_00524050((Rect_00524050 *)&m_04);
    else
        g_006faa38->V2(m_4c, &m_04, 8, 0);
    m_14 = m_04;
#if VERSION > 8
    m_14.m_00 = (m_14.m_00 < 0 ? m_14.m_00 - (16 - 1) : m_14.m_00) / 16;
#else
    m_14.m_00 = Floor16(m_14.m_00, 16);
#endif
#if VERSION > 8
    int v_1;
    {
    int x_1 = m_14.m_08;
    int d_1 = 16;
    if (x_1 >= 0) x_1 = x_1 + d_1 - 1; v_1 = x_1 / d_1;
    }
    m_14.m_08 = v_1;
#else
    m_14.m_08 = Ceil16(m_14.m_08, 16);
#endif
#if VERSION > 8
    m_14.m_04 = (m_14.m_04 < 0 ? m_14.m_04 - (16 - 1) : m_14.m_04) / 16;
#else
    m_14.m_04 = Floor16(m_14.m_04, 16);
#endif
#if VERSION > 8
    int v_2;
    {
    int x_2 = m_14.m_0c;
    int d_2 = 16;
    if (x_2 >= 0) x_2 = x_2 + d_2 - 1; v_2 = x_2 / d_2;
    }
    m_14.m_0c = v_2;
#else
    m_14.m_0c = Ceil16(m_14.m_0c, 16);
#endif
    m_3c |= 4;
}
#endif

#if VERSION > 8
// FUNCTION 0x0055d160
void CommonUnitDesc_Engine::FUN_0055d160()
{
#if VERSION > 8
    if (!(unsigned char)(((m_3c >> 1) & 1) != 0)) {
#else
    if (!Bit(m_3c, 1)) {
#endif
        g_006faa38->V4(m_4c, &m_24, 8, 0, 0);
        m_3c |= 2;
    }
    if (m_24.m_00 != 0) {
        Class_004d24e0 **p = &m_2c;
        g_006faa38->V7(&m_24, p);
        if (m_30 != 0) {
            m_30->FUN_0058bdd0(*p);
        } else {
            Class_0058bcf0 *n = new Class_0058bcf0(*p);
            m_30 = n;
        }
    } else {
#if VERSION > 8
        delete m_2c; m_2c = 0; delete m_30; m_30 = 0;
#else
        FreeParts();
#endif
    }
    m_3c |= 9;
}
#endif

#if VERSION > 8

class ArrayPool {
public:
    void *FUN_0058f8a0();
    char m_00[0x38];
};
#endif
