// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj024 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00614df0 ??_7AllUnitsList@@6B@
// AT v1522 0x00752604 ??_7AllUnitsList@@6B@
// AT v1522 0x0043e440 ??1GEUnitList@@QAE@XZ
// AT 0x0055dbe0 ?FUN_0055dbe0@GE_Level@@QAEEPAVGEUnitList@@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532ce6 ?toUpper@RWCString@@QAEXXZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00429150 ??1Polygon_00523d80@@QAE@XZ
// AT 0x00429180 ?LookRec@?$DescTable@VGameDescData@@@@QAE?AViterator@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@I@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#if VERSION >= V1_0_0_26
#include "rw/cstring.h"
#include "common/polygon.h"
#else
#include "common/polygon.h"
#include "rw/cstring.h"
#endif
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "game/units/game_unit.h"
#pragma hdrstop
// FITTED: this header puts the initializers of <iostream> in front of 004290e0; other sets fit, too.
#include <limits>

#if VERSION <= 8             // (2018: in src/game/units/BuildingRec.cpp)
// FUNCTION 0x00428920
unsigned Class_00428920::V78()
{
    return (m_64 >> 4) & 1;
}
#endif

#if VERSION <= 8             // (2018: in src/game/units/ConstructionDummyRec.cpp)
// FUNCTION 0x00428930
void Class_00428920::V7c()
{
}
#endif

#if VERSION < V1_0_0_26      // (there the copy of src/game/units/ConstructionDummyRec.cpp)
// FUNCTION 0x00428940
CYString Class_00428920::V80()
{
    return CYString();
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// AT v902 0x004ee030 ?FUN_v902_004ee030@@YAXHPBDHH@Z
// AT v902 0x00448c70 ?First_v902@GameDescData@@QBEHXZ
void __cdecl FUN_v902_004ee030(int line, const char *file, int a, int b);
#endif
// FUNCTION 0x00428960
// AT v1522 0x004430e0 ?FUN_00428960@@YAII@Z
unsigned __cdecl FUN_00428960(unsigned key)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    // (the editor's checks are on)
    if (0) ((GameDescData *)0)->First_v902();       // (FITTED: the program has a copy)
    GameDescData *r = gG_006fa8b4->Rec(key);
    if (r == 0)
        FUN_v902_004ee030(0x79, "..\\AP\\Src\\game_unit.c", 0, 0);
    if (r->m_08 != 2)
        FUN_v902_004ee030(0x7c, "..\\AP\\Src\\game_unit.c", 0, 0);
    if (r->m_18->m_10 != 0) {
        r = gG_006fa8b4->Rec(r->m_18->m_10);
        if (r == 0)
            FUN_v902_004ee030(0x85, "..\\AP\\Src\\game_unit.c", 0, 0);
        if (r->m_18->m_10 != 0) {
            r = gG_006fa8b4->Rec(r->m_18->m_10);
            if (r == 0)
                FUN_v902_004ee030(0x8f, "..\\AP\\Src\\game_unit.c", 0, 0);
        }
    }
    if (r->m_18->m_10 != 0)
        FUN_v902_004ee030(0x97, "..\\AP\\Src\\game_unit.c", 0, 0);
    return r->Id();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    GameDescData *r = gG_006fa8b4->Rec(key);
    unsigned base = r->m_18->m_10;
    if (base != 0) {
        r = gG_006fa8b4->Rec(base);
        base = r->m_18->m_10;
        if (base != 0)
            r = gG_006fa8b4->Rec(base);
    }
    return r->Id();
#endif
}

#if VERSION > 8
#define BaseKind FUN_00428960       // one function for both in 2018
#elif VERSION >= V1_0_0_26
// The kind at the bottom of a chain of upgrades (as FUN_00428960).
inline unsigned BaseKind(unsigned key)
{
    GameDescData *r = gG_006fa8b4->Kind(key);
    unsigned base = r->m_18->m_10;
    if (base != 0) {
        r = gG_006fa8b4->Kind(base);
        base = r->m_18->m_10;
        if (base != 0)
            r = gG_006fa8b4->Kind(base);
    }
    return r->Id();
}
#endif

