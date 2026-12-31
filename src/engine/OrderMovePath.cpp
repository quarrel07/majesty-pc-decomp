// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): Order Move Path (in 1.0.0.4 in src/engine/OrderMove.cpp) and what starts it.
// AT v1522 0x007d83d0 ?g_v26_00678fe8@@3HA
// AT v1522 0x0042bbf0 ?FUN_00421440@PathGrid@@QAE_NUPoint2@@@Z
// AT v1522 0x00468a70 ??9Point2@@QBE_NABU0@@Z
// AT v1522 0x007d83d4 ?g_v26_00678fec@@3HA
// AT v1522 0x007d83d8 ?g_v26_00678ff0@@3HA
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT v26 0x00558190 ??1Class_0054e9d0@@QAE@XZ
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
// AT 0x0042a940 ??HFix@@QBE?AU0@ABU0@@Z
// AT 0x0042a960 ??GFix@@QBE?AU0@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x00435b10 ?FUN_00435b10@HeightGrid@@QAE?AUFix@@H@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x0058f5d0 ??0ArrayPool@@QAE@HH@Z
// AT 0x0058f690 ??1ArrayPool@@UAE@XZ
// AT 0x0058fba0 ??0PathGridArrayPool@@QAE@HH@Z
// AT 0x0058fbf0 ??1PathGridArrayPool@@UAE@XZ
// AT 0x0058f8a0 ?FUN_0058f8a0@ArrayPool@@QAEPAXXZ
// AT 0x0058fa60 ?FUN_0058fa60@ArrayPool@@QAEXPAX@Z
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"
#include "engine/OrdersThatMove.h"

// The object that hands out a unit's orders from 1.0.0.26 on; only the slots used here.
class Mgr_v26_0059e490 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual bool v06(UnitObj *u, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int flags);
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
#if VERSION > 8
    virtual void v15(UnitObj *u, Point2 pt, int a, int flags);
#else
    virtual void v15();
#endif
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual bool v24(UnitObj *u, int facing, Point3 to, int proc, int a, int b, int c, int d, int e, int f, int g);
    virtual void v25(UnitObj *u, int wait, int a, int b, int c, int d);
};
Mgr_v26_0059e490 *FUN_v26_0059e490();

struct Class_005a6b90 {
#if VERSION > 8
    char m_00[0x14];
    int Depth() { return m_v1522_14; }              // (0060dc00)
    int Count() { return m_v1522_18; }              // (0060dc10)
    int m_v1522_14;
    int m_v1522_18;
    char m_1c[8];
#else
    char m_00[VERSION > 8 ? 0x24 : 0x14];
#endif
    int m_14;
    int m_18;
};
Class_005a6b90 *FUN_v26_005a6b90();

#if VERSION > 8
class GE_Level;
class GSUnit;
void __cdecl FUN_v1522_004c5b40(GE_Level *mgr, GSUnit *u, int wait, int a, int b, int c);
#endif
// The path search of the scenario from 1.0.0.26 on (src/engine/PlaceSearch.cpp).
class Search_v26_005a4fa0 {
public:
    Point2 FUN_0058b760(UnitObj *u, UnitObj *t, int flags);
};
Search_v26_005a4fa0 *FUN_v26_005a4fa0();
int FUN_v26_00567a50(Point2 *out, int max, UnitMgr *m, UnitObj *u, Point2 a, UnitObj *t, Point2 b, int range, int depth, int flags);
void FUN_v26_00599380(UnitMgr *a, UnitObj *u, int dir, Point2 pt, int flags);
void FUN_v26_00599520(UnitMgr *a, UnitObj *u, Point2 pt, int flags);
int g_v26_00678fe8 =
#include "v26_00678fe8.h"
;
int g_v26_00678fec =
#include "v26_00678fec.h"
;
int g_v26_00678ff0 =
#include "v26_00678ff0.h"
;
bool FUN_v26_00570580(UnitMgr *a, UnitObj *u, Point2 pt, int flags);
void FUN_v26_00570700(UnitMgr *a, UnitObj *u);

// The orders' callbacks by number; it also makes the orders themselves (src/engine/OrderInitAction.cpp).
class GE_OrderProcessor {
public:
    virtual bool FUN_v26_0059b200(UnitObj *u, Point2 to, int speed, UnitObj *target, int f, int flags);
};

