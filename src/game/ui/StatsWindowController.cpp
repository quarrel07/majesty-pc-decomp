// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj116 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0045b890 ?Slot5@StatsWindowController@@UAEXXZ
// AT 0x0045b880 ?Slot4@StatsWindowController@@UAEXXZ
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ

// AT v1512 0x00418d50 ?FUN_v1512_00418d50@Class_00415740@@QAEXPAVClass_Game@@HPAX1@Z
// AT v1512 0x00416890 ?FUN_00416620@Class_00415740@@QAEHHPAVClass_Game@@HH@Z
// AT v1512 0x004166e0 ?FUN_00416380@Class_00415740@@QAEPAXH@Z
// AT v1512 0x00483f80 ?FUN_00478f70@Frame_00478f70@@QAEXE@Z
// AT v1512 0x005c3490 ?FUN_00566320@Views_00566320@@QAEPAVView_00566320@@H@Z
// AT v1512 0x004dac70 ?FUN_004ba730@Items_004b9af0@@QAEPAUItem_004b9af0@@XZ
// AT v1512 0x004dac90 ?FUN_004ba750@Items_004b9af0@@QAEPAUItem_004b9af0@@PAU2@@Z
// AT v1512 0x004da020 ?FUN_004b9b50@@YAPAVItems_004b9af0@@XZ
// AT v1512 0x004e01f0 ?FUN_004bd2e0@Class_ControlList@@QAEXHHHHE@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 7
#include "common/toolkit.h"       // keep the number of the guard: these two (FITTED)
#include "common/netlib.h"
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 7
#include "rw/tvmap.h"
#if VERSION > 8
#include <vector>
#endif

// Which of its windows a player's kind of building had open last (-1: none).
// The value is an id; the map is the same template as the keyboard's (src/game/view/KeyCommands.cpp), so it bears that one's name.
class Value_0043f780;
#if VERSION > 8
typedef RWTValMap<int, int, std::less<int> > Chosen_v1512;
#else
typedef RWTValMap<int, Value_0043f780 *, std::less<int> > Chosen_v1512;
#endif
#endif

#if VERSION > 8
// (an entry of the list, by the name the finished files have for it: src/game/app/ScriptOperations.cpp)
struct Item_0054d8d0 {
    void *m_00;
    int m_04;
};
#endif
// A table entry: two counters at +0x0c and +0x10.
class Class_Entry {
public:
    int m_00;
    int m_04;
#if VERSION > 8
    std::vector<Item_0054d8d0> m_08;
#else
    int m_08;
#if VERSION >= V1_0_0_26
    struct Item { int m_00, m_04; };
    int Count() const { return m_0c == 0 ? 0 : m_10 - m_0c; }
    Item *m_0c;
    Item *m_10;
#else
    int m_0c;
    int m_10;
#endif
#endif
};

class Class_Table {
public:
    Class_Entry *FUN_0054d8d0(int key);
    int m_00;
};

// Two objects reached through the game object (not identified yet).
class Class_Sub18 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_Sub80 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Class_Sub18 *m_18;
};

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};

class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_pad[8];
    char m_08;
};

class Class_Game;

// The object FUN_0043b2a0 returns (not identified yet); only what these functions use.
class Class_0043b2a0 {
public:
    virtual int vf_00();
    virtual void vf_04(int a);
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
    virtual void vf_3c(int a);
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50(int a, int b);
    virtual void vf_54(int a);
    bool FUN_0043b7a0();
    bool FUN_0043b780(int a);
    char m_pad04[VERSION > 8 ? 0x54 : 0x3c];
    int m_40;
};

class Class_00433a20 {
public:
    int FUN_00433a20();
};

// The object g_00655c98 points to (not identified yet).
class Class_00655c98 {
public:
    Class_00433a20 *FUN_00432f20(int a);
    void FUN_00433060(Class_Game *g, int a);
    void FUN_004330d0(Class_Game *g, int a);
};

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    CYText FUN_00416790(int stringId);
#if VERSION > 7
    int FUN_00416620(int id, Class_Game *g, int a, int b);
    void *FUN_00416380(int window);
    void FUN_v1512_00418d50(Class_Game *g, int kind, void *dialog, void *other);
#endif
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

#if VERSION > 7
// The main window's controller, the views of the game, and the windows that are open.
class Frame_00478f70 {
public:
    void FUN_00478f70(unsigned char on);
};

