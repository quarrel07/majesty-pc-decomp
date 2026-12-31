// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj148 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog of the expansion's embassy.
// AT v107 0x00489820 ?FUN_v107_00489820@Unit_00477450@@QAEHXZ
// AT 0x0045c730 ??0Base_GuildController@@QAE@HH@Z
// AT 0x0045d120 ?V1@Base_GuildController@@UAEXXZ
// AT 0x0045d140 ?V2@Base_GuildController@@UAE_NHHPAVCYString@@@Z
// AT 0x0045d650 ?V3@Base_GuildController@@UAEHH@Z
// AT 0x0045d810 ?V7@Base_GuildController@@UAEXHHIH@Z
// AT 0x0054d8d0 ?FUN_0054d8d0@Handle_0054d8a0@@QAEPAUHolder_0054d8d0@@H@Z
// AT 0x004dced0 ??0Sub_004dd190@@QAE@XZ
// AT 0x004dcfb0 ??1Sub_004dd190@@QAE@XZ
// AT 0x004bc2e0 ?FUN_004bc2e0@Window_004bc2e0@@QAEPAVControl_004bc2e0@@H@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if EXPANSION
#if VERSION > 7
#include <comdef.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "game/ui/expansionbuilding.h"
#if VERSION > 8
class GameDescData {            // (the kind's description, by the name the finished object 060 has for this getter)
public:
    unsigned Id() const { return m_04; }
    int m_00;
    unsigned m_04;
};
#define KindId(k) (((const GameDescData *)(k))->Id())
#endif
#include <vector>
#else
#include "game/ui/expansionbuilding.h"
#endif
#pragma hdrstop
#include "rw/tvsrtvec.h"     // FITTED for the order of the functions: the initializers in front

// A map place, passed by value to FUN_00485af0; a plain 0 stands for no place.
#if VERSION > 8
#define Pair_00485af0 Point2             // (the name the other files have for it)
#endif
struct Pair_00485af0 {
    int x, y;
    Pair_00485af0(int a = 0, int b = 0) : x(a), y(b) {}
};
void FUN_00485af0(int a, int b, Pair_00485af0 p);

class Sub_004dd190 {
public:
    Sub_004dd190();
    ~Sub_004dd190();
    int m_00[27];
};

class Base_GuildController : public Base_BuildingController {
public:
    Base_GuildController(int a, int b);
    virtual ~Base_GuildController() {}
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V11();
    virtual int V12(int a);
    virtual bool V13(const CYString **out);
    virtual void V14();
};

class Embassy_Controller : public Base_GuildController {
public:
    Embassy_Controller(int a, int b);
#if VERSION > 8
    virtual ~Embassy_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#endif
    virtual void V1();
    virtual bool V2(int a, int b, CYString *c);
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V14();
    void FUN_v107_004891a0();
};

#if VERSION > 8
#define make_pair(a, b) pair<unsigned long, int>(a, b)      // (no copy of make_pair in the program)
#endif

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#define HOST(v) ((Window_004bc2e0 *)((const Pair_0043f3e0 *)(v))->Second())
#endif
#if VERSION > 8
// FUNCTION v107 0x004894b0
void Embassy_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}
#endif

#if VERSION > 8
// FUNCTION v107 0x00489700
bool Embassy_Controller::V2(int a, int b, CYString *c)
{
    Class_00415740 *game = FUN_00415740();
    bool result = false;
    switch (a) {
    case 0x1194:
    case 0x1195: {
        World_00540ce0 *world = ((GenUnit *)FUN_00477450())->m_84;
        Player_006fa87c *player = world->v6(((GenUnit *)FUN_00477450())->v7());
        bool rich = player->v8(0x505041) >= FUN_00477450()->FUN_00541860(0x14d4541, 0);
        bool ready = FUN_00477450()->FUN_00541860(0x54d4541, 0) != 0;
        if (!rich) {
            FUN_v26_004d3ae0(c, &game->FUN_00416790(0x1f));
            result = true;
        } else if (!ready) {
            FUN_v26_004d3ae0(c, &game->FUN_00416790(0x1a2));
            result = true;
        }
        break;
    }
    default:
        result = Base_GuildController::V2(a, b, c);
        break;
    }
    return result;
}
#endif

