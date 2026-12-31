// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj151 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the list of the expansion's hall of champions.
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include <map>
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "game/ui/expansionbuilding.h"
// AT v107 0x0048b530 ?_Advance@std@@YAXAAViterator@?$_Tree@KU?$pair@$$CBKH@std@@U_Kfn@?$map@KHU?$less@K@std@@V?$allocator@H@2@@2@U?$less@K@2@V?$allocator@H@2@@1@HUbidirectional_iterator_tag@1@@Z
// AT 0x005c7a30 ??0Call_005c7a30@@QAE@ABVCYString@@@Z
// AT 0x005c7a90 ??1Call_005c7a30@@QAE@XZ
// AT 0x004dced0 ??0Class_004dced0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dced0@@QAE@XZ

// A list's picture set and the pictures in it.
class Class_004e7d30 {
public:
    int m_00;
    int m_04;
};
class Class_004cc970 {
public:
    int FUN_004ccaa0(int i);
    Class_004e7d30 *FUN_004ccad0(int i);
};

// A picture to draw (its functions are in DirectXVersion.cpp).
class Class_004dced0 {
public:
    Class_004dced0();
    ~Class_004dced0();
    void FUN_004dcfe0(int mode);
    void FUN_004dd030(int id);
    void FUN_004dd080(int image);
    void FUN_004dd0a0(int base);
    void FUN_004dd940(int shift);
    void FUN_004dd950();
#if VERSION > 8
    int m_00[0x1c / 4];
#else
    char m_00[0x1c];
#endif
    int m_1c;
#if VERSION > 8
    int m_20[0xc / 4];
#else
    char m_20[0xc];
#endif
    Class_004cc970 *m_2c;
#if VERSION > 8
    int m_30[0x3c / 4];
#else
    char m_30[0x3c];
#endif
};

// A description of a kind of unit, and their table.
class GameDescData {
public:
    virtual ~GameDescData();
    int m_04;
#if VERSION > 8
    int m_08[8 / 4];
#else
    char m_08[8];
#endif
#if VERSION > 8
    const CYString *Name() const { return m_10; }
#else
    CYString *Name() { return m_10; }
#endif
#if VERSION > 8
    int Id()
    {
        if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the copy stands among those that wait for a template
        return m_04;
    }
#else
    int Id() { return m_04; }
#endif
    CYString *m_10;
};
typedef DescTable<GameDescData> Table_0053be00;
extern Table_0053be00 *gG_006fa8b4;

// A call of a script's function.
class Call_005c7a30 {
public:
    Call_005c7a30(const CYString &name);
    ~Call_005c7a30();
    void FUN_005c7ad0(int n);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};

#if VERSION > 8
#define Pair_00485af0 Point2                       // (its name in the other files)
#endif
struct Pt_00485af0 {
    int x, y;
};
struct Pair_00485af0 : Pt_00485af0 {
    Pair_00485af0() {}
    Pair_00485af0(const Pair_00485af0 &o) { x = o.x; y = o.y; }
};
void FUN_00485af0(int a, int b, Pair_00485af0 p);

class HallOfChampionsP2_Controller : public StatsWindowController {
public:
    HallOfChampionsP2_Controller(int a, int b);
    virtual ~HallOfChampionsP2_Controller();
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    void FUN_v107_0048aa30();
    void FUN_v107_0048aef0(int id, int cost, int gold);
    void FUN_v107_0048af50();
    bool NoRows() { if (m_14->Send(0x1388, 0x18, 0, 0) > 0) return false; return true; }
};
int FUN_v107_0048b3a0(int id, int n);
int FUN_v107_0048b430(int id, int n);

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#define HOST(v) ((Window_004bc2e0 *)((const Pair_0043f3e0 *)(v))->Second())
#endif
// FUNCTION v107 0x0048a8f0
void FUN_v107_0048a8f0(Class_004dced0 *picture, GameDescData *desc)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    picture->FUN_004dcfe0(1);
    picture->FUN_004dd030(0x32395849);
    picture->FUN_004dd080(0);
    picture->FUN_004dd0a0(0);
    picture->m_1c = 0;
    picture->FUN_004dd940(9);
    picture->FUN_004dd950();
    Class_004cc970 *set = picture->m_2c;
    int i;
    Class_004e7d30 *e;
#if VERSION >= V1_1_0_11
    unsigned id = desc->m_04;       // two kinds show the picture of another
    if (id == '1sVB')
        id = '1nVB';
#else
#define id desc->m_04
#endif
    for (i = 0; (e = set->FUN_004ccad0(i)) != 0; i++) {
        if (e->m_04 == id) {
            picture->FUN_004dd080(set->FUN_004ccaa0(i));
            return;
        }
    }
