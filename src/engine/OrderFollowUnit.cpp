// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT v26 0x0059c420 ??_GOrderFollowPath@@UAEPAXI@Z
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "engine/OrderFollowUnit.h"

#if VERSION > 8
// FUNCTION v1522 0x0060cc80
void OrderFollowUnit::SetInfo(int info)
{
    m_5c = info;
}

// FUNCTION v1522 0x0060cc90
void OrderFollowUnit::SetTarget(int id)
{
    m_60 = id;
}

// FUNCTION v1522 0x0060cca0
void OrderFollowUnit::SetRange(int n)
{
    m_64 = n;
}

// FUNCTION v1522 0x0060ccb0
void OrderFollowUnit::SetSpan(int n)
{
    m_68 = n;
}

// FUNCTION v1522 0x0060ccc0
void OrderFollowUnit::SetAction(int key)
{
    m_6c = key;
}

// FUNCTION v1522 0x0060ccd0
void OrderFollowUnit::SetPart(int part)
{
    m_70 = part;
}

// FUNCTION v1522 0x0060cce0
void OrderFollowUnit::SetProc(int id)
{
    m_74.m_00 = id;
}

// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_0060ccf0 {
    int f();
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x0060ccf0
int Small_v1522_0060ccf0::f()
{
    return m;
}

// FUNCTION v26 0x0059c230
int OrderFollowUnit::FUN_v26_0059c230()
{
    return m_6c;
}

// FUNCTION v1522 0x0060cd10
int OrderFollowUnit::Part()
{
    return m_70;
}
#endif

#if VERSION <= 8
// AT 0x0061d800 ??_7OrderFollowUnit@@6B@
// FUNCTION 0x00589f40
OrderFollowUnit::OrderFollowUnit()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    FUN_004d2e70(&m_74, sizeof(m_74), 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00589fd0
OrderFollowUnit::~OrderFollowUnit()
{
}
#endif

// FUNCTION 0x00589fe0
void OrderFollowUnit::Load(Class_004c0d80 *s)
{
#if VERSION >= V1_0_0_26
    int version;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e00((unsigned long *)&m_60);
    s->FUN_004c0e50(&m_64);
    s->FUN_004c0e50(&m_68);
    s->FUN_004c0e00((unsigned long *)&m_6c);
    s->FUN_004c0e00((unsigned long *)&m_70);
    m_74.FUN_v26_00567430(s);
    s->FUN_004c0d80();
#else
    int version;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_60, 4);
    s->m_00->FUN_005e592c(&m_64, 4);
    s->m_00->FUN_005e592c(&m_68, 4);
    s->m_00->FUN_005e592c(&m_6c, 4);
    s->m_00->FUN_005e592c(&m_70, 4);
    s->m_00->FUN_005e592c(&m_74, sizeof(m_74));
    s->FUN_004c0d80();
#endif
}

// FUNCTION 0x0058a070
void OrderFollowUnit::Save(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
    ar->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c0750(m_60);
    ar->FUN_004c07a0(m_64);
    ar->FUN_004c07a0(m_68);
    ar->FUN_004c0750(m_6c);
    ar->FUN_004c0750(m_70);
    m_74.FUN_v26_005673e0(ar);
    ar->FUN_004c0630();
#else
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_60, 4);
    ar->m_00->FUN_005e59b4(&m_64, 4);
    ar->m_00->FUN_005e59b4(&m_68, 4);
    ar->m_00->FUN_005e59b4(&m_6c, 4);
    ar->m_00->FUN_005e59b4(&m_70, 4);
    ar->m_00->FUN_005e59b4(&m_74, sizeof(m_74));
    ar->FUN_004c0630();
#endif
}

// FUNCTION 0x0058a100
void OrderFollowUnit::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Follow Unit:\n";
#if VERSION >= V1_0_0_26
    *os << "_info: " << (unsigned long)m_5c << "\n";
    *os << "_targetID: " << (unsigned long)m_60 << "\n";
#else
    *os << "_info: " << (long)m_5c << "\n";
    *os << "_targetID: " << (long)m_60 << "\n";
#endif
    *os << "_minDistance: " << (long)m_64 << "\n";
    *os << "_maxDistance: " << (long)m_68 << "\n";
#if VERSION >= V1_0_0_26
    *os << "_actionID: " << (unsigned long)m_6c << "\n";
    *os << "_actionPartID: " << (unsigned long)m_70 << "\n";
#else
    *os << "_actionID: " << (long)m_6c << "\n";
    *os << "_actionPartID: " << (long)m_70 << "\n";
