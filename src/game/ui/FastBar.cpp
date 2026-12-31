// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): SpellFastbookController, FastBar in the expansion.
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v107 0x0061a691 ___RTDynamicCast
// AT v26 0x004ba2d0 ?FUNPRW_v26_004ba2d0@Quests_v26_0047cba0@@QAEPAUQuest_v26_0047cba0@@H@Z
// AT 0x00429640 ?FUN_00429640@Player_0047cba0@@QAEHHPAPAVGenUnit@@@Z
// AT 0x00416750 ?FUN_00416750@Class_00415740@@QAEPAVPlayer_0047cba0@@XZ
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Base_14@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00415740 _FUN_00415740
// AT 0x004354b0 ??Mstd@@YA_NABU?$pair@KH@0@0@Z
// AT 0x00435450 ?_Dec@const_iterator@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@QAEXXZ
// AT 0x00435190 ?_Insert@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@IAE?AViterator@12@PAU_Node@12@0ABU?$pair@KH@2@@Z
// AT 0x00654ba0 ?_Nil@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1PAU_Node@12@A
// AT 0x00654ba4 ?_Nilrefs@?$_Tree@U?$pair@KH@std@@U12@U_Kfn@?$set@U?$pair@KH@std@@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@2@U?$less@U?$pair@KH@std@@@2@V?$allocator@U?$pair@KH@std@@@2@@std@@1IA
// AT 0x004773b0 ?V2@DialogController@@UAE_NHHH@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#if EXPANSION
#pragma hdrstop
#include <comdef.h>     // FITTED: for the place of the initializers (40 KB or more behind <iostream> put them in front)
#include <vector>       // FITTED: for the place of the initializers, with the one before
#endif
#include "common/angle.h"
#include <set>
#include "rw/tvset.h"
#include <utility>
#if EXPANSION
#include "rw/tvmap.h"
#endif
class Obj_00417c50 {
public:
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned long m_60;
    const unsigned long &Id() const { return m_60; }
};

#if EXPANSION
class Class_Base_14;
// An open window.
struct Open_v107_0048c0e0 {
    char m_00[VERSION > 8 ? 0x24 : 0x14];
    Class_Base_14 *m_14;
};
#endif
class Class_00415740 {
public:
#if EXPANSION
    Class_Base_14 *FUN_00416620(int id, int a, int b, int c);
    Open_v107_0048c0e0 *FUN_00416380(Class_Base_14 *w);
    void FUN_00416550(Class_Base_14 *w);
#else
    void FUN_00416620(int id, int a, int b, int c);
    void FUN_00416550(int a);
#endif
#if EXPANSION
    class Player_0047cba0 *FUN_00416750();
#endif
    Obj_00417c50 *FUN_00417c50(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};
extern "C" Class_00415740 *__cdecl FUN_00415740(void);

struct Rect4_0047c6b0 {
#if VERSION > 7
#if VERSION <= 8
    void Clear() { left = 0; top = 0; right = 0; bottom = 0; }
#endif
#endif
    int left;
    int top;
    int right;
    int bottom;
};

// The control list of a dialog window.
class Window_004bc2e0 {
public:
#if EXPANSION
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64(int id, int type, int a, int b);
#endif
    void FUN_004bd230(int *r);
    void FUN_004bd260(int *r);
#if VERSION > 7
    class Control_v1512 *FUN_004bc2e0(int id);
#endif
};
#if VERSION > 7
class Control_v1512 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24(Rect4_0047c6b0 *place);
};
#endif

// The window a controller drives (m_14 of the controller).
class Class_Base_14 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20(int id, int a);
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual int vf_2c(int id, int type, int a, void *data);
    Window_004bc2e0 *m_04;
};

// The view the game window shows.
class View_0047c6b0 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54(Rect4_0047c6b0 *r);
};
struct Entry_00432f20 {
    int m_00;
    int m_04;
    View_0047c6b0 *m_08;
};
class Class_00655c98 {
public:
    Entry_00432f20 *FUN_00432f20(int a);
};
class Class_006557f4 {
public:
    virtual void vf_00();
    virtual void vf_04();
};

class RWCString;

class DialogController {
public:
    DialogController(Class_Base_14 *w, int b);
    virtual ~DialogController();
    virtual void V1();
    virtual bool V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int, int, int, int);
    virtual void V7(int a, int b, int c, int d);
    std::set<std::pair<unsigned long, int> > m_04;
#if VERSION > 8
    void AddKey(std::pair<unsigned long, int> key) { m_04.insert(key); }
