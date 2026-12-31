// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj147 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog that sets how many buildings of each kind the
// players may have (BuildingLimits.cpp keeps the numbers).
// AT v1522 0x004b8190 ?size@?$list@UEntry_v107_00487430@@V?$allocator@UEntry_v107_00487430@@@std@@@std@@QBEIXZ
// AT v1522 0x004b8500 ?entries@?$RW_VBase@V?$list@UEntry_v107_00487430@@V?$allocator@UEntry_v107_00487430@@@std@@@std@@V?$RWTValDlist@UEntry_v107_00487430@@@@@@QBEIXZ
// AT v1522 0x004b81b0 ?max_size@?$allocator@UEntry_v107_00487430@@@std@@QBEIXZ
// AT v1522 0x004b8560 ?max_size@?$list@UEntry_v107_00487430@@V?$allocator@UEntry_v107_00487430@@@std@@@std@@QBEIXZ
// AT v107 0x006191b1 ??2@YAPAXI@Z
// AT v107 0x006127d0 ??3@YAXPAX@Z
// AT v107 0x004b9030 ??1Limits_v107_004baa10@@QAE@XZ
// AT v107 0x004b9280 ??4Limits_v107_004baa10@@QAEAAV0@ABV0@@Z
// AT v107 0x004b8f00 ??0Limits_v107_004baa10@@QAE@XZ
// AT 0x004770f0 ??0DialogController@@QAE@PAVDialogView@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x0043f3e0 ?FUN_0043f3e0@@YAPAVClass_0043f3e0@@XZ
// AT 0x0043f3b0 ?FUN_0043f3b0@Class_0043f3e0@@QAEXXZ
// AT 0x0043f310 ?FUN_0043f310@Class_0043f3e0@@QAEXXZ
// AT 0x0044b3b0 ?FUN_0044b3b0@@YA_NPAV?$Counted@VClass_0052ce90@@@@ABVCYString@@@Z
// AT 0x004bc2e0 ?FUN_004bc2e0@Window_004bc2e0@@QAEPAVControl_004bc2e0@@H@Z
// AT v26 0x004ee600 ?FUN_v26_004ee600@Control_v107_00487ea0@@QAEHHABVCYString@@@Z
// AT 0x0047d5d0 _FUN_0047d5d0
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x0047d210 ?Show@DialogView@@UAEXHH@Z
// AT v26 0x0047f340 ?SetString@DialogView@@UAEHHABVCYString@@@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x00456c20 ?FUN_00456c20@@YAXPAD0@Z
// AT v26 0x004a7020 ?FUN_004a42a0@@YAPAVGame_004a42a0@@XZ
// AT 0x004a4f20 ?FUN_004a4f20@Game_004a42a0@@QAEABVCYString@@XZ
// AT 0x006562f0 ?g_006562f0@@3VClass_00499370@@A
// AT 0x006544d4 ?g_006544d4@@3QBDB
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include "common/version.h"
#if EXPANSION
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <list>
#include <map>
#include "rw/tvmap.h"
#include "rw/tvdlist.h"
#include "common/counted.h"
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
};
#if VERSION > 8
#define StatsWindowController StatsWindowController_unused      // the class below has the name
#include "game/ui/expansionbuilding.h"
#undef StatsWindowController
#else
#include "game/ui/expansionbuilding.h"
#endif
#include "common/desctable.h"
class Class_004c0d80;
class Class_004c0630;
#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
class Class_00455ec0;
class Class_005278b0;
#include "common/expansionlimits.h"

// The hook of the hot keys.
class Class_0043f3e0 {
public:
    void Disable() { m_08 = false; FUN_0043f3b0(); }
    void Enable() { m_08 = true; FUN_0043f310(); }
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_00[8];
    bool m_08;
};
Class_0043f3e0 *FUN_0043f3e0();

