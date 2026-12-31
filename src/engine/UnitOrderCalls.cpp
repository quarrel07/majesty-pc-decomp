// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj375 of the link (config/1.0.0.4/sources.tsv): GSUnit.
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Class_0041e5e0@@QAE@ABV0@@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <map>
#include "rw/tvmap.h"

#if VERSION > 8
#include "common/proptable.h"            // the table of properties: one type in the program
#else
// A table from a number to a number (IdTable.cpp).
class IdMap_004c1700 {
public:
    IdMap_004c1700() {}
    IdMap_004c1700(const IdMap_004c1700 &o);
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator Begin() { return m_00.begin(); }
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator End() { return m_00.end(); }
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
};
#endif

// A pair of numbers, copied by an out-of-line constructor.
class Class_0041e5e0 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_0041e5e0(const Class_0041e5e0 &o) { m_00 = o.m_00; m_04 = o.m_04; } // (FITTED: leaves no copy, it has no place)
#else
    Class_0041e5e0(const Class_0041e5e0 &o);
#endif
    int m_00;
    int m_04;
};

class GenUnit;

// The world a unit lives in (other object files); only the calls made from here.
class Class_Owner_00540ce0;
void __cdecl FUN_0058dc50(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_0056da20(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e);
#endif
void __cdecl FUN_0058ac10(Class_Owner_00540ce0 *w, GenUnit *u, int a, Class_0041e5e0 p, int b, int c);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_0056dc80(Class_Owner_00540ce0 *w, GenUnit *u, int a, Class_0041e5e0 p, int b, int c);
#endif
#if VERSION >= V1_0_0_26
// The table of the orders' callbacks, which also gives units orders by type.
class Callbacks_v26_0059e490 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5(GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e);
    virtual void V6();
    virtual void V7(GenUnit *u, int a, int b, int c);
    virtual void V8(GenUnit *u, int a, int b);
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12(GenUnit *u, Class_0041e5e0 p, int a, int b, int c);
    virtual void V13(GenUnit *u, int a, int b, int c, int d, int e);
    virtual void V14(GenUnit *u, int a, int b, int c, int d, int e);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();
#endif
void __cdecl FUN_0058a8d0(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, int d, int e);
void __cdecl FUN_0058aa40(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, int d, int e);
void __cdecl FUN_00584420(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c);
void __cdecl FUN_00584580(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b);
void __cdecl FUN_005551c0(GenUnit *u);

// The first part of a unit (other object file).
class Class_004c10d0 {
public:
    void FUN_004c10d0(int a, int b);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
};

class IdMap_004c1700;
class GenUnit {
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
    virtual void V58(int a, int b, int c);
    virtual void V59(int a, int b);
    virtual void V60(int a, int b, int c, Class_0041e5e0 p, int d);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67(int a, int b);
    virtual void V68(int a, Class_0041e5e0 p, int b, int c);
    virtual void V69(int a, int b, int c, int d, int e);
    virtual void V70(int a, int b, int c, int d, int e);
    virtual void V71(IdMap_004c1700 props);
    virtual void FUN_00556860(int a, int b);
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
#if VERSION >= V1_0_0_26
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
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    Class_004c10d0 m_04;
    char m_60[0x24];
    Class_Owner_00540ce0 *m_84;
};

#if VERSION > 8 && PROGRAM_OF_9 != 2       // (nothing in the editor)
// Four of 1.0.0.4's ways to give an order, which now only pass it on to the callbacks. Nothing calls them any more.
// FUNCTION v1522 0x005dd500
void __cdecl FUN_00584420(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c)
{
    FUN_v26_0059e490()->V7(u, b, a, c);
}

// FUNCTION v1522 0x005dd530
void __cdecl FUN_00584580(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b)
{
    FUN_v26_0059e490()->V8(u, a, b);
}

// FUNCTION v1522 0x005dd550
void __cdecl FUN_0058a8d0(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, int d, int e)
{
    FUN_v26_0059e490()->V13(u, b, c, d, a, e);
}

// FUNCTION v1522 0x005dd580
void __cdecl FUN_0058aa40(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, int d, int e)
{
    FUN_v26_0059e490()->V14(u, e, c, b, a, d);
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00556810
void GenUnit::V60(int a, int b, int c, Class_0041e5e0 p, int d)
{
    // (nothing in the editor)
}
#endif
#if VERSION <= 8
// FUNCTION 0x00556810
void GenUnit::V60(int a, int b, int c, Class_0041e5e0 p, int d)
{
    V59(0, 0);
#if VERSION >= V1_0_0_26
    FUN_v26_0056da20(m_84, this, a, b, c, p, d, 0);
#else
    FUN_0058dc50(m_84, this, a, b, c, p, d, 0);
#endif
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
void __cdecl FUN_v26_0056da20(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e);
#else
// FUNCTION v26 0x0056da20
void __cdecl FUN_v26_0056da20(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e)
{
    FUN_v26_0059e490()->V5(u, e, b, c, p, a, d);
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x00556860
void GenUnit::FUN_00556860(int a, int b)
{
    m_04.FUN_004c10d0(a, b);
}
#endif

// FUNCTION 0x00556880
void GenUnit::V71(IdMap_004c1700 props)
{
#if VERSION > 8
    for (IdMap_004c1700::iterator it = props.begin(); it != props.end(); it++)
#else
    for (RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = props.Begin(); it != props.End(); it++)
#endif
#if VERSION > 8
        FUN_00556860((*it).first, (*it).second);
#else
        FUN_00556860(it->first, it->second);
#endif
}

// FUNCTION 0x005569d0
void GenUnit::V58(int a, int b, int c)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->V7(this, b, a, c);
#else
    FUN_00584420(m_84, this, a, b, c);
#endif
#endif
}

// FUNCTION 0x00556a00
void GenUnit::V59(int a, int b)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->V8(this, a, b);
#else
    FUN_00584580(m_84, this, a, b);
#endif
#endif
}

// FUNCTION 0x00556a20
void GenUnit::V67(int a, int b)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
#if VERSION >= V1_0_0_26
    v26_67_1();
#else
    FUN_005551c0(this);
#endif
#endif
}

// FUNCTION 0x00556a30
void GenUnit::V68(int a, Class_0041e5e0 p, int b, int c)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    V59(0, 0);
#if VERSION >= V1_0_0_26
    FUN_v26_0056dc80(m_84, this, a, p, b, c);
#else
    FUN_0058ac10(m_84, this, a, p, b, c);
#endif
#endif
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0056dc80
void __cdecl FUN_v26_0056dc80(Class_Owner_00540ce0 *w, GenUnit *u, int a, Class_0041e5e0 p, int b, int c)
{
    FUN_v26_0059e490()->V12(u, p, b, a, c);
}
#else
void __cdecl FUN_v26_0056dc80(Class_Owner_00540ce0 *w, GenUnit *u, int a, Class_0041e5e0 p, int b, int c);
#endif
#endif

// FUNCTION 0x00556a80
void GenUnit::V69(int a, int b, int c, int d, int e)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    V59(0, 0);
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->V13(this, b, c, d, a, e);
#else
    FUN_0058a8d0(m_84, this, a, b, c, d, e);
#endif
#endif
}