#else
    bool AddKey(std::pair<unsigned long, int> key) { return m_04.insert(key).second; }
#endif
    Class_Base_14 *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
#if VERSION > 8
    class Class_Frame *Frame() { return (Class_Frame *)m_18; }
    class Class_Window *Window();                // (its name in the other files)
#endif
};

#if EXPANSION
#define SpellFastbookController FastBar
#endif
class SpellFastbookController : public DialogController {
public:
    SpellFastbookController(Class_Base_14 *w);
    virtual ~SpellFastbookController();
    virtual bool V2(int a, int b, int c);
    virtual void V1();
    virtual int V3(int a);
    virtual void V7(int a, int b, int c, int d);
#if EXPANSION
#if VERSION <= 8
    Class_Base_14 *Window() { return m_14; }
#endif
#if VERSION <= 8
    int Frame() { return m_18; }
#endif
#if VERSION <= 8
    void AddUnit(const unsigned long &id) { AddKey(std::make_pair(id, 1)); }
#endif
    void FUN_v107_0048c6d0();
    void FUN_v107_0048c900();
#endif
};
#if VERSION > 8
#define Window() ((Class_Base_14 *)Window())
#endif

void __cdecl FUN_00470b40(Class_Base_14 *w, int a);
void __cdecl FUN_00470490(int a);
int __cdecl FUN_0046e950(int a);
void __cdecl FUN_004705c0(Class_Base_14 *w, int a, int b, int c);

#if EXPANSION
class GenUnit {
public:
    virtual ~GenUnit();
    char m_04[VERSION > 8 ? 0x6c : 0x5c];
    unsigned long m_60;
    const unsigned long &Id() const { return m_60; }
    int FUN_00541860(int a, int b);
};
class GSUnit : public GenUnit {
};
class Player_0047cba0 {
public:
    int FUN_00429640(int kind, GenUnit **first);
};
class Mgr_0047cba0 {
public:
    unsigned FUN_0048d5b0(unsigned long id);
};
Mgr_0047cba0 *__cdecl FUN_00485fd0();
#if VERSION > 8
struct Id_v1522 {               // a code by value: the quest that is played is a variable in 2018
    unsigned m_00;
    operator unsigned() const { return m_00; }
};
extern Id_v1522 gCURR_v1522;
#define CURRENT_QUEST_NOW gCURR_v1522.m_00
#else
#define CURRENT_QUEST_NOW 0x52525543        // 'CURR'
#endif
struct Quest_v26_0047cba0 {
    int m_00;
};
class Quests_v26_0047cba0 {
public:
    Quest_v26_0047cba0 *FUNPRW_v26_004ba2d0(int quest);
#if VERSION > 8
    unsigned long FUN_v1522_00517ce0(Id_v1522 quest);       // the kind of a quest; 0 without one
#endif
};

Quests_v26_0047cba0 *__cdecl FUN_004b6a80();
extern int gG_006fa894;         // the game's clock
#if VERSION <= 8
#define IDMAP_NO_REMOVE
#endif
#include "common/proptable.h"
extern "C" void __cdecl FUN_0057bd80(int frame, GSUnit *u, IdMap_004c1700 *amounts);

// What a bar on a dialog shows.
struct Bar_v107_0048a6d0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

extern "C" {
extern Class_Base_14 *g_006557dc;
extern Class_00655c98 *g_00655c98;
extern Class_006557f4 *gG_006557f4;
}

// The bars that can stand at the lower edge of the view: a bar's id, its window while it is open, and whether it is wanted.
struct Bar_v107_006875f0 {
    int id;
    Open_v107_0048c0e0 *open;
    int on;
};
Bar_v107_006875f0 g_v107_006875f0[3] = {
#include "v107_006875f0.h"
};
void FUN_v107_0048c190();

// FUNCTION v107 0x0048c0e0
void FUN_v107_0048c0e0(int id, bool on)
{
    for (Bar_v107_006875f0 *bar = g_v107_006875f0; bar->id; bar++) {
        if (bar->id == id) {
            bar->on = on != 0;
            FUN_v107_0048c190();
            return;
        }
    }
}

// FUNCTION v107 0x0048c120
bool FUN_v107_0048c120(int id)
{
    for (Bar_v107_006875f0 *bar = g_v107_006875f0; bar->id; bar++) {
        if (bar->id == id)
#if VERSION > 8
            return bar->on == 1 ? true : false;
#else
            return bar->on == 1;
#endif
    }
    return false;
}

