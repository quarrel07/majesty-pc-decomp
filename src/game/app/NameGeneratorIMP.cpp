// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj194 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x004b5bc0 ??0Quad_004b5b70@@QAE@ABJ@Z
// AT 0x004b5bf0 ??0Quad_004b5b70@@QAE@XZ
// AT 0x004b5c40 ??1Quad_004b5b70@@QAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include "cglib/CYString.h"
#include <string.h>
#include "rw/tvordvec.h"
#if VERSION > 8
#include <stddef.h>      // (the precompiled part reaches to here)
#endif
#pragma hdrstop
#if VERSION > 8
// FITTED: another container asks for the proxy's allocate() before the vector of longs does, as in the program; which one is NOT KNOWN (nothing calls this, and it leaves no copy)
inline void Early_v1522() { std::allocator<std::_Aux_cont>().allocate(1); }
#endif
#include <windows.h>

// The random number generator (see GE_SoundDescList.cpp): seeded from the clock when the seed is 0.
#if VERSION > 8
// (the allocator's class is made before the vector's: the order of the functions, FITTED)
enum { kAllocator_v1522 = sizeof(std::allocator<long>) };
#endif
class Class_004c7710 {
public:
#if VERSION <= 8
    Class_004c7710() { FUN_004c7790(0); }
#endif
    void FUN_004c7790(int seed);
    int FUN_004c7710(int n);
    int m_00;
    int m_04;
};
#if VERSION > 8
// The generator with a first seed (src/game/ui/MenuFreestyle.cpp has it too).
template <class T> struct Seeded_v1522 : Class_004c7710 {
    Seeded_v1522(T seed) { FUN_004c7790(seed); }
};
#endif

// The binary data stream (see BuildingDesc.cpp); the members used here.
#if VERSION > 8
class Stream_004c0630 {
public:
    void FUN_004c0e50(int *v);
};
class Class_Stream_004c0dc0 {
#else
class Class_Stream_004c0dc0 {
#endif
public:
    void FUN_004c0e50(int *v);
#if VERSION > 8
    // AT v1522 0x0066b130 ?FUN_v1522_0066b130@Class_Stream_004c0dc0@@QAEXPAH@Z
    void FUN_v1522_0066b130(int *v);     // the bytes of FUN_004c0e50, for another type of number
#endif
    int FUN_004c0d80();
    void FUN_004c07a0(int v);
    int FUN_004c0630();
};

// One of the lists of name parts (slot 4 returns how many entries it has); not identified yet.
class Class_List_004b35c0 {
public:
    virtual ~Class_List_004b35c0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04_0();
    virtual void v26_04_1();
    virtual void v26_04_2();
    virtual void v26_04_3();
    virtual void v26_04_4();
#endif
    virtual int V4();
};

// A four-byte value kept both as a long and as bytes (see FourBytes.cpp): here one name, a byte per part.
class Quad_004b5b70 {
public:
    Quad_004b5b70(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d);
    Quad_004b5b70(const long &v);
    Quad_004b5b70();
    Quad_004b5b70(const Quad_004b5b70 &o);
    ~Quad_004b5b70();
    Quad_004b5b70 &operator=(const Quad_004b5b70 &o);
    void operator=(const long &v);
    long FUN_004b5cb0();
    void FUN_004b5cc0(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d);
    unsigned char FUN_004b5d10(int i);
#if VERSION > 8
    char m_00[4];
#else
    long m_00;
#endif
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
};

extern "C" void *__cdecl FUN_004c33d0(int a, int b) throw(int);
extern "C" const char *__cdecl FUN_004c3410(Class_List_004b35c0 *list, int b, int index);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
void __stdcall FUN_004d2e70(void *p, int size, int val);

// The text of the last name made.
#if VERSION < V1_0_0_26
extern "C" {
char g_0065657c[512];
}
#endif

class NameGeneratorIMP {
public:
    NameGeneratorIMP(unsigned id0, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed);
    virtual ~NameGeneratorIMP();
    void FUN_004b3060(int seed);
    void FUN_004b3110();
    void FUN_004b3460();
    unsigned long FUN_004b34e0();
#if VERSION >= V1_0_0_26
    CYString *FUN_004b35c0(long name);
#else
    char *FUN_004b35c0(long name);
#endif
    void FUN_004b36a0();
    void FUN_004b37c0(Class_Stream_004c0dc0 *s);
    void FUN_004b37f0(Class_Stream_004c0dc0 *s);
    Class_List_004b35c0 *m_04[4];
    RWTValOrderedVector<long> m_14;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
    Class_004c7710 *m_34;
};

#if VERSION > 8
// AT v1522 0x0050f050 ?max_size@?$vector@JV?$allocator@J@std@@@std@@QBEIXZ
// AT v1522 0x0050ebf0 ?std@?$RWTValOrderedVector@J@@QAEAAV?$vector@JV?$allocator@J@std@@@0@XZ
// AT v1522 0x0050ec00 ?std@?$RW_VBase@V?$vector@JV?$allocator@J@std@@@std@@V?$RWTValOrderedVector@J@@@@QAEAAV?$vector@JV?$allocator@J@std@@@0@XZ
#endif
// FUNCTION 0x004b24e0
NameGeneratorIMP::NameGeneratorIMP(unsigned id0, int seed)
{
    FUN_004d2e70(m_04, 0x10, 0);
    m_04[0] = (Class_List_004b35c0 *)FUN_004c33d0(0, id0);
    m_2c = 1;
#if VERSION > 8
    m_34 = new Seeded_v1522<int>(0);
#else
    m_34 = new Class_004c7710;
#endif
    FUN_004b3060(seed);
}

#if VERSION > 8
#endif

// FUNCTION 0x004b27b0
NameGeneratorIMP::NameGeneratorIMP(unsigned id0, unsigned id1, int seed)
{
    FUN_004d2e70(m_04, 0x10, 0);
    m_04[0] = (Class_List_004b35c0 *)FUN_004c33d0(0, id0);
    m_04[1] = (Class_List_004b35c0 *)FUN_004c33d0(0, id1);
    m_2c = 2;
#if VERSION > 8
    m_34 = new Seeded_v1522<int>(0);
#else
    m_34 = new Class_004c7710;
#endif
    FUN_004b3060(seed);
}

// FUNCTION 0x004b2a70
NameGeneratorIMP::NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, int seed)
{
    FUN_004d2e70(m_04, 0x10, 0);
    m_04[0] = (Class_List_004b35c0 *)FUN_004c33d0(0, id0);
    m_04[1] = (Class_List_004b35c0 *)FUN_004c33d0(0, id1);
    m_04[2] = (Class_List_004b35c0 *)FUN_004c33d0(0, id2);
    m_2c = 3;
#if VERSION > 8
    m_34 = new Seeded_v1522<int>(0);
#else
    m_34 = new Class_004c7710;
#endif
    FUN_004b3060(seed);
}