#if VERSION > 8
void FUN_v26_00599520(UnitMgr *a, UnitObj *u, Point2 pt, int flags);
#endif
// FUNCTION v26 0x0059a450
OrderMovePath::OrderMovePath()
{
#if VERSION > 8
    if (0) FUN_v26_00599520(0, 0, *(Point2 *)0, 0);      // (FITTED: for the order of the functions)
#endif
    m_5c = 0;
    m_60 = 0;
    m_64.x = 0;
    m_64.y = 0;
    m_78 = 0;
    m_7c = 0;
    m_70 = 0;
    m_74 = 0;
    m_6c = 0;
    m_80 = 0;
    m_84 = 0;
    v26_60 = 0;
}

// FUNCTION v26 0x0059a4b0
OrderMovePath::~OrderMovePath()
{
    delete[] m_6c;
}

// FUNCTION v26 0x0059a4d0
void OrderMovePath::Load(Class_004c0d80 *s)
{
    unsigned long version;
    Point3 tmp12;
    unsigned int tmp4;
    s->FUN_004c0e50(&version);
    OrderEntry::FUN_005548e0(s);
    s->FUN_v26_004cdd00((unsigned int *)&m_5c);
    s->FUN_004c0e00(&m_60);
    m_64.FUN_v26_00618ad0(s);
    s->FUN_004c0e50((unsigned long *)&m_78);
    s->FUN_004c0e50((unsigned long *)&m_7c);
    s->FUN_004c0e50((unsigned long *)&m_70);
    if ((int)version < 4) {
        tmp12.FUN_v26_004d4750(s);
        s->FUN_v26_004cdd00(&tmp4);
        if ((int)version >= 2) {
            unsigned long tmp4b;
            s->FUN_004c0e50(&tmp4b);
        }
    }
    if ((int)version >= 3) {
        s->FUN_004c0e50((unsigned long *)&m_80);
        s->FUN_004c0e50((unsigned long *)&m_84);
    } else {
        m_80 = 0;
#if VERSION > 8
        int most = FUN_v26_005a6b90()->Count();
        m_84 = most;
#else
        m_84 = FUN_v26_005a6b90()->m_18;
#endif
    }
    if ((int)version >= 5)
        s->FUN_004c0e50((unsigned long *)&v26_60);
    else
        v26_60 = 0;
    s->FUN_004c0e50((unsigned long *)&m_74);
    m_6c = new Point2[m_84];
    for (int i = 0; i < m_74 && !s->FUN_004c0d80(); i++)
        m_6c[i].FUN_v26_00618ad0(s);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x0059a620
void OrderMovePath::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(5);
    OrderEntry::FUN_00554910(ar);
    ar->FUN_v26_004cd470(m_5c);
    ar->FUN_004c0750(m_60);
    m_64.FUN_v26_00618b00(ar);
    ar->FUN_004c07a0(m_78);
    ar->FUN_004c07a0(m_7c);
    ar->FUN_004c07a0(m_70);
    ar->FUN_004c07a0(m_80);
    ar->FUN_004c07a0(m_84);
    ar->FUN_004c07a0(v26_60);
    ar->FUN_004c07a0(m_74);
    for (int i = 0; i < m_74 && !ar->FUN_004c0630(); i++)
        m_6c[i].FUN_v26_00618b00(ar);
    ar->FUN_004c0630();
}

// FUNCTION v26 0x0059a6e0
void OrderMovePath::Dump(Class_005e5bcc *os)
{
    OrderEntry::FUN_00554950(os);
    *os << "Order Move Path:\n";
    *os << "_info: " << (unsigned long)m_5c << "\n";
    *os << "_targetID: " << (unsigned long)m_60 << "\n";
    *os << "_dst: (" << (int)m_64.x << "," << (int)m_64.y << ")\n";
    *os << "_minDistance: " << (long)m_78 << "\n";
    *os << "_turnDistance: " << (long)m_7c << "\n";
    *os << "_index: " << (long)m_70 << "\n";
    *os << "_numPathPlans: " << (long)m_80 << "\n";
    *os << "_maxPathLength: " << (long)m_84 << "\n";
    *os << "_waitCount: " << (long)v26_60 << "\n";
    *os << "Path (" << (long)m_74 << "): ";
    for (int i = 0; i < m_74; i++)
        *os << "(" << (int)m_6c[i].x << ", " << (int)m_6c[i].y << ") ";
    *os << "\n";
}

