// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj388 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0061cbe4 ??_7IsoFootprintRectManager@@6B@
// AT v26 0x00642688 ??_7IsoFootprintRectManager@@6B@
// AT 0x0061cc04 ??_7GE_GlobalData@@6B@
// AT 0x00533080 ??0Class_00533080@@QAE@XZ
// AT 0x00591cb0 ??0Class_00591cb0@@QAE@HHM@Z
// AT 0x005331b0 ?FUN_005331b0@Class_00533080@@QAEXXZ
#include "common/version.h"
#if VERSION > V1_0_0_26
#include "rw/ctoken.h"     // for the order of the functions (FITTED)
#endif
#if VERSION <= 8
#include "cglib/CYString.h"
#endif
// AT v26 0x00642680 ??_7GE_GlobalData@@6B@

#if VERSION > 7
#include "rw/tvset.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > V1_0_0_26
#pragma hdrstop
#include "rw/tvset.h"
#if VERSION > 8
#include "cglib/CYString.h"
#endif
#endif

extern "C" void __cdecl FUN_004d2ce0(char **p);
extern "C" void __cdecl FUN_004d2d10(char **dst, const char *src);
extern "C" void __cdecl FUN_0055ea90();
extern "C" void __cdecl FUN_0058f220();
extern "C" void __cdecl FUN_00555140();
extern "C" void __cdecl FUN_00564c80();
extern "C" void __cdecl FUN_0053cd80(int a);
extern "C" void __cdecl FUN_005605b0();
extern "C" void __cdecl FUN_0053ccf0();
extern "C" void __cdecl FUN_0053e960();
extern "C" void __cdecl FUN_0053fd80();
extern "C" void __cdecl FUN_00587000();
extern "C" void __cdecl FUN_005874d0();
extern "C" void __cdecl FUN_00587aa0();
extern "C" void __cdecl FUN_005834b0();
extern "C" void __cdecl FUN_00585db0();
extern "C" void __cdecl FUN_00585b00();
extern "C" void __cdecl FUN_0055ea80(int a);
extern "C" void __cdecl FUN_0058f130();
extern "C" void __cdecl FUN_00555100(int a);

// An object of 0x80 bytes made from two numbers and a scale.
class Class_00591cb0 {
public:
    Class_00591cb0(int a, int b, float c);
    void FUN_00591f60(int v);
    void FUN_00591eb0(int v);
    char m_pad[0x80];
};
#if VERSION > 8
int gC_v1512_0071c638;       // (the first of them lies last in .bss)
class GE_GlobalData *gQYX_006568a8;
#endif
extern "C" {
Class_00591cb0 *gS_006faa44;
}
extern "C" int g_0064db74;
extern "C" int g_0064db78;

// A one-byte object with no data.
class Class_00533080 {
public:
    Class_00533080();
    void FUN_005331b0();
#if VERSION > 8
    virtual ~Class_00533080();
    virtual void Init_v1522();
#endif
};

// A handler: an object that is only a pointer to its table.
class Reg_004cbc80;
struct Out_005607f0;
class Polygon_00523d80;
class Shape_00524050;
#if VERSION > 8
#define BitGrid Class_004d24e0      // (one type, one name)
#endif
class BitGrid;
class FootprintRectManager {
public:
    virtual void V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d);
    virtual bool V1(unsigned id, int a, int b, int c);
    virtual bool V2(int id, int a, int b, int c);
    virtual int V3(int id, int a, int b, int c);
    virtual bool V4(int id, int a, int b, int c, int d);
    virtual int V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b);
    virtual bool V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b);
    virtual void V7(Shape_00524050 *shape, BitGrid **out);
};
class IsoFootprintRectManager : public FootprintRectManager {
public:
#if VERSION <= 8
    IsoFootprintRectManager() {}
#endif
    virtual void V0(Reg_004cbc80 *reg, Out_005607f0 *out, int c, int d);
    virtual int V5(Reg_004cbc80 *reg, Polygon_00523d80 **out, int tag, int *b);
    virtual bool V6(Reg_004cbc80 *reg, Polygon_00523d80 *dst, int tag, int a, int *b);
};
extern "C" void __cdecl FUN_005605e0(IsoFootprintRectManager *h);


