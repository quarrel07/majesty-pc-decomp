// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj038 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <list>

class Class_00538970;

class GSUnit {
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
    virtual int V27(int a);
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
    virtual bool V32();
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
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual bool V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual void V127();
    virtual void V128();
    virtual void V129();
    char m_pad[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
};

// The list of listeners kept by the level (another object file).
class Class_00539060_obj {
public:
    typedef std::list<Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
};

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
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
    char m_pad_08[VERSION > 8 ? 0x44 : 0x2c];
};

class GE_Level {
public:
    unsigned char FUN_0055dbe0(GEUnitList *r);
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
};

class VisibleUnitList : public GEUnitList {
public:
#if VERSION > 8
    VisibleUnitList(int a, int b, Class_00538970 *c);
#else
    VisibleUnitList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
#endif
    static int Id(Class_00538970 *p) { return (int)p; }
    virtual bool V3(int a, GSUnit *u);
};

// FUNCTION 0x004301a0
bool VisibleUnitList::V3(int a, GSUnit *u)
{
    if (u->V117()) {
        if (u->V31(0) || u->V32() || u->m_5c == 4)
            return u->V27(m_04 - 8) != 0;
    }
    return false;
}

#if VERSION > 8
inline VisibleUnitList::VisibleUnitList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)c)
{
}
#endif

// FUNCTION 0x00430200
int FUN_00430200(GE_Level *lv)
{
    for (int i = 0; i < 8; i++) {
        VisibleUnitList *p = new VisibleUnitList(i + 8, 1, *lv->m_84->FUN_00539010(3, 0));
        lv->FUN_0055dbe0(p);
    }
    return 1;
}