#endif
    *os << "cProcID: " << (unsigned long)m_74.m_00 << "\n";
    *os << "scriptID: " << (unsigned long)m_74.m_04 << "\n";
}

// FUNCTION 0x0058a240
void OrderFollowUnit::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_68);
    s->FUN_v1512_00512ca0(m_6c);
    s->FUN_v1512_00512ca0(m_70);
    s->FUN_v1512_00512ca0(m_74.m_00);
    s->FUN_v1512_00512ca0(m_74.m_04);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7f0(&m_5c);
    s->FUN_0057c7b0(&m_60);
#else
    s->FUN_0057c740(&m_5c);
    s->FUN_0057c740(&m_60);
#endif
    s->FUN_0057c740(&m_64);
    s->FUN_0057c740(&m_68);
#if VERSION >= V1_0_0_26
    s->FUN_0057c7b0(&m_6c);
    s->FUN_0057c7b0(&m_70);
#else
    s->FUN_0057c740(&m_6c);
    s->FUN_0057c740(&m_70);
#endif
    s->FUN_0057c7b0(&m_74.m_00);
    s->FUN_0057c7b0(&m_74.m_04);
#endif
}

// FUNCTION 0x0058a2d0
void OrderFollowUnit::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Follow Unit");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _minDistance: %d", m_64);
    FUN_004bb4c0(os, "\r\n _maxDistance: %d", m_68);
    FUN_004bb4c0(os, "\r\n _actionID: %d", m_6c);
    FUN_004bb4c0(os, "\r\n _actionPartID: %d", m_70);
    FUN_004bb4c0(os, "\r\n _followCallback.cProcID: %d", m_74.m_00);
#if VERSION >= V1_0_0_26
    FUN_004bb4c0(os, "\r\n _followCallback.scriptID: %d", m_74.m_04);
#else
    FUN_004bb4c0(os, "\r\n _followCallback.scriptID.id: %d", m_74.m_04);
#endif
}

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in OrderFollowPath.cpp)
// AT 0x0061d81c ??_7OrderFollowPath@@6B@
// FUNCTION 0x0058a370
OrderFollowPath::OrderFollowPath()
{
    m_5c = 0;
    m_64 = 0;
    m_6c = 0;
    m_68 = 0;
    m_60 = 0;
}

// FUNCTION 0x0058a3c0
OrderFollowPath::~OrderFollowPath()
{
}

// FUNCTION 0x0058a3d0
void OrderFollowPath::Load(Class_004c0d80 *s)
{
    int version;
    s->m_00->FUN_005e592c(&version, 4);
    OrderEntry::FUN_005548e0(s);
    s->m_00->FUN_005e592c(&m_5c, 4);
    s->m_00->FUN_005e592c(&m_64, 4);
    s->m_00->FUN_005e592c(&m_6c, 4);
    s->m_00->FUN_005e592c(&m_68, 4);
    m_60 = new Point2[10];
    for (int i = 0; i < m_68; i++)
        s->m_00->FUN_005e592c(&m_60[i], 8);
    s->FUN_004c0d80();
}

// FUNCTION 0x0058a460
void OrderFollowPath::Save(Class_004c0d80 *ar)
{
    int version = 1;
    ar->m_00->FUN_005e59b4(&version, 4);
    OrderEntry::FUN_00554910(ar);
    ar->m_00->FUN_005e59b4(&m_5c, 4);
    ar->m_00->FUN_005e59b4(&m_64, 4);
    ar->m_00->FUN_005e59b4(&m_6c, 4);
    ar->m_00->FUN_005e59b4(&m_68, 4);
    for (int i = 0; i < m_68; i++)
        ar->m_00->FUN_005e59b4(&m_60[i], 8);
    ar->FUN_004c0630();
}

// FUNCTION 0x0058a4f0
void OrderFollowPath::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Follow Path:\n";
    *os << "_info: " << (long)m_5c << "\n";
    *os << "_index: " << (long)m_64 << "\n";
    *os << "_minDistance: " << (long)m_6c << "\n";
    *os << "Path (" << (long)m_68 << "): ";
    for (int i = 0; i < m_68; i++)
        *os << "(" << (int)m_60[i].x << ", " << (int)m_60[i].y << ") ";
    *os << "\n";
}