// The kinds of unit, and what a kind needs and costs.
struct Needs_00427850 {
    char m_00[0x10];
    unsigned long m_10;         // the kind of building it is made from
    char m_14[0x24];
    int m_38;                   // bit 0: not to be built
};
struct Costs_v107_00487b70 {
#if VERSION > 8
    int m_00[0x58 / 4];
    int m_58;
    int m_5c[(0x88 - 0x5c) / 4];
    int m_88;
#else
    char m_00[0x4c];
    int m_4c;
#endif
};
#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#define HOST(v) ((Window_004bc2e0 *)((const Pair_0043f3e0 *)(v))->Second())
#endif
class GameDescData {
public:
    int FUN_0053b3e0(char *buf);        // its name
    unsigned long Id() const { return m_04; }
    char m_00[4];
    unsigned long m_04;
#if VERSION > 8
    int m_08;                           // the kind of kind: 2 a building
    int m_0c;
    const CYString *m_10;               // its name
    int Kind() const { return m_08; }
    const CYString *Name() const { return m_10; }
#else
    char m_08[0xc];
#endif
    Costs_v107_00487b70 *m_14;
    Needs_00427850 *m_18;
};
class Kinds_006fa8b4 : public DescTable<GameDescData> {
public:
#if VERSION <= 8
    RecMap::iterator First() { return m_08.begin(); }
    RecMap::iterator Last() { return m_08.end(); }
    RecMap::iterator Look(unsigned int code) { return m_08.std().find(code); }
    GameDescData *Kind(unsigned int code)
    {
        RecMap::iterator i = Look(code);
        if (i != Last())
            return (*i).second;
        return 0;
    }
#endif
};
extern Kinds_006fa8b4 *gG_006fa8b4;

// The game's texts.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    CYText Fn_00416790(int v);
};

// The settings of a freestyle map, and the game's own.
class Class_00499370 {
public:
    void FUN_v107_004aad50(const CYString &name);
    char m_00[0x60];
};
extern Class_00499370 g_006562f0;
extern const char g_006544d4[];

class Game_004a42a0 {
public:
#if VERSION > 8
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);      // a method in 2018
#if BUILD_OF_9 == 1
#define GAME_CALL
#else
#define GAME_CALL FUN_004a42a0()->
#endif
#else
#define GAME_CALL
#endif
    const CYString &FUN_004a4f20();
#if VERSION > 8
    Handle_00417640 &Session() { return m_50; }
#define SESSION Session()
#else
#define SESSION m_50
#endif
    char m_00[VERSION > 8 ? 0x40 : 0x50];
    Handle_00417640 m_50;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char v1522_48[0x14];
#elif BUILD_OF_9 == 2
    char v1522_48[0x08];
#else
    char v1522_48[0x10];
#endif
#endif
    char m_58[0xb4];
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_10c;                  // a game over the network
};
Game_004a42a0 *FUN_004a42a0();
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
void FUN_00456c20(char *stop, char *changed);
void __cdecl FUN_004d2ab0(char *to, char *from, int size);

// The dialog's window as this file uses it.
class Menu_v107_00489830 : public DialogView {
public:
    virtual void v27();
    virtual int v28();
};
class DialogViewManager {
public:
    virtual Menu_v107_00489830 *vf_00(int tag, int a);
    virtual void vf_04(Menu_v107_00489830 *w);
};
extern "C" DialogViewManager *FUN_0047d5d0();
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};

// A list whose lines are found by their text.
class Control_v107_00487ea0 : public Control_004bc2e0 {
public:
    int FUN_v26_004ee600(int at, const CYString &text);
};

// A kind of building in the dialog's list.
struct Entry_v107_00487430 {
    bool operator<(const Entry_v107_00487430 &o) const;
    CYString m_00;              // its name
    unsigned long m_0c;         // the kind
    int m_10;
};
typedef RWTValDlist<Entry_v107_00487430> Entries;

// The dialog. Three columns of 20 lines: on or off (0x7d1), the number (0x835, 0x899 and 0x8fd: more, fewer, the number).
#if VERSION > 8
// The controller's window (+0x24): of the getter's copies the program keeps for this dialog the one at 00456d00, which
// src/game/view/GSGameView.cpp makes under this name. Which class it belongs to is NOT KNOWN; the name is FITTED.
class StatsWindowController {
public:
    DialogView *Window() { return m_14; }
    char m_00[0x24];
    DialogView *m_14;
};
#define Window() ((StatsWindowController *)this)->Window()
#endif
class BuildTreeEditor_Controller : public DialogController {
public:
    BuildTreeEditor_Controller(DialogView *w);
    virtual ~BuildTreeEditor_Controller();
    virtual void V1();
    virtual int V3(int id);
    void FUN_v107_00487e20();
    void FUN_v107_00487e60();
    void FUN_v107_00487e90();
    void FUN_v107_00487ea0();
    void FUN_v107_00487f20();
    void FUN_v107_004880f0(int id);
    void FUN_v107_004881a0(unsigned at);
    void FUN_v107_00488250(int id);
    void FUN_v107_004882e0(unsigned at);
    void FUN_v107_00488340(int id);
    void FUN_v107_004883d0(unsigned at);
#if VERSION <= 8
    int m_04[VERSION > 8 ? 8 : 4];
#endif
#if VERSION <= 8
    DialogView *Window() { return m_14; }
#endif
    DialogView *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Limits_v107_004baa10 m_20;
    Entries m_3c;
};