#if VERSION >= V1_0_0_26
void FUN_v26_0059e700();
#endif
class GE_GlobalData {
public:
#if VERSION >= V1_0_0_26
    GE_GlobalData();
#else
    GE_GlobalData(int mode);
#endif
    virtual ~GE_GlobalData();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    virtual void Init_v1522();
#endif
    virtual void FUN_v26_00549890(int mode);
#if VERSION > 8
    virtual void v1522_v3();
    virtual void v1522_v4();
    virtual Class_00533080 *New_v1522();
#endif
    void FUN_v26_00549970(const char *name);
    void FUN_v26_005499b0(const CYString *name);
    void FUN_v26_005499f0(const CYString &name);
#endif
    void FUN_00561550(const char *name);
#if VERSION > 7
    void FUN_v1512_005947d0(const CYString &name);
#else
    void FUN_00561570(const char *name);
#endif
#if VERSION >= V1_0_0_26
    CYString m_04;              // the first name is a string from 1.0.0.26 on
#else
    char *m_04;
#endif
#if VERSION > 7
    CYString m_08;
#else
    char *m_08;
#endif
    Class_00533080 *m_0c;
    int m_10;
#if VERSION >= V1_0_0_26
    int v26_1c;
#endif
};

#if VERSION >= V1_0_0_26
extern "C" int __cdecl FUN_v26_0059e490();
// FITTED, no evidence for its type: seven zero bytes stand behind the flag, and nothing refers to them; three in the expansion.
struct Flag_v26_00677620 {
    bool on;
#if !EXPANSION
    int m_04;
#endif
};
Flag_v26_00677620 g_v26_00677620 = {
#include "v26_00677620.h"
};
extern bool g_v26_006724b4;
#if VERSION <= 8
GE_GlobalData *gQYX_006568a8;
#endif
#if VERSION <= 8
#if VERSION > 7
int gC_v1512_0071c638;       // (game_setup.cpp names it g_v1512_0071c638; the name decides its place in .bss)
#endif
#endif
#if VERSION > V1_0_0_26
// A set of names nothing uses. The order is GplAI's.
#if VERSION > 8
template <class T> struct NameLess_v1522 : public std::binary_function<T, T, bool> {    // (as in GplAI.h)
    bool operator()(const T &a, const T &b) const { return (b.isWide() ? a.compareTo((const unsigned short *)b.data(), CYString::exact) : a.compareTo(b.data(), CYString::exact)) < 0; }
};
typedef NameLess_v1522<CYString> NameLess_005c5790;
#else
struct NameLess_005c5790 {
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b) < 0; }
};
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
RWTValSet<CYString, NameLess_005c5790> gH_v107_006de668;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <> inline __declspec(noinline) std::set<CYString, NameLess_005c5790>::set(const NameLess_005c5790 &less) : _Mybase(less, std::allocator<CYString>()) {}       // (FITTED: called, not opened)
struct NameSet_v902 {                                       // (FITTED: RWTValSet, but its constructor and destructor have no copy in the program)
    __declspec(dllimport) __forceinline NameSet_v902(const NameLess_005c5790 &less = NameLess_005c5790()) : impl_(less) {}
    __declspec(dllimport) __forceinline ~NameSet_v902() {}
    std::set<CYString, NameLess_005c5790> impl_;
};
NameSet_v902 gH_v107_006de668;
#endif
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (whose file the two are of is LIKELY this one: they stand in front of its first function)
class Class_00584a20 {
public:
    virtual ~Class_00584a20();
};
extern Class_00584a20 *g_v902_0061de60;
// FUNCTION v902 0x004903b0
void FUN_v902_004903b0(Class_00584a20 *p)
{
    delete g_v902_0061de60;
    g_v902_0061de60 = p;
}
// FUNCTION v902 0x004903e0
void FUN_v902_004903e0()
{
}
#endif
#if VERSION > 8
// FUNCTION v1522 0x005af130
GE_GlobalData::GE_GlobalData()
    : v26_1c(0)
{
}

