// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FOLDER 1.1.0.7: 40
// CL_FOLDER 1.1.0.11: 9
// CL_FOLDER 1.5.1.2: 12
// Object obj457 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c8800 ??0Vec3i_005909c0@@QAE@ABUVec3f_005909c0@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT v26 0x005abdb0 ??_GIsoDrawEntryMemPool@@UAEPAXI@Z
// AT v26 0x006442c8 ??_7IsoDrawEntryMemPool@@6B@
// AT v26 0x006442d4 ??_7IsoDrawList@@6B@
// AT v26 0x006442f4 ??_7ObjDrawList@@6B@
#include <iostream>
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include "common/version.h"
#include <vector>
#include "rw/tvordvec.h"
#if VERSION > 8
#define Vec3f_005909c0 Vec3             // one type of the program: one name in 2018
#define Vec3i_005909c0 Point3           // (the same)
#define Vec2f_005909c0 Vec2_00515c20    // (as well: src/cglib/Convex.cpp)
#endif
#include "engine/IsoDrawList.h"
#pragma hdrstop
#include <math.h>       // FITTED for the place of the initializers: between size() and insert() of the vector

class TabRec_005909c0 {
public:
#if VERSION >= V1_0_0_26
    char m_00[0xc];
#else
    char m_00[0x10];
#endif
    unsigned int m_10;
    char m_14[0xc];
    int m_20;
};

class Table_005909c0 {
public:
    TabRec_005909c0 *FUN_004cc9c0(int id);
};

struct Vec2f_005909c0 {
    Vec2f_005909c0(float x, float y) : m_00(x), m_04(y) {}
    float m_00;
    float m_04;
};

struct Scale_005909c0 {
#if VERSION > 8
    void ToWorld(int x, int y, Vec3f_005909c0 *f) const;     // (FITTED: noinline) a function of its own at 006247f0
#else
    void ToWorld(const Vec2f_005909c0 &p, Vec3f_005909c0 *f) const
    {
        f->m_00 = p.m_00 / m_24;
        f->m_04 = p.m_04 / m_28;
        f->m_08 = 0;
    }
#endif
    char m_00[0x24];
    float m_24;
    float m_28;
};

class Rec_005909c0 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v26_01_0();
    virtual void v26_01_1();
    virtual void v26_01_2();
    virtual void v26_01_3();
    virtual void v26_01_4();
    virtual void v26_01_5();
    virtual void v26_01_6();
#endif
    virtual Vec3i_005909c0 GetPos();
#if VERSION >= V1_0_0_26
    Table_005909c0 *m_0c;
    int m_04;
    unsigned int m_10;
    int m_14[11];
    struct Node_v26_005ac530 *m_3c;     // its place in the list below
};
#else
    int m_04;
    int m_08;
    int m_0c;
    unsigned int m_10;
    int m_14[10];
    int m_3c;
    void Inc() { m_3c++; }
    void Dec() { m_3c--; }
    void Index(int i) { m_3c = i; }
};
#endif

class Pool_005909c0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    
#if VERSION < V1_0_0_26
    virtual void v8();
    virtual void v9();
#endif
    virtual Rec_005909c0 *Get(int i);
    int m_04;
    int m_08;
    Table_005909c0 *m_0c;
    int m_10;
    int m_14;
    int m_18;
    TabRec_005909c0 *Kind(int id)
    {
        Table_005909c0 *t = m_0c;
        return t->FUN_004cc9c0(id);
    }
};

class Flags_005909c0 {
public:
#if VERSION > 8
    char m_00[0x80];
#else
    char m_00[0x64];
#endif
    unsigned int m_64;
};

class Cfg_005909c0 {
public:
    char m_00[0x14];
    Flags_005909c0 *m_14;
};

class Obj_005909c0 {
public:
    Vec3i_005909c0 FUN_0054bd50();
#if VERSION > 8
    char m_00[0x28];
#else
    char m_00[0x18];
#endif
    Pool_005909c0 *m_18;
    char m_1c[0x64];
    Cfg_005909c0 *m_80;
};

