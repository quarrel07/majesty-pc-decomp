#include "common/version.h"
// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj181 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0053a080 ??1GE_RuntimeData@@UAE@XZ
// AT 0x0053a100 ?SetOwner@GE_RuntimeData@@UAEXPAVPart_0053a080@@@Z

#include <iostream>
#include "common/angle.h"

class GameView {
public:
    char m_00[VERSION > 8 ? 0x60 : 0x50];
    int m_50;
};

// The list of parts (GameView.cpp).
class GameViewList {
public:
    GameView *FUN_00565fe0();
    GameView *FUN_00565ff0(GameView *c);
    GameView *FUN_00566320(int id);
    GameView *FUN_00566520();
};

struct Rect_00550e80;
class IsoMap {
public:
    void FUN_00551f80(const Rect_00550e80 *r, int bit, bool set);
};

class Part_0053a080 {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    IsoMap *m_80;
};

struct Item_004a7810 {
    int m_00, m_04;
    GameView *m_08;
};

// The program's runtime data (GE_RuntimeData.cpp: Mgr_0053a080).
class GE_RuntimeData {
public:
    GE_RuntimeData();
    virtual ~GE_RuntimeData();
    virtual void SetOwner(Part_0053a080 *p);
    Part_0053a080 *m_04;
    int m_08, m_0c;
    Part_0053a080 *m_10;
    int m_14, m_18;
    GameViewList *m_1c;
};

class GSRuntimeData : public GE_RuntimeData {
public:
    GSRuntimeData() {}
    virtual ~GSRuntimeData();
    int FUN_004a77d0();
    int FUN_004a77f0();
    int FUN_004a7810(Item_004a7810 *item);
    int FUN_004a7830(int id);
    virtual void SetOwner(Part_0053a080 *p);
};

// FUNCTION 0x004a77c0
GSRuntimeData::~GSRuntimeData()
{
}

// FUNCTION 0x004a77d0
int GSRuntimeData::FUN_004a77d0()
{
    GameView *c = m_1c->FUN_00566520();
    if (c != 0)
        return c->m_50;
    return 0;
}

// FUNCTION 0x004a77f0
int GSRuntimeData::FUN_004a77f0()
{
    GameView *c = m_1c->FUN_00565fe0();
    if (c != 0)
        return c->m_50;
    return 0;
}

// FUNCTION 0x004a7810
int GSRuntimeData::FUN_004a7810(Item_004a7810 *item)
{
    GameView *k = item->m_08;
    GameView *c = m_1c->FUN_00565ff0(k);
    if (c != 0)
        return c->m_50;
    return 0;
}

// FUNCTION 0x004a7830
int GSRuntimeData::FUN_004a7830(int id)
{
    GameView *c = m_1c->FUN_00566320(id);
    if (c != 0)
        return c->m_50;
    return 0;
}

// FUNCTION 0x004a7850
void GSRuntimeData::SetOwner(Part_0053a080 *p)
{
    GE_RuntimeData::SetOwner(p);
#if VERSION >= V1_0_0_26
    p->m_80->FUN_00551f80(0, 0x80, true);
#else
    p->m_80->FUN_00551f80(0, 7, true);
#endif
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
class Class_004ebaf0 {
public:
    void FUN_004ec250(int a, int b, bool c);
};
struct Part_v1522_004f8a20 : public Class_004ebaf0 {
    void F();
};
// FUNCTION v1522 0x004f8a20
void Part_v1522_004f8a20::F()
{
    if (this != 0)
        FUN_004ec250(0xf7, 0xff, true);
}
#endif
