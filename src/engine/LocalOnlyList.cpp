// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// Object obj459 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <math.h>

#include <list>

// A game object; only its vtable slot 99 and the flags at 0x40 are used here.
class GSUnit {
public:
#if VERSION >= V1_0_0_26
    bool FUN_00542340();
#endif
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
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual bool V99();
    char m_04[VERSION > 8 ? 0x4c : 0x3c];
    unsigned m_40;
};

class ObjList;

// The list of listeners kept by the level (another object file).
class Class_00539060_obj {
public:
    typedef std::list<ObjList *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
};

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
template <class T1> class RWTPtrOrderedVector;
class ObjList {
public:
    ObjList();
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
    

    virtual bool V3(int a, GSUnit *u);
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

class LocalOnlyList : public GEUnitList {
public:
#if VERSION > 8
#if VERSION > 8
    LocalOnlyList(int a, int b, ObjList *c) : GEUnitList(a, b, (int)c) { Through((Class_Stream_004c0dc0 *)0);}
#else
    LocalOnlyList(int a, int b, ObjList *c) : GEUnitList(a, b, (int)c) {}
#endif
#else
    LocalOnlyList(int a, int b, ObjList *const &c) : GEUnitList(a, b, Id(c)) {}
    static int Id(ObjList *p) { return (int)p; }
#endif
    virtual bool V3(int a, GSUnit *u);
};

struct Vec2_00515c20 {
    Vec2_00515c20(float a, float b)
    {
        x = a;
        y = b;
    }
    Vec2_00515c20(const Vec2_00515c20 &o)
    {
        x = o.x;
        y = o.y;
    }
    Vec2_00515c20 operator-(const Vec2_00515c20 &o) const;
    double Length() const;
    float x;
    float y;
};

#if VERSION >= V1_0_0_26
// The list of the units with orders is in src/engine/HasOrdersList.cpp now; this one takes the units that FUN_00542340 picks.
// FUNCTION v26 0x005ad370
bool LocalOnlyList::V3(int a, GSUnit *u)
{
    return u->FUN_00542340() ? true : false;
}
#else
// FUNCTION 0x00591b50
bool LocalOnlyList::V3(int a, GSUnit *u)
{
    if (u->V99()) {
        u->m_40 |= 1;
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
template <> template <> __declspec(dllimport) __forceinline ObjList *const &std::list<ObjList *>::_Const_iterator<true>::operator*() const { _SCL_SECURE_VALIDATE(this->_Has_container()); _SCL_SECURE_VALIDATE_RANGE(_Ptr != ((std::list<ObjList *> *)(this->_Getmycont()))->_Myhead); return std::list<ObjList *>::_Myval(_Ptr); }         // (FITTED: no copy)
#endif
// FUNCTION 0x00591b80
int FUN_00591b80(GE_Level *lv)
{
#if VERSION > 8       // (FITTED: the constant iterator's copy)
    LocalOnlyList *p = new LocalOnlyList(0x4c434f4c, 1, *(const std::list<ObjList *>::const_iterator &)lv->m_84->FUN_00539010(3, 0));
#elif VERSION >= V1_0_0_26
    LocalOnlyList *p = new LocalOnlyList(0x4c434f4c, 1, *lv->m_84->FUN_00539010(3, 0));
#else
    LocalOnlyList *p = new LocalOnlyList(0x5244524f, 1, *lv->m_84->FUN_00539010(3, 0));
#endif
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
