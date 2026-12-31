// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// Object obj079 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045b8d0 ??1Base_BuildingController@@UAE@XZ
// AT 0x0045dea0 ??0Base_ResearchedBuildingController@@QAE@HH@Z
// AT 0x0045b770 ??0Base_BuildingController@@QAE@HH@Z
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <set>
#include <utility>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION >= V1_0_0_26
#pragma hdrstop
#if EXPANSION         // these ten FITTED: for the place of the initializers
#include <limits>
#include <complex>
#include <valarray>
#include <fstream.h>
#include <strstrea.h>
#include <fstream>
#include <windows.h>
#include <shlobj.h>
#include <ddraw.h>
#include <commctrl.h>
#if VERSION > V1_1_0_11   // these two FITTED: for the place of the initializers
#include <tchar.h>
#include <amstream.h>
#endif
#else
#include <comdef.h>
#endif
#endif
// AT 0x0045bf30 ?V1@Base_BuildingController@@UAEXXZ
// AT 0x0045c170 ?V2@Base_BuildingController@@UAE_NHHPAVRWCString@@@Z
// AT 0x0045c3d0 ?V3@Base_BuildingController@@UAEHH@Z
// AT 0x0045c530 ?V7@Base_BuildingController@@UAEXHHHH@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00415740 _FUN_00415740

class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    RWCString &operator=(const char *s);
    char *m_00;
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    char m_00[VERSION > 8 ? 0x2c : 0x24];
    unsigned long m_24;
};
extern "C" Class_00415740 *FUN_00415740(void);

// What the unit at +0x80 of a unit points at, and its list count at +0xc.
struct Class_Game_80_18 {
    char m_00[0xc];
    int m_0c;
};
struct Class_Game_80 {
    char m_00[0x18];
    Class_Game_80_18 *m_18;
};

// The game object (a unit); only what is used here.
class Class_Game {
public:
    bool FUN_0042cae0();
    int Id() const { return m_60; }
    int FUN_0042d210(CYString *s);
    int FUN_00541860(int tag, int n);
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
    char m_64[0x1c];
    Class_Game_80 *m_80;
};

// A control of the dialog (slot 10 asks a question).
class Control_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
    virtual bool v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
#if VERSION >= V1_0_0_26
    virtual void v26_54_0();
    virtual void v26_54_1();
    virtual void v26_54_2();
    virtual void v26_54_3();
    virtual void v26_54_4();
    virtual void v26_54_5();
#endif
    virtual void v84();
};

// The dialog's item list.
class Class_Items_00477450 {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
};

// The dialog object at offset 0x14 of the controller.
class Class_Dialog_14 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void SetEnabled(int id, int on);
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int SetText(int id, int what, int value, const void *data);
    Control_004bc2e0 *Find(int id) { return m_04->FUN_004bc2e0(id); }
    Class_Items_00477450 *m_04;
};

// The base of the dialog controllers (another object file); only what is used here.
class DialogController {
public:
    DialogController(int a, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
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
    virtual void V9();
    Class_Game *FUN_00477450();
    std::set<std::pair<unsigned long, int> > m_04;
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    class Class_Window *Window() { return (class Class_Window *)m_14; }     // (by the name the pages have)
#else
    Class_Dialog_14 *Window() { return m_14; }
#endif
#endif
    Class_Dialog_14 *m_14;
    int m_18;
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
    virtual void Slot8();
};

class Base_BuildingController : public StatsWindowController {
public:
    Base_BuildingController(int a, int b);
    virtual ~Base_BuildingController();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    virtual void V10();
    int FUN_0045de90();
    void FUN_0045ba00();
    virtual void V9();
};

class Base_ResearchedBuildingController : public Base_BuildingController {
public:
    Base_ResearchedBuildingController(int a, int b);
    // FUNCTION 0x0045dfd0
    virtual ~Base_ResearchedBuildingController()
    {
    }
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
    void FUN_0045e000();
#if VERSION <= 8
    void ShowIf(bool on)
    {
        if (on)
            ShowButton();
        else
            HideButton();
    }
#endif
#if VERSION > 8
#define HideButton() m_14->SetEnabled(0x2293, 0)       // (no copy of it in the program)
#else
    void HideButton() { m_14->SetEnabled(0x2293, 0); }
#endif
    void ShowButton()
    {
        m_14->SetEnabled(0x2293, 1);
        m_14->SetText(0x2293, 10, 1, 0);
    }
};

// What a control shows as a progress clock.
struct Clock_0045e000 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class GSMessageManager {
public:
    unsigned int FUN_0048d5b0(int id) const;
};
struct Class_ResearchEntry {
#if VERSION < V1_0_0_26
    char m_00[0xc];
#endif
#if VERSION >= V1_0_0_26
    char v26_00[0xc];
#endif
    int m_0c;
};
GSMessageManager *__cdecl FUN_00485fd0();
Class_ResearchEntry *FUN_0046a9a0(unsigned long id);
extern "C" int __cdecl FUN_005e87cd(char *out, const char *format, ...);
extern int gG_006fa894;

#if VERSION <= 8        // (the program of 2018 keeps it in an earlier object)
// FUNCTION 0x0045de90
int Base_BuildingController::FUN_0045de90()
{
    return m_18;
}
#endif

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

#if VERSION <= 8
// FUNCTION 0x0045dea0
Base_ResearchedBuildingController::Base_ResearchedBuildingController(int a, int b) : Base_BuildingController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
    AddKey(std::make_pair(key, 0));
}
#endif

