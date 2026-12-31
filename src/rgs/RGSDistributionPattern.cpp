// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// AT v1512 0x00604470 ??1Class_005a4640@@UAE@XZ
// AT 0x005e88d0 __ftol
// Object obj490 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005a4620 ??0Class_005a4640@@QAE@XZ
// AT 0x005a4640 ??0Class_005a4640@@QAE@ABV0@@Z
// AT 0x005a46b0 ??1Class_005a4640@@QAE@XZ
// AT 0x005a46c0 ??4Class_005a4640@@QAEAAV0@ABV0@@Z
// AT 0x005a4ad0 ??0RGSPattern@@QAE@XZ
// AT 0x005a4b40 ??0RGSPattern@@QAE@ABV0@@Z
// AT 0x005a4c10 ??1RGSPattern@@QAE@XZ
// AT 0x005a4bc0 ??4RGSPattern@@QAEAAV0@ABV0@@Z
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e878c _atexit
// AT 0x005e87cd _sprintf
// AT 0x006fdf00 _?$S53@?1??NodeAt@RGSDistributionPattern@@QAEAAVClass_005a4640@@I@Z@4EA
// AT 0x006fdf08 _?gNW_006fdf08@?1??NodeAt@RGSDistributionPattern@@QAEAAVClass_005a4640@@I@Z@4V3@A
// AT 0x006fdf20 _?$S55@?1??GetNode@RGSDistributionPattern@@QAEABVClass_005a4640@@H@Z@4EA
// AT 0x006fdf28 _?gP_006fdf28@?1??GetNode@RGSDistributionPattern@@QAEABVClass_005a4640@@H@Z@4V3@A
// AT 0x00701520 ?cout@@3Vostream_withassign@@A
// AT 0x005e5bcc ??6ostream@@QAEAAV0@PBD@Z
// AT 0x005e7225 ??6ostream@@QAEAAV0@E@Z
// AT 0x005e8b5b __CxxThrowException@8
// AT v26 0x005bda80 ?insert@?$vector@VClass_005a4640@@V?$allocator@VClass_005a4640@@@std@@@std@@QAEXPAVClass_005a4640@@IABV3@@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x00606aa0 ??1RGSPattern@@UAE@XZ
// AT v1522 0x007e0c80 ?$S1@?1??NodeAt@RGSDistributionPattern@@QAEAAVClass_005a4640@@I@Z@4IA
#if VERSION > 7
#include "rw/ref.h"   // The forms below are FITTED, with <iomanip.h> behind it: the places of flush and of the initializers
#include "rgs/RGSDistributionPattern_statics.h"
#endif
#include <map>
#include "common/angle.h"
#include <iostream.h>
#include "common/version.h"
#if VERSION >= V1_0_0_26
#if VERSION > V1_0_0_26
#include "rw/tvmap.h"       // FITTED for the order of the functions: in front of <iostream> here, and <fstream> behind the precompiled part
#else
#include "rw/cstring.h"     // FITTED for the order of the functions: in front of <iostream> here, and <fstream> behind the precompiled part
#endif
#endif
#include <iostream>
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "rw/tvmap.h"
#if VERSION > V1_0_0_26
#include "rw/btrdict.h"     // for the numbers of the guards (FITTED)
#endif
#include "cglib/CYString.h"
// <limits> behind the precompiled part is FITTED: it has the amount of inline functions that puts those of <iostream.h> and the
// initializers of <iostream> in their places among the file's own.
#pragma hdrstop
#if VERSION > 8
#include "rgs/RGSDistributionPattern.h"
#endif
#include <limits>
#if VERSION >= V1_0_0_26
#include <fstream>
#endif
#if VERSION > V1_1_0_11
#include "rw/tvhdict.h"     // FITTED for the order of the functions in SP5
#endif
#if EXPANSION     // (the expansion has type information right behind the first)
int g_00650298[1] = {
#else
int g_00650298[2] = {
#endif
#include "00650298.h"
};



extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

// Writes the saved game's data to a stream.
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; m_0c = 0; }
#else
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
    ~Class_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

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
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    char *FUN_004c0f50();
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
void FUN_004d2ce0(char **s);

