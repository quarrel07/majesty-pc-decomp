// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj183 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0065649a _?$S53@?1??FUNB_004a7bc0@@YAPAVClass_004a7fc0@@XZ@4EA
// AT 0x006564a0 _?inst@?1??FUNB_004a7bc0@@YAPAVClass_004a7fc0@@XZ@4V2@A
// AT 0x00415740 _FUN_00415740
// AT 0x005e87cd _sprintf
// AT 0x005e878c _atexit
// AT 0x00656498 __Wios_init
// AT 0x006564e0 ?_Nil@?$_Tree@HU?$pair@$$CBHPAVText_004a8640@@@std@@U_Kfn@?$map@HPAVText_004a8640@@U?$less@H@std@@V?$allocator@PAVText_004a8640@@@3@@2@U?$less@H@2@V?$allocator@PAVText_004a8640@@@2@@std@@1PAU_Node@12@A
// AT 0x006564e4 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHPAVText_004a8640@@@std@@U_Kfn@?$map@HPAVText_004a8640@@U?$less@H@std@@V?$allocator@PAVText_004a8640@@@3@@2@U?$less@H@2@V?$allocator@PAVText_004a8640@@@2@@std@@1IA
// AT 0x006564e8 ?_Nil@?$_Tree@HU?$pair@$$CBHJ@std@@U_Kfn@?$map@HJU?$less@H@std@@V?$allocator@J@2@@2@U?$less@H@2@V?$allocator@J@2@@std@@1PAU_Node@12@A
// AT 0x006564ec ?_Nilrefs@?$_Tree@HU?$pair@$$CBHJ@std@@U_Kfn@?$map@HJU?$less@H@std@@V?$allocator@J@2@@2@U?$less@H@2@V?$allocator@J@2@@std@@1IA
// AT v1522 0x005004b0 ?std@?$RW_VBase@V?$map@HPAVText_004a8640@@U?$less@H@std@@V?$allocator@PAVText_004a8640@@@3@@std@@V?$RWTValMap@HPAVText_004a8640@@U?$less@H@std@@@@@@QAEAAV?$map@HPAVText_004a8640@@U?$less@H@std@@V?$allocator@PAVText_004a8640@@@3@@0@XZ
// AT v1522 0x00502950 ?erase@?$_Tree@V?$_Tmap_traits@HPAVText_004a8640@@U?$less@H@std@@V?$allocator@PAVText_004a8640@@@3@$0A@@std@@@std@@QAE?AViterator@12@Vconst_iterator@12@0@Z
// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
#if VERSION > 7
#include "rw/re.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <map>
#include <functional>
#include "rw/tvmap.h"
#include <iostream.h>     // for the numbers of the guards (FITTED)
#if VERSION == V1_0_0_26 || EXPANSION
#include "rw/regexp.h"             // FITTED, for the numbers of the guards: one more
#endif
#include "game/app/UnitDetailText.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>

#if VERSION > 8
// FITTED: the order of the templates. The constructor of the lists' base for long is another object's (0041e6e0), and the copy of its allocator waits a round.
class Text_004a8640;
template <> std::_Container_base_aux_alloc_real<std::allocator<long> >::_Container_base_aux_alloc_real(std::allocator<long>);
template <> inline std::allocator<long>::allocator(const std::allocator<long> &) throw()
{
    if (0)
        **(std::map<unsigned long, long, IdLess_v1522, std::allocator<long> >::const_iterator *)0;
}
#endif
class Class_Owner_004a8960 {
public:
#if VERSION > 8
    char m_pad_00[0x90];
#else
    char m_pad_00[0x80];
#endif
    Table_004c1980 m_80;
    Table_004c1980 m_90;
};

// A text that knows its own length (slot 4).
class Text_004a8640 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
#if VERSION >= V1_0_0_26
    virtual void v26_04_0();
    virtual void v26_04_1();
    virtual void v26_04_2();
    virtual void v26_04_3();
    virtual void v26_04_4();
#endif
    virtual int V4();
#if VERSION > 8
#define Len V4              // (macros: the program has no copy of these)
#define Get(id) FUN_00541860(id, 0)
#define End() m_00.end()
#else
    int Len() { return V4(); }
