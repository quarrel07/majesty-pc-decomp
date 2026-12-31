// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj489 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT 0x005a4ad0 ??0RGSPattern@@QAE@XZ
// AT 0x005a4b40 ??0RGSPattern@@QAE@ABV0@@Z
// AT 0x005a4c10 ??1RGSPattern@@QAE@XZ
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005a4670 ??0Class_005a4640@@QAE@HHHHD@Z
// AT 0x005a4640 ??0Class_005a4640@@QAE@ABV0@@Z
// AT 0x005a46b0 ??1Class_005a4640@@QAE@XZ
// AT 0x005a1400 ??0RGSDistributionPattern@@QAE@XZ
// AT 0x005a1430 ??0RGSDistributionPattern@@QAE@ABV0@@Z
// AT 0x005a1500 ??1RGSDistributionPattern@@QAE@XZ
// AT 0x005a1580 ??4RGSDistributionPattern@@QAEAAV0@ABV0@@Z
// AT 0x00656330 ?_Nil@?$_Tree@KU?$pair@$$CBKVClass_005a07f0@@@std@@U_Kfn@?$map@KVClass_005a07f0@@U?$less@K@std@@V?$allocator@VClass_005a07f0@@@3@@2@U?$less@K@2@V?$allocator@VClass_005a07f0@@@2@@std@@1PAU_Node@12@A
// AT 0x0065632c ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVClass_005a07f0@@@std@@U_Kfn@?$map@KVClass_005a07f0@@U?$less@K@std@@V?$allocator@VClass_005a07f0@@@3@@2@U?$less@K@2@V?$allocator@VClass_005a07f0@@@2@@std@@1IA
// AT 0x004a13e0 ?erase@?$_Tree@KU?$pair@$$CBKVClass_005a07f0@@@std@@U_Kfn@?$map@KVClass_005a07f0@@U?$less@K@std@@V?$allocator@VClass_005a07f0@@@3@@2@U?$less@K@2@V?$allocator@VClass_005a07f0@@@2@@std@@QAE?AViterator@12@V312@@Z
// AT 0x004a1830 ?find@?$_Tree@KU?$pair@$$CBKVClass_005a07f0@@@std@@U_Kfn@?$map@KVClass_005a07f0@@U?$less@K@std@@V?$allocator@VClass_005a07f0@@@3@@2@U?$less@K@2@V?$allocator@VClass_005a07f0@@@2@@std@@QBE?AVconst_iterator@12@ABK@Z
// AT 0x004a0db0 ??A?$map@KVClass_005a07f0@@U?$less@K@std@@V?$allocator@VClass_005a07f0@@@3@@std@@QAEAAVClass_005a07f0@@ABK@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532d04 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x00601960 ??1RGSDistributionPattern@@UAE@XZ
// AT v1512 0x004de080 ?RWTOOL_INDEX@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
#include "common/version.h"
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#if VERSION > 8
#include "common/through.h"
#endif
#include "rw/tvvector.h"
#include "rw/tvmap.h"
#include <map>

// An element of 0x18 bytes: its copy constructor and destructor are in other objects.
class Class_005a4640 {
public:
    Class_005a4640(int a, int b, int c, int d, char e);
    Class_005a4640(const Class_005a4640 &o);
    int FUN_005ac000();
    virtual void V0();
    ~Class_005a4640();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    __declspec(dllimport) int Extra_v1522() const;
#else
    int Extra_v1522() const;
#endif
#endif
    int v26_18;
#endif
};

// The base of the lists: its constructors and destructor are in another object.
class RGSPattern {
public:
    RGSPattern();
    RGSPattern(const RGSPattern &o);
#if VERSION > 7
    virtual ~RGSPattern();
#else
    ~RGSPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    char m_10[12];
    char m_14[12];
#else
    int m_10;
    int m_14;
#endif
};

// A list of elements (vtable 0x0061df74).
class RGSDistributionPattern : public RGSPattern {
public:
    RGSDistributionPattern();
    RGSDistributionPattern(const RGSDistributionPattern &o);
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    int FUN_005a2520();
    int FUN_005a24f0();
    const Class_005a4640 &FUN_005a1f20();
    void FUN_005a1d60(const Class_005a4640 &e);
    std::vector<Class_005a4640> m_18;
};

#if VERSION < 9     // (there a typedef, which <iostream> and our <fstream.h> declare)
class ostream;
class istream;
#endif

