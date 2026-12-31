// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// AT v1522 0x0041e5e0 ??1?$_Container_base_aux_alloc_real@V?$allocator@J@std@@@std@@IAE@XZ
// Object obj198 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00656888 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x00656884 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x004b8330 ?_Erase@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@IAEXPAU_Node@12@@Z
// AT 0x004b7f50 ?begin@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@QAE?AViterator@12@XZ
// AT 0x004b83f0 ?_Inc@const_iterator@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@QAEXXZ
// AT 0x004b7f60 ?erase@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@QAE?AViterator@12@V312@@Z
// AT 0x004b8370 ?_Lbound@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@IBEPAU_Node@12@ABI@Z
// AT 0x004b83c0 ?_Ubound@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$multimap@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@IBEPAU_Node@12@ABI@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x00424800 ?_Lbound@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@IBEPAU_Node@12@ABK@Z
// AT 0x00424b80 ?_Ubound@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@IBEPAU_Node@12@ABK@Z
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <vector>
#include <windows.h>
#include "rw/cstring.h"
#include <map>
#include "rw/tvmmap.h"
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#if VERSION > 8
inline void Ask_v1522() { std::map<unsigned long, long> m; }     // FITTED: it asks for the map's constructors a round earlier
#include <stddef.h>      // (the precompiled part ends behind it: FITTED, CYString.h stands in it)
#endif

#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };     // as in BuildPlacement.h
typedef IdLess_v1522 IdOrder_004b7ef0;
#else
typedef std::less<unsigned long> IdOrder_004b7ef0;
#endif

// The object's table of ids (key and value).
class IdMap_004c1700 {
public:
#if VERSION > 8
    typedef RWTValMap<unsigned long, long, IdOrder_004b7ef0> Map;
    std::map<unsigned long, long, IdOrder_004b7ef0, std::allocator<long> >::const_iterator Find(unsigned long id) const { return ((const RW_VBase<Map::container_type, Map> &)m_00).std().find(id); }
#else
    std::map<unsigned long, unsigned long, IdOrder_004b7ef0, std::allocator<unsigned long> >::iterator Find(unsigned long id) { return m_00.std().find(id); }
#endif
#if VERSION <= 8
    std::map<unsigned long, unsigned long, IdOrder_004b7ef0, std::allocator<unsigned long> >::const_iterator Seek(unsigned long id) const { return m_00.std().find(id); }
#endif
#if VERSION > 8
    std::map<unsigned long, long, IdOrder_004b7ef0, std::allocator<long> >::const_iterator End() const { return m_00.end(); }
#else
    std::map<unsigned long, unsigned long, IdOrder_004b7ef0, std::allocator<unsigned long> >::const_iterator End() const { return m_00.end(); }
#endif
#if VERSION <= 8
    bool Valid(unsigned long id) const { return Seek(id) != End(); }
#endif
#if VERSION <= 8
    std::map<unsigned long, unsigned long, IdOrder_004b7ef0, std::allocator<unsigned long> >::iterator End() { return m_00.end(); }
#endif
    bool Has(unsigned long id) { return Find(id) != End(); }
    void Remove(unsigned long id) { m_00.std().erase(id); }
#if VERSION > 8
    int Get(unsigned long id);
#endif
#if VERSION > 8
    RWTValMap<unsigned long, long, IdOrder_004b7ef0 > m_00;
#else
    RWTValMap<unsigned long, unsigned long, IdOrder_004b7ef0 > m_00;
#endif
};

#if VERSION > 8
#endif
// The binary stream the tables are written to (another object file).
class Stream_004c0720 {
public:
    void FUN_004c0e00(unsigned long *v);
    void FUN_004c0e50(unsigned long *v);
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    // Inline wrapper: one more expandable site in the callers (this is what keeps _Min a call in 004b7cd0).
    void Put1(int v) { FUN_004c0750(v); }
};

// A writer that wraps a stream at +4.
struct Writer_004b7cd0 {
    int m_00;
    Stream_004c0720 *m_04;
};