class View_00566320 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void Resume();
    virtual void Freeze();
};

class Views_00566320 {
public:
    View_00566320 *FUN_00566320(int i);
};

struct Root_006fa87c {
    char m_00[0x1c];
    Views_00566320 *m_1c;
};
extern "C" Root_006fa87c *gE_006fa87c;

struct Item_004b9af0 {
    char m_00[0x2c];
    int m_2c;
};

class Items_004b9af0 {
public:
    Item_004b9af0 *FUN_004ba730();
    Item_004b9af0 *FUN_004ba750(Item_004b9af0 *after);
};
Items_004b9af0 *FUN_004b9b50();

#if VERSION > 8
struct Rect_v1512 {
#else
struct Rect_v1512 {
    Rect_v1512() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
#endif
    int m_00, m_04, m_08, m_0c;
};
#endif

// An object FUN_00416750 returns (not identified yet).
class Class_00416750 {
public:
    bool FUN_004295f0(int a, int b);
};

class StatsWindowController;

extern "C" {
#if VERSION > 8
int gF_006556b4;               // (the last one stands first)
StatsWindowController *g_006556ac;
char gF_006556b0;
char gMW_006556a8;
int gAW_006556a0;
#else
char gMW_006556a8;
char gF_006556b0;
#if VERSION > 7
int gF_006556b4;
#endif
int gAW_006556a0;
#endif
extern Class_006557f4 *gG_006557f4;
Class_0043f3e0 *__cdecl FUN_0043f3e0(void);
bool __cdecl FUN_004afd80(Class_Game *g);
void __cdecl FUN_00479dc0(CYText s, int a, int b);
bool __cdecl FUN_0042f1d0(int a);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
#if VERSION <= 8
StatsWindowController *g_006556ac;
#endif
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_00498660(int a, const CYString &s);
#else
void __cdecl FUN_00494ef0(int a, char *s);
#endif
extern Class_00655c98 *g_00655c98;
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
CYString __cdecl FUN_00428a40(Class_Game *g, int flag);
#if VERSION > 8
static int gBY_006556a4;        // of this file alone: a store to it may pass a load through a pointer
#else
int gBY_006556a4;
#endif
extern int gE_00656488;
}

// The game object FUN_00477450 returns (not identified yet); only what these functions use.
class Class_Game {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual int vf_1c();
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
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual bool vf_7c(int a);
    virtual bool vf_80();
    virtual void vf_84();
    virtual void vf_88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int vf_8c();
    virtual void vf_90();
    int FUN_00541860(int key, int dflt);
#if VERSION > 7
#if VERSION <= 8
    bool IsOwn_v1512()              // the player's
    {
        int own = FUN_00415740()->m_24;
        return vf_1c() == own;
    }
#endif
#endif
    char m_pad04[VERSION > 8 ? 0x24 : 0x14];
    Class_Sub18 *m_18;
    char m_pad1c[0x44];
    int m_60;
    char m_pad64[8];
    int m_6c;
    int m_70;
    char m_pad74[0xc];
    Class_Sub80 *m_80;
    char m_pad84[0x10];
    Class_Table m_94;
};

// A pair of words at +0xc0 of a control; the second holds flag bits.
#if VERSION > 8
struct OrderEntry {                     // (by the name the finished files have for the function: src/engine/OrderFollowUnit.h)
    void SetFlag(int f);
    int m_00;
    int m_04;
};
struct Class_Flags : OrderEntry {
    void Clear(int f);
};
#else
struct Class_Flags {
    void Set(int f) { m_04 |= f; }
    void Clear(int f) { m_04 &= ~f; }
    int m_00;
    int m_04;
};
#endif

// The text part of a control, at +0xcc.
class Class_Text {
public:
    void FUN_004dd080(int id);
    int m_00;
};

// The limit a control's value has, and whether it applies.
struct Class_Limit {
    void SetMax(int n) { m_00 = n; }
    void Enable(bool on) { m_1c = on; }
    int m_00;
    char m_pad[0x18];
    char m_1c;
};

// A control of a window; the slots used here, by vtable offset.
class Class_Control {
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
    virtual void vf_24(void *rect = 0);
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
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual void vf_8c();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual void vf_90(int a, int b, int c);
    virtual int HandleMessage(int msg, int a, void *e);
    char m_pad04[0x68];
    int m_6c;
    char m_pad70[0x50];
    Class_Flags m_c0;
    int m_c8;
    Class_Text m_cc;
    char m_pad_d0[0x38];
    Class_Limit m_108;
};

// The controls of a window, found by id.
class Class_ControlList {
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
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual void vf_64(int id, int type, int a, int b);
    virtual void vf_68(int a, int b, int c);
    Class_Control *FUN_004bc2e0(int id);
#if VERSION > 7
    void FUN_004bd2e0(int x, int y, int w, int h, unsigned char how);
#endif
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

// The window a controller drives (m_14 of the controller).
class Class_Window {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void SetEnabled(int id, int on);
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const void *s);
    Class_ControlList *m_04;
};

// The base of every window controller (class map: DialogController). The slots are named by position.
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int id, int a, int s);
    virtual int Slot3(int id);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION < V1_0_0_26
    virtual void Slot8();
