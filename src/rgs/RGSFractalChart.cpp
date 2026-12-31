// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj508 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005b6940 ??0RGSChart@@QAE@ABV0@@Z
// AT 0x005b6970 ??0RGSChart@@QAE@HHH@Z
// AT 0x005b6970 ??0RGSChart@@QAE@HUSize_005a4a30@@@Z
// AT 0x0061e09c ??_7RGSFractalChart@@6B@
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005b6410 ??0Class_005b6410@@QAE@XZ
// AT 0x005b6510 ??1Class_005b6410@@QAE@XZ
// AT 0x005b6520 ??4Class_005b6410@@QAEAAV0@ABV0@@Z
// AT 0x005a1400 ??0RGSDistributionPattern@@QAE@XZ
// AT 0x005a1500 ??1RGSDistributionPattern@@QAE@XZ
// AT 0x005a1580 ??4RGSDistributionPattern@@QAEAAV0@ABV0@@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005b12b0 ??0Fix@@QAE@H@Z
// AT 0x00421620 ??0Fix@@QAE@ABU0@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005a4990 _FUNE_005a4990
// AT 0x005a49e0 _FUNFM_005a49e0
// AT 0x005b6990 ?FUN_005b6990@RGSChart@@QAEXABV1@@Z
// AT v26 0x0049f360 ??4Class_004a05c0@@QAEAAV0@ABV0@@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x00601960 ??1RGSDistributionPattern@@UAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <windows.h>
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#include "rgs/RGSFractalChart_fix.h"
#endif
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "rgs/RGSFractalChart_fix.h"
#endif
#include <vector>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "rgs/RGSFractalChart.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define entries length          // (the list's own count: the editor keeps a copy of each, 00459940 and 00488240)
// (FITTED: no copy of the function length() goes through; the editor has no free place for one)
template <> __declspec(dllimport) __forceinline const std::vector<unsigned long> &RWTValOrderedVector<unsigned long>::std() const { return impl_; }
#endif

// FUNCTION 0x005b02f0
RGSFractalChart::RGSFractalChart(const RGSFractalChart &o)
#if VERSION >= V1_0_0_26
    : RGSChart(o), v26_10(o.v26_10), m_10(o.m_10), m_14(o.m_14)
#else
    : RGSChart(o), m_10(o.m_10), m_14(o.m_14)
#endif
{
}

// FUNCTION 0x005b0320
#if VERSION >= V1_0_0_26
#if VERSION > 7
RGSFractalChart::RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, Size_005a4a30 size, int f, Fix g,
                               Class_004a05c0 *h)
    : RGSChart(f, size), v26_10(h), m_10(a), m_14(b)
#else
RGSFractalChart::RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, int d, int e, int f, Fix g,
                               Class_004a05c0 *h)
    : RGSChart(f, d, e), v26_10(h), m_10(a), m_14(b)
#endif
#else
RGSFractalChart::RGSFractalChart(Class_005b26b0 *a, int b, Holder_005b0320 *c, int d, int e, int f, Fix g)
    : RGSChart(f, d, e), m_10(a), m_14(b)
#endif
{
    FUN_005b0650(c->m_80, g);
    c->m_80->vf_4(c->m_5c, 0);
    c->m_80->FUN_0056f170(0x1389, 0);
}

// FUNCTION 0x005b03a0
RGSFractalChart::~RGSFractalChart()
{
}

// FUNCTION 0x005b03b0
RGSFractalChart &RGSFractalChart::operator=(const RGSFractalChart &o)
{
    if (this != &o) {
        FUN_005b6990(o);
        m_10->FUN_005b26b0(o.m_10);
        m_14 = o.m_14;
#if VERSION >= V1_0_0_26
        *v26_10 = *o.v26_10;
#endif
    }
    return *this;
}

