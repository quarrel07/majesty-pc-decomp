// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj365 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x005b94b0 ?f@Small_v1522_005b94b0@@QAEXH@Z
// AT v1522 0x005baf60 ?Begin@Class_Mgr_0054d3e0@@QAE?AV?$_Vector_iterator@PAVClass_0054c790@@V?$allocator@PAVClass_0054c790@@@std@@@std@@XZ
#include "common/version.h"

#if VERSION > 7
#include "rw/tvordvec.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <iostream.h>
#include <vector>
#include "rw/tvordvec.h"

#if VERSION > 8
#include "engine/UnitContainer_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FITTED: three small copies have no free place under the names of the types here; these are the names of 531 and 047 for the same bytes.
class GplType;
#define NONE_0054c790(v) ((std::vector<GplType *> &)(v)).empty()
#define STEP_0054c790(it) ((std::vector<unsigned long>::iterator &)(it))++
#define ENTRIES_0054c790(v) (v).std().size()
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define NONE_0054c790(v) ((v).entries() == 0)
#define STEP_0054c790(it) ++(it)
#define ENTRIES_0054c790(v) (v).std().size()
#endif
#else
// A class that holds a two-int value at +0x54 (identified only by this getter).
#if VERSION >= V1_0_0_26
struct Point_0054c6d0 {
    int x, y;
    Point_0054c6d0(const Point_0054c6d0 &o) { x = o.x; y = o.y; }
};

class Class_0054c6d0;

class Units_0054c6d0 {
public:
    Class_0054c6d0 *FUN_00540ce0(int id);
};

#endif
class Class_0054c6d0 {
public:
#if VERSION >= V1_0_0_26
    Point_0054c6d0 FUN_0054c6d0() const;
    char m_00[0x54];
    Point_0054c6d0 m_54;
    char m_5c[8];
    int m_64;
    char m_68[0xc];
    int m_74;
    char m_78[0xc];
    Units_0054c6d0 *m_84;
#else
    void Get(int *out) const;
    char m_00[0x54];
    int m_54;
    int m_58;
#endif
};

// Binary archives over the old iostream classes; FUN_004c0d80 and FUN_004c0630 are their error checks.
class Class_InArchive {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(int *v);
    int FUN_v26_004cdd00(unsigned *v);
#endif
    int FUN_004c0d80();
    void Read(void *p, int n)
    {
        istream *s = m_00;
        s->read((char *)p, n);
    }
    istream *m_00;
    int m_04;
};

class Class_OutArchive {
public:
#if VERSION >= V1_0_0_26
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned v);
#endif
    int FUN_004c0630();
    void Write(const void *p, int n)
    {
        ostream *s = m_00;
        s->write((const char *)p, n);
    }
    ostream *m_00;
    int m_04;
};

// A pair of ints.
class Class_IntPair_0054c6f0 {
public:
    Class_IntPair_0054c6f0();
    Class_IntPair_0054c6f0(int a, int b);
    void Read_0054c730(Class_InArchive *a);
    void Write_0054c760(Class_OutArchive *a);
    int m_00;
    int m_04;
};

// What a saved list starts with: a version and a count.
struct Header_0054d210 {
    Header_0054d210() {}
    Header_0054d210(int v) : m_00(v) {}
    int m_00;
    int m_04;
};

// Table of tagged entries: each is a pointer plus a flag word.
class Class_0054c790;

class Obj_0054ca40;
class Registry_0054d160;
// (Before the list of tables: the entries' vector has its members in front of the tables' vector.)
struct Entry_0054c790 {
    Obj_0054ca40 *m_00;
    unsigned m_04;
    Entry_0054c790() {}
    Entry_0054c790(int id, unsigned f) : m_00((Obj_0054ca40 *)id), m_04(f) {}
    Entry_0054c790(const Entry_0054c790 &o) : m_00(o.m_00), m_04(o.m_04) {}
    ~Entry_0054c790();
};

class Class_0054c790 {
public:
    Class_0054c790();
    Class_0054c790(int a, int b);
    int GetType() const { return m_04; }