#endif
    void FUN_004773d0(int a, int b, int c, int d);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *Window() const { return m_14; }
    Class_Window *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
};

#if VERSION > 7
extern "C" Class_Window *g_006557dc;      // the main window
#endif
int FUN_00471ef0(Class_Control *c, int msg, int a, void *e);
int FUN_00472530(Class_Control *c, int msg, int a, void *e);

class StatsWindowController : public DialogController {
public:
#if VERSION > 7
    static Chosen_v1512 gKW_v1512_006d8248;
#if VERSION > 8
    friend void FUN_v1522_004b10e0();
#endif
#endif
    StatsWindowController(Class_Window *w, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
    void Place_v1512_0047c120();
    void Freeze_v1512_0047c7d0(bool on);
    void Choose_v1512_0047c970();
    void Choose_v1512_0047c850();
    int Chosen_v1512_0047c8e0();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    virtual int V4(int);
    virtual int V5(void *);
    bool FUN_00471e90();
    bool FUN_00471ec0();
#if VERSION >= V1_0_0_26
    int FUN_v26_00473710();
#endif
    void FUN_004727a0();
    void FUN_004721e0();
    void FUN_00472360();
    void FUN_00471fc0(bool on);
#if VERSION < V1_0_0_26
    void FUN_00472420();
#endif
};

#if VERSION > 7
Chosen_v1512 StatsWindowController::gKW_v1512_006d8248;
#endif
// FUNCTION 0x00471df0
StatsWindowController::StatsWindowController(Class_Window *w, int b) : DialogController(w, b)
{
}

#if VERSION > 8
// FUNCTION 0x00472530
int FUN_00472530(Class_Control *c, int msg, int a, void *e)
{
    if (msg == 0x5a) {
        int camp = g_00655c98->FUN_00432f20(0)->FUN_00433a20();
        if (FUN_0043b2a0()->FUN_0043b780(camp)) {
            Class_00416750 *o = FUN_00416750(FUN_00415740());
            if (o->FUN_004295f0(camp, 0)) {
                FUN_0043b2a0()->vf_3c(1);
                int v = gBY_006556a4;
                FUN_0043b2a0()->m_40 = v;
                FUN_0043b2a0()->vf_50(camp, 0);
                return 1;
            }
        }
    }
    return c->HandleMessage(msg, a, e);
}
#endif

// FUNCTION 0x00471e30
StatsWindowController::~StatsWindowController()
{
    FUN_00471fc0(0);
}

// FUNCTION 0x00471e90
bool StatsWindowController::FUN_00471e90()
{
#if VERSION > 8
    if (0) StatsWindowController::gKW_v1512_006d8248.clear();     // FITTED: it waits rounds
#endif
#if VERSION > 8
    Class_Game *g = FUN_00477450();
    Class_Entry *e = g->m_94.FUN_0054d8d0(100);
#else
    Class_Entry *e = FUN_00477450()->m_94.FUN_0054d8d0(100);
#endif
#if VERSION > 8
    if (e) {
        std::vector<Item_0054d8d0>::iterator it = e->m_08.begin();
        if (it != e->m_08.end())
            return true;
    }
#else
    if (e && e->m_0c != e->m_10)
        return true;
#endif
    return false;
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// How many things the building sells: the entries of its list 2.
// FUNCTION v26 0x00473710
int StatsWindowController::FUN_v26_00473710()
{
    int n = 0;
#if VERSION > 8
    Class_Game *g = FUN_00477450();
    Class_Entry *e = g->m_94.FUN_0054d8d0(2);
#else
    Class_Entry *e = FUN_00477450()->m_94.FUN_0054d8d0(2);
#endif
    if (e)
        n = e->Count();
    return n;
}
#endif

#endif
// FUNCTION 0x00471ec0
bool StatsWindowController::FUN_00471ec0()
{
#if VERSION > 8
    if (0) StatsWindowController::gKW_v1512_006d8248.clear();     // FITTED: it waits rounds
#endif
#if VERSION > 8
    Class_Game *g = FUN_00477450();
    Class_Entry *e = g->m_94.FUN_0054d8d0(2);
#else
    Class_Entry *e = FUN_00477450()->m_94.FUN_0054d8d0(2);
#endif
#if VERSION > 8
    if (e) {
        std::vector<Item_0054d8d0>::iterator it = e->m_08.begin();
        if (it != e->m_08.end())
            return true;
    }
#else
    if (e && e->m_0c != e->m_10)
        return true;
#endif
    return false;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
// FUNCTION v1522 0x004b10b0
void FUN_v1522_004b10b0()
{
    StatsWindowController::gKW_v1512_006d8248.clear();
}
#endif

// FUNCTION 0x00471ef0
int FUN_00471ef0(Class_Control *c, int msg, int a, void *e)
{
    if (g_006556ac) {
        switch (msg) {
        case 0x30:
            if (a == 0xd) {
#if VERSION >= V1_0_0_26
                int id = g_006556ac->FUN_00477450()->m_60;
                CYString buf;
                g_006556ac->m_14->GetString(0x1f45, &buf);
                FUN_v26_00498660(id, buf);
#else
                char buf[21] = "";
                g_006556ac->m_14->SetText(0x1f45, 0xe, 0x15, buf);
                Class_Game *g = g_006556ac->FUN_00477450();
                FUN_00494ef0(g->m_60, buf);
#endif
#if VERSION > 8
                Class_Window *w = g_006556ac->m_14;
                w->m_04->vf_68(0x4a, 0, 0);
#else
                g_006556ac->Window()->m_04->vf_68(0x4a, 0, 0);
#endif
                g_006556ac->FUN_00471fc0(false);
                return 0;
            }
            break;
        case 0x34:
            g_006556ac->FUN_00471fc0(a != 0);
            break;
        }
    }
    return c->HandleMessage(msg, a, e);
}

// Whether the game is at least level 3 (an inline helper in the original).
inline int IsAtLeastLevel3(Class_Game *g)
{
    if (g && g->vf_8c() >= 3)
        return 1;
    return 0;
}


#if VERSION > 8
// FUNCTION 0x004726b0
void StatsWindowController::Slot6(int a, int b, int c, int d)
{
    FUN_004773d0(a, b, c, d);
}

// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004afa80 {
    void FUN_v1522_004afa80(char a);
    char m_00[0x28];
    bool m_28;
};
// FUNCTION v1522 0x004afa80
void Class_v1522_004afa80::FUN_v1522_004afa80(char a)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_28 = a != 0;
}
#endif

#if VERSION > 8
// AT v1522 0x004afa90 ?SetFlag@OrderEntry@@QAEXH@Z
inline void OrderEntry::SetFlag(int f)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_04 |= f;
}

