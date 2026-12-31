// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj535 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061e3e0 ??_7GTMArgumentVector@@6B@
// AT 0x006ffadc __Wios_init
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005dfdf0 ??0GplInteger@@QAE@H@Z
// AT 0x005df620 ??0GplFloat@@QAE@PBH@Z
// AT 0x005cf0e0 ??0GplCoord@@QAE@HH@Z
// AT 0x005df220 ??0GplBoolean@@QAE@H@Z
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005c3a70 ??4GplType@@QAEAAV0@ABV0@@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT v26 0x005f4420 ?insert@?$vector@PAVGplType@@V?$allocator@PAVGplType@@@std@@@std@@QAEPAPAVGplType@@PAPAV3@ABQAV3@@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include "rw/tvordvec.h"
#include "rw/tpordvec.h"
#include "rw/cstring.h"
#include <vector>
#include <map>
#include "rw/tvmap.h"
#if VERSION > 8
#include "gpl/GTMArgumentVector_part.h"
#include <stddef.h>      // (the precompiled part reaches to here)
#endif
#include <string.h>
#include "cglib/CYString.h"
#include "common/version.h"
#include "gpl/GTMArgumentVector.h"
#if VERSION > 8         // (the program has no copy of it)
#define FUN_005c9d10(type) (FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type))
#endif

// The list together with a second vector with the address of each element that is rebuilt after every change.
class Class_005cf540 {
public:
    Class_005cf540();
    Class_005cf540(const Class_005cf540 &o);
#if VERSION >= V1_0_0_26
    Class_005cf540(const GplIndex &src, bool refer);
#endif
    ~Class_005cf540();
    Class_005cf540 &operator=(const Class_005cf540 &o);
    GplIndex &FUN_005cf960();
    CYString FUN_005d0970();
    void FUN_005cfa60(const GplIndex &src);
    void FUN_005cfb10();
    void FUN_005cfbd0(int i);
    void FUN_005cfd00();
    void FUN_005cfe10(Unit_00540ce0 *u);
    void FUN_005cff30(Rec_005c5710 *r);
    void FUN_005d04b0(int a, int b);
    void FUN_005d0010(int v);
    void FUN_005d00f0(int v);
    void FUN_005d01d0(bool v);
    void FUN_005cf970(const GplIndex &src);
    void FUN_005d02b0(const CYString &s);
    void FUN_005d05b0(GplType *g);
    void FUN_005d0790(GplType *g);
#if VERSION > 7
    int FUN_v1512_00636df0(Class_004c0630 *a);
    int FUN_005d0990(Class_004c0d80 *a);
#else
    void FUN_005d0990(Stream_0057c720 *s);
#endif
#if VERSION >= V1_0_0_26
    void Check()
    {
        if (m_00.std().size() == 0)
            Reset();
    }
#else
    void Check()
    {
        if (m_00.entries() == 0)
            FUN_005cfb10();
    }
#endif
    void Reset()
    {
        m_00.FUN_005d12a0();
        FUN_005d0010(0);
#if VERSION > 8
        m_14.FUN_005d1a40(m_00);
#else
        Reindex();
#endif
    }
    void Reindex() { m_14.FUN_005d1a40(m_00); }
#if VERSION > 8         // (the program has no copy of it)
#define Reindex() m_14.FUN_005d1a40(m_00)
#endif
    void Append(GplType *const &g)
    {
#if VERSION > 8
        m_00.append(g);
#else
        m_00.insert(g);
#endif
        Reindex();
    }
    GTMArgumentVector m_00;
    GplIndex m_14;
};

#if VERSION > 8
// The list's Clear under the one name that its copy at 00578190 has (src/gpl/GplDispatcherHandle.cpp, src/gpl/GplFunction.cpp; FITTED).
class List_005cf540 : public Class_005cf540 {};
template <class L> class ListAt_v1522 : public L {
public:
    void Clear();
};
template <> inline void ListAt_v1522<List_005cf540>::Clear()
{
    m_00.FUN_005d12a0();
    FUN_005d0010(0);
    m_14.FUN_005d1a40(m_00);
}
#endif