// FUNCTION 0x00428a40
CYString __cdecl FUN_00428a40(Class_00429020 *u, int flags)
{
    CYString name;
    if (u != 0) {
        if ((flags & 4) == 0) {
            if (u->V7c(0))
                name = u->V1dc();
            else if (u->V80())
                name = u->V1dc();
        }
        if (name.length() == 0) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
            GameDescData *r = u->V7c(0) && (flags & 1) ? gG_006fa8b4->Rec(BaseKind(u->m_80->Id())) : (GameDescData *)((const Obj_004abe60 *)u)->GetType();
#else
            GameDescData *r = u->V7c(0) && (flags & 1) ? gG_006fa8b4->Rec(BaseKind(u->m_80->Id())) : u->Kind();
#endif
#if VERSION > 8
            if (r)
                name = *r->Name();
            if (FUN_v1522_006613b0()->FUN_v26_00429f50(name.data()))
                name = FUN_v1522_006613b0()->FUN_v1522_00662f90(name.data());
#else
            name = *r->Name();
#endif
#else
            GameDescData *r;
            if (u->V7c(0) && (flags & 1))
                r = gG_006fa8b4->Rec(FUN_00428960(u->m_80->Id()));
            else
                r = u->m_80;
            char buf[100];
            r->FUN_0053b3e0(buf);
            name = CYString(buf);
#endif
            if (flags & 2)
                name.toUpper();
        }
    }
    return name;
}