struct Ref_005909c0 {
    int m_00;
    Obj_005909c0 *m_04;
    Rec_005909c0 *Get()
    {
        Pool_005909c0 *pl = m_04->m_18;
        return pl->Get(m_00);
    }
};

struct Entry_005909c0 {
    int m_00;
    Ref_005909c0 m_04;
    void Swap(Entry_005909c0 &o)
    {
        int k = m_00;
        m_00 = o.m_00;
        o.m_00 = k;
        int i = m_04.m_00;
        m_04.m_00 = o.m_04.m_00;
        o.m_04.m_00 = i;
        Obj_005909c0 *b = m_04.m_04;
        m_04.m_04 = o.m_04.m_04;
        o.m_04.m_04 = b;
    }
};

extern Scale_005909c0 *gS_006faa44;
void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned int n);

// Base class: the vtable at 0x61da44 holds only pure virtuals after the destructor.
class ObjDrawList {
public:
    ObjDrawList() : m_04(1) {}
    // FUNCTION 0x0058fff0
    virtual ~ObjDrawList()
    {
    }
    virtual void v1() = 0;
#if VERSION >= V1_0_0_26
    virtual void v2(Rec_005909c0 *r) = 0;
#else
    virtual void v2(int i) = 0;
#endif
    virtual void v3(Obj_005909c0 *o) = 0;
    virtual void v4(Obj_005909c0 *o, int i) = 0;
    virtual void v5(Obj_005909c0 *o, int i) = 0;
    virtual void v6(Obj_005909c0 *o) = 0;
    virtual void v7() = 0;
    int m_04;
};

#if VERSION >= V1_0_0_26
extern "C" void *__cdecl malloc(unsigned int n);
extern "C" void __cdecl free(void *p);

class ArrayPool {
public:
    ArrayPool(int perBlock, int size);
    virtual ~ArrayPool();
    virtual void *V1() = 0;
    virtual void V2(void *p) = 0;
    void FUN_0058f6f0();
    void *FUN_0058f8a0();
    void FUN_0058fa60(void *p);
    int m_04;
    int m_08;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    RWTValOrderedVector<void *> m_0c;
#else
    std::vector<void *> m_0c;
#endif
    char m_1c[12];
};

class IsoDrawEntryMemPool : public ArrayPool {
public:
    IsoDrawEntryMemPool(int perBlock);
    virtual ~IsoDrawEntryMemPool();
    virtual void *V1();
    virtual void V2(void *p);
};

// The pieces to draw, sorted by their depth: a linked list now, its nodes from a pool.
struct Node_v26_005ac530 {
    Node_v26_005ac530 *prev;
    Node_v26_005ac530 *next;
    int key;
    int index;
    Obj_005909c0 *owner;
};

class IsoDrawList : public ObjDrawList {
public:
    IsoDrawList(int n, int perBlock);
    virtual ~IsoDrawList();
    virtual void v1();
    virtual void v2(Rec_005909c0 *r);
    virtual void v3(Obj_005909c0 *o);
    virtual void v4(Obj_005909c0 *o, int i);
    virtual void v5(Obj_005909c0 *o, int i);
    virtual void v6(Obj_005909c0 *o);
    virtual void v7();
    void FUN_v26_005ac530(const Node_v26_005ac530 &e);
    void Unlink(Node_v26_005ac530 *n)
    {
        if (n->prev)
            n->prev->next = n->next;
        else
            m_08 = n->next;
        if (n->next)
            n->next->prev = n->prev;
        else
            m_0c = n->prev;
    }
    Node_v26_005ac530 *m_08;
    Node_v26_005ac530 *m_0c;
    IsoDrawEntryMemPool m_10;
    int m_38;
};

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00624600 {
    void FUN_v1522_00622df0();
    void f();
};

