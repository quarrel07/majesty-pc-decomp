// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the list of the released quests.
// AT v26 0x0047fc10 ??0SimpleMenu@@QAE@I@Z
// AT v26 0x0047ec10 ??1DialogView@@UAE@XZ
// AT v26 0x0067ea0c ?_Nil@?$_Tree@KU?$pair@$$CBKVClass_0049fb90@@@std@@U_Kfn@?$map@KVClass_0049fb90@@U?$less@K@std@@V?$allocator@VClass_0049fb90@@@3@@2@U?$less@K@2@V?$allocator@VClass_0049fb90@@@2@@std@@1PAU_Node@12@A
// AT v26 0x00607af1 ??2@YAPAXI@Z
// AT v26 0x00601110 ??3@YAXPAX@Z
// AT v1512 0x004b4730 ?FUN_v26_004a3ac0@Class_0049fb90@@QAE_NXZ
// AT v1522 0x0047ff40 ??0?$_Iterator@$00@?$list@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@std@@QAE@PAU_Node@?$_List_nod@VQuestDefinition@@V?$allocator@VQuestDefinition@@@std@@@2@PBV12@@Z
// AT v1522 0x00474c90 ??E?$_Vector_iterator@ULine_v26_00448310@@V?$allocator@ULine_v26_00448310@@@std@@@std@@QAE?AV01@H@Z
// AT v1522 0x00517d80 ?IdAt_v1522@Class_004b5de0@@QAE?AVClass_0045e5a0@@H@Z
// AT v1522 0x00517e40 ?KeyAt_v1522@Class_004b5de0@@QAE?AUKey_v1522@@H@Z
// AT v1522 0x0051d920 ?FUN_004b64b0@Class_004b5de0@@QAEHVClass_0045e5a0@@@Z
// AT v1522 0x00474580 ??0Line_v26_00448310@@QAE@XZ
// AT v1522 0x00476630 ??0ReleasedMenu_v1522@@QAE@I@Z
// AT v1522 0x00476440 ??1ReleasedMenu_v1522@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include <vector>
#include "rw/tvsrtvec.h"
#include <map>
#if VERSION > 8
#include <list>
#endif
#include <algorithm>
#pragma hdrstop
#include "common/version.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "game/ui/SaveGameBrowserController.h"

#if VERSION > 7
// The game on the network. INFERRED that its function is in this object: it stands behind the last initializer of src/game/ui/SaveGameBrowserController.cpp,
// which calls it.
class Game_006568a8 {
public:
    void SetFile_v1512(CYString name);
    char m_v1512_00[VERSION > 8 ? 0x28 : 0x2c];
    CYString m_v1512_2c;                 // the file of the game
};

#if VERSION <= 8        // (2018: in MultiplayerStagingRoomController.cpp)
// FUNCTION v1512 0x0044cbe0
void Game_006568a8::SetFile_v1512(CYString name)
{
    m_v1512_2c = name;
}
#endif
#endif

#if VERSION >= V1_0_0_26
class Window_v26_00448310;

// A control of the dialog.
class Control_v26_00448310 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual Window_v26_00448310 *Window();
    virtual void vf_18(); virtual void vf_1c();
    virtual int vf_20();
    virtual void vf_24(); virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34();
    virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48();
    virtual void vf_4c(); virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c(); virtual void vf_70();
    virtual void vf_74(); virtual void vf_78(); virtual void vf_7c(); virtual void vf_80(); virtual void vf_84();
    virtual void vf_88(); virtual void vf_8c(); virtual void vf_90(); virtual void vf_94(); virtual void vf_98();
    virtual int vf_9c(int msg, int a, void *b);
    virtual int vf_a0(int msg, int a, int b);
#if VERSION > 7
    void Select_v1512(int at) { vf_9c(0x1b, at, 0); }
    void ShowItem_v1512(int at) { vf_9c(0x21, at, 0); }
#endif
};