inline void Class_Flags::Clear(int f)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m_04 &= ~f;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_004afab0 {
    int *f();
    char pad0[0x30];
    int m;
};

// FUNCTION v1522 0x004afab0
int *Small_v1522_004afab0::f()
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    return &m;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_004afac0 {
    void f(int v);
    char pad0[0x18];
    int m;
};

// FUNCTION v1522 0x004afac0
void Small_v1522_004afac0::f(int v)
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    m |= v;
}
#endif

// FUNCTION 0x00471fc0
void StatsWindowController::FUN_00471fc0(bool on)
{
    if (on) {
        if (!gF_006556b0) {
            gF_006556b0 = 1;
            Class_005c7d40 level("#HeroNameEditingLevel");
            gAW_006556a0 = level.FUN_005c7d70();
        }
        Class_00415740 *inst = FUN_00415740();
        Class_Game *g = FUN_00477450();
        if (g->m_70 == inst->m_24) {
            if (FUN_004afd80(g) && g->FUN_00541860(0xb565041, 0) < gAW_006556a0) {
#if VERSION >= V1_0_0_26
                gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(TEXT_ID(0xbf)), gAW_006556a0);
                FUN_00479dc0(g_v26_0067ede8, -1, 1);
#else
                char buf[80];
                FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xbf)), gAW_006556a0);
                gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
                FUN_00479dc0(buf, -1, 1);
