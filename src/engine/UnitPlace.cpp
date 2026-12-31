// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj364 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d050 ?FUN_0055d050@Sprite_0055d050@@QAEXXZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x004c86d0 ??0FPoint3_004c86d0@@QAE@PBUPoint3@@@Z
// AT 0x00420420 ??4Point3@@QAEAAU0@ABU0@@Z
// AT 0x00420420 ??0Point3@@QAE@ABU0@@Z
// AT 0x00421630 ??KFix@@QBE?AU0@ABU0@@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z
#include "common/version.h"

#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#include <windows.h>
#include <vector>
#include "engine/UnitPlace.h"
#if VERSION > 7
#pragma hdrstop         // FITTED for the order of the functions, with the header behind it: ??0Point3 in front of the initializers
#include <fstream.h>
#endif

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_005d60a0 {
    void f(const Small_v1522_005d60a0 &o);
    int x, y, z;
};

// FUNCTION v1522 0x005d60a0
void Small_v1522_005d60a0::f(const Small_v1522_005d60a0 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
}

struct Small_v1522_005d60c0 {
    int f();
    char pad0[0x30];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005d60c0
int Small_v1522_005d60c0::f()
{
    return m;
}
#endif
struct Small_v1522_005d60d0 {
    void g(const int *in, int *out);
};

// FUNCTION v1522 0x005d60d0
void Small_v1522_005d60d0::g(const int *in, int *out)
{
    out[0] = in[0] >> 11;
    out[1] = in[1] >> 11;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Point2 PathGrid::FUN_00437830(const Point2 &p)
{
    return Point2(p.x / 16, p.y / 16);
}

// (in front of what they call, as in the first version)
// FUNCTION 0x0054bb90
void GenUnit::V36()
{
    m_84->m_88->FUN_0055b460(FUN_0054c6d0(), this);
}

// FUNCTION 0x0054bbd0
void GenUnit::V37()
{
    m_84->m_88->FUN_0055b6c0(FUN_0054c6d0(), this);
}
#endif
#if VERSION > 8
// The place of the unit, or of the one it belongs to.
// FUNCTION 0x0054c6d0
Point2 GenUnit::FUN_0054c6d0()
{
    if (0) (Point2() - Point2()).LengthSq();     // FITTED: this object has a copy of both
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) {        // FITTED: and of these
        Point2 a;
        a.SetX(((HeightGrid *)0)->Cell_v1522(0));
        a.SetY(0);
        Point3 b;
        b.SetX(b.Z());
        b.SetY(b.x);
        b.SetZ(b.x);
    }
#endif
    if (m_74 != 0 && !(m_64 & 0x80)) {
        GenUnit *parent = m_84->FUN_00540ce0(m_74);
        if (parent != 0)
            return parent->FUN_0054c6d0();
    }
    return *(Point2 *)&m_54;
}
#endif

#if VERSION > 8
// FUNCTION 0x0054bc10
void GenUnit::V38(Point2 *p)
{
#if VERSION >= V1_0_0_26
    if (m_74 && !(m_64 & 0x80))     // it stands where its parent does
        return;
#endif
    V37();
    m_54 = p->x;
    m_58 = p->y;
    V36();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    g_0064ecc4(this);
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x0054c230
void GenUnit::FUN_0054c230(const Point3 *p)
{
    if (m_74 && !(m_64 & 0x80)) {
        m_48.x.v = p->x.v;
        m_48.y.v = p->y.v;
        m_48.z.v = p->z.v;
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0054c2c0
void GenUnit::FUN_0054c2c0(const Point3 *p)
{
    if (!m_74) {
#if VERSION > 8
        m_48 = *p;
        m_1c |= 1;
#else
        m_48.x.v = p->x.v;
        m_48.y.v = p->y.v;
        m_48.z.v = p->z.v;
        m_1c |= 1;
#endif
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x0054c4e0
int GenUnit::FUN_0054c4e0(Point2 *a, GenUnit *o, Point2 *b)
{
    Rect_0054c4e0 ra, rb;
    Sprite_0055d050 *s = m_80->m_14;
#if VERSION > 8         // (the program has no copy of the helper)
    bool is1;
    is1 = ((unsigned)s->m_3c >> 2 & 1) != 0;
    if (!is1)
#else
    if (!s->Flag(2))
#endif
        s->FUN_0055d050();
    ra.l = s->m_14 + a->x;
    ra.r = s->m_1c + a->x;
    ra.t = s->m_18 + a->y;
    ra.b = s->m_20 + a->y;
    ra.l--;
    ra.t--;
    if (o) {
        Sprite_0055d050 *t = o->m_80->m_14;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is2;
        is2 = ((unsigned)t->m_3c >> 2 & 1) != 0;
        if (!is2)
#else
        if (!t->Flag(2))
#endif
            t->FUN_0055d050();
        rb.l = t->m_14 + b->x;
        rb.t = t->m_18 + b->y;
        rb.r = t->m_1c + b->x - 1;
        rb.b = t->m_20 + b->y - 1;
    } else {
        rb.l = rb.r = b->x;
        rb.t = rb.b = b->y;
    }
    int x1, x2, y1, y2;
    if (rb.b <= ra.t) {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = ra.t;
            x1 = rb.r;
            y1 = rb.b;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = ra.t;
            x1 = rb.l;
            y1 = rb.b;
        } else {
            x2 = 0;
            y2 = ra.t;
            x1 = 0;
            y1 = rb.b;
        }
    } else if (rb.t >= ra.b) {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = ra.b;
            x1 = rb.r;
            y1 = rb.t;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = ra.b;
            x1 = rb.l;
            y1 = rb.t;
        } else {
            x2 = 0;
            y2 = ra.b;
            x1 = 0;
            y1 = rb.t;
        }
    } else {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = 0;
            x1 = rb.r;
            y1 = 0;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = 0;
            x1 = rb.l;
            y1 = 0;
        } else {
            x2 = 0;
            y2 = 0;
            x1 = 0;
            y1 = 0;
        }
    }
    int dy = y1 - y2;
    int dx = x1 - x2;
    return dx * dx + dy * dy;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
inline Point3 Point3::operator+(const Point3 &o) const
{
    return Point3(x + o.x, y + o.y, z + o.z);
}
#endif
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0054bb90
void GenUnit::V36()
{
    m_84->m_88->FUN_0055b460(FUN_0054c6d0(), this);
}

// FUNCTION 0x0054bbd0
void GenUnit::V37()
{
    m_84->m_88->FUN_0055b6c0(FUN_0054c6d0(), this);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// The place of the unit, or of the one it belongs to.
// FUNCTION 0x0054c6d0
Point2 GenUnit::FUN_0054c6d0()
{
    if (m_74 != 0 && !(m_64 & 0x80)) {
        GenUnit *parent = m_84->FUN_00540ce0(m_74);
        if (parent != 0)
            return parent->FUN_0054c6d0();
    }
    return *(Point2 *)&m_54;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0054bc10
void GenUnit::V38(Point2 *p)
{
#if VERSION >= V1_0_0_26
    if (m_74 && !(m_64 & 0x80))     // it stands where its parent does
        return;
#endif
    V37();
    m_54 = p->x;
    m_58 = p->y;
    V36();
    g_0064ecc4(this);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0054bc50
void __cdecl FUN_0054bc50(GenUnit *u)
{
#if VERSION >= V1_0_0_26
    Point3 f = u->FUN_0054bd50();
    struct {
#else
    FPoint3_004c86d0 f(&u->FUN_0054bd50());
    struct {
#endif
        int a, b;
    } pt;
#if VERSION >= V1_0_0_26
    pt.a = f.x.v >> 16;
    pt.b = f.y.v >> 16;
    unsigned mask = 1 << u->V7();
    u->m_84->m_80->FUN_00552020(&pt.a, mask, 5);
#else
    pt.a = FUN_004c88d0(f.x) >> 16;
    pt.b = FUN_004c88d0(f.y) >> 16;
    int v = u->V7(5);
    u->m_84->m_80->FUN_00552020(&pt.b, v);
#endif
}
#else
void __cdecl FUN_0054bc50(GenUnit *u);
#endif

#if VERSION <= 8
// FUNCTION 0x0054bcc0
UnitHook FUN_0054bcc0(UnitHook hook)
{
    UnitHook old = g_0064ecc4;
    g_0064ecc4 = FUN_0054bc50;
    if (hook)
        g_0064ecc4 = hook;
    return old;
}
#else
UnitHook FUN_0054bcc0(UnitHook hook);
#endif

#if VERSION <= 8
// FUNCTION 0x0054bce0
void GenUnit::FUN_0054bce0()
{
    V48(1);
    if (m_94.m_00) {
#if VERSION > 8
        std::vector<Group_0054c480 *>::iterator g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->end()) {
            Group_0054c480 *grp = *g;
            for (std::vector<Entry_0054c480>::iterator e = grp->m_08.begin(); e != grp->m_08.end(); ++e) {
                if (((*e).m_04 & 1) == 0)
                    (*e).m_00->FUN_0054bce0();
            }
        }
#else
        Group_0054c480 **g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->m_08) {
            Group_0054c480 *grp = *g;
            for (Entry_0054c480 *e = grp->m_0c; e != grp->m_10; e++) {
                if ((e->m_04 & 1) == 0)
                    e->m_00->FUN_0054bce0();
            }
        }
#endif
    }
#if VERSION > 8
    Observer_Owner30 *o = m_84->m_30;
    if (o)
        o->V6(this);
#else
    if (m_84->m_30)
        m_84->m_30->V6(this);
#endif
}
#endif

// FUNCTION 0x0054bd50
Point3 GenUnit::FUN_0054bd50()
{
    if (m_74 && !(m_64 & 0x80)) {
        int id = m_74;
        GenUnit *parent = m_84->FUN_00540ce0(id);
        if (parent) {
            Class_Owner_80 *kind = m_80;
            int t = kind->m_08;
            if (t != 4 && t != 5)
                return parent->FUN_0054bd50();
            Point3 here = m_48;
            return here + parent->FUN_0054bd50();
        }
    }
    return m_48;
}

// FUNCTION 0x0054be50
void GenUnit::FUN_0054be50(Point3 *out)
{
    if (m_74 && !(m_64 & 0x80)) {
        GenUnit *parent = m_84->FUN_00540ce0(m_74);
        if (parent) {
            int t = m_80->m_08;
            if (t != 4 && t != 5) {
                *out = parent->FUN_0054bd50();
            } else {
                Point3 here = m_48;
                *out = here + parent->FUN_0054bd50();
            }
        }
    }
    *out = m_48;
}

#if VERSION > 8
// (the copy of src/game/app/ScriptOperations.cpp stands)
inline Point2 HeightGrid::FUN_0054c210(const Point3 &p)
{
    int x = p.x.v;
    int y = p.y.v;
    return Point2(x >> 11, y >> 11);
}
#endif

// FUNCTION 0x0054bf40
Point2 GenUnit::FUN_0054bf40()
{
    return m_84->m_80->FUN_0054c210(FUN_0054bd50());
}

// FUNCTION 0x0054bf70
void GenUnit::FUN_0054bf70(Point2 *out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) FUN_0054bd50();       // FITTED: no code; the other name of the function it calls
#endif
    Point3 tmp;
    Point3 *p = FUN_0054bd50(&tmp);
    out->x = p->x.v >> 11;
    out->y = p->y.v >> 11;
}

#if VERSION > 8
// FUNCTION 0x0054bc50
void __cdecl FUN_0054bc50(GenUnit *u)
{
#if VERSION >= V1_0_0_26
    Point3 f = u->FUN_0054bd50();
    struct {
#else
    FPoint3_004c86d0 f(&u->FUN_0054bd50());
    struct {
#endif
        int a, b;
    } pt;
#if VERSION >= V1_0_0_26
    pt.a = f.x.v >> 16;
    pt.b = f.y.v >> 16;
    unsigned mask = 1 << u->V7();
    u->m_84->m_80->FUN_00552020(&pt.a, mask, 5);
#else
    pt.a = FUN_004c88d0(f.x) >> 16;
    pt.b = FUN_004c88d0(f.y) >> 16;
    int v = u->V7(5);
    u->m_84->m_80->FUN_00552020(&pt.b, v);
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x0054bcc0
UnitHook FUN_0054bcc0(UnitHook hook)
{
    UnitHook old = g_0064ecc4;
    g_0064ecc4 = FUN_0054bc50;
    if (hook)
        g_0064ecc4 = hook;
    return old;
}
#endif

#if VERSION > 8
// FUNCTION 0x0054bce0
void GenUnit::FUN_0054bce0()
{
    V48(1);
    if (m_94.m_00) {
#if VERSION > 8
        std::vector<Group_0054c480 *>::iterator g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->end()) {
            Group_0054c480 *grp = *g;
            for (std::vector<Entry_0054c480>::iterator e = grp->m_08.begin(); e != grp->m_08.end(); ++e) {
                if (((*e).m_04 & 1) == 0)
                    (*e).m_00->FUN_0054bce0();
            }
        }
#else
        Group_0054c480 **g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->m_08) {
            Group_0054c480 *grp = *g;
            for (Entry_0054c480 *e = grp->m_0c; e != grp->m_10; e++) {
                if ((e->m_04 & 1) == 0)
                    e->m_00->FUN_0054bce0();
            }
        }
#endif
    }
#if VERSION > 8
    Observer_Owner30 *o = m_84->m_30;
    if (o)
        o->V6(this);
#else
    if (m_84->m_30)
        m_84->m_30->V6(this);
#endif
}
#endif

// FUNCTION 0x0054bfa0
void GenUnit::FUN_0054bfa0(const Point3 *p)
{
    if (m_74 == 0 || (m_64 & 0x80)) {
        V45();
        V46();
        m_48 = *p;
        V38(&m_84->m_88->FUN_00437830(FUN_0054bf40()));
        m_1c |= 1;
        FUN_0054bce0();
        V45();
        V46();
    }
}

// FUNCTION 0x0054c060
void GenUnit::FUN_0054c060(const Point2 *cell)
{
    Point3 pos = m_84->m_80->FUN_0042a820(*cell);
    Lift(pos);
    FUN_0054bfa0(&pos);
}

#if VERSION <= 8
// FUNCTION 0x0054c210
Point2 HeightGrid::FUN_0054c210(const Point3 &p)
{
    int x = p.x.v;
    int y = p.y.v;
    return Point2(x >> 11, y >> 11);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0054c230
void GenUnit::FUN_0054c230(const Point3 *p)
{
    if (m_74 && !(m_64 & 0x80)) {
        m_48.x.v = p->x.v;
        m_48.y.v = p->y.v;
        m_48.z.v = p->z.v;
    }
}
#endif

// FUNCTION 0x0054c260
void GenUnit::FUN_0054c260(const Point3 *p)
{
    if (m_74 && !(m_64 & 0x80)) {
        V45();
        V46();
        m_48.x.v = p->x.v;
        m_48.y.v = p->y.v;
        m_48.z.v = p->z.v;
        FUN_0054bce0();
        V45();
        V46();
    }
}

#if VERSION <= 8
// FUNCTION 0x0054c2c0
void GenUnit::FUN_0054c2c0(const Point3 *p)
{
    if (!m_74) {
#if VERSION > 8
        m_48 = *p;
        m_1c |= 1;
#else
        m_48.x.v = p->x.v;
        m_48.y.v = p->y.v;
        m_48.z.v = p->z.v;
        m_1c |= 1;
#endif
    }
}
#endif

// FUNCTION 0x0054c2f0
void GenUnit::FUN_0054c2f0(const Point3 *p)
{
    if (!m_74) {
        V45();
        V46();
        m_48 = *p;
        m_1c |= 1;
        FUN_0054bce0();
        V45();
        V46();
    }
}

// FUNCTION 0x0054c350
void GenUnit::FUN_0054c350(const Point2 *cell)
{
    FUN_0054c2f0(&m_84->m_80->FUN_0042a820(*cell));
}

// FUNCTION 0x0054c480
bool GenUnit::V46()
{
    bool r = false;
    if (m_94.m_00) {
#if VERSION > 8
        std::vector<Group_0054c480 *>::iterator g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->end()) {
            Group_0054c480 *grp = *g;
            for (std::vector<Entry_0054c480>::iterator e = grp->m_08.begin(); e != grp->m_08.end(); ++e) {
                if (!((*e).m_04 & 1)) {
                    (*e).m_00->V45();
                    r = true;
                }
            }
        }
#else
        Group_0054c480 **g = m_94.FUN_0054d8a0(1);
        if (g != m_94.m_00->m_08) {
            Group_0054c480 *grp = *g;
            for (Entry_0054c480 *e = grp->m_0c; e != grp->m_10; e++) {
                if (!(e->m_04 & 1)) {
                    e->m_00->V45();
                    r = true;
                }
            }
        }
#endif
    }
    return r;
}

#if VERSION <= 8
// FUNCTION 0x0054c4e0
int GenUnit::FUN_0054c4e0(Point2 *a, GenUnit *o, Point2 *b)
{
    Rect_0054c4e0 ra, rb;
    Sprite_0055d050 *s = m_80->m_14;
#if VERSION > 8         // (the program has no copy of the helper)
    bool is1;
    is1 = ((unsigned)s->m_3c >> 2 & 1) != 0;
    if (!is1)
#else
    if (!s->Flag(2))
#endif
        s->FUN_0055d050();
    ra.l = s->m_14 + a->x;
    ra.r = s->m_1c + a->x;
    ra.t = s->m_18 + a->y;
    ra.b = s->m_20 + a->y;
    ra.l--;
    ra.t--;
    if (o) {
        Sprite_0055d050 *t = o->m_80->m_14;
#if VERSION > 8         // (the program has no copy of the helper)
        bool is2;
        is2 = ((unsigned)t->m_3c >> 2 & 1) != 0;
        if (!is2)
#else
        if (!t->Flag(2))
#endif
            t->FUN_0055d050();
        rb.l = t->m_14 + b->x;
        rb.t = t->m_18 + b->y;
        rb.r = t->m_1c + b->x - 1;
        rb.b = t->m_20 + b->y - 1;
    } else {
        rb.l = rb.r = b->x;
        rb.t = rb.b = b->y;
    }
    int x1, x2, y1, y2;
    if (rb.b <= ra.t) {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = ra.t;
            x1 = rb.r;
            y1 = rb.b;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = ra.t;
            x1 = rb.l;
            y1 = rb.b;
        } else {
            x2 = 0;
            y2 = ra.t;
            x1 = 0;
            y1 = rb.b;
        }
    } else if (rb.t >= ra.b) {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = ra.b;
            x1 = rb.r;
            y1 = rb.t;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = ra.b;
            x1 = rb.l;
            y1 = rb.t;
        } else {
            x2 = 0;
            y2 = ra.b;
            x1 = 0;
            y1 = rb.t;
        }
    } else {
        if (rb.r <= ra.l) {
            x2 = ra.l;
            y2 = 0;
            x1 = rb.r;
            y1 = 0;
        } else if (rb.l >= ra.r) {
            x2 = ra.r;
            y2 = 0;
            x1 = rb.l;
            y1 = 0;
        } else {
            x2 = 0;
            y2 = 0;
            x1 = 0;
            y1 = 0;
        }
    }
    int dy = y1 - y2;
    int dx = x1 - x2;
    return dx * dx + dy * dy;
}
#endif

#include <iostream>

// FUNCTION 0x0054c690 ??0Point3@@QAE@ABUFix@@00@Z

#if VERSION > 8
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline Fix::Fix(const Fix &o)
{
    v = o.v;
}

inline Fix &Fix::operator=(const Fix &o)
{
    v = o.v;
    return *this;
}

inline int Fix::Int() const
{
    return ((const short *)&v)[1];
}
#endif
