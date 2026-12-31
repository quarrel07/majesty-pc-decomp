// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the order that starts an action.
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8b95 _free
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v26 0x00564b20 ??1OrderAnimate@@UAE@XZ
// AT 0x0054b040 ??0OrderAnimate@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include <vector>
#include <stdlib.h>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "rw/tvordvec.h"
#include "engine/OrderInitAction.h"

// FUNCTION v26 0x0059d8b0
OrderInitAction::OrderInitAction()
{
#if VERSION > 8
    if (0) ((OrderInitAction *)0)->FUN_v26_0059dd00();      // (FITTED: for the order of the functions)
#endif
    m_ac = 0;
    m_b0 = 0;
    m_b4 = Place(0, 0);
    m_bc = 0;
}

#if VERSION > 8      // (the program's order)
// FUNCTION v1522 0x0060af80
void OrderInitAction::SetPart(int part) { m_a8 = part; }

// FUNCTION v1522 0x0060af90
void OrderInitAction::SetAction(int id) { m_ac = id; }

// FUNCTION v1522 0x0060afa0
void OrderInitAction::SetTarget(int id) { m_b0 = id; }

// FUNCTION v1522 0x0060afb0
void OrderInitAction::FUN_v26_0059df30(Place p)
{
    m_b4 = p;
}

// FUNCTION v1522 0x0060afd0
void OrderInitAction::SetInfo(int info) { m_bc = info; }

// FUNCTION v1522 0x0060afe0
int OrderInitAction::Target() { return m_b0; }

// FUNCTION v1522 0x0060aff0
int OrderInitAction::Info() { return m_bc; }
#endif

// FUNCTION v26 0x0059d900
OrderInitAction::~OrderInitAction()
{
}

// AT v26 0x004cdc10 ?FUN_004c0e50@Class_004c0d80@@QAEHPAH@Z
// AT v26 0x004cdbc0 ?FUN_004c0e00@Class_004c0d80@@QAEHPAH@Z
// AT v26 0x00618ad0 ?FUN_v26_00618ad0@Place@@QAEXPAVClass_004c0d80@@@Z
// AT v26 0x00618ad0 ?FUN_v26_00618ad0@Class_0041e5e0@@QAEXPAVClass_004c0d80@@@Z
// AT v26 0x00618b00 ?FUN_v26_00618b00@Class_0041e5e0@@QAEXPAVClass_004c0d80@@@Z
// FUNCTION v26 0x0059d910
void OrderInitAction::Load(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    OrderAnimate::FUN_0054b0e0(s);
    s->FUN_004c0e00(&m_ac);
    s->FUN_004c0e00(&m_b0);
    m_b4.FUN_v26_00618ad0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_bc);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x0059d970
void OrderInitAction::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(1);
    OrderAnimate::FUN_0054b170(ar);
    ar->FUN_004c0750(m_ac);
    ar->FUN_004c0750(m_b0);
    m_b4.FUN_v26_00618b00(ar);
    ar->FUN_v26_004cd470(m_bc);
    ar->FUN_004c0630();
}

// FUNCTION v26 0x0059d9c0
void OrderInitAction::Dump(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b210(os);
    *os << "Order Init Action:\n";
    *os << "_actionID: " << (unsigned long)m_ac << "\n";
    *os << "_targetID: " << (unsigned long)m_b0 << "\n";
    *os << "_loc: (" << (int)m_b4.x << "," << (int)m_b4.y << ")\n";
    *os << "_info: " << (unsigned long)m_bc << "\n";
}

// FUNCTION v26 0x0059da90
void OrderInitAction::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_v1512_00512ca0(m_ac);
    s->FUN_v1512_00512ca0(m_b0);
    s->FUN_v1512_00512ca0(m_b4.x);
    s->FUN_v1512_00512ca0(m_b4.y);
    s->FUN_v1512_00512ca0(m_bc);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderAnimate::FUN_0054b350(s);
    s->FUN_0057c7b0(&m_ac);
    s->FUN_0057c7b0(&m_b0);
    s->FUN_0057c720(&m_b4.x);
    s->FUN_0057c720(&m_b4.y);
    s->FUN_0057c7f0(&m_bc);
#endif
}

// FUNCTION v26 0x0059db00
void OrderInitAction::Print(Class_005e5bcc *os)
{
    OrderAnimate::FUN_0054b3e0(os);
    FUN_004bb4c0(os, "\r\nOrder Init Action");
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_ac);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_b0);
    FUN_004bb4c0(os, "\r\n _loc: (%d,%d)", m_b4.x, m_b4.y);
    FUN_004bb4c0(os, "\r\n _info: %d", m_bc);
}

// FUNCTION v26 0x0059db70
int FUN_v26_0059db70(World *w, Class_Unit *u, int c, OrderEntry *o, int state)
{
    if (state == 2)
        u->DropOrder(o);
    return 0;
}