#endif
};
extern "C" Text_004a8640 *__cdecl FUN_004c33d0(int a, int b) throw(int);
extern "C" const char *__cdecl FUN_004c3410(Text_004a8640 *p, int a, int b);
extern "C" void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
};
Class_00415740 *__cdecl FUN_00415740(void);

// A table of four maps: texts and numbers by index.
class Class_004a7fc0 {
public:
    Class_004a7fc0();
#if VERSION > 8
    ~Class_004a7fc0();
#endif
#if VERSION >= V1_0_0_26
    void FUN_004a8640(CYString *buf, class GSUnit *u);
#else
    void FUN_004a8640(char *buf, class GSUnit *u);
#endif
#if VERSION >= V1_0_0_26
    void FUN_004a87d0(CYString *buf, class GSUnit *u);
#else
    void FUN_004a87d0(char *buf, class GSUnit *u);
#endif
    int FUN_004a8960(class GSUnit *u);
    int FUN_004a89c0(class GSUnit *u);
    int FUN_004a8a20(class GSUnit *u);
    int FUN_004a8a80(class GSUnit *u);
    int FUN_004a8ae0(class GSUnit *u);
    int FUN_004a8b70(class GSUnit *u);
    RWTValMap<int, Text_004a8640 *, std::less<int> > m_00;
    RWTValMap<int, Text_004a8640 *, std::less<int> > m_10;
    RWTValMap<int, long, std::less<int> > m_20;
    RWTValMap<int, long, std::less<int> > m_30;
};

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
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual char V32();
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
    virtual void V117();
    virtual void V118();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual Class_Owner_004a8960 *V126();
    virtual void V127();
    virtual void V128();
    int FUN_00541860(int a, int b);
#if VERSION <= 8
    int Get(int id) { return FUN_00541860(id, 0); }
#endif
};


#if VERSION > 8
static Class_004a7fc0 *g_v1522_007e086c;
// FUNCTION v1522 0x00504030
void FUN_v1522_00504030()
{
    delete g_v1522_007e086c;
    g_v1522_007e086c = 0;
}
#endif

// FUNCTION 0x004a7bc0
Class_004a7fc0 *FUNB_004a7bc0()
{
#if VERSION > 8
    if (!g_v1522_007e086c)
        g_v1522_007e086c = new Class_004a7fc0;
    return g_v1522_007e086c;
#else
    static Class_004a7fc0 inst;
    return &inst;
#endif
}

// FUNCTION 0x004a7fc0
Class_004a7fc0::Class_004a7fc0()
{
    m_00[0] = FUN_004c33d0(0, 0x34314e45);
    m_00[1] = FUN_004c33d0(0, 0x32304e45);
    m_00[2] = FUN_004c33d0(0, 0x33304e45);
    m_00[3] = FUN_004c33d0(0, 0x34304e45);
    m_00[4] = FUN_004c33d0(0, 0x31304e45);
    m_10[0] = FUN_004c33d0(0, 0x35314e45);
    m_10[1] = FUN_004c33d0(0, 0x36304e45);
    m_10[2] = FUN_004c33d0(0, 0x37304e45);
    m_10[3] = FUN_004c33d0(0, 0x38304e45);
    m_10[4] = FUN_004c33d0(0, 0x39304e45);
    m_10[5] = FUN_004c33d0(0, 0x30314e45);
    m_10[6] = FUN_004c33d0(0, 0x31314e45);
    m_10[7] = FUN_004c33d0(0, 0x32314e45);
    m_10[8] = FUN_004c33d0(0, 0x33314e45);
    m_10[9] = FUN_004c33d0(0, 0x35304e45);
    m_30[4] = 0x3eb;
    m_30[1] = 0x3e8;
    m_30[2] = 0x3e9;
    m_30[3] = 0x3ea;
    m_20[1] = 0x3ee;
    m_20[2] = 0x3ef;
    m_20[3] = 0x3f0;
    m_20[4] = 0x3f1;
    m_20[5] = 0x3ed;
    m_20[6] = 0x3f4;
    m_20[7] = 0x3f2;
    m_20[8] = 0x3f3;
    m_20[9] = 0x3ec;
}