#endif
                m_14->m_04->FUN_004bc2e0(0x1f45)->vf_90(0x34, 0, 0);
            } else if (!gMW_006556a8) {
                gMW_006556a8 = 1;
                g_006556ac = this;
                Class_0043f3e0 *o = FUN_0043f3e0();
                o->m_08 = 0;
                o->FUN_0043f3b0();
                m_14->m_04->m_18 &= 0xffffffbf;
                Class_Control *c = m_14->m_04->FUN_004bc2e0(0x1f45);
#if VERSION > 8
                c->m_c0.SetFlag(0x80);
#else
                c->m_c0.Set(0x80);
#endif
                m_14->SetText(0x1f45, 0x1c, 4, 0);
            }
        }
    } else if (gMW_006556a8) {
        gMW_006556a8 = 0;
        g_006556ac = 0;
        Class_0043f3e0 *o = FUN_0043f3e0();
        o->m_08 = 1;
        o->FUN_0043f310();
        Class_Control *c = m_14->m_04->FUN_004bc2e0(0x1f45);
        c->m_c0.Clear(0x80);
        c->vf_90(0x34, 0, 0);
        m_14->m_04->m_18 |= 0x40;
    }
}

// FUNCTION 0x004721e0
void StatsWindowController::FUN_004721e0()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Class_Game *g = FUN_00477450();
#if VERSION > 8
    int level3 = (g && g->vf_8c() >= 3) ? 1 : 0;
#else
    int level3 = IsAtLeastLevel3(g);
#endif
    int on = 0;
    if (!level3) {
        if (g->vf_7c(0) || g->vf_80()) {
            if (!FUN_0042f1d0(g->m_6c)) {
                Class_Control *c = m_14->m_04->FUN_004bc2e0(0x1f46);
                if (c) {
                    Class_Text *t = &c->m_cc;
                    if (g->FUN_00541860(0x1b565041, 0) > 0)
                        t->FUN_004dd080(0x3f2);
                    else
                        t->FUN_004dd080(1000);
                }
                int box[5];
                box[0] = 7;
                box[2] = 0;
                int v = g->FUN_00541860(0x555041, 1);
                box[1] = v < 0 ? 0 : v;
                box[3] = g->FUN_00541860(0x1555041, 2);
                m_14->SetText(0x1f46, 0x29, 0, box);
                m_14->SetText(0x1f46, 8, 0, 0);
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&g_v26_0067ede8, &FUN_00415740()->FUN_00416790(7), box[1], box[3]);
                m_14->SetString(0x1f4a, g_v26_0067ede8);
#else
                char buf[20];
                FUN_005e87cd(buf, FUN_00415740()->FUN_00416790(7), box[1], box[3]);
                m_14->SetText(0x1f4a, 0xf, 0, buf);
#endif
                on = 1;
            }
        }
    }
    m_14->SetEnabled(0x1f46, on);
    m_14->SetEnabled(0x1f4a, on);
}

// FUNCTION 0x00472360
void StatsWindowController::FUN_00472360()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    Class_Game *g = FUN_00477450();
#if VERSION > 8
    int b = (g && g->vf_8c() >= 3) ? 1 : 0;
#else
    int b = IsAtLeastLevel3(g);
#endif
    Class_ControlList *l = m_14->m_04;
    l->vf_64(0x1f4b, 0x40, g->m_18->m_04, 1);
    l->vf_64(0x1f4b, 0x42, 0, 1000);
    Class_Control *c = l->FUN_004bc2e0(0x1f4b);
    if (c) {
        if (b) {
#if VERSION > 8
            c->m_108.m_00 = gE_00656488;
            c->m_108.m_1c = true;
#else
            c->m_108.SetMax(gE_00656488);
            c->m_108.Enable(true);
#endif
        } else {
#if VERSION > 8
            c->m_108.m_00 = 0;
            c->m_108.m_1c = false;
#else
            c->m_108.SetMax(0);
            c->m_108.Enable(false);
#endif
        }
    }
    m_14->SetEnabled(0x1f4b, 1);
}


