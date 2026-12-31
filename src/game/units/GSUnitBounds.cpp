// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj030 of the link (config/1.0.0.4/sources.tsv): GSUnit (part).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

struct Rect_0042bbb0 {
    int m_00, m_04, m_08, m_0c;
};

struct Detail_0042bbb0 {
    char m_pad[0x14];
    Rect_0042bbb0 m_14;
    char m_pad3[0x3c - 0x24];
    unsigned m_3c;
    void FUN_0055d050();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // AT v902 0x00450540 ?Box@Detail_0042bbb0@@QAEPAURect_0042bbb0@@XZ
    Rect_0042bbb0 *Box()
    {
        bool loaded = (m_3c >> 2 & 1) != 0;
        if (!loaded)
            FUN_0055d050();
        return &m_14;
    }
#endif
};

struct Holder_0042bb70 {
    char m_pad[8];
    int m_08;
    char m_pad2[0x14 - 0x0c];
    Detail_0042bbb0 *m_14;
    int m_18;
};

struct Info_0042bda0 {
    char m_pad[8];
    int m_08;
};

struct Class_Obj14 {
    char m_pad[0x14];
    Info_0042bda0 *m_14;
};

struct Class_006568a8 {
    char m_pad[0x10];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_10[0x10];
#else
    char v26_10[8];
#endif
#endif
    int m_10;
};

extern Class_006568a8 *gQYX_006568a8;

class Class_00541eb0 {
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
    virtual void V27(int a);
};

class GSUnit {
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
    virtual void V27(int a);
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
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
    virtual bool V63(Class_Obj14 *o, int *out);
    virtual void V64();
    virtual void V65();
    virtual int V66(Class_Obj14 *o);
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
    virtual int V84(int a, int b);
    virtual int V85();
    virtual int V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual bool V122(int a, int b);
    virtual void V123();
    virtual void V124(int *r, int pad);
    virtual int V125();
    virtual int V126();
    virtual void V127();
    virtual void V128();
    char m_pad[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    char m_pad1[0x80 - 0x60];
    Holder_0042bb70 *m_80;
    class GE_Level *m_84;
    int FUN_00541680();
    int FUN_00541690();
    int FUN_00541860(int a, int b);
    int FUN_005416f0(int a, int b);
    int FUN_00541730(Class_Obj14 *o);
    bool FUN_00541740(Class_Obj14 *o, int *out);
    Class_00541eb0 *FUN_00541eb0();
    void FUN_00557fc0(int a);
    int FUN_0054bf40(void *out);
    void FUN_0054c060(int v);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // AT v902 0x00450560 ?Box@GSUnit@@QAEPAURect_0042bbb0@@XZ
    Rect_0042bbb0 *Box() { return m_80->m_14->Box(); }
#endif
};

#if VERSION <= 8
inline int RoundGrid(int v)
{
    int g = gQYX_006568a8->m_10;
    if (v >= g)
        v = ((g / 2 + v) / g) * g;
    return v <= 1 ? 1 : v;
}
#endif

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The map's tiles as its units, 16 to one. Nothing calls it; its names are ours.
class Tiles_v1522 {
public:
    void Up16(Rect_0042bbb0 *r) const;
};
// FUNCTION v1522 0x004485d0
void Tiles_v1522::Up16(Rect_0042bbb0 *r) const
{
    r->m_00 *= 16;
    r->m_04 *= 16;
    r->m_08 *= 16;
    r->m_0c *= 16;
}

#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042bc70
void GSUnit::V27(int a)
{
    if (m_5c == 4 || m_5c == 0x4647534d) {
        Class_00541eb0 *o = FUN_00541eb0();
        if (o) {
            o->V27(a);
            return;
        }
    }
    FUN_00557fc0(a);
}

// FUNCTION 0x0042bda0
bool GSUnit::V63(Class_Obj14 *o, int *out)
{
    if (V31(0) && o->m_14->m_08 != 0xf0) {
        int a = FUN_00541860(0x555041, 0);
        int b = FUN_00541860(0x1555041, 0);
        if (a < b)
            return false;
    }
    return FUN_00541740(o, out);
}

class GE_Level;
void FUN_00426540(GE_Level *a, GSUnit *b, int c);

// FUNCTION 0x0042be00
bool GSUnit::V122(int a, int b)
{
    int tmp[2];
    FUN_0054c060(FUN_0054bf40(tmp));
    if (b & 1)
        FUN_00426540(m_84, this, a);
    return true;
}

#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Two small functions of 2018; nothing calls them, and whose they are is NOT KNOWN.
struct Desc_v1522_004486e0 {
    void FUN_0055d050();
    int *Box();
    char m_00[0x14];
    int m_14[4];
    char pad0[0x3c - 0x24];
    unsigned m_3c;
};
struct Small_v1522_00448700 {
    int *Box();
    char pad0[0x90];
    struct Sprites { char pad0[0x14]; Desc_v1522_004486e0 *m_14; } *m_90;
};

// FUNCTION v1522 0x004486e0
int *Desc_v1522_004486e0::Box()
{
    bool loaded = (m_3c >> 2 & 1) != 0;
    if (!loaded)
        FUN_0055d050();
    return m_14;
}

// FUNCTION v1522 0x00448700
int *Small_v1522_00448700::Box()
{
    Desc_v1522_004486e0 *d = m_90->m_14;
    bool loaded = (d->m_3c >> 2 & 1) != 0;
    if (!loaded)
        d->FUN_0055d050();
    return d->m_14;
}
#endif
#endif

// FUNCTION 0x0042bb70
int GSUnit::V126()
{
    if (m_80->m_08 == 3)
        return m_80->m_18;
    return 0;
}

// FUNCTION 0x0042bb90
int GSUnit::V125()
{
    if (m_80->m_08 == 2)
        return m_80->m_18;
    return 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The map's tiles as its units, 16 to one. Nothing calls it; its names are ours.
class Tiles_v1522 {
public:
    void Up16(Rect_0042bbb0 *r) const;
    int Up16(int v) const { return v * 16; }
};
// FUNCTION v1522 0x004485d0
void Tiles_v1522::Up16(Rect_0042bbb0 *r) const
{
    if (0) Up16(0);      // (FITTED: the copy stands there, whoever asks for it)
    r->m_00 *= 16;
    r->m_04 *= 16;
    r->m_08 *= 16;
    r->m_0c *= 16;
}

#endif
// FUNCTION 0x0042bbb0
void GSUnit::V124(int *r, int pad)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    *(Rect_0042bbb0 *)r = *Box();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Detail_0042bbb0 *d = m_80->m_14;
    bool f = (d->m_3c >> 2 & 1) != 0;
    if (!f)
        d->FUN_0055d050();
    *(Rect_0042bbb0 *)r = d->m_14;
#endif
    r[0] = (r[0] - pad) * 16;
    r[1] = (r[1] - pad) * 16;
    r[2] = (r[2] + pad) * 16;
    r[3] = (r[3] + pad) * 16;
}

#if VERSION > 8
// FUNCTION v1522 0x004487e0
static int RoundGrid(int v)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return v;       // (the editor knows no grid)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int g = gQYX_006568a8->m_10;
    if (v >= g)
        v = ((g / 2 + v) / g) * g;
    return v <= 1 ? 1 : v;
#endif
}
#endif