#if VERSION > 8
// FUNCTION v107 0x00489100
int Embassy_Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x22ab:
    case 0x22ac:
        FUN_00485af0(0x16, FUN_00477450()->m_60, 0);
        break;
    case 0x1f12:
        result = Base_GuildController::V3(0x1f52);
        break;
    default:
        result = Base_GuildController::V3(a);
        break;
    }
    return result;
}
#endif

#if VERSION > 8
// FUNCTION v107 0x004891a0
void Embassy_Controller::FUN_v107_004891a0()
{
    GSUnit *unit = (GSUnit *)FUN_00477450();
    Class_00415740 *game = FUN_00415740();
    GenUnit *embassy = (GenUnit *)FUN_00477450();
    World_00540ce0 *world = embassy->m_84;
    Player_006fa87c *player = world->v6(((GenUnit *)FUN_00477450())->v7());
    int id = unit->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(id) & 1) {
        Window()->Send(0x22ab, 0xa, 1, 0);
        Window()->Send(0x22ac, 0xa, 1, 0);
        Window()->Show(0x1194, 1);
        Bar_v107_0048a6d0 bar;
        bar.m_00 = 7;
        bar.m_08 = 0;
        bar.m_04 = 0;
        bar.m_0c = 0;
        Window()->Send(0x1194, 0x29, 0, &bar);
        return;
    }
    if (((Unit_00477450 *)unit)->FUN_00541860(0x44d4541, 0)) {
        Window()->Show(0x22ab, 0);
        Window()->Show(0x22ac, 1);
        Window()->Send(0x22ac, 0xa, 0, 0);
        int price = FUN_00477450()->FUN_00541860(0x14d4541, 0);
        int total = FUN_00477450()->FUN_00541860(0x34d4541, 0);
        int done = FUN_00477450()->FUN_00541860(0x24d4541, 0);
        if (done <= total) {
            Window()->Show(0x1195, 1);
            bool rich = player->v8(0x505041) >= FUN_00477450()->FUN_00541860(0x14d4541, 0);
            bool ready = FUN_00477450()->FUN_00541860(0x54d4541, 0) != 0;
            CYString &text = g_v26_0067ede8;
            if (rich && ready)
                text.clear();
            else
                text = "\001FF0000";
            if (!ready)
                FUN_v26_004d3b70(&text, &game->FUN_00416790(0x1a1));
            else
                FUN_v26_004d3b70(&text, &game->FUN_00416790(0x1a0), price);
            Window()->SetString(0x1195, text);
            Window()->Show(0x1194, 1);
            Bar_v107_0048a6d0 bar;
            bar.m_00 = 7;
            bar.m_08 = 0;
            bar.m_04 = done;
            bar.m_0c = total;
            Window()->Send(0x1194, 0x29, 0, &bar);
            Window()->Send(0x1194, 8, 0, 0);
        }
    } else {
        Window()->Show(0x22ac, 0);
        Window()->Show(0x22ab, 1);
        Window()->Send(0x22ab, 0xa, 0, 0);
        Window()->Show(0x1194, 0);
        Window()->Show(0x1195, 0);
    }
}
#endif

#if VERSION > 8
// FUNCTION v107 0x004890e0
void Embassy_Controller::V1()
{
    FUN_v107_004891a0();
    Base_GuildController::V1();
}
#endif

#if VERSION > 8
// FUNCTION v107 0x00489160
void Embassy_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c == 0x9435358)
        FUN_v107_004891a0();
    Base_GuildController::V7(a, b, c, d);
}
#endif

// FUNCTION v107 0x00488f50
Embassy_Controller::Embassy_Controller(int a, int b) : Base_GuildController(a, b)
{
    unsigned long key = FUN_00415740()->m_24;
    AddKey(std::make_pair(key, 0));
    AddKey(std::make_pair((unsigned long)FUN_00477450()->m_60, 1));
}
#if VERSION > 8
// INLINE v1522 0x004baa10 ??1Embassy_Controller@@UAE@XZ
#endif