#if VERSION > 8
class GplTapeStore {
public:
    const CYString &FUN_v1522_00594360();       // the name in the first record
};
const CYString &FUN_v1522_0063bfa0();       // the empty text

#endif
// A named command: the function is called with a list's index vector and the two values.
typedef void (__cdecl *CommandFn)(GplIndex *list, int a, int b);
class Class_005d1de0 {
public:
    Class_005d1de0(const CYString &name, CommandFn fn, int b, int a);
#if VERSION >= V1_0_0_26
    Class_005d1de0(const char *name, CommandFn fn) : m_0c(fn) { m_00 = name; }
#endif
#if VERSION > 8
    Class_005d1de0();
#endif
    void FUN_005d1de0(Class_005cf540 *l);
    void FUN_005d1e00(void *p);
    bool FUN_005d1e50();
#if VERSION > 8
    const CYString &FUN_v1522_0058fe60();
#endif
    CYString m_00;
    int m_04;
    int m_08;
    CommandFn m_0c;
};

inline GplType *Make(int type)
{
    return FUN_005c9d10(type);
}

#if VERSION >= V1_0_0_26
#if VERSION > 8
class GplArgs;
void FUN_00549460(GplArgs &);

// The command that stands for a name that is not known.
Class_005d1de0 *g_v26_006c7a3c = new Class_005d1de0;
#else
void __cdecl FUN_00549460(GplIndex *list, int a, int b);

// The command that stands for a name that is not known.
Class_005d1de0 *g_v26_006c7a3c = new Class_005d1de0("NullFunction", FUN_00549460);
#endif
#endif




#if VERSION > 7
// (the short ones are inline from 2011 on: src/common/gpllist_v1512.h has them for the other files)
inline Class_005cf540::Class_005cf540() { FUN_005d0010(0); }
#else
// FUNCTION 0x005cf540
Class_005cf540::Class_005cf540()
{
    GplType *v = FUN_005c9d10(1);
    v->v6(&GplInteger(0));
#if VERSION > 8
    m_00.append(v);
#else
    m_00.insert(v);
#endif
    Reindex();
}
#endif

#if VERSION > 7
inline
#else
// FUNCTION 0x005cf640
#endif
Class_005cf540::Class_005cf540(const Class_005cf540 &o)
{
    *this = o;
}

#if VERSION >= V1_0_0_26
// A list of the values of an index: either the values themselves or copies of them.
// FUNCTION v26 0x005f1760
Class_005cf540::Class_005cf540(const GplIndex &src, bool refer)
{
    if (refer) {
        m_14.FUN_005d1890(src);
    } else {
        m_00.FUN_005d0e20(src);
        Reindex();
    }
}
#endif

#if VERSION > 7
inline
#else
// FUNCTION 0x005cf770
#endif
Class_005cf540::~Class_005cf540()
{
}

#if VERSION > 7
inline
#else
// FUNCTION 0x005cf870
#endif
Class_005cf540 &Class_005cf540::operator=(const Class_005cf540 &o)
{
    m_00 = o.m_00;
    Reindex();
    return *this;
}

#if VERSION > 7
inline
#else
// FUNCTION 0x005cf960
#endif
GplIndex &Class_005cf540::FUN_005cf960()
{
    return m_14;
}

#if VERSION > 7
inline
#else
// FUNCTION 0x005cf970
#endif
void Class_005cf540::FUN_005cf970(const GplIndex &src)
{
    m_00.FUN_005d0e20(src);
    Reindex();
}

#if VERSION > 7
inline
#else
// FUNCTION 0x005cfa60
#endif
void Class_005cf540::FUN_005cfa60(const GplIndex &src)
{
    m_00.FUN_005d12a0();
    m_14.FUN_005d1890(src);
}

#if VERSION > 7
inline void Class_005cf540::FUN_005cfb10() { Reset(); }
#else
// FUNCTION 0x005cfb10
void Class_005cf540::FUN_005cfb10()
{
    m_00.DeleteAll();
    FUN_005d0010(0);
    Reindex();
}
#endif