#if VERSION <= 8
// FUNCTION v107 0x0048c150
void FUN_v107_0048c150()
{
    for (Bar_v107_006875f0 *bar = g_v107_006875f0; bar->id; bar++) {
        if (bar->open) {
            Class_Base_14 *w = bar->open->m_14;
            FUN_00415740()->FUN_00416550(w);
            bar->open = 0;
        }
    }
}
#else
void FUN_v107_0048c150();
#endif

#if VERSION > 7
// Makes the map's place as much lower as its window is.
#if VERSION <= 8
inline Entry_00432f20 *FitMap(Rect4_0047c6b0 &place, Class_Base_14 *w, Rect4_0047c6b0 &r)
{
    w->m_04->FUN_004bd230((int *)&r);
    int height = r.bottom - r.top + 1;
    Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
    place.bottom += 9 - height;
    return entry;
}
#endif
#endif
// FUNCTION v107 0x0048c190
void FUN_v107_0048c190()
{
    if (g_006557dc) {
        FUN_v107_0048c150();
        Rect4_0047c6b0 place;
#if VERSION > 7
#if VERSION > 8
        place.left = 0;
        place.top = 0;
        place.right = 0;
        place.bottom = 0;
#else
        place.Clear();
#endif
#if VERSION > 8
        Window_004bc2e0 *dialog = g_006557dc->m_04;
        Control_v1512 *main = dialog->FUN_004bc2e0(0x7d3);
#else
        Control_v1512 *main = g_006557dc->m_04->FUN_004bc2e0(0x7d3);
#endif
        if (main)
            main->vf_24(&place);
#else
        g_006557dc->vf_2c(0x7d3, 1, 0, &place);
#endif
        Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
        entry->m_08->vf_54(&place);
        entry->m_08->vf_0c();
        gG_006557f4->vf_04();
        for (Bar_v107_006875f0 *bar = g_v107_006875f0; bar->id; bar++) {
            if (g_006557dc && bar->on == 1) {
                Class_Base_14 *w;
                if (!bar->open)
                    w = FUN_00415740()->FUN_00416620(bar->id, 0, 0, 0);
                else
                    w = bar->open->m_14;
                bar->open = FUN_00415740()->FUN_00416380(w);
                Rect4_0047c6b0 r;
#if VERSION > 7
#if VERSION > 8
                w->m_04->FUN_004bd230((int *)&r);
                int height = r.bottom - r.top + 1;
                Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
                place.bottom += 9 - height;
#else
                Entry_00432f20 *entry = FitMap(place, w, r);
#endif
#else
                w->m_04->FUN_004bd230((int *)&r);
                int height = r.bottom - r.top + 1;
                Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
                place.bottom += 8 - height;
#endif
                entry->m_08->vf_54(&place);
                gG_006557f4->vf_04();
                Rect4_0047c6b0 t;
                t.left = place.left;
                t.right = r.right - r.left + place.left;
                t.top = place.bottom;
#if VERSION > 7
                t.bottom = r.bottom - r.top + place.bottom;
#else
                t.bottom = place.bottom - r.top + r.bottom;
#endif
                w->m_04->FUN_004bd260((int *)&t);
                if (bar->id == 0x32395041)
                    g_006557dc->m_04->vf_64(0x401, 0xb, bar->on == 1, 0);
            }
        }
    }
}

// FUNCTION v107 0x0048c350
FastBar::FastBar(Class_Base_14 *w) : DialogController(w, 0)
{
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

#if VERSION <= 8
// FUNCTION v107 0x0048c480
FastBar::~FastBar()
{
}
#endif

// FUNCTION v107 0x0048c490
void FastBar::V1()
{
    Class_00415740 *inst = FUN_00415740();
    int id = inst->m_24;
    if (inst->FUN_00417c50(id))
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>(*(unsigned long *)Through((Class_Stream_004c0dc0 *)&inst->FUN_00417c50(id)->m_60), 1));
#else
        AddKey(std::make_pair(inst->FUN_00417c50(id)->Id(), 1));
#endif
#if VERSION > 7
#if VERSION > 8
    int kind = FUN_004b6a80()->FUN_v1522_00517ce0(gCURR_v1522);
#else
    int kind = FUN_004b6a80()->FUNPRW_v26_004ba2d0(CURRENT_QUEST_NOW)->m_00;
#endif
    if (kind != 0x6c6552 && kind != 0x26c6552)
#else
    if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(CURRENT_QUEST_NOW)->m_00 != 0x6c6552)
#endif
        Window()->vf_20(0x2580, 0);
    FUN_v107_0048c6d0();
}

