// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x00655dc4 ?_Nil@?$_Tree@KU?$pair@$$CBKPAUValue_00538cf0@@@std@@U_Kfn@?$map@KPAUValue_00538cf0@@U?$less@K@std@@V?$allocator@PAUValue_00538cf0@@@3@@2@U?$less@K@2@V?$allocator@PAUValue_00538cf0@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa870 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKPAUValue_00538cf0@@@std@@U_Kfn@?$map@KPAUValue_00538cf0@@U?$less@K@std@@V?$allocator@PAUValue_00538cf0@@@3@@2@U?$less@K@2@V?$allocator@PAUValue_00538cf0@@@2@@std@@1IA
// AT 0x006fa874 __Wios_init
// AT 0x0061c118 ??_7ObjList@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <list>
#include <map>
#if VERSION > 8
#include "engine/ObjList_part.h"
#include <stddef.h>
#endif
#include "rw/tvmap.h"
// The game's Tools.h++ 7 asked its list allocator for one node; the copy used here asks for sizeof(Node) of them.
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#include "rw/tvslist.h"
#if VERSION > 8
#include "rw/tpdlist.h"
#else
#include "rw/tvdlist.h"
#endif
// FITTED: a header behind the precompiled part puts the initializers of <iostream> in their place (<windows.h> does it, too).
#pragma hdrstop
#include <math.h>

// What the list is given to hold.
#include "common/version.h"
struct UnitValue_00417670 {
    UnitValue_00417670(unsigned long a, void *b) : m_00(a), m_04(b) {}
    unsigned long m_00;
    void *m_04;
};

#if VERSION > 8
struct Point2 {                  // (a constructor of two fields by the name that finished files have)
    Point2(int a, int b) : x(a), y(b) {}
    int x, y;
};
typedef std::list<UnitValue_00417670> PairList;
#else
typedef RWTValSlist<UnitValue_00417670> PairList;
#endif

// An event dispatcher; eight classes share its first four virtual functions.
// What m_20 of ObjList holds (not known). A type of its own keeps this map's members apart from the
// std::map<unsigned long, void *> of other objects, whose copies the linker would otherwise use (00424800).
struct Value_00538cf0;

class ObjList {
public:
#if VERSION > 8        // void *: 005b7790 calls 005b7550, which the lists of void * share
    typedef RWTValMap<unsigned long, void *, std::less<unsigned long> > ValueMap;
#else
    typedef RWTValMap<unsigned long, Value_00538cf0 *, std::less<unsigned long> > ValueMap;
#endif
    typedef ValueMap::iterator ValueIter; // (the map is needed complete before the list: its members come first)
#if VERSION > 8 && PROGRAM_OF_9 == 2
    typedef char List_v902[sizeof(PairList)], Const_v902[sizeof(ValueMap::const_iterator)];      // FITTED: complete in this order, for the order of the functions
#endif
    ObjList();
    ObjList(int a, int b, ObjList *c);
#if VERSION > 8
    typedef char Size_v1522[sizeof(PairList::iterator)];      // FITTED: the iterator's class is complete here, for the order of the functions
#else
    PairList::iterator Begin() { return m_0c.begin(); }
    PairList::iterator End() { return m_0c.end(); }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2       // (their copies: 004ab0d0, 004ab0e0)
    int Id() const { return m_04; }
    int Kind() const { return m_08; }
#endif
    virtual bool V0(unsigned long key, void *value);
    virtual bool V1(unsigned long key);
    virtual void V2();
    virtual bool V3(unsigned long key, void *value);
    PairList::iterator FUN_00538d50(int n);
    PairList::iterator FUN_00538d80(int key);
    void *FUN_00538cf0(unsigned long key);
    bool FUN_00538b60(unsigned long key, void *value);
    int m_04;
    int m_08;
    PairList m_0c;
    ValueMap m_20;
    ObjList *m_30;
};

// A list of listeners.
class Class_00539060_obj {
public:
#if VERSION > 8
    typedef RWTPtrDlist<ObjList>::iterator Iter;
    Iter Begin() { return m_00.begin(); }
    Iter End() { return m_00.end(); }
#else
    typedef RWTValDlist<ObjList *>::iterator Iter;
#endif
    Iter FUN_00539010(int id, Iter *start);
    ObjList *FUN_00539060(int id, Iter *start);
    bool FUN_00538e20(ObjList *e);
    void FUN_00538e70(ObjList *e);
    Iter FUN_005390b0(int kind, Iter *start);
    void FUN_00539100(int a, int b);
    void FUN_00539130(unsigned a, unsigned b, int c, int d);
    void FUN_005391c0(unsigned a, unsigned b, int c);
    void FUN_00539190(int a);
#if VERSION > 8
    RWTPtrDlist<ObjList> m_00;
#else
    RWTValDlist<ObjList *> m_00;
#endif
};