class Window_v26_00448310 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(int id, int what, int a, const void *value);
    Control_v26_00448310 *FUN_004bc2e0(int id);
    void FUN_004bd730(int id);
    char m_04[0x55];
    char m_59;
};

#if VERSION > 8
class Class_004cef40 {          // a text in lines
public:
    void FUN_004d0d20(int *a, int *b, int n);
};
class Text_v1522 : public Control_v26_00448310 {
public:
    virtual void a0(); virtual void b0(); virtual void c0(); virtual void d0();
    virtual void a1(); virtual void b1(); virtual void c1(); virtual void d1();
    virtual void a2(); virtual void b2(); virtual void c2(); virtual void d2();
    virtual void a3(); virtual void b3(); virtual void c3(); virtual void d3();
    virtual void a4(); virtual void b4(); virtual void c4(); virtual void d4();
    virtual void a5(); virtual void b5(); virtual void c5(); virtual void d5();
    virtual void a6(); virtual void b6(); virtual void c6(); virtual void d6();
    virtual void a7(); virtual void b7(); virtual void c7(); virtual void d7();
    virtual void a8(); virtual void b8(); virtual void c8(); virtual void d8();
    virtual void a9(); virtual void b9(); virtual void c9(); virtual void d9();
    virtual void a10(); virtual void b10(); virtual void c10(); virtual void d10();
    virtual void a11(); virtual void b11(); virtual void c11(); virtual void d11();
    virtual void a12(); virtual void b12(); virtual void c12(); virtual void d12();
    virtual void a13(); virtual void b13(); virtual void c13(); virtual void d13();
    virtual void a14(); virtual void b14(); virtual void c14(); virtual void d14();
    virtual void a15(); virtual void b15(); virtual void c15(); virtual void d15();
    virtual void a16(); virtual void b16(); virtual void c16(); virtual void d16();
    virtual void a17(); virtual void b17(); virtual void c17(); virtual void d17();
    virtual void a18(); virtual void b18(); virtual void c18(); virtual void d18();
    virtual void a19(); virtual void b19(); virtual void c19(); virtual void d19();
    virtual void a20(); virtual void b20(); virtual void c20(); virtual void d20();
    virtual void a21(); virtual void b21(); virtual void c21(); virtual void d21();
    virtual void a22(); virtual void b22(); virtual void c22(); virtual void d22();
    virtual void a23(); virtual void b23(); virtual void c23(); virtual void d23();
    virtual void a24(); virtual void b24(); virtual void c24(); virtual void d24();
    virtual void a25(); virtual void b25(); virtual void c25();
    virtual Class_004cef40 *Lines();
};
#endif

void __cdecl FUN_v26_004485a0(Control_v26_00448310 *c, int msg, int a, int b);

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView;
class DialogView {
public:
    virtual ~DialogView();
    virtual bool V04(DialogView *); virtual bool vf_08(); virtual int vf_0c(); virtual bool vf_10(int *, int, int, int, int, int);
    virtual int vf_14(); virtual bool vf_18(int, int, CYString *); virtual void vf_1c(int); virtual void vf_20(int, int); virtual bool vf_24(int, int);
    virtual void vf_28(int id, int other, bool on, bool a);
    DIALOG_CALLS
    virtual int vf_2c(int id, int what, int a, int value);
#if VERSION > 8
    virtual void vf_30(); virtual int vf_34(); virtual void vf_38(int a);        // (in the table of the menu below, 007541f4)
#endif
    int FUN_0047d2d0(int id, int what, int a, const void *value);
#if VERSION > 7
    void RemoveItem_v1512(int id, int at) { vf_2c(id, 0x27, at, 0); }
    void SetItemValue_v1512(int id, int at, int value) { vf_2c(id, 0x25, at, value); }
#endif
    Window_v26_00448310 *m_04;
    int m_08;
    char m_0c;
#if VERSION > 8
    int m_10;
#else
    char m_10[4];
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
#if VERSION > 8
    virtual int FUN_0047ddc0();
    virtual int FUN_0047dde0();
#else
    int FUN_0047ddc0();
#endif
};