#if VERSION <= 8
// FUNCTION 0x00428cd0
void __cdecl FUN_00428cd0(Class_00429020 *p)
{
    if (p->m_80->m_08 != 5) {
        p->V8(0);
        if (p->V7c(0)) {
            p->m_04.FUN_004c10d0(0x1425041, 1);
            p->m_04.FUN_004c10d0(0x2425041, 1);
            p->m_04.FUN_004c10d0(0x555041, p->m_80->m_18->m_20);
            return;
        }
        p->V80();
    }
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00442e90 {
    int f();
    char pad0[0x3c];
    int m;
};

// FUNCTION v1522 0x00442e90
int Small_v1522_00442e90::f()
{
    return m & 1;
}

// FUNCTION v1522 0x00442ea0
int Class_0055d160::Shape_v1522()
{
    if ((m_3c & 1) == 0)
        FUN_0055d160();
    return m_2c;
}

// FUNCTION 0x00428cd0
void __cdecl FUN_00428cd0(Class_00429020 *p)
{
    if (p->m_80->m_08 != 5) {
        p->V8(0);
        if (p->V7c(0)) {
            p->m_04.FUN_004c10d0(0x1425041, 1);
            p->m_04.FUN_004c10d0(0x2425041, 1);
            p->m_04.FUN_004c10d0(0x555041, p->m_80->m_18->m_20);
            return;
        }
        p->V80();
    }
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
class BuildingRec;
BuildingRec *__cdecl FUN_00425df0(int l);
class VehicleRec;
VehicleRec *__cdecl FUN_0042eff0(int l);
class TerrainFeatureRec;
TerrainFeatureRec *__cdecl FUN_004292f0(int l);
class RewardFlagRec;
RewardFlagRec *__cdecl FUN_0042e740(int l);
#define FUN_00425df0(l) ((Unit_00428d40 *)FUN_00425df0((int)(l)))
#define FUN_0042eff0(l) ((Unit_00428d40 *)FUN_0042eff0((int)(l)))
#define FUN_004292f0(l) ((Unit_00428d40 *)FUN_004292f0((int)(l)))
#define FUN_0042e740(l) ((Unit_00428d40 *)FUN_0042e740((int)(l)))
#endif
// FUNCTION 0x00428d40
void GS_Level::FUN_00428d40(int kind, int p)
{
    Unit_00428d40 *u;
    switch (kind) {
    case 0:
    case 7:
        u = FUN_00425df0(this);
        break;
    case 1:
        u = FUN_0042eff0(this);
        break;
    case 2:
        u = FUN_004292f0(this);
        break;
    case 4:
        u = FUN_0042e740(this);
        break;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    case 0x4647534d:
        u = FUN_0042d700(this);
        break;
#endif
    default:
        FUN_00540f20(kind, p);
        return;
    }
    if (u) {
        u->m_5c = kind;
        u->m_6c = p;
    }
}

// FUNCTION 0x00428dd0
bool AllUnitsList::V3(int a, ListRec_00428dd0 *r)
{
    int kind = r->m_5c;
    if (kind == 0 || kind == 1 || kind == 2 || kind == 7 || kind == 4 || kind == 0x4647534d)
        return 1;
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x00428e00
int FUN_00428e00(GE_Level *lv)
{
    AllUnitsList *p = new AllUnitsList(3, 1, 0);
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
#endif

#if VERSION > 8
void __cdecl FUN_00428cd0(Class_00429020 *p);
#endif
// FUNCTION 0x00428e90
void GSUnit::V1ec()
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0)
        FUN_00428cd0((Class_00429020 *)this);     // FITTED: puts the function behind that one
#endif
    Class_004cc970 *pics = m_84->m_90.FUN_004ce1e0(FUN_0042a9c0());
    if (pics) {
        Rect_00428e90 box;
        V1f0(&box, m_13c);
        Rect_00428e90 r;
        int i = 0;
        while (pics->FUN_004ccd80(8, i, 0, &r)) {
            i++;
            if (r.r - r.l >= box.r - box.l)
                break;
        }
        Polygon_00523d80 pts;
        g_006faa38->V18(pics, &pts, 8, i - 1, 0);
        int dx = (box.l - r.l - r.r + box.r) / 2;
        int dy = (box.t - r.t - r.b + box.b) / 2;
        LongPoint_00523d00 *p = pts.m_04;
        for (int n = pts.m_00; n != 0; n--, p++) {
            p->m_00 += dx;
            p->m_04 += dy;
        }
        g_006faa38->V1c(&pts, &m_138);
    } else {
        Class_0055d160 *d = m_80->m_14;
        if ((d->m_3c & 1) == 0)
            d->FUN_0055d160();
        m_138 = d->m_2c;
    }
}

// FUNCTION 0x00429020
int GSUnit::FUN_00429020(int a)
{
#if VERSION > 8
    if (a == 0)
        return ((Class_00542400 *)this)->FUN_00542400(a);      // LIKELY: the base's function
#else
    if (a == 0) {
        Class_0055d160 *d = m_80->m_14;
        if ((d->m_3c & 1) == 0)
            d->FUN_0055d160();
        return d->m_2c;
    }
#endif
    if (a != m_13c || m_138 == 0) {
        m_13c = a;
        V1ec();
    }
    return m_138;
}

#if VERSION > 8 && PROGRAM_OF_9 != 2
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00442e80 {
    int f();
    int m;
};
// FUNCTION v1522 0x00442e80
int Small_v1522_00442e80::f()
{
    if (0) {
        Polygon_00523d80 none;     // FITTED: puts the function behind the polygon's copies
    }
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00442e90 {
    int f();
    char pad0[0x3c];
    int m;
};

// FUNCTION v1522 0x00442e90
int Small_v1522_00442e90::f()
{
    if (0) {
        Polygon_00523d80 none;     // FITTED: puts the function behind the polygon's copies
    }
    return m & 1;
}

// FUNCTION v1522 0x00442ea0
int Class_0055d160::Shape_v1522()
{
    if (0) {
        Polygon_00523d80 none;     // FITTED: puts the function behind the polygon's copies
    }
    if ((m_3c & 1) == 0)
        FUN_0055d160();
    return m_2c;
}

// FUNCTION 0x00428cd0
void __cdecl FUN_00428cd0(Class_00429020 *p)
{
    if (0) {
        Polygon_00523d80 none;     // FITTED: puts the function behind the polygon's copies
    }
    if (p->m_80->m_08 != 5) {
        p->V8(0);
        if (p->V7c(0)) {
            p->m_04.FUN_004c10d0(0x1425041, 1);
            p->m_04.FUN_004c10d0(0x2425041, 1);
            p->m_04.FUN_004c10d0(0x555041, p->m_80->m_18->m_20);
            return;
        }
        p->V80();
    }
}
#endif
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
// FUNCTION v1522 0x00443280
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline          // (/Ob1 builds in only what says so; the editor keeps the copy)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
AllUnitsList::AllUnitsList(int a, int b, int c) : GEUnitList((false ? FUN_00428960(0) : 0, a), b, c)       // (no code; FITTED: the constructor stands behind FUN_00428a40)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
AllUnitsList::AllUnitsList(int a, int b, int c) : GEUnitList(a, b, c)
#endif
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0)
        FUN_00428a40(0, 0);     // FITTED: puts the function behind that one
#endif
}

// FUNCTION 0x00428e00
int FUN_00428e00(GE_Level *lv)
{
    AllUnitsList *p = new AllUnitsList(3, 1, 0);
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d7cc4 _kRadiansPerDegree
// AT v902 0x0061500c __bad_alloc_Message
