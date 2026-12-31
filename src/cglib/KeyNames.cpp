// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj276 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x0064e2a3 _toupper
// AT v1512 0x0064e1b0 _towupper
// AT 0x00697bb4 ?_Nil@?$_Tree@KU?$pair@$$CBKPAV?$RWTValOrderedVector@J@@@std@@U_Kfn@?$map@KPAV?$RWTValOrderedVector@J@@U?$less@K@std@@V?$allocator@PAV?$RWTValOrderedVector@J@@@3@@2@U?$less@K@2@V?$allocator@PAV?$RWTValOrderedVector@J@@@2@@std@@1PAU_Node@12@A
// AT 0x00697bb0 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKPAV?$RWTValOrderedVector@J@@@std@@U_Kfn@?$map@KPAV?$RWTValOrderedVector@J@@U?$less@K@std@@V?$allocator@PAV?$RWTValOrderedVector@J@@@3@@2@U?$less@K@2@V?$allocator@PAV?$RWTValOrderedVector@J@@@2@@std@@1IA
// AT 0x006568d0 ?DAT_006568d0@@3IA
// AT 0x00448600 ??1?$vector@KV?$allocator@K@std@@@std@@QAE@XZ
// AT v10 0x0043e20e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x0061932c ??_7Parser_004ff310@@6B@
// AT 0x005018f0 ??0Str_005018f0@@QAE@PADH@Z
// AT v26 0x004f3c20 ??0Str_005018f0@@QAE@PADHH@Z
// AT 0x00501b00 ??1Str_005018f0@@UAE@XZ
// AT 0x00697c04 ?gH_00697c04@@3VNames_00501730@@A
// AT 0x00697c08 ?gH_00697c08@@3VNames_00501730@@A
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004d2d90 _FUN_004d2d90
// AT 0x00697bb8 __Wios_init
// AT v1522 0x006dec60 ??1Class_004fe860@@QAE@XZ
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <map>
#include "rw/tvmap.h"
#pragma hdrstop
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include <vector>
#if AUTOMENU
#include "rw/rwerr.h"
#include "rw/toolerr.h"
#endif

extern unsigned DAT_006568d0;

// The string service (another object file); slot 31 gives the text for a code.
class Svc_004b9b50 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30();
#if VERSION >= V1_0_0_26
    virtual const CYString *V31(unsigned code);
#else
    virtual const char *V31(unsigned code);
#endif
};
extern "C" Svc_004b9b50 *FUN_004b9b50(void);
extern "C" int __cdecl FUN_004d2c60(const char *s);
extern "C" void __cdecl FUN_004d2da0(char *dst, const char *src, int w);
extern "C" char __cdecl FUN_004d2d90(unsigned c);

// A list of values; its operator[] checks the index first (004b3920).
#if VERSION > 8
// FITTED: the vector's constructor comes from another object, so that the map's is the first here that needs the allocator of _Aux_cont.
template <> std::vector<long>::vector();
#endif
typedef RWTValOrderedVector<long> UVec;