// FUNCTION 0x005cfbd0
void Class_005cf540::FUN_005cfbd0(int i)
{
#if VERSION > 8
    GplType *old = m_00.removeAt(i);
    Release(old);
#else
    Release(m_00.removeAt(i));
#endif
    Reindex();
#if VERSION > 8
    if (m_00.entries() == 0)
        ((ListAt_v1522<List_005cf540> *)this)->Clear();
#else
if (m_00.entries() == 0)
Reset();
#endif
}

// FUNCTION 0x005cfd00
void Class_005cf540::FUN_005cfd00()
{
    Release(m_00.last());
    m_00.removeLast();
    Reindex();
#if VERSION > 8
    if (m_00.std().size() == 0) ((ListAt_v1522<List_005cf540> *)this)->Clear();
#else
    Check();
#endif
}

// FUNCTION 0x005cfe10
void Class_005cf540::FUN_005cfe10(Unit_00540ce0 *u)
{
    GplType *g = Take(5);
#if VERSION > 8
    g->v6(&GplAgentRef(u ? (u->m_04.Get(0x4541)) : -1));
#else
    g->v6(&GplAgentRef(u ? u->GetProp(0x4541) : -1));
#endif
#if VERSION > 8
    m_00.append(g);
#else
    m_00.insert(g);
#endif
    Reindex();
}

// FUNCTION 0x005cff30
void Class_005cf540::FUN_005cff30(Rec_005c5710 *r)
{
    int type = 5;
    GplType *g = FUN_005c9d10(type);
    g->v6(&GplAgentRef(r->FUN_005c5710()));
#if VERSION > 8
    m_00.append(g); Reindex();
#else
    Append(g);
#endif
}

// FUNCTION 0x005d0010
void Class_005cf540::FUN_005d0010(int v)
{
    int type = 1;
    GplType *g = FUN_005c9d10(type);
    g->v6(&GplInteger(v));
#if VERSION > 8
    m_00.append(g); Reindex();
#else
    Append(g);
#endif
}

// FUNCTION 0x005d00f0
void Class_005cf540::FUN_005d00f0(int v)
{
    int type = 2;
    GplType *g = FUN_005c9d10(type);
    g->v6(&GplFloat(&v));
#if VERSION > 8
    m_00.append(g); Reindex();
#else
    Append(g);
#endif
}

// FUNCTION 0x005d01d0
void Class_005cf540::FUN_005d01d0(bool v)
{
    int type = 6;
    GplType *g = FUN_005c9d10(type);
    g->v6(&GplBoolean(v));
#if VERSION > 8
    m_00.append(g); Reindex();
#else
    Append(g);
#endif
}

// FUNCTION 0x005d02b0
void Class_005cf540::FUN_005d02b0(const CYString &s)
{
    GplType *g = Take(3);
#if VERSION >= V1_0_0_26
    CYString &text = g->v11();
    text = s;
#else
    g->v11() = s;
#endif
#if VERSION > 8
    m_00.append(g);
#else
    m_00.insert(g);
#endif
    Reindex();
}

// FUNCTION 0x005d04b0
void Class_005cf540::FUN_005d04b0(int a, int b)
{
    int type = 7;
    GplType *g = FUN_005c9d10(type);
    *g->v21() = GplCoord(a, b);
#if VERSION > 8
    m_00.append(g); Reindex();
#else
    Append(g);
#endif
}

// FUNCTION 0x005d05b0
void Class_005cf540::FUN_005d05b0(GplType *g)
{
#if VERSION > 8
    { GplType *v_ = g; m_00.append(v_); }
#else
    m_00.Add(g);
#endif
    Reindex();
}

// FUNCTION 0x005d0790
void Class_005cf540::FUN_005d0790(GplType *g)
{
#if VERSION > 8
    { GplType *v_ = g; m_00.append(v_); }
#else
    m_00.Add(g);
#endif
    Reindex();
}

#if VERSION <= 8
#if VERSION <= 8
// FUNCTION 0x005d0970
CYString Class_005cf540::FUN_005d0970()
{
    return m_14.FUN_005d1300();
}
#endif
#endif