static BuildTreeEditor_Controller *g_v107_0069aed8;

inline bool IsLetter(char c)
{
#if VERSION > 8
    return !((c < 'a' || c > 'z') && (c < 'A' || c > 'Z'));
#else
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
#endif
}

// FUNCTION v107 0x00487430
bool Entry_v107_00487430::operator<(const Entry_v107_00487430 &o) const
{
    char left[0x100];
    char right[0x100];
    char *a = left;
    char *b = right;
    FUN_004d2ab0(right, (char *)o.m_00.data(), 0x100);
    FUN_004d2ab0(left, (char *)m_00.data(), 0x100);
#if VERSION > 8
    if (!((left[0] >= 'a' && left[0] <= 'z') || (left[0] >= 'A' && left[0] <= 'Z')))
#else
    if (!IsLetter(left[0]))
#endif
        a = left[0] == 1 ? left + 7 : left + 1;
#if VERSION > 8
    if (!((right[0] >= 'a' && right[0] <= 'z') || (right[0] >= 'A' && right[0] <= 'Z')))
#else
    if (!IsLetter(right[0]))
#endif
        b = right[0] == 1 ? right + 7 : right + 1;
    CYString first(a);
    CYString second(b);
    return first < second;
}

int FUN_v107_00487740(Control_004bc2e0 *c, int msg, int a, void *e);
int FUN_v107_00487800(Control_004bc2e0 *c, int msg, int a, void *e);
int FUN_v107_00487830(Control_004bc2e0 *c, int msg, int a, void *e);

inline void Hook(DialogView *w, int id, void *fn)
{
    w->Send(id, 7, 0, fn);
}

// FUNCTION v107 0x00487570
BuildTreeEditor_Controller::BuildTreeEditor_Controller(DialogView *w) : DialogController(w, 0)
{
#if VERSION > 8
    Window()->Send(0x232e, 7, 0, (void *)FUN_v107_00487740);
    Window()->Send(0x238d, 7, 0, (void *)FUN_v107_00487800);
    Window()->Send(0x238c, 7, 0, (void *)FUN_v107_00487830);
#else
    Hook(Window(), 0x232e, (void *)FUN_v107_00487740);
    Hook(Window(), 0x238d, (void *)FUN_v107_00487800);
    Hook(Window(), 0x238c, (void *)FUN_v107_00487830);
#endif
#if VERSION > 8
    {
        Class_0043f3e0 *k = FUN_0043f3e0();
        k->m_08 = false;
        k->FUN_0043f3b0();
    }
#else
    FUN_0043f3e0()->Disable();
#endif
    Window()->m_04->m_18 &= ~0x40;
    g_v107_0069aed8 = this;
}

// FUNCTION v107 0x00487680
BuildTreeEditor_Controller::~BuildTreeEditor_Controller()
{
#if VERSION > 8
    {
        Class_0043f3e0 *k = FUN_0043f3e0();
        k->m_08 = true;
        k->FUN_0043f310();
    }
#else
    FUN_0043f3e0()->Enable();
#endif
}

// FUNCTION v107 0x00487740
int FUN_v107_00487740(Control_004bc2e0 *c, int msg, int a, void *e)
{
    if (msg == 0x30) {
        switch (a) {
        case '"':
        case '.':
        case '/':
        case ':':
        case '<':
        case '>':
        case '?':
        case '\\':
        case '|':
            break;
        default:
            if (a != 0)
                return c->v40(0x30, a, e);
            break;
        }
        return 0;
    }
    return c->v40(msg, a, e);
}

