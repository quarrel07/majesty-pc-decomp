// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj383 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061ca5c ??_7GEUnitList@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00538970 ??0ObjList@@QAE@XZ
// AT 0x00538a80 ??0ObjList@@QAE@HHH@Z
#include "common/version.h"

#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
// The game's Tools.h++ 7 asked its list allocator for one node; the copy used here asks for sizeof(Node) of them.
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#include "rw/tvslist.h"
#include "rw/tpordvec.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <math.h>
#endif

struct Point2 {
    Point2() {}
    Point2(const Point2 &o) { x = o.x; y = o.y; }
    int x, y;
};

// A unit as the group uses it.
class GenUnit {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11();
    virtual void V12();
    virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(int on, int redraw);
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38();
    virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46(); virtual void V47();
    virtual void V48(int a);
    virtual void V49();
    Point2 FUN_0054bf40();
    void FUN_0054c060(const Point2 *p);
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
    unsigned int m_64;
    bool IsOn() const { return m_64 & 1; }
};

// What a group's list holds: an id and its unit.
struct UnitValue_00417670 {
    unsigned long m_00;
    GenUnit *m_04;
};
#if VERSION > 8
typedef std::list<UnitValue_00417670> UnitList;
#else
typedef RWTValSlist<UnitValue_00417670> UnitList;
#endif
#if VERSION > 8
// (FITTED: its bases by the names of the list of values of the same pointers, whose constructors have their places in the buildings' file)
#include "rw/tvordvec.h"
template <> class RWTPtrOrderedVector<GenUnit> : public RW_VSeq<std::vector<GenUnit *>, RWTValOrderedVector<GenUnit *> > {
public:
    typedef std::vector<GenUnit *> container_type;
    RWTPtrOrderedVector(size_type n) { resize(n); }
    void resize(size_type n) { impl_.reserve(n); }
    container_type impl_;
};
#endif
typedef RWTPtrOrderedVector<GenUnit> UnitVector;

struct Value_00538cf0;