// FUNCTION 0x00556ac0
void GenUnit::V70(int a, int b, int c, int d, int e)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    V59(0, 0);
#if VERSION >= V1_0_0_26
    FUN_v26_0059e490()->V14(this, e, c, b, a, d);
#else
    FUN_0058aa40(m_84, this, a, b, c, d, e);
#endif
#endif
}

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
// FUNCTION v1522 0x005dd690
void __cdecl FUN_v26_0056da20(Class_Owner_00540ce0 *w, GenUnit *u, int a, int b, int c, Class_0041e5e0 p, int d, int e)
{
    FUN_v26_0059e490()->V5(u, e, b, c, p, a, d);
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
// FUNCTION v26 0x0056dc80
void __cdecl FUN_v26_0056dc80(Class_Owner_00540ce0 *w, GenUnit *u, int a, Class_0041e5e0 p, int b, int c)
{
    FUN_v26_0059e490()->V12(u, p, b, a, c);
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00556810
void GenUnit::V60(int a, int b, int c, Class_0041e5e0 p, int d)
{
    V59(0, 0);
    FUN_v26_0056da20(m_84, this, a, b, c, p, d, 0);
}
#endif

// FUNCTION 0x00556860
void GenUnit::FUN_00556860(int a, int b)
{
    m_04.FUN_004c10d0(a, b);
}
#endif
