// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): SummaryChartsController.
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004726b0 ?V6@StatsWindowController@@UAEXHHHH@Z
// AT 0x004726d0 ?V7@StatsWindowController@@UAEXHHHH@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00616ac0 ??_7SummaryChartsController@@6B@
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
#include "common/version.h"
#include "common/dialogcalls.h"

#include <iostream>
#include "common/angle.h"
#include <set>
#include "rw/tvset.h"
#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

struct Obj_00416750 {
    char m_pad[0xd4];
#if EXPANSION
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[8];
#endif
#if VERSION > 8
    char v1522_dc[0x38];
#endif
    int m_d4;
};
class Class_00415740;
class Lookup_00540ce0;
void __cdecl FUN_004ac190(int i, void *buf, int *arg, Class_00415740 *g, Lookup_00540ce0 *l, Obj_00416750 *p);
class Obj_00478f70 {
public:
    void FUN_00478f70(int a);
};
class Class_00415740 {
public:
    int GetPlayer() const { return m_24; }
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
    void FUN_00416620(int id, void *obj, int b, int c);
    Obj_00478f70 *FUN_00416380(int w);
    Obj_00416750 *FUN_00416750();
};
extern "C" Class_00415740 *__cdecl FUN_00415740(void);

class Player_00477450 {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
};

class Lookup_00540ce0 {
public:
    Player_00477450 *FUN_00540ce0(int id);
};

class Class_Dialog_14 {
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
    virtual int V10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int V11(int a, int b, int c, void *d);
};
class Sink_00566320 {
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
};
class Holder_006fa87c {
public:
    char m_pad[0x1c];
    class Mgr_00566320 *m_1c;
};
class Mgr_00566320 {
public:
    Sink_00566320 *FUN_00566320(int a);
};
extern "C" {
#if VERSION > 7
extern int gF_006556b4;              // (StatsWindowController.cpp's in 1.5.1.2)
#define g_006556b4 gF_006556b4
#else
int g_006556b4;
#endif
}
extern "C" int g_006557dc;
extern "C" Holder_006fa87c *gE_006fa87c;

typedef RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > Set_0045daa0;

class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
    virtual void V1();
    
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    Player_00477450 *FUN_00477450();
#if VERSION > 7
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
#endif
    Set_0045daa0 m_04;
    Class_Dialog_14 *m_14;
    Lookup_00540ce0 *m_18;
    char m_pad2[4];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SummaryChartsController : public StatsWindowController {
public:
    SummaryChartsController(int a, int b);
    virtual ~SummaryChartsController();
#if VERSION > 8
    virtual int V3(int a)
    {
        if (a != 0x1f4d)
            return StatsWindowController::V3(a);
        FUN_00415740()->FUN_00416620(0x39335041, FUN_00477450(), 0, 0);
        return 1;
    }
#else
    virtual int V3(int a);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, int c, int d);
    virtual void V1();
    void FUN_00472a30();
#if VERSION >= V1_0_0_26
    int HasLines() { return m_14->V11(0x1388, 0x18, 0, 0) > 0; }
#endif
};

#if VERSION <= 8
// FUNCTION 0x00472860
SummaryChartsController::SummaryChartsController(int a, int b) : StatsWindowController(a, b)
{
    g_006556b4++;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    std::pair<unsigned long, int> made = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
    std::pair<unsigned long, int> v = made;
#else
    std::pair<unsigned long, int> v = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
#endif
    m_04.insert(v);
}
#endif

// FUNCTION 0x004729a0
SummaryChartsController::~SummaryChartsController()
{
#if VERSION > 7
    if (--g_006556b4 == 0)
        Freeze_v1512_0047c7d0(false);
#else
    if (--g_006556b4 == 0 && g_006557dc != 0) {
        FUN_00415740()->FUN_00416380(g_006557dc)->FUN_00478f70(1);
        gE_006fa87c->m_1c->FUN_00566320(1)->V10();
    }
#endif
}

// FUNCTION 0x00472a30
void SummaryChartsController::FUN_00472a30()
{
    Class_00415740 *g = FUN_00415740();
    Lookup_00540ce0 *l = m_18;
    Obj_00416750 *p = g->FUN_00416750();
    int *stats = &p->m_d4;
#if VERSION >= V1_0_0_26
    while (true) {
#if VERSION > 7
        int lines = m_14->V11(0x1388, 0x18, 0, 0);
        if (lines <= 0)
#else
        if (!HasLines())
#endif
            break;
#else
    while (true) {
        int n = m_14->V11(0x1388, 0x18, 0, 0);
        if (n <= 0)
            break;
#endif
        m_14->V11(0x1388, 0x27, 0, 0);
    }
#if VERSION >= V1_0_0_26
    CYString buf;
#else
    char buf[0x100];
#endif
    for (int i = 0; i < 0x1a; i++) {
#if VERSION >= V1_0_0_26
        FUN_004ac190(i, &buf, stats, g, l, p);
        m_14->AddText(0x1388, -1, buf);
#else
        FUN_004ac190(i, buf, stats, g, l, p);
        m_14->V11(0x1388, 0x26, -1, buf);
#endif
    }
}

// FUNCTION 0x00472ad0
void SummaryChartsController::V1()
{
#if VERSION > 7
#if VERSION > 7
    m_v1512_20 = 2;
    Place_v1512_0047c120();
#else
    m_v1512_20 = 2;
#endif
#endif
    FUN_00472a30();
    m_14->V10(0x1389, 0x1388, 1, 0);
#if VERSION > 7
    if (g_006556b4 == 1)
        Freeze_v1512_0047c7d0(true);
#else
    if (g_006556b4 == 1 && g_006557dc != 0) {
        FUN_00415740()->FUN_00416380(g_006557dc)->FUN_00478f70(0);
        gE_006fa87c->m_1c->FUN_00566320(1)->V11();
    }
#endif
}

#if VERSION > 8
// INLINE 0x00472b30 ?V3@SummaryChartsController@@UAEHH@Z
#else
// FUNCTION 0x00472b30
int SummaryChartsController::V3(int a)
{
    if (a != 0x1f4d)
        return StatsWindowController::V3(a);
    FUN_00415740()->FUN_00416620(0x39335041, FUN_00477450(), 0, 0);
    return 1;
}
#endif

// FUNCTION 0x00472b70
void SummaryChartsController::V7(int a, int b, int c, int d)
{
    if (c == 0x505041 || c == 0xb435358)
        FUN_00472a30();
    StatsWindowController::V7(a, b, c, d);
}

// FUNCTION 0x00472bb0
void SummaryChartsController::V6(int a, int b, int c, int d)
{
    if (b == 1) {
        if (c == 0xb565041) {
            Player_00477450 *p = m_18->FUN_00540ce0(a);
            if (p != 0 && p->m_70 == FUN_00477450()->m_70) {
                FUN_00472a30();
                return;
            }
        }
    } else if (b == 0) {
        if (a == FUN_00477450()->m_70 && c == 0x505041) {
            FUN_00472a30();
            return;
        }
    }
    StatsWindowController::V6(a, b, c, d);
}

#if VERSION > 8
// FUNCTION 0x00472860
SummaryChartsController::SummaryChartsController(int a, int b) : StatsWindowController(a, b)
{
    g_006556b4++;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    std::pair<unsigned long, int> made = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
    std::pair<unsigned long, int> v = made;
#else
    std::pair<unsigned long, int> v = std::make_pair((unsigned long)FUN_00415740()->GetPlayer(), 0);
#endif
    m_04.insert(v);
}
#endif