// A reader that wraps a stream at +4; m_34 is not 0 while the stream is usable.
struct Reader_004b7bb0 {
    int m_00;
    Stream_004c0720 *m_04;
    char m_08[0x2c];
    int m_34;
};

extern "C" void *__cdecl FUN_004c33d0(int a, int b) throw(int);
extern "C" void __cdecl FUN_004c3400(void *p) throw(int);
extern "C" const char *__cdecl FUN_004c3410(void *p, int a, int b);

// The game world's lookup of an object by id (another object file).
class World_00540ce0 {
public:
    void *FUN_00540ce0(int id);
};
struct Root_006fa87c {
    char m_00[0x10];
    World_00540ce0 *m_10;
};
extern Root_006fa87c *gE_006fa87c;
#if VERSION > 8
inline void *ThingOf(int id) { return ((World_00540ce0 *)Through((Class_Stream_004c0dc0 *)gE_006fa87c->m_10))->FUN_00540ce0(id); }
#else
inline void *ThingOf(int id) { return gE_006fa87c->m_10->FUN_00540ce0(id); }
#endif

// The game window manager (another object file).
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    void Draw_00416300(int a, int b, int c, int d);
};

// A game object; only its id is used here.
struct Thing_004b7b40 {
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    unsigned m_60;
};

// A game object with a set of ids at +4 and a virtual at slot 72 (the tag is not known yet).
class Thing_004b7480 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72(unsigned id, int a);
    IdMap_004c1700 m_04;
    unsigned Id() const { return m_60; }
    char m_14[0x60 - 0x14];
    unsigned m_60;
};

// A table of ids (tag 'QITM' text table) with a map from key to value.
class Table_004b71c0 {
public:
    Table_004b71c0();
    ~Table_004b71c0();
#if VERSION >= V1_0_0_26
    const CYString &FUN_004b7a90(int id);
#else
    CYString FUN_004b7a90(int id);
#endif
#if VERSION >= V1_0_0_26
    void FUN_004b7480(unsigned long key, Thing_004b7480 *t, bool again);    // again: even if it has the key
#else
    void FUN_004b7480(unsigned long key, Thing_004b7480 *t, int unused);
#endif
    void FUN_004b75d0(unsigned long key, Thing_004b7480 *t);
    void FUN_004b7730(unsigned long key, Thing_004b7480 *from, Thing_004b7480 *to);
    void *FUN_004b7840(unsigned long key, unsigned i);
    void FUN_004b7920(unsigned long key);
    int FUN_004b79e0(unsigned long key);
#if VERSION > 8
    bool FUN_v1522_0051fbc0(unsigned id);
    int FUN_v1522_0051fc00(unsigned id);
    CYString FUN_v1522_0051fc60(unsigned id);
#endif
    bool FUN_004b7ad0(unsigned long id, class Registry_004b7ad0 *r);
    bool FUN_004b7b40(Thing_004b7b40 *t, unsigned long *key);
#if VERSION > 8        // long: 0051e6e0 calls 0041e6e0, which the lists of long share
    RWTValMultiMap<unsigned long, long, std::less<unsigned long> > m_00;
#else
    RWTValMultiMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
    // FITTED: one step more between: the result, which nobody reads, gives the weight 004bda60 of 1.0.0.28 needs
    bool Add(unsigned long key, Thing_004b7480 *t)
    {
        bool added = false;
        if (!t->m_04.Has(key)) {
            m_00.insert(key, t->m_60);
            t->s72(key, 0);
            added = true;
        }
        return added;
    }
    void *m_10;
};

// FUNCTION 0x004b71c0
Table_004b71c0::Table_004b71c0() : m_00()
{
    m_10 = FUN_004c33d0(0, 0x4d544951);
}