// The text writer (another object file).
class Class_004c0630 {
public:
    int FUN_004c0930(const char *s);
    int FUN_004c0b20(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

// A table of names for one kind of value (another object file).
class Names_00501730 {
public:
    int FUN_00501680(int v);
    void FUN_005016b0(Class_004c0630 *out, int v);
};
extern Names_00501730 gH_00697c04;
extern Names_00501730 gH_00697c08;

// The script reader (another object file): it reads codes and names from text.
class Tok_00500d50 {
public:
    virtual ~Tok_00500d50();
    virtual bool V1(const char *delims, const char *comment, int a, int b, int c, int d);
    bool FUN_00501270(int *out);
    bool FUN_00501360(int *out);
    bool AtEnd() { return m_08 != 0; }
    void *m_04;
    char m_08;
    void *m_0c;
    void *m_10;
    int m_14;
#if VERSION >= V1_0_0_26
    int m_18;
#endif
};

// A reader over a text buffer (constructor and destructor are in another object file).
class Str_005018f0 : public Tok_00500d50 {
public:
#if VERSION >= V1_0_0_26
    Str_005018f0(char *buf, int len, int a3 = 0);
#else
    Str_005018f0(char *buf, int len);
#endif
    virtual ~Str_005018f0();
};

// The reader the key table uses to take apart a key description.
class Parser_004ff310 : public Str_005018f0 {
public:
#if VERSION > 8
    Parser_004ff310(char *buf);
#else
    Parser_004ff310(char *buf, int len) : Str_005018f0(buf, len) {}
#endif
};
typedef RWTValMap<unsigned long, UVec *, std::less<unsigned long> > UVecMap;

// A table of unsigned lists keyed by a code.
class Class_004fe860 {
public:
    Class_004fe860();
    ~Class_004fe860();
    bool FUN_004fe9d0();
    UVec *FUN_004feaa0(unsigned key);
    UVec *FUN_004feb90(unsigned key);
    bool FUN_004fec00(long value, unsigned key);
    bool FUN_004fee00(unsigned value);
    unsigned FUN_004feeb0();
    unsigned FUN_004fef00(unsigned key);
#if VERSION >= V1_0_0_26
    CYChar FUN_004fef50();
    void FUN_004fefb0(CYString *out);
#else
    unsigned FUN_004fef50();
    void FUN_004fefb0(char *buf, int w);
#endif
    void FUN_004ff140(Class_004c0630 *out);
    bool FUN_004ff310(char *text, unsigned key);
#if VERSION <= 8
    void FreeLists();
#endif
    UVecMap *m_00;
};

#if VERSION <= 8
inline void Class_004fe860::FreeLists()
{
    for (UVecMap::iterator it = m_00->begin(); it != m_00->end(); ++it) {
        delete (*it).second;
        (*it).second = 0;
    }
}
#endif

#if VERSION > 7
// Pairs of keys, the arrow keys' and their like: one and what it is taken for. A 0 ends them.
int g_v1512_006c9760[62] = {
#include "v1512_006c9760.h"
};

#if VERSION > 8
// The key a pair of the table puts in the place of another; a 0 ends the table. All its calls are in line, its argument is in eax.
// FUNCTION v1522 0x006dccd0
static long Mapped_v1512(long v)
{
    for (int i = 0; g_v1512_006c9760[i] != 0; i += 2)
        if (g_v1512_006c9760[i] == v)
            return g_v1512_006c9760[i + 1];
    return v;
}
#endif

// FUNCTION v1512 0x00545430
// The way back: the key that stands in front of this one in its pair.
long FUN_v1512_00545430(long v)
{
    for (int i = 1; g_v1512_006c9760[i] != 0; i += 2)
        if (g_v1512_006c9760[i] == v)
            return g_v1512_006c9760[i - 1];
    return v;
}
#endif

// FUNCTION 0x004fe860
Class_004fe860::Class_004fe860()
{
    FUN_004fe9d0();
}

#if VERSION > 8
// FUNCTION v1522 0x006dec60
#else
// FUNCTION 0x004fe870
#endif
Class_004fe860::~Class_004fe860()
{
    if (m_00) {
#if VERSION > 8
        for (UVecMap::iterator it = m_00->begin(); it != m_00->end(); ++it) {
            if ((*it).second != 0)
                delete (*it).second;
            (*it).second = 0;
        }
#else
        FreeLists();
#endif
        delete m_00;
        m_00 = 0;
    }
}

// FUNCTION 0x004fe9d0
bool Class_004fe860::FUN_004fe9d0()
{
    m_00 = new UVecMap;
    return m_00 != 0;
}

// FUNCTION 0x004feaa0
UVec *Class_004fe860::FUN_004feaa0(unsigned key)
{
    if (m_00 || FUN_004fe9d0()) {
        UVec *v;
        if (m_00->findValue(key, v))
            return v;
        v = new UVec;
        m_00->insert(key, v);
        return v;
    }
    return 0;
}

// FUNCTION 0x004feb90
UVec *Class_004fe860::FUN_004feb90(unsigned key)
{
    UVecMap *m = m_00;
    if (m) {
        UVec *v;
        if (m->findValue(key, v))
            return v;
    }
    return 0;
}

#if VERSION > 7
extern "C" unsigned short __cdecl towupper(unsigned short c);
extern "C" int __cdecl toupper(int c);

#if VERSION <= 8
// The key a pair of the table puts in the place of another; a 0 ends the table.
inline long Mapped_v1512(long v)
{
    for (int i = 0; g_v1512_006c9760[i] != 0; i += 2)
        if (g_v1512_006c9760[i] == v)
            return g_v1512_006c9760[i + 1];
    return v;
}
#endif

// The character in a key (The forms below are FITTED: the inliner's levels want calls here).
#if VERSION > 8
#define KeyChar_v1512(key) ((int)((key) & 0xffff))
#else
inline int KeyChar_v1512(unsigned key)
{
    return (int)(key & 0xffff);
}
#endif

#if VERSION <= 8
// The capital of a character, of two bytes or of one.
inline CYChar Upper_v1512(unsigned short c)
{
    if (c & 0xff00)
        return CYChar((unsigned short)towupper(c));
    return CYChar((unsigned short)(unsigned char)toupper(c));
}
#endif
#endif

// FUNCTION 0x004fec00
bool Class_004fe860::FUN_004fec00(long value, unsigned key)
{
#if VERSION > 7
    if ((int)key < 6 || ((int)key > 9 && (int)key <= 12))
        value = Mapped_v1512(value);
#endif
    if ((int)(value & 0xffff) < 0x100)
        value = (value & 0xffff0000) | (int)(signed char)FUN_004d2d90(value);
    UVec *v = FUN_004feaa0(key);
    if (v) {
        unsigned n = v->entries();
        while (n-- != 0)
#if VERSION > 8
            if ((*v)(n) == value)
#else
            if (v->begin()[n] == value)
#endif
                return true;
#if VERSION > 8
        v->append(value);
#else
        v->insert(value);
#endif
    }
    return true;
}

// FUNCTION 0x004fee00
bool Class_004fe860::FUN_004fee00(unsigned value)
{
#if VERSION > 7
    unsigned f = FUN_004feeb0();
    if (f) {
        unsigned mask;
        if (!(f & 0x40000) && KeyChar_v1512(f) > 0x20 && KeyChar_v1512(f) < 0x100)
            mask = 0xfffbffff;
        else
            mask = 0xffffffff;
        if (KeyChar_v1512(value) < 0x100)
#if VERSION > 8
        {           // the character's capital, of two bytes or of one
            unsigned short c = (unsigned short)value;
            CYChar u(c);
            if (c & 0xff00)
                u = CYChar((unsigned short)towupper(c));
            else
                u = CYChar((unsigned short)(unsigned char)toupper(c));
            value = (value & 0xffff0000) | u.wide;
        }
#else
            value = (value & 0xffff0000) | Upper_v1512((unsigned short)value).wide;
#endif
        if (f == (mask & value))
            return true;
    }
#else
    UVecMap *m = m_00;
    if (m) {
        UVec *v;
        if (m->findValue(DAT_006568d0, v)) {
            unsigned f = (*v)[0];
            if (f) {
                unsigned mask;
                if (!(f & 0x40000) && (int)(f & 0xffff) > 0x20 && (int)(f & 0xffff) < 0x100)
                    mask = 0xfffbffff;
                else
                    mask = 0xffffffff;
                if ((int)(value & 0xffff) < 0x100)
                    value = (value & 0xffff0000) | (int)(signed char)FUN_004d2d90(value);
                if (f == (mask & value))
                    return true;
            }
        }
    }
#endif
    return false;
}

// FUNCTION 0x004feeb0
unsigned Class_004fe860::FUN_004feeb0()
{
    UVecMap *m = m_00;
    if (m) {
        UVec *v;
        if (m->findValue(DAT_006568d0, v))
            return (*v)[0];
    }
    return 0;
}

// FUNCTION 0x004fef00
unsigned Class_004fe860::FUN_004fef00(unsigned key)
{
    UVecMap *m = m_00;
    if (m) {
        UVec *v;
        if (m->findValue(key, v))
            return (*v)[0];
    }
    return 0;
}

// FUNCTION 0x004fef50
#if VERSION >= V1_0_0_26
CYChar Class_004fe860::FUN_004fef50()
{
    return CYChar((unsigned short)FUN_004feeb0());
}
#else
unsigned Class_004fe860::FUN_004fef50()
{
    return FUN_004feeb0() & 0xffff;
}
#endif

#if VERSION >= V1_0_0_26
// Adds a text when there is one.
#if VERSION > 8
// (a macro: Visual C++ 2008 gives a function that is compiled a round later a body for every helper it takes in line, and the program has none)
#define Add(out, text) do { const CYString *s_ = text; if (s_ != 0) *out += *s_; } while (0)
#else
static inline void Add(CYString *out, const CYString *s)
{
    if (s != 0)
        *out += *s;
}
#endif

// FUNCTION 0x004fefb0
void Class_004fe860::FUN_004fefb0(CYString *out)
{
    out->clear();
    const CYString *sep = FUN_004b9b50()->V31(0x5045534d);
    unsigned flags = FUN_004feeb0();
    if (flags & 0x80000) {
        Add(out, FUN_004b9b50()->V31(0x4c525443));
    }
    if (flags & 0x40000) {
        if (out->length() != 0)
            Add(out, sep);
        Add(out, FUN_004b9b50()->V31(0x54464853));
    }
    if (flags & 0x40000000) {
        if (out->length() != 0)
            Add(out, sep);
        Add(out, FUN_004b9b50()->V31(0x20544c41));
    }
    const CYString *name = FUN_004b9b50()->V31(flags & 0xffff);
    if (name) {
        if (out->length() != 0)
            Add(out, sep);
        *out += *name;
#if VERSION > 7
    } else if ((int)(flags & 0xffff) > 0x20 && ((int)flags < 0x20 || ((int)flags >= 0xe000 && (int)flags <= 0xefff)))
#else
    } else if ((int)(flags & 0xffff) > 0x20 && !(flags & 0x8000))
#endif
        *out += CYChar((unsigned short)flags);
}
#if VERSION > 8
#undef Add
#endif
#else
// FUNCTION 0x004fefb0
void Class_004fe860::FUN_004fefb0(char *buf, int w)
{
    buf[0] = 0;
    const char *sep = FUN_004b9b50()->V31(0x5045534d);
    unsigned flags = FUN_004feeb0();
    if (flags & 0x80000)
        FUN_004d2da0(buf, FUN_004b9b50()->V31(0x4c525443), w);
    if (flags & 0x40000) {
        if (FUN_004d2c60(buf))
            FUN_004d2da0(buf, sep, w);
        FUN_004d2da0(buf, FUN_004b9b50()->V31(0x54464853), w);
    }
    if (flags & 0x40000000) {
        if (FUN_004d2c60(buf))
            FUN_004d2da0(buf, sep, w);
        FUN_004d2da0(buf, FUN_004b9b50()->V31(0x20544c41), w);
    }
    const char *name = FUN_004b9b50()->V31(flags & 0xffff);
    if (name) {
        if (FUN_004d2c60(buf))
            FUN_004d2da0(buf, sep, w);
        FUN_004d2da0(buf, name, w);
    } else if ((int)(flags & 0xffff) > 0x20 && !(flags & 0x8000)) {
        char t[2];
        t[0] = (char)flags;
        t[1] = 0;
        FUN_004d2da0(buf, t, w);
    }
}
#endif

// FUNCTION 0x004ff140
void Class_004fe860::FUN_004ff140(Class_004c0630 *out)
{
    char buf[0x100];
    for (UVecMap::iterator it = m_00->begin(); it != m_00->end(); ++it) {
#if VERSION > 8
        if (!(*it).second)
            continue;
        UVec *list = (*it).second;
        for (unsigned i = 0; i < list->entries(); i++) {
            unsigned code = (*list)[i];
            if (!code)
                continue;
            out->FUN_004c0d10();
            int a;
            if (!(*it).first)
                a = 5;
            else
                a = (*it).first + 0x100;
#else
        UVec *list = (*it).second;
        if (!list)
            continue;
        for (unsigned i = 0; i < list->entries(); i++) {
            unsigned code = (*list)[i];
            if (!code)
                continue;
            out->FUN_004c0d10();
            unsigned key = (*it).first;
            int a;
            if (!key)
                a = 5;
            else
                a = key + 0x100;
#endif
            gH_00697c04.FUN_005016b0(out, a);
            out->FUN_004c0c20();
            int lo = code & 0xffff;
            if (gH_00697c08.FUN_00501680(lo)) {
                gH_00697c08.FUN_005016b0(out, lo);
            } else if (lo <= 0x1a) {
                buf[0] = (char)(FUN_004feeb0() + 0x40);
                buf[1] = 0;
                out->FUN_004c0930(buf);
            } else if (lo <= 0xff) {
                buf[0] = (char)code;
                buf[1] = 0;
                out->FUN_004c0930(buf);
            } else {
                out->FUN_004c0b20(lo);
            }
            if (code & 0x80000)
                out->FUN_004c0930(" + CONTROL");
            if (code & 0x40000)
                out->FUN_004c0930(" + SHIFT");
            if (code & 0x40000000)
                out->FUN_004c0930(" + ALT");
            out->FUN_004c0c70();
        }
    }
}


// FUNCTION 0x004ff310
bool Class_004fe860::FUN_004ff310(char *text, unsigned key)
{
#if VERSION > 8
    Parser_004ff310 p(text);
#else
    Parser_004ff310 p(text, 0x200);
#endif
    int first;
    p.FUN_00501270(&first);
    int mods = 0;
#if VERSION > 8
    while (p.m_08 == 0) {
#else
    while (!p.AtEnd()) {
#endif
        int t;
        p.FUN_00501360(&t);
        mods |= t;
    }
#if VERSION > 7
    FUN_004fec00((mods << 16) | first, key);
#else
    unsigned long code = (mods << 16) | first;
    FUN_004fec00(code, key);
#endif
    return true;
}