#if VERSION <= 8
// FUNCTION v107 0x004890e0
void Embassy_Controller::V1()
{
    FUN_v107_004891a0();
    Base_GuildController::V1();
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x00489100
int Embassy_Controller::V3(int a)
{
    int result = 0;
    switch (a) {
    case 0x22ab:
    case 0x22ac:
#if VERSION > 8
#if VERSION > 8
        FUN_00485af0(0x16, FUN_00477450()->m_60, 0);
#else
        FUN_00485af0(0x16, FUN_00477450()->m_70, 0);
#endif
#else
        FUN_00485af0(0x16, FUN_00477450()->FUN_v107_00489820(), 0);
#endif
        break;
    case 0x1f12:
        result = Base_GuildController::V3(0x1f52);
        break;
    default:
        result = Base_GuildController::V3(a);
        break;
    }
    return result;
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x00489160
void Embassy_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c == 0x9435358)
        FUN_v107_004891a0();
    Base_GuildController::V7(a, b, c, d);
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004891a0
void Embassy_Controller::FUN_v107_004891a0()
{
#if VERSION > 7
    GSUnit *unit = (GSUnit *)FUN_00477450();
#else
    GSUnit *unit = dynamic_cast<GSUnit *>((GenUnit *)FUN_00477450());
#endif
    Class_00415740 *game = FUN_00415740();
#if VERSION > 7
    GenUnit *embassy = (GenUnit *)FUN_00477450();
    World_00540ce0 *world = embassy->m_84;
#else
    World_00540ce0 *world = ((GenUnit *)FUN_00477450())->m_84;
#endif
    Player_006fa87c *player = world->v6(((GenUnit *)FUN_00477450())->v7());
    int id = unit->m_60;
    if (FUN_00485fd0()->FUN_0048d5b0(id) & 1) {
        Window()->Send(0x22ab, 0xa, 1, 0);
        Window()->Send(0x22ac, 0xa, 1, 0);
        Window()->Show(0x1194, 1);
        Bar_v107_0048a6d0 bar;
        bar.m_00 = 7;
        bar.m_08 = 0;
        bar.m_04 = 0;
        bar.m_0c = 0;
        Window()->Send(0x1194, 0x29, 0, &bar);
        return;
    }
    if (((Unit_00477450 *)unit)->FUN_00541860(0x44d4541, 0)) {
        Window()->Show(0x22ab, 0);
        Window()->Show(0x22ac, 1);
        Window()->Send(0x22ac, 0xa, 0, 0);
        int price = FUN_00477450()->FUN_00541860(0x14d4541, 0);
        int total = FUN_00477450()->FUN_00541860(0x34d4541, 0);
        int done = FUN_00477450()->FUN_00541860(0x24d4541, 0);
        if (done <= total) {
            Window()->Show(0x1195, 1);
            bool rich = player->v8(0x505041) >= FUN_00477450()->FUN_00541860(0x14d4541, 0);
            bool ready = FUN_00477450()->FUN_00541860(0x54d4541, 0) != 0;
            CYString &text = g_v26_0067ede8;
            if (rich && ready)
                text.clear();
            else
                text = "\001FF0000";
            if (!ready)
                FUN_v26_004d3b70(&text, &game->FUN_00416790(0x1a1));
            else
                FUN_v26_004d3b70(&text, &game->FUN_00416790(0x1a0), price);
            Window()->SetString(0x1195, text);
            Window()->Show(0x1194, 1);
            Bar_v107_0048a6d0 bar;
            bar.m_00 = 7;
            bar.m_08 = 0;
            bar.m_04 = done;
            bar.m_0c = total;
            Window()->Send(0x1194, 0x29, 0, &bar);
            Window()->Send(0x1194, 8, 0, 0);
        }
    } else {
        Window()->Show(0x22ac, 0);
        Window()->Show(0x22ab, 1);
        Window()->Send(0x22ab, 0xa, 0, 0);
        Window()->Show(0x1194, 0);
        Window()->Show(0x1195, 0);
    }
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x004894b0
void Embassy_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}
#endif

#if VERSION > 8
// The members of a list in 2018: a vector.
struct Items_v1522 {
    char m_00[8];
    std::vector<Item_0054d8d0> m_08;
};

// FUNCTION v107 0x004894d0
#else
// FUNCTION v107 0x004894d0
#endif
void Embassy_Controller::V14()
{
#if VERSION > 8
    if (0) AddKey(std::make_pair(0ul, 0));        // FITTED: no code; the function waits for the copies this one needs, and so stands where the program has it
#endif
    int count = V12(0);
    Sub_004dd190 painter;
    if (count) {
        Window()->Show(0x1f18, 1);
        Window()->Show(0x1f52, 1);
        Window()->Show(0x1f0d, 1);
        Unit_00477450 *unit = FUN_00477450();
        Holder_0054d8d0 *held = unit->m_94.FUN_0054d8d0(0x64);
#if VERSION > 8
        std::vector<Item_0054d8d0>::iterator item;
        DialogView *window = Window();      // (both steps by name: the program has no copy of Control)
        Window_004bc2e0 *controls = HOST(window);
        Control_004bc2e0 *picture = controls->FUN_004bc2e0(0x1f52);
        Unit_00477450 *first;
        if (held) {
            item = ((Items_v1522 *)held)->m_08.begin();
            first = (*item).m_00;
#else
        Control_004bc2e0 *picture = Window()->Control(0x1f52);
        Item_0054d8d0 *item;
        Unit_00477450 *first;
        if (held) {
            item = held->m_0c;
            first = item->m_00;
#endif
            Kind_00477450 *kind = first->m_18;
#if VERSION > 8
            picture->v39(0x40, KindId(kind), (void *)1);
#else
            picture->v39(0x40, kind->Id(), (void *)1);
#endif
            picture->v39(0x42, 0, (void *)0x3ea);
        }
#if VERSION > 8
        Unit_00477450 *second;
#if VERSION > 8
        if (count > 1 && (second = (*++item).m_00, KindId(first->m_80) != KindId(second->m_80))) {
#else
        if (count > 1 && first->m_80->Id() != (second = (*++item).m_00)->m_80->Id()) {
#endif
#else
        if (count > 1 && first->m_80->Id() != item[1].m_00->m_80->Id()) {
            Unit_00477450 *second = item[1].m_00;
#endif
            Window()->Show(0x1f0e, 1);
            Window()->Show(0x1f12, 1);
            Window()->Show(0x1f14, 1);
            Window()->SetNumber(0x1f0d, 1, 0);
#if VERSION > 8
            DialogView *window = Window();
            Window_004bc2e0 *controls = HOST(window);
            picture = controls->FUN_004bc2e0(0x1f12);
#else
            picture = Window()->Control(0x1f12);
#endif
            Kind_00477450 *kind = second->m_18;
#if VERSION > 8
            picture->v39(0x40, KindId(kind), (void *)1);
#else
            picture->v39(0x40, kind->Id(), (void *)1);
#endif
            picture->v39(0x42, 0, (void *)0x3ea);
            Window()->SetNumber(0x1f14, 1, 0);
        } else {
            Window()->SetNumber(0x1f0d, count, 0);
            Window()->Show(0x1f0e, 0);
            Window()->Show(0x1f12, 0);
            Window()->Show(0x1f14, 0);
        }
    } else {
        Window()->Show(0x1f18, 0);
        Window()->Show(0x1f52, 0);
        Window()->Show(0x1f0d, 0);
        Window()->Show(0x1f0e, 0);
        Window()->Show(0x1f12, 0);
        Window()->Show(0x1f14, 0);
    }
}

#if VERSION <= 8
// FUNCTION v107 0x00489700
bool Embassy_Controller::V2(int a, int b, CYString *c)
{
    Class_00415740 *game = FUN_00415740();
    bool result = false;
    switch (a) {
    case 0x1194:
    case 0x1195: {
        World_00540ce0 *world = ((GenUnit *)FUN_00477450())->m_84;
        Player_006fa87c *player = world->v6(((GenUnit *)FUN_00477450())->v7());
        bool rich = player->v8(0x505041) >= FUN_00477450()->FUN_00541860(0x14d4541, 0);
        bool ready = FUN_00477450()->FUN_00541860(0x54d4541, 0) != 0;
        if (!rich) {
            FUN_v26_004d3ae0(c, &game->FUN_00416790(0x1f));
            result = true;
        } else if (!ready) {
            FUN_v26_004d3ae0(c, &game->FUN_00416790(0x1a2));
            result = true;
        }
        break;
    }
    default:
        result = Base_GuildController::V2(a, b, c);
        break;
    }
    return result;
}
#endif

#endif