// What the quests are drawn from, by tag.
class Class_0049fb90 {
public:
    int m_00;                   // 'Rel' once it has been released
    int m_04;
    int m_08;
    int m_0c;                   // the quest
#if VERSION > 7
    bool FUN_v26_004a3ac0();
    int Quest() { return m_0c; }
#endif
};

#if VERSION > 8
// What is played, by the name game_io.cpp has for it (its copy, 0044e500, is the program's).
struct Guid_v1522 {
    int m_00[4];
};
class Quests_004b6a80 {
public:
    void SetQuest(int quest, const Guid_v1522 &key) { m_2a4 = quest; m_2a8 = key; }
    char pad0[0x2a4];
    int m_2a4;
    Guid_v1522 m_2a8;
};
#else
class Quests_004b6a80 {
public:
    int FUN_004b6140(int quest);
    int FUN_v26_004b9450(int quest);
    const CYString &FUNPDZ_v26_004ba010(int kind);
    const CYString *FUN_v26_004b9eb0(int quest);        // its title
    int FUN_v26_004b9090(int quest);
    std::map<unsigned long, Class_0049fb90> &All() { return m_164; }
    void Play(int quest) { m_174 = quest; }
    char m_00[0x164];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    std::map<unsigned long, Class_0049fb90> m_164;
    int m_174;                                          // the one that is played
};
#endif
Quests_004b6a80 *__cdecl FUN_004b6a80();

#if VERSION > 8
class Unit_00540ce0;
#define Id_v1522 Class_0045e5a0      // one type of the program, by its constructor's one place (src/game/units/VisibleUnitList.cpp): LIKELY
class Id_v1522 {                // the number of a quest
public:
    Id_v1522(Unit_00540ce0 *n) : m_00((int)n) {}
    Id_v1522(const Id_v1522 &o) : m_00(o.m_00) {}
    __declspec(dllimport) __forceinline operator int() const { return m_00; }       // FITTED: no copy of it
    int m_00;
};
struct Key_v1522 {              // a quest's mark, sixteen bytes
    unsigned long a;
    unsigned short b, c;
    char d[8];
};
void __cdecl FUN_v1522_00686720(int *id);
class Modding {
public:
    class Definition {
    public:
        CYString FUN_v1522_00535d60(const char *name, int at, bool wide) const;
    };
};
class Mod_v1522 : public Modding::Definition {};
class QuestDefinition {
public:
    int m_00;
    Key_v1522 key;
    int m_14[3];
    int Quest() const { return quest; }
    int quest;
    QuestDefinition();
};
// The quests.
class Class_004b5de0 {
public:
    bool FUN_v1522_0051c690(Id_v1522 quest);
    CYString FUN_v26_004b9eb0(Id_v1522 quest);          // its title
    Id_v1522 IdAt_v1522(int at);
    Key_v1522 KeyAt_v1522(int at);
    Mod_v1522 *FUN_v1522_00517f60(Id_v1522 quest);
    int FUN_004b64b0(Id_v1522 quest);
    const CYString &FUNATZ_v26_004ba010(int kind);
    int FUN_v26_004b8fd0(Id_v1522 quest);
    int FUN_v26_004b9090(Id_v1522 quest);
    char m_00[0x2a4];
    int m_2a4;                                          // the one that is played
    Key_v1522 m_2a8;
    Class_004b5de0();
    char m_2b8[0x324 - 0x2b8];
    const std::list<QuestDefinition> &Entries() const { return m_324; }
    std::list<QuestDefinition> m_324;
};
Class_004b5de0 *__cdecl FUNHWO_004b6a80();
#endif

class State_v26_00448310 {
public:
    CYText FUN_00416790(int id);
};
extern "C" State_v26_00448310 *__cdecl FUN_00415740();
extern "C" void __cdecl FUN_0047b340(unsigned ms, CYString *out, int a);

