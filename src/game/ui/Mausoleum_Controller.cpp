// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj153 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialogs of the expansion's mausoleum.
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <algorithm>
#include <functional>
#include "rw/tvsrtvec.h"
#if VERSION > 8
#define Unit_00477450 Unit_00540ce0          // (one name for the type in all the files)
#endif
#include "game/ui/expansionlist.h"
// AT 0x005c7a30 ??0Call_005c7a30@@QAE@ABVCYString@@@Z
// AT 0x005c7a90 ??1Call_005c7a30@@QAE@XZ

// A call of a script's function.
class Call_005c7a30 {
public:
    Call_005c7a30(const CYString &name);
    ~Call_005c7a30();
    void FUN_005c7ab0(Unit_00477450 *u);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};

struct Pt_00485af0 {
    int x, y;
};
#if VERSION > 8
#define Pair_00485af0 Point2        // (the copy constructor the program has is the one of this type)
#endif
struct Pair_00485af0 : Pt_00485af0 {
    Pair_00485af0() {}
    Pair_00485af0(const Pair_00485af0 &o) { x = o.x; y = o.y; }
};
void FUN_00485af0(int a, int b, Pair_00485af0 p);

class Mausoleum_Controller : public Base_BuildingController {
public:
    Mausoleum_Controller(int a, int b);
#if VERSION > 8
    virtual ~Mausoleum_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~Mausoleum_Controller();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void v26_07();
    virtual void V9();
};

class MausoleumP2_Controller : public Base_UnitListController {
public:
    MausoleumP2_Controller(int a, int b);
#if VERSION > 8
    virtual ~MausoleumP2_Controller() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~MausoleumP2_Controller();
#endif
    virtual void V1();
    virtual int V3(int a);
    virtual void V6(int a, int b, int c, int d);
    virtual void V7(int a, int b, unsigned c, int d);
    virtual void V9();
    virtual void V12();
    void FUN_v107_0048bc20();
};

// FUNCTION v107 0x0048b820
Mausoleum_Controller::Mausoleum_Controller(int a, int b) : Base_BuildingController(a, b)
{
}

#if VERSION > 8
// INLINE v107 0x0048b860 ??1Mausoleum_Controller@@UAE@XZ
#else
// FUNCTION v107 0x0048b860
Mausoleum_Controller::~Mausoleum_Controller()
{
}
#endif

// FUNCTION v107 0x0048b870
void Mausoleum_Controller::V1()
{
    Base_BuildingController::V1();
}

// FUNCTION v107 0x0048b880
int Mausoleum_Controller::V3(int a)
{
    if (a != 0x1f44)
        return Base_BuildingController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x3530584d, 0);
#else
    FUN_00415740()->FUN_00416620(0x3530584d, FUN_00477450(), 0, 0);
    return 1;
#endif
}

// FUNCTION v107 0x0048b8c0
void Mausoleum_Controller::v26_07()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    Class_00415740 *game = FUN_00415740();
    FUN_v26_004d3ae0(&g_v26_0067ede8, &game->FUN_00416790(0xb9), FUN_v26_00473710());
    m_14->SetString(0x1f4e, g_v26_0067ede8);
}

// FUNCTION v107 0x0048b910
void Mausoleum_Controller::V9()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    int player = FUN_00415740()->m_24;
    if (player == FUN_00477450()->m_70) {
        if (FUN_00477450()->FUN_00541860(0x1425041, 0) && FUN_00471ec0())
            m_14->Send(0x1f44, 0xa, 0, 0);
        else
            m_14->Send(0x1f44, 0xa, 1, 0);
    } else {
        m_14->Send(0x1f44, 0xa, 1, 0);
    }
    v26_07();
}

// FUNCTION v107 0x0048b9b0
void Mausoleum_Controller::V7(int a, int b, unsigned c, int d)
{
    Base_BuildingController::V7(a, b, c, d);
}

// FUNCTION v107 0x0048b9d0
void Mausoleum_Controller::V6(int a, int b, int c, int d)
{
    Base_BuildingController::V6(a, b, c, d);
}

#if VERSION <= 8
// FUNCTION v107 0x0048b9f0
MausoleumP2_Controller::MausoleumP2_Controller(int a, int b) : Base_UnitListController(a, b)
{
#if VERSION > 7
#if !V1511
    m_v1512_20 = 1;
#endif
#endif
    MausoleumP2_Controller::V1();
}
#endif

#if VERSION > 8
// INLINE v107 0x0048bb30 ??1MausoleumP2_Controller@@UAE@XZ
#else
// FUNCTION v107 0x0048bb30
MausoleumP2_Controller::~MausoleumP2_Controller()
{
}
#endif

// FUNCTION v107 0x0048bb40
void MausoleumP2_Controller::V6(int a, int b, int c, int d)
{
    V7(a, b, c, d);
}