// Writes the saved game's data to a stream.
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; m_0c = 0; }
#else
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0630();
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int Put(int v) { return FUN_004c0750(v); }
    int FUN_004c07a0(unsigned long v);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    ostream *Stream() { return m_00; }          // (an earlier object has the copy that is kept)
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
    // FUNCTION v1522 0x0053d060
    ostream *Stream() { if (0) Through((Class_Stream_004c0dc0 *)0); return m_00; }      // (the call makes no code; FITTED: the program has the function a group later)
#endif
#if VERSION <= 8
    ostream *Stream() { return m_00; }
#endif
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

#if VERSION > 8
// FUNCTION v1522 0x0053d070
#if PROGRAM_OF_9 == 2
inline int Class_005a4640::Extra_v1522() const { return v26_18; }
#else
inline int Class_005a4640::Extra_v1522() const { if (0) Through((Class_Stream_004c0dc0 *)0); return v26_18; }      // (as Stream)
#endif
#endif

// Reads it back.
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; m_0c = 0; m_v1512_18 = -1; }
#else
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; }
#endif
#else
    Class_004c0d80(istream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0d80();
    int FUN_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    istream *Stream() { return m_00; }
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};

int g_00650294 =
#include "00650294.h"
;
class RGSDistributionPattern;
extern "C" void __cdecl FUN_005a1860(ostream *s, const RGSDistributionPattern *l);
extern "C" void __cdecl FUN_005a1a30(istream *s, RGSDistributionPattern *l);

// A record: five values and a list of elements.
class Class_005a07f0 {
public:
    Class_005a07f0();
    Class_005a07f0(const Class_005a07f0 &o);
#if VERSION < V1_0_0_26
    ~Class_005a07f0();
#endif
    Class_005a07f0 &operator=(const Class_005a07f0 &o);
    int FUN_005a0ae0();
    void FUN_005a0a70(int a, int b);
#if VERSION >= V1_0_0_26
    int FUN_005a0af0(int *extra);
#else
    int FUN_005a0af0();
#endif
    RGSDistributionPattern *FUN_005a0b80();
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    RGSDistributionPattern m_14;
#if VERSION >= V1_0_0_26
    RWTValVector<int> v26_4c;
#endif
};

// The records by number (Tools.h++ value map).
typedef RWTValMap<unsigned long, Class_005a07f0, std::less<unsigned long> > Map_005a07f0;

static Map_005a07f0 gE_006fdef0;

// FUNCTION 0x005a07f0
Class_005a07f0::Class_005a07f0() : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
{
}

// FUNCTION 0x005a0810
Class_005a07f0::Class_005a07f0(const Class_005a07f0 &o)
    : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14)
#if VERSION >= V1_0_0_26
    , v26_4c(o.v26_4c)
#endif
{
}

#if VERSION < V1_0_0_26
// FUNCTION 0x005a0850
Class_005a07f0::~Class_005a07f0()
{
}
#endif

