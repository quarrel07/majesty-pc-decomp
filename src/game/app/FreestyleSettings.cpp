// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /MT /GR /YX
// Object obj177 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006562e8 _$S48
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532cec ??8@YA_NABVRWCString@@PBD@Z
// AT 0x005e87cd _sprintf
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005a2a10 ??0Class_005a2a10@@QAE@ABV0@@Z
// AT 0x005a2bf0 ??1Class_005a2a10@@UAE@XZ
// AT 0x005a4c90 ?FUN_005a4c90@Class_005a4c90@@QAE?AVRWCString@@XZ
// AT 0x005a1430 ??0Class_005a1430@@QAE@ABV0@@Z
// AT 0x005a1500 ??1Class_005a1430@@UAE@XZ
// AT 0x004a0600 ?FUN_004a0600@Class_0049fb90@@QAEPAVClass_005a1430@@H@Z
// AT 0x0049fb90 ?FUN_0049fb90@Class_0049fb90@@QAEPAVClass_005a2a10@@H@Z
// AT 0x005a4990 _FUNE_005a4990
// AT 0x0049e400 _FUN_0049e400
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e642f ??0ofstream@@QAE@PBDHH@Z
// AT 0x005e65fe ??1ofstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT v1512 0x004ef470 ??0Class_004c0d80@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004ee910 ??0Class_004c0630@@QAE@ABVCYString@@HH@Z
#include "common/version.h"
#include <iostream>
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#include "common/angle.h"
#include <stddef.h>
#include <stdio.h>
#if EXPANSION
#include <windows.h>
#include <mmsystem.h>
#include <fstream.h>
#endif
#include "rw/tvordvec.h"
#include <vector>

#if VERSION >= V1_0_0_26
#define SIZE_005a2a10 0x68
#define SIZE_005a1430 0x38
#else
#define SIZE_005a1430 0x28
#define SIZE_005a2a10 0x58   // from the stack frames of 00499460 (Class_005a1430: 0x28, as in RGSSurfaceChart.cpp)
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/files_v1512.h"

const CYString &FUN_v1512_004b8ad0();     // the folder of the player's files
#endif

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *__cdecl FUN_00415740(void);

// A named object of the game's tables: a copy of it can tell its name.
class Class_005a4c90 {
public:
    CYName FUN_005a4c90();
    virtual ~Class_005a4c90();
};

class Class_005a2a10 : public Class_005a4c90 {
public:
    Class_005a2a10(const Class_005a2a10 &o);
    virtual ~Class_005a2a10();
#if VERSION > 8
    int m_pad[(SIZE_005a2a10 - 4) / 4];
#else
    char m_pad[SIZE_005a2a10 - 4];
#endif
};

class Class_005a1430 : public Class_005a4c90 {
public:
    Class_005a1430(const Class_005a1430 &o);
    virtual ~Class_005a1430();
#if VERSION > 8
    int m_pad[(SIZE_005a1430 - 4) / 4];
#else
    char m_pad[SIZE_005a1430 - 4];
#endif
};

extern "C" void *__cdecl FUNE_005a4990();
extern "C" unsigned __cdecl FUN_0049e400(CYString name);

// One entry of the game's table (0x11c bytes).
class Class_0049fb90 {
public:
    Class_005a2a10 *FUN_0049fb90(int e);
    Class_005a1430 *FUN_004a0600(int e);
#if VERSION >= V1_0_0_26
    char m_pad[0x138];
#else
    char m_pad[0x11c];
#endif
};
extern RWTValOrderedVector<Class_0049fb90> gDYZ_00656348;
#if VERSION >= V1_0_0_26

#if VERSION > 8
#define Id_v1522 Fixed_004c8a99         // (the name 038 and six others give it, whose copy of the constructor LINK keeps: 0044e4d0)
struct Id_v1522 {                       // the code of a quest: the class of QuestData.cpp
    Id_v1522() {}
    Id_v1522(const Id_v1522 &o) : m_00(o.m_00) {}
    unsigned long m_00;
};
#endif
// The game's data (its own object holds the scenes by code from 1.0.0.26 on).
class Class_004b6a80 {
public:
#if VERSION > 8
    Id_v1522 FUN_v26_004bb170(int set);
    Class_0049fb90 *FUNPRW_v26_004ba2d0(Id_v1522 code);
    Class_0049fb90 *FUNPRW_v26_004ba2d0(int code);        // FITTED: which of the two forms is not known
#else
    int FUN_v26_004bb170(int set);
    Class_0049fb90 *FUNPRW_v26_004ba2d0(int code);
#endif
};
extern "C" Class_004b6a80 *__cdecl FUN_004b6a80();
#endif