// FUNCTION v1522 0x00624600
void Small_v1522_00624600::f()
{
    FUN_v1522_00622df0();
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00624610 {
    void FUN_v1522_00621f10(int);
    void f(int a);
};

// FUNCTION v1522 0x00624610
void Small_v1522_00624610::f(int a)
{
    FUN_v1522_00621f10(a);
}
#endif

// FUNCTION v26 0x005abd90
IsoDrawEntryMemPool::IsoDrawEntryMemPool(int perBlock) : ArrayPool(perBlock, sizeof(Node_v26_005ac530))
{
}

#if VERSION > 8
class GenUnit;
#endif
// FUNCTION v26 0x005abdd0
IsoDrawEntryMemPool::~IsoDrawEntryMemPool()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    for (RWTValOrderedVector<void *>::iterator p = m_0c.begin(); p != m_0c.end(); ++p)
#else
#if VERSION > 8
    // FITTED: the step has the place of the one of a list of units
    for (std::vector<void *>::iterator p = m_0c.begin(); p != m_0c.end(); (*(std::vector<GenUnit *>::iterator *)&p)++)
#else
    for (std::vector<void *>::iterator p = m_0c.begin(); p != m_0c.end(); p++)
#endif
#endif
        V2(*p);
}

// FUNCTION v26 0x005abe10
void *IsoDrawEntryMemPool::V1()
{
    return malloc(m_08 * m_04);
}

// FUNCTION v26 0x005abe30
void IsoDrawEntryMemPool::V2(void *p)
{
    free(p);
}

// FUNCTION v26 0x005abe40
IsoDrawList::IsoDrawList(int n, int perBlock) : m_08(0), m_0c(0), m_10(perBlock)
{
    if (n < 0)
        n = 1000;
    for (int i = n / 250; i-- > 0;)
        m_10.FUN_0058f6f0();
    m_38 = 0;
}

// FUNCTION 0x00590070
IsoDrawList::~IsoDrawList()
{
}

// FUNCTION v26 0x005abfc0
void IsoDrawList::v1()
{
    for (Node_v26_005ac530 *p = m_08; p; p = p->next)
        m_10.FUN_0058fa60(p);
    m_38 = 0;
    m_08 = 0;
    m_0c = 0;
}

// FUNCTION v26 0x005ac000
void IsoDrawList::v7()
{
    for (Node_v26_005ac530 *p = m_08; p; p = p->next)
        ;
}

#if VERSION > 8
// FUNCTION v26 0x005ac530
void IsoDrawList::FUN_v26_005ac530(const Node_v26_005ac530 &e)
{
    Node_v26_005ac530 *n = (Node_v26_005ac530 *)m_10.FUN_0058f8a0();
    if (m_38 == 0) {
        n->prev = 0;
        n->next = 0;
        n->owner = e.owner;
        n->index = e.index;
        n->key = e.key;
        m_08 = n;
        m_0c = n;
        m_38 = 1;
        return;
    }
    Node_v26_005ac530 *p = m_08;
    int key = e.key;
    while (p != 0 && key >= p->key)
        p = p->next;
    if (p == 0) {
        m_0c->next = n;
        n->prev = m_0c;
        n->next = 0;
        m_0c = n;
    } else {
        n->prev = p->prev;
        n->next = p;
        p->prev = n;
        if (n->prev)
            n->prev->next = n;
        else
            m_08 = n;
    }
    n->key = key;
    n->owner = e.owner;
    n->index = e.index;
    m_38++;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#define LATER_v902 Through((class Class_Stream_004c0dc0 *)0);          // (FITTED: a call that makes no code; the function comes a round later)
#else
#define LATER_v902
#endif
#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_006247b0 {
    int Get0c();
    int Get1c();
    int Get3c();
    void Set3c(int v);
    char pad00[0xc];
    int m_0c;
    char pad10[0xc];
    int m_1c;
    char pad20[0x1c];
    int m_3c;
};

