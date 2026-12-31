// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX+
// Object obj205 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if VERSION > 8
#include <math.h>       // FITTED: what stands in front of <iostream> decides where the plain functions of the library stand
#include <comdef.h>
#endif

#include <iostream>
#include <vector>
#include <map>
#include "common/angle.h"
#include "rw/tvmap.h"

// The sink behind an archive: writes and reads a block of bytes.
class Class_005e592c {
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
#endif
    Class_005e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
};

// One entry of the table, saved as two numbers.
#if VERSION >= V1_0_0_26
class Class_004c0630 {          // a stream being written
public:
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0750(int v);
    int FUN_004c0630();
};
#endif

#if VERSION > 8       // (the pair of numbers by the name the constructor has in the other files)
struct Point2 {
    Point2(int a, int b) : x(a), y(b) {}
    int x;
    int y;
};
#endif
class Point_004c1070 {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Point_004c1070(int a, int b);
    int Key() const;
    int Value() const;
#else
    int Key() const { return m_00; }
    int Value() const { return m_04; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline Point_004c1070() {}          // (FITTED: no copy)
#else
    Point_004c1070() {}
#endif
#if VERSION <= 8
    Point_004c1070(int a, int b) : m_00(a), m_04(b) {}
#endif
#if VERSION > 8
    Point_004c1070(Class_004c0d80 *s);
#endif
    void FUN_004c1070(Class_004c0d80 *s);
    void FUN_004c10a0(Class_004c0d80 *s);
    int m_00;
    int m_04;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x0050f4f0
Point_004c1070::Point_004c1070(int a, int b) : m_00(a), m_04(b) {}

// FUNCTION v902 0x0050f510
int Point_004c1070::Key() const { return m_00; }

// FUNCTION v902 0x0050f520
int Point_004c1070::Value() const { return m_04; }
#endif

// FUNCTION v26 0x004ce140
// FUNCTION 0x004c1070
void Point_004c1070::FUN_004c1070(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    ((Class_004c0630 *)s)->FUN_004c0750(m_00);
    ((Class_004c0630 *)s)->FUN_004c07a0(m_04);
#else
    s->m_00->FUN_005e59b4(&m_00, 4);
    s->m_00->FUN_005e59b4(&m_04, 4);
#endif
    s->FUN_004c0630();
}

// FUNCTION 0x004c10a0
void Point_004c1070::FUN_004c10a0(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    s->FUN_004c0e00((int *)&m_00);
    s->FUN_004c0e50((unsigned long *)&m_04);
#else
    s->m_00->FUN_005e592c(&m_00, 4);
    s->m_00->FUN_005e592c(&m_04, 4);
#endif
    s->FUN_004c0d80();
}


#if VERSION > 8
// (as in src/common/proptable.h: a structure of its own. Its find() for a const map is 0042df70, the other one 005e7c30: one type in the whole program)
#ifndef IDLESS_V1522
#define IDLESS_V1522
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };      // (FITTED: the editor has no copy of its own)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
#endif
#endif
typedef RWTValMap<unsigned long, long, IdLess_v1522> IdMap_v1522;
#endif
// A table from a number to a number.
class Table_004c1980 {
public:
    Table_004c1980() {}
    Table_004c1980(const Table_004c1980 &o);
    Table_004c1980 &operator=(const Table_004c1980 &o);
    void FUN_004c13d0(const Point_004c1070 *list);
    bool FUN_004c1980(unsigned key, int *out);
#if VERSION > 8
    IdMap_v1522::iterator FUN_004c19e0(int n);
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator FUN_004c19e0(int n);
#endif
    void FUN_004c1700(Class_004c0d80 *s);
    void FUN_004c1240(const Point_004c1070 *p);
    void FUN_004c17c0(Class_004c0d80 *s);
#if VERSION > 8
    IdMap_v1522::iterator Find(unsigned long key) { return m_00.std().find(key); }
    __declspec(dllimport) __forceinline IdMap_v1522::iterator End() { return m_00.end(); }          // (FITTED: no copy)
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator Find(unsigned long key) { return m_00.std().find(key); }
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator End() { return m_00.end(); }
#endif
    // Nothing here calls it. FITTED: with it the members of the container stand where the original has them.
    // It has to ask for erase(iterator) itself. The real one is erase(key): CYDialogManager.cpp and CYDialogItem.cpp call it, and any other
    // body changes their bytes. Here erase(key) leaves 6 pairs of functions the wrong way round, and so do remove(), clear(), swap(), a
    // destructor written out, insertKeyAndValue() for insert() (4 pairs), and a class derived from the map changes the functions' bytes.
    void Remove(unsigned long key) { m_00.std().erase(Find(key)); }
#if VERSION > 8
#define Key() m_00       // (read directly: the program keeps no copy of a function for it)
#endif
    void SetEntry(const Point_004c1070 &p) { Set(p.Key(), p.Value()); }
#if VERSION >= V1_0_0_26
    void PutEntry(const Point_004c1070 &p)
    {
        int key = p.Key();
        int val = p.Value();
#if VERSION > 8
        IdMap_v1522::iterator f = m_00.std().find(key);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator f = Find(key);
#endif
        if (f != End())
#if VERSION > 8
            (*f).second = val;
#else
            f->second = val;
#endif
        else
            m_00.insert(key, val);
    }
#endif
    void Set(int key, int val)
    {
#if VERSION > 8
        IdMap_v1522::iterator f = m_00.std().find(key);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator f = Find(key);
#endif
        if (f != End())
#if VERSION > 8
            (*f).second = val;
#else
            f->second = val;
#endif
        else
            m_00.insert(key, val);
    }
#if VERSION > 7
    // As Set, the iterator assigned: its slot is then the dead parameter's. The forms below are FITTED: that FUN_004c1610 calls a function of its own.
    void Put(int key, int val)
    {
#if VERSION > 8
        IdMap_v1522::iterator f;
        f = m_00.std().find(key);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator f;
        f = Find(key);
#endif
        if (f != End())
#if VERSION > 8
            (*f).second = val;
#else
            f->second = val;
#endif
        else
            m_00.insert(key, val);
    }
#endif
    void FUN_004c10d0(unsigned key, int val);
    void FUN_004c1570(const Table_004c1980 *o);
    bool FUN_004c1610(unsigned key, int delta, unsigned flags, int lo, int hi);
#if VERSION > 8
    IdMap_v1522 m_00;
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
};

#if VERSION <= 8
// FUNCTION 0x004c10d0
void Table_004c1980::FUN_004c10d0(unsigned key, int val)
{
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator f = Find(key);
    if (f != m_00.end())
#if VERSION > 8
        (*f).second = val;
#else
        f->second = val;
#endif
    else
        m_00.insert(key, val);
}
#endif

// FUNCTION 0x004c1240
void Table_004c1980::FUN_004c1240(const Point_004c1070 *p)
{
    Set(p->m_00, p->m_04);
}

// FUNCTION 0x004c13d0
void Table_004c1980::FUN_004c13d0(const Point_004c1070 *list)
{
    // the cast takes the address of the pointer itself, as the original does (a missing *)
    for (; list->m_00 != 0; list++)
#if VERSION > 8
        Set(((const Point_004c1070 &)list).Key(), ((const Point_004c1070 &)list).Value());
#else
        SetEntry((const Point_004c1070 &)list);
#endif
}

// FUNCTION 0x004c1570
void Table_004c1980::FUN_004c1570(const Table_004c1980 *o)
{
#if VERSION > 8
    for (IdMap_v1522::const_iterator it = o->m_00.begin(); it != o->m_00.end(); ++it) {
#else
    for (RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::const_iterator it = o->m_00.begin(); it != o->m_00.end(); ++it) {
#endif
#if VERSION > 8
        Set((*(IdMap_v1522::iterator &)it).first, (*(IdMap_v1522::iterator &)it).second);        // (FITTED: the const iterator's own -> has no place)
#else
#if VERSION > 8
        unsigned key = (*it).first;
        int val = (*it).second;
#else
        unsigned key = it->first;
        int val = it->second;
#endif
        Set(key, val);
#endif
    }
}

// FUNCTION 0x004c1610
bool Table_004c1980::FUN_004c1610(unsigned key, int delta, unsigned flags, int lo, int hi)
{
#if VERSION > 8
    IdMap_v1522::iterator it = m_00.std().find(key);
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = Find(key);
#endif
    if (it != End()) {
        int n = (*it).second + delta;
        if ((flags & 1) && n < lo)
            n = lo;
        if ((flags & 2) && n > hi)
            n = hi;
        (*it).second = n;
        return true;
    }
    if (flags & 4) {
#if VERSION > 8
        Set(key, delta);
#else
#if VERSION > 7
        Put(key, delta);
#else
        Set(key, delta);
#endif
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004c1700
void Table_004c1980::FUN_004c1700(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    Class_004c0630 *out = (Class_004c0630 *)s;
    if (!out->FUN_004c07a0(1) && !out->FUN_004c07a0(m_00.entries())) {
#else
    int head[2];
    head[0] = 1;
    head[1] = m_00.entries();
    s->m_00->FUN_005e59b4(head, 8);
    if (!s->FUN_004c0630()) {
#endif
#if VERSION > 8
        for (IdMap_v1522::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#else
        for (RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#endif
            if (s->FUN_004c0630())
                break;
#if VERSION > 8       // (no copy of the constructor: the program has none under this name)
            Point2 kv((*it).first, (*it).second);
            ((Point_004c1070 &)kv).FUN_004c1070(s);
#else
#if VERSION > 8
            Point_004c1070 kv((*it).first, (*it).second);
#else
            Point_004c1070 kv(it->first, it->second);
#endif
            kv.FUN_004c1070(s);
#endif
        }
    }
    s->FUN_004c0630();
}

// FUNCTION 0x004c17c0
void Table_004c1980::FUN_004c17c0(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    struct {
        unsigned long size;
        unsigned long count;
    } head;
    if (!s->FUN_004c0e50(&head.size) && !s->FUN_004c0e50(&head.count)) {
        while (head.count-- && !s->FUN_004c0d80()) {
            Point_004c1070 kv;
            kv.FUN_004c10a0(s);
#if VERSION > 8
            Set(((int *)&kv)[0], ((int *)&kv)[1]);
#else
            PutEntry(kv);
#endif
        }
    }
    s->FUN_004c0d80();
#else
    int head[2];
    s->m_00->FUN_005e592c(head, 8);
    if (!s->FUN_004c0d80()) {
        while (head[1]-- && !s->FUN_004c0d80()) {
            Point_004c1070 kv;
            kv.FUN_004c10a0(s);
            SetEntry(kv);
        }
    }
    s->FUN_004c0d80();
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00677bd0
Point_004c1070::Point_004c1070(Class_004c0d80 *s)
{
    if (0) ((IdMap_v1522 *)0)->std().size();     // (FITTED: no code; behind the first members of the map)
    s->FUN_004c0e00((int *)&m_00);
    s->FUN_004c0e50((unsigned long *)&m_04);
    s->FUN_004c0d80();
}
#endif

// FUNCTION 0x004c1980
bool Table_004c1980::FUN_004c1980(unsigned key, int *out)
{
    unsigned k = key;
#if VERSION > 8
    IdMap_v1522::iterator it = m_00.std().find(k);
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m_00.std().find(k);
#endif
    if (it != m_00.end()) {
#if VERSION > 8
        *out = (*it).second;
#else
        *out = it->second;
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004c19e0
#if VERSION > 8
IdMap_v1522::iterator Table_004c1980::FUN_004c19e0(int n)
#else
RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator Table_004c1980::FUN_004c19e0(int n)
#endif
{
#if VERSION > 8
    IdMap_v1522::iterator it;
    it = m_00.begin();
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m_00.begin();
#endif
    while (it != m_00.end() && n--)
        ++it;
    return it;
}

// FUNCTION 0x004c1a40
Table_004c1980::Table_004c1980(const Table_004c1980 &o)
{
    m_00 = o.m_00;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Place_v1522_006787a0 {
    Place_v1522_006787a0(void *p, const void *o) { m_04 = p; m_00 = o; }
    const void *m_00;
    void *m_04;
};
#endif

// FUNCTION 0x004c1c60
Table_004c1980 &Table_004c1980::operator=(const Table_004c1980 &o)
{
    if (this == &o)
        return *this;
    m_00 = o.m_00;
    return *this;
}
// AT v1522 0x00420110 ??0?$map@KKU?$less@K@std@@V?$allocator@K@2@@std@@QAE@ABU?$less@K@1@@Z
#if SOUNDEDIT
// FITTED: nothing in the program names these texts, which stand between TextTools.cpp's data and CYWinFileSystem.cpp's.
// GLOBAL v20 0x0043dae0
char g_v20_0043dae0[3] = {
#include "v20_0043dae0.h"
};
// GLOBAL v20 0x0043dae4
char g_v20_0043dae4[6] = {
#include "v20_0043dae4.h"
};
#endif