// FUNCTION 0x004b2d40
NameGeneratorIMP::NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed)
{
    FUN_004d2e70(m_04, 0x10, 0);
    m_04[0] = (Class_List_004b35c0 *)FUN_004c33d0(0, id0);
    m_04[1] = (Class_List_004b35c0 *)FUN_004c33d0(0, id1);
    m_04[2] = (Class_List_004b35c0 *)FUN_004c33d0(0, id2);
    m_04[3] = (Class_List_004b35c0 *)FUN_004c33d0(0, id3);
    m_2c = 4;
#if VERSION > 8
    m_34 = new Seeded_v1522<int>(0);
#else
    m_34 = new Class_004c7710;
#endif
    FUN_004b3060(seed);
}

#if VERSION > 8
void __cdecl FUN_004c3400(void *p);
#endif
#if VERSION > 8
// FUNCTION 0x004b37c0
void NameGeneratorIMP::FUN_004b37c0(Class_Stream_004c0dc0 *s)
{
    s->FUN_004c07a0(m_24);
    s->FUN_004c07a0(m_28);
    s->FUN_004c0630();
}
#endif

// FUNCTION 0x004b3020
NameGeneratorIMP::~NameGeneratorIMP()
{
#if VERSION > 8
    delete m_34;
    for (int i = 0; i < 4; i++)
        if (m_04[i])
            FUN_004c3400(m_04[i]);
#else
    delete m_34;
#endif
}

// FUNCTION 0x004b3060
void NameGeneratorIMP::FUN_004b3060(int seed)
{
    m_30 = 0;
    m_24 = seed;
    m_34->FUN_004c7790(seed);
    FUN_004b3110();
    FUN_004b3460();
    m_28 = 0;
}