#if VERSION > 8
// A number with an assignment of its own, as in textlist_v26.h (LIKELY: the line's own assignment waits for it; the name is another
// file's, whose equal copy comes first in the program). FITTED: the dead call, by which it waits a round itself.
struct Fix {
    Fix &operator=(const Fix &o) { if (0) std::swap(*(char *)0, *(char *)0); m_00 = o.m_00; return *this; }
    int m_00;
};
// A line of the list: which of the quests it is, by its order, its number and its mark.
struct Line_v26_00448310 {
    Fix order;
    int quest;
    Key_v1522 key;
    CYString title;
    Line_v26_00448310() : quest((order.m_00 = -1, 0)) { FUN_v1522_00686720((int *)&key); }
    Line_v26_00448310(const Line_v26_00448310 &o) : quest((order.m_00 = o.order.m_00, o.quest)), key(o.key), title(o.title) {}
    bool operator<(const Line_v26_00448310 &o) const;
};
#else
// A line of the list.
struct Line_v26_00448310 {
    int quest;
#if VERSION > 7
    CYString title;
    Line_v26_00448310() : quest(0) {}
    int Quest() { return quest; }
    const CYString &Title() { return title; }
    Line_v26_00448310(int q) : quest(q) {}
#else
    const CYString *title;
#endif
};
#endif
#if VERSION > 8
#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_00474c10 {
    int FUN_v1522_00474c10();
    char m_00[0x20];
    int m_20;
};
// FUNCTION v1522 0x00474c10
int Class_v1522_00474c10::FUN_v1522_00474c10()
{
    if (0) std::swap(*(char *)0, *(char *)0);   // FITTED: waits a round
    return m_20;
}
#endif

// By the titles, as LineLess has it.
// FUNCTION v1522 0x00474c20
bool Line_v26_00448310::operator<(const Line_v26_00448310 &o) const
{
    return title < o.title;
}
#endif
#if VERSION > 8
typedef std::less<Line_v26_00448310> LineLess_v26_00448310;
#else
struct LineLess_v26_00448310 {
    bool operator()(const Line_v26_00448310 &a, const Line_v26_00448310 &b) const { return a.title < b.title; }
};
#endif

// The list: in order of the titles.
typedef RWTValSortedVector<Line_v26_00448310, LineLess_v26_00448310> Lines_v26_00448310;
#if VERSION > 8
// The same list as a class of its own, which nothing in the program uses (LIKELY: its constructor, its destructor and a search by the order).
class OrderedLines_v1522 : public Lines_v26_00448310 {
public:
    int Find(int order);
};
// 0 if a line of that order is in the list, else -1.
// FUNCTION v1522 0x00475d50
int OrderedLines_v1522::Find(int order)
{
    for (const_iterator i = begin(); i != end(); ++i)
        if ((*i).order.m_00 == order)
            return 0;
    return -1;
}
#endif

#if VERSION > 7 && VERSION <= 8        // (2018: its copy is in an earlier object, 004546b0)
// FUNCTION v1512 0x0044cc30
int DialogController::v1512_18(int a, int b)
{
    return 0;
}
#endif

#if VERSION <= 8        // (2018: the copies of an earlier object, 004546c0, 004546d0, 004546e0)
// FUNCTION v26 0x004482e0
void DialogController::V7(int a, int b, int c, int d)
{
}

// FUNCTION v26 0x004482f0
int DialogController::V4(int a)
{
    return 0;
}

// FUNCTION v26 0x00448300
int DialogController::V5(int a)
{
    return 0;
}
#endif

#if VERSION > 8
// The dialog, which keeps the lines.
class ReleasedMenu_v1522 : public SimpleMenu {
public:
    ReleasedMenu_v1522(unsigned id) : SimpleMenu(id) {}
    void Fill();
    OrderedLines_v1522 m_14;
};
#endif