// FUNCTION v26 0x0059a8e0
void OrderMovePath::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(5);
    OrderEntry::FUN_00554970(s);
    s->FUN_v1512_00512ca0(m_5c);
    s->FUN_v1512_00512ca0(m_60);
    s->FUN_v1512_00512ca0(m_64.x);
    s->FUN_v1512_00512ca0(m_64.y);
    s->FUN_v1512_00512ca0(m_70);
    s->FUN_v1512_00512ca0(m_78);
    s->FUN_v1512_00512ca0(m_7c);
    s->FUN_v1512_00512ca0(m_80);
    s->FUN_v1512_00512ca0(m_84);
    s->FUN_v1512_00512ca0(v26_60);
    s->FUN_v1512_00512ca0(m_74);
    for (int i = 0; i < m_74; i++) {
        s->FUN_v1512_00512ca0(m_6c[i].x);
        s->FUN_v1512_00512ca0(m_6c[i].y);
    }
#else
    int version;
    int tmp12[3];
    unsigned long tmp4;
    int tmp4b;
    if (!s->FUN_0057c870())
        version = 5;
    s->FUN_0057c740(&version);
    OrderEntry::FUN_00554970(s);
    s->FUN_0057c7f0((unsigned long *)&m_5c);
    s->FUN_0057c7b0((unsigned long *)&m_60);
    s->FUN_0057c720(&m_64.x);
    s->FUN_0057c720(&m_64.y);
    s->FUN_0057c740(&m_70);
    s->FUN_0057c740(&m_78);
    s->FUN_0057c740(&m_7c);
    if (version < 4) {
        s->FUN_0057c820(tmp12);
        s->FUN_0057c7b0(&tmp4);
        if (version >= 2)
            s->FUN_0057c740(&tmp4b);
    }
    if (version >= 3) {
        s->FUN_0057c740(&m_80);
        s->FUN_0057c740(&m_84);
    }
    if (version >= 5)
        s->FUN_0057c740(&v26_60);
    s->FUN_0057c740(&m_74);
    for (int i = 0; i < m_74; i++) {
        s->FUN_0057c720(&m_6c[i].x);
        s->FUN_0057c720(&m_6c[i].y);
    }
#endif
}

// FUNCTION v26 0x0059aa10
void OrderMovePath::Print(Class_005e5bcc *os)
{
    OrderEntry::FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Move Path");
    FUN_004bb4c0(os, "\r\n _info: %d", m_5c);
    FUN_004bb4c0(os, "\r\n _targetID: %d", m_60);
    FUN_004bb4c0(os, "\r\n _dst: (%d,%d)", m_64.x, m_64.y);
    FUN_004bb4c0(os, "\r\n _index: %d", m_70);
    FUN_004bb4c0(os, "\r\n _minDistance: %d", m_78);
    FUN_004bb4c0(os, "\r\n _turnDistance: %d", m_7c);
    FUN_004bb4c0(os, "\r\n _numPathPlans: %d", m_80);
    FUN_004bb4c0(os, "\r\n _maxPathLength: %d", m_84);
    FUN_004bb4c0(os, "\r\n _waitCount: %d", v26_60);
    FUN_004bb4c0(os, "\r\n Path (%d):", m_74);
    for (int i = 0; i < m_74; i++)
        FUN_004bb4c0(os, " (%d,%d)", m_6c[i].x, m_6c[i].y);
}