// FUNCTION 0x004b3110
void NameGeneratorIMP::FUN_004b3110()
{
    unsigned char a = 0;
    unsigned char b = 0;
    unsigned char c = 0;
    unsigned char d = 0;
    int count[4] = { 1, 1, 1, 1 };
    Quad_004b5b70 name;
#if VERSION > 8
    m_14.std().erase(m_14.begin(), m_14.end());
#else
    m_14.std().erase(m_14.std().begin(), m_14.std().end());
#endif
    for (a = 0; a < 4; a++) {
        if (m_04[a])
            count[a] = m_04[a]->V4();
        if (count[a] <= 0)
            count[a] = 1;
    }
    for (d = 0; d < count[3]; d++) {
        for (c = 0; c < count[2]; c++) {
            for (b = 0; b < count[1]; b++) {
                for (a = 0; a < count[0]; a++) {
                    name.FUN_004b5cc0(a, b, c, d);
                    m_14.append(name.FUN_004b5cb0());
                    m_30++;
                }
            }
        }
    }
}

// FUNCTION 0x004b3460
void NameGeneratorIMP::FUN_004b3460()
{
    int n = m_30;
    for (int i = 0; i < n; i++) {
        int j = m_34->FUN_004c7710(m_30);
        unsigned long t = m_14[i];
        m_14[i] = m_14[j];
        m_14[j] = t;
    }
}

// FUNCTION 0x004b34e0
unsigned long NameGeneratorIMP::FUN_004b34e0()
{
    unsigned long r = m_14[m_28];
    m_28++;
    if (m_28 >= m_30)
        FUN_004b3060(m_34->FUN_004c7710(0xfffffff));
    return r;
}

#if VERSION >= V1_0_0_26
CYString g_0065657c;

// FUNCTION 0x004b35c0
CYString *NameGeneratorIMP::FUN_004b35c0(long name)
{
    g_0065657c.clear();
    Quad_004b5b70 part(name);
    for (int i = 0; i < m_2c; i++) {
        if (m_04[i]->V4() >= 1) {
            unsigned char index = part.FUN_004b5d10(i);
            const CYString *text = (const CYString *)FUN_004c3410(m_04[i], -1, index);
            if (text)
                g_0065657c += *text;
        }
    }
    return &g_0065657c;
}
#else
// FUNCTION 0x004b35c0
char *NameGeneratorIMP::FUN_004b35c0(long name)
{
    g_0065657c[0] = 0;
    Quad_004b5b70 part(name);
    for (int i = 0; i < m_2c; i++) {
        if (m_04[i]->V4() >= 1) {
            unsigned char index = part.FUN_004b5d10(i);
            strcat(g_0065657c, FUN_004c3410(m_04[i], -1, index));
        }
    }
    return g_0065657c;
}
#endif


// FUNCTION 0x004b36a0
void NameGeneratorIMP::FUN_004b36a0()
{
    for (int i = 0; i < m_30 + 10; i++)
#if VERSION > 8
    {
        CYString *val2 = FUN_004b35c0(FUN_004b34e0());
        FUN_004bb6a0("\n\nName=%s", val2);
    }
#else
        FUN_004bb6a0("\n\nName=%s", FUN_004b35c0(FUN_004b34e0()));
#endif
}

#if VERSION <= 8
// FUNCTION 0x004b37c0
void NameGeneratorIMP::FUN_004b37c0(Class_Stream_004c0dc0 *s)
{
    s->FUN_004c07a0(m_24);
    s->FUN_004c07a0(m_28);
    s->FUN_004c0630();
}
#endif

// FUNCTION 0x004b37f0
void NameGeneratorIMP::FUN_004b37f0(Class_Stream_004c0dc0 *s)
{
    int seed;
    int idx;
#if VERSION > 8
    ((Stream_004c0630 *)s)->FUN_004c0e50(&seed);
    ((Stream_004c0630 *)s)->FUN_004c0e50(&idx);
#else
    s->FUN_004c0e50(&seed);
    s->FUN_004c0e50(&idx);
#endif
    FUN_004b3060(seed);
    m_28 = idx;
    s->FUN_004c0d80();
}
// AT v1522 0x0066b130 ?FUN_004c0e50@Class_Stream_004c0dc0@@QAEXPAH@Z
// AT v1522 0x00513030 ?FUN_004b5cb0@Quad_004b5b70@@QAEJXZ
// AT v1522 0x007e0a00 ?g_0065657c@@3VCYString@@A