#if VERSION > 8
class Class_00541f10;
struct Desc_v1522 {             // (the name of the first object that has the function: src/game/app/ScriptOperations_front_v1522.h; FITTED)
    Class_00541f10 *Info() const { return m_14; }
    char m_00[0x14];
    Class_00541f10 *m_14;
};
#define ACT_OF(r) ((Action *)((const Desc_v1522 *)(r))->Info())
#endif
// FUNCTION v26 0x0059db90
int FUN_v26_0059db90(World *w, Class_Unit *u, int c, OrderEntry *order, int state)
{
    OrderInitAction *o = (OrderInitAction *)order;
    if (state == 3) {
        unsigned int id = o->m_ac;
        GameDescData *rec = gG_006fa8a8->DescTable<GameDescData>::Rec(id);
        int fl = o->m_bc;
        if (rec != 0 && !(fl & 1)) {
            Class_Unit *target = 0;
            o->m_bc = fl | 1;
            if (o->m_b0 != 0) {
                target = w->FUN_00540ce0(o->m_b0);
                if (target == 0)
                    return 0;
            }
#if VERSION > 8
            if (ACT_OF(rec)->m_10 != 0)
#else
            if (rec->Act()->m_10 != 0)
#endif
                u->Face(rec->m_14->m_10, target, o->FUN_v26_0059dd00());
#if VERSION > 8
            if (ACT_OF(rec)->m_14 != 0)
                u->Play(ACT_OF(rec)->m_14, 0, 0, 0, 2, 0);
#else
            if (rec->Act()->m_14 != 0)
                u->Play(rec->Act()->m_14, 0, 0, 0, 2, 0);
#endif
            rec->FUN_0053e690(u, rec->m_14->m_30);
            Call *call = &rec->m_14->m_3c;
            call->FUN_v26_00567860(u, target, o->FUN_v26_0059dd00());
            if (call->m_08 != 0) {
                OrderCallback f = FUN_v26_0059e490()->Find(rec->m_14->m_3c.m_08);
                if (f != 0)
                    return f(u->m_84, u, c, o, 2);
            }
        }
    }
    return 0;
}

#if VERSION > 8
inline bool Info::HasHit() const { return (m_0c >> 16) & 1; }

#endif
// FUNCTION v26 0x0059dd00
inline Place OrderInitAction::FUN_v26_0059dd00() const
{
    return m_b4;
}

// FUNCTION v26 0x0059dd20
bool GE_OrderProcessor::FUN_v26_0059dd20(Class_Unit *u, int part, int action, Class_Unit *target, Place p, int caster, int flags)
{
    bool result = false;
    GameDescData *rec = gG_006fa8a8->Rec(action);
    if (u != 0 && rec != 0) {
        int anim;
        u->ActionAnim(rec, &anim);
        u->StartAction(rec, part);
        bool done = false;
        int i = u->Pic()->Count();
        while (i--) {
            Part *q = u->Pic()->PartAt(i);
            if (q->Id() == part) {
                bool hit = false;
                if (!done) {
                    Info *info = q->m_04->FUN_004cc9c0(q->m_08);
                    if (info != 0)
                        hit = info->HasHit();
                }
                if (!hit && (i != 0 || done)) {
                    if (anim != 0)
                        result = FUN_v26_0059e490()->FUN_v26_00565370(u, i, 1, 0, 0, 0, 0, 0, 0, 1, -1, 0);
                } else {
                    done = true;
                    OrderInitAction *o = (OrderInitAction *)u->NewOrder(0xb);
                    o->m_10 = 0xb;
                    if (anim != 0) {
                        o->m_14 = u->AnimLength(i, anim);
                        o->m_5c = 0x150;
                    } else {
                        o->m_14 = 0;
                        o->m_5c = 0;
                    }
                    o->SetFlag(2);
                    o->FUN_v26_0059f760(caster);
                    o->m_ac = action;
                    o->m_a8 = 1;
                    o->m_6c = 1;
                    o->m_60 = i;
                    o->m_bc = flags;
                    o->m_70 = 0x1000;
                    int &call = o->m_24;
                    call = 0x1001;
                    if (target != 0)
#if VERSION > 8
                        o->m_b0 = target->m_60;      // (written out)
#else
                        o->m_b0 = target->Id();
#endif
                    else
                        o->FUN_v26_0059df30(p);
                    u->PushOrder(u->ActionSlot(rec, part), o);
                    rec->FUN_0053e690(u, rec->m_14->m_2c);
                    result = true;
                }
            }
        }
    }
    return result;
}

#if VERSION <= 8
// FUNCTION v26 0x0059df30
void OrderInitAction::FUN_v26_0059df30(Place p)
{
    m_b4 = p;
}
#endif
#endif