// FUNCTION v107 0x00487800
int FUN_v107_00487800(Control_004bc2e0 *c, int msg, int a, void *e)
{
    if (msg == 0x32)
        g_v107_0069aed8->FUN_v107_00487f20();
    return c->v40(msg, a, e);
}

// FUNCTION v107 0x00487830
int FUN_v107_00487830(Control_004bc2e0 *c, int msg, int a, void *e)
{
    if (msg == 0x30) {
        int at = c->v39(0x22, 0, 0);
        switch (a) {
        case ' ':
            g_v107_0069aed8->FUN_v107_004881a0(at);
            a = 0;
            break;
        case '+':
        case '=':
            g_v107_0069aed8->FUN_v107_004882e0(at);
            a = 0;
            break;
        case '-':
        case '_':
            g_v107_0069aed8->FUN_v107_004883d0(at);
            a = 0;
            break;
        }
    }
    return c->v40(msg, a, e);
}

void FUN_v107_00487b70(Entries *list);

// FUNCTION v107 0x00487a70
void BuildTreeEditor_Controller::V1()
{
    if (FUN_004a42a0()->m_10c) {
        Window()->Show(0xf2f, 0);
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#if VERSION > 8
        {
            Control_004bc2e0 *c = HOST(Window())->FUN_004bc2e0(0x138c);
            if (c)
                c->m_6c = 0x4f;
        }
#else
        Window()->Limit(0x138c, 0x4f);
#endif
        Window()->v10(0xa, 0x138d, 1, 1);
        Window()->SetString(0x138c, g_006544d4);
#if VERSION > 8
        Window()->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Disable(0x138e);
#endif
    } else {
#if VERSION > 8
        Window()->Send(0x138c, 0xa, 1, 0);
        Window()->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Disable(0x138c);
        Window()->Disable(0x138e);
#endif
    }
    m_20 = Limits_v107_004baa10::gA_v107_0069b278;
#if VERSION > 8
    Window()->SetString(0x232e, (const CYString &)m_20);       // (FITTED: Name() written in place: its copy has no place)
#else
    Window()->SetString(0x232e, m_20.Name());
#endif
    FUN_v107_00487b70(&m_3c);
    FUN_v107_00487ea0();
    FUN_v107_00487f20();
    Window()->Send(0x238c, 0x34, 1, 0);
    Window()->v5();
}