// An element of 0x18 bytes of the list (its constructors, destructor and assignment are in another object file).
#if VERSION <= 8        // (else src/rgs/RGSDistributionPattern.h)
class Class_005a4640 {
public:
    Class_005a4640();
    Class_005a4640(const Class_005a4640 &o);
#if VERSION > 7
    virtual ~Class_005a4640();
#else
    ~Class_005a4640();
#endif
    Class_005a4640 &operator=(const Class_005a4640 &o);
    int FUN_005ac000();
    int FUN_005abfe0();
    int FUN_005a48b0();
    void FUN_005abff0(int v);
#if VERSION <= 7
    virtual void V0();
#endif
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};
#endif
class RGSDistributionPattern;
extern "C" ostream *__cdecl FUN_005a46f0(ostream *os, const Class_005a4640 *e);
extern "C" istream *__cdecl FUN_005a47a0(istream *is, Class_005a4640 *e);

ostream *FUN_005a1860(ostream *os, RGSDistributionPattern *l);
istream *FUN_005a1a30(istream *is, RGSDistributionPattern *l);

// The object whose value the second element is compared with (another object file).
class Other_005ad130 {
public:
#if VERSION > V1_0_0_26      // in the class since
    int FUN_005ad130() { return m_00; }
    int m_00;
#else
    int FUN_005ad130();
#endif
};

typedef RWTValOrderedVector<Class_005a4640> Vec_005a25d0;

// The random number generator of the game (another object file).
class Rng_004c7710 {
public:
    int FUN_004c7710(int n);
};

// The base of the lists (another object file).
class RGSPattern {
public:
    RGSPattern();
    RGSPattern(const RGSPattern &o);
    RGSPattern &operator=(const RGSPattern &o);
#if VERSION > 7
    virtual ~RGSPattern();
#else
    ~RGSPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    Rng_004c7710 *FUN_005a06f0();
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    CYString m_10;
    CYString m_14;
};

// A list of elements, one of which is picked by chance.
class RGSDistributionPattern : public RGSPattern {
public:
#if VERSION > 8
    bool operator==(const RGSDistributionPattern &o) const;
#endif
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    RGSDistributionPattern();
    RGSDistributionPattern(const RGSDistributionPattern &o);
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    bool FUN_005a1d60(const Class_005a4640 &e);
    Class_005a4640 &NodeAt(unsigned i);         // (name made up, FITTED for the places in .bss)
    int FUN_005a24f0();
    void FUN_005a2520();
    Class_005a4640 *FUN_005a1f20();
    unsigned FUN_005a2010();
    bool FUN_005a20d0(int i);
    bool FUN_005a2160(int id);
    bool FUN_005a2230(int x);
    const Class_005a4640 &GetNode(int i);
#if VERSION > 8
    const Class_005a4640 *Node_v1522(int i);
#endif
    bool FUN_005a2450(Other_005ad130 *o);
#if VERSION >= V1_0_0_26
    int FUN_v26_005bd660(unsigned i);
#endif
    Vec_005a25d0 m_18;
};

// FUNCTION 0x005a1400
RGSDistributionPattern::RGSDistributionPattern()
{
}

// FUNCTION 0x005a1430
RGSDistributionPattern::RGSDistributionPattern(const RGSDistributionPattern &o) : RGSPattern(o), m_18(o.m_18)
{
}

// FUNCTION 0x005a1500
RGSDistributionPattern::~RGSDistributionPattern()
{
}

// FUNCTION 0x005a1580
RGSDistributionPattern &RGSDistributionPattern::operator=(const RGSDistributionPattern &o)
{
    if (this == &o)
        return *this;
    RGSPattern::operator=(o);
    m_18 = o.m_18;
    return *this;
}

#if VERSION > 8
#define gNW_006fdf08 gNW_v1522_007e0c64
#endif
// FUNCTION 0x005a17d0
Class_005a4640 &RGSDistributionPattern::NodeAt(unsigned i)
{
    static Class_005a4640 gNW_006fdf08;      // (this name and gP_006fdf28 below are names made up, for their hash: the places in .bss)
#if VERSION > 8
    const Vec_005a25d0 &v = m_18;
#else
    Vec_005a25d0 &v = m_18;
#endif
    if (i < v.entries()) {
#if VERSION > 8
        return (Class_005a4640 &)v[i];
#else
        return v[i];
#endif
    }
    return gNW_006fdf08;
}