// FUNCTION v1522 0x005af1a0
void GE_GlobalData::Init_v1522()
{
    FUN_005605b0();
    FUN_0053ccf0();
    FUN_00587000();
    FUN_005874d0();
    FUN_00587aa0();
    FUN_0053e960();
    FUN_0053fd80();
    FUN_005834b0();
    FUN_00585db0();
    FUN_00585b00();
    FUN_0055ea80(0);
    FUN_0058f130();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none)
    FUN_v26_0059e490();
#endif
    m_0c = New_v1522();
    m_0c->Init_v1522();
    m_10 = 0x32;
    g_v26_006724b4 = g_v26_00677620.on;
}



// FUNCTION v1522 0x005af220
Class_00533080 *GE_GlobalData::New_v1522()
{
    return new Class_00533080;
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_005af280 {
    void *f(unsigned flags);
};

// FUNCTION v1522 0x005af280
void *Small_v1522_005af280::f(unsigned flags)
{
    if (flags & 1)
        operator delete(this);
    return this;
}

inline FootprintRectManager *Make_v1522() { return new FootprintRectManager; }

// FUNCTION v1522 0x005af2b0
void GE_GlobalData::v1522_v3()
{
}

// FUNCTION v1522 0x005af2c0
void GE_GlobalData::v1522_v4()
{
}

GE_GlobalData *__cdecl FUN_v26_00549a80()
{
    if (gQYX_006568a8 == 0) {
        gQYX_006568a8 = new GE_GlobalData;
        gQYX_006568a8->Init_v1522();
    }
    return gQYX_006568a8;
}

// FUNCTION v26 0x00549af0
void __cdecl FUN_v26_00549af0()
{
    delete gQYX_006568a8;
    gQYX_006568a8 = 0;
}

// FUNCTION v26 0x00549b10
void __cdecl FUN_v26_00549b10(GE_GlobalData *p)
{
    delete gQYX_006568a8;
    gQYX_006568a8 = p;
}
#else
// FUNCTION v26 0x005496f0
GE_GlobalData::GE_GlobalData()
    : v26_1c(0)
{
    FUN_005605b0();
#if VERSION <= 7
    m_08 = 0;
#endif
    FUN_0053ccf0();
    FUN_00587000();
    FUN_005874d0();
    FUN_00587aa0();
    FUN_0053e960();
    FUN_0053fd80();
    FUN_005834b0();
    FUN_00585db0();
    FUN_00585b00();
    FUN_0055ea80(0);
    FUN_0058f130();
    FUN_v26_0059e490();
    m_0c = new Class_00533080;
    m_10 = 0x32;
    g_v26_006724b4 = g_v26_00677620.on;
}
#endif

// FUNCTION 0x005614e0
GE_GlobalData::~GE_GlobalData()
{
    Class_00533080 *p = m_0c;
    if (p) {
#if VERSION <= 8
        p->FUN_005331b0();
#endif
        delete p;
    }
    FUN_0055ea90();
    FUN_0058f220();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none)
    FUN_v26_0059e700();
#endif
    FUN_00564c80();
    if (gS_006faa44)
        delete gS_006faa44;
#if VERSION <= 7
    FUN_004d2ce0(&m_08);
#endif
    FUN_0053cd80(0);
    FUN_005605e0(0);
}