#if VERSION <= 8
// FUNCTION 0x00538970
ObjList::ObjList()
{
    m_04 = 0;
    m_08 = 0;
    m_30 = 0;
}
#endif

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::list<ObjList *>::reference std::list<ObjList *>::_Myval(std::list<ObjList *>::_Nodeptr p) { return p->_Myval; }
// FUNCTION 0x00538970
ObjList::ObjList()
{
    m_04 = 0;
    m_08 = 0;
    m_30 = 0;
}
#endif

// FUNCTION 0x00538a80
ObjList::ObjList(int a, int b, ObjList *c)
{
    m_04 = a;
    m_08 = b;
    m_30 = c;
}

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> template <> __declspec(dllimport) __forceinline std::list<ObjList *>::_Const_iterator<true>::reference std::list<ObjList *>::_Const_iterator<true>::operator*() const
{
    _SCL_SECURE_VALIDATE(this->_Has_container());
    _SCL_SECURE_VALIDATE_RANGE(_Ptr != ((_Myt *)(this->_Getmycont()))->_Myhead);
    return (_Ptr->_Myval);
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has the copy, 004ab6b0)
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::map<unsigned long, void *, std::less<unsigned long>, std::allocator<void *> >::const_iterator::reference std::map<unsigned long, void *, std::less<unsigned long>, std::allocator<void *> >::const_iterator::operator*() const
{
    if (!this->_Has_container()) _invalid_parameter_noinfo();       // (the checks of the 2008 library)
    if (_Ptr == ((_Myt *)this->_Getmycont())->_Myhead) _invalid_parameter_noinfo();
    return _Myval(_Ptr);
}
#endif
#endif
// FUNCTION 0x00538b60
bool ObjList::FUN_00538b60(unsigned long key, void *value)
{
#if VERSION > 8
    if (m_20.insert(key, (void *)value))
#else
    if (m_20.insert(key, (Value_00538cf0 *)value))
#endif
#if VERSION > 8
        m_0c.push_back((const UnitValue_00417670 &)Point2(key, (int)value));     // FITTED: the same bytes as its own constructor
#else
        m_0c.append(UnitValue_00417670(key, value));
#endif
    return true;
}

// FUNCTION 0x00538be0
bool ObjList::V0(unsigned long key, void *value)
{
    if (V3(key, value))
        return FUN_00538b60(key, value);
    return false;
}

// FUNCTION 0x00538c70
bool ObjList::V1(unsigned long key)
{
    if (m_20.remove(key)) {
        for (PairList::iterator it = m_0c.begin(); it != m_0c.end(); ++it) {
            if ((*it).m_00 == key) {
#if VERSION > 8
                m_0c.erase(it);
#else
                m_0c.std().erase(it);
#endif
                break;
            }
        }
    }
    return true;
}

// FUNCTION 0x00538cf0
void *ObjList::FUN_00538cf0(unsigned long key)
{
#if VERSION > 8
    void *v;
#else
    Value_00538cf0 *v;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) m_20.end();       // FITTED: only for its place
#endif
    if (m_20.findValue(key, v))
        return v;
    return 0;
}

// FUNCTION 0x00538d50
PairList::iterator ObjList::FUN_00538d50(int n)
{
#if VERSION > 8
    PairList::iterator it;
    it = m_0c.begin();
#else
    PairList::iterator it = m_0c.begin();
#endif
    while (it != m_0c.end() && n--)
        ++it;
    return it;
}

// FUNCTION 0x00538d80
PairList::iterator ObjList::FUN_00538d80(int key)
{
#if VERSION > 8
    PairList::iterator it;
    it = m_0c.begin();
    while (it != m_0c.end() && (*it).m_00 != (unsigned long)key)
#else
    PairList::iterator it = Begin();
    while (it != End() && (*it).m_00 != (unsigned long)key)
#endif
        ++it;
    return it;
}

// FUNCTION 0x00538dc0
void ObjList::V2()
{
    if (m_30) {
#if VERSION > 8
        for (PairList::iterator it = m_30->m_0c.begin(); it != m_30->m_0c.end(); ++it)
#else
        for (PairList::iterator it = m_30->Begin(); it != m_30->End(); ++it)
#endif
            V0((*it).m_00, (*it).m_04);
    }
}

// FUNCTION 0x00538e10
bool ObjList::V3(unsigned long key, void *value)
{
    return true;
}

// FUNCTION 0x00538e20
bool Class_00539060_obj::FUN_00538e20(ObjList *e)
{
#if VERSION > 8
    ObjList *p = e;
    m_00.append(p);
#else
    m_00.append(e);
#endif
    return true;
}

// FUNCTION 0x00538e70
void Class_00539060_obj::FUN_00538e70(ObjList *e)
{
    m_00.std().remove(e);
    if (e)
        delete e;
}