// Fills the list with the released quests.
// FUNCTION v26 0x00448310
#if VERSION > 8
void ReleasedMenu_v1522::Fill()
{
    while (vf_2c(0x238c, 0x18, 0, 0) != 0)
        vf_2c(0x238c, 0x27, 0, 0);
    Class_004b5de0 *quests = FUNHWO_004b6a80();
    std::list<QuestDefinition>::const_iterator it = quests->Entries().begin();
#if VERSION > 8
    for (int n = 0; it != quests->Entries().end(); it++, ++n) {
#else
    for (int n = 0; it != quests->Entries().end(); ++it, ++n) {
#endif
        const QuestDefinition &e = *it;
        if (FUNHWO_004b6a80()->FUN_v1522_0051c690((Unit_00540ce0 *)e.Quest())) {
            int id = e.Quest();
            Line_v26_00448310 line;
            line.order.m_00 = n;
            line.quest = id;
            line.title = FUNHWO_004b6a80()->FUN_v26_004b9eb0((Unit_00540ce0 *)id);
            m_14.insert(line);
        }
    }
    for (Lines_v26_00448310::iterator i = m_14.begin(); i != m_14.end(); i++) {
        int order = (*i).order.m_00;
        int at = AddText(0x238c, -1, (*i).title);
        vf_2c(0x238c, 0x25, at, (int)order);
    }
    Control_v26_00448310 *list = m_04->FUN_004bc2e0(0x238c);
    if (list) {
        list->vf_9c(0x1b, 0, 0);
        list->vf_9c(0x21, 0, 0);
    }
    vf_28(0x238d, 0x238c, 1, 0);
}
#else
void __cdecl FUN_v26_00448310(DialogView *view)
{
    while (view->vf_2c(0x238c, 0x18, 0, 0) != 0)
#if VERSION > 7
        view->RemoveItem_v1512(0x238c, 0);
#else
        view->vf_2c(0x238c, 0x27, 0, 0);
#endif
    Lines_v26_00448310 lines;
    std::map<unsigned long, Class_0049fb90> &all = FUN_004b6a80()->All();
    for (std::map<unsigned long, Class_0049fb90>::iterator it = all.begin(); it != all.end(); it++) {
#if VERSION > 7
        Class_0049fb90 &quest = (*it).second;
        if (quest.FUN_v26_004a3ac0()) {
            int id = quest.Quest();
            Line_v26_00448310 line;
            line.quest = id;
            line.title = *FUN_004b6a80()->FUN_v26_004b9eb0(id);
            lines.insert(line);
        }
#else
        if ((*it).second.m_00 == 0x26c6552) {
            Line_v26_00448310 line;
            line.quest = (*it).second.m_0c;
            line.title = FUN_004b6a80()->FUN_v26_004b9eb0(line.quest);
            lines.insert(line);
        }
#endif
    }
    for (Lines_v26_00448310::iterator i = lines.begin(); i != lines.end(); ++i) {
#if VERSION > 7
        Line_v26_00448310 &line = *i;
        int id = line.Quest();
        int at = view->AddText(0x238c, -1, line.Title());
        view->SetItemValue_v1512(0x238c, at, id);
#else
        Line_v26_00448310 line = *i;
        int at = view->AddText(0x238c, -1, line.title);
        view->vf_2c(0x238c, 0x25, at, (int)line.quest);
#endif
    }
    Control_v26_00448310 *list = view->m_04->FUN_004bc2e0(0x238c);
    if (list) {
#if VERSION > 7
        list->Select_v1512(0);
        list->ShowItem_v1512(0);
#else
        list->vf_9c(0x1b, 0, 0);
        list->vf_9c(0x21, 0, 0);
#endif
    }
    view->vf_28(0x238d, 0x238c, 1, 0);
}
#endif

// Lets the player pick a released quest.
// FUNCTION v26 0x004484c0
unsigned __cdecl FUN_v26_004484c0()
{
#if VERSION > 8
    ReleasedMenu_v1522 menu('8dPA');
#else
    SimpleMenu menu('8dPA');
#endif
    unsigned result;
    menu.FUN_0047d2d0(0x238c, 7, 0, (const void *)FUN_v26_004485a0);
#if VERSION > 8
    menu.Fill();
#else
    FUN_v26_00448310(&menu);
#endif
    for (;;) {
        switch (menu.FUN_0047ddc0()) {
        case 0x2328: {
            int at = menu.FUN_0047d2d0(0x238c, 0x22, 0, 0);
            if (at != -1) {
                int quest;
                menu.FUN_0047d2d0(0x238c, 0x37, at, &quest);
#if VERSION > 8
                ((Quests_004b6a80 *)FUNHWO_004b6a80())->SetQuest(FUNHWO_004b6a80()->IdAt_v1522(quest).m_00, (const Guid_v1522 &)FUNHWO_004b6a80()->KeyAt_v1522(quest));
#else
                FUN_004b6a80()->Play(quest);
#endif
                result = '44PA';
                goto done;
            }
            break;
        }
        case 0x2329:
            result = '03PA';
            goto done;
        }
    }
done:
    return result;
}

// The list's messages.
// FUNCTION v26 0x004485a0
void __cdecl FUN_v26_004485a0(Control_v26_00448310 *c, int msg, int a, int b)
{
#if VERSION > 8
    if (0) *(Lines_v26_00448310::const_iterator *)0 != *(Lines_v26_00448310::const_iterator *)0;   // FITTED: waits a round
#endif
    switch (msg) {
    case 0x1b:
        if (a != -1) {
#if VERSION > 8
            State_v26_00448310 *state = FUN_00415740();
            int at;
            c->vf_9c(0x37, a, &at);
            int quest = FUNHWO_004b6a80()->IdAt_v1522(at);
            Class_004b5de0 *quests = FUNHWO_004b6a80();
            CYString about;
            Mod_v1522 *mod = quests->FUN_v1522_00517f60((Unit_00540ce0 *)quest);
            if (mod)
                about = mod->FUN_v1522_00535d60("Short", -1, false);
            CYString name(quests->FUNATZ_v26_004ba010(quests->FUN_004b64b0((Unit_00540ce0 *)quest)));
            CYString text;
            int times = quests->FUN_v26_004b8fd0((Unit_00540ce0 *)quest);
            if (times) {
                CYString time;
                FUN_0047b340(quests->FUN_v26_004b9090((Unit_00540ce0 *)quest), &time, 1);
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(0x89), name.print(), times, time.print());
            } else {
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(0x88), name.print());
            }
            CYString all;
            if (about.length() > 0)
                FUN_v26_004d3a90(&all, "%s\r\n%s", text.print(), about.print());
            else
                all = text;
            Text_v1522 *out = (Text_v1522 *)c->Window()->FUN_004bc2e0(0x232c);
            if (out) {
                out->vf_9c(0x5c, 0, &all);
                int first, last;
                out->Lines()->FUN_004d0d20(&first, &last, -1);
            }
#else
            State_v26_00448310 *state = FUN_00415740();
            CYString text;
            int quest;
            c->vf_9c(0x37, a, &quest);
            Quests_004b6a80 *quests = FUN_004b6a80();
            CYString name(quests->FUNPDZ_v26_004ba010(quests->FUN_v26_004b9450(quest)));
            int times = quests->FUN_004b6140(quest);
            if (times) {
                CYString time;
                FUN_0047b340(quests->FUN_v26_004b9090(quest), &time, 1);
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(TEXT_ID(0x88)), name.print(), times, time.print());
            } else {
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(TEXT_ID(0x87)), name.print());
            }
            c->Window()->vf_64(0x232c, 0x5c, 0, &text);
#endif
        }
        break;
    case 0x2f:
        if (((int *)b)[5] == 0x11) {
            c->vf_a0(0x2f, a, b);
            if (c->Window()->FUN_004bc2e0(0x2328)->vf_20() == 0)
                c->Window()->vf_64(0x2328, 9, 1, 0);
        }
        break;
    case 0x45:
        if (c->Window()->FUN_004bc2e0(0x2328)->vf_20() == 1) {
            c->Window()->FUN_004bd730(0x2328);
            c->Window()->vf_64(0x2328, 9, 0, 0);
            c->Window()->m_59 = 1;
        }
        break;
    }
    c->vf_a0(msg, a, b);
}


#endif
