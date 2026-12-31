// CL_FLAGS: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the names of the script files and what is asked of the scripts.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v26 0x0057bb10 ??1?$RWTValSlist@VCYString@@@@QAE@XZ
// AT v26 0x0057bc40 ??0?$RWTValSlist@VCYString@@@@QAE@XZ
// AT v26 0x0057bcc0 ?std@?$RW_VBase@V?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@V?$RWTValSlist@VCYString@@@@@@QAEAAV?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@XZ
// AT v26 0x0057bcd0 ?begin@?$RW_VBase@V?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@V?$RWTValSlist@VCYString@@@@@@QAE?AVIterator@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@XZ
// AT v26 0x0057bce0 ?insert@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE?AVIterator@1@V21@ABVCYString@@@Z
// AT v26 0x0057bd60 ??0Iterator@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE@ABV01@@Z
// AT v26 0x0057bd70 ?begin@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE?AVIterator@1@XZ
// AT v26 0x0057bd80 ?end@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE?AVIterator@1@XZ
// AT v26 0x0057bd90 ?erase@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE?AVIterator@1@V21@0@Z
// AT v26 0x0057be20 ?erase@?$rw_slist@VCYString@@V?$allocator@VCYString@@@std@@@@QAE?AVIterator@1@V21@@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include "rw/tvslist.h"
#pragma hdrstop
#include <vector>

typedef RWTValSlist<CYString> NameList;

class Class_005ccb60 {
public:
    void FUN_005ccb60(int a);
};
class Class_005c29d0 {
public:
    int m_00;
    Class_005ccb60 *m_04;
};
Class_005c29d0 *FUN_005c29d0();

extern int gG_006fa894;
extern int g_00650f40;
void FUN_00549e20();
void FUN_00422680();

#if VERSION > 8
std::list<CYString> gB_v26_006c2430;     // (its constructor and destructor are called, not written out)
#else
NameList gB_v26_006c2430;
#endif
CYString gG_006fab4c;

// FUNCTION v26 0x0057bb80
void FUN_v26_0057bb80(const char *name)
{
#if VERSION > 8
    gB_v26_006c2430.push_front(CYString(name));
#else
    gB_v26_006c2430.prepend(CYString(name));
#endif
}

// FUNCTION v26 0x0057bc00
void FUN_v26_0057bc00()
{
    g_00650f40 |= 1;
    FUN_00549e20();
    FUN_00422680();
}

// FUNCTION v26 0x0057bc20
void FUN_0057b8d0()
{
#if VERSION > 8
    Class_005c29d0 *o = FUN_005c29d0();
    o->m_04->FUN_005ccb60(gG_006fa894);
#else
    Class_005ccb60 **pp = &FUN_005c29d0()->m_04;
    int v = gG_006fa894;
    (*pp)->FUN_005ccb60(v);
#endif
}
#endif