// FUNCTION v1522 0x006247b0
int Small_v1522_006247b0::Get0c()
{
    LATER_v902
    return m_0c;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006247c0
int Small_v1522_006247b0::Get1c()
{
    LATER_v902
    return m_1c;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004d4840 {
    int Get() const;
    char m_00[0x80];
    unsigned m_80;
};
// FUNCTION v902 0x004d4840
int Part_v902_004d4840::Get() const
{
    LATER_v902
    return (m_80 >> 12) & 1;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006247d0
int Small_v1522_006247b0::Get3c()
{
    LATER_v902
    return m_3c;
}
#endif

// How far down the height of a picture reaches in the world.
#if VERSION > 8
inline
#endif
inline int Reach(int height)
{
    Vec3f_005909c0 f;
#if VERSION > 8
    gS_006faa44->ToWorld(0, height, &f);
#else
    gS_006faa44->ToWorld(Vec2f_005909c0(0, (float)height), &f);
#endif
    Vec3i_005909c0 v(f);
    return v.m_04;
}

#if VERSION > 8
// FUNCTION v1522 0x006247e0
void Small_v1522_006247b0::Set3c(int v)
{
    LATER_v902
    m_3c = v;
}

inline void Scale_005909c0::ToWorld(int x, int y, Vec3f_005909c0 *f) const
{
    LATER_v902
    Vec2f_005909c0 p((float)x, (float)y);
    f->m_00 = p.m_00 / m_24;
    f->m_04 = p.m_04 / m_28;
    f->m_08 = 0;
}
#endif

// FUNCTION v26 0x005ac010
void IsoDrawList::v4(Obj_005909c0 *o, int idx)
{
    LATER_v902
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Rec_005909c0 *rec = o->m_18->Get(idx);
        if ((unsigned char)(~(rec->m_10 >> 3) & 1)) {
            Vec3i_005909c0 at;
            if ((unsigned char)(rec->m_10 >> 2 & 1))
                at = rec->GetPos();
            else
                at = o->FUN_0054bd50();
            int key = at.m_04;
            TabRec_005909c0 *t = rec->m_0c->FUN_004cc9c0(rec->m_04);
            if (t != 0) {
                if (t->m_10 & 1) {
                    if (t->m_20 != 0) {
#if VERSION > 8
                        int v_1;
                        { Vec3f_005909c0 f; gS_006faa44->ToWorld(0, t->m_20, &f); Vec3i_005909c0 v(f); v_1 = v.m_04; }
                        key += v_1;
#else
                        key += Reach(t->m_20);
#endif
                        if (idx != 0)
                            rec->m_10 |= 0x10;
                    }
                } else if (idx != 0 && !(unsigned char)(rec->m_10 >> 4 & 1)) {
                    rec->m_3c = 0;
                    return;
                }
                Node_v26_005ac530 *n = (Node_v26_005ac530 *)m_10.FUN_0058f8a0();
                if (m_38 == 0) {
                    n->prev = 0;
                    n->next = 0;
                    n->owner = o;
                    n->index = idx;
                    n->key = key;
                    rec->m_3c = n;
                    m_08 = n;
                    m_0c = n;
                    m_38 = 1;
                    return;
                }
                Node_v26_005ac530 *p = m_08;
                while (p != 0 && key >= p->key)
                    p = p->next;
                if (p == 0) {
                    m_0c->next = n;
                    n->prev = m_0c;
                    n->next = 0;
                    m_0c = n;
                } else {
                    n->prev = p->prev;
                    n->next = p;
                    p->prev = n;
                    if (n->prev)
                        n->prev->next = n;
                    else
                        m_08 = n;
                }
                n->key = key;
                n->owner = o;
                n->index = idx;
                rec->m_3c = n;
                m_38++;
            }
        }
    }
}

#else
class IsoDrawList : public ObjDrawList {
public:
    IsoDrawList(int n);
    virtual ~IsoDrawList();
    virtual void v1();
    virtual void v2(int i);
    virtual void v3(Obj_005909c0 *o);
    virtual void v4(Obj_005909c0 *o, int i);
    virtual void v5(Obj_005909c0 *o, int i);
    virtual void v6(Obj_005909c0 *o);
    virtual void v7();
    void FUN_005904b0(const Entry_005909c0 &e);
    RWTValOrderedVector<Entry_005909c0> m_08;
    int m_18;
};

// FUNCTION 0x0058fd00
IsoDrawList::IsoDrawList(int n)
{
    if (n < 0)
        n = 1000;
    m_08.std().resize(n);
    m_18 = 0;
}

// FUNCTION 0x00590070
IsoDrawList::~IsoDrawList()
{
}

// FUNCTION 0x005900a0
void IsoDrawList::v1()
{
    m_18 = 0;
}

// FUNCTION 0x005900b0
void IsoDrawList::v7()
{
    Entry_005909c0 *e = m_08.begin();
    for (int i = 0; i < m_18; i++, e++) {
        if (!(e->m_04.m_00 < e->m_04.m_04->m_18->m_18))
            __asm int 3
        Pool_005909c0 *pl = e->m_04.m_04->m_18;
        int ix = e->m_04.m_00;
        if (pl->Get(ix)->m_3c != i)
            __asm int 3
    }
}

// FUNCTION 0x00590100
void IsoDrawList::v4(Obj_005909c0 *o, int idx)
{
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Pool_005909c0 *pool = o->m_18;
        Rec_005909c0 *rec = pool->Get(idx);
        if ((unsigned char)(~(rec->m_10 >> 3) & 1)) {
            Vec3i_005909c0 at;
            if ((unsigned char)(rec->m_10 >> 2 & 1))
                at = rec->GetPos();
            else
                at = o->FUN_0054bd50();
            const Vec3i_005909c0 &pv = at;
            int key = pv.m_04;
            TabRec_005909c0 *t = pool->Kind(rec->m_04);
            if (t != 0) {
                if (t->m_10 & 1) {
                    if (t->m_20 != 0) {
                        Vec3f_005909c0 f;
                        gS_006faa44->ToWorld(Vec2f_005909c0(0, (float)t->m_20), &f);
                        Vec3i_005909c0 tmp(f);
                        key = pv.m_04 + tmp.m_04;
                        rec->m_10 |= 0x10;
                    }
                } else if (idx != 0 && !(unsigned char)(rec->m_10 >> 4 & 1)) {
                    rec->m_3c = -1;
                    return;
                }
                if (m_08.std().size() < (unsigned int)(m_18 + 1))
                    m_08.std().resize(m_08.std().size() + 250);
                Entry_005909c0 *a = m_08.begin();
                if (m_18 == 0) {
                    a[0].m_04.m_04 = o;
                    a[0].m_04.m_00 = idx;
                    a[0].m_00 = key;
                    rec->Index(0);
                    m_18 = 1;
                    return;
                }
                int cnt = m_18;
                int lo = 0;
                while (cnt > 0 && lo < m_18) {
                    int half = cnt >> 1;
                    int mid = lo + half;
                    if (key == a[mid].m_00) {
                        cnt = half;
                        break;
                    }
                    if (key > a[mid].m_00) {
                        lo = mid + 1;
                        if ((cnt & 1) == 0 && half != 0)
                            half--;
                    }
                    cnt = half;
                }
                cnt += lo;
                if (cnt >= m_18) {
                    a[m_18].m_00 = key;
                    a[m_18].m_04.m_04 = o;
                    a[m_18].m_04.m_00 = idx;
                    rec->Index(m_18);
                    m_18++;
                    return;
                }
                if (key > a[cnt].m_00)
                    cnt++;
                a += cnt;
                FUN_004d2eeb(a, a + 1, (m_18 - cnt) * sizeof(Entry_005909c0));
                a->m_00 = key;
                a->m_04.m_04 = o;
                a->m_04.m_00 = idx;
                m_18++;
                for (; cnt < m_18; cnt++, a++)
                    a->m_04.Get()->Index(cnt);
            }
        }
    }
}

#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#ifndef LATER_v902
#define LATER_v902
#endif
// FUNCTION 0x00590460
void IsoDrawList::v3(Obj_005909c0 *o)
{
    LATER_v902
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Pool_005909c0 *pool = o->m_18;
        for (int i = 0; i < pool->m_18; i++)
            v4(o, i);
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005ac220
void IsoDrawList::v5(Obj_005909c0 *o, int idx)
{
    LATER_v902
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Rec_005909c0 *rec = o->m_18->Get(idx);
        Node_v26_005ac530 *n = rec->m_3c;
        if (n == 0) {
            v4(o, idx);
            return;
        }
        Vec3i_005909c0 at;
        if ((unsigned char)(rec->m_10 >> 2 & 1))
            at = rec->GetPos();
        else
            at = o->FUN_0054bd50();
        int key = at.m_04;
        TabRec_005909c0 *t = rec->m_0c->FUN_004cc9c0(rec->m_04);
        if (t != 0 && (t->m_10 & 1) && t->m_20 != 0) {
#if VERSION > 8
            int v_2;
            { Vec3f_005909c0 f; gS_006faa44->ToWorld(0, t->m_20, &f); Vec3i_005909c0 v(f); v_2 = v.m_04; }
            key += v_2;
#else
            key += Reach(t->m_20);
#endif
            if (idx != 0)
                rec->m_10 |= 0x10;
        }
        int old = n->key;
        if (key == old)
            return;
        n->key = key;
        if (key < old) {
            Node_v26_005ac530 *p = n->prev;
            if (p != 0) {
                while (p != 0 && p->key > key)
                    p = p->prev;
                if (p != 0) {
                    if (p != n->prev) {
                        n->prev->next = n->next;
                        if (n->next)
                            n->next->prev = n->prev;
                        else
                            m_0c = n->prev;
                        n->prev = p;
                        n->next = p->next;
                        if (p->next)
                            p->next->prev = n;
                        else
                            m_0c = n;
                        p->next = n;
                    }
                } else {
                    n->prev->next = n->next;
                    if (n->next)
                        n->next->prev = n->prev;
                    else
                        m_0c = n->prev;
                    m_08->prev = n;
                    n->next = m_08;
                    m_08 = n;
                    n->prev = 0;
                }
            }
        } else {
            Node_v26_005ac530 *p = n->next;
            if (p != 0) {
                while (p != 0 && p->key < key)
                    p = p->next;
                if (p != 0) {
                    if (p != n->next) {
                        n->next->prev = n->prev;
                        if (n->prev)
                            n->prev->next = n->next;
                        else
                            m_08 = n->next;
                        n->next = p;
                        n->prev = p->prev;
                        if (p->prev)
                            p->prev->next = n;
                        else
                            m_08 = n;
                        p->prev = n;
                    }
                } else {
                    n->next->prev = n->prev;
                    if (n->prev)
                        n->prev->next = n->next;
                    else
                        m_08 = n->next;
                    m_0c->next = n;
                    n->prev = m_0c;
                    m_0c = n;
                    n->next = 0;
                }
            }
        }
    }
}

#else
// FUNCTION 0x005904b0
void IsoDrawList::FUN_005904b0(const Entry_005909c0 &e)
{
    if (m_08.std().size() < (unsigned int)(m_18 + 1))
        m_08.std().resize(m_08.std().size() + 250);
    Entry_005909c0 *a = m_08.begin();
    if (m_18 == 0) {
        a[0].m_04.m_04 = e.m_04.m_04;
        a[0].m_04.m_00 = e.m_04.m_00;
        a[0].m_00 = e.m_00;
        m_18 = 1;
        return;
    }
    int lo = 0;
    int key = e.m_00;
    int cnt = m_18;
    while (cnt > 0 && lo < m_18) {
        int half = cnt >> 1;
        int mid = lo + half;
        if (key == a[mid].m_00) {
            cnt = half;
            break;
        }
        if (key > a[mid].m_00) {
            lo = mid + 1;
            if ((cnt & 1) == 0 && half != 0)
                half--;
        }
        cnt = half;
    }
    cnt += lo;
    if (cnt >= m_18) {
        a[m_18].m_00 = key;
        a[m_18].m_04.m_04 = e.m_04.m_04;
        a[m_18].m_04.m_00 = e.m_04.m_00;
        m_18++;
        return;
    }
    if (key > a[cnt].m_00)
        cnt++;
    Entry_005909c0 *p = a + cnt;
    FUN_004d2eeb(p, p + 1, (m_18 - cnt) * sizeof(Entry_005909c0));
    p->m_00 = key;
    p->m_04.m_04 = e.m_04.m_04;
    p->m_04.m_00 = e.m_04.m_00;
    m_18++;
}

// FUNCTION 0x005906d0
void IsoDrawList::v5(Obj_005909c0 *o, int idx)
{
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Pool_005909c0 *pool = o->m_18;
        Rec_005909c0 *rec = pool->Get(idx);
        int pos = rec->m_3c;
        if (pos >= 0) {
            if (pos >= m_18) {
                v4(o, idx);
                return;
            }
            Vec3i_005909c0 at;
            if ((unsigned char)(rec->m_10 >> 2 & 1))
                at = rec->GetPos();
            else
                at = o->FUN_0054bd50();
            const Vec3i_005909c0 &pv = at;
            int key = pv.m_04;
            TabRec_005909c0 *t = pool->Kind(rec->m_04);
            if (t != 0 && (t->m_10 & 1) && t->m_20 != 0) {
                Vec3f_005909c0 f;
                gS_006faa44->ToWorld(Vec2f_005909c0(0, (float)t->m_20), &f);
                Vec3i_005909c0 tmp(f);
                key = pv.m_04 + tmp.m_04;
                rec->m_10 |= 0x10;
            }
            Entry_005909c0 *p = m_08.begin() + pos;
            int old = p->m_00;
            p->m_00 = key;
            if (key != old) {
                if (key < old) {
                    while (pos-- > 0) {
                        Entry_005909c0 *q = &p[-1];
                        if (q->m_00 <= key)
                            return;
                        q->m_04.m_04->m_18->Get(q->m_04.m_00)->Inc();
                        p->Swap(*q);
                        rec->Dec();
                        p--;
                    }
                } else {
                    int n = m_18 - pos - 1;
                    while (n-- != 0) {
                        Entry_005909c0 *q = &p[1];
                        if (q->m_00 >= key)
                            return;
                        q->m_04.m_04->m_18->Get(q->m_04.m_00)->Dec();
                        p->Swap(*q);
                        rec->Inc();
                        p++;
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x005908f0
void IsoDrawList::v6(Obj_005909c0 *o)
{
    LATER_v902
    if (!(unsigned char)(o->m_80->m_14->m_64 >> 12 & 1)) {
        Pool_005909c0 *pool = o->m_18;
        for (int i = 0; i < pool->m_18; i++)
            v5(o, i);
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005ac4e0
void IsoDrawList::v2(Rec_005909c0 *r)
{
    LATER_v902
    Node_v26_005ac530 *n = r->m_3c;
    if (n) {
#if VERSION > 8
        if (n->prev) n->prev->next = n->next; else m_08 = n->next; if (n->next) n->next->prev = n->prev; else m_0c = n->prev;
#else
        Unlink(n);
#endif
        m_38--;
        m_10.FUN_0058fa60(n);
        r->m_3c = 0;
    }
}

#if VERSION <= 8
// FUNCTION v26 0x005ac530
void IsoDrawList::FUN_v26_005ac530(const Node_v26_005ac530 &e)
{
    Node_v26_005ac530 *n = (Node_v26_005ac530 *)m_10.FUN_0058f8a0();
    if (m_38 == 0) {
        n->prev = 0;
        n->next = 0;
        n->owner = e.owner;
        n->index = e.index;
        n->key = e.key;
        m_08 = n;
        m_0c = n;
        m_38 = 1;
        return;
    }
    Node_v26_005ac530 *p = m_08;
    int key = e.key;
    while (p != 0 && key >= p->key)
        p = p->next;
    if (p == 0) {
        m_0c->next = n;
        n->prev = m_0c;
        n->next = 0;
        m_0c = n;
    } else {
        n->prev = p->prev;
        n->next = p;
        p->prev = n;
        if (n->prev)
            n->prev->next = n;
        else
            m_08 = n;
    }
    n->key = key;
    n->owner = e.owner;
    n->index = e.index;
    m_38++;
}
#endif
#else
// FUNCTION 0x00590940
void IsoDrawList::v2(int i)
{
    if (i < m_18 && i >= 0) {
        Entry_005909c0 *p = m_08.begin() + i;
        m_18--;
        FUN_004d2eeb(p + 1, p, (m_18 - i) * sizeof(Entry_005909c0));
        for (; i < m_18; i++, p++) {
            Pool_005909c0 *pl = p->m_04.m_04->m_18;
            int ix = p->m_04.m_00;
            pl->Get(ix)->m_3c = i;
        }
    }
}
#endif

#if VERSION > 8
#endif