#else
extern "C" {
int g_00655c60;
int gAA_00655c64;
Class_Base_14 *gKY_00655c68;
extern Class_Base_14 *g_006557dc;
extern Class_00655c98 *g_00655c98;
extern Class_006557f4 *gG_006557f4;
}

// FUNCTION 0x0047c6b0
SpellFastbookController::SpellFastbookController(Class_Base_14 *w) : DialogController(w, 0)
{
    gKY_00655c68 = w;
    Rect4_0047c6b0 place;
    g_006557dc->vf_2c(0x7d3, 1, 0, &place);
    Rect4_0047c6b0 r;
    m_14->m_04->FUN_004bd230((int *)&r);
    int height = r.bottom - r.top + 1;
    Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
    place.bottom += 8 - height;
    entry->m_08->vf_54(&place);
    gG_006557f4->vf_04();
    Rect4_0047c6b0 t;
    t.left = place.left;
    t.right = r.right - r.left + place.left;
    t.top = place.bottom;
    t.bottom = place.bottom - r.top + r.bottom;
    m_14->m_04->FUN_004bd260((int *)&t);
    g_006557dc->vf_20(0x17, 0);
    unsigned long key = FUN_00415740()->m_24;
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(key, 0));
#else
    AddKey(std::make_pair(key, 0));
#endif
}

// FUNCTION 0x0047c8a0
SpellFastbookController::~SpellFastbookController()
{
    gKY_00655c68 = 0;
    if (g_006557dc) {
        m_14->vf_14();
        Rect4_0047c6b0 place;
        g_006557dc->vf_2c(0x7d3, 1, 0, &place);
        Entry_00432f20 *entry = g_00655c98->FUN_00432f20(0);
        entry->m_08->vf_54(&place);
        entry->m_08->vf_0c();
        gG_006557f4->vf_04();
        g_006557dc->vf_20(0x17, 0);
    }
}

// FUNCTION 0x0047c960
void SpellFastbookController::V1()
{
    FUN_00470b40(m_14, 1);
    Class_00415740 *inst = FUN_00415740();
    int id = inst->m_24;
    if (inst->FUN_00417c50(id)) {
        AddKey(std::make_pair(inst->FUN_00417c50(id)->Id(), 1));
    }
}
#endif

// FUNCTION 0x0047ca70
#if EXPANSION
bool FastBar::V2(int a, int b, int c)
#else
bool SpellFastbookController::V2(int a, int b, int c)
#endif
{
    bool ok = DialogController::V2(a, b, c);
    int r = FUN_0046e950(a);
    if (ok && r != 0)
#if VERSION > 8
        FUN_004705c0(Window(), a, r, c);
#else
        FUN_004705c0(m_14, a, r, c);
#endif
    return ok;
}

#if EXPANSION
// FUNCTION v107 0x0048c6d0
void FastBar::FUN_v107_0048c6d0()
{
    FUN_00470b40(m_14, 1);
    GenUnit *found = 0;
    Class_00415740 *app = FUN_00415740();
    app->FUN_00416750()->FUN_00429640(0x714241, &found);
    if (found) {
#if VERSION > 8
        AddKey(std::pair<unsigned long, int>(found->m_60, 1));
#else
        AddUnit(found->Id());
#endif
        FUN_v107_0048c900();
    }
}

// FUNCTION v107 0x0048c7e0
void FastBar::V7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x2435358:
        FUN_00470b40(m_14, 1);
        break;
    case 0x9425041:
        FUN_00470b40(m_14, 1);
        break;
    case 0x9435358:
        FUN_v107_0048c900();
        break;
    }
}

// FUNCTION v107 0x0048c830
int FastBar::V3(int a)
{
#if VERSION > 8
    if (0) Window();        // FITTED: no code; the function waits for one further down, and so stands where the program has it
#endif
    Class_00415740 *app = FUN_00415740();
    GenUnit *found = 0;
    switch (a) {
    case 0x1131:
    case 0x1132:
    case 0x1133:
    case 0x1134:
    case 0x1135:
    case 0x1136:
    case 0x1137:
    case 0x1138:
    case 0x1139:
    case 0x113a:
    case 0x113b:
    case 0x113c:
    case 0x113d:
    case 0x113e:
    case 0x113f:
    case 0x1140:
    case 0x1141:
    case 0x1142:
    case 0x1143:
    case 0x1144:
    case 0x1145:
    case 0x1146:
        FUN_00470490(a);
        break;
    case 0x1147:
    case 0x1148:
    case 0x1149:
    case 0x114a:
    case 0x114b:
    case 0x114c:
        app->FUN_00416750()->FUN_00429640(0x714241, &found);
        if (found) {
#if VERSION > 7
            GSUnit *unit = (GSUnit *)found;
#else
            GSUnit *unit = dynamic_cast<GSUnit *>(found);
#endif
            FUN_00415740();
            if (!(FUN_00485fd0()->FUN_0048d5b0(unit->m_60) & 0x10) && !unit->FUN_00541860(0x535341, 0))
                FUN_00470490(a);
        }
        break;
    }
    return 0;
}