// FUNCTION 0x00472420
void StatsWindowController::FUN_00472420()
{
#if VERSION < V1_0_0_26
    char buf[200];
#endif
    Class_00415740 *inst = FUN_00415740();
    int v = FUN_00477450()->FUN_00541860(0x2555041, 0);
    Class_Sub18 *o = FUN_00477450()->m_80->m_18;
    if (v)
#if VERSION >= V1_0_0_26
        FUN_v26_004d3ae0(&g_v26_0067ede8, &inst->FUN_00416790(TEXT_ID(0x4b)), v);
#else
        FUN_005e87cd(buf, inst->FUN_00416790(TEXT_ID(0x4b)), v);
#endif
    else if (o->m_18 == 3)
#if VERSION >= V1_0_0_26
        g_v26_0067ede8.clear();
#else
        FUN_005e87cd(buf, "");
#endif
    else
#if VERSION >= V1_0_0_26
        g_v26_0067ede8 = inst->FUN_00416790(TEXT_ID(0x4c));
#else
        FUN_005e87cd(buf, inst->FUN_00416790(TEXT_ID(0x4c)));
#endif
#if VERSION >= V1_0_0_26
    m_14->SetString(0x1f4e, g_v26_0067ede8);
#else
    m_14->SetText(0x1f4e, 0xf, 0, buf);
#endif
}

#if VERSION > 7
#if VERSION <= 8
// Whether a window of this kind is open.
inline
bool IsOpen(int id)
{
    for (Item_004b9af0 *i = FUN_004b9b50()->FUN_004ba730(); i; i = FUN_004b9b50()->FUN_004ba750(i)) {
        if (i->m_2c == id)
            return true;
    }
    return false;
}
#endif
#endif
#if VERSION > 7
// Puts the dialog on the main window: over the wide control, over the usual one, or (its own state) where it stands.
// FUNCTION v1512 0x0047c120
void StatsWindowController::Place_v1512_0047c120()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    if (g_006557dc) {
#if VERSION > 8
        Rect_v1512 r = { 0, 0, 0, 0 };
#else
        Rect_v1512 r;
#endif
        Class_Control *c;
        if (m_v1512_20 == 2) {
            c = g_006557dc->m_04->FUN_004bc2e0(0x7d5);
        } else {
            if (m_v1512_20 == 1)
                c = g_006557dc->m_04->FUN_004bc2e0(0xfa0);
            if (m_v1512_20 == 0 || c == 0) {
                c = g_006557dc->m_04->FUN_004bc2e0(0x7d5);
                m_v1512_20 = 0;
            }
        }
        if (c) {
            c->vf_24(&r);
            m_14->m_04->FUN_004bd2e0(r.m_00, r.m_04, 0, 0, 2);
        }
    }
}
#endif

#if VERSION > 8
// The game is over: nothing chosen, no window.
// FUNCTION v1522 0x004b10e0
void FUN_v1522_004b10e0()
{
    StatsWindowController::gKW_v1512_006d8248.clear();
    gF_006556b0 = 0;
    gMW_006556a8 = 0;
    g_006556ac = 0;
}
#endif

// FUNCTION 0x004724c0
void StatsWindowController::Slot1()
{
#if VERSION > 7
    Place_v1512_0047c120();
#endif
    gBY_006556a4 = FUN_00477450()->m_60;
    m_14->SetText(0x1f45, 7, 0, (const void *)FUN_00471ef0);
    m_14->SetText(0x1f4b, 7, 0, (const void *)FUN_00472530);
    Class_Control *c = m_14->m_04->FUN_004bc2e0(0x1f45);
    if (c)
        c->m_6c = 0x14;
    FUN_004721e0();
    FUN_00472360();
#if VERSION > 7
    Choose_v1512_0047c970();
#endif
}