// FUNCTION v107 0x0048bb60
void MausoleumP2_Controller::V7(int a, int b, unsigned c, int d)
{
    if (c != 0x9435358)
        Base_UnitListController::V7(a, b, c, d);
    else
        V12();
}

// FUNCTION v107 0x0048bb90
int FUN_v107_0048bb90(Unit_00477450 *u)
{
    Call_005c7a30 call("Mausoleum_Resurrect_Cost");
    call.FUN_005c7ab0(u);
    call.FUN_005c7ce0();
    return call.FUN_005c7ca0();
}

// FUNCTION v107 0x0048bc20
void MausoleumP2_Controller::FUN_v107_0048bc20()
{
    int i = m_14->Send(0x1388, 0x22, 0, 0);
    if (i == -1) {
        m_14->Send(0x138b, 0xa, 1, 0);
        m_14->SetString(0x1f46, (const char *)0);
        return;
    }
    Class_00415740 *game = FUN_00415740();
    int gold = game->FUN_00416750()->v8(0x505041);
    Unit_00477450 *u = m_20[i].m_00;
    int cost = FUN_v107_0048bb90(u);
    if (cost > gold) {
        g_v26_0067ede8 = "\001FF0000";
        m_14->Send(0x138b, 0xa, 1, 0);
    } else {
        m_14->Send(0x138b, 0xa, 0, 0);
        g_v26_0067ede8.clear();
    }
    FUN_v26_004d3b50(&g_v26_0067ede8, "%d", cost);
    m_14->SetString(0x1f46, g_v26_0067ede8);
}

// FUNCTION v107 0x0048bd30
int MausoleumP2_Controller::V3(int a)
{
    switch (a) {
    case 0x1388:
        FUN_v107_0048bc20();
        break;
    case 0x138b: {
        int i = m_14->Send(0x1388, 0x22, 0, 0);
        if (i != -1) {
#if VERSION > 8
            std::vector<Class_0045e5a0>::iterator it = m_20.std().begin();
            std::advance(it, i);
            Unit_00477450 *u = (*it).m_00;
#else
            Unit_00477450 *u = m_20.std()[i].m_00;
#endif
            Pair_00485af0 p;
            p.x = u->m_60;
            p.y = FUN_v107_0048bb90(u);
#if VERSION > 8
            FUN_00485af0(0x15, (int)Through((Class_Stream_004c0dc0 *)FUN_00477450()->m_60), p);
#else
            FUN_00485af0(0x15, FUN_00477450()->FUN_v107_00489820(), p);
#endif
        }
        break;
    }
    }
    return Base_UnitListController::V3(a);
}

// FUNCTION v107 0x0048bdc0
void MausoleumP2_Controller::V1()
{
#if VERSION > 7
#if !V1511
    m_v1512_20 = 1;
#endif
#endif
    Class_00415740 *game = FUN_00415740();
#if VERSION > 8
    AddKey(std::pair<unsigned long, int>(game->m_24, 0));
#else
    AddKey(std::make_pair((unsigned long)game->m_24, 0));
#endif
    Base_UnitListController::V1();
    V8();
}

// FUNCTION v107 0x0048bea0
void MausoleumP2_Controller::V12()
{
#if VERSION > 8
    if (0) AddKey(std::pair<unsigned long, int>(0, 0));        // FITTED: no code; the function waits for the copies that V1 waits for, and stands behind it
#endif
    Base_UnitListController::V12();
    FUN_v107_0048bc20();
}

#if VERSION > 8
// FUNCTION v107 0x0048b9f0
MausoleumP2_Controller::MausoleumP2_Controller(int a, int b) : Base_UnitListController(a, b)
{
    m_v1512_20 = 1;
    MausoleumP2_Controller::V1();
}
#endif

// FUNCTION v107 0x0048bec0
void MausoleumP2_Controller::V9()
{
#if VERSION > 8
    m_20.std().erase(m_20.std().begin(), m_20.std().end());
#else
    ClearUnits();
#endif
#if VERSION > 8
    Holder_0054d8d0 *h = ((Unit_00540ce0 *)Through((Class_Stream_004c0dc0 *)FUN_00477450()))->m_94.FUN_0054d8d0(2);
#else
    Holder_0054d8d0 *h = FUN_00477450()->m_94.FUN_0054d8d0(2);
#endif
    if (h) {
#if VERSION > 8
        std::vector<Item_0054d8d0> &items = *(std::vector<Item_0054d8d0> *)((char *)h + 8);
        for (std::vector<Item_0054d8d0>::iterator it = items.begin(); it != items.end(); ++it) {
#else
        for (Item_0054d8d0 *it = h->m_0c; it != h->m_10; it++) {
#endif
#if VERSION > 8
            Class_0045e5a0 e((*it).m_00);
#else
            Class_0045e5a0 e(it->m_00);
#endif
            m_20.insert(e);
        }
    }
}
#endif