#if VERSION <= 8
// FUNCTION 0x0045dfe0
void Base_ResearchedBuildingController::V1()
{
    FUN_0045e000();
    Base_BuildingController::V1();
}
#endif

#if VERSION > 8
// FUNCTION 0x0045e390
bool Base_ResearchedBuildingController::V2(int a, int b, CYString *c)
{
    Class_Game *g = FUN_00477450();
    bool ok = Base_BuildingController::V2(a, b, c);
    if (ok && a == 0x2293) {
        if (g->FUN_0042cae0())
            SET_TEXT(c, FUN_00415740()->FUN_00416790(TEXT_ID(0xf2)));
        else if (m_14->m_04->FUN_004bc2e0(0x2293)->v10())
            SET_TEXT(c, FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)));
    }
    return ok;
}
#endif

// FUNCTION 0x0045e000
void Base_ResearchedBuildingController::FUN_0045e000()
{
    Class_Game *g = FUN_00477450();
#if VERSION >= V1_0_0_26
    CYString name;
#else
    CYString name("");
#endif
    int state = g->FUN_0042d210(&name);
    Class_00415740 *app = FUN_00415740();
#if VERSION > 8
    int id = g->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(id) & 1) {
#else
    if (FUN_00485fd0()->FUN_0048d5b0(g->Id()) & 1) {
#endif
        m_14->SetEnabled(0x1194, 1);
        Clock_0045e000 clock;
        clock.m_00 = 7;
        clock.m_08 = 0;
        clock.m_04 = 0;
        clock.m_0c = 0;
        m_14->SetText(0x1194, 0x29, 0, &clock);
        m_14->SetEnabled(0x1195, 0);
        HideButton();
    } else {
        int level = g->FUN_00541860(0x17425041, 0);
#if VERSION >= V1_0_0_26
        g->FUN_00541860(0x2425041, 0);
        int can = level != 0 || g->m_80->m_18->m_0c != 0;
#endif
        if (state != 2 && level != 0 && g->FUN_00541860(0x2425041, 0) != 0) {
            int end = g->FUN_00541860(0x38425041, 0);
            int total = g->FUN_00541860(0xd425041, 0);
#if VERSION < V1_0_0_26
            char buf[50];
#endif
#if VERSION > 7
            if (total != 0 && g->FUN_00541860(0x2c425041, 0) != 0) {
#else
            if (total != 0) {
#endif
                HideButton();
                Class_ResearchEntry *entry = FUN_0046a9a0(g->FUN_00541860(0x2c425041, 0));
                m_14->SetEnabled(0x1195, 1);
#if VERSION >= V1_0_0_26
                CYString buf;
                FUN_v26_004d3ae0(&buf, &app->FUN_00416790(TEXT_ID(0xd6)), app->FUN_00416790(entry->m_0c).print());
                m_14->SetString(0x1195, buf);
#else
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0xd6)), app->FUN_00416790(entry->m_0c));
                m_14->SetText(0x1195, 0xf, 0, buf);
#endif
                m_14->SetEnabled(0x1194, 1);
                Clock_0045e000 clock;
                clock.m_04 = gG_006fa894 - end;
                clock.m_00 = 7;
                clock.m_08 = 0;
                clock.m_0c = total;
                m_14->SetText(0x1194, 0x29, 0, &clock);
                m_14->SetText(0x1194, 8, 0, 0);
#if VERSION >= V1_0_0_26
            } else {
                m_14->SetEnabled(0x1194, 0);
                m_14->SetEnabled(0x1195, 0);
                m_14->SetEnabled(0x2293, 1);
                if (g->FUN_0042cae0()) {
                    if (can)
                        m_14->SetText(0x2293, 10, 1, 0);
                    else
                        HideButton();
                } else {
#if VERSION > 8
                    ((Class_Dialog_14 *)Window())->SetString(0x2293, app->FUN_00416790(TEXT_ID(0xba)));
#else
                    Window()->SetString(0x2293, app->FUN_00416790(TEXT_ID(0xba)));
#endif
                    m_14->SetText(0x2293, 10, 0, 0);
#if VERSION > 8        // (Find written out: the program has no copy of it)
                    Class_Dialog_14 *dialog = m_14;
                    Class_Items_00477450 *controls = dialog->m_04;
                    Control_004bc2e0 *control = controls->FUN_004bc2e0(0x2293);
#else
                    Control_004bc2e0 *control = m_14->Find(0x2293);
#endif
                    if (control)
                        control->v84();
                }
            }
#else
            } else if (g->FUN_0042cae0()) {
                m_14->SetEnabled(0x1194, 0);
                m_14->SetEnabled(0x1195, 0);
                ShowIf(g->FUN_00541860(0x17425041, 0) != 0 || g->m_80->m_18->m_0c != 0);
            } else {
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0xba)));
                m_14->SetText(0x2293, 0xf, 0, buf);
                m_14->SetEnabled(0x2293, 1);
                m_14->SetText(0x2293, 10, 0, 0);
                m_14->SetEnabled(0x1194, 0);
                m_14->SetEnabled(0x1195, 0);
                Control_004bc2e0 *control = m_14->Find(0x2293);
                if (control)
                    control->v84();
            }