class Class_004c0d80 {
public:
#if EXPANSION
#if VERSION > 7
    Class_004c0d80(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
#else
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0) {}
#endif
    ~Class_004c0d80();
#endif
    int FUN_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    char *FUN_004c0f50();
#if EXPANSION
    istream *m_00;
    int m_04;
    char m_08;
    char v26_09;
    int v26_0c, v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

class Class_004c0630 {
public:
#if EXPANSION
#if VERSION > 7
    Class_004c0630(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004ef460();
#else
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
#endif
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c06d0(const char *s);
#if EXPANSION
    ostream *m_00;
    int m_04;
    char m_08;
#endif
#if VERSION > 7
    int m_v1512_0c;
#endif
};

// A set of thirteen settings (game kind, map kind and so on) with its stream form.
// Width and height of a map size.
#if EXPANSION
void __cdecl FUN_004d2d00(void *p);
extern const char g_006544d4[];

// Files and folders.
struct Class_Find_004d3ca0 {
    char m_00;
    char m_01;
    char m_02[0x106];
    WIN32_FIND_DATAA m_108;
    HANDLE m_248;
};
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
void __cdecl FUN_004d2da0(char *dst, const char *src, int n);
int __cdecl FUN_004d3f50(char *name, const char *ext, char flag);
void __cdecl FUN_004d4040(char *path, const char *dir, char flag);
void __cdecl FUN_004d3aa0(Class_Find_004d3ca0 *f);
int __cdecl FUN_004d3ad0(const char *pattern, int a, Class_Find_004d3ca0 *f);
char *__cdecl FUN_004d3ca0(Class_Find_004d3ca0 *f);
int __cdecl FUN_004d31b0(const char *path);

// Random numbers.
class Class_004c7710 {
public:
#if VERSION <= 8
    Class_004c7710(int seed) { FUN_004c7790(seed); }
#endif
    void FUN_004c7790(int seed);
    int FUN_004c7710(int n);
    int m_00, m_04;
};
#if VERSION > 8
// Its constructor from a number is a class template's, as in src/game/ui/MenuFreestyle.cpp and src/cglib/Random.cpp: the program holds one copy, 0046f310.
// (FITTED: written out for int, so that the copy stands in front of the function that uses it)
template <class T> struct Seeded_v1522;
template <> struct Seeded_v1522<int> : Class_004c7710 {
    explicit Seeded_v1522(int seed) { FUN_004c7790(seed); }
};
#endif

// The limits for each kind of building; the set's name comes first.
class Limits_v107_004baa10 {
public:
    void FUN_v107_004ba320();
    CYString m_00;
};
extern Limits_v107_004baa10 g_v107_0069b278;
#endif

struct Size_00499810 {
    int w, h;
};

#if VERSION > 8
struct Pair_00499dc0 { int m_00, m_04; };
#endif
class Class_004992d0 {
public:
    Class_004992d0();
    Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j
#if VERSION >= V1_0_0_26
        , int k, int l
#endif
#if EXPANSION
        , bool m, int n, int o
#endif
        );
    Class_004992d0(const Class_004992d0 &o);
    ~Class_004992d0();
    Class_004992d0 &FUN_004993e0(const Class_004992d0 *o);
    int FUN_00499440();
    static Class_004992d0 g_006562f0;
    void FUN_00499450(int v);
    int FUN_00499620();
    void FUN_00499630(int v);
    int FUN_00499840();
    void FUN_00499850(int v);
    Size_00499810 FUN_00499810(int big);
    int FUN_00499a20();
    void FUN_00499a30(int v);
    int FUN_00499bb0();
    void FUN_00499bc0(int v);
    void FUN_00499bd0(int v);
    int FUN_00499be0();
    void FUN_00499bf0(int v);
    int FUN_00499c30();
    void FUN_00499c40(int v);
    int FUN_00499cb0();
    void FUN_00499cc0(int v);
#if VERSION > 8
    Pair_00499dc0 FUN_00499dc0();
#else
    void FUN_00499dc0(int *out);
#endif
    void FUN_00499de0(int a, int b);
    int FUN_00499eb0();
    void FUN_00499ec0(int v);
    int FUN_00499ed0();
    void FUN_00499ee0(int v);
    void FUN_00499ef0();
    CYString FUN_00499460();
    CYString FUN_00499640();
    CYString FUN_00499860();
    CYString FUN_00499a40();
    CYString FUN_00499c00();
    CYString FUN_00499c50();
    CYString FUN_00499cd0();
    CYString FUN_00499e00();
#if EXPANSION
    Class_004992d0(Class_004c0d80 *rd);
    const CYString &FUN_v107_004aad60() const;
    void FUN_v107_004aad50(const CYString &s);
    int FUN_v107_004aad70(const CYString &path);
    int FUN_v107_004aae40(const CYString &path);
#if VERSION > 8
    void FUN_v107_004aaf20(const CYString &path);
#else
    int FUN_v107_004aaf20(const CYString &path);
#endif
    bool FUN_v107_004aaf50(const CYString &name, CYString &path);
    void FUN_v107_004ab1e0(const CYString &name, CYString &path);
    bool FUN_v107_004ab270(const CYString &name);
    bool FUN_v107_004ab400(const CYString &name);
    bool FUN_v107_004ab550(const CYString &name);
    static CYString gB_v107_0069b150;
#if VERSION > 7
    static void FUN_v1512_004ae7c0(const CYString &name);
    static const CYString &FUN_v1512_004ae810();
#endif
#else
    Class_004992d0 *FUN_00499f20(Class_004c0d80 *rd);
#endif
    bool FUN_00499f40(Class_004c0d80 *rd);
    bool FUN_0049a100(Class_004c0630 *wr);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
#if VERSION > 8
    struct { int m_24, m_28; } m_size;            // the size of the map: one member of two numbers (its zeros have a register of their own)
#else
    int m_24;
    int m_28;
#endif
    int m_2c;
    int m_30;
#if VERSION >= V1_0_0_26
    int v26_34;
    int v26_38;                 // "Rel" or another set
#endif
#if EXPANSION
    CYString m_v107_3c;
    CYString m_v107_48;
    bool m_v107_54;
    int m_v107_58;
    int m_v107_5c;
#endif
};

#if VERSION > 8
#define m_24 m_size.m_24
#define m_28 m_size.m_28
#endif
Class_004992d0 Class_004992d0::g_006562f0;
#if EXPANSION
CYString Class_004992d0::gB_v107_0069b150;       // the folder of the kept sets
#endif

// FUNCTION 0x004992d0
Class_004992d0::Class_004992d0()
#if EXPANSION
    : m_00(0x49474542), m_04(0x49474542), m_08(0x454e4f4e), m_0c(0x444e4152), m_10(0), m_14(0), m_18(30000), m_1c(0), m_20(0),
#if VERSION > 8
      m_size(), m_2c(0x54495247), m_30(0), v26_34(0), v26_38(0x406c6552)
#else
      m_2c(0x54495247), m_30(0), v26_34(0), v26_38(0x406c6552)
#endif
{
#if VERSION > 8
    m_v107_54 = false;
    m_v107_58 = 0x454e4f4e;
    m_v107_5c = 0x454e4f4e;
    m_24 = 0x80;
    m_28 = 0x80;
#else
    m_24 = 0x80;
    m_28 = 0x80;
    m_v107_54 = false;
    m_v107_58 = 0x454e4f4e;
    m_v107_5c = 0x454e4f4e;
#endif
}
#else
{
    m_00 = 0x49474542;
    m_04 = 0x49474542;
    m_08 = 0x454e4f4e;
    m_10 = 0;
    m_14 = 0;
    m_1c = 0;
    m_20 = 0;
    m_30 = 0;
#if VERSION >= V1_0_0_26
    v26_34 = 0;
#endif
    m_0c = 0x444e4152;
    m_18 = 30000;
    m_2c = 0x54495247;
#if VERSION >= V1_0_0_26
    v26_38 = 0x6c6552;
#endif
    m_24 = 0x80;
    m_28 = 0x80;
}
#endif

// FUNCTION 0x00499320
#if VERSION >= V1_0_0_26
#if EXPANSION
Class_004992d0::Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, bool m, int n, int o)
#else
Class_004992d0::Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l)
#endif
#else
Class_004992d0::Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j)
#endif
#if EXPANSION
    : m_00(a), m_04(b), m_08(c), m_0c(d),
