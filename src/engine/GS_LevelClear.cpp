// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj412 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <vector>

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
    virtual void V39(int tag);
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
    virtual char V99();
    virtual void V100();
    virtual void V101();
    char m_04[VERSION > 8 ? 0x4c : 0x3c];
#if VERSION > 8
    void ClearFlag(unsigned f);
#else
    void ClearFlag(unsigned f) { m_40 &= ~f; }
#endif
    unsigned m_40;
};

#include "rw/tvordvec.h"
#include "engine/GS_LevelClear.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <> __declspec(dllimport) __forceinline std::vector<GenUnit *> &RW_VBase<std::vector<GenUnit *>, RWTValOrderedVector<GenUnit *> >::std() { return *(std::vector<GenUnit *> *)this; }          // (FITTED: no copy)
#endif

// FUNCTION 0x0057c370
void __stdcall FUN_0057c370(Level_0057c370 *l)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    UnitList *v = l->V13();
    for (UnitList::iterator p = v->begin(); p != v->end(); p++)
        (*p)->V101();
    delete v;
#endif
}

// FUNCTION 0x0057c3c0
void GE_Level::FUN_0057c3c0()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (nothing in the editor)
    Handler_0057c3c0 *h = ((Level_0057c370 *)this)->FUN_00540cc0(0x5244524f);
    if (h)
        V32(h);
#endif
}

// FUNCTION 0x0057c3e0
void Level_0057c370::FUN_0057c3e0()
{
    while (!m_38.empty()) {
        std::vector<GenUnit *> &list = m_38;
        GenUnit *item = list.back();
        list.pop_back();
        item->V12();
    }
    Handler_0057c3c0 *h = FUN_00540cc0(0x5244524f);
#if VERSION > 8
    if (h && h->m_18 > 0) {
#else
    if (h && h->Count() > 0) {
#endif
        UnitList *v = h->V13();
        for (UnitList::iterator p = v->begin(); p != v->end(); p++) {
            GenUnit *u = *p;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (!u->V99()) {
                u->ClearFlag(1);
                u->V39(0x5244524f);
            }
#endif
        }
        delete v;
    }
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00605ae0 {
    Small_v1522_00605ae0 *f();
    int m;
};

// FUNCTION v1522 0x00605ae0
Small_v1522_00605ae0 *Small_v1522_00605ae0::f()
{
    return this;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00605b00 {
    int f();
    char pad0[0xc];
    int *m;
    int *n;
};

#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00605af0
void GenUnit::ClearFlag(unsigned f)
{
    m_40 &= ~f;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00605b00
int Small_v1522_00605b00::f()
{
    return n - m;
}
#endif