#if VERSION >= V1_1_0_11
    if (id == '1mVB')
        id = '1AVB';
#endif
    picture->FUN_004dd030(0x34395849);
    picture->FUN_004dd950();
    set = picture->m_2c;
    for (i = 0; (e = set->FUN_004ccad0(i)) != 0; i++) {
        if (e->m_04 == id) {
            picture->FUN_004dd080(set->FUN_004ccaa0(i));
            return;
        }
    }
}
#undef id

#if VERSION > 8
extern int g_v107_0069af64;
// FUNCTION v1522 0x004bbe70
int FUN_v1522_004bbe70()
{
    return g_v107_0069af64;
}
#endif

// FUNCTION v107 0x0048a9c0
HallOfChampionsP2_Controller::HallOfChampionsP2_Controller(int a, int b) : StatsWindowController(a, b)
{
}

int g_v107_0069af64;            // how the list is shown (1: with pictures)
CYString g_v107_0069af58(100);

// FUNCTION v107 0x0048aa30
void HallOfChampionsP2_Controller::FUN_v107_0048aa30()
{
#if VERSION > 8
    DialogView *window = Window();              // (both steps by name: the program has no copy of Control)
    Window_004bc2e0 *controls = HOST(window);
    Control_004bc2e0 *list = controls->FUN_004bc2e0(0x1388);
#else
    Control_004bc2e0 *list = Window()->Control(0x1388);
#endif
    int pictures = g_v107_0069af64 & 1;
    int n = list->v39(0x22, 0, 0);
    int current = 0;
    if (n != -1)
        list->v39(0x37, n, &current);
#if VERSION > 8
    int row = list->m_64;
#else
    int row = list->Top();
#endif
    int top = 0;
    list->v39(0x37, row, &top);
#if VERSION > 8
    while (m_14->Send(0x1388, 0x18, 0, 0) > 0)
#else
    while (!NoRows())
#endif
        m_14->Send(0x1388, 0x27, 0, 0);
    if (pictures) {
        list->m_50 = 0x28;
        list->m_58 = 0x1c;
    } else {
        list->m_50 = 0x10;
        list->m_58 = 0;
    }
    int select = 0;
    int first = 0;
    Player_00416750 *player = FUN_00415740()->FUN_00416750();
#if VERSION > 8
    // (FITTED: the cast; the program's order asks that iterator's own ++ is first used by std::advance)
    for (Player_00416750::Bounties::iterator it = player->First(); it != player->Last(); ++(Player_00416750::Bounties::const_iterator &)it) {
#else
    for (Player_00416750::Bounties::iterator it = player->First(); it != player->Last(); ++it) {
#endif
#if VERSION > 8
        const unsigned long &key = (*it).first;
        unsigned long value = key;
        GameDescData *desc = gG_006fa8b4->Rec(value);
#else
        GameDescData *desc = gG_006fa8b4->Rec((*it).first);
#endif
        if (desc) {
            int at;
#if VERSION > 8
            CYString *name = (CYString *)desc->Name();
#else
            CYString *name = desc->Name();
#endif
            if (pictures) {
                FUN_v26_004d3ae0(&g_v107_0069af58, &FUN_00415740()->FUN_00416790(0x1a4), name->print(), (*it).second);
                at = Window()->AddText(0x1388, -1, g_v107_0069af58);
                Class_004dced0 picture;
                FUN_v107_0048a8f0(&picture, desc);
#if VERSION > 8
                Window()->m_04->V25(0x1388, 0x24, at, (int)&picture);       // (no copy of Message in the program)
#else
                Window()->Message(0x1388, 0x24, at, (int)&picture);
#endif
            } else {
                at = Window()->AddText(0x1388, -1, name);
            }
            if (at != -1) {
                list->v39(0x25, at, (void *)desc->Id());
                if (current && current == desc->Id())
                    select = at;
                if (top && top == desc->Id())
                    first = at;
            }
        }
    }
    list->v39(0x1b, select, 0);
    list->v39(0x21, first, (void *)1);
    Window()->v10(0x1392, 0x1388, 1, 0);
    FUN_v107_0048af50();
}

// FUNCTION v107 0x0048aea0
void HallOfChampionsP2_Controller::V1()
{
#if VERSION > 7
    m_v1512_20 = 1;
    Place_v1512_0047c120();
#endif
    m_14->m_04->V25(0x138c, 0xb, g_v107_0069af64 & 1, 0);
    m_14->v10(0x1392, 0x1388, 1, 0);
    FUN_v107_0048aa30();
    StatsWindowController::V1();
    V8();
}

// FUNCTION v107 0x0048aef0
void HallOfChampionsP2_Controller::FUN_v107_0048aef0(int id, int cost, int gold)
{
#if VERSION > 8
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    if (cost > gold)
        m_14->Send(id, 0xa, 1, 0);
    else
        m_14->Send(id, 0xa, 0, 0);
    m_14->SetNumber(id, cost, 0);
}

// FUNCTION v107 0x0048af50
void HallOfChampionsP2_Controller::FUN_v107_0048af50()
{
    int id = 0;
    Class_00415740 *game = FUN_00415740();
    Player_00416750 *player = game->FUN_00416750();
    int gold = player->v8(0x505041);
    int n = m_14->Send(0x1388, 0x22, 0, 0);
    if (n != -1) {
        Player_00416750::Bounties::iterator it = player->First();
        std::advance(it, n);
        id = (*it).first;
    }
    FUN_v107_0048aef0(0x802, FUN_v107_0048b430(id, 1), gold);
    FUN_v107_0048aef0(0x803, FUN_v107_0048b430(id, 2), gold);
}

// FUNCTION v107 0x0048b060
void FUN_v107_0048b060(int flag, bool on)
{
    if (on)
        g_v107_0069af64 |= flag;
    else
        g_v107_0069af64 &= ~flag;
}

// FUNCTION v107 0x0048b090
int HallOfChampionsP2_Controller::V3(int a)
{
    int result = 0;
    Class_00415740 *game = FUN_00415740();
    Unit_00477450 *unit = FUN_00477450();
    int kind = 0;
    switch (a) {
    case 0x803:
        kind = 2;
        break;
    case 0x802:
        kind = 1;
        break;
    case 0x1388:
        FUN_v107_0048af50();
        break;
    case 0x138c:
        FUN_v107_0048b060(1, m_14->m_04->V25(0x138c, 0xc, 0, 0) != 0);
        FUN_v107_0048aa30();
        break;
    case 0x1f44:
        game->FUN_00417e40(unit);
        result = 1;
        break;
    default:
        result = StatsWindowController::V3(a);
        break;
    }
    if (kind && m_14->Send(0x1388, 0x18, 0, 0)) {
        Player_00416750 *player = FUN_00415740()->FUN_00416750();
        Player_00416750::Bounties::iterator it = player->First();
        std::distance(it, player->Last());
#if VERSION > 8
        DialogView *window = Window();
        Window_004bc2e0 *controls = HOST(window);
        int n = controls->FUN_004bc2e0(0x1388)->v39(0x22, 0, 0);
#else
        int n = Window()->Control(0x1388)->v39(0x22, 0, 0);
#endif
        std::advance(it, n);
        int id = (*it).first;
        Pair_00485af0 p;
#if VERSION > 8
        p.y = ((Unit_00477450 *)Through((Class_Stream_004c0dc0 *)FUN_00477450()))->m_60;
#else
        p.y = FUN_00477450()->m_60;
#endif
        p.x = kind;
        FUN_00485af0(0x14, id, p);
#if VERSION > 7
        Choose_v1512_0047c850();
#endif
        FUN_00415740()->FUN_00416620(0x3030584d, FUN_00477450(), 0, 0);
        result = 1;
    }
    return result;
}

// FUNCTION v107 0x0048b310
bool HallOfChampionsP2_Controller::V2(int a, int b, CYString *c)
{
    return StatsWindowController::V2(a, b, c);
}

// FUNCTION v107 0x0048b330
void HallOfChampionsP2_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}

// FUNCTION v107 0x0048b350
void HallOfChampionsP2_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c == 0xe435358)
        FUN_v107_0048aa30();
    StatsWindowController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048b390
HallOfChampionsP2_Controller::~HallOfChampionsP2_Controller()
{
}

// FUNCTION v107 0x0048b3a0
int FUN_v107_0048b3a0(int id, int n)
{
    Call_005c7a30 call("HallOfChampions_Bounty_Period");
    call.FUN_005c7ad0(n);
    call.FUN_005c7ce0();
    return call.FUN_005c7ca0();
}

// FUNCTION v107 0x0048b430
int FUN_v107_0048b430(int id, int n)
{
    Call_005c7a30 call("HallOfChampions_Bounty_Cost");
    call.FUN_005c7ad0(n);
    call.FUN_005c7ce0();
    return call.FUN_005c7ca0();
}
#endif
// AT v1522 0x007e05ec ?g_v107_0069af58@@3VCYString@@A