// FUNCTION 0x0058a600
void OrderFollowPath::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_64);
    s->FUN_v1512_00512ca0(m_6c);
    s->FUN_v1512_00512ca0(m_68);
    for (int i = 0; i < m_68; i++) {
        s->FUN_v1512_00512ca0(m_60[i].x);
        s->FUN_v1512_00512ca0(m_60[i].y);
    }
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
    s->FUN_0057c740(&m_5c);
    s->FUN_0057c740(&m_64);
    s->FUN_0057c740(&m_6c);
    s->FUN_0057c740(&m_68);
    for (int i = 0; i < m_68; i++) {
        s->FUN_0057c720(&m_60[i].x);
        s->FUN_0057c720(&m_60[i].y);
    }
#endif
}

// FUNCTION 0x0058a6a0
void OrderFollowPath::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Follow Path");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _index: %d", m_64);
    FUN_004bb4c0(os, "\r\n _minDistance: %d", m_6c);
    FUN_004bb4c0(os, "\r\n Path (%d):", m_68);
    for (int i = 0; i < m_68; i++)
        FUN_004bb4c0(os, " (%d,%d)", m_60[i].x, m_60[i].y);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058a730
bool OrderFollowUnit::Update(Class_Unit *u, World_0058a730 *world, int what)
{
    World_0058a730 *w = u->m_84;
    if (what == 0) {
        Class_Unit *t = w->FUN_00540ce0(m_60);
        if (t != 0) {
            bool close;
            if (m_68 == 0)
                close = FUN_0054f910(u, t);
            else {
#if VERSION >= V1_0_0_26
                int d = u->FUN_0054c4e0(u->FUN_0054c6d0(), t, t->FUN_0054c6d0());
                close = d <= m_68 * m_68;
#else
                Point2 to, from;
                to = t->m_54;
                from = u->m_54;
                close = u->FUN_0054c4e0(&from, t, &to) <= m_68 * m_68;
#endif
            }
            if (!close) {
                if (u->Slot89(0) && u->Slot95(1, 10) == 0) {
#if VERSION >= V1_0_0_26
                    FUN_v26_0059c070(w, u, t, t->FUN_0054bf40(), m_64, m_5c);
#else
                    FUN_00559de0(w, u, t, t->FUN_0054bf40(), m_64, m_5c);
#endif
                }
                FUN_00554a30(u, world, this, &m_74, 2);
                int &now = m_08;
                now = gG_006fa894;
                m_0c = m_14;
                return true;
            }
            if (!u->Slot89(0))
                FUN_0055ab30(u);
            FUN_00554a30(u, world, this, &m_74, 1);
            if (m_5c & 2) {
                int &now = m_08;
                now = gG_006fa894;
                m_0c = m_14;
                return true;
            }
            FUN_00554af0(u, world, this);
            return true;
        }
        FUN_00554af0(u, world, this);
        return true;
    }
    FUN_0055ab30(u);
    return true;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8                         // (2018 has it in OrderFollowPath.cpp)
void __cdecl FUN_v26_0059c070(World_0058a730 *world, Class_Unit *u, Class_Unit *target, Point2 p, int speed, unsigned flags);
#else
// FUNCTION v26 0x0059c070
void __cdecl FUN_v26_0059c070(World_0058a730 *world, Class_Unit *u, Class_Unit *target, Point2 p, int speed, unsigned flags)
{
    FUN_v26_0059e490()->V14(u, p, speed, target, 0, flags);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059c0b0
bool GE_OrderProcessor::FUN_v26_0059c0b0(Class_Unit *u, Class_Unit *tgt, int px, int py, int owner, int info)
{
    bool done = false;
    if (u != 0) {
        OrderFollowUnit *o = (OrderFollowUnit *)u->v26_New(6);
        u->v26_Clear();
        o->m_10 = 6;
        int &flags = o->m_18;
        flags |= 2;
        o->m_14 = 500;
        o->FUN_v26_0059f760(owner);
        o->m_5c = info;
        o->m_60 = tgt->m_60;
        o->m_64 = px / 16;
        o->m_68 = py / 16;
        u->Slot97(1, o);
        done = true;
    }
    return done;
}
#endif
#else
// FUNCTION 0x0058a8d0
void FUN_0058a8d0(int p1, Class_Unit *u, int p3, Class_Unit *tgt, int px, int py, int info)
{
    if (u != 0) {
        OrderFollowUnit *o = (OrderFollowUnit *)FUN_005551f0(u, 1, 6);
        FUN_005551c0(u);
        o->m_18 |= 2;
        o->m_10 = 6;
        o->m_14 = 500;
        o->m_28 = p3;
        o->m_5c = info;
        o->m_60 = tgt->m_60;
        o->m_64 = px / 16;
        o->m_68 = py / 16;
        u->Slot97(1, o);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058a950
int FUN_0058a950(World_0058a730 *world, Class_Unit *u, World_0058a730 *w, OrderFollowUnit *o, int what)
{
    if (what != 1 && what != 2)
        return 0;
    if (o->m_60 != 0) {
        Class_Unit *t = world->FUN_00540ce0(o->m_60);
        if (t != 0 && t->Slot35() < 3) {
            if (what == 1) {
                if (u->Slot95(1, 10) == 0)
#if VERSION >= V1_0_0_26
                    FUN_v26_0056da20(world, u, 0, o->FUN_v26_0059c230(), t, Point2(0, 0), 5, o->Part());
#else
                    FUN_0058dc50(world, u, 0, o->m_6c, t, Point2(0, 0), 5, o->m_70);
#endif
            } else if (what == 2)
#if VERSION >= V1_0_0_26
                u->v26_Stop(o->Part());
#else
                FUN_0058d640(u, o->m_70);
#endif
            return 1;
        }
    }
    FUN_00554af0(u, w, o);
    return 1;
}
#else
int FUN_0058a950(World_0058a730 *world, Class_Unit *u, World_0058a730 *w, OrderFollowUnit *o, int what);
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x0059c230
int OrderFollowUnit::FUN_v26_0059c230()
{
    return m_6c;
}
#endif

// FUNCTION v26 0x0059c240
bool GE_OrderProcessor::FUN_v26_0059c240(Class_Unit *u, int part, unsigned key, Class_Unit *tgt, int owner, int info)
{
    bool made = false;
    GameDescData *rec = gG_006fa8a8->Rec(key);
    if (u != 0) {
        OrderFollowUnit *o = (OrderFollowUnit *)u->v26_New(6);
        u->v26_Clear();
#if VERSION > 8
        o->m_18 |= 2;
        o->SetType(6);
#else
        o->SetType(6);
        int &flags = o->Flags();
        flags |= 2;
#endif
        o->SetTime(500);
        o->FUN_v26_0059f760(owner);
        o->SetAction(key);
        o->SetPart(part);
        o->SetInfo(info);
        o->SetTarget(tgt->m_60);
        o->SetRange(rec->m_14->m_1c / 16);
        o->SetSpan(rec->m_14->m_20 / 16);
        o->SetProc(0x1002);
        u->Slot97(1, o);
        made = true;
    }
    return made;
}
#else
// FUNCTION 0x0058aa40
void FUN_0058aa40(int p1, Class_Unit *u, int owner, Class_Unit *tgt, int key, int info, int part)
{
    GameDescData *rec = gG_006fa8a8->Rec(key);
    if (u != 0) {
        OrderFollowUnit *o = (OrderFollowUnit *)FUN_005551f0(u, 1, 6);
        FUN_005551c0(u);
        o->m_18 |= 2;
        o->m_10 = 6;
        o->m_14 = 500;
        o->m_28 = owner;
        o->m_6c = key;
        o->m_70 = part;
        o->m_5c = info;
        o->SetTarget(tgt->m_60);
        o->m_64 = rec->m_14->m_1c / 16;
        o->m_68 = rec->m_14->m_20 / 16;
        o->SetProc(0x1002);
        u->Slot97(1, o);
    }
}
#endif

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in OrderFollowPath.cpp)
// FUNCTION 0x0058ab10
bool OrderFollowPath::Update(Class_Unit *u, World_0058a730 *world, int what)
{
    World_0058a730 *w = u->m_84;
    if (what == 0) {
        if (u->Slot89(0) && u->Slot95(1, 10) == 0) {
            if (m_64 < m_68) {
                Point2 p;
                p = m_60[m_64++];
                FUN_00559de0(w, u, 0, p, m_6c, m_5c);
                if ((m_5c & 2) && m_64 >= m_68)
                    m_64 = 0;
            } else {
                m_18 |= 4;
                FUN_00554af0(u, world, this);
            }
        }
    } else if (what == 1) {
        delete m_60;
        FUN_0055ab30(u);
    }
    return true;
}

// FUNCTION 0x0058ac10
void FUN_0058ac10(int p1, Class_Unit *u, int owner, Point2 p, int dist, unsigned flags)
{
    if (u != 0) {
        OrderFollowPath *cur = (OrderFollowPath *)u->Slot95(1, 7);
        if (cur == 0 || (flags & 1) == 0) {
            FUN_005551c0(u);
            OrderFollowPath *o = (OrderFollowPath *)FUN_005551f0(u, 1, 7);
            o->m_10 = 7;
            o->m_14 = 500;
            o->m_18 |= 2;
            o->m_28 = owner;
            o->m_5c = flags;
            o->m_60 = new Point2[10];
            o->m_60[o->m_68] = p;
            o->m_68++;
            o->m_6c = dist / 16;
            u->Slot97(1, o);
        } else {
            int n = cur->m_68;
            if (n < 10) {
                cur->m_60[n] = p;
                cur->m_68++;
                return;
            }
        }
    }
}

// FUNCTION 0x0058ace0
bool FUN_0058ace0(Class_Unit *u, Point2 *out)
{
    OrderFollowPath *o = (OrderFollowPath *)u->Slot95(1, 7);
    if (o) {
        int i = o->m_64 - 1 < 0 ? 0 : o->m_64 - 1;
        *out = o->m_60[i];
        return true;
    }
    return false;
}

// FUNCTION 0x0058ad20
int FUN_0058ad20(Class_Unit *u)
{
    int n = 0;
    OrderFollowPath *o = (OrderFollowPath *)u->Slot95(1, 7);
    if (o)
        n = o->m_68;
    return n;
}
#endif

#if VERSION > 8
// AT 0x0061d800 ??_7OrderFollowUnit@@6B@
// FUNCTION 0x00589f40
OrderFollowUnit::OrderFollowUnit()
{
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    FUN_004d2e70(&m_74, sizeof(m_74), 0);
}

// FUNCTION 0x00589fd0
OrderFollowUnit::~OrderFollowUnit()
{
}

// FUNCTION 0x0058a730
bool OrderFollowUnit::Update(Class_Unit *u, World_0058a730 *world, int what)
{
    World_0058a730 *w = u->m_84;
    if (what == 0) {
        Class_Unit *t = w->FUN_00540ce0(m_60);
        if (t != 0) {
            bool close;
            if (m_68 == 0)
                close = FUN_0054f910(u, t);
            else {
                close = u->FUN_v1522_004371c0(t) <= m_68 * m_68;
            }
            if (!close) {
                if (u->Slot89(0) && u->Slot95(1, 10) == 0) {
                    FUN_v26_0059c070(w, u, t, t->FUN_0054bf40(), m_64, m_5c);
                }
                FUN_00554a30(u, world, this, &m_74, 2);
                m_08 = gG_006fa894;
                m_0c = m_14;
                return true;
            }
            if (!u->Slot89(0))
                FUN_0055ab30(u);
            FUN_00554a30(u, world, this, &m_74, 1);
            if (m_5c & 2) {
                m_08 = gG_006fa894;
                m_0c = m_14;
                return true;
            }
            FUN_00554af0(u, world, this);
            return true;
        }
        FUN_00554af0(u, world, this);
        return true;
    }
    FUN_0055ab30(u);
    return true;
}

// FUNCTION v26 0x0059c0b0
bool GE_OrderProcessor::FUN_v26_0059c0b0(Class_Unit *u, Class_Unit *tgt, int px, int py, int owner, int info)
{
    bool done = false;
    if (u != 0) {
        OrderFollowUnit *o = (OrderFollowUnit *)u->v26_New(6);
        u->v26_Clear();
        int &flags = o->m_18;
        flags |= 2;
        o->m_10 = 6;
        o->m_14 = 500;
        o->FUN_v26_0059f760(owner);
        o->m_5c = info;
        o->m_60 = tgt->m_60;
        o->m_64 = px / 16;
        o->m_68 = py / 16;
        u->Slot97(1, o);
        done = true;
    }
    return done;
}

// FUNCTION 0x0058a950
int FUN_0058a950(World_0058a730 *world, Class_Unit *u, World_0058a730 *w, OrderFollowUnit *o, int what)
{
    if (what != 1 && what != 2)
        return 0;
    if (o->m_60 != 0) {
        Class_Unit *t = world->FUN_00540ce0(o->m_60);
        if (t != 0 && t->Slot35() < 3) {
            if (what == 1) {
                if (u->Slot95(1, 10) == 0)
                    FUN_v26_0056da20(world, u, 0, o->FUN_v26_0059c230(), t, Point2(0, 0), 5, o->Part());
            } else if (what == 2)
                u->v26_Stop(o->Part());
            return 1;
        }
    }
    FUN_00554af0(u, w, o);
    return 1;
}
#endif