// FUNCTION 0x005a1860
ostream * FUN_005a1860(ostream *os, RGSDistributionPattern *l)
{
    Class_004c0630 w(os);
    w.FUN_004c0750(l->m_0c);
#if VERSION >= V1_0_0_26
    l->m_10.store(&w);
#else
    char buf[100];
    sprintf(buf, "%s", l->m_10.data());
    w.FUN_004c06d0(buf);
#endif
    if (l->m_08)
        w.FUN_004c07a0(1);
    else
        w.FUN_004c07a0(0);
    if (l->m_09)
        w.FUN_004c07a0(1);
    else
        w.FUN_004c07a0(0);
    int n = l->m_18.entries();
    w.FUN_004c07a0(n);
    for (int i = 0; i < n; i++)
#if VERSION > 8
        FUN_005a46f0(os, (Class_005a4640 *)&((const Vec_005a25d0 &)l->m_18)[i]);
#else
        FUN_005a46f0(os, &l->m_18[i]);
#endif
    return os;
}

// FUNCTION 0x005a1a30
istream * FUN_005a1a30(istream *is, RGSDistributionPattern *l)
{
    Class_004c0d80 r(is);
    r.FUN_004c0e00(&l->m_0c);
#if VERSION >= V1_0_0_26
    // two versions of the record, read the same way
    if (g_00650298[0] == 0x31434752) {
        l->m_10.restore(&r);
        l->m_14 = l->m_10;
        unsigned long v;
        r.FUN_004c0e50(&v);
        if (v != 0)
            l->m_08 = 1;
        else
            l->m_08 = 0;
        r.FUN_004c0e50(&v);
        if (v != 0)
            l->m_09 = 1;
        else
            l->m_09 = 0;
#if VERSION > 8
        l->m_18.clear();
#else
        l->m_18.std().clear();
#endif
        int n;
        r.FUN_004c0e50((unsigned long *)&n);
        Class_005a4640 e;
        for (int i = 0; i < n; i++) {
            FUN_005a47a0(is, &e);
            l->m_18.append(e);
        }
    } else {
        l->m_10.restore(&r);
        l->m_14 = l->m_10;
        unsigned long v;
        r.FUN_004c0e50(&v);
        if (v != 0)
            l->m_08 = 1;
        else
            l->m_08 = 0;
        r.FUN_004c0e50(&v);
        if (v != 0)
            l->m_09 = 1;
        else
            l->m_09 = 0;
#if VERSION > 8
        l->m_18.clear();
#else
        l->m_18.std().clear();
#endif
        int n;
        r.FUN_004c0e50((unsigned long *)&n);
        Class_005a4640 e;
        for (int i = 0; i < n; i++) {
            FUN_005a47a0(is, &e);
            l->m_18.append(e);
        }
    }
#else
    char *name = r.FUN_004c0f50();
    if (name != 0) {
        l->m_10 = name;
        l->m_14 = name;
        FUN_004d2ce0(&name);
    }
    unsigned long v;
    r.FUN_004c0e50(&v);
    if (v != 0)
        l->m_08 = 1;
    else
        l->m_08 = 0;
    r.FUN_004c0e50(&v);
    if (v != 0)
        l->m_09 = 1;
    else
        l->m_09 = 0;
    l->m_18.clear();
    int n;
    r.FUN_004c0e50((unsigned long *)&n);
    Class_005a4640 e;
    for (int i = 0; i < n; i++) {
        FUN_005a47a0(is, &e);
        l->m_18.append(e);
    }
#endif
    return is;
}

// FUNCTION 0x005a1d30
bool RGSDistributionPattern::V1()
{
#if VERSION > 8
    if (FUN_005a24f0() != 0)
#else
    if (m_18.entries() != 0)
#endif
        return false;
    return true;
}

// FUNCTION 0x005a1d60
bool RGSDistributionPattern::FUN_005a1d60(const Class_005a4640 &e)
{
#if VERSION > 8
    m_18.append(e);
    return true;
#else
    return m_18.insert(e);
#endif
}

