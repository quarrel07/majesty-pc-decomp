// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj035 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00615628 ??_7OffMapLairList@@6B@
// AT 0x00539010 ?FUN_00539010@Class_00539060_obj@@QAE?AV?$_Ptrit@PAVClass_00538970@@HPAPAV1@AAPAV1@PAPAV1@AAPAV1@@std@@HPAV?$_Ptrit@@@Z
// AT 0x0055dbe0 ?FUN_0055dbe0@GE_Level@@QAEEPAVGEUnitList@@@Z

#include <iostream>
#include "common/angle.h"
#include <list>

struct ListRec_0042e4f0 {
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
};

class Class_00538970;

// The list of listeners kept by the level (another object file).
class Class_00539060_obj {
public:
    typedef std::list<Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
};

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes; BuildingRec.cpp).
class GSUnit;
template <class T1> class RWTPtrOrderedVector;
class ObjList {
public:
    virtual bool V0(unsigned long, void *);
    virtual bool V1(unsigned long);
    virtual void V2();
};

class GEUnitList : public ObjList {
public:
    GEUnitList(int a, int b, int c);
#if VERSION > 8
    ~GEUnitList();
#endif
    

    virtual bool V3(int a, ListRec_0042e4f0 *r);
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual GSUnit *FUN_0055d5f0(GSUnit *);
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0(char);
    virtual void *FUN_0055d710(int);
    virtual GSUnit *FUN_0055d720(int);
    virtual bool FUN_0055d750(int (*)(GSUnit *, int, int), int, int);
    virtual RWTPtrOrderedVector<GSUnit> *FUN_0055d7a0();
    virtual void FUN_0055d4b0(int, int, char);
    int m_04;
#if VERSION > 8
    char m_pad_08[0x44];
#else
    char m_pad_08[0x2c];
#endif
};

class GE_Level {
public:
    unsigned char FUN_0055dbe0(GEUnitList *r);
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
};

// The level's list of lairs that are off the map.
class OffMapLairList : public GEUnitList {
public:
#if VERSION > 8
    OffMapLairList(int a, int b, Class_00538970 *c);
#else
    OffMapLairList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
    static int Id(Class_00538970 *p) { return (int)p; }
#endif
    bool V3(int a, ListRec_0042e4f0 *r);
};

// FUNCTION 0x0042e4f0
bool OffMapLairList::V3(int a, ListRec_0042e4f0 *r)
{
    return r->m_5c == 7;
}

#if VERSION > 8
OffMapLairList::OffMapLairList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)c) {}
#endif

// FUNCTION 0x0042e500
int FUN_0042e500(GE_Level *lv)
{
    OffMapLairList *p = new OffMapLairList(7, 1, *lv->m_84->FUN_00539010(3, 0));
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