    Class_0054c790(const Class_0054c790 &o);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca10(int a);
    bool Collect_0054caa0(int key, std::vector<unsigned long> &out);
    void Erase_0054cb80(RWTValOrderedVector<Entry_0054c790>::iterator it);
    void Remove_0054ccc0(int a);
    void RemoveKey_0054ccf0(int a);
    void RemoveNth_0054cd30(int n);
    void RemoveRange_0054cd60(int from, int to);
    bool Add_0054d100(int id);
    void Save_0054d300(Class_OutArchive *a);
    int Load_0054d210(Class_InArchive *a);
    bool Add_0054cf20(Obj_0054ca40 *o);
    bool ForEach_0054ce40(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    void ConvertToPointers_0054d160(Registry_0054d160 *reg);
    void ConvertToIDs_0054d1c0();
    void RemoveAll_0054cde0();
    bool Call_0054ce10(RWTValOrderedVector<Entry_0054c790>::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca40(int a);
    RWTValOrderedVector<Entry_0054c790>::iterator Find_0054ca70(int a);
    bool Has_0054cb10(int a);
    bool Has_0054cb40(int a);
#if VERSION > 8
    // AT v1522 0x0041b440 ?End_v1522@Class_0054c790@@QAE?AV?$_Vector_iterator@UEntry_0054c790@@V?$allocator@UEntry_0054c790@@@std@@@std@@XZ
    RWTValOrderedVector<Entry_0054c790>::iterator End_v1522() { return m_08.end(); }
#define END_0054c790(p) (p)->End_v1522()
#else
#define END_0054c790(p) (p)->m_08.end()
#endif
    int m_00;
    int m_04;
    RWTValOrderedVector<Entry_0054c790> m_08;
};

#if VERSION > 8
typedef RWTValOrderedVector<Class_0054c790 *> List_0054c790;   // the 2018 program destroys one class less: its handlers go from the list straight to the vector
#else
class List_0054c790 : public RWTValOrderedVector<Class_0054c790 *> {
};
#endif

class Obj_0054ca40;
class Registry_0054d160 {
public:
    Obj_0054ca40 *Lookup_00540ce0(int id);
};

void FUN_004f5f50(const char *msg);

class Obj_0054ca40;
class Registry_0054d160;
class Class_Mgr_0054d3e0 {
public:
    Class_Mgr_0054d3e0();
    List_0054c790::iterator Find_0054d8a0(int type);
    Class_0054c790 *Get_0054d8d0(int type);
#if VERSION > 8
    bool ForEachIn_0054d800(int type, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    bool FUN_0054d7e0(List_0054c790::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
#else
    bool ForEachIn_0054d800(int type, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
#endif
    bool ForEachAny_0054d850(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b);
    bool Create_0054d3f0(int type, Obj_0054ca40 *o);
    List_0054c790::iterator Ensure_0054d900(int type, Obj_0054ca40 *o);
    bool AddObj_0054d960(Obj_0054ca40 *o, Obj_0054ca40 *x, int type);
    bool AddId_0054d9e0(int id, int type);
    void Remove_0054d5d0(List_0054c790::iterator it);
    void RemoveType_0054d670(int type);
    void RemoveAll_0054d700();
    void RemoveEverywhere_0054da60(int a);
    void RemoveEverywhereLow_0054dac0(int a);
    void RemoveFromType_0054db30(int a, int type);
    void RemoveKey_0054db90(int key, int type);
    Obj_0054ca40 *FindId_0054de00(int id, int type);
    void ConvertAllToPointers_0054dea0(Registry_0054d160 *reg);
    void ConvertAllToIDs_0054df20();
    void Load_0054dfa0(Registry_0054d160 *reg, Class_InArchive *a);
    void Save_0054e100(Registry_0054d160 *reg, Class_OutArchive *a);
    Obj_0054ca40 *FindBy6c_0054dc50(int key, int type);
    bool CollectBy6c_0054dd00(int key, int type, std::vector<unsigned long> &out);
    List_0054c790 *m_00;
};

class Obj_0054ca40 {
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
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35();
    virtual void V36();
    virtual void V37();
    void FUN_00541ed0();
    bool HasFlag(int b) const { return (m_64 & b) != 0; }
    // Sets the holder's number and tells whether it was another one.
    bool SetHolder(int v)
    {
#if VERSION > 8
        bool other = m_74 != v;
        m_74 = v;
        return other;
#else
        if (m_74 != v) {
            m_74 = v;
            return true;
        }
        m_74 = v;
        return false;
#endif
    }
#if VERSION > 8
    char m_04[0x70 - 4];
    unsigned long m_60;
#else
    char m_04[0x60 - 4];
    unsigned long m_60;
#endif
    unsigned char m_64;
    char m_65[7];
    int m_6c;
    char m_70[4];
    int m_74;
    char m_78[0x94 - 0x78];
    Class_Mgr_0054d3e0 m_94;
};
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0054c6d0
void Class_0054c6d0::Get(int *out) const
{
    out[0] = m_54;
    out[1] = m_58;
}
#endif

// FUNCTION 0x0054c6f0
Class_IntPair_0054c6f0::Class_IntPair_0054c6f0()
{
    m_00 = 0;
    m_04 = 0;
}

// FUNCTION 0x0054c700
Class_IntPair_0054c6f0::Class_IntPair_0054c6f0(int a, int b)
{
    m_00 = a;
    m_04 = b;
}

// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
// AT 0x005e59b4 ?write@ostream@@QAEAAV1@PBDH@Z
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005514e0
#else
// FUNCTION 0x0054c720
#endif
Entry_0054c790::~Entry_0054c790()
{
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x0054c730
void Class_IntPair_0054c6f0::Read_0054c730(Class_InArchive *a)
{
    if (a->FUN_v26_004cdd00((unsigned *)&m_00) == 0)
        a->FUN_v26_004cdd00((unsigned *)&m_04);
    a->FUN_004c0d80();
}

// FUNCTION 0x0054c760
void Class_IntPair_0054c6f0::Write_0054c760(Class_OutArchive *a)
{
    if (a->FUN_v26_004cd470(m_00) == 0)
        a->FUN_v26_004cd470(m_04);
    a->FUN_004c0630();
}
#else
// FUNCTION 0x0054c730
void Class_IntPair_0054c6f0::Read_0054c730(Class_InArchive *a)
{
    a->Read(&m_00, 4);
    a->Read(&m_04, 4);
    a->FUN_004c0d80();
}

// FUNCTION 0x0054c760
void Class_IntPair_0054c6f0::Write_0054c760(Class_OutArchive *a)
{
    a->Write(&m_00, 4);
    a->Write(&m_04, 4);
    a->FUN_004c0630();
}
#endif

// FUNCTION 0x0054c790
Class_0054c790::Class_0054c790()
{
}

// FUNCTION 0x0054c7b0
Class_0054c790::Class_0054c790(int a, int b)
{
    m_04 = a;
    m_00 = b;
}

// FUNCTION 0x0054c7e0
Class_0054c790::Class_0054c790(const Class_0054c790 &o)
{
    m_04 = o.m_04;
    m_00 = 0;
    m_08 = o.m_08;
}

// FUNCTION 0x0054ca10
RWTValOrderedVector<Entry_0054c790>::iterator Class_0054c790::Find_0054ca10(int a)
{
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((Small_v1522_005b94b0 *)0)->f(0);        // FITTED: no code; the function of the header is asked for here
#endif
#endif
    RWTValOrderedVector<Entry_0054c790>::iterator p;
#if VERSION > 8
    for (p = m_08.begin(); p != END_0054c790(this) && ((p->m_04 & 1) != 0 || (int)p->m_00 != a); ++p)
#else
    for (p = m_08.begin(); p != m_08.end() && ((p->m_04 & 1) != 0 || (int)p->m_00 != a); p++)
#endif
        ;
    return p;
}

// FUNCTION 0x0054ca40
RWTValOrderedVector<Entry_0054c790>::iterator Class_0054c790::Find_0054ca40(int a)
{
    RWTValOrderedVector<Entry_0054c790>::iterator p;
#if VERSION > 8
    for (p = m_08.begin(); p != END_0054c790(this); ++p) {
#else
    for (p = m_08.begin(); p != m_08.end(); p++) {
#endif
        if ((p->m_04 & 1) != 0) {
            if ((int)p->m_00 == a)
                break;
        } else if (p->m_00->m_60 == a)
            break;
    }
    return p;
}

// FUNCTION 0x0054ca70
// FUNCTION v1522 0x005bb1b0
RWTValOrderedVector<Entry_0054c790>::iterator Class_0054c790::Find_0054ca70(int a)
{
    RWTValOrderedVector<Entry_0054c790>::iterator p;
#if VERSION > 8
    for (p = m_08.begin(); p != END_0054c790(this) && ((p->m_04 & 1) != 0 || p->m_00->m_6c != a); ++p)
#else
    for (p = m_08.begin(); p != m_08.end() && ((p->m_04 & 1) != 0 || p->m_00->m_6c != a); p++)
#endif
        ;
    return p;
}

// AT 0x004a1050 ?insert@?$vector@KV?$allocator@K@std@@@std@@QAEXPAKIABK@Z
#if VERSION > 8
// FUNCTION v1522 0x005bcc80
bool Class_0054c790::Collect_0054caa0(int key, RWTValOrderedVector<unsigned long> &out)
#else
// FUNCTION 0x0054caa0
bool Class_0054c790::Collect_0054caa0(int key, std::vector<unsigned long> &out)
#endif
{
#if VERSION > 8
    for (RWTValOrderedVector<Entry_0054c790>::iterator p = m_08.begin(); p != m_08.end(); ++p) {
#else
    RWTValOrderedVector<Entry_0054c790>::iterator p;
    for (p = m_08.begin(); p != m_08.end(); p++) {
#endif
#if VERSION > 8
        if ((p->m_04 & 1) == 0) {
            Obj_0054ca40 *o = p->m_00;
            if (o->m_6c == key)
                out.append(o->m_60);
        }
#else
        if ((p->m_04 & 1) == 0 && p->m_00->m_6c == key)
            out.push_back(p->m_00->m_60);
#endif
    }
#if VERSION > 8
    return !NONE_0054c790(out);
#else
    return !out.empty();
#endif
}

// FUNCTION 0x0054cb10
bool Class_0054c790::Has_0054cb10(int a)
{
#if VERSION > 8
    return Find_0054ca10(a) != END_0054c790(this);
#else
    return Find_0054ca10(a) != m_08.end();
#endif
}

// FUNCTION 0x0054cb40
bool Class_0054c790::Has_0054cb40(int a)
{
#if VERSION > 8
    return Find_0054ca40(a) != END_0054c790(this);
#else
    return Find_0054ca40(a) != m_08.end();
#endif
}

// FUNCTION 0x0054cb80
void Class_0054c790::Erase_0054cb80(RWTValOrderedVector<Entry_0054c790>::iterator it)
{
#if VERSION > 8
    if (it != END_0054c790(this)) {
#else
    if (it != m_08.end()) {
#endif
        if ((it->m_04 & 1) != 0) {
            m_08.std().erase(it);
        } else {
            Obj_0054ca40 *o = it->m_00;
            m_08.std().erase(it);
            if (GetType() == 100)
                o->m_94.RemoveFromType_0054db30(m_00, 0x65);
            else if (GetType() == 0x65)
                o->m_94.RemoveFromType_0054db30(m_00, 100);
            else if ((unsigned)GetType() >= 1 && (unsigned)GetType() < 100) {
#if VERSION > 8
                if (o->m_74 != 0) {
                    o->m_74 = 0;
#if VERSION > 8         // (the program has no copy of the helper)
                    if (!((o->m_64 & 4) != 0))
#else
                    if (!o->HasFlag(4))
#endif
                        o->V12();
                } else
                    o->m_74 = 0;
#else
#if VERSION > 8         // (the program has no copy of the helper)
                if (o->SetHolder(0) && !((o->m_64 & 4) != 0))
#else
                if (o->SetHolder(0) && !o->HasFlag(4))
#endif
                    o->V12();
#endif
            }
        }
    }
}

// FUNCTION 0x0054ccc0
void Class_0054c790::Remove_0054ccc0(int a)
{
    if (a != 0)
        Erase_0054cb80(Find_0054ca10(a));
}

// FUNCTION 0x0054ccf0
void Class_0054c790::RemoveKey_0054ccf0(int a)
{
    Erase_0054cb80(Find_0054ca40(a));
}

// FUNCTION 0x0054cd30
void Class_0054c790::RemoveNth_0054cd30(int n)
{
    RWTValOrderedVector<Entry_0054c790>::iterator p;
#if VERSION > 8
    for (p = m_08.begin(); p != END_0054c790(this); ++p, n--) {
#else
    for (p = m_08.begin(); p != m_08.end(); p++, n--) {
#endif
        if (n == 0)
            Erase_0054cb80(p);
    }
}

// FUNCTION 0x0054cd60
void Class_0054c790::RemoveRange_0054cd60(int from, int to)
{
    if (to == -1) {
#if VERSION > 8
        to = ENTRIES_0054c790(m_08);
#else
        to = m_08.entries();
#endif
    }
    int count;
    if (from <= to) {
        count = to - from + 1;
    } else {
        count = from - to + 1;
        from = to;
    }
    while (count--)
        RemoveNth_0054cd30(from);
}

// FUNCTION 0x0054cde0
void Class_0054c790::RemoveAll_0054cde0()
{
#if VERSION > 8
    RWTValOrderedVector<Entry_0054c790>::iterator it;
    while ((it = m_08.begin()) != END_0054c790(this))
        Erase_0054cb80(it);
#else
    while (m_08.begin() != m_08.end())
        Erase_0054cb80(m_08.begin());
#endif
}

// FUNCTION 0x0054ce10
bool Class_0054c790::Call_0054ce10(RWTValOrderedVector<Entry_0054c790>::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    bool r = false;
#if VERSION > 8
    if (it != END_0054c790(this) && (it->m_04 & 1) == 0) {
#else
    if (it != m_08.end() && (it->m_04 & 1) == 0) {
#endif
        Obj_0054ca40 *o = it->m_00;
        r = fn(o, a, b);
    }
    return r;
}

// FUNCTION 0x0054ce40
bool Class_0054c790::ForEach_0054ce40(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    bool r = false;
    RWTValOrderedVector<Entry_0054c790> tmp(m_08);
#if VERSION > 8
    for (RWTValOrderedVector<Entry_0054c790>::iterator it = tmp.begin(); !r && it != tmp.end(); ++it) {
        if (!(it->m_04 & 1)) {
            Obj_0054ca40 *o = it->m_00;
            r = fn(o, a, b);
        }
#else
    RWTValOrderedVector<Entry_0054c790>::iterator it;
    for (it = tmp.begin(); !r && it != tmp.end(); ) {
        RWTValOrderedVector<Entry_0054c790>::iterator e = it + 1;
        r = Call_0054ce10(it, fn, a, b);
        it = e;
#endif
    }
    return r;
}

// FUNCTION 0x0054cf20
bool Class_0054c790::Add_0054cf20(Obj_0054ca40 *o)
{
    if (o != 0) {
        if ((unsigned)GetType() >= 1 && (unsigned)GetType() < 100)
            o->FUN_00541ed0();
        Entry_0054c790 e((int)o, 0);
        m_08.append(e);
        if (GetType() == 100) {
            List_0054c790::iterator it = o->m_94.Ensure_0054d900(0x65, o);
            if (!(*it)->Has_0054cb10(m_00))
                o->m_94.AddObj_0054d960((Obj_0054ca40 *)m_00, o, 0x65);
        } else if (GetType() == 0x65) {
            List_0054c790::iterator it = o->m_94.Ensure_0054d900(100, o);
            if (!(*it)->Has_0054cb10(m_00))
                o->m_94.AddObj_0054d960((Obj_0054ca40 *)m_00, o, 100);
        } else if ((unsigned)GetType() >= 1 && (unsigned)GetType() < 100) {
            o->V37();
            o->m_74 = ((Obj_0054ca40 *)m_00)->m_60;
        }
        return true;
    }
    return true;
}

// AT 0x0054e310 ?insert@?$vector@UEntry_0054c790@@V?$allocator@UEntry_0054c790@@@std@@@std@@QAEXPAUEntry_0054c790@@IABU3@@Z
// FUNCTION 0x0054d100
bool Class_0054c790::Add_0054d100(int id)
{
    Entry_0054c790 e(id, 1);
    m_08.append(e);
    return true;
}

// FUNCTION 0x0054d160
void Class_0054c790::ConvertToPointers_0054d160(Registry_0054d160 *reg)
{
    m_00 = (int)reg->Lookup_00540ce0(m_00);
    RWTValOrderedVector<Entry_0054c790>::iterator p;
#if VERSION > 8
    for (p = m_08.begin(); p != END_0054c790(this); ++p) {
#else
    for (p = m_08.begin(); p != m_08.end(); p++) {
#endif
        if ((p->m_04 & 1) != 0) {
            Obj_0054ca40 *o = reg->Lookup_00540ce0((int)p->m_00);
            if (o != 0) {
                p->m_00 = o;
#if VERSION > 8
                p->m_04 &= 0xfffffffe;
#else
                p->m_04 = p->m_04 & 0xfffffffe;
#endif
            } else {
                FUN_004f5f50("UnitContainer::ConvertToPointers, Can't find ID in unit list.\r\n");
            }
        }
    }
}

// FUNCTION 0x0054d1c0
// FUNCTION v1522 0x005bb520
void Class_0054c790::ConvertToIDs_0054d1c0()
{
    m_00 = ((Obj_0054ca40 *)m_00)->m_60;
#if VERSION > 8
    for (RWTValOrderedVector<Entry_0054c790>::iterator p = m_08.begin(); p != END_0054c790(this); ++p) {
#else
    RWTValOrderedVector<Entry_0054c790>::iterator p;
    for (p = m_08.begin(); p != m_08.end(); p++) {
#endif
        if ((p->m_04 & 1) == 0) {
            Obj_0054ca40 *u = p->m_00;
            if (u != 0) {
#if VERSION > 8
                p->m_00 = (Obj_0054ca40 *)u->m_60;
                p->m_04 |= 1;
#else
                int id = u->m_60;
                unsigned f = p->m_04 | 1;
                p->m_00 = (Obj_0054ca40 *)id;
                p->m_04 = f;
#endif
            } else {
                FUN_004f5f50("UnitContainer::ConvertToIDs, Unit pointer invalid.\r\n");
            }
        }
    }
}

// FUNCTION 0x0054d210
int Class_0054c790::Load_0054d210(Class_InArchive *a)
{
    Header_0054d210 header;
#if VERSION >= V1_0_0_26
    if (a->FUN_004c0e50(&header.m_00) == 0 && a->FUN_004c0e50(&header.m_04) == 0 && a->FUN_004c0e00(&m_04) == 0
        && a->FUN_v26_004cdd00((unsigned *)&m_00) == 0) {
#else
    a->Read(&header, 8);
    a->Read(&m_04, 4);
    a->Read(&m_00, 4);
    if (a->FUN_004c0d80() == 0) {
#endif
        while (header.m_04-- != 0 && a->FUN_004c0d80() == 0) {
            Entry_0054c790 e(0, 0);
#if VERSION >= V1_0_0_26
            if (a->FUN_v26_004cdd00((unsigned *)&e.m_00) == 0)
                a->FUN_v26_004cdd00((unsigned *)&e.m_04);
#else
            a->Read(&e.m_00, 4);
            a->Read(&e.m_04, 4);
#endif
            if (a->FUN_004c0d80() == 0)
                m_08.append(e);
        }
    }
    return a->FUN_004c0d80();
}

// FUNCTION 0x0054d300
void Class_0054c790::Save_0054d300(Class_OutArchive *a)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (a->FUN_004c07a0(1) == 0 && a->FUN_004c07a0(ENTRIES_0054c790(m_08)) == 0) {
#else
    if (a->FUN_004c07a0(1) == 0 && a->FUN_004c07a0(m_08.entries()) == 0) {
#endif
        a->FUN_004c0750(m_04);
        a->FUN_v26_004cd470((int)m_00);
#else
    Class_IntPair_0054c6f0 header;
    header.m_00 = 1;
    header.m_04 = m_08.entries();
    a->Write(&header, 8);
    a->Write(&m_04, 4);
    a->Write(&m_00, 4);
#endif
#if VERSION > 8
    for (RWTValOrderedVector<Entry_0054c790>::iterator p = m_08.begin(); p != m_08.end() && a->FUN_004c0630() == 0; ++p) {
        Entry_0054c790 e(*p);
#else
    RWTValOrderedVector<Entry_0054c790>::iterator p;
    for (p = m_08.begin(); p != m_08.end(); p++) {
        if (a->FUN_004c0630() != 0)
            break;
        Entry_0054c790 e(*p);
#endif
#if VERSION >= V1_0_0_26
        if (a->FUN_v26_004cd470((int)e.m_00) == 0)
            a->FUN_v26_004cd470(e.m_04);
#else
        a->Write(&e.m_00, 4);
        a->Write(&e.m_04, 4);
#endif
        a->FUN_004c0630();
    }
#if VERSION >= V1_0_0_26
    }
#endif
    a->FUN_004c0630();
}

// FUNCTION 0x0054d3e0
Class_Mgr_0054d3e0::Class_Mgr_0054d3e0()
{
    m_00 = 0;
}

// AT 0x005e8250 ??2@YAPAXI@Z
// FUNCTION 0x0054d3f0
bool Class_Mgr_0054d3e0::Create_0054d3f0(int type, Obj_0054ca40 *o)
{
    if (m_00 == 0)
        m_00 = new List_0054c790;
    Class_0054c790 *c = new Class_0054c790(type, (int)o);
    m_00->append(c);
    return true;
}

// AT 0x0054d640 ??1Class_0054c790@@QAE@XZ
// FUNCTION 0x0054d5d0
void Class_Mgr_0054d3e0::Remove_0054d5d0(List_0054c790::iterator it)
{
    (*it)->RemoveAll_0054cde0();
    delete *it;
    m_00->std().erase(it);
}

// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x0054d670
void Class_Mgr_0054d3e0::RemoveType_0054d670(int type)
{
    if (m_00 != 0) {
        List_0054c790::iterator it = Find_0054d8a0(type);
        if (it != m_00->end())
            Remove_0054d5d0(it);
    }
}

// AT 0x0054d7b0 ??1List_0054c790@@QAE@XZ
// FUNCTION 0x0054d700
void Class_Mgr_0054d3e0::RemoveAll_0054d700()
{
    if (m_00 != 0) {
#if VERSION > 8
        List_0054c790::iterator it;
        while ((it = Begin()) != m_00->end())
            Remove_0054d5d0(it);
#else
        while (m_00->begin() != m_00->end())
            Remove_0054d5d0(m_00->begin());
#endif
        delete m_00;
        m_00 = 0;
    }
}

// FUNCTION 0x0054d7e0
#if VERSION > 8
bool Class_Mgr_0054d3e0::FUN_0054d7e0(List_0054c790::iterator it, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    return (*it)->ForEach_0054ce40(fn, a, b);
#else
bool __stdcall FUN_0054d7e0(Class_0054c790 **p, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    return (*p)->ForEach_0054ce40(fn, a, b);
#endif
}

// FUNCTION 0x0054d800
bool Class_Mgr_0054d3e0::ForEachIn_0054d800(int type, bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    bool r = false;
    if (m_00 != 0) {
        List_0054c790::iterator it = Find_0054d8a0(type);
        if (it != m_00->end())
#if VERSION > 8
            r = FUN_0054d7e0(it, fn, a, b);
#else
            r = (*it)->ForEach_0054ce40(fn, a, b);
#endif
    }
    return r;
}

// FUNCTION 0x0054d850
bool Class_Mgr_0054d3e0::ForEachAny_0054d850(bool (__cdecl *fn)(Obj_0054ca40 *, int, int), int a, int b)
{
    bool r = false;
    if (m_00 != 0) {
        List_0054c790::iterator it;
#if VERSION > 8
        for (it = Begin(); !r && it != m_00->end(); STEP_0054c790(it))
#else
        for (it = m_00->begin(); !r && it != m_00->end(); it++)
#endif
            r = (*it)->ForEach_0054ce40(fn, a, b);
    }
    return r;
}

// FUNCTION 0x0054d8a0
List_0054c790::iterator Class_Mgr_0054d3e0::Find_0054d8a0(int type)
{
    List_0054c790::iterator it;
#if VERSION > 8
    for (it = Begin(); it != m_00->end(); ++it) {
#else
    for (it = m_00->begin(); it != m_00->end(); ++it) {
#endif
        if (type == (*it)->m_04)
            return it;
    }
    return it;
}

// FUNCTION 0x0054d8d0
Class_0054c790 *Class_Mgr_0054d3e0::Get_0054d8d0(int type)
{
    if (m_00 != 0) {
        List_0054c790::iterator it;
#if VERSION > 8
        for (it = Begin(); it != m_00->end(); ++it) {
#else
        for (it = m_00->begin(); it != m_00->end(); ++it) {
#endif
            if (type == (*it)->m_04)
                return *it;
        }
    }
    return 0;
}

// FUNCTION 0x0054d900
List_0054c790::iterator Class_Mgr_0054d3e0::Ensure_0054d900(int type, Obj_0054ca40 *o)
{
    if (m_00 == 0)
        Create_0054d3f0(type, o);
    List_0054c790::iterator it = Find_0054d8a0(type);
    if (it == m_00->end()) {
        Create_0054d3f0(type, o);
        it = Find_0054d8a0(type);
#if VERSION > 8
        it == m_00->end();      // The forms below are FITTED: the comparison is there, its result is not used
#endif
    }
    return it;
}

// FUNCTION 0x0054d960
bool Class_Mgr_0054d3e0::AddObj_0054d960(Obj_0054ca40 *o, Obj_0054ca40 *x, int type)
{
    if (type != 0) {
        List_0054c790::iterator it = Ensure_0054d900(type, x);
        (*it)->Add_0054cf20(o);
        return true;
    }
    return false;
}

// FUNCTION 0x0054d9e0
bool Class_Mgr_0054d3e0::AddId_0054d9e0(int id, int type)
{
    if (type != 0) {
        List_0054c790::iterator it = Ensure_0054d900(type, 0);
        (*it)->Add_0054d100(id);
        return true;
    }
    return false;
}

// FUNCTION 0x0054da60
void Class_Mgr_0054d3e0::RemoveEverywhere_0054da60(int a)
{
    if (m_00 != 0) {
#if VERSION > 8
        for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it) {
            (*it)->Remove_0054ccc0(a);
        }
#else
        List_0054c790::iterator it = m_00->begin();
        if (it != m_00->end()) {
            do {
                (*it)->Remove_0054ccc0(a);
                ++it;
            } while (it != m_00->end());
        }
#endif
    }
}

// FUNCTION 0x0054dac0
void Class_Mgr_0054d3e0::RemoveEverywhereLow_0054dac0(int a)
{
    if (m_00 != 0) {
#if VERSION > 8
        for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it) {
            if ((unsigned)(*it)->m_04 >= 1 && (unsigned)(*it)->m_04 < 100)
                (*it)->Remove_0054ccc0(a);
        }
#else
        List_0054c790::iterator it = m_00->begin();
        if (it != m_00->end()) {
            do {
                Class_0054c790 *c = *it;
                if ((unsigned)c->m_04 >= 1 && (unsigned)c->m_04 < 100)
                    c->Remove_0054ccc0(a);
                ++it;
            } while (it != m_00->end());
        }
#endif
    }
}

// FUNCTION 0x0054db30
void Class_Mgr_0054d3e0::RemoveFromType_0054db30(int a, int type)
{
    if (m_00 != 0) {
        List_0054c790::iterator it = Find_0054d8a0(type);
        if (it != m_00->end())
            (*it)->Remove_0054ccc0(a);
    }
}

// FUNCTION 0x0054db90
void Class_Mgr_0054d3e0::RemoveKey_0054db90(int key, int type)
{
    if (m_00 != 0) {
        if (type == 0) {
#if VERSION > 8
            for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it) {
                (*it)->RemoveKey_0054ccf0(key);
            }
#else
            List_0054c790::iterator it = m_00->begin();
            if (it != m_00->end()) {
                do {
                    (*it)->RemoveKey_0054ccf0(key);
                    ++it;
                } while (it != m_00->end());
            }
#endif
        } else {
#if VERSION > 8
            List_0054c790::iterator it;
            it = Find_0054d8a0(type);
#else
            List_0054c790::iterator it = Find_0054d8a0(type);
#endif
            if (it != m_00->end())
                (*it)->RemoveKey_0054ccf0(key);
        }
    }
}

// FUNCTION 0x0054dc50
Obj_0054ca40 *Class_Mgr_0054d3e0::FindBy6c_0054dc50(int key, int type)
{
    if (m_00 != 0) {
#if VERSION > 8
        RWTValOrderedVector<Entry_0054c790>::iterator p;
#endif
        if (type == 0) {
#if VERSION > 8
            List_0054c790::iterator it;
            for (it = Begin(); it != m_00->end(); ++it) {
#else
            List_0054c790::iterator it;
            for (it = m_00->begin(); it != m_00->end(); ++it) {
#endif
#if VERSION > 8
                p = (*it)->Find_0054ca70(key);
#else
                RWTValOrderedVector<Entry_0054c790>::iterator p = (*it)->Find_0054ca70(key);
#endif
                if (p != (*it)->m_08.end())
#if VERSION > 8
                    return (*p).m_00;
#else
                    return p->m_00;
#endif
            }
        } else {
#if VERSION > 8
            List_0054c790::iterator it;
            it = Find_0054d8a0(type);
#else
            List_0054c790::iterator it = Find_0054d8a0(type);
#endif
            if (it != m_00->end()) {
#if VERSION > 8
                p = (*it)->Find_0054ca70(key);
#else
                RWTValOrderedVector<Entry_0054c790>::iterator p = (*it)->Find_0054ca70(key);
#endif
                if (p != END_0054c790(*it))
#if VERSION > 8
                    return (*p).m_00;
#else
                    return p->m_00;
#endif
            }
        }
    }
    return 0;
}

// FUNCTION 0x0054dd00
#if VERSION > 8
bool Class_Mgr_0054d3e0::CollectBy6c_0054dd00(int key, int type, RWTValOrderedVector<unsigned long> &out)
#else
bool Class_Mgr_0054d3e0::CollectBy6c_0054dd00(int key, int type, std::vector<unsigned long> &out)
#endif
{
    if (m_00 != 0) {
        if (type == 0) {
#if VERSION > 8
            for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it)
                (*it)->Collect_0054caa0(key, out);
#else
            List_0054c790::iterator it = m_00->begin();
            if (it != m_00->end()) {
                do {
                    (*it)->Collect_0054caa0(key, out);
                    ++it;
                } while (it != m_00->end());
            }
#endif
        } else {
#if VERSION > 8
            List_0054c790::iterator it;
            it = Find_0054d8a0(type);
#else
            List_0054c790::iterator it = Find_0054d8a0(type);
#endif
            if (it != m_00->end())
                (*it)->Collect_0054caa0(key, out);
        }
    }
#if VERSION > 8
    return !NONE_0054c790(out);
#else
    return !out.empty();
#endif
}

// FUNCTION 0x0054de00
Obj_0054ca40 *Class_Mgr_0054d3e0::FindId_0054de00(int id, int type)
{
    if (m_00 != 0) {
#if VERSION > 8
        RWTValOrderedVector<Entry_0054c790>::iterator p;
#endif
        if (type == 0) {
#if VERSION > 8
            List_0054c790::iterator it;
            for (it = Begin(); it != m_00->end(); ++it) {
#else
            List_0054c790::iterator it;
            for (it = m_00->begin(); it != m_00->end(); ++it) {
#endif
#if VERSION > 8
                p = (*it)->Find_0054ca10(id);
#else
                RWTValOrderedVector<Entry_0054c790>::iterator p = (*it)->Find_0054ca10(id);
#endif
                if (p != (*it)->m_08.end())
#if VERSION > 8
                    return (*p).m_00;
#else
                    return p->m_00;
#endif
            }
        } else {
#if VERSION > 8
            List_0054c790::iterator it;
            it = Find_0054d8a0(type);
#else
            List_0054c790::iterator it = Find_0054d8a0(type);
#endif
            if (it != m_00->end()) {
#if VERSION > 8
                p = (*it)->Find_0054ca10(id);
#else
                RWTValOrderedVector<Entry_0054c790>::iterator p = (*it)->Find_0054ca10(id);
#endif
                if (p != END_0054c790(*it))
#if VERSION > 8
                    return (*p).m_00;
#else
                    return p->m_00;
#endif
            }
        }
    }
    return 0;
}

// FUNCTION 0x0054dea0
void Class_Mgr_0054d3e0::ConvertAllToPointers_0054dea0(Registry_0054d160 *reg)
{
    if (m_00 != 0) {
#if VERSION > 8
        for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it) {
            (*it)->ConvertToPointers_0054d160(reg);
        }
#else
        List_0054c790::iterator it = m_00->begin();
        if (it != m_00->end()) {
            do {
                (*it)->ConvertToPointers_0054d160(reg);
                ++it;
            } while (it != m_00->end());
        }
#endif
    }
}

// FUNCTION 0x0054df20
void Class_Mgr_0054d3e0::ConvertAllToIDs_0054df20()
{
    if (m_00 != 0) {
#if VERSION > 8
        for (List_0054c790::iterator it = Begin(); it != m_00->end(); ++it) {
            (*it)->ConvertToIDs_0054d1c0();
        }
#else
        List_0054c790::iterator it = m_00->begin();
        if (it != m_00->end()) {
            do {
                (*it)->ConvertToIDs_0054d1c0();
                ++it;
            } while (it != m_00->end());
        }
#endif
    }
}
// FUNCTION 0x0054dfa0
void Class_Mgr_0054d3e0::Load_0054dfa0(Registry_0054d160 *reg, Class_InArchive *a)
{
    Header_0054d210 header;
#if VERSION >= V1_0_0_26
    if (a->FUN_004c0e50(&header.m_00) == 0 && a->FUN_004c0e50(&header.m_04) == 0) {
#else
    a->Read(&header, 8);
    if (a->FUN_004c0d80() == 0) {
#endif
        while (header.m_04-- != 0 && a->FUN_004c0d80() == 0) {
            Class_0054c790 *c = new Class_0054c790;
            if (c->Load_0054d210(a) == 0) {
                if (m_00 == 0)
                    m_00 = new List_0054c790;
                m_00->append(c);
            }
        }
    }
    ConvertAllToPointers_0054dea0(reg);
    a->FUN_004c0d80();
}

// FUNCTION 0x0054e100
void Class_Mgr_0054d3e0::Save_0054e100(Registry_0054d160 *reg, Class_OutArchive *a)
{
    ConvertAllToIDs_0054df20();
#if VERSION >= V1_0_0_26
    if (m_00 != 0) {
        int n = m_00->entries();
        if (a->FUN_004c07a0(1) == 0 && a->FUN_004c07a0(n) == 0) {
#else
    Header_0054d210 header(1);
    if (m_00 != 0) {
        header.m_04 = m_00->entries();
        a->Write(&header, 8);
        if (a->FUN_004c0630() == 0) {
#endif
            List_0054c790::iterator it;
#if VERSION > 8
            for (it = Begin(); it != m_00->end() && a->FUN_004c0630() == 0; STEP_0054c790(it))
#else
            for (it = m_00->begin(); it != m_00->end() && a->FUN_004c0630() == 0; it++)
#endif
                (*it)->Save_0054d300(a);
        }
    } else {
#if VERSION >= V1_0_0_26
        if (a->FUN_004c07a0(1) == 0)
            a->FUN_004c07a0(0);
#else
        header.m_04 = 0;
        a->Write(&header, 8);
#endif
    }
    ConvertAllToPointers_0054dea0(reg);
    a->FUN_004c0630();
}