// FUNCTION v26 0x0059ab00
bool OrderMovePath::Update(UnitObj *u, UnitOwner *b, int c)
{
    UnitMgr *mgr = u->m_84;
    PathGrid *map = mgr->m_88;
    if (c == 0) {
        if (u->V89(2)) {
            Point2 next;
            Point2 goal;
            Point2 cur;
            UnitObj *target = 0;
#if VERSION > 8
            UnitKind *kind = u->m_44;
            int depth = kind->m_14->m_14 / 16;
#else
            int depth = u->m_44->m_14->m_14 / 16;
#endif
            unsigned flags = m_5c | 0x200;
            unsigned range = m_5c & 0x1000;
            cur = map->FUN_0054f960(mgr, u, u->FUN_0054c6d0(), flags);
            if (m_60 != 0 && (target = mgr->FUN_00540ce0(m_60)) != 0)
                goal = FUN_v26_005a4fa0()->FUN_0058b760(u, target, 0x400);
            else
                goal = map->FUN_0054f960(mgr, u, map->FUN_00437830(m_64), 0x200);
            if (m_70 + 1 >= m_74) {
                if (m_80++ > g_v26_00678fec) {
#if VERSION > 8
                    Class_005a6b90 *c = FUN_v26_005a6b90();
                    int most = c->Depth();
                    if (m_84 < most) {
#else
                    int most = FUN_v26_005a6b90()->m_14;
                    if (m_84 < most) {
#endif
                        m_80 = 0;
                        FUN_v26_0059b090(m_84 * 2);
                    }
                }
                m_74 = FUN_v26_00567a50(m_6c, m_84, mgr, u, cur, target, goal, m_78, depth, flags);
                if (m_74 > 1) {
#if VERSION > 7
                    m_5c &= ~0x400;
                    m_70 = 0;
#else
                    m_70 = 0;
                    m_5c &= ~0x400;
#endif
                } else {
                    unsigned info = m_5c;
#if VERSION > 8
                    if ((info & 0x400) != 0 && cur != goal) {
#else
                    if ((info & 0x400) != 0 && goal != cur) {
#endif
#if VERSION > 8
                        m_5c = (info & ~0x400) | 0x2000;
                        m_70 = 0;
#else
                        m_70 = 0;
                        m_5c = (info & ~0x400) | 0x2000;
#endif
#if VERSION > 8
                        FUN_v1522_004c5b40((GE_Level *)mgr, (GSUnit *)u, g_v26_00678fe8, 0, 0, 0);
                        return true;
#else
                        int wait = g_v26_00678fe8;
                        FUN_v26_0059e490()->v25(u, wait, 0, 0, 0, 0);
                        return true;
#endif
                    }
                    Point2 dst = m_64;
                    b->V13(this);
                    if (!map->FUN_00421440(map->FUN_00437830(dst))) {
                        FUN_v26_00599520(mgr, u, dst, info);
                    } else if (u->m_18->Slot30(0xb1, 0) != 0) {
                        FUN_v26_00570700(mgr, u);
                    } else {
                        int frame = 0;
#if VERSION > 7
                        if ((info & 0x80) != 0)
#else
                        if ((m_5c & 0x80) != 0)
#endif
                            frame = u->m_18->Slot09(0, 0)->m_0c;
                        FUN_0054b870(u, 8, 0, 0, 0, frame);
                        u->V49();
                    }
#if VERSION > 8
                    u->v26_48.FUN_0055cc10()->m_00 = 0;
#else
                    SetUnitStep(u, 0);
#endif
                    return true;
                }
            }
            Point2 at = m_6c[m_70];
#if VERSION > 8
            if (at.x == cur.x && at.y == cur.y) {
#else
            if (at == cur) {
#endif
                next = m_6c[m_70 + 1];
                if (map->FUN_0055bcd0(u, next, range | 0x400, 0, 0)) {
                    if (!map->FUN_0055bcd0(u, next, range | 0x200, 0, 0)) {
                        UnitPlace_v26 *place = &u->v26_48;
                        place->FUN_0055cc10()->m_00 = 1;
                        place->FUN_0055cc10()->m_04 = next;
                        if (map->FUN_0055c1b0(u) && v26_60++ < g_v26_00678ff0) {
#if VERSION > 8
                            FUN_v1522_004c5b40((GE_Level *)mgr, (GSUnit *)u, g_v26_00678fe8, 0, 0, 0);
#else
                            int wait = g_v26_00678fe8;
                            FUN_v26_0059e490()->v25(u, wait, 0, 0, 0, 0);
#endif
                            u->m_18->Slot30(8, 0);
                            u->V49();
                            return true;
                        }
                        v26_60 = 0;
                        if ((m_5c & 0x2000) != 0) {
                            m_5c &= ~0x2000;
                            FUN_0058f3a0(mgr, u, m_6c, m_70, m_74, m_64);
                        } else {
                            m_5c |= 0x400;
                        }
                    }
                    m_74 = 0;
                } else {
                    if (u->m_18->Slot31(0) == 8 && u->m_18->Slot30(0xb0, 0) != 0)
                        return FUN_v26_00570580(mgr, u, map->FUN_00559ce0(next), m_5c);
#if VERSION > 8
                    u->v26_48.FUN_0055cc10()->m_00 = 0;
#else
                    SetUnitStep(u, 0);
#endif
                    FUN_v26_00599380(mgr, u, FUN_00559d00(u), map->FUN_00559ce0(next), m_5c | 0x4000);
                    u->V38(next);
                    m_70++;
                    m_5c &= ~0x8000;
                    return true;
                }
            } else {
                m_74 = 0;
            }
        }
    } else if (c == 1) {
        u->V93(0, -1, 2);
    }
    return true;
}

#if VERSION > 8      // (the program's order)
// FUNCTION v26 0x0059b300
void FUN_0055ab30(UnitObj *u)
{
    u->Slot96(0, 4);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060df30 {
    int f(const int *p);
    int x;
    int y;
};

// FUNCTION v1522 0x0060df30
int Small_v1522_0060df30::f(const int *p)
{
    if (p[0] == x && p[1] == y)
        return 1;
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b090
void OrderMovePath::FUN_v26_0059b090(int count)
{
    m_84 = count;
    delete[] m_6c;
    m_6c = new Point2[m_84];
}
#endif



#if VERSION <= 8       // (1.5.2.28: the copy is that of src/game/units/BuildingRec.cpp)
// FUNCTION v26 0x0059b0e0
#endif
inline Point2 PathGrid::FUN_00559ce0(const Point2 &p) const
{
    return Point2(p.x << 4, p.y << 4);
}

// FUNCTION v26 0x0059b100
int OrderMovePath::FUN_00559d00(UnitObj *u)
{
    Point2 a = m_6c[m_70];
    Point2 b = m_6c[m_70 + 1];
    int facing = u->m_18->Slot09(0, 0)->m_08;
    int d1 = FUN_005810b0(b - a);
#if VERSION > 8
    if (facing == d1)
        return d1;
    if (m_70 + 2 < m_74 && (u->m_44->m_14->m_24 & 0x20) != 0) {
#else
    if (facing != d1 && m_70 + 2 < m_74 && (u->m_44->m_14->m_24 & 0x20) != 0) {
#endif
        Point2 c = m_6c[m_70 + 2];
        int d2 = FUN_005810b0(c - b);
#if VERSION > 8
        if (d2 != d1 && d2 == facing)
            return facing;
    }
    return d1;
#else
        if (d2 == d1)
            return d1;
        if (d2 == facing)
            return facing;
    }
    return d1;
#endif
}

#if VERSION <= 8
// FUNCTION v26 0x0059b1e0
inline Point2 Point2::operator-(const Point2 &o) const
{
    return Point2(x - o.x, y - o.y);
}
#else                                    // (the program has an earlier file's copy)
inline Point2 Point2::operator-(const Point2 &o) const
{
    return Point2(x - o.x, y - o.y);
}
#endif

// FUNCTION v26 0x0059b200
bool GE_OrderProcessor::FUN_v26_0059b200(UnitObj *u, Point2 to, int speed, UnitObj *target, int f, int flags)
{
    bool result = false;
    if (u != 0 && u->m_44 != 0) {
        OrderMovePath *o = (OrderMovePath *)u->v26_98(4);
        o->m_10 = 4;
        o->m_14 = 0;
#if VERSION > 8
        Class_005a6b90 *c = FUN_v26_005a6b90();
        int count = c->Count();
#else
        int count = FUN_v26_005a6b90()->m_18;
#endif
        o->FUN_v26_0059b090(count);
        if (target != 0)
#if VERSION > 8
            o->SetTargetID(target->m_60);
        o->FUN_v26_0059b2e0(to);
        o->SetMinDistance(speed / 16);
#else
            o->m_60 = target->m_60;
        o->FUN_v26_0059b2e0(to);
        o->m_78 = speed / 16;
#endif
        flags |= 0x8000;
        UnitKind *kind = u->m_44;
        if (*(int *)&kind->m_14->m_24 & 0x10)
            flags |= 0x1000;
        if (*(int *)&kind->m_14->m_24 & 1)
            flags |= 0x80;
#if VERSION > 8
        o->SetInfo(flags);
#else
        o->m_5c = flags;
#endif
        u->Slot97(0, o);
        if (*(int *)&kind->m_14->m_24 & 1)
            FUN_0054b870(u, 1, 0, 0, 2, u->m_18->Slot09(0, 0)->m_0c);
        result = true;
    }
    return result;
}

#if VERSION <= 8
// FUNCTION v26 0x0059b2e0
void OrderMovePath::FUN_v26_0059b2e0(Point2 p)
{
    m_64 = p;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059b300
void FUN_0055ab30(UnitObj *u)
{
    u->Slot96(0, 4);
}
#endif
#endif

#if VERSION > 8
// FUNCTION v26 0x0059b090
void OrderMovePath::FUN_v26_0059b090(int count)
{
    m_84 = count;
    delete[] m_6c;
    m_6c = new Point2[m_84];
}

// FUNCTION v26 0x00599520
void FUN_v26_00599520(UnitMgr *a, UnitObj *u, Point2 pt, int flags)
{
    FUN_v26_0059e490()->v15(u, pt, 0, flags);
}
#endif