#if VERSION > 8
// The texts and both tables of them go.
// FUNCTION v1522 0x00503750
Class_004a7fc0::~Class_004a7fc0()
{
    typedef RWTValMap<int, Text_004a8640 *, std::less<int> > Texts;
    for (Texts::iterator it = m_00.begin(); it != m_00.end(); ++it)
        if ((*it).second)
            (*it).second->V2();
    for (Texts::iterator at = m_10.begin(); at != m_10.end(); ++at)
        if ((*at).second)
            (*at).second->V2();
    m_00.clear();
    m_10.clear();
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
// (a macro: Visual C++ 2008 gives a function that is compiled a round later a body for every helper it takes in line, and the program has none)
#define Clear(s) do { if (s->isWide()) s->wide_[0] = 0; else s->narrow_[0] = 0; s->length_ = 0; } while (0)
#else
static void Clear(CYString *s)
{
    if (s->isWide())
        s->wide_[0] = 0;
    else
        s->narrow_[0] = 0;
    s->length_ = 0;
}
#endif
#endif

// FUNCTION 0x004a8640
#if VERSION >= V1_0_0_26
void Class_004a7fc0::FUN_004a8640(CYString *buf, GSUnit *u)
{
    char text[128];

    Clear(buf);
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_90;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        int base = u->FUN_00541860(0x16565041, 0);
        if (it != t->End()) {
#if VERSION > 8
            Text_004a8640 *p = m_00[(*it).second];
#else
            Text_004a8640 *p = m_00[it->second];
#endif
#if VERSION > 7
            int n = p->Len();
            if (n > base)
                *buf = (const CYString *)FUN_004c3410(p, -1, base);
            else if (n > 0)
                *buf = (const CYString *)FUN_004c3410(p, -1, n - 1);
#else
            if (p->Len() > base)
                *buf = (const CYString *)FUN_004c3410(p, -1, base);
            else
                *buf = (const CYString *)FUN_004c3410(p, -1, 0);
#endif
        } else {
            *buf = FUN_00415740()->FUN_00416790(TEXT_ID(0x141));
        }
        int a = u->Get(0x15565041) + base;
        int b = u->Get(0x17565041);
        if (b > 0) {
            if (a > 0)
                sprintf(text, " (%d) +%d", a, b);
            else
                sprintf(text, " +%d", b);
        } else if (a > 0) {
            sprintf(text, " (%d)", a);
        } else {
            text[0] = 0;
        }
        *buf += text;
    }
}
#else
void Class_004a7fc0::FUN_004a8640(char *buf, GSUnit *u)
{
    FUN_004d2ab0(buf, "", 0x100);
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_90;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        int base = u->FUN_00541860(0x16565041, 0);
        const char *name;
        if (it != t->End()) {
#if VERSION > 8
            Text_004a8640 *p = m_00[(*it).second];
#else
            Text_004a8640 *p = m_00[it->second];
#endif
            name = FUN_004c3410(p, -1, 0);
            if (p->Len() > base)
                name = FUN_004c3410(p, -1, base);
        } else {
            name = FUN_00415740()->FUN_00416790(TEXT_ID(0x141));
        }
        int a = u->FUN_00541860(0x15565041, 0) + base;
        int b = u->FUN_00541860(0x17565041, 0);
        if (b > 0) {
            if (a > 0)
                sprintf(buf, "%s (%d) +%d", name, a, b);
            else
                sprintf(buf, "%s +%d", name, b);
        } else if (a > 0) {
            sprintf(buf, "%s (%d)", name, a);
        } else {
            sprintf(buf, "%s", name);
        }
    }
}
#endif