// FUNCTION 0x005a1f20
Class_005a4640 *RGSDistributionPattern::FUN_005a1f20()
{
    Rng_004c7710 *rng = FUN_005a06f0();
    int total = 0;
#if VERSION > 8
    const Vec_005a25d0 &v = m_18;
#else
    Vec_005a25d0 &v = m_18;
#endif
    int n = v.entries();
    int i;
    for (i = 0; i < n; i++)
#if VERSION > 8
        total += ((Class_005a4640 &)v[i]).FUN_005abfe0();
#else
        total += v[i].FUN_005abfe0();
#endif
    int pick = rng->FUN_004c7710(total);
    int sum = 0;
    for (i = 0; i < n; i++) {
#if VERSION > 8
        sum += ((Class_005a4640 &)v[i]).FUN_005abfe0();
#else
        sum += v[i].FUN_005abfe0();
#endif
        if (sum >= pick)
#if VERSION > 8
            return (Class_005a4640 *)&v[i];
#else
            return &v[i];
#endif
    }
#if VERSION > 8
    return (Class_005a4640 *)&v[0];
#else
    return &v[0];
#endif
}

// FUNCTION 0x005a2010
unsigned RGSDistributionPattern::FUN_005a2010()
{
    Rng_004c7710 *rng = FUN_005a06f0();
    int total = 0;
    unsigned i = 0;
#if VERSION > 8
    const Vec_005a25d0 &v = m_18;
#else
    Vec_005a25d0 &v = m_18;
#endif
    for (; i < v.entries(); i++)
#if VERSION > 8
        total += ((Class_005a4640 &)v[i]).FUN_005abfe0();
#else
        total += v[i].FUN_005abfe0();
#endif
    int pick = rng->FUN_004c7710(total);
    int sum = 0;
    for (i = 0; i < v.entries(); i++) {
#if VERSION > 8
        sum += ((Class_005a4640 &)v[i]).FUN_005abfe0();
#else
        sum += v[i].FUN_005abfe0();
#endif
        if (sum >= pick)
            return i;
    }
    return 0;
}