// The base of the groups: an event dispatcher with a list of ids and units (another object file).
class ObjList {
public:
    ObjList();
    ObjList(int a, int b, int c);
    UnitList::iterator Begin() { return m_0c.begin(); }
    UnitList::iterator End() { return m_0c.end(); }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    unsigned Count() const { return m_0c.size(); }
#endif
    virtual bool V0(unsigned long key, void *value);
    virtual bool V1(unsigned long key);
    virtual void V2();
    virtual bool V3(unsigned long key, void *value);
    UnitList::iterator FUN_00538d50(int n);
    UnitList::iterator FUN_00538d80(int key);
    void *FUN_00538cf0(unsigned long key);
    int m_04;
    int m_08;
    UnitList m_0c;
#if VERSION > 8
    RWTValMap<unsigned long, void *, std::less<unsigned long> > m_20;
#else
    RWTValMap<unsigned long, Value_00538cf0 *, std::less<unsigned long> > m_20;
#endif
    int m_30;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#define Begin() m_0c.begin()        // (the program has no copy of the two)
#define End() m_0c.end()
#endif
#endif

class GEUnitList;
int __cdecl FUN_0055d480(GenUnit *u, int a, int b);

typedef int (__cdecl *UnitFunc)(GenUnit *u, int a, int b);

// A group of units.
class GEUnitList : public ObjList {
public:
    GEUnitList();
    GEUnitList(int a, int b, int c);
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual GenUnit *FUN_0055d5f0(GenUnit *after);
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0(char redraw);
    virtual void *FUN_0055d710(int a);
    virtual GenUnit *FUN_0055d720(int n);
    virtual bool FUN_0055d750(UnitFunc fn, int a, int b);
    virtual UnitVector *FUN_0055d7a0();
    virtual void FUN_0055d4b0(int dx, int dy, char redraw);
};

// FUNCTION 0x0055d420
GEUnitList::GEUnitList()
{
    m_04 = 0;
    m_08 = 0;
    m_30 = 0;
}

// FUNCTION 0x0055d440
GEUnitList::GEUnitList(int a, int b, int c) : ObjList(a, b, c)
{
}

#if VERSION > 8
// FUNCTION 0x0055d480
int __cdecl FUN_0055d480(GenUnit *u, int, int)
{
    u->V45();
    u->V48(1);
    u->V45();
    return 0;
}
#endif

// FUNCTION 0x0055d470
void GEUnitList::FUN_0055d470()
{
    FUN_0055d750(FUN_0055d480, 0, 0);
}

#if VERSION <= 8
// FUNCTION 0x0055d480
int __cdecl FUN_0055d480(GenUnit *u, int, int)
{
    u->V45();
    u->V48(1);
    u->V45();
    return 0;
}
#endif

// FUNCTION 0x0055d4b0
void GEUnitList::FUN_0055d4b0(int dx, int dy, char redraw)
{
    for (UnitList::iterator it = Begin(); it != m_0c.end(); ++it) {
        GenUnit *u = (*it).m_04;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (u->IsOn()) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (u->m_64 & 1) {
#endif
            if (redraw)
                u->V45();
            Point2 p = u->FUN_0054bf40();
            p.x += dx;
            p.y += dy;
            u->FUN_0054c060(&p);
            if (redraw)
                u->V49();
        }
    }
}

// FUNCTION 0x0055d550
void GEUnitList::FUN_0055d550()
{
    UnitList::iterator it = Begin();
    while (it != End()) {
        if ((*it).m_04->m_64 & 1) {
            (*it).m_04->V12();
            it = Begin();
        } else
            ++it;
    }
}

// FUNCTION 0x0055d5b0
void GEUnitList::FUN_0055d5b0()
{
    UnitList::iterator it = Begin();
    while (it != m_0c.end()) {
        (*it).m_04->V12();
        it = Begin();
    }
}

// FUNCTION 0x0055d5f0
GenUnit *GEUnitList::FUN_0055d5f0(GenUnit *after)
{
    UnitList::iterator it;
    if (after == 0)
        it = Begin();
    else {
        it = FUN_00538d80(after->m_60);
        ++it;
    }
    for (; it != m_0c.end(); ++it) {
        GenUnit *u = (*it).m_04;
        if (u->m_64 & 1)
            return u;
    }
    return 0;
}

// FUNCTION 0x0055d640
void GEUnitList::FUN_0055d640()
{
    for (UnitList::iterator it = Begin(); it != m_0c.end(); ++it) {
#if VERSION > 8
        GenUnit *u = (*it).m_04;
        if (!(u->m_64 & 1)) {
#else
        if (!((*it).m_04->m_64 & 1)) {
            GenUnit *u = (*it).m_04;
#endif
            u->V45();
            u->V23(1, 1);
            u->V49();
        }
    }
}

// FUNCTION 0x0055d6a0
void GEUnitList::FUN_0055d6a0(char redraw)
{
    for (UnitList::iterator it = Begin(); it != m_0c.end(); ++it) {
#if VERSION > 8
        GenUnit *u = (*it).m_04;
        if (u->m_64 & 1) {
#else
        if ((*it).m_04->m_64 & 1) {
            GenUnit *u = (*it).m_04;
#endif
            if (redraw)
                u->V45();
            u->V23(0, 1);
            if (redraw)
                u->V49();
        }
    }
}

// FUNCTION 0x0055d710
void *GEUnitList::FUN_0055d710(int a)
{
    return FUN_00538cf0(a);
}

// FUNCTION 0x0055d720
GenUnit *GEUnitList::FUN_0055d720(int n)
{
    UnitList::iterator it = FUN_00538d50(n);
    if (it != m_0c.end())
        return (*it).m_04;
    return 0;
}

// FUNCTION 0x0055d750
bool GEUnitList::FUN_0055d750(UnitFunc fn, int a, int b)
{
    int r = 0;
    for (UnitList::iterator it = m_0c.begin(); r == 0 && it != m_0c.end(); ++it)
        r = fn((*it).m_04, a, b);
    return r != 0;
}

// FUNCTION 0x0055d7a0
UnitVector *GEUnitList::FUN_0055d7a0()
{
#if VERSION > 8
    if (0)
        this->ObjList::~ObjList();          // FITTED: makes no code; the function comes out behind the constructor that calls it on failure
#endif
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    UnitVector *v = new UnitVector(m_0c.size());
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    UnitVector *v = new UnitVector(Count());
#endif
#else
    UnitVector *v = new UnitVector(m_0c.entries());
#endif
    for (UnitList::iterator it = Begin(); it != m_0c.end(); ++it)
#if VERSION > 8
    {
        GenUnit *u = (*it).m_04;
        UnitVector::container_type *all = (UnitVector::container_type *)v;          // (nor of std())
        all->insert(all->end(), u);
    }
#else
        v->append((*it).m_04);
#endif
    return v;
}