#if VERSION > 7
      m_10(0), m_14(0),
#endif
      m_18(e), m_1c(f), m_20(g), m_2c(h), m_30(j), v26_34(k), v26_38(l),
      m_v107_54(m), m_v107_58(n), m_v107_5c(o)
{
    m_24 = m_28 = i;
}
#else
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_18 = e;
    m_1c = f;
    m_20 = g;
    m_2c = h;
    m_30 = j;
#if VERSION >= V1_0_0_26
    v26_34 = k;
    v26_38 = l;
#endif
    m_28 = i;
    m_24 = i;
}
#endif

// FUNCTION 0x00499370
Class_004992d0::Class_004992d0(const Class_004992d0 &o)
#if EXPANSION
    : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14), m_18(o.m_18), m_1c(o.m_1c), m_20(o.m_20),
#if VERSION > 8
      m_size(o.m_size), m_2c(o.m_2c), m_30(o.m_30), v26_34(o.v26_34), v26_38(o.v26_38),
#else
      m_24(o.m_24), m_28(o.m_28), m_2c(o.m_2c), m_30(o.m_30), v26_34(o.v26_34), v26_38(o.v26_38),
#endif
      m_v107_3c(o.m_v107_3c), m_v107_48(o.m_v107_48), m_v107_54(o.m_v107_54), m_v107_58(o.m_v107_58), m_v107_5c(o.m_v107_5c)
{
}
#else
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
#if VERSION >= V1_0_0_26
    v26_34 = o.v26_34;
    v26_38 = o.v26_38;
#endif
}
#endif

// FUNCTION 0x004993d0
Class_004992d0::~Class_004992d0()
{
}

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x004993e0
Class_004992d0 &Class_004992d0::FUN_004993e0(const Class_004992d0 *o)
{
    if (this != o) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
        m_0c = o->m_0c;
        m_10 = o->m_10;
        m_14 = o->m_14;
        m_1c = o->m_1c;
        m_20 = o->m_20;
        m_24 = o->m_24;
        m_28 = o->m_28;
        m_18 = o->m_18;
        m_2c = o->m_2c;
        m_30 = o->m_30;
#if VERSION >= V1_0_0_26
        v26_34 = o->v26_34;
        v26_38 = o->v26_38;
#endif
#if EXPANSION
        m_v107_3c = o->m_v107_3c;
        m_v107_48 = o->m_v107_48;
        m_v107_54 = o->m_v107_54;
        m_v107_58 = o->m_v107_58;
        m_v107_5c = o->m_v107_5c;
#endif
    }
    return *this;
}
#endif

// FUNCTION 0x00499440
int Class_004992d0::FUN_00499440()
{
    return m_00;
}

// FUNCTION 0x00499450
void Class_004992d0::FUN_00499450(int v)
{
    m_00 = v;
}

// FUNCTION 0x00499460
CYString Class_004992d0::FUN_00499460()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Id_v1522 quest = FUN_004b6a80()->FUN_v26_004bb170(v26_38);
#else
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(FUN_004b6a80()->FUN_v26_004bb170(v26_38));
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    if (m_00 == 0x49474542)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
    if (m_00 == 0x41564441)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
    if (m_00 == 0x45505845)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
#if VERSION >= V1_0_0_26
#else
    FUNE_005a4990();
#endif
#if VERSION > 8
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(quest.m_00);
    if (elem)
        return CYString(elem->FUN_0049fb90(m_00)->FUN_005a4c90());
    return CYString("");
#else
    Class_005a2a10 tmp(*elem->FUN_0049fb90(m_00));
    return tmp.FUN_005a4c90();
#endif
}

// FUNCTION 0x00499620
int Class_004992d0::FUN_00499620()
{
    return m_08;
}

// FUNCTION 0x00499630
void Class_004992d0::FUN_00499630(int v)
{
    m_08 = v;
}

// FUNCTION 0x00499640
CYString Class_004992d0::FUN_00499640()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Id_v1522 quest = FUN_004b6a80()->FUN_v26_004bb170(v26_38);
#else
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(FUN_004b6a80()->FUN_v26_004bb170(v26_38));
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    if (m_08 == 0x49474542)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
    if (m_08 == 0x41564441)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
    if (m_08 == 0x45505845)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
    if (m_08 == 0x454e4f4e)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