// FUNCTION v107 0x00487b70
void FUN_v107_00487b70(Entries *list)
{
    list->clear();
#if VERSION > 8      // (the program has only DescTable's copy; FITTED: begin() by 009's name, the map's own has no free place)
    typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Ids_v1522;
    for (Ids_v1522::iterator n = ((Ids_v1522 &)gG_006fa8b4->m_08).begin(); (Kinds_006fa8b4::RecMap::iterator &)n != gG_006fa8b4->EndRec(); ++(Kinds_006fa8b4::RecMap::iterator &)n) {
#else
    for (Kinds_006fa8b4::RecMap::iterator i = gG_006fa8b4->First(); i != gG_006fa8b4->Last(); ++i) {
#endif
#if VERSION > 8
        GameDescData *kind = (*(Kinds_006fa8b4::RecMap::iterator &)n).second;
#else
        GameDescData *kind = (*i).second;
#endif
#if VERSION > 8
        unsigned long id = (unsigned long)((const Pair_0043f3e0 *)kind)->Second();
        if (kind->Kind() == 2 && (kind->m_14->m_88 & 1) && (!(kind->m_18->m_38 & 1) || kind->m_18->m_10)) {
            Entry_v107_00487430 entry;
            if (kind->Name()) {
                entry.m_00 = *kind->Name();
                entry.m_0c = id;
                entry.m_10 = kind->m_14->m_58;
                list->append(entry);
            }
#else
        unsigned long id = kind->Id();
#if VERSION > V1_1_0_11
        if ((id & 0xff00) == 0x4200 && (kind->Id() & 0xff) == 'A' && (!(kind->m_18->m_38 & 1) || kind->m_18->m_10)) {
#else
        if ((id & 0xff00) == 0x4200 && (id & 0xff) == 'A' && (!(kind->m_18->m_38 & 1) || kind->m_18->m_10)) {
#endif
            Entry_v107_00487430 entry;
            char name[0x100];
            kind->FUN_0053b3e0(name);
            entry.m_00 = name;
            entry.m_0c = id;
            entry.m_10 = kind->m_14->m_4c;
            list->append(entry);
#endif
        }
    }
    list->sort();
}

// FUNCTION v107 0x00487e20
void BuildTreeEditor_Controller::FUN_v107_00487e20()
{
    for (Entries::iterator i = m_3c.begin(); i != m_3c.end(); ++i) {
        unsigned long type = (*i).m_0c;
        m_20.FUN_v107_004baa10(type, 0);
    }
    FUN_v107_00487f20();
}

// FUNCTION v107 0x00487e60
void BuildTreeEditor_Controller::FUN_v107_00487e60()
{
    for (Entries::iterator i = m_3c.begin(); i != m_3c.end(); ++i) {
        unsigned long type = (*i).m_0c;
        m_20.FUN_v107_004bab70(type);
    }
    FUN_v107_00487f20();
}

// FUNCTION v107 0x00487e90
void BuildTreeEditor_Controller::FUN_v107_00487e90()
{
    FUN_v107_00487b70(&m_3c);
}

// FUNCTION v107 0x00487ea0
void BuildTreeEditor_Controller::FUN_v107_00487ea0()
{
#if VERSION > 8
    Control_v107_00487ea0 *c = (Control_v107_00487ea0 *)HOST(Window())->FUN_004bc2e0(0x238c);
#else
    Control_v107_00487ea0 *c = (Control_v107_00487ea0 *)Window()->Control(0x238c);
#endif
    if (c) {
        for (Entries::iterator i = m_3c.begin(); i != m_3c.end(); ++i) {
            int at = c->FUN_v26_004ee600(-1, (*i).m_00);
            if (at != -1)
                c->v39(0x25, at, (void *)(*i).m_0c);
        }
        c->v39(0x1b, 0, 0);
    }
    Window()->v10(0x238d, 0x238c, 1, 0);
}

#if VERSION > 8
#define STEP_00487f20 ++i, row++
#else
#define STEP_00487f20 row++, ++i
#endif

// FUNCTION v107 0x00487f20
void BuildTreeEditor_Controller::FUN_v107_00487f20()
{
    Bar_v107_0048a6d0 bar;
    Window()->Send(0x238d, 0x28, 0, &bar);
#if VERSION > 8
    Entries::iterator first;
    first = m_3c.begin();
#else
    Entries::iterator first = m_3c.begin();
#endif
    for (int n = 0; first != m_3c.end() && n < bar.m_04; n++)
        ++first;
    Entries::iterator i = first;
    for (int row = 0; i != m_3c.end() && row < 20; STEP_00487f20) {
        unsigned long type = (*i).m_0c;
        int limit = 0;
        bool limited = m_20.FUN_v107_004babd0(type, &limit);
        GameDescData *kind = gG_006fa8b4->Rec(type);
        bool made = (type & 0xffffff) == 0x714241 || type == 0x31664241 || kind->m_18->m_10 != 0;
        bool can = m_20.FUN_v107_004bac40(type);
        Window()->Send(row + 0x7d1, 0xa, !can, 0);
        Window()->Send(row + 0x7d1, 0xb, limited, 0);
        Window()->Show(row + 0x835, !made);
        Window()->Show(row + 0x899, !made);
        Window()->Send(row + 0x835, 0xa, !limited, 0);
        Window()->Send(row + 0x899, 0xa, !limited, 0);
        Window()->Show(row + 0x8fd, !made);
        if (limited)
            Window()->SetNumber(row + 0x8fd, limit, 0);
        else
            Window()->SetString(row + 0x8fd, (const char *)0);
    }
}

// FUNCTION v107 0x004880f0
void BuildTreeEditor_Controller::FUN_v107_004880f0(int id)
{
    Bar_v107_0048a6d0 bar;
    Window()->Send(0x238d, 0x28, 0, &bar);
    unsigned at = bar.m_04 + id - 0x7d1;
    FUN_v107_004881a0(at);
}

// FUNCTION v107 0x004881a0
void BuildTreeEditor_Controller::FUN_v107_004881a0(unsigned at)
{
    unsigned long type = m_3c[at].m_0c;
    int limit;
    bool limited = m_20.FUN_v107_004babd0(type, &limit);
#if VERSION > 8      // (the program has only DescTable's copy)
    GameDescData *kind = gG_006fa8b4->Rec(type);
#else
    GameDescData *kind = gG_006fa8b4->Kind(type);
#endif
    if (limited)
        m_20.FUN_v107_004bab70(type);
    else
        m_20.FUN_v107_004baa10(type, 0);
    FUN_v107_00487f20();
}

// FUNCTION v107 0x00488250
void BuildTreeEditor_Controller::FUN_v107_00488250(int id)
{
    Bar_v107_0048a6d0 bar;
    Window()->Send(0x238d, 0x28, 0, &bar);
    unsigned at = bar.m_04 + id - 0x835;
    FUN_v107_004882e0(at);
}

// FUNCTION v107 0x004882e0
void BuildTreeEditor_Controller::FUN_v107_004882e0(unsigned at)
{
    unsigned long type = m_3c[at].m_0c;
    int limit = 0;
    bool limited = m_20.FUN_v107_004babd0(type, &limit);
    if (limited)
        m_20.FUN_v107_004baa10(type, limit + 1);
    FUN_v107_00487f20();
}

// FUNCTION v107 0x00488340
void BuildTreeEditor_Controller::FUN_v107_00488340(int id)
{
    Bar_v107_0048a6d0 bar;
    Window()->Send(0x238d, 0x28, 0, &bar);
    unsigned at = bar.m_04 + id - 0x899;
    FUN_v107_004883d0(at);
}

// FUNCTION v107 0x004883d0
void BuildTreeEditor_Controller::FUN_v107_004883d0(unsigned at)
{
    unsigned long type = m_3c[at].m_0c;
    int limit = 0;
    bool limited = m_20.FUN_v107_004babd0(type, &limit);
#if VERSION > V1_1_0_11
    if (limited) {
        int less = limit - 1 < 0 ? 0 : limit - 1;
        m_20.FUN_v107_004baa10(type, less);
    }
#else
    if (limited)
        m_20.FUN_v107_004baa10(type, limit - 1 < 0 ? 0 : limit - 1);
#endif
    FUN_v107_00487f20();
}

#if VERSION > 8
// FUNCTION v1522 0x004b8430
// The box that says that the settings do not go together.
void FUN_v1522_004b8430()
{
    Class_00415820 *texts = Class_00415820::Instance_00415740();
    SimpleMenu menu(0x31315041);
    HOST(&menu)->v9(2);
    menu.Show(0x157d, 0);
    menu.Show(0x157e, 0);
    menu.SetString(0x1f45, texts->Fn_00416790(0x199));
    menu.SetString(0x1388, texts->Fn_00416790(0x19a));
    menu.FUN_0047ddc0();
}

// FUNCTION v107 0x00488440
int BuildTreeEditor_Controller::V3(int id)
{
    int result = 0;
    Handle_00417640 session(FUN_004a42a0()->SESSION);
    switch (id) {
    case 0x1f46:
        FUN_v107_00487e20();
        break;
    case 0x138e:
    {
        CYString text;
        m_14->Send(0x138e, 0xa, 1, 0);
        m_14->GetString(0x138c, &text);
        GAME_CALL FUN_0044b3b0(&session, text);
        m_14->SetString(0x138c, g_006544d4);
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
        m_14->v10(0xa, 0x138d, 1, 1);
        break;
    }
    case 0x138c:
        m_14->Send(0x138e, 0xa, 0, 0);
        goto done;
    case 0x1f47:
        FUN_v107_00487e60();
        break;
    default:
        if (id >= 0x7d1 && id < 0x7e5) {
            FUN_v107_004880f0(id);
        } else if (id >= 0x835 && id < 0x849) {
            FUN_v107_00488250(id);
        } else if (id >= 0x899 && id < 0x8ad) {
            FUN_v107_00488340(id);
        } else {
            goto done;
        }
        break;
    case 0x2328:
    {
        CYString name;
        Window()->GetString(0x232e, &name);
        m_20.SetText(name);
        if (m_20.FUN_v107_004ba0a0()) {
            g_006562f0.FUN_v107_004aad50(name);
            Limits_v107_004baa10::gA_v107_0069b278 = m_20;
            result = 1;
        } else {
            FUN_v1522_004b8430();
        }
        break;
    }
    case 0x2329:
        result = 1;
        break;
    case 0x232b:
    {
        CYString name;
        Window()->GetString(0x232e, &name);
        m_20.SetText(name);
        if (m_20.FUN_v107_004ba630()) {
            result = 1;
        } else {
            FUN_v1522_004b8430();
        }
        break;
    }
    }
    m_14->Send(0x238c, 0x34, 1, 0);
done:
    return result;
}
#else
// FUNCTION v107 0x00488440
int BuildTreeEditor_Controller::V3(int id)
{
    int result = 0;
    Handle_00417640 session(FUN_004a42a0()->SESSION);
    switch (id) {
    case 0x1f46:
        FUN_v107_00487e20();
        break;
    case 0x138e:
    {
        CYString text;
        m_14->Send(0x138e, 0xa, 1, 0);
        m_14->GetString(0x138c, &text);
        GAME_CALL FUN_0044b3b0(&session, text);
        m_14->SetString(0x138c, g_006544d4);
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
        m_14->v10(0xa, 0x138d, 1, 1);
        break;
    }
    case 0x138c:
        m_14->Send(0x138e, 0xa, 0, 0);
        goto done;
    case 0x1f47:
        FUN_v107_00487e60();
        break;
    default:
        if (id >= 0x7d1 && id < 0x7e5) {
            FUN_v107_004880f0(id);
        } else if (id >= 0x835 && id < 0x849) {
            FUN_v107_00488250(id);
        } else if (id >= 0x899 && id < 0x8ad) {
            FUN_v107_00488340(id);
        } else {
            goto done;
        }
        break;
    case 0x2328:
    {
        CYString name;
        Window()->GetString(0x232e, &name);
        m_20.SetText(name);
        if (m_20.FUN_v107_004ba0a0()) {
            g_006562f0.FUN_v107_004aad50(name);
            Limits_v107_004baa10::gA_v107_0069b278 = m_20;
            result = 1;
        } else {
            Class_00415820 *texts = Class_00415820::Instance_00415740();
            SimpleMenu menu(0x31315041);
#if VERSION > 8
            HOST(&menu)->v9(2);
#else
            menu.Host()->v9(2);
#endif
            menu.Show(0x157d, 0);
            menu.Show(0x157e, 0);
            menu.SetString(0x1f45, texts->Fn_00416790(0x199));
            menu.SetString(0x1388, texts->Fn_00416790(0x19a));
            menu.FUN_0047ddc0();
        }
        break;
    }
    case 0x2329:
        result = 1;
        break;
    case 0x232b:
    {
        CYString name;
        Window()->GetString(0x232e, &name);
        m_20.SetText(name);
        if (m_20.FUN_v107_004ba630()) {
            result = 1;
        } else {
            Class_00415820 *texts = Class_00415820::Instance_00415740();
            SimpleMenu menu(0x31315041);
#if VERSION > 8
            HOST(&menu)->v9(2);
#else
            menu.Host()->v9(2);
#endif
            menu.Show(0x157d, 0);
            menu.Show(0x157e, 0);
            menu.SetString(0x1f45, texts->Fn_00416790(0x199));
            menu.SetString(0x1388, texts->Fn_00416790(0x19a));
            menu.FUN_0047ddc0();
        }
        break;
    }
    }
    m_14->Send(0x238c, 0x34, 1, 0);
done:
    return result;
}
#endif

// FUNCTION v107 0x00488950
int FUN_v107_00488950(int tag)
{
    int result = tag;
    int closed = 0;
    DialogViewManager *mgr = FUN_0047d5d0();
    Menu_v107_00489830 *w = mgr->vf_00(0x3831584d, 1);
    w->m_04->v44(0);
    BuildTreeEditor_Controller *c = new BuildTreeEditor_Controller(w);
    c->V1();
    while (closed != 1) {
        if (FUN_004a42a0()->m_10c) {
            char stop = 0;
            char changed = 0;
            FUN_00456c20(&stop, &changed);
            if (changed) {
#if VERSION > 8
                (((StatsWindowController *)c)->Window)()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
                c->Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#endif
#if VERSION > 8
                (((StatsWindowController *)c)->Window)()->v10(0xa, 0x138d, 1, 1);
#else
                c->Window()->v10(0xa, 0x138d, 1, 1);
#endif
            }
            if (stop) {
                result = 0x33375041;
                break;
            }
        }
        int id = w->v28();
        closed = c->V3(id);
    }
    mgr->vf_04(w);
    return result;
}
#endif


#if VERSION > 8
#endif