// FUNCTION 0x004a87d0
#if VERSION >= V1_0_0_26
void Class_004a7fc0::FUN_004a87d0(CYString *buf, GSUnit *u)
{
    char text[128];

    Clear(buf);
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_80;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        int base = u->FUN_00541860(0x13565041, 0);
        if (it != t->End()) {
#if VERSION > 8
            Text_004a8640 *p = m_10[(*it).second];
#else
            Text_004a8640 *p = m_10[it->second];
#endif
#if VERSION > 7
            int n = p->Len();
            if (n > base)
                *buf = (const CYString *)FUN_004c3410(p, -1, base);
            else if (n > 0)
                *buf = (const CYString *)FUN_004c3410(p, -1, n - 1);
#else
            if (p->Len() > base)
                *buf = (const CYString *)FUN_004c3410(p, -1, base);
            else
                *buf = (const CYString *)FUN_004c3410(p, -1, 0);
#endif
        } else {
            *buf = FUN_00415740()->FUN_00416790(TEXT_ID(0x15d));
        }
        int a = u->Get(0x12565041) + base;
        int b = u->Get(0x14565041);
        if (b > 0) {
            if (a > 0)
                sprintf(text, " (%d) +%d", a, b);
            else
                sprintf(text, " +%d", b);
        } else if (a > 0) {
            sprintf(text, " (%d)", a);
        } else {
            text[0] = 0;
        }
        *buf += text;
    }
}
#else
void Class_004a7fc0::FUN_004a87d0(char *buf, GSUnit *u)
{
    FUN_004d2ab0(buf, "", 0x100);
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_80;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        int base = u->FUN_00541860(0x13565041, 0);
        const char *name;
        if (it != t->End()) {
#if VERSION > 8
            Text_004a8640 *p = m_10[(*it).second];
#else
            Text_004a8640 *p = m_10[it->second];
#endif
            int n = p->Len();
            name = FUN_004c3410(p, -1, 0);
            if (n > base)
                name = FUN_004c3410(p, -1, base);
        } else {
            name = FUN_00415740()->FUN_00416790(TEXT_ID(0x15d));
        }
        int a = u->FUN_00541860(0x12565041, 0) + base;
        int b = u->FUN_00541860(0x14565041, 0);
        if (b > 0) {
            if (a > 0)
                sprintf(buf, "%s (%d) +%d", name, a, b);
            else
                sprintf(buf, "%s +%d", name, b);
        } else if (a > 0) {
            sprintf(buf, "%s (%d)", name, a);
        } else {
            sprintf(buf, "%s", name);
        }
    }
}
#endif

// FUNCTION 0x004a8960
int Class_004a7fc0::FUN_004a8960(GSUnit *u)
{
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_80;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
            r = u->FUN_00541860(0x13565041, 0);
    }
    return r;
}

// FUNCTION 0x004a89c0
int Class_004a7fc0::FUN_004a89c0(GSUnit *u)
{
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_80;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
            r = u->FUN_00541860(0x14565041, 0);
    }
    return r;
}

// FUNCTION 0x004a8a20
int Class_004a7fc0::FUN_004a8a20(GSUnit *u)
{
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_90;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
            r = u->FUN_00541860(0x16565041, 0);
    }
    return r;
}

// FUNCTION 0x004a8a80
int Class_004a7fc0::FUN_004a8a80(GSUnit *u)
{
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_90;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
            r = u->FUN_00541860(0x17565041, 0);
    }
    return r;
}

// FUNCTION 0x004a8ae0
int Class_004a7fc0::FUN_004a8ae0(GSUnit *u)
{
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_80;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
#if VERSION > 8
            r = m_20[(*it).second];
#else
            r = m_20[it->second];
#endif
#if EXPANSION
        else
            r = 0x3f5;
#endif
    }
    return r;
}

// FUNCTION 0x004a8b70
int Class_004a7fc0::FUN_004a8b70(GSUnit *u)
{
#if VERSION > 8
    if (0)      // FITTED: asks for it
        ((Order_v1522_00500d40 *)0)->Before(0, 0);
#endif
    int r = 0;
    Class_Owner_004a8960 *o = u->V126();
    if (u->V32() && o) {
        Table_004c1980 *t = &o->m_90;
#if VERSION > 8
        IdTable_004a8c00::iterator it = t->FUN_004c19e0(0);
#else
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = t->FUN_004c19e0(0);
#endif
        if (it != t->End())
#if VERSION > 8
            r = m_30[(*it).second];
#else
            r = m_30[it->second];
#endif
#if EXPANSION
        else
            r = 0x3ec;
#endif
    }
    return r;
}
// AT v1522 0x005035c0 ??0?$map@HJU?$less@H@std@@V?$allocator@J@2@@std@@QAE@ABU?$less@H@1@@Z