#if VERSION > 8
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(quest.m_00);
    if (elem)
        return CYString(elem->FUN_0049fb90(m_08)->FUN_005a4c90());
    return CYString("");
#else
    Class_005a2a10 tmp(*elem->FUN_0049fb90(m_08));
    return tmp.FUN_005a4c90();
#endif
}

// FUNCTION 0x00499810
Size_00499810 Class_004992d0::FUN_00499810(int big)
{
    Size_00499810 s;
    switch (big) {
    case 0:
        s.h = s.w = 0x80;
        break;
    case 1:
        s.h = s.w = 0x100;
        break;
#if VERSION >= V1_0_0_26
    case 2:
        s.h = s.w = 0x200;
        break;
    case 3:
        s.h = s.w = 0x400;
        break;
#endif
    default:
        s.h = s.w = 0x100;
        break;
    }
    return s;
}

// FUNCTION 0x00499840
int Class_004992d0::FUN_00499840()
{
    return m_04;
}

// FUNCTION 0x00499850
void Class_004992d0::FUN_00499850(int v)
{
    m_04 = v;
}

// FUNCTION 0x00499860
CYString Class_004992d0::FUN_00499860()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Id_v1522 quest = FUN_004b6a80()->FUN_v26_004bb170(v26_38);
#else
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(FUN_004b6a80()->FUN_v26_004bb170(v26_38));
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    if (m_04 == 0x49474542)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
    if (m_04 == 0x41564441)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
    if (m_04 == 0x45505845)
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
#if VERSION > 8
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(quest.m_00);
    if (elem)
        return CYString(elem->FUN_0049fb90(m_04)->FUN_005a4c90());
    return CYString("");
#else
    Class_005a2a10 tmp(*elem->FUN_0049fb90(m_04));
    return tmp.FUN_005a4c90();
#endif
}

// FUNCTION 0x00499a20
int Class_004992d0::FUN_00499a20()
{
    return m_0c;
}

// FUNCTION 0x00499a30
void Class_004992d0::FUN_00499a30(int v)
{
    m_0c = v;
}

// FUNCTION 0x00499a40
CYString Class_004992d0::FUN_00499a40()
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int quest = FUN_004b6a80()->FUN_v26_004bb170(v26_38).m_00;
#else
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(FUN_004b6a80()->FUN_v26_004bb170(v26_38));
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    if (m_0c != 0x444e4152) {
#if VERSION > 8
        Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0((Id_v1522 &)quest);
        if (elem) {
            Class_005a1430 *map = elem->FUN_004a0600(m_0c);
            if (map)
                return CYString(map->FUN_005a4c90());
        }
        return CYString("none");
#else
        Class_005a1430 tmp(*elem->FUN_004a0600(m_0c));
        return tmp.FUN_005a4c90();
#endif
    }
    return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x6d)));
}

// FUNCTION 0x00499bb0
int Class_004992d0::FUN_00499bb0()
{
    return m_10;
}

// FUNCTION 0x00499bc0
void Class_004992d0::FUN_00499bc0(int v)
{
    m_10 = v;
}

// FUNCTION 0x00499bd0
void Class_004992d0::FUN_00499bd0(int v)
{
    m_14 = v;
}

// FUNCTION 0x00499be0
int Class_004992d0::FUN_00499be0()
{
    return m_18;
}

// FUNCTION 0x00499bf0
void Class_004992d0::FUN_00499bf0(int v)
{
    m_18 = v;
}

// FUNCTION 0x00499c00
CYString Class_004992d0::FUN_00499c00()
{
    return CYString(FUN_00415740()->FUN_00416790(m_14 + TEXT_ID(0x72)));
}

// FUNCTION 0x00499c30
int Class_004992d0::FUN_00499c30()
{
    return m_1c;
}

// FUNCTION 0x00499c40
void Class_004992d0::FUN_00499c40(int v)
{
    m_1c = v;
}

// FUNCTION 0x00499c50
CYString Class_004992d0::FUN_00499c50()
{
    switch (m_1c) {
    case 0:
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x77)));
    case 1:
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x78)));
    case 2:
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x79)));
    case 3:
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x7a)));
    default:
        return CYString(FUN_00415740()->FUN_00416790(TEXT_ID(0x72)));
    }
}

// FUNCTION 0x00499cb0
int Class_004992d0::FUN_00499cb0()
{
    return m_20;
}

// FUNCTION 0x00499cc0
void Class_004992d0::FUN_00499cc0(int v)
{
    m_20 = v;
}

// FUNCTION 0x00499cd0
CYString Class_004992d0::FUN_00499cd0()
{
#if VERSION >= V1_0_0_26
    CYString s;
    switch (m_1c) {
    case 1:
        FUN_v26_004d3ae0(&s, &FUN_00415740()->FUN_00416790(TEXT_ID(0x82)), m_20);
        break;
    case 2:
        FUN_v26_004d3ae0(&s, &FUN_00415740()->FUN_00416790(TEXT_ID(0x83)), m_20);
        break;
    }
    return s;
#else
    CYString s;
    char buf[80];
    switch (m_1c) {
    case 0:
        s = "";
        break;
    case 1:
        s = FUN_00415740()->FUN_00416790(TEXT_ID(0x82));
        break;
    case 2:
        s = FUN_00415740()->FUN_00416790(TEXT_ID(0x83));
        break;
    default:
        s = "";
    }
    if (!(s == "")) {
        sprintf(buf, s.data(), m_20);
        s = buf;
    }
    return s;
#endif
}

#if EXPANSION
#if VERSION <= 8
// FUNCTION v107 0x004aad50
void Class_004992d0::FUN_v107_004aad50(const CYString &s)
{
    m_v107_3c = s;
}
#endif
// FUNCTION v107 0x004aad60
const CYString &Class_004992d0::FUN_v107_004aad60() const
{
    return m_v107_3c;
}