// FUNCTION 0x004b7360
Table_004b71c0::~Table_004b71c0()
{
    FUN_004c3400(m_10);
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x004b7480
void Table_004b71c0::FUN_004b7480(unsigned long key, Thing_004b7480 *t, bool again)
{
    if (t->m_04.Has(key) && !again)
        return;
    m_00.insert(key, t->m_60);
    t->s72(key, 0);
}
#else
// FUNCTION 0x004b7480
void Table_004b71c0::FUN_004b7480(unsigned long key, Thing_004b7480 *t, int unused)
{
    if (t->m_04.Has(key))
        return;
    m_00.insert(key, t->m_60);
    t->s72(key, 0);
}
#endif

// FUNCTION 0x004b75d0
void Table_004b71c0::FUN_004b75d0(unsigned long key, Thing_004b7480 *t)
{
#if VERSION > 8
    if (0) m_00.insert(0, 0);       // FITTED: a later round
#endif
#if VERSION > 8
    if (t->m_04.Has(key)) {
#else
    if (t->m_04.Valid(key)) {
#endif
#if VERSION > 8
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.std().lower_bound(key);
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator last = m_00.std().upper_bound(key);
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.std().lower_bound(key);
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator last = m_00.std().upper_bound(key);
#endif
    for (; it != last; it++) {
#if VERSION > 8
#if VERSION > 8
        if (t->m_60 == ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second) {
#else
        if (t->m_60 == it->second) {
#endif
#else
#if VERSION > 8
        if (t->Id() == ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second) {
#else
        if (t->Id() == it->second) {
#endif
#endif
            m_00.std().erase(it);
            break;
        }
    }
    t->m_04.Remove(key);
    Class_00415820::Instance_00415740()->Draw_00416300(t->m_60, 1, 0xa435358, 0);
    }
}

// FUNCTION 0x004b7730
void Table_004b71c0::FUN_004b7730(unsigned long key, Thing_004b7480 *from, Thing_004b7480 *to)
{
    FUN_004b75d0(key, from);
#if VERSION > 8
    bool v_1;
    { bool added = false; if (!to->m_04.Has(key)) { m_00.insert(key, to->m_60); to->s72(key, 0); added = true; } v_1 = added; }
    v_1;
#else
    Add(key, to);
#endif
}

// FUNCTION 0x004b7840
void *Table_004b71c0::FUN_004b7840(unsigned long key, unsigned i)
{
    FUN_004b7920(key);
    void *result = 0;
    if (m_00.occurrencesOf(key) > i) {
#if VERSION > 8
        std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.std().lower_bound(key);
#else
        std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.std().lower_bound(key);
#endif
        std::advance(it, (int)i);
#if VERSION > 8
#if VERSION > 8
        unsigned long id = ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second;
#else
        unsigned long id = it->second;
#endif
        if (id != 0)
            result = gE_006fa87c->m_10->FUN_00540ce0(id);
#else
#if VERSION > 8
        if (((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second != 0) {
#else
        if (it->second != 0) {
#endif
            World_00540ce0 *w = gE_006fa87c->m_10;
#if VERSION > 8
            result = w->FUN_00540ce0(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second);
#else
            result = w->FUN_00540ce0(it->second);
#endif
        }
#endif
    }
    return result;
}

// FUNCTION 0x004b7920
void Table_004b71c0::FUN_004b7920(unsigned long key)
{
#if VERSION > 8
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.std().lower_bound(key);
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator last = m_00.std().upper_bound(key);
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.std().lower_bound(key);
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator last = m_00.std().upper_bound(key);
#endif
    while (it != last) {
#if VERSION > 8
#if VERSION > 8
        int id_1 = ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second;
#else
        int id_1 = it->second;
#endif
        if ((((World_00540ce0 *)Through((Class_Stream_004c0dc0 *)gE_006fa87c->m_10))->FUN_00540ce0(id_1)) == 0) {
#else
#if VERSION > 8
        if (ThingOf(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second) == 0) {
#else
        if (ThingOf(it->second) == 0) {
#endif
#endif
            m_00.std().erase(it);
            it = m_00.std().lower_bound(key);
            last = m_00.std().upper_bound(key);
#if VERSION >= V1_0_0_26
            if (it == last)
                break;
#endif
        }
        it++;
    }
    if (it != m_00.end()) {
#if VERSION > 8
#if VERSION > 8
        int id_2 = ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second;
#else
        int id_2 = it->second;
#endif
        if ((((World_00540ce0 *)Through((Class_Stream_004c0dc0 *)gE_006fa87c->m_10))->FUN_00540ce0(id_2)) == 0)
#else
#if VERSION > 8
        if (ThingOf(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second) == 0)
#else
        if (ThingOf(it->second) == 0)
#endif
#endif
            m_00.std().erase(it);
    }
}

// FUNCTION 0x004b79e0
int Table_004b71c0::FUN_004b79e0(unsigned long key)
{
    int result = 0;
    FUN_004b7920(key);
#if VERSION > 8
#if VERSION > 8
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.std().lower_bound(key);
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.std().lower_bound(key);
#endif
    if (it != m_00.end())
    {
#if VERSION > 8
        std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator last = m_00.std().upper_bound(key);
#else
        std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator last = m_00.std().upper_bound(key);
#endif
        result = std::distance(it, last) + 1;
    }
#else
#if VERSION > 8
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.std().lower_bound(key);
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.std().lower_bound(key);
#endif
    if (it != m_00.end())
        result = std::distance(it, m_00.std().upper_bound(key)) + 1;
#endif
    return result;
}

#if VERSION >= V1_0_0_26
static CYString gB_v26_0067f600("Unknown Item");

#if VERSION > 8
class DescFlags_1522 {
public:
    char m_00[0x6c];
    int m_6c;
    char m_70[0x80];
    IdMap_004c1700 m_f0;
};
class GameDescData {
public:
    int m_00;
    unsigned m_04;
    int m_08;
    const CYString *m_0c;       // what it is called in the scripts
    const CYString *m_10;       // its name
    int m_14;
    DescFlags_1522 *m_18;
};
class UnitKinds {
public:
    GameDescData *Rec(unsigned id);
};
extern "C" UnitKinds *gG_006fa8b4;
class Texts {
public:
    bool FUN_v1522_006631a0(const char *name) const;
    const CYString &FUN_v1522_00662f90(const char *name) const;
};
Texts *FUN_v1522_006613b0();
#endif
// FUNCTION 0x004b7a90
const CYString &Table_004b71c0::FUN_004b7a90(int id)
{
#if VERSION > 8
    if (0) m_00.insert(0, 0);      // FITTED: later rounds
    // LIKELY: an id that is not one of the fixed items is a kind of unit; one with the flag 0x400 has a name.
    if ((id & 0xffffff) == 0x564e49) {
        const CYString *s = (const CYString *)FUN_004c3410(m_10, -1, id >> 24);
        if (s == 0)
            return gB_v26_0067f600;
        return *s;
    }
    GameDescData *d = gG_006fa8b4->Rec(id);
    if (d && d->m_18 && (d->m_18->m_6c & 0x400) && d->m_10) {
        if (FUN_v1522_006613b0()->FUN_v1522_006631a0(d->m_10->data()))
            return FUN_v1522_006613b0()->FUN_v1522_00662f90(d->m_10->data());
        return *d->m_10;
    }
    return gB_v26_0067f600;
#else
    const CYString *s = (const CYString *)FUN_004c3410(m_10, -1, id >> 24);
    if (s == 0)
        return gB_v26_0067f600;
    return *s;
#endif
}
#else
// FUNCTION 0x004b7a90
CYString Table_004b71c0::FUN_004b7a90(int id)
{
    const char *s = FUN_004c3410(m_10, -1, id >> 24);
    if (s == 0)
        s = "Unknown Item";
    return CYString(s);
}
#endif

#if VERSION > 8
// Whether the id is an item: one of the fixed ones, or a kind of unit with the flag 0x400.
// FUNCTION v1522 0x0051fbc0
bool Table_004b71c0::FUN_v1522_0051fbc0(unsigned id)
{
    if (0) m_00.insert(0, 0);      // FITTED: later rounds
    if ((id & 0xffffff) == 0x564e49)
        return true;
    GameDescData *d = gG_006fa8b4->Rec(id);
    if (d && d->m_18 && (d->m_18->m_6c & 0x400))
        return true;
    return false;
}

extern unsigned g_v1522_007dfb98;       // the id of ATTRIB_CanDropItem

// Whether the item can be dropped: the fixed ones can, a kind of unit says it in its attributes.
// FUNCTION v1522 0x0051fc00
int Table_004b71c0::FUN_v1522_0051fc00(unsigned id)
{
    if (0) m_00.insert(0, 0);      // FITTED: later rounds
    if ((id & 0xffffff) == 0x564e49)
        return true;
    GameDescData *d = gG_006fa8b4->Rec(id);
    if (d && d->m_18 && (d->m_18->m_6c & 0x400))
        return d->m_18->m_f0.Get(g_v1522_007dfb98);
    return false;
}

// The name of the kind of unit that lies on the ground for the item.
// FUNCTION v1522 0x0051fc60
CYString Table_004b71c0::FUN_v1522_0051fc60(unsigned id)
{
    if (0) m_00.insert(0, 0);      // FITTED: later rounds
    if ((id & 0xffffff) == 0x564e49)
        return "Resource_Items";
    GameDescData *d = gG_006fa8b4->Rec(id);
    if (d && d->m_18 && (d->m_18->m_6c & 0x400)) {
        const CYString *name = d->m_0c;
        return *name;
    }
    return "Resource_Items";
}
#endif

// An object that holds a map from ids to pointers at +4.
class Registry_004b7ad0 {
public:
    int m_00;
    IdMap_004c1700 m_04;
};

// FUNCTION 0x004b7ad0
bool Table_004b71c0::FUN_004b7ad0(unsigned long id, Registry_004b7ad0 *r)
{
    IdMap_004c1700 &m = r->m_04;
    return m.Has(id);
}

// FUNCTION 0x004b7b40
bool Table_004b71c0::FUN_004b7b40(Thing_004b7b40 *t, unsigned long *key)
{
    unsigned long id = t->m_60;
#if VERSION > 8
#if VERSION > 8
    for (std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it = m_00.begin(); it != m_00.end(); it++) {
#else
    for (std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#endif
#else
#if VERSION > 8
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator it;
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::iterator it;
#endif
    for (it = m_00.begin(); it != m_00.end(); it++) {
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if VERSION > 8
        unsigned long k = ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->first;
#else
        unsigned long k = it->first;
#endif
#if VERSION > 8
        if (((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second == id) {
#else
        if (it->second == id) {
#endif
            *key = k;
#else
        std::pair<unsigned long, unsigned long> entry = *it;
        if (entry.second == id) {
            *key = entry.first;
#endif
#else
#if VERSION > 8
        if (((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second == id) {
#else
        if (it->second == id) {
#endif
#if VERSION > 8
            *key = ((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->first;
#else
            *key = it->first;
#endif
#endif
            return true;
        }
    }
    return false;
}

#if VERSION > 8
Reader_004b7bb0 *FUN_004b7d50(Reader_004b7bb0 *r, struct Table_004b7d50 *t);
#endif
// FUNCTION 0x004b7bb0
#if VERSION > 8
Reader_004b7bb0 *FUN_004b7bb0(Reader_004b7bb0 *r, Table_004b71c0 *t)
{
    FUN_004b7d50(r, (Table_004b7d50 *)t);
    return r;
}
#else
Reader_004b7bb0 *FUN_004b7bb0(Reader_004b7bb0 *r, Table_004b71c0 *t)
{
    Stream_004c0720 *s = r->m_04;
    unsigned long n;
    if (r->m_34 == 0 || (s->FUN_004c0e50(&n), n-- == 0))
        return r;
    do {
        unsigned long key;
        unsigned long value;
        s->FUN_004c0e00(&key);
        s->FUN_004c0e50(&value);
        t->m_00.insert(key, value);
    } while (n--);
    return r;
}
#endif

// FUNCTION 0x004b7cd0
Writer_004b7cd0 *FUN_004b7cd0(Writer_004b7cd0 *w, const Table_004b71c0 *t)
{
    Stream_004c0720 *s = w->m_04;
#if VERSION > 8
#if BUILD_OF_9 == 1
    RWTValMap<unsigned, int, std::less<unsigned> >::iterator first = ((RWTValMap<unsigned, int, std::less<unsigned> > &)t->m_00).begin();       // (FITTED: a finished name of begin(): its own has no place; in this program the ready map's own loop is the plain one)
#else
    RWTValMap<unsigned, int, std::less<unsigned> >::const_iterator first = ((const RWTValMap<unsigned, int, std::less<unsigned> > &)t->m_00).begin();       // (FITTED: a finished name of begin(): its own has no place)
#endif
    std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &it = (std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)first;
#else
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::const_iterator it = t->m_00.begin();
#endif
#if VERSION > 8
    s->FUN_004c07a0(t->m_00.entries());
#else
    s->FUN_004c07a0(t->m_00.std().size());
#endif
#if VERSION > 8
    // FITTED: the other iterator's ++(int), so that this one's is asked for later
    for (; it != ((Table_004b71c0 *)t)->m_00.end(); ((std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::iterator &)it)++) {
#else
    for (; it != t->m_00.end(); it++) {
#endif
#if VERSION > 8
#if VERSION > 8
        s->FUN_004c0750(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->first);
#else
        s->FUN_004c0750(it->first);
#endif
#else
#if VERSION > 8
        s->Put1(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->first);
#else
        s->Put1(it->first);
#endif
#endif
#if VERSION > 8
        s->FUN_004c07a0(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second);
#else
        s->FUN_004c07a0(it->second);
#endif
    }
    return w;
}

// A second table of the same kind (reading and writing the same stream layout).
struct Table_004b7d50 {
#if VERSION > 8
    RWTValMultiMap<unsigned long, long, std::less<unsigned long> > m_00;
#else
    RWTValMultiMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
};

#if VERSION > 8
// Writes a table of the second kind: the same layout.
// FUNCTION v1522 0x0051fd20
Writer_004b7cd0 *FUN_v1522_0051fd20(Writer_004b7cd0 *w, const Table_004b7d50 *t)
{
    if (0) ((Table_004b71c0 *)0)->m_00.insert(0, 0);      // FITTED: later rounds
    if (0) std::pair<const unsigned long, long>(0, 0);      // FITTED: it asks for this constructor here, by the order
    FUN_004b7cd0(w, (const Table_004b71c0 *)t);
    return w;
}
#endif

// FUNCTION 0x004b7d50
Reader_004b7bb0 *FUN_004b7d50(Reader_004b7bb0 *r, Table_004b7d50 *t)
{
    Stream_004c0720 *s = r->m_04;
    unsigned long n;
#if VERSION > 8
    if (r->m_34 == 0)
        return r;
    s->FUN_004c0e50(&n);
    while (n != 0) {
        n--;
        unsigned long key;
        unsigned long value;
        s->FUN_004c0e00(&key);
        s->FUN_004c0e50(&value);
        t->m_00.insert(key, value);
    }
#else
    if (r->m_34 == 0 || (s->FUN_004c0e50(&n), n-- == 0))
        return r;
    do {
        unsigned long key;
        unsigned long value;
        s->FUN_004c0e00(&key);
        s->FUN_004c0e50(&value);
        t->m_00.insert(key, value);
    } while (n--);
#endif
    return r;
}

#if VERSION <= 8
// FUNCTION 0x004b7e70
Writer_004b7cd0 *FUN_004b7e70(Writer_004b7cd0 *w, const Table_004b71c0 *t)
{
    Stream_004c0720 *s = w->m_04;
    std::multimap<unsigned long, unsigned long, std::less<unsigned long>, std::allocator<unsigned long> >::const_iterator it = t->m_00.begin();
    s->FUN_004c07a0(t->m_00.std().size());
    for (; it != t->m_00.end(); it++) {
#if VERSION > 8
        s->FUN_004c0750(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->first);
#else
        s->FUN_004c0750(it->first);
#endif
#if VERSION > 8
        s->FUN_004c07a0(((const std::multimap<unsigned long, long, std::less<unsigned long>, std::allocator<long> >::const_iterator &)it)->second);
#else
        s->FUN_004c07a0(it->second);
#endif
    }
    return w;
}
#endif