#endif
        } else {
            m_14->SetEnabled(0x1194, 0);
            m_14->SetEnabled(0x1195, 0);
#if VERSION >= V1_0_0_26
#if VERSION > 8
            if (can) {
                m_14->SetEnabled(0x2293, 1);
                m_14->SetText(0x2293, 10, 1, 0);
            } else {
                m_14->SetEnabled(0x2293, 0);
            }
#else
            ShowIf(can);
#endif
#else
            ShowIf(level != 0 || g->m_80->m_18->m_0c != 0);
#endif
        }
    }
}

#if VERSION <= 8
// FUNCTION 0x0045e390
bool Base_ResearchedBuildingController::V2(int a, int b, CYString *c)
{
    Class_Game *g = FUN_00477450();
    bool ok = Base_BuildingController::V2(a, b, c);
    if (ok && a == 0x2293) {
        if (g->FUN_0042cae0())
            SET_TEXT(c, FUN_00415740()->FUN_00416790(TEXT_ID(0xf2)));
        else if (m_14->m_04->FUN_004bc2e0(0x2293)->v10())
            SET_TEXT(c, FUN_00415740()->FUN_00416790(TEXT_ID(0xbb)));
    }
    return ok;
}
#endif

// FUNCTION 0x0045e420
int Base_ResearchedBuildingController::V3(int a)
{
    int r = 0;
    if (a != 0x2293) {
        r = Base_BuildingController::V3(a);
    } else {
        FUN_0045ba00();
        FUN_0045e000();
    }
    return r;
}

// FUNCTION 0x0045e460
void Base_ResearchedBuildingController::V7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x555041:
    case 0xd425041:
        FUN_0045ba00();
        FUN_0045e000();
        break;
    case 0x2425041:
    case 0x1425041:
        FUN_0045e000();
        break;
    case 0x9435358:
        if (FUN_00477450()->FUN_00541860(0xd425041, 0))
            FUN_0045e000();
        break;
    }
    Base_BuildingController::V7(a, b, c, d);
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
extern int gU_00655354;
// FUNCTION 0x0045dfe0
void Base_ResearchedBuildingController::V1()
{
    FUN_0045e000();
    Base_BuildingController::V1();
}

// FUNCTION 0x0045dea0
Base_ResearchedBuildingController::Base_ResearchedBuildingController(int a, int b) : Base_BuildingController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
    AddKey(std::make_pair(key, 0));
}

// FUNCTION v1522 0x00497e40
int FUN_v1522_00497e40()
{
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return gU_00655354;
}

extern int gU_00655358;
// FUNCTION v1522 0x00497e50
int FUN_v1522_00497e50()
{
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return gU_00655358;
}

extern int gU_0065535c;
// FUNCTION v1522 0x00497e60
int FUN_v1522_00497e60()
{
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return gU_0065535c;
}

extern int gU_00655360;
// FUNCTION v1522 0x00497e70
int FUN_v1522_00497e70()
{
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    if (0) ((Base_BuildingController *)0)->AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
    return gU_00655360;
}
#endif