// FUNCTION v107 0x0048c900
void FastBar::FUN_v107_0048c900()
{
    GenUnit *found = 0;
    Class_00415740 *app = FUN_00415740();
    app->FUN_00416750()->FUN_00429640(0x714241, &found);
    if (found) {
#if VERSION <= 8
        Bar_v107_0048a6d0 bar;
#endif
#if VERSION > 7
        GSUnit *unit = (GSUnit *)found;
#else
        GSUnit *unit = dynamic_cast<GSUnit *>(found);
#endif
        FUN_00415740();
        int id = unit->m_60;
        if (FUN_00485fd0()->FUN_0048d5b0(id) & 0x10) {
            Window()->vf_20(0x251c, 1);
#if VERSION > 8
            Bar_v107_0048a6d0 bar;
#endif
            bar.m_00 = 7;
            bar.m_08 = 0;
            bar.m_04 = 0;
            bar.m_0c = 0;
            Window()->vf_2c(0x251c, 0x29, 0, &bar);
        } else {
            int start = unit->FUN_00541860(0x535341, 0);
            if (start) {
                int total = unit->FUN_00541860(0x505341, 0);
                int gone = gG_006fa894 - start;
                if (gone <= total) {
                    Window()->vf_20(0x251c, 1);
#if VERSION > 8
                    Bar_v107_0048a6d0 bar;
#endif
                    bar.m_00 = 7;
                    bar.m_08 = 0;
                    bar.m_04 = gG_006fa894 - start;
                    bar.m_0c = unit->FUN_00541860(0x505341, 0);
                    Window()->vf_2c(0x251c, 0x29, 0, &bar);
                    Window()->vf_2c(0x251c, 8, 0, 0);
                } else {
                    IdMap_004c1700 amounts;
                    amounts.FUN_004c10d0(0x505341, 0);
                    amounts.FUN_004c10d0(0x535341, 0);
#if VERSION > 8
                    FUN_0057bd80((int)Frame(), unit, &amounts);
#else
                    FUN_0057bd80(Frame(), unit, &amounts);
#endif
                }
            } else {
                Window()->vf_20(0x251c, 0);
            }
        }
    } else {
        Window()->vf_20(0x251c, 0);
    }
}

#if VERSION > 8
// FUNCTION v107 0x0048c480
FastBar::~FastBar()
{
}

// FUNCTION v107 0x0048c150
void FUN_v107_0048c150()
{
    for (Bar_v107_006875f0 *bar = g_v107_006875f0; bar->id; bar++) {
        if (bar->open) {
            Class_Base_14 *w = bar->open->m_14;
            FUN_00415740()->FUN_00416550(w);
            bar->open = 0;
        }
    }
}

#undef Window
inline Class_Window *DialogController::Window() { return (Class_Window *)m_14; }
#endif
#else
// FUNCTION 0x0047cac0
int SpellFastbookController::V3(int a)
{
    FUN_00415740();
    if (a >= 0x1131 && a <= 0x1146)
        FUN_00470490(a);
    return 0;
}

// FUNCTION 0x0047caf0
void SpellFastbookController::V7(int a, int b, int c, int d)
{
    switch (c) {
    case 0x2435358:
        FUN_00470b40(m_14, 1);
        break;
    case 0x9425041:
        FUN_00470b40(m_14, 1);
    }
}

// FUNCTION 0x0047cb30
void FUN_0047cb30()
{
    Class_00415740 *g = FUN_00415740();
    if (gAA_00655c64 == 0) {
        g->FUN_00416620(0x32395041, 0, 0, 0);
        g_00655c60 = 1;
        return;
    }
    g->FUN_00416620(0x33395041, 0, 0, 0);
    g_00655c60 = 1;
}

// FUNCTION 0x0047cb70
void FUN_0047cb70()
{
    if (gKY_00655c68 != 0)
        FUN_00415740()->FUN_00416550((int)gKY_00655c68);
    g_00655c60 = 0;
}
#endif