#if VERSION <= 8
// A set of settings kept in a file.
// FUNCTION v107 0x004aad70
int Class_004992d0::FUN_v107_004aad70(const CYString &path)
{
#if VERSION > 7
    int e;
    Class_004c0d80 rd(path, ios::nocreate | ios::binary, filebuf::openprot);
    if (rd.IsOpen_v1512_004efcf0())
        e = FUN_00499f40(&rd);
    else
        e = ERROR_OPEN_FAILED;
    return e;
#else
    ifstream f(path.data(), ios::nocreate | ios::binary);
    int e;
    if (f.is_open()) {
        Class_004c0d80 rd(&f);
        e = FUN_00499f40(&rd);
    } else
        e = ERROR_OPEN_FAILED;
    return e;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004aae40
int Class_004992d0::FUN_v107_004aae40(const CYString &path)
{
#if VERSION > 7
    int e;
    Class_004c0630 wr(path, ios::out | ios::trunc | ios::binary, filebuf::openprot);
    if (wr.IsOpen_v1512_004ef460())
        e = FUN_0049a100(&wr);
    else
        e = ERROR_OPEN_FAILED;
    return e;
#else
    ofstream f(path.data(), ios::out | ios::trunc | ios::binary);
    int e;
    if (f.is_open()) {
        Class_004c0630 wr(&f);
        e = FUN_0049a100(&wr);
    } else
        e = ERROR_OPEN_FAILED;
    return e;
#endif
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x004e2610
void Class_004992d0::FUN_v107_004aaf20(const CYString &path)
{
    FUN_v1512_005019f0()->Delete(path);
}
#else
// FUNCTION v107 0x004aaf20
// FUNCTION v1512 0x004ad9e0
int Class_004992d0::FUN_v107_004aaf20(const CYString &path)
{
#if VERSION > 7
    return FUN_v1512_005019f0()->Delete(path);
#else
    char name[MAX_PATH];
    FUN_004d2ab0(name, path.data(), sizeof(name));
    return FUN_004d31b0(name);
#endif
}
#endif

#if VERSION <= 8
// The file that holds the set of this name.
// FUNCTION v107 0x004aaf50
bool Class_004992d0::FUN_v107_004aaf50(const CYString &name, CYString &path)
{
#if VERSION > 7
    bool found = false;
    Class_004992d0 set;
    CYString pattern;
    pattern = "*";
    {
        CYString ext("STY");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, FUN_v1512_004ae810(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, FUN_v1512_004ae810(), true);
            set.FUN_v107_004aad70(file);
            if (set.m_v107_48 == name) {
                path = file;
                found = true;
                break;
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
    return found;
#else
    bool found = false;
    Class_004992d0 set;
    char pattern[MAX_PATH];
    FUN_004d2ab0(pattern, "*", sizeof(pattern));
    FUN_004d3f50(pattern, "STY", 1);
    char folder[MAX_PATH];
    FUN_004d2ab0(folder, gB_v107_0069b150.data(), sizeof(folder));
    FUN_004d4040(pattern, folder, 1);
    Class_Find_004d3ca0 find;
    if (FUN_004d3ad0(pattern, 0, &find)) {
        char *file;
        while ((file = FUN_004d3ca0(&find)) != 0) {
            char full[MAX_PATH];
            strcpy(full, file);
            FUN_004d4040(full, folder, 1);
            set.FUN_v107_004aad70(full);
            if (set.m_v107_48 == name) {
                path = full;
                found = true;
                break;
            }
        }
        FUN_004d3aa0(&find);
    }
    return found;
#endif
}
#endif

#if VERSION <= 8
// A new file for the set of this name.
// FUNCTION v107 0x004ab1e0
void Class_004992d0::FUN_v107_004ab1e0(const CYString &name, CYString &path)
{
#if VERSION > 7
    CYString full("free");
    full += name;
    {
        CYString ext("STY");
        FUN_v1512_005019f0()->SetExtension(&full, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&full, FUN_v1512_004ae810(), true);
    path = full;
#else
    char full[MAX_PATH];
    sprintf(full, "free");
    FUN_004d2da0(full, name.data(), sizeof(full));
    FUN_004d3f50(full, "STY", 1);
    char folder[MAX_PATH];
    FUN_004d2ab0(folder, gB_v107_0069b150.data(), sizeof(folder));
    FUN_004d4040(full, folder, 1);
    path = full;
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004ab270
bool Class_004992d0::FUN_v107_004ab270(const CYString &name)
{
    bool done = false;
    CYString path;
    m_v107_48 = name;
    if (!FUN_v107_004aaf50(name, path))
        FUN_v107_004ab1e0(name, path);
    if (FUN_v107_004aae40(path) == 0)
        done = true;
    return done;
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004ab400
bool Class_004992d0::FUN_v107_004ab400(const CYString &name)
{
    bool done = false;
    CYString path;
    if (FUN_v107_004aaf50(name, path)) {
        if (FUN_v107_004aad70(path) != 0) {
#if VERSION > 8
            Seeded_v1522<int> random(timeGetTime());
#else
            Class_004c7710 random(timeGetTime());
#endif
            m_30 = random.FUN_004c7710(999999999);
            g_v107_0069b278.m_00 = m_v107_3c;
            g_v107_0069b278.FUN_v107_004ba320();
            done = true;
        }
    }
    return done;
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004ab550
bool Class_004992d0::FUN_v107_004ab550(const CYString &name)
{
    bool done = false;
    CYString path;
    if (FUN_v107_004aaf50(name, path)) {
        FUN_v107_004aaf20(path);
        done = true;
    }
    return done;
}
#endif
#endif

// FUNCTION 0x00499dc0
#if VERSION > 8
Pair_00499dc0 Class_004992d0::FUN_00499dc0()
{
    Pair_00499dc0 p;
    p.m_00 = m_24;
    p.m_04 = m_28;
    return p;
}
#else
void Class_004992d0::FUN_00499dc0(int *out)
{
    out[0] = m_24;
    out[1] = m_28;
}
#endif

// FUNCTION 0x00499de0
void Class_004992d0::FUN_00499de0(int a, int b)
{
    m_24 = a;
    m_28 = b;
}

// FUNCTION 0x00499e00
CYString Class_004992d0::FUN_00499e00()
{
#if VERSION >= V1_0_0_26
    CYString s;
    FUN_v26_004d3ae0(&s, &FUN_00415740()->FUN_00416790(TEXT_ID(0x81)), m_24, m_28);
    return s;
#else
    char buf[80];
    sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x81)), m_24, m_28);
    CYString s;
    s = buf;
    return s;
#endif
}

// FUNCTION 0x00499eb0
int Class_004992d0::FUN_00499eb0()
{
    return m_2c;
}

// FUNCTION 0x00499ec0
void Class_004992d0::FUN_00499ec0(int v)
{
    m_2c = v;
}

// FUNCTION 0x00499ed0
int Class_004992d0::FUN_00499ed0()
{
    return m_30;
}

// FUNCTION 0x00499ee0
void Class_004992d0::FUN_00499ee0(int v)
{
    m_30 = v;
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004e2730 {
    int FUN_v1522_004e2730();
    char m_00[0x8];
    int m_08;
};
// FUNCTION v1522 0x004e2730
int Class_v1522_004e2730::FUN_v1522_004e2730()
{
    return m_08;
}

// FUNCTION 0x004993e0
Class_004992d0 &Class_004992d0::FUN_004993e0(const Class_004992d0 *o)
{
    if (this != o) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
        m_0c = o->m_0c;
        m_10 = o->m_10;
        m_14 = o->m_14;
        m_1c = o->m_1c;
        m_20 = o->m_20;
        m_24 = o->m_24;
        m_28 = o->m_28;
        m_18 = o->m_18;
        m_2c = o->m_2c;
        m_30 = o->m_30;
#if VERSION >= V1_0_0_26
        v26_34 = o->v26_34;
        v26_38 = o->v26_38;
#endif
#if EXPANSION
        m_v107_3c = o->m_v107_3c;
        m_v107_48 = o->m_v107_48;
        m_v107_54 = o->m_v107_54;
        m_v107_58 = o->m_v107_58;
        m_v107_5c = o->m_v107_5c;
#endif
    }
    return *this;
}

// FUNCTION v107 0x004aad50
void Class_004992d0::FUN_v107_004aad50(const CYString &s)
{
    m_v107_3c = s;
}
#endif

// FUNCTION 0x00499ef0
void Class_004992d0::FUN_00499ef0()
{
#if VERSION >= V1_0_0_26 && !EXPANSION
    v26_38 = 0x6c6552;
#endif
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_18 = 0;
    m_2c = 0;
    m_30 = 0;
#if VERSION >= V1_0_0_26
    v26_34 = 0;
#endif
#if EXPANSION
    v26_38 = 0x406c6552;
    m_v107_3c = g_006544d4;
    m_v107_54 = false;
    m_v107_58 = 0x454e4f4e;
    m_v107_5c = 0x454e4f4e;
#endif
}

#if EXPANSION
#if VERSION <= 8
// FUNCTION 0x00499f20
Class_004992d0::Class_004992d0(Class_004c0d80 *rd)
{
    FUN_00499f40(rd);
}
#endif
#else
// FUNCTION 0x00499f20
Class_004992d0 *Class_004992d0::FUN_00499f20(Class_004c0d80 *rd)
{
    FUN_00499f40(rd);
    return this;
}
#endif

// FUNCTION 0x00499f40
bool Class_004992d0::FUN_00499f40(Class_004c0d80 *rd)
{
    unsigned version;
    int e;
#if VERSION > 8
    FUN_00499ef0();
#else
#if EXPANSION
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
#endif
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_18 = 0;
    m_2c = 0;
    m_30 = 0;
#if VERSION >= V1_0_0_26
    v26_34 = 0;
#if EXPANSION
    v26_38 = 0x406c6552;
#else
    v26_38 = 0x6c6552;
#endif
#endif
#if !EXPANSION
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
#endif
#if VERSION > 7
    m_v107_3c = "";
#elif EXPANSION
    m_v107_3c = g_006544d4;
#endif
#if EXPANSION
    m_v107_54 = false;
    m_v107_58 = 0x454e4f4e;
    m_v107_5c = 0x454e4f4e;
#endif
#endif
    e = rd->FUN_004c0e00((int *)&version);
    if (e == 0) {
#if !EXPANSION
        e = 0;
#endif
        if (version >= 1) {
#if VERSION > 8
            const int &first = rd->FUN_004c0e00((int *)&m_00);       // (FITTED: one value more than the reads need)
            e = first;
#else
            e = rd->FUN_004c0e00((int *)&m_00);
#endif
            if (e == 0) {
                e = rd->FUN_004c0e00((int *)&m_04);
                if (e == 0) {
                    e = rd->FUN_004c0e00((int *)&m_08);
                    if (e == 0) {
                        e = rd->FUN_004c0e00((int *)&m_0c);
                        if (e == 0) {
                            e = rd->FUN_004c0e50((unsigned long *)&m_10);
                            if (e == 0) {
                                e = rd->FUN_004c0e50((unsigned long *)&m_14);
                                if (e == 0) {
                                    e = rd->FUN_004c0e50((unsigned long *)&m_18);
                                    if (e == 0) {
                                        e = rd->FUN_004c0e50((unsigned long *)&m_1c);
                                        if (e == 0) {
                                            e = rd->FUN_004c0e50((unsigned long *)&m_20);
                                            if (e == 0) {
                                                e = rd->FUN_004c0e50((unsigned long *)&m_24);
                                                if (e == 0) {
                                                    e = rd->FUN_004c0e50((unsigned long *)&m_28);
                                                    if (e == 0)
                                                        rd->FUN_004c0e00((int *)&m_2c);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            e = rd->FUN_004c0d80();
        }
        if (version >= 2 && e == 0)
#if VERSION >= V1_0_0_26
            e = rd->FUN_004c0e50((unsigned long *)&m_30);
        if (version == 7 && e == 0)
            e = rd->FUN_004c0e50((unsigned long *)&v26_34);
        if (version >= 3 && e == 0)
            e = rd->FUN_004c0e00((int *)&v26_38);
        if (version >= 8 && (v26_38 == 0x6c6552 || v26_38 == 0x26c6552) && e == 0)
#if EXPANSION
            e = rd->FUN_004c0e50((unsigned long *)&v26_34);
        if (v26_38 == 0x406c6552 || v26_38 == 0x36c6552) {
            if (version == 3 || version >= 5) {
                if (e == 0) {
#if VERSION > 7
                    m_v107_3c.restore(rd);
                    e = rd->FUN_004c0d80();
#else
                    char *text = rd->FUN_004c0f50();
                    e = rd->FUN_004c0d80();
                    m_v107_3c = text;
                    FUN_004d2d00(text);
#endif
                }
                if (version >= 5 && e == 0) {
                    char *text = rd->FUN_004c0f50();
                    e = rd->FUN_004c0d80();
                    m_v107_48 = text;
                    FUN_004d2d00(text);
                    if (e == 0) {
                        unsigned long on = 0;
                        e = rd->FUN_004c0e50(&on);
                        m_v107_54 = on == 1;
                        if (e == 0)
                            e = rd->FUN_004c0e50((unsigned long *)&v26_34);
                    }
                }
            }
            if (version >= 6 && e == 0) {
                e = rd->FUN_004c0e00(&m_v107_58);
                if (e == 0)
                    rd->FUN_004c0e00(&m_v107_5c);
            }
        }
#else
            rd->FUN_004c0e50((unsigned long *)&v26_34);
#endif
#else
            rd->FUN_004c0e50((unsigned long *)&m_30);
#endif
    }
    return rd->FUN_004c0d80() == 0;
}

// FUNCTION 0x0049a100
bool Class_004992d0::FUN_0049a100(Class_004c0630 *wr)
{
#if EXPANSION
    int e = wr->FUN_004c0750(6);
#elif VERSION >= V1_0_0_26
    int e = wr->FUN_004c0750(8);
#else
    int e = wr->FUN_004c0750(2);
#endif
    if (e == 0) {
        e = wr->FUN_004c0750(m_00);
        if (e == 0) {
            e = wr->FUN_004c0750(m_04);
            if (e == 0) {
                e = wr->FUN_004c0750(m_08);
                if (e == 0) {
                    e = wr->FUN_004c0750(m_0c);
                    if (e == 0) {
                        e = wr->FUN_004c07a0(m_10);
                        if (e == 0) {
                            e = wr->FUN_004c07a0(m_14);
                            if (e == 0) {
                                e = wr->FUN_004c07a0(m_18);
                                if (e == 0) {
                                    e = wr->FUN_004c07a0(m_1c);
                                    if (e == 0) {
                                        e = wr->FUN_004c07a0(m_20);
                                        if (e == 0) {
                                            e = wr->FUN_004c07a0(m_24);
                                            if (e == 0) {
                                                e = wr->FUN_004c07a0(m_28);
                                                if (e == 0) {
                                                    e = wr->FUN_004c0750(m_2c);
#if VERSION >= V1_0_0_26
                                                    if (e == 0) {
                                                        e = wr->FUN_004c07a0(m_30);
                                                        if (e == 0)
                                                            wr->FUN_004c0750(v26_38);
                                                    }
#else
                                                    if (e == 0)
                                                        wr->FUN_004c07a0(m_30);
#endif
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
#if EXPANSION
    if (wr->FUN_004c0630() == 0)
        wr->FUN_004c06d0(m_v107_3c);
    if (wr->FUN_004c0630() == 0)
        wr->FUN_004c06d0(m_v107_48);
    if (wr->FUN_004c0630() == 0) {
        if (m_v107_54)
            wr->FUN_004c07a0(1);
        else
            wr->FUN_004c07a0(0);
    }
    if (wr->FUN_004c0630() == 0)
        wr->FUN_004c07a0(v26_34);
    if (wr->FUN_004c0630() == 0)
        wr->FUN_004c0750(m_v107_58);
    if (wr->FUN_004c0630() == 0)
        wr->FUN_004c0750(m_v107_5c);
#elif VERSION >= V1_0_0_26
    wr->FUN_004c07a0(v26_34);
#endif
    return wr->FUN_004c0630() == 0;
}

// FUNCTION 0x0049a200
void FUN_0049a200(const Class_004992d0 *o);

void FUN_0049a200(const Class_004992d0 *o)
{
    Class_004992d0::g_006562f0.FUN_004993e0(o);
}
#if VERSION > 7

CYString gE_v1512_006d8690;               // the folder of the kept sets as a whole path

// FUNCTION v1512 0x004ae7c0
void Class_004992d0::FUN_v1512_004ae7c0(const CYString &name)
{
    gB_v107_0069b150 = name;
    gE_v1512_006d8690.clear();
}

// The folder of the sets, made when it is asked for first.
// FUNCTION v1512 0x004ae810
const CYString &Class_004992d0::FUN_v1512_004ae810()
{
#if VERSION > 8
    if (gE_v1512_006d8690.length() == 0) {
#else
    if (gE_v1512_006d8690.isNull()) {
#endif
        gE_v1512_006d8690 = FUN_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gE_v1512_006d8690, gB_v107_0069b150);
        FUN_v1512_005019f0()->MakeFolder(gE_v1512_006d8690);
    }
    return gE_v1512_006d8690;
}

#if VERSION > 8
// A set of settings kept in a file.
// FUNCTION v107 0x004aad70
int Class_004992d0::FUN_v107_004aad70(const CYString &path)
{
#if VERSION > 7
    int e;
    Class_004c0d80 rd(path, ios::nocreate | ios::binary, filebuf::openprot);
    if (rd.IsOpen_v1512_004efcf0())
        e = FUN_00499f40(&rd);
    else
        e = ERROR_OPEN_FAILED;
    return e;
#else
    ifstream f(path.data(), ios::nocreate | ios::binary);
    int e;
    if (f.is_open()) {
        Class_004c0d80 rd(&f);
        e = FUN_00499f40(&rd);
    } else
        e = ERROR_OPEN_FAILED;
    return e;
#endif
}

// FUNCTION v107 0x004aae40
int Class_004992d0::FUN_v107_004aae40(const CYString &path)
{
#if VERSION > 7
    int e;
    Class_004c0630 wr(path, ios::out | ios::trunc | ios::binary, filebuf::openprot);
    if (wr.IsOpen_v1512_004ef460())
        e = FUN_0049a100(&wr);
    else
        e = ERROR_OPEN_FAILED;
    return e;
#else
    ofstream f(path.data(), ios::out | ios::trunc | ios::binary);
    int e;
    if (f.is_open()) {
        Class_004c0630 wr(&f);
        e = FUN_0049a100(&wr);
    } else
        e = ERROR_OPEN_FAILED;
    return e;
#endif
}

// The file that holds the set of this name.
// FUNCTION v107 0x004aaf50
bool Class_004992d0::FUN_v107_004aaf50(const CYString &name, CYString &path)
{
#if VERSION > 7
    bool found = false;
    Class_004992d0 set;
    CYString pattern;
    pattern = "*";
    {
        CYString ext("STY");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, FUN_v1512_004ae810(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, FUN_v1512_004ae810(), true);
            set.FUN_v107_004aad70(file);
            if (set.m_v107_48 == name) {
                path = file;
                found = true;
                break;
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
    return found;
#else
    bool found = false;
    Class_004992d0 set;
    char pattern[MAX_PATH];
    FUN_004d2ab0(pattern, "*", sizeof(pattern));
    FUN_004d3f50(pattern, "STY", 1);
    char folder[MAX_PATH];
    FUN_004d2ab0(folder, gB_v107_0069b150.data(), sizeof(folder));
    FUN_004d4040(pattern, folder, 1);
    Class_Find_004d3ca0 find;
    if (FUN_004d3ad0(pattern, 0, &find)) {
        char *file;
        while ((file = FUN_004d3ca0(&find)) != 0) {
            char full[MAX_PATH];
            strcpy(full, file);
            FUN_004d4040(full, folder, 1);
            set.FUN_v107_004aad70(full);
            if (set.m_v107_48 == name) {
                path = full;
                found = true;
                break;
            }
        }
        FUN_004d3aa0(&find);
    }
    return found;
#endif
}

// A new file for the set of this name.
// FUNCTION v107 0x004ab1e0
void Class_004992d0::FUN_v107_004ab1e0(const CYString &name, CYString &path)
{
#if VERSION > 7
    CYString full("free");
    full += name;
    {
        CYString ext("STY");
        FUN_v1512_005019f0()->SetExtension(&full, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&full, FUN_v1512_004ae810(), true);
    path = full;
#else
    char full[MAX_PATH];
    sprintf(full, "free");
    FUN_004d2da0(full, name.data(), sizeof(full));
    FUN_004d3f50(full, "STY", 1);
    char folder[MAX_PATH];
    FUN_004d2ab0(folder, gB_v107_0069b150.data(), sizeof(folder));
    FUN_004d4040(full, folder, 1);
    path = full;
#endif
}

// FUNCTION v107 0x004ab270
bool Class_004992d0::FUN_v107_004ab270(const CYString &name)
{
    bool done = false;
    CYString path;
    m_v107_48 = name;
    if (!FUN_v107_004aaf50(name, path))
        FUN_v107_004ab1e0(name, path);
    if (FUN_v107_004aae40(path) == 0)
        done = true;
    return done;
}

// FUNCTION v107 0x004ab400
bool Class_004992d0::FUN_v107_004ab400(const CYString &name)
{
    bool done = false;
    CYString path;
    if (FUN_v107_004aaf50(name, path)) {
        if (FUN_v107_004aad70(path) != 0) {
#if VERSION > 8
            Seeded_v1522<int> random(timeGetTime());
#else
            Class_004c7710 random(timeGetTime());
#endif
            m_30 = random.FUN_004c7710(999999999);
            g_v107_0069b278.m_00 = m_v107_3c;
            g_v107_0069b278.FUN_v107_004ba320();
            done = true;
        }
    }
    return done;
}

// FUNCTION v107 0x004ab550
bool Class_004992d0::FUN_v107_004ab550(const CYString &name)
{
    bool done = false;
    CYString path;
    if (FUN_v107_004aaf50(name, path)) {
        FUN_v107_004aaf20(path);
        done = true;
    }
    return done;
}

// FUNCTION 0x00499f20
Class_004992d0::Class_004992d0(Class_004c0d80 *rd)
{
    FUN_00499f40(rd);
}
#endif
#endif