// FUNCTION 0x005b03e0
bool RGSFractalChart::FUN_005ad930()
{
    return true;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x005b03f0
bool RGSFractalChart::FUN_005b03f0(int v, int x, int y)
{
    bool ok = true;
    FUNE_005a4990();
#if VERSION >= V1_0_0_26
#define mgr v26_10
#else
    Class_004a05c0 *mgr = FUNFM_005a49e0();
#endif
    Class_005b6410 tile;
    Pair_005b2940 p;
    if (y != 0) {
        p.m_00 = x;
        p.m_04 = y - 1;
        tile = mgr->FUN_004a05c0(m_10->FUN_005b2940(&p));
        if (v == tile.FUN_005b6600())
            ok = false;
    }
    if (y < m_0c - 1) {
        p.m_00 = x;
        p.m_04 = y + 1;
        tile = mgr->FUN_004a05c0(m_10->FUN_005b2940(&p));
        if (v == tile.FUN_005b6600())
            ok = false;
    }
    if (x != 0) {
        p.m_00 = x - 1;
        p.m_04 = y;
        tile = mgr->FUN_004a05c0(m_10->FUN_005b2940(&p));
        if (v == tile.FUN_005b6600())
            ok = false;
    }
    if (x < m_08 - 1) {
        p.m_00 = x + 1;
        p.m_04 = y;
        tile = mgr->FUN_004a05c0(m_10->FUN_005b2940(&p));
        if (v == tile.FUN_005b6600())
            ok = false;
    }
    return ok;
}
#endif

// FUNCTION 0x005b0570
void RGSFractalChart::FUN_005b0570(Map_005b1020 *map, int v)
{
    FUNE_005a4990();
#if VERSION >= V1_0_0_26
#define mgr v26_10
#else
    Class_004a05c0 *mgr = FUNFM_005a49e0();
#endif
#if VERSION <= 8
    Class_005b6410 tile;
#endif
    for (int x = 0; x < m_08; x++) {
        for (int y = 0; y < m_0c; y++) {
            Pair_005b2940 p;
            p.m_00 = x;
            p.m_04 = y;
            Class_005b26b0 *grid = m_10;
            int index = grid->FUN_005b2940(&p);
#if VERSION > 8
            Class_005b6410 *tile = &mgr->FUN_004a05c0(index);
            if (tile != 0 && tile->FUN_005b6600() == v)
#else
            tile = mgr->FUN_004a05c0(index);
            if (tile.FUN_005b6600() == v)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                map->At(p.m_00, p.m_04) = -1;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                map->SetHeight(p, -1);
#endif
        }
    }
}

#if VERSION > 8
// FUNCTION 0x005b0650
void RGSFractalChart::FUN_005b0650(Map_005b1020 *map, Fix amp)
{
    Rng_004c7710 *rng = FUN_005a06f0();
    map->FUN_00550f70(-1);
    Rect_005b0b30 rc;
    rc.left = 0;
    rc.top = 0;
    rc.right = map->m_30;
    rc.bottom = map->m_34;
    Class_005b55a0_Table *kinds = FUNE_005a4990();
    RGSDistributionPattern *list = v26_10->FUN_004a0600(m_14);
    if (list != 0) {
        RWTValOrderedVector<unsigned long> seen;
        for (int i = 0; i < list->FUN_005a24f0(); i++) {
            bool found = false;
            Class_005b6410 *tile = &v26_10->FUN_004a05c0(list->FUN_005a2290(i).FUN_005ac000());
            if (tile != 0) {
                unsigned long kind = tile->FUN_005b6600();
                for (unsigned j = 0; j < seen.entries(); j++) {
                    if (seen[j] == kind)
                        found = true;
                }
                if (!found)
                    seen.append(kind);
            }
        }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        int seed = rng->m_04;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        int seed = rng->Seed();
#endif
        for (unsigned j = 0; j < seen.entries(); j++) {
            Class_005b7ae0 *t = kinds->FUN_005b55a0(seen[j]);
            rng->FUN_004c7790(seed);
            FUN_005b0b30(map, &rc, map->m_30, map->m_34, t->FUN_005b7ae0(), t->FUN_005b7b00());
            for (unsigned k = j + 1; k < seen.entries(); k++)
                FUN_005b0570(map, seen[k]);
        }
        Pair_005b2940 p;
        p.m_00 = 0;
        p.m_04 = 0;
        map->vf_6(p, &rc, 1);
        for (p.m_00 = 0; p.m_00 < map->m_38; p.m_00++) {
            p.m_04 = 0;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            map->At(p.m_00, p.m_04) = Fix(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            map->SetHeight(p, Fix(0));
#endif
            map->vf_6(p, &rc, 0);
            p.m_04 = map->m_3c - 1;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            map->At(p.m_00, p.m_04) = Fix(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            map->SetHeight(p, Fix(0));
#endif
            map->vf_6(p, &rc, 0);
        }
    }
}
#else
// FUNCTION 0x005b0650
void RGSFractalChart::FUN_005b0650(Map_005b1020 *map, Fix amp)
{
    Rng_004c7710 *rng = FUN_005a06f0();
    map->FUN_00550f70(-1);
    Rect_005b0b30 rc;
    rc.left = 0;
    rc.top = 0;
    rc.right = map->m_30;
    rc.bottom = map->m_34;
    Class_005b55a0_Table *kinds = FUNE_005a4990();
#if VERSION >= V1_0_0_26
#define mgr v26_10
#else
    Class_004a05c0 *mgr = FUNFM_005a49e0();
#endif
    Class_005b6410 tile;
    RGSDistributionPattern list;
    list = *mgr->FUN_004a0600(m_14);
    RWTValOrderedVector<unsigned long> seen;
    for (int i = 0; i < list.FUN_005a24f0(); i++) {
        bool found = false;
        tile = mgr->FUN_004a05c0(list.FUN_005a2290(i).FUN_005ac000());
        unsigned long kind = tile.FUN_005b6600();
        for (unsigned j = 0; j < seen.entries(); j++) {
            if (seen[j] == kind)
                found = true;
        }
        if (!found)
            seen.append(kind);
    }
    int seed = rng->m_04;
    for (unsigned j = 0; j < seen.entries(); j++) {
        Class_005b7ae0 *t = kinds->FUN_005b55a0(seen[j]);
        rng->FUN_004c7790(seed);
        FUN_005b0b30(map, &rc, map->m_30, map->m_34, t->FUN_005b7ae0(), t->FUN_005b7b00());
        for (unsigned k = j + 1; k < seen.entries(); k++)
            FUN_005b0570(map, seen[k]);
    }
    Pair_005b2940 p;
    p.m_00 = 0;
    p.m_04 = 0;
    map->vf_6(p, &rc, 1);
    for (p.m_00 = 0; p.m_00 < map->m_38; p.m_00++) {
        p.m_04 = 0;
        map->FUN_00425710(&p, Fix(0));
        map->vf_6(p, &rc, 0);
        p.m_04 = map->m_3c - 1;
        map->FUN_00425710(&p, Fix(0));
        map->vf_6(p, &rc, 0);
    }
}
#endif

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (in the class there)
// FUNCTION v1522 0x005515a0
inline Fix Fix::operator-() const { Fix r; r.v = -v; return r; }

#endif
#endif
// FUNCTION 0x005b0b10
void FUN_005b0b10(Fix &v)
{
#if VERSION > 8
    if (v.v < 0)
        v = 0;
    else if (v.v > 0x3e80000)
        v = 1000;
#else
    if (v.v < 0)
        v.v = 0;
    else if (v.v > 0x3e80000)
        v.v = 0x3e80000;
#endif
}

// FUNCTION 0x005b0b30
void RGSFractalChart::FUN_005b0b30(Map_005b1020 *map, Rect_005b0b30 *rc, int w, int h, Fix rough, Fix amp)
{
    if (w != 1) {
        int hw = w >> 1;
        int hh = h >> 1;
        Rng_004c7710 *rng = FUN_005a06f0();
        int lim = (amp * 1000).Int();
        int x, y;
        for (x = rc->left; x < rc->right; x += w) {
            for (y = rc->top; y < rc->bottom; y += h) {
Pair_005b2940 c; c.m_00 = x + hw; c.m_04 = y + hh;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (map->At(c.m_00, c.m_04).v == -0x10000) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (map->Cell(c).m_00.v == -0x10000) {
#endif
                    Fix v;
                    v = FUN_005b1020(map, c.m_00, c.m_04, hw);
                    v += rng->FUN_004c7710(lim) / 1000;
                    FUN_005b0b10(v);
                    map->At(c.m_00, c.m_04) = v;
                }
            }
        }
#if VERSION > 8
        amp *= rough;
#else
        amp = amp * rough;
#endif
        lim = (amp * 1000).Int();
        for (x = rc->left; x < rc->right; x += w) {
            for (y = rc->top; y < rc->bottom; y += h) {
                if (map->At(x + hw, y).v == -0x10000) {
                    Fix v;
                    v = FUN_005b10d0(map, x + hw, y, hw);
                    v += rng->FUN_004c7710(lim) / 1000;
                    FUN_005b0b10(v);
                    map->At(x + hw, y) = v;
                }
                if (map->At(x + hw, y + h).v == -0x10000) {
                    Fix v;
                    v = FUN_005b10d0(map, x + hw, y + h, hw);
                    v += rng->FUN_004c7710(lim) / 1000;
                    FUN_005b0b10(v);
                    map->At(x + hw, y + h) = v;
                }
                if (map->At(x, y + hh).v == -0x10000) {
                    Fix v;
                    v = FUN_005b10d0(map, x, y + hh, hw);
                    v += rng->FUN_004c7710(lim) / 1000;
                    FUN_005b0b10(v);
                    map->At(x, y + hh) = v;
                }
                if (map->At(x + w, y + hh).v == -0x10000) {
                    Fix v;
                    v = FUN_005b10d0(map, x + w, y + hh, hw);
                    v += rng->FUN_004c7710(lim) / 1000;
                    FUN_005b0b10(v);
                    map->At(x + w, y + hh) = v;
                }
            }
        }
#if VERSION > 8
        amp *= rough;
#else
        amp = amp * rough;
#endif
        FUN_005b0b30(map, rc, hw, hh, rough, amp);
    }
}

// FUNCTION 0x005b0f60
Fix RGSFractalChart::FUN_005b0f60(Fix a)
{
    Rng_004c7710 *rng = FUN_005a06f0();
    FUN_004c8ad0("2.0");
#if VERSION > 8
    Fix v(a);
    int whole = v.Int() + 1;
    int sum = 0;
    for (int i = 0; i < 12; i++)
        sum += rng->FUN_004c7710(whole);
    v.v = sum << 16;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    v /= a;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    v = v / a;
#endif
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    v.v -= 6 << 16;         // (written out: the program has no copy of the operator before this object)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    v -= 6;
#endif
#else
    v -= 6;
#endif
    v /= 6;
    v *= a;
    return v;
#else
    int sum = 0;
    int whole = a.Int();
    for (int i = 0; i < 12; i++)
        sum += rng->FUN_004c7710(whole + 1);
    return (Fix(sum) / a - 6) / 6 * a;
#endif
}

// FUNCTION 0x005b1020
Fix RGSFractalChart::FUN_005b1020(Map_005b1020 *map, int x, int y, int r)
{
    Fix sum = 0;
    if (map->At(x - r, y - r) != -1)
        sum += map->At(x - r, y - r);
    if (map->At(x + r, y - r) != -1)
        sum += map->At(x + r, y - r);
    if (map->At(x - r, y + r) != -1)
        sum += map->At(x - r, y + r);
    if (map->At(x + r, y + r) != -1)
        sum += map->At(x + r, y + r);
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    sum /= 4;
    return sum;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    sum = sum / 4;
    return sum;
#endif
#else
    return sum / 4;
#endif
}

// FUNCTION 0x005b10d0
Fix RGSFractalChart::FUN_005b10d0(Map_005b1020 *map, int x, int y, int r)
{
#if VERSION > 8
    Fix sum;
    sum.v = 0;
    int n = 0;
#else
    int n = 0;
    Fix sum;
#endif
#if VERSION <= 8
    sum = FUN_004c8ad0("0.0");
#endif
    if (x > 0) {
        sum += map->At(x - r, y);
        n++;
    }
    if (x < map->m_30) {
        sum += map->At(x + r, y);
        n++;
    }
    if (y > 0) {
        sum += map->At(x, y - r);
        n++;
    }
    if (y < map->m_34) {
        sum += map->At(x, y + r);
        n++;
    }
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Fix mean;
    mean.v = FUN_004c8a99(sum.v, n << 16);
    return mean;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return sum / n;
#endif
#else
    return sum / n;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00551800
Fix RGSFractalChart::FUN_v1522_00551800(Fix v)
{
    if (v.v < 0)
        v = -v;
    return v;
}

#endif
#if VERSION <= 8
// FUNCTION 0x005b11d0
Fix __stdcall FUN_005b11d0(Fix v)
{
    if (v < FUN_004c8ad0("0.0"))
        v = -v;
    return v;
}
#endif