// FUNCTION 0x005a20d0
bool RGSDistributionPattern::FUN_005a20d0(int i)
{
    if (i > 0 && (unsigned)i < m_18.entries()) {
#if VERSION > 8
        m_18.std().erase(m_18.begin() + i);
#else
        m_18.std().erase(m_18.std().begin() + i);
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x005a2160
bool RGSDistributionPattern::FUN_005a2160(int id)
{
    bool removed = false;
    unsigned i = 0;
    while (i < m_18.entries()) {
        if (m_18[i].FUN_005ac000() == id) {
#if VERSION > 8
            m_18.std().erase(m_18.begin() + i);
#else
            m_18.std().erase(m_18.std().begin() + i);
#endif
            removed = true;
        }
        i++;
    }
    return removed;
}

// FUNCTION 0x005a2230
bool RGSDistributionPattern::FUN_005a2230(int x)
{
#if VERSION > 8
    const Vec_005a25d0 &v = m_18;
#else
    Vec_005a25d0 &v = m_18;
#endif
    for (unsigned i = 0; i < v.entries(); i++) {
#if VERSION > 8
        if (((Class_005a4640 &)v[i]).FUN_005ac000() == x)
#else
        if (v[i].FUN_005ac000() == x)
#endif
            return true;
    }
    return false;
}

// FUNCTION 0x005a2290
const Class_005a4640 &RGSDistributionPattern::GetNode(int i)
{
    static Class_005a4640 gP_006fdf28;
#if VERSION > 8
    if (m_18.entries() == 0 || i < 0 || i >= m_18.entries())
        return gP_006fdf28;
#else
    if (m_18.entries() == 0)
        return gP_006fdf28;
    try {
        if (i < 0 || i > m_18.entries())
            throw "index out of bounds in GetNode";
    } catch (char *message) {
        cout << message << endl;
    }
#endif
#if VERSION > 8
    return ((const Vec_005a25d0 &)m_18)[i];
#else
    return m_18[i];
#endif
}

#if VERSION > 8
// One of them, or none.
// FUNCTION v1522 0x0053c650
const Class_005a4640 *RGSDistributionPattern::Node_v1522(int i)
{
    if (m_18.entries() == 0)
        return 0;
    if (i >= 0 && i < m_18.entries())
        return &m_18[i];
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
// The chance of an element in percent.
// FUNCTION v26 0x005bd660
int RGSDistributionPattern::FUN_v26_005bd660(unsigned i)
{
#if VERSION > 8
    const Vec_005a25d0 &v = m_18;
#else
    Vec_005a25d0 &v = m_18;
#endif
#if VERSION > 8
    if (m_18.entries() == 0 || m_18.entries() < i)
        return 0;
    if (((Class_005a4640 &)v[i]).FUN_005abfe0() == 0)
#else
    if (m_18.entries() == 0 || m_18.entries() < i || m_18[i].FUN_005abfe0() == 0)
#endif
        return 0;
#if VERSION > 8
    int total = 0;
    for (unsigned j = 0; j < v.entries(); j++)
        total += ((Class_005a4640 &)v[j]).FUN_005abfe0();
    if (total == 100)
        return ((Class_005a4640 &)v[i]).FUN_005abfe0();
    float part = (float)((Class_005a4640 &)v[i]).FUN_005abfe0() / total;
    return (int)(part * 100.0);
#else
    float total = 0;
    for (unsigned j = 0; j < v.entries(); j++)
        total += v[j].FUN_005abfe0();
    return v[i].FUN_005abfe0() / total * 100.0f;
#endif
}
#endif

// FUNCTION 0x005a2450
#if VERSION > 8
bool RGSDistributionPattern::FUN_005a2450(Other_005ad130 *o)
{
    bool done = false;
    Vec_005a25d0 &v = m_18;
    #define V1 v[1]
    if (V1.FUN_005ac000() == o->FUN_005ad130()) {
        int n = V1.FUN_005abfe0() + V1.FUN_005a48b0();
        V1.FUN_005abff0(n);
        done = true;
    }
    return done;
    #undef V1
}
#else
bool RGSDistributionPattern::FUN_005a2450(Other_005ad130 *o)
{
    bool done = false;
    Vec_005a25d0 &v = m_18;
    if (v[1].FUN_005ac000() == o->FUN_005ad130()) {
        int n = v[1].FUN_005abfe0() + v[1].FUN_005a48b0();
        v[1].FUN_005abff0(n);
        done = true;
    }
    return done;
}
#endif

// FUNCTION 0x005a24f0
int RGSDistributionPattern::FUN_005a24f0()
{
    return m_18.entries();
}

// FUNCTION 0x005a2520
void RGSDistributionPattern::FUN_005a2520()
{
    m_18.std().erase(m_18.begin(), m_18.end());
}

// FUNCTION 0x005a2570
void RGSDistributionPattern::FUN_005a4d80()
{
    RGSPattern::FUN_005a4d80();
    FUN_004bb6a0(" type: dist size: %d", m_18.entries());
}

#if VERSION > 8
// FUNCTION v1522 0x0053bb50
bool RGSDistributionPattern::operator==(const RGSDistributionPattern &o) const
{
    if (m_18.std().size() != o.m_18.std().size())
        return false;
    RWTValOrderedVector<Class_005a4640>::const_iterator it = m_18.begin();
    RWTValOrderedVector<Class_005a4640>::const_iterator other = o.m_18.begin();
    for (; it != m_18.end(); ++it, ++other) {
        if (*it != *other)
            return false;
    }
    return true;
}
#endif
// AT v1522 0x0053dcd0 ??8Class_005a4640@@QBE_NABV0@@Z
// AT v1522 0x0053bd10 ??A?$RW_VBase@V?$vector@VClass_005a4640@@V?$allocator@VClass_005a4640@@@std@@@std@@V?$RWTValOrderedVector@VClass_005a4640@@@@@@QAEAAVClass_005a4640@@I@Z
// AT v1522 0x007e0c64 ?gNW_006fdf08@?1??NodeAt@RGSDistributionPattern@@QAEAAVClass_005a4640@@I@Z@4V3@A