#if VERSION <= 8
// FUNCTION 0x00472530
int FUN_00472530(Class_Control *c, int msg, int a, void *e)
{
    if (msg == 0x5a) {
        int camp = g_00655c98->FUN_00432f20(0)->FUN_00433a20();
        if (FUN_0043b2a0()->FUN_0043b780(camp)) {
            Class_00416750 *o = FUN_00416750(FUN_00415740());
            if (o->FUN_004295f0(camp, 0)) {
                FUN_0043b2a0()->vf_3c(1);
                int v = gBY_006556a4;
                FUN_0043b2a0()->m_40 = v;
                FUN_0043b2a0()->vf_50(camp, 0);
                return 1;
            }
        }
    }
    return c->HandleMessage(msg, a, e);
}
#else
int FUN_00472530(Class_Control *c, int msg, int a, void *e);
#endif

// FUNCTION 0x004725d0
int StatsWindowController::Slot3(int id)
{
    switch (id) {
    case 8000:
        g_00655c98->FUN_00433060(FUN_00477450(), 0);
        return 0;
    case 0x1f41:
        g_00655c98->FUN_004330d0(FUN_00477450(), 1);
        return 0;
    case 0x1f45:
        FUN_00471fc0(true);
        return 0;
    case 0x1f4b:
        if (FUN_0043b2a0()->FUN_0043b7a0()) {
            Class_0043b2a0 *p = FUN_0043b2a0();
            int saved = p->vf_00();
            p->vf_04(1);
            p->m_40 = FUN_00477450()->m_60;
            p->vf_54(1);
            p->vf_04(saved);
        }
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x004726b0
void StatsWindowController::Slot6(int a, int b, int c, int d)
{
    FUN_004773d0(a, b, c, d);
}
#endif

// FUNCTION 0x004726d0
void StatsWindowController::Slot7(int a, int b, int c, int d)
{
    switch ((unsigned)c) {
    case 0x3435358:
#if VERSION > 8
        FUN_004721e0();
        FUN_00472360();
        break;
#else
        FUN_004721e0();
#endif
    case 0x4435358:
        FUN_00472360();
        break;
    case 0x555041:
    case 0x1b565041:
        FUN_004721e0();
        break;
    }
}

// FUNCTION 0x00472710
void StatsWindowController::Slot8()
{
    Class_Game *g = FUN_00477450();
    int flag = 0;
    if (g->vf_7c(0))
        flag = 3;
    CYString s = FUN_00428a40(g, flag);
#if VERSION >= V1_0_0_26
    if (s.length() != 0 && s.data() != 0)
        m_14->SetString(0x1f45, &s);
#else
    if (!s.isNull())
        m_14->SetText(0x1f45, 0xf, 0, s.data());
#endif
}

// FUNCTION 0x004727a0
void StatsWindowController::FUN_004727a0()
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    int x = FUN_00477450()->vf_1c() + 0x3f2;
    Class_Control *c = m_14->m_04->FUN_004bc2e0(0x26ad);
    if (c)
        c->m_cc.FUN_004dd080(x);
}

#if VERSION > 8
#endif

#if VERSION > 7
// Opens a window of the building next to this one; whether this one may stay.
// FUNCTION v1512 0x0047c5c0
int StatsWindowController::Open_v1512_0047c5c0(int id, void *unit)
{
    Class_Game *g = (Class_Game *)unit;
    if (g == 0)
        g = FUN_00477450();
    int stays = 1;
    FUN_00415740()->FUN_v1512_00418d50(g, 1, this, 0);
    int window = FUN_00415740()->FUN_00416620(id, g, 0, 0);
    if (window) {
        StatsWindowController *c = (StatsWindowController *)FUN_00415740()->FUN_00416380(window);
        if (c) {
            if (c->m_v1512_20 == 2) {
                FUN_00415740()->FUN_v1512_00418d50(g, 0, this, 0);
                FUN_00415740()->FUN_v1512_00418d50(g, 2, this, c);
            } else if (c->m_v1512_20 == 1) {
                if (m_v1512_20 == 0)
                    stays = 0;
                if (g)
#if VERSION > 8
#if VERSION > 8
                    gKW_v1512_006d8248[KindOf(g)] = id;
#else
                    gKW_v1512_006d8248[KindOf(g)] = (Value_0043f780 *)id;
#endif
#else
#if VERSION > 8
                    gKW_v1512_006d8248[g->m_6c] = id;
#else
                    gKW_v1512_006d8248[g->m_6c] = (Value_0043f780 *)id;
#endif
#endif
            } else if (c->m_v1512_20 == 0) {
                FUN_00415740()->FUN_v1512_00418d50(g, 0, this, c);
                FUN_00415740()->FUN_v1512_00418d50(g, 2, this, 0);
            }
        }
    }
    return stays;
}

// FUNCTION v1512 0x0047c7b0
int StatsWindowController::v1512_18(int a, int b)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    return m_v1512_20 == b;
}

