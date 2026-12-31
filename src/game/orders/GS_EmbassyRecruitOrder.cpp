// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj175 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the order that brings an embassy its recruits.
#include "common/version.h"
#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include <map>
#include "rw/tvmap.h"
#include "game/orders/expansionorders.h"
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005548e0 ?Load@OrderEntry@@UAEXPAVClass_004c0d80@@@Z
// AT 0x00554910 ?Save@OrderEntry@@UAEXPAVClass_004c0630@@@Z
// AT 0x00554950 ?Dump@OrderEntry@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x00554970 ?Save4@OrderEntry@@UAEXPAVClass_0057c720@@@Z
// AT 0x005549b0 ?Print@OrderEntry@@UAEXPAVClass_005e5bcc@@@Z
// AT 0x005c7a30 ??0Call_005c7a30@@QAE@ABVCYString@@@Z
// AT 0x005c7a90 ??1Call_005c7a30@@QAE@XZ

// A call of a script's function.
class Call_005c7a30 {
public:
    Call_005c7a30(const CYString &name);
    ~Call_005c7a30();
    void FUN_005c7ab0(Class_Unit *u);
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};

// A property's value, 0 if there is none.
inline int Prop_v107_004a5e50(IdMap_004c1700 &m, unsigned long code)
{
    IdMap_004c1700::iterator i(m.std().find(code));
    return i != m.end() ? (*i).second : 0;
}

// The orders' handler: slot 27 starts an embassy's order.
class Class_Unit;
class GS_OrderProcessor {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool v27(Class_Unit *u);
    virtual bool FUN_v107_004a6000(Class_Unit *u);
};
GS_OrderProcessor *FUN_v26_004991e0();

class GS_EmbassyRecruitOrder : public OrderEntry {
public:
    GS_EmbassyRecruitOrder();
    virtual ~GS_EmbassyRecruitOrder() {}
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0630 *s);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, void *stack, int c);
    int m_34;                   // how often it is called before the recruit comes
};

// FUNCTION v107 0x004a5cc0
GS_EmbassyRecruitOrder::GS_EmbassyRecruitOrder()
{
    m_10 = 0x4009;
    m_34 = 0;
}

// FUNCTION v107 0x004a5d10
void GS_EmbassyRecruitOrder::Load(Class_004c0d80 *s)
{
    unsigned long version;
    s->FUN_004c0e50(&version);
    OrderEntry::Load(s);
    s->FUN_004c0e50((unsigned long *)&m_34);
    s->FUN_004c0d80();
}

// FUNCTION v107 0x004a5d50
void GS_EmbassyRecruitOrder::Save(Class_004c0630 *s)
{
    s->FUN_004c07a0(1);
    OrderEntry::Save(s);
    s->FUN_004c07a0(m_34);
    s->FUN_004c0630();
}

// FUNCTION v107 0x004a5d80
void GS_EmbassyRecruitOrder::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    *os << "Order GS_EmbassyRecruitOrder:\n";
#else
    os->FUN_005e5bcc("Order GS_EmbassyRecruitOrder:\n");
#endif
#if VERSION > 8
    *(std::ostream *)os << "_counter: " << (long)m_34 << "\n";
#else
#if VERSION > 8
    *os << "_counter: " << (long)m_34 << "\n";
#else
    os->FUN_005e5bcc("_counter: ").FUN_005e614d(m_34).FUN_005e5bcc("\n");
#endif
#endif
    OrderEntry::Dump(os);
}

// FUNCTION v107 0x004a5dd0
void GS_EmbassyRecruitOrder::Save4(Class_0057c720 *s)
{
#if VERSION > 7
    s->FUN_v1512_00512ca0(1);
    OrderEntry::Save4(s);
    s->FUN_v1512_00512ca0(m_34);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::Save4(s);
    s->FUN_0057c740(&m_34);
#endif
}

// FUNCTION v107 0x004a5e10
void GS_EmbassyRecruitOrder::Print(Class_005e5bcc *os)
{
    FUN_004bb4c0(os, "\r\nOrder GS_EmbassyRecruitOrder:");
    FUN_004bb4c0(os, "\r\n _counter: %d", m_34);
    OrderEntry::Print(os);
}

// FUNCTION v107 0x004a5e50
bool GS_EmbassyRecruitOrder::Update(Class_Unit *u, void *stack, int c)
{
    if (c == 0) {
        World_v107_004a5e50 *world = u->m_84;
        Player_v107_004a5e50 *player = world->v6(u->V07());
        bool paid = player->v8(0x505041) >= u->FUN_00541860(0x14d4541, 0);
        bool room = player->FUN_v26_0042a490() != 0;
        u->V73(0x54d4541, room);
        if (paid && room) {
            int *calls = &m_34;
            --*calls;
            int wait = m_14;
            int left = u->FUN_00541860(0x34d4541, 0) - m_34 * wait;
            u->V73(0x24d4541, left);
        }
#if VERSION > 8
#if VERSION > 8
        if (u->m_04.Get(0x4541) == 0) {
#else
        if (u->m_04.Value(0x4541) == 0) {
#endif
#else
        if (Prop_v107_004a5e50(u->m_04, 0x4541) == 0) {
#endif
#if VERSION > 8
            ((OrderStackView *)stack)->Abort(this);
#else
            FUN_00554a80(u, stack, this);
#endif
        } else if (m_34 > 0) {
#if VERSION > 8
            m_08 = gG_006fa894;
#else
            int *stamp = &m_08;     // trick: a store through a pointer keeps the original's load/store order
            *stamp = gG_006fa894;
#endif
            m_0c = m_14;
        } else {
            Call_005c7a30 call("Embassy_Spawn");
            call.FUN_005c7ab0(u);
            call.FUN_005c7ce0();
            FUN_v26_004991e0()->v27(u);
#if VERSION > 8
            ((OrderStackView *)stack)->Finish(this);
#else
            FUN_00554af0(u, stack, this);
#endif
        }
    }
    return true;
}

// The handler's own part.
class Handler_v107_004a6000 {
public:
    
};

// FUNCTION v107 0x004a6000
bool GS_OrderProcessor::FUN_v107_004a6000(Class_Unit *u)
{
    bool made = false;
    Call_005c7a30 call("Embassy_Init");
    call.FUN_005c7ab0(u);
    call.FUN_005c7ce0();
    int time = u->FUN_00541860(0x34d4541, 0);
    if (time > 0) {
        u->V73(0x24d4541, 0);
        GS_EmbassyRecruitOrder *o = (GS_EmbassyRecruitOrder *)u->V98(0x4009);
        o->m_18 |= 2;
#if VERSION > 8
        o->m_14 = 50;
        o->m_34 = time / 50u;
#else
        unsigned int &wait = o->m_14;
        wait = 50;
        o->m_34 = time / 50u;
#endif
        u->V99(1, o);
        made = true;
    }
    return made;
}
#endif
