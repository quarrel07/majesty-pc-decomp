// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the order to follow a path, which 1.0.0.4 has in OrderFollowUnit.cpp.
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
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "engine/OrderFollowUnit.h"

// FUNCTION 0x0058a370
OrderFollowPath::OrderFollowPath()
{
    m_5c = 0;
    m_64 = 0;
    m_6c = 0;
    m_68 = 0;
    m_60 = new Point2[10];
}

// FUNCTION 0x0058a3c0
OrderFollowPath::~OrderFollowPath()
{
    delete[] m_60;
}

// FUNCTION 0x0058a3d0
void OrderFollowPath::Load(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e50(&m_64);
    s->FUN_004c0e50(&m_6c);
    s->FUN_004c0e50(&m_68);
    for (int i = 0; i < m_68 && s->FUN_004c0d80() == 0; i++)
        m_60[i].FUN_v26_00618ad0(s);
    s->FUN_004c0d80();
}

// FUNCTION 0x0058a460
void OrderFollowPath::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(1);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c07a0(m_64);
    ar->FUN_004c07a0(m_6c);
    ar->FUN_004c07a0(m_68);
    for (int i = 0; i < m_68 && ar->FUN_004c0630() == 0; i++)
        m_60[i].FUN_v26_00618b00(ar);
    ar->FUN_004c0630();
}

// FUNCTION 0x0058a4f0
void OrderFollowPath::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Follow Path:\n";
    *os << "_info: " << (unsigned long)m_5c << "\n";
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
    s->FUN_0057c7f0(&m_5c);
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

// FUNCTION 0x0058ab10
bool OrderFollowPath::Update(Class_Unit *u, World_0058a730 *world, int what)
{
    World_0058a730 *w = u->m_84;
    if (what == 0) {
        if (u->Slot89(0) && u->Slot95(1, 10) == 0) {
            if (m_64 < m_68) {
                Point2 p;
                p = m_60[m_64++];
                FUN_v26_0059c070(w, u, 0, p, m_6c, m_5c);
                if ((m_5c & 2) && m_64 >= m_68)
                    m_64 = 0;
            } else {
                m_18 |= 4;
                FUN_00554af0(u, world, this);
            }
        }
    } else if (what == 1) {
        FUN_0055ab30(u);
    }
    return true;
}

// FUNCTION v26 0x0059c890
bool GE_OrderProcessor::FUN_v26_0059c890(Class_Unit *u, Place_0058ac10 p, int dist, int owner, unsigned flags)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    bool done = false;
    if (u != 0) {
        OrderFollowPath *cur = (OrderFollowPath *)u->Slot95(1, 7);
        if (cur != 0 && (flags & 1)) {
#if VERSION > 8
            cur->FUN_v26_0059c960(p);
            done = true;
        } else {
            u->v26_Clear();
            OrderFollowPath *o = (OrderFollowPath *)u->v26_New(7);
            o->m_10 = 7;
            o->m_18 |= 2;
            o->m_14 = 500;
            o->FUN_v26_0059f760(owner);
            o->m_5c = flags;
            o->FUN_v26_0059c960(p);
            o->SetSpeed(dist / 16);
            u->Slot97(1, o);
            done = true;
        }
    }
#else
            cur->FUN_v26_0059c960(p);
            return true;
        }
        u->v26_Clear();
        OrderFollowPath *o = (OrderFollowPath *)u->v26_New(7);
        o->m_10 = 7;
#if VERSION > 8
        o->m_18 |= 2;
#else
        int &bits = o->m_18;
        bits |= 2;
#endif
        o->m_14 = 500;
        o->FUN_v26_0059f760(owner);
        o->m_5c = flags;
        o->FUN_v26_0059c960(p);
        o->m_6c = dist / 16;
        u->Slot97(1, o);
        done = true;
    }
#endif
    return done;
}

#if VERSION <= 8                         // (2018 has it in its class)
// FUNCTION v26 0x0059c960
void OrderFollowPath::FUN_v26_0059c960(Place_0058ac10 p)
{
    if (m_68 < 10) {
        *(Place_0058ac10 *)&m_60[m_68] = p;
        m_68++;
    }
}
#endif

#if VERSION <= 8
// The last point of the path.
inline Place_0058ac10 Last(OrderFollowPath *o)
{
    return (Place_0058ac10 &)o->m_60[o->m_64 - 1 < 0 ? 0 : o->m_64 - 1];
}
#endif

// FUNCTION 0x0058ace0
bool FUN_0058ace0(Class_Unit *u, Point2 *out)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    OrderFollowPath *o = (OrderFollowPath *)u->Slot95(1, 7);
    if (o) {
#if VERSION > 8
        Place_0058ac10 last = (Place_0058ac10 &)o->m_60[o->m_64 - 1 < 0 ? 0 : o->m_64 - 1];
        *(Place_0058ac10 *)out = last;
#else
        *(Place_0058ac10 *)out = Last(o);
#endif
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
#if VERSION > 8
        n = o->Count();
#else
        n = o->m_68;
#endif
    return n;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060c840 {
    void f();
    char pad0[0x18];
    int m;
};

// FUNCTION v1522 0x0060c840
void Small_v1522_0060c840::f()
{
    m |= 4;
}

// The last point of a path (nothing calls it; LIKELY a member of the order).
struct Small_v1522_0060c850 {
    Place_0058ac10 Last();
    char pad0[0x38];
    Place_0058ac10 *m_38;
    int m_3c;
};

// FUNCTION v1522 0x0060c850
Place_0058ac10 Small_v1522_0060c850::Last()
{
    return m_38[m_3c - 1 < 0 ? 0 : m_3c - 1];
}

GE_OrderProcessor *FUN_v26_0059e490();

// FUNCTION v26 0x0059c070
void __cdecl FUN_v26_0059c070(World_0058a730 *world, Class_Unit *u, Class_Unit *target, Point2 p, int speed, unsigned flags)
{
    FUN_v26_0059e490()->V14(u, p, speed, target, 0, flags);
}
#endif