// Stops or resumes the main window's view of the game, unless a wide window is open.
// FUNCTION v1512 0x0047c7d0
void StatsWindowController::Freeze_v1512_0047c7d0(bool on)
{
#if VERSION > 8
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
#endif
    if (g_006557dc && !g_006557dc->m_04->FUN_004bc2e0(0xfa0)) {
        Frame_00478f70 *frame = (Frame_00478f70 *)FUN_00415740()->FUN_00416380((int)g_006557dc);
        if (on) {
            frame->FUN_00478f70(0);
            gE_006fa87c->m_1c->FUN_00566320(1)->Freeze();
        } else {
            frame->FUN_00478f70(1);
            gE_006fa87c->m_1c->FUN_00566320(1)->Resume();
        }
    }
}

#if VERSION > 8
// How many things the building sells: the entries of its list 2.
// FUNCTION v26 0x00473710
int StatsWindowController::FUN_v26_00473710()
{
    if (0) ++*(Chosen_v1512::const_iterator *)0;     // FITTED: it waits rounds
    int n = 0;
    Class_Game *g = FUN_00477450();
    Class_Entry *e = g->m_94.FUN_0054d8d0(2);
    if (e)
        n = e->m_08.size();
    return n;
}
#endif

// Forgets the window this kind of building had open.
// FUNCTION v1512 0x0047c850
void StatsWindowController::Choose_v1512_0047c850()
{
#if VERSION > 8
    Class_Game *g;
    int player;
    if (FUN_00477450() && (g = FUN_00477450(), player = FUN_00415740()->m_24, g->vf_1c() == player)) {
#else
    if (FUN_00477450() && FUN_00477450()->IsOwn_v1512()) {
#endif
#if VERSION > 8
        int key = KindOf(FUN_00477450());
#else
        int key = FUN_00477450()->m_6c;
#endif
        Chosen_v1512::iterator it = gKW_v1512_006d8248.std().find(key);
        if (it != gKW_v1512_006d8248.end()) {
#if VERSION > 8
            (*it).second = -1;
#else
            (*it).second = (Value_0043f780 *)-1;
#endif
        }
    }
}

// FUNCTION v1512 0x0047c8e0
int StatsWindowController::Chosen_v1512_0047c8e0()
{
#if VERSION > 8
    Class_Game *g;
    Class_00415740 *app;
    int player;
    if (FUN_00477450() && (g = FUN_00477450(), app = FUN_00415740(), player = app->m_24, g->vf_1c() == player)) {
#else
    if (FUN_00477450() && FUN_00477450()->IsOwn_v1512()) {
#endif
#if VERSION > 8
        int key = KindOf(FUN_00477450());
        Chosen_v1512::const_iterator it = gKW_v1512_006d8248.std().find(key);
#else
        int key = FUN_00477450()->m_6c;
        Chosen_v1512::iterator it = gKW_v1512_006d8248.std().find(key);
#endif
        if (it != gKW_v1512_006d8248.end()) {
            return (int)(*it).second;
        }
    }
    return -1;
}

// Opens it again.
// FUNCTION v1512 0x0047c970
void StatsWindowController::Choose_v1512_0047c970()
{
    if (m_v1512_20 == 0) {
        int id = Chosen_v1512_0047c8e0();
        if (id != -1) {
#if VERSION > 8
            for (Item_004b9af0 *i = FUN_004b9b50()->FUN_004ba730(); i; i = FUN_004b9b50()->FUN_004ba750(i)) {
                if (i->m_2c == id)
                    return;
            }
            FUN_00415740()->FUN_00416620(id, FUN_00477450(), 0, 0);
#else
            if (!IsOpen(id))
                FUN_00415740()->FUN_00416620(id, FUN_00477450(), 0, 0);
#endif
        }
    }
}
#endif
// AT v1522 0x007e0574 ?gKW_v1512_006d8248@StatsWindowController@@2V?$RWTValMap@HHU?$less@H@std@@@@A