// Turns the walk grid on (1) or off.
// FUNCTION v26 0x00549890
void GE_GlobalData::FUN_v26_00549890(int mode)
{
    if (mode != v26_1c) {
        if (mode == 1) {
            gS_006faa44 = new Class_00591cb0(0x37, 0x37, 1.0f);
            gS_006faa44->FUN_00591f60(g_0064db74);
            gS_006faa44->FUN_00591eb0(g_0064db78);
            FUN_005605e0(new IsoFootprintRectManager);
        } else
            FUN_005605b0();
        v26_1c = mode;
    }
}

// FUNCTION v26 0x00549970
void GE_GlobalData::FUN_v26_00549970(const char *name)
{
    if (name)
        m_04 = name;
    else
        m_04.clear();
}

// FUNCTION v26 0x005499b0
void GE_GlobalData::FUN_v26_005499b0(const CYString *name)
{
    if (name)
        m_04 = *name;
    else
        m_04.clear();
}

// FUNCTION v26 0x005499f0
void GE_GlobalData::FUN_v26_005499f0(const CYString &name)
{
    CYString copy(&name);
    m_04 = copy;
}

#if VERSION > 7
// FUNCTION v1512 0x005947d0
void GE_GlobalData::FUN_v1512_005947d0(const CYString &name)
{
    m_08 = name;
}
#else
// FUNCTION 0x00561570
void GE_GlobalData::FUN_00561570(const char *name)
{
    FUN_004d2d10(&m_08, name);
}
#endif

// Makes the one there is.
// FUNCTION v26 0x00549a80
#if VERSION > 8
GE_GlobalData *__cdecl FUN_v26_00549a80();
#else
void __cdecl FUN_v26_00549a80()
{
    if (gQYX_006568a8 == 0)
        gQYX_006568a8 = new GE_GlobalData;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x00549af0
void __cdecl FUN_v26_00549af0()
{
    delete gQYX_006568a8;
    gQYX_006568a8 = 0;
}
#else
void __cdecl FUN_v26_00549af0();
#endif

#if VERSION <= 8
// FUNCTION v26 0x00549b10
void __cdecl FUN_v26_00549b10(GE_GlobalData *p)
{
    delete gQYX_006568a8;
    gQYX_006568a8 = p;
}
#else
void __cdecl FUN_v26_00549b10(GE_GlobalData *p);
#endif
#else
// FUNCTION 0x00561300
GE_GlobalData::GE_GlobalData(int mode)
{
    if (mode == 1) {
        gS_006faa44 = new Class_00591cb0(0x37, 0x37, 1.0f);
        gS_006faa44->FUN_00591f60(g_0064db74);
        gS_006faa44->FUN_00591eb0(g_0064db78);
        FUN_005605e0(new IsoFootprintRectManager);
    } else
        FUN_005605b0();
#if VERSION < V1_0_0_26
    m_04 = 0;
#endif
    m_08 = 0;
    FUN_0053ccf0();
    FUN_00587000();
    FUN_005874d0();
    FUN_00587aa0();
    FUN_0053e960();
    FUN_0053fd80();
    FUN_005834b0();
    FUN_00585db0();
    FUN_00585b00();
    FUN_0055ea80(0);
    FUN_0058f130();
    FUN_00555100(0);
    m_0c = new Class_00533080;
    m_10 = 0x32;
}
#endif


#if VERSION < V1_0_0_26
// FUNCTION 0x005614e0
GE_GlobalData::~GE_GlobalData()
{
    Class_00533080 *p = m_0c;
    if (p) {
        p->FUN_005331b0();
        delete p;
    }
    FUN_0055ea90();
    FUN_0058f220();
    FUN_00555140();
    FUN_00564c80();
    if (gS_006faa44)
        delete gS_006faa44;
    FUN_004d2ce0(&m_04);
    FUN_004d2ce0(&m_08);
    FUN_0053cd80(0);
    FUN_005605e0(0);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00561550
void GE_GlobalData::FUN_00561550(const char *name)
{
    FUN_004d2d10(&m_04, name);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00561570
void GE_GlobalData::FUN_00561570(const char *name)
{
    FUN_004d2d10(&m_08, name);
}
#endif