#if VERSION > 7
// FUNCTION v1512 0x00636df0
int Class_005cf540::FUN_v1512_00636df0(Class_004c0630 *a)
{
    m_00.FUN_v1512_00637a50(a);
    Reindex();
    return a->FUN_004c0630();
}

// FUNCTION 0x005d0990
int Class_005cf540::FUN_005d0990(Class_004c0d80 *a)
{
    m_00.FUN_005d15d0(a);
    Reindex();
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005d0990
void Class_005cf540::FUN_005d0990(Stream_0057c720 *s)
{
    m_00.FUN_005d15d0(s);
    Reindex();
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d0b60
GTMArgumentVector::~GTMArgumentVector()
{
#if VERSION >= V1_0_0_26
    FUN_005d12a0();
#else
    while (entries() > 0)
        FUN_005d1580();
#endif
}
#endif

// FUNCTION 0x005d0c10
void GTMArgumentVector::operator=(const GTMArgumentVector &o)
{
    FUN_005d12a0();
    GplType *v;
#if VERSION > 8
    for (const_iterator p = o.begin(); p != o.end(); p++) {
#else
    for (const_iterator p = o.begin(); p != o.end(); ++p) {
#endif
        v = FUN_005c9d10((*p)->Type());
        v->v6(*p);
#if VERSION > 8
        append(v);
#else
        insert(v);
#endif
    }
}

// FUNCTION 0x005d0e20
void GTMArgumentVector::FUN_005d0e20(const GplIndex &o)
{
    FUN_005d12a0();
    GplType *v;
#if VERSION > 8
    for (GplIndex::const_iterator p = o.begin(); p != o.end(); p++) {
#else
    for (GplIndex::const_iterator p = o.begin(); p != o.end(); ++p) {
#endif
        v = FUN_005c9d10((**p)->Type());
        v->v6(**p);
#if VERSION > 8
        append(v);
#else
        insert(v);
#endif
    }
}

// FUNCTION 0x005d1030
GTMArgumentVector::GTMArgumentVector(const GTMArgumentVector &o)
{
#if VERSION >= V1_0_0_26
    *this = o;
#else
    Assign(o);
#endif
}

// FUNCTION 0x005d1260
void GplIndex::FUN_005d1260()
{
    clear();
}

#if VERSION > 8
// The count of a vector's elements; of which class is not known. Three templates ask for it, one behind the other: that gives it its place in the queue (FITTED).
template <class T> struct Part_v1522_0058ff50 {
    int Count() const { return m_10 - m_0c; }
    char m_00[0xc];
    T *m_0c, *m_10;
};
extern int g_v1522_007e2674;    // the line that runs
enum Key_v1522_00426410;
template <class T> struct Part_v1522 {          // (a finished name, 004c9320: it gives itself back)
    Part_v1522 *Same() { if (0) ((Part_v1522_0058ff50<int> *)0)->Count(); return this; }
};
template <class T> struct AskLess_v1522 {       // (a finished name, of 017: an empty function of ours too)
    static int Line() { if (0) ((Part_v1522<unsigned char> *)0)->Same(); return g_v1522_007e2674; }
    static __forceinline void Ask1() { if (0) Line(); }
};
#endif

#if VERSION > 8
// FUNCTION 0x005d0970
CYString Class_005cf540::FUN_005d0970()
{
    return m_14.FUN_005d1300();
}
#endif

// FUNCTION 0x005d12a0
void GTMArgumentVector::FUN_005d12a0()
{
    while (entries() > 0) {
        Release(last());
        removeLast();
    }
}

#if VERSION > 8
#define append operator+=        // (the string's inline operator there)
#endif
// FUNCTION 0x005d1300
CYString GplIndex::FUN_005d1300()
{
    CYString r;
#if VERSION > 8
    AskLess_v1522<Key_v1522_00426410>::Ask1();     // FITTED: this object has a copy of Count
#endif
#if VERSION > 8
    for (const_iterator it = ((const GplIndex *)this)->begin(); it != ((const GplIndex *)this)->end();) {
#else
    for (iterator it = begin(); it != end();) {
#endif
        GplType *g = **it;
        if (g != 0)
            r.append(g->v3());
        else
            r.append(CYString("(nullptr)"));
#if VERSION > 8
        if (it + 1 != ((const GplIndex *)this)->end())
#else
        if (it + 1 != end())
#endif
            r.append(CYString(", "));
#if VERSION > 8
        it++;
#else
        ++it;
#endif
    }
    return r;
}

// FUNCTION 0x005d1440
CYString GTMArgumentVector::FUN_005d1440()
{
    CYString r;
#if VERSION > 8
    for (const_iterator it = begin(); it != end();) {
#else
    for (iterator it = begin(); it != end();) {
#endif
        GplType *g = *it;
        if (g != 0)
            r.append(g->v3());
        else
            r.append(CYString("(nullptr)"));
        if (it + 1 != end())
            r.append(CYString(", "));
#if VERSION > 8
        it++;
#else
        ++it;
#endif
    }
    return r;
}
#if VERSION > 8
#undef append
#endif

// FUNCTION 0x005d1580
void GTMArgumentVector::FUN_005d1580()
{
    Release(last());
    removeLast();
}

#if VERSION > 7
// FUNCTION v1512 0x00637a50
int GTMArgumentVector::FUN_v1512_00637a50(Class_004c0630 *a) const
{
    a->FUN_004c07a0(entries());
    for (const_iterator p = begin(); p != end(); ++p) {
        GplType *e = *p;
        a->FUN_004c07a0(e->Type());
        e->v1512_20(a);
    }
    return a->FUN_004c0630();
}

#if VERSION > 8
#if VERSION <= 8
// FUNCTION 0x005d0970
CYString Class_005cf540::FUN_005d0970()
{
    return m_14.FUN_005d1300();
}
#endif
#endif

#if VERSION > 8
// FUNCTION 0x005d0b60
GTMArgumentVector::~GTMArgumentVector()
{
    FUN_005d12a0();
}
#endif

// FUNCTION 0x005d15d0
int GTMArgumentVector::FUN_005d15d0(Class_004c0d80 *a)
{
    GplType *e;
    unsigned long n;
    unsigned long t;
    FUN_005d12a0();
    a->FUN_004c0e50(&n);
    if (n != 0) {
        resize(entries() + n);
        while ((int)n-- > 0) {
            a->FUN_004c0e50(&t);
            e = Take(t);
            e->v8(a);
#if VERSION > 8
            append(e);
#else
            insert(e);
#endif
        }
    }
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005d15d0
void GTMArgumentVector::FUN_005d15d0(Stream_0057c720 *s)
{
    GplType *e;
    int t;
    if (s->FUN_0057c870() == 0) {
        int n = entries();
        s->FUN_0057c720(&n);
        for (iterator p = begin(); p != end(); ++p) {
            e = *p;
            t = e->Type();
            s->FUN_0057c720(&t);
            e->v8(s);
        }
    } else {
        FUN_005d12a0();
        int n;
        s->FUN_0057c720(&n);
        while (n-- > 0) {
            s->FUN_0057c720(&t);
#if VERSION >= V1_0_0_26
            e = Take(t);
#else
            e = Make(t);
#endif
            e->v8(s);
#if VERSION > 8
            append(e);
#else
            insert(e);
#endif
        }
    }
}
#endif

// FUNCTION 0x005d1860
void GplIndex::FUN_005d1860()
{
    removeLast();
}

// FUNCTION 0x005d1890
void GplIndex::FUN_005d1890(const GplIndex &o)
{
    clear();
#if VERSION > 8
    for (const_iterator it = o.begin(); it != o.end(); it++)
#else
    for (const_iterator it = o.begin(); it != o.end(); ++it)
#endif
#if VERSION > 8
        append(*it);
#else
        insert(*it);
#endif
}

// FUNCTION 0x005d1a40
void GplIndex::FUN_005d1a40(GTMArgumentVector &o)
{
    clear();
#if VERSION > 8
    for (GTMArgumentVector::iterator it = o.begin(); it != o.end(); it++)
#else
    for (GTMArgumentVector::iterator it = o.begin(); it != o.end(); ++it)
#endif
#if VERSION > 8
        append(&*it);
#else
        FUN_005d1e60(&*it);
#endif
}

// FUNCTION 0x005d1c00
GplIndex::GplIndex(const GplIndex &o)
{
    FUN_005d1890(o);
}

#if VERSION <= 8
// FUNCTION 0x005d1de0
void Class_005d1de0::FUN_005d1de0(Class_005cf540 *l)
{
    m_0c(&l->m_14, m_04, m_08);
}
#endif

#if VERSION > 8
void __cdecl FUN_v1522_00567bf0();
#define FUN_005bcf90 FUN_v1522_00567bf0        // the interpreter of this version
#else
void __cdecl FUN_005bcf90();
#endif
void __cdecl FUN_005bd490(void *p, int a, int b);

// FUNCTION 0x005d1e00
void Class_005d1de0::FUN_005d1e00(void *p)
{
    FUN_005bd490(p, m_04, m_08);
}

// FUNCTION 0x005d1e20
Class_005d1de0::Class_005d1de0(const CYString &name, CommandFn fn, int b, int a) : m_00(name), m_0c(fn), m_04(a), m_08(b)
{
}

#if VERSION > 8
// FUNCTION 0x005d1e50
bool Class_005d1de0::FUN_005d1e50()
{
#if VERSION > 8
    return m_0c != (CommandFn)FUN_005bcf90 ? true : false;
#else
    return m_0c != (CommandFn)FUN_005bcf90;
#endif
}

// FUNCTION v1522 0x0058fe60
const CYString &Class_005d1de0::FUN_v1522_0058fe60()
{
    GplTapeStore *store = (GplTapeStore *)m_08;
    return store ? store->FUN_v1522_00594360() : FUN_v1522_0063bfa0();
}

#endif
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0058fe80 {
    Part_v1522_0058fe80 *Same();
};
// FUNCTION v1522 0x0058fe80
Part_v1522_0058fe80 *Part_v1522_0058fe80::Same()
{
    return this;
}

struct Part_v1522_0058fe90 {
    Part_v1522_0058fe90 *Same();
};
// FUNCTION v1522 0x0058fe90
Part_v1522_0058fe90 *Part_v1522_0058fe90::Same()
{
    return this;
}

struct Part_v1522_0058fea0 {
    Part_v1522_0058fea0 *Same();
};
// FUNCTION v1522 0x0058fea0
Part_v1522_0058fea0 *Part_v1522_0058fea0::Same()
{
    return this;
}

// FUNCTION v1522 0x005900d0
Class_005d1de0::Class_005d1de0() : m_0c((CommandFn)FUN_00549460)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_00 = "NullFunction";
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x005d1de0
void Class_005d1de0::FUN_005d1de0(Class_005cf540 *l)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_0c(&l->m_14, m_04, m_08);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005d1e50
bool Class_005d1de0::FUN_005d1e50()
{
#if VERSION > 8
    return m_0c != (CommandFn)FUN_005bcf90 ? true : false;
#else
    return m_0c != (CommandFn)FUN_005bcf90;
#endif
}
#endif


#if VERSION <= 8       // (since then the callers use append(), whose copy stands at 005916c0)
// The order of the vector's functions says that insert() is called from a template, not from 005d1e60 itself. Which one is not
// known: this helper is FITTED (append() and insert() of the Rogue Wave class give other bytes; so does push_back()).
template <class V, class I, class X> inline void InsertAt(V &v, I i, const X &x) { v.insert(i, x); }

// FUNCTION 0x005d1e60
void GplIndex::FUN_005d1e60(GplType **const &p)
{
    InsertAt(std(), std().end(), p);
}
#endif

#if VERSION > 8
// Members of containers that no call is left of. Which they are is told by the bytes and by their neighbors in the program;
// that they are made here by name is FITTED.
typedef RWTValOrderedVector<GplType ** > Col_v1522_0058ff50;
typedef RW_VBase<Col_v1522_0058ff50::container_type, Col_v1522_0058ff50> Base_v1522_0058ff50;
typedef RW_VSeq<Col_v1522_0058ff50::container_type, Col_v1522_0058ff50> Seq_v1522_0058ff50;
template Base_v1522_0058ff50::size_type Base_v1522_0058ff50::entries() const;
#endif