// FUNCTION 0x005a0860
Class_005a07f0 &Class_005a07f0::operator=(const Class_005a07f0 &o)
{
#if VERSION >= V1_0_0_26
    if (this == &o)
        return *this;
    {
#else
    if (this != &o) {
#endif
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
        m_14 = o.m_14;
        m_10 = o.m_10;
#if VERSION >= V1_0_0_26
        v26_4c = o.v26_4c;
#endif
    }
    return *this;
}

// FUNCTION 0x005a08a0
ostream *FUN_005a08a0(ostream *os, const Class_005a07f0 &r)
{
    Class_004c0630 w(os);
    w.FUN_004c07a0(r.m_00);
    w.FUN_004c07a0(r.m_04);
    w.FUN_004c07a0(r.m_08);
    w.FUN_004c07a0(r.m_0c);
    w.FUN_004c07a0(r.m_10);
    FUN_005a1860(os, &r.m_14);
#if VERSION >= V1_0_0_26
    w.FUN_004c07a0(r.v26_4c.length());
    for (unsigned i = 0; i < r.v26_4c.length(); i++)
        w.FUN_004c0750(r.v26_4c[i]);
#endif
    return os;
}

// FUNCTION 0x005a0950
istream *FUN_005a0950(istream *is, Class_005a07f0 *r)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (0x33434752 == g_00650294) {     // FITTED: the order
#else
    if (g_00650294 == 0x33434752) {
#endif
        Class_004c0d80 rd(is);
        rd.FUN_004c0e50((unsigned long *)&r->m_00);
        rd.FUN_004c0e50((unsigned long *)&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
        FUN_005a1a30(is, &r->m_14);
        int n = 0;
        rd.FUN_004c0e50((unsigned long *)&n);
        r->v26_4c.reshape(n);
        for (int i = 0; i < n; i++) {
            int v;
            rd.FUN_004c0e00(&v);
            r->v26_4c[i] = v;
        }
#if VERSION > 8
        return is;
#endif
    } else
#endif
    if (g_00650294 == 0x32434752) {
        Class_004c0d80 rd(is);
        rd.FUN_004c0e50((unsigned long *)&r->m_00);
        rd.FUN_004c0e50((unsigned long *)&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
        FUN_005a1a30(is, &r->m_14);
    } else {
        Class_004c0d80 rd(is);
        rd.FUN_004c0e50((unsigned long *)&r->m_00);
        rd.FUN_004c0e50((unsigned long *)&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        FUN_005a1a30(is, &r->m_14);
    }
    return is;
}

// FUNCTION 0x005a0a70
void Class_005a07f0::FUN_005a0a70(int a, int b)
{
    Class_005a4640 e(a, 0, 0, b, 1);
    m_14.FUN_005a1d60(e);
}

// FUNCTION 0x005a0ae0
int Class_005a07f0::FUN_005a0ae0()
{
    return m_14.FUN_005a2520();
}

// FUNCTION 0x005a0af0
#if VERSION >= V1_0_0_26
int Class_005a07f0::FUN_005a0af0(int *extra)
#else
int Class_005a07f0::FUN_005a0af0()
#endif
{
#if VERSION > 8
    if (FUN_005a0b80()->FUN_005a24f0() > 0) {
        Class_005a4640 e(FUN_005a0b80()->FUN_005a1f20());
#else
    if (m_14.FUN_005a24f0() > 0) {
        Class_005a4640 e(m_14.FUN_005a1f20());
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
        *extra = e.Extra_v1522();
#else
        *extra = e.v26_18;
#endif
#endif
        return e.FUN_005ac000();
    }
    return 0x454e4f4e;
}

// FUNCTION 0x005a0b80
RGSDistributionPattern *Class_005a07f0::FUN_005a0b80()
{
    return &m_14;
}

// FUNCTION 0x005a0b90
Class_005a07f0 *FUN_005a0b90(unsigned long key)
{
    if (gE_006fdef0.contains(key))
        return &gE_006fdef0[key];
    Class_005a07f0 r;
    gE_006fdef0[key] = r;
    return &gE_006fdef0[key];
}

// FUNCTION 0x005a0df0
void FUN_005a0df0(unsigned long key, Class_005a07f0 *r)
{
    if (!gE_006fdef0.contains(key))
        gE_006fdef0[key] = *r;
}

// FUNCTION 0x005a0e60
void FUN_005a0e60()
{
    gE_006fdef0.clear();
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// One of the library's templates' functions, by its place behind RWTValVector's (whose: NOT KNOWN; FITTED: it is asked for by a function template's text, and those are read last).
template <class T> struct Part_v902_0046e570 {
    T Get() const { return m_00; }
    T m_00;
};
// (it leaves no copy itself: the local function asks)
template <class T> __declspec(dllimport) __forceinline void Ask_v902(const T *) { struct L { __declspec(dllimport) static int Of(const T *p) { return p->Get(); } }; if (0) L::Of(0); }
#endif
// FUNCTION 0x005a0f20
int FUN_005a0f20(Class_004c0630 *w)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) Ask_v902((Part_v902_0046e570<int> *)0);      // (no code)
#endif
    w->FUN_004c07a0(gE_006fdef0.entries());
    // not used: only the order of the library functions shows it, the text asks for begin() itself and not for end() (FITTED;
    // 0049c2b0 writes the same map with such an iterator and a count)
    Map_005a07f0::iterator first = gE_006fdef0.begin();
    RWTValMapIterator<unsigned long, Class_005a07f0, std::less<unsigned long> > it(gE_006fdef0);
    while (it()) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
        w->FUN_004c0750(it.key());
#else
        w->Put(it.key());
#endif
#else
        w->FUN_004c0750(it.key());
#endif
        Class_005a07f0 r = it.value();
        FUN_005a08a0(w->Stream(), r);
    }
    return w->FUN_004c0630();
}

// FUNCTION 0x005a1090
int FUN_005a1090(Class_004c0d80 *rd)
{
    gE_006fdef0.clear();
    Class_005a07f0 r;
    unsigned long n;
    rd->FUN_004c0e50(&n);
    for (int i = 0; i < (int)n; i++) {
        unsigned long key;
        rd->FUN_004c0e00((int *)&key);
        FUN_005a0950(rd->Stream(), &r);
        gE_006fdef0[key] = r;
    }
    return rd->FUN_004c0d80();
}