#if VERSION > 8
// (FITTED: no copy of the iterator's own *; it has no free place under its name. The functions below read through the constant iterator)
typedef RWTPtrDlist<ObjList>::const_iterator Items_v1522;
template <> template <> __declspec(dllimport) __forceinline ObjList *&std::list<ObjList *>::_Iterator<true>::operator*() const { return (ObjList *&)**(const std::list<ObjList *>::_Const_iterator<true> *)this; }
#endif
// FUNCTION 0x00539010
Class_00539060_obj::Iter Class_00539060_obj::FUN_00539010(int id, Iter *start)
{
#if VERSION > 8
    for (Iter it = start ? *start : Begin(); it != End(); ++it) {
#else
    for (Iter it = start ? *start : m_00.begin(); it != m_00.end(); ++it) {
#endif
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if ((*(const Items_v1522 &)it)->m_04 == id)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if ((*(const Items_v1522 &)it)->Id() == id)
#endif
#else
        if ((*it)->m_04 == id)
#endif
            return it;
    }
#if VERSION > 8
    return End();
#else
    return m_00.end();
#endif
}

// FUNCTION 0x00539060
ObjList *Class_00539060_obj::FUN_00539060(int id, Iter *start)
{
    Iter it = FUN_00539010(id, start);
#if VERSION > 8
    if (it != End())
#else
    if (it != m_00.end())
#endif
#if VERSION > 8
        return *(const Items_v1522 &)it;
#else
        return *it;
#endif
    return 0;
}

// FUNCTION 0x005390b0
Class_00539060_obj::Iter Class_00539060_obj::FUN_005390b0(int kind, Iter *start)
{
#if VERSION > 8
    for (Iter it = start ? *start : Begin(); it != End(); ++it) {
#else
    for (Iter it = start ? *start : m_00.begin(); it != m_00.end(); ++it) {
#endif
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (kind == 0 || (*(const Items_v1522 &)it)->m_08 == kind)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (kind == 0 || (*(const Items_v1522 &)it)->Kind() == kind)
#endif
#else
        if (kind == 0 || (*it)->m_08 == kind)
#endif
            return it;
    }
#if VERSION > 8
    return End();
#else
    return m_00.end();
#endif
}

// FUNCTION 0x00539100
void Class_00539060_obj::FUN_00539100(int a, int b)
{
#if VERSION > 8
    for (RWTPtrDlist<ObjList>::iterator it = Begin(); it != End(); ++it)
#else
    for (RWTValDlist<ObjList *>::iterator it = m_00.begin(); it != m_00.end(); ++it)
#endif
#if VERSION > 8
        (*(const Items_v1522 &)it)->V0(a, (void *)b);
#else
        (*it)->V0(a, (void *)b);
#endif
}

// FUNCTION 0x00539130
void Class_00539060_obj::FUN_00539130(unsigned a, unsigned b, int c, int d)
{
#if VERSION > 8
    for (Iter it = FUN_00539010(a, 0); it != End(); ++it, ++a) {
#else
    for (Iter it = FUN_00539010(a, 0); it != m_00.end(); ++it, ++a) {
#endif
        if (a > b)
            return;
#if VERSION > 8
        (*(const Items_v1522 &)it)->V0(c, (void *)d);
#else
        (*it)->V0(c, (void *)d);
#endif
    }
}

// FUNCTION 0x00539190
void Class_00539060_obj::FUN_00539190(int a)
{
#if VERSION > 8
    for (RWTPtrDlist<ObjList>::iterator it = Begin(); it != End(); ++it)
#else
    for (RWTValDlist<ObjList *>::iterator it = m_00.begin(); it != m_00.end(); ++it)
#endif
#if VERSION > 8
        (*(const Items_v1522 &)it)->V1(a);
#else
        (*it)->V1(a);
#endif
}

// FUNCTION 0x005391c0
void Class_00539060_obj::FUN_005391c0(unsigned a, unsigned b, int c)
{
#if VERSION > 8
    for (Iter it = FUN_00539010(a, 0); it != End(); ++it, ++a) {
#else
    for (Iter it = FUN_00539010(a, 0); it != m_00.end(); ++it, ++a) {
#endif
        if (a > b)
            return;
#if VERSION > 8
        (*(const Items_v1522 &)it)->V1(c);
#else
        (*it)->V1(c);
#endif
    }
}

#if VERSION > 8
// AT v1522 0x005b67a0 ??0?$pair@$$CBKPAUItem_v1522_005b67a0@@@std@@QAE@ABKABQAUItem_v1522_005b67a0@@@Z
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Item_v1522_005b67a0;
template std::pair<const unsigned long, Item_v1522_005b67a0 *>::pair(const unsigned long &, Item_v1522_005b67a0 *const &);
#endif