// FUNCTION 0x0042bc20
int GSUnit::V85()
{
    int a = FUN_00541680();
    int b = FUN_00541860(0x22565041, 0);
    return RoundGrid(b + a);
}


#if VERSION <= 8 || PROGRAM_OF_9 == 2
// FUNCTION 0x0042bc70
void GSUnit::V27(int a)
{
    if (m_5c == 4 || m_5c == 0x4647534d) {
        Class_00541eb0 *o = FUN_00541eb0();
        if (o) {
            o->V27(a);
            return;
        }
    }
    FUN_00557fc0(a);
}
#endif

// FUNCTION 0x0042bcb0
int GSUnit::V86()
{
    int a = FUN_00541690();
    int b = FUN_00541860(0x33565041, 0);
    return RoundGrid(b + a);
}

// FUNCTION 0x0042bd00
int GSUnit::V84(int a, int b)
{
    return RoundGrid(FUN_005416f0(a, b));
}

// FUNCTION 0x0042bd40
int GSUnit::V66(Class_Obj14 *o)
{
    int a = FUN_00541730(o);
    int b = FUN_00541860(0x32565041, 0);
    return RoundGrid(b + a);
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Small_v1522_00448950 {
    int f();
    char pad0[0x8];
    int m;
};
// FUNCTION v1522 0x00448950
int Small_v1522_00448950::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
// By this name the later files that read a list of ids have a place for theirs: FITTED
namespace std { template <class T> class allocator; template <class T, class A> class vector; }
template <class T> class RWTValOrderedVector;
template <class C, class D> class RW_VBase {
public:
    const C &std() const;
};
// AT v1522 0x00448960 ?std@?$RW_VBase@V?$vector@KV?$allocator@K@std@@@std@@V?$RWTValOrderedVector@K@@@@QBEABV?$vector@KV?$allocator@K@std@@@0@XZ
template <class C, class D> inline const C &RW_VBase<C, D>::std() const
{
    return *(const C *)this;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00448970 {
    int f();
    char pad0[0xc];
    double *first, *last;
};
// FUNCTION v1522 0x00448970
int Small_v1522_00448970::f()
{
    if (0) &((RW_VBase<std::vector<unsigned long, std::allocator<unsigned long> >, RWTValOrderedVector<unsigned long> > *)0)->std();        // FITTED: gives the copy at 00448960
    return last - first;
}
#endif
#endif

#if VERSION <= 8 || PROGRAM_OF_9 == 2
// FUNCTION 0x0042bda0
bool GSUnit::V63(Class_Obj14 *o, int *out)
{
    if (V31(0) && o->m_14->m_08 != 0xf0) {
        int a = FUN_00541860(0x555041, 0);
        int b = FUN_00541860(0x1555041, 0);
        if (a < b)
            return false;
    }
    return FUN_00541740(o, out);
}
#endif

#if VERSION >= V1_0_0_26
class GE_Level;
void FUN_00426540(GE_Level *a, GSUnit *b, int c);
#endif

#if VERSION <= 8 || PROGRAM_OF_9 == 2
// FUNCTION 0x0042be00
bool GSUnit::V122(int a, int b)
{
#if VERSION > 8
    int tmp[2];
#else
    char tmp[8];
#endif
    FUN_0054c060(FUN_0054bf40(tmp));
#if VERSION >= V1_0_0_26
    if (b & 1)
        FUN_00426540(m_84, this, a);
#endif
    return true;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9a38 _kRadiansPerDegree
// AT v902 0x0061521c __bad_alloc_Message
