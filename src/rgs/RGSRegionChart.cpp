// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj511 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x00604470 ??1Class_005a4640@@UAE@XZ
// AT 0x005addf0 ?FUN_005addf0@RGSCellChart@@QAEPAVRGSCell@@UPair_005b7c40@@@Z
// AT 0x005addf0 ?FUN_005addf0@RGSCellChart@@QAEPAVRGSCell@@UCell_00421440@@@Z
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// AT 0x005a1400 ??0RGSDistributionPattern@@QAE@XZ
// AT 0x005a1430 ??0RGSDistributionPattern@@QAE@ABV0@@Z
// AT 0x005a1500 ??1RGSDistributionPattern@@QAE@XZ
// AT 0x005a1580 ??4RGSDistributionPattern@@QAEAAV0@ABV0@@Z
// AT 0x005b7ec0 ??4Class_005b7c40@@QAEAAV0@ABV0@@Z
// AT 0x005b7c80 ??0Class_005b7c40@@QAE@ABV0@@Z
// AT 0x005b7e10 ??1Class_005b7c40@@QAE@XZ
// AT 0x005b3770 ?boundsCheck@?$RW_VBase@V?$vector@VClass_005b7c40@@V?$allocator@VClass_005b7c40@@@std@@@std@@V?$RWTValOrderedVector@VClass_005b7c40@@@@@@IBEXI@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005a28d0 ??0RGSLayoutPattern@@QAE@XZ
// AT 0x005a2bf0 ??1RGSLayoutPattern@@QAE@XZ
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@UPair_005b7c40@@H@Z
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@UCell_00421440@@H@Z
// AT 0x005a4670 ??0Class_005a4640@@QAE@HHHHD@Z
// AT 0x005a46b0 ??1Class_005a4640@@QAE@XZ
// AT 0x005b7db0 ??0Class_005b7c40@@QAE@HHHHHHD@Z
// AT 0x006178a4 ??_7?$Array2D@ULongPoint@@@@6B@
// AT 0x005adc40 ??0RGSCellChart@@QAE@HUPair_005b7c40@@@Z
// AT 0x005adc40 ??0RGSCellChart@@QAE@HUCell_00421440@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x00601960 ??1RGSDistributionPattern@@UAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x00604b60 ??1RGSLayoutPattern@@UAE@XZ
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include "rw/tvordvec.h"
#include <vector>

class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *__cdecl FUN_005a06f0();

#if VERSION > 8
#define Pair_005b7c40 Cell_00421440      // LIKELY one type with src/game/app/ScriptOperations.cpp, whose object keeps the copy of the constructor
#endif
struct Pair_005b7c40 {
    int m_00;
    int m_04;
#if VERSION > 8
    int FUN_v1522_00552d10();
#endif
};

// One cell of the map (8 bytes); its functions are in another object.
class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
    int FUN_005ad130() { return m_00; }
    void FUN_005ad120(int v) { m_00 = v; }
#else
    int FUN_005ad130();
    void FUN_005ad120(int v);
#endif
    int m_00;
    int m_04;
};

#include "common/array2d.h"

// Abstract 2-D map base (its functions are in another object).
class RGSChart {
public:
    RGSChart();
#if VERSION > 7
    virtual ~RGSChart() {}
#endif
    virtual bool V0() = 0;
};

class RGSCellChart : public RGSChart {
public:
    RGSCellChart();
    RGSCellChart(int a, Pair_005b7c40 size);
    RGSCellChart(const RGSCellChart &o);
#if VERSION > 7
    virtual ~RGSCellChart();
#else
    ~RGSCellChart();
#endif
    RGSCellChart &operator=(const RGSCellChart &o);
    virtual bool V0() = 0;
    int m_04;
    int m_08;
    int m_0c;
    Array2D<RGSCell> m_10;
    RGSCell *FUN_005addf0(Pair_005b7c40 p);
#if VERSION > 8
    RGSCell *Cell_v1522(Pair_005b7c40 p);
#endif
};

// The generator's fetch (another object).

// An element of the list (obj489 holds its functions).
class Class_005a4640 {
public:
    Class_005a4640(int a, int b, int c, int d, char e);
#if VERSION > 7
    virtual ~Class_005a4640();
#else
    ~Class_005a4640();
#endif
    int FUN_005ac000();
    int FUN_005a48c0();
#if VERSION <= 7
    virtual void V0();
#endif
#if VERSION > 8
    int m_pad[5];
#else
    char m_pad[0x14];
#endif
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};

// The record of regions (its functions are in another object).
class Class_0049fb90 {
public:
#if VERSION > 8
    class RGSLayoutPattern *FUN_0049ff50(int id);
#else
    int FUN_0049ff50(int id);
#endif
};

// The map of regions: five by five cells (obj506 holds its functions).
// The scan order (obj505 holds its constructor and FUN_005ae310).
class Class_0049d3e0 {
public:
    Class_0049d3e0(Pair_005b7c40 size, int c);
    Pair_005b7c40 FUN_005ae310(int idx);
    int m_00;
    int m_04;
    Array2D<LongPoint> m_08;
};

// The layout a region is looked up in (obj489).
class RGSLayoutPattern {
public:
    RGSLayoutPattern();
#if VERSION > 7
    virtual ~RGSLayoutPattern();
#else
    ~RGSLayoutPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    void FUN_005a2d40(int v);
    int FUN_005a3c10();
    char FUN_005a3c40();
#if VERSION >= V1_0_0_26
    char m_pad[0x64];
#else
    char m_pad[0x54];
#endif
};

void *__cdecl FUNE_005a4990();

// A list of elements (vtable 0x0061df74; its functions are in another object).
class RGSDistributionPattern {
public:
    RGSDistributionPattern();
    RGSDistributionPattern(const RGSDistributionPattern &o);
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
    int FUN_005a24f0();
    Class_005a4640 &FUN_005a17d0(int i);
    Class_005a4640 &FUN_005a1f20();
    void FUN_005a2160(int v);
    bool FUN_005a2230(int x);
    void FUN_005a1d60(const Class_005a4640 &e);
    char m_pad[0x24];
};

#if VERSION > 8
#define FUN_005b2940 GetCell     // (one function there: the inline one, with its copy at 00553050)
#define FUN_005b3660 SetCell     // (and its copy at 005532e0)
#endif
class RGSRegionChart;

// A pick list (obj519 holds its functions).
class Class_005b7c40 {
public:
    Class_005b7c40();
    Class_005b7c40(int a, int b, int c, int d, int e, int f, char g);
    Class_005b7c40(const Class_005b7c40 &o);
    Class_005b7c40 &operator=(const Class_005b7c40 &o);
    ~Class_005b7c40();
    int FUN_005b7e50();
    char FUN_005b7e80();
    int FUN_005b7e90();
    void FUN_005b8120(int x, int y);
    void FUN_005b7ea0(int v);
    Pair_005b7c40 FUN_005b7e60();
    Pair_005b7c40 FUN_005b8190(RGSRegionChart *c);
#if VERSION > 8
    int m_pad[0x15];
#else
    char m_pad[0x44];
#endif
};

template <>
Array2DCursor<RGSCell>::Array2DCursor(Array2D<RGSCell> *table, int x, int y);

class RGSRegionChart : public RGSCellChart {
public:
#if VERSION < V1_0_0_26
    RGSRegionChart();
#endif
    RGSRegionChart(Class_0049fb90 *regions, const RGSDistributionPattern &list, RGSCellChart *map, Pair_005b7c40 size, int type);
    RGSRegionChart(const RGSRegionChart &o);
#if VERSION > 7
    virtual ~RGSRegionChart();
#else
    ~RGSRegionChart();
#endif
    RGSRegionChart &operator=(const RGSRegionChart &o);
    virtual bool V0();
    bool FUN_005b1e80(int idx, int *pos, Class_0049d3e0 *order);
    bool FUN_005b2920(int a);
#if VERSION <= 8
    int FUN_005b2940(Pair_005b7c40 *p);
#endif
    bool FUN_005b2980(Pair_005b7c40 *p, int v, int n);
    bool FUN_005b2b80(Pair_005b7c40 *p, int v, Class_005b7c40 *c);
    bool FUN_005b2c00(int idx);
    Pair_005b7c40 FUN_005b2e00(Pair_005b7c40 *blk, int v);
    int FUN_005b2fa0(Class_0049fb90 *regions, RGSCellChart *map, int type);
    Pair_005b7c40 FUN_005b2f80(Pair_005b7c40 *p, int unused);
    bool FUN_005b3430(Pair_005b7c40 *p, int v);
#if VERSION <= 8
    bool FUN_005b3660(Pair_005b7c40 *p, int v);
#endif
    // FITTED: its weight sets what the inliner calls. 005b1fb0 adds a candidate with insert(end(), i), as the order of the list's members
    // shows, and insert stays a call there with these two small calls behind it.
    Class_005b7c40 &Region(int i) { return m_4c[i]; }
    RGSDistributionPattern &Pattern() { return m_24; }
#if VERSION > 8
    int GetCell(const Pair_005b7c40 *p);
    bool SetCell(const Pair_005b7c40 *p, int v);
#else
    int GetCell(const Pair_005b7c40 *p)
    {
        Array2DCursor<RGSCell> c(&m_10, p->m_00, p->m_04);
#if VERSION > 8
        return c.Cell()->m_00;
#else
        return c.Cell()->FUN_005ad130();
#endif
    }
#if VERSION > 8
    bool SetCell(const Pair_005b7c40 *p, int v)
#else
    void SetCell(const Pair_005b7c40 *p, int v)
#endif
    {
        Array2DCursor<RGSCell> c(&m_10, p->m_00, p->m_04);
        RGSCell *cell = c.Cell();
#if VERSION > 8
        if (cell->m_00 == 0x454e4f4e)
#else
        if (cell->FUN_005ad130() == 0x454e4f4e)
#endif
            m_5c++;
        if (v == 0x454e4f4e)
            m_5c--;
#if VERSION > 8
        cell->m_00 = v;
#else
        cell->FUN_005ad120(v);
#endif
#if VERSION > 8
        return true;
#endif
    }
#endif
    RGSDistributionPattern m_24;
#if VERSION >= V1_0_0_26
    char v26_4c[VERSION > 8 ? 0x18 : 0x10];
#endif
    RWTValOrderedVector<Class_005b7c40> m_4c;
    int m_5c;
};


#if VERSION < V1_0_0_26
// FUNCTION 0x005b1d20
RGSRegionChart::RGSRegionChart() : m_5c(0)
{
}
#endif

// FUNCTION 0x005b1d80
RGSRegionChart::RGSRegionChart(const RGSRegionChart &o)
    : RGSCellChart(o), m_24(o.m_24), m_4c(o.m_4c), m_5c(o.m_5c)
{
}

// FUNCTION 0x005b1e80
bool RGSRegionChart::FUN_005b1e80(int idx, int *pos, Class_0049d3e0 *order)
{
    bool done = false;
    FUN_005a06f0();
    if (*pos >= m_08 * m_0c)
        return false;
    Class_005b7c40 &pick = m_4c[idx];
    if (pick.FUN_005b7e80())
        return false;
    int color = pick.FUN_005b7e50();
    while (!done && *pos < m_08 * m_0c) {
        Pair_005b7c40 p = order->FUN_005ae310(*pos);
        if (FUN_005b2980(&p, 0x454e4f4e, 8)) {
            FUN_005b3660(&p, color);
            pick.FUN_005b8120(p.m_00, p.m_04);
            done = true;
        }
        ++*pos;
    }
    return done;
}

// FUNCTION 0x005b1fb0
RGSRegionChart::RGSRegionChart(Class_0049fb90 *regions, const RGSDistributionPattern &list, RGSCellChart *map, Pair_005b7c40 size, int type)
    : RGSCellChart(type, size), m_24(list), m_5c(0)
{
    Class_004c7710 *rng = FUN_005a06f0();
#if VERSION > 8
    int picks = FUN_005b2fa0(regions, map, type);
    if (picks == 0)
        return;
#else
    FUN_005b2fa0(regions, map, type);
#endif
    int pos = 0;
    Class_0049d3e0 order(size, 0);
    RWTValOrderedVector<int> cand;
    int total = size.m_00 * size.m_04;
    while (m_5c < total) {
#if VERSION > 8
        if (m_4c.entries() == 0) {
#else
        if (m_4c.isEmpty()) {
#endif
            for (int x = 0; x < size.m_00; x++) {
                for (int y = 0; y < size.m_04; y++) {
                    Pair_005b7c40 p;
                    p.m_00 = x;
                    p.m_04 = y;
                    int cur;
                    if ((cur = GetCell(&p)) == 0x454e4f4e) {
                        for (int d = 0; cur == 0x454e4f4e && d < 8; d++) {
                            Pair_005b7c40 n;
                            switch (d) {
                            case 0: n.m_00 = x - 1; n.m_04 = y - 1; break;
                            case 1: n.m_00 = x; n.m_04 = y - 1; break;
                            case 2: n.m_00 = x + 1; n.m_04 = y - 1; break;
                            case 3: n.m_00 = x + 1; n.m_04 = y; break;
                            case 4: n.m_00 = x + 1; n.m_04 = y + 1; break;
                            case 5: n.m_00 = x; n.m_04 = y + 1; break;
                            case 6: n.m_00 = x - 1; n.m_04 = y + 1; break;
                            case 7: n.m_00 = x - 1; n.m_04 = y; break;
                            }
                            if (n.m_00 >= 0 && n.m_00 < size.m_00 && n.m_04 >= 0 && n.m_04 < size.m_00)
#if VERSION > 7
                                cur = GetCell(&n);
#else
                                {
                                Array2DCursor<RGSCell> c(&m_10, n.m_00, n.m_04);
#if VERSION > 8
                                cur = c.Cell()->m_00;
#else
                                cur = c.Cell()->FUN_005ad130();
#endif
                            }
#endif
                        }
                        SetCell(&p, cur);
                    }
                }
            }
        } else {
            Class_005a4640 &e = m_24.FUN_005a1f20();
            int color = e.FUN_005ac000();
            cand.clear();
            for (int i = 0; i < m_4c.entries(); i++) {
                if (m_4c[i].FUN_005b7e50() == color)
                    cand.std().insert(cand.std().end(), i);
            }
#if VERSION > 8
            if (cand.entries() != 0) {
#else
            if (!cand.isEmpty()) {
#endif
                int idx = cand[rng->FUN_004c7710(cand.entries())];
#if VERSION > 8
                const bool &left = FUN_005b2c00(idx);       // (a reference: `this` then goes before the list's address)
                if (left && m_5c < total) {
#else
                if (FUN_005b2c00(idx) && m_5c < total) {
#endif
                    if (m_4c[idx].FUN_005b7e90() == 1) {
#if VERSION > 8
                        Pair_005b7c40 q = (m_4c[idx]).FUN_005b7e60();
#else
                        Pair_005b7c40 q = Region(idx).FUN_005b7e60();
#endif
                        SetCell(&q, 0x454e4f4e);
                    }
                    if (!FUN_005b1e80(idx, &pos, &order))
#if VERSION > 8
                        m_4c.std().erase(m_4c.begin() + idx);
#else
                        m_4c.std().erase(&m_4c[idx]);
#endif
                }
            } else {
#if VERSION > 7
                m_24.FUN_005a2160(color);
#else
                Pattern().FUN_005a2160(color);
#endif
            }
        }
    }
}

// FUNCTION 0x005b2620
RGSRegionChart::~RGSRegionChart()
{
}

// FUNCTION 0x005b26b0
RGSRegionChart &RGSRegionChart::operator=(const RGSRegionChart &o)
{
    if (this == &o)
        return *this;
    RGSCellChart::operator=(o);
    m_24 = o.m_24;
    m_4c = o.m_4c;
    m_5c = o.m_5c;
    return *this;
}

// FUNCTION 0x005b2920
bool RGSRegionChart::FUN_005b2920(int a)
{
    return true;
}

// FUNCTION 0x005b2930
bool RGSRegionChart::V0()
{
    return true;
}

#if VERSION > 8

#endif
#if VERSION <= 8
// FUNCTION 0x005b2940
int RGSRegionChart::FUN_005b2940(Pair_005b7c40 *p)
{
    return m_10.At(p->m_00, p->m_04)->FUN_005ad130();
}
#endif

#if VERSION > 8
// FUNCTION 0x005b2940
inline int RGSRegionChart::GetCell(const Pair_005b7c40 *p)
{
    Array2DCursor<RGSCell> c(&m_10, p->m_00, p->m_04);
    return c.Cell()->m_00;
}
#endif

// FUNCTION 0x005b2980
bool RGSRegionChart::FUN_005b2980(Pair_005b7c40 *p, int v, int n)
{
    Pair_005b7c40 q;
    int i = 0, found = -1;
    for (; i < 8 && found == -1; i++) {
        switch (i) {
        case 0: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04 - 1; break;
        case 1: q.m_00 = p->m_00; q.m_04 = p->m_04 - 1; break;
        case 2: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04 - 1; break;
        case 3: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04; break;
        case 4: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04 + 1; break;
        case 5: q.m_00 = p->m_00; q.m_04 = p->m_04 + 1; break;
        case 6: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04 + 1; break;
        case 7: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04; break;
        }
        if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
            if (FUN_005b2940(&q) == v)
                found = i;
        }
    }
    if (found == -1)
        return false;
    int run = 1;
    int d = found;
    for (int k = 0; k < 8; k++) {
        d++;
        if (d >= 8)
            d -= 8;
        switch (d) {
        case 0: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04 - 1; break;
        case 1: q.m_00 = p->m_00; q.m_04 = p->m_04 - 1; break;
        case 2: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04 - 1; break;
        case 3: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04; break;
        case 4: q.m_00 = p->m_00 + 1; q.m_04 = p->m_04 + 1; break;
        case 5: q.m_00 = p->m_00; q.m_04 = p->m_04 + 1; break;
        case 6: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04 + 1; break;
        case 7: q.m_00 = p->m_00 - 1; q.m_04 = p->m_04; break;
        }
        if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
            if (FUN_005b2940(&q) == v)
                run++;
            else
                run = 0;
            if (run == n)
                return true;
        } else {
            run = 0;
        }
    }
    return false;
}

// FUNCTION 0x005b2b80
bool RGSRegionChart::FUN_005b2b80(Pair_005b7c40 *p, int v, Class_005b7c40 *c)
{
    if (c->FUN_005b7e90() < 2)
        return FUN_005b2980(p, v, 1);
    if (p->m_00 != 0 && p->m_04 != 0 && p->m_00 != m_08 - 1 && p->m_04 != m_0c - 1)
        return FUN_005b2980(p, v, 2);
    return FUN_005b2980(p, v, 1);
}

#if VERSION > 8
// FUNCTION v1522 0x005532e0
inline bool RGSRegionChart::SetCell(const Pair_005b7c40 *p, int v)
{
    Array2DCursor<RGSCell> c(&m_10, p->m_00, p->m_04);
    RGSCell *cell = c.Cell();
    if (cell->m_00 == 0x454e4f4e)
        m_5c++;
    if (v == 0x454e4f4e)
        m_5c--;
    cell->m_00 = v;
    return true;
}
#endif

// FUNCTION 0x005b2c00
bool RGSRegionChart::FUN_005b2c00(int idx)
{
    FUN_005a06f0();
    bool done = false;
    Class_005b7c40 &pick = m_4c[idx];
    Pair_005b7c40 pos = pick.FUN_005b8190(this);
    if (pos.m_00 != -1) {
    int color = pick.FUN_005b7e50();
    if (FUN_005b2b80(&pos, color, &pick)) {
        SetCell(&pos, color);
    } else {
        bool found = false;
        int pickColor;
        for (int i = 0; i < m_24.FUN_005a24f0(); i++) {
            int c2 = m_24.FUN_005a17d0(i).FUN_005ac000();
            if (FUN_005b2b80(&pos, c2, &pick)) {
                found = true;
                pickColor = c2;
            }
        }
        if (found == true)
#if VERSION > V1_0_0_26
            SetCell(&pos, pickColor);
#else
            FUN_005b3660(&pos, pickColor);
#endif
    }
    } else
        done = true;
    return done;
}

// FUNCTION 0x005b2e00
Pair_005b7c40 RGSRegionChart::FUN_005b2e00(Pair_005b7c40 *blk, int v)
{
#if VERSION > 8
    if (0) *(std::vector<Class_005b7c40>::iterator *)0 + 1;     // FITTED: it waits rounds
#endif
    int bw = m_08 / 5;
    int bh = m_0c / 5;
    Pair_005b7c40 start;
    start.m_00 = blk->m_00 * bw;
    start.m_04 = blk->m_04 * bh;
    Pair_005b7c40 cur;
    for (int i = 0; i < bw; i++) {
        for (int j = 0; j < bh; j++) {
            cur.m_00 = i + start.m_00;
            cur.m_04 = j + start.m_04;
            if (FUN_005b2940(&cur) == 0x454e4f4e)
                FUN_005b3660(&cur, v);
        }
    }
    return cur;
}

// FUNCTION 0x005b2f80
Pair_005b7c40 RGSRegionChart::FUN_005b2f80(Pair_005b7c40 *p, int unused)
{
    Pair_005b7c40 r = *p;
    return r;
}

#if VERSION > 8
// FUNCTION v1522 0x00552d10
int Cell_00421440::FUN_v1522_00552d10()
{
    if (0) std::swap(*(char *)0, *(char *)0);     // FITTED: it waits a round
    return m_00 * m_04;
}
#endif


#if VERSION > 8
// FUNCTION 0x005b2fa0
int RGSRegionChart::FUN_005b2fa0(Class_0049fb90 *regions, RGSCellChart *map, int type)
{
    int count = 0;
    FUNE_005a4990();
    FUN_005a06f0();
    int bw = m_08 / 5;
    int bh = m_0c / 5;
    int gw = m_08 / 10;
    int gh = m_0c / 10;
    Pair_005b7c40 g;
    g.m_00 = gw;
    g.m_04 = gh;
    Class_0049d3e0 order(g, type);
    int pos = 0;
    for (int i = 0; i < m_24.FUN_005a24f0(); i++) {
        Class_005a4640 &entry = m_24.FUN_005a17d0(i);
        int color = entry.FUN_005ac000();
        int left = entry.FUN_005a48c0() + 1;
        while (left--) {
            Pair_005b7c40 start = order.FUN_005ae310(pos);
            pos++;
            start.m_00 *= 10;
            start.m_04 *= 10;
            while (GetCell(&start) != 0x454e4f4e && pos < order.m_00 * order.m_04) {
                start = order.FUN_005ae310(pos);
                pos++;
                start.m_00 *= 10;
                start.m_04 *= 10;
            }
            if (FUN_005b3430(&start, color)) {
                count++;
                Class_005b7c40 pick(start.m_00, start.m_04, color, 1, m_08, m_0c, 0);
                m_4c.append(pick);
            }
        }
    }
    for (int bx = 0; bx < 5; bx++) {
        for (int by = 0; by < 5; by++) {
            Pair_005b7c40 b;
            b.m_00 = bx;
            b.m_04 = by;
            int id = map->Cell_v1522(b)->m_00;
            if (id != 0x454e4f4e) {
                RGSLayoutPattern *layout = regions->FUN_0049ff50(id);
                int color = layout->FUN_005a3c10();
                if (color != 0x454e4f4e && layout->FUN_005a3c40()) {
                    Pair_005b7c40 c;
                    c.m_00 = b.m_00 * bw + bw / 2;
                    c.m_04 = b.m_04 * bh + bh / 2;
                    if (!m_24.FUN_005a2230(color)) {
                        Class_005a4640 e(color, 0, 0, 0x14, 1);
                        m_24.FUN_005a1d60(e);
                    }
                    Class_005b7c40 pick(c.m_00, c.m_04, color, 1, m_08, m_0c, 1);
                    FUN_005b2e00(&b, color);
                    pick.FUN_005b7ea0(bw / 2);
                    count++;
                    m_4c.append(pick);
                }
            }
        }
    }
    return count;
}
#else
// FUNCTION 0x005b2fa0
int RGSRegionChart::FUN_005b2fa0(Class_0049fb90 *regions, RGSCellChart *map, int type)
{
    int count = 0;
    FUNE_005a4990();
    FUN_005a06f0();
    RGSLayoutPattern layout;
    int bw = m_08 / 5;
    int bh = m_0c / 5;
    int gw = m_08 / 10;
    int gh = m_0c / 10;
    Pair_005b7c40 g;
    g.m_00 = gw;
    g.m_04 = gh;
    Class_0049d3e0 order(g, type);
    int pos = 0;
    Pair_005b7c40 start;
    for (int i = 0; i < m_24.FUN_005a24f0(); i++) {
        start = order.FUN_005ae310(pos);
        pos++;
        start.m_00 *= 10;
        start.m_04 *= 10;
        while (GetCell(&start) != 0x454e4f4e) {
            start = order.FUN_005ae310(pos);
            pos++;
            start.m_00 *= 10;
            start.m_04 *= 10;
        }
        for (int j = 0; j < m_24.FUN_005a17d0(i).FUN_005a48c0() + 1; j++) {
            int color = m_24.FUN_005a17d0(i).FUN_005ac000();
            if (FUN_005b3430(&start, color)) {
                count++;
                Class_005b7c40 *pick = new Class_005b7c40(start.m_00, start.m_04, color, 1, m_08, m_0c, 0);
                m_4c.append(*pick);
                delete pick;
            }
        }
    }
    Pair_005b7c40 b;
    for (int bx = 0; bx < 5; bx++) {
        for (int by = 0; by < 5; by++) {
            b.m_00 = bx;
            b.m_04 = by;
            int id = map->FUN_005addf0(b)->FUN_005ad130();
            if (id != 0x454e4f4e) {
                layout.FUN_005a2d40(regions->FUN_0049ff50(id));
                int color = layout.FUN_005a3c10();
                if (color != 0x454e4f4e && layout.FUN_005a3c40()) {
                    int cx = b.m_00 * bw + bw / 2;
                    int cy = b.m_04 * bh + bh / 2;
                    if (!m_24.FUN_005a2230(color)) {
                        Class_005a4640 *e = new Class_005a4640(color, 0, 0, 0x14, 1);
                        m_24.FUN_005a1d60(*e);
                        delete e;
                    }
                    Class_005b7c40 *pick = new Class_005b7c40(cx, cy, color, 1, m_08, m_0c, 1);
                    FUN_005b2e00(&b, color);
                    pick->FUN_005b7ea0(bw / 2);
                    count++;
                    m_4c.append(*pick);
                    delete pick;
                }
            }
        }
    }
    return count;
}
#endif

// FUNCTION 0x005b3430
bool RGSRegionChart::FUN_005b3430(Pair_005b7c40 *p, int v)
{
#if VERSION > 8
    if (0) *(std::vector<Class_005b7c40>::iterator *)0 + 1;     // FITTED: it waits rounds
#endif
    Pair_005b7c40 q;
    SetCell(p, v);
    q.m_00 = p->m_00;
    q.m_04 = p->m_04 - 1;
    if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
        if (GetCell(&q) == 0x454e4f4e)
            SetCell(&q, v);
    }
    q.m_00 = p->m_00;
    q.m_04 = p->m_04 + 1;
    if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
        if (GetCell(&q) == 0x454e4f4e)
            SetCell(&q, v);
    }
    q.m_00 = p->m_00 - 1;
    q.m_04 = p->m_04;
    if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
        if (GetCell(&q) == 0x454e4f4e)
            SetCell(&q, v);
    }
    q.m_00 = p->m_00 + 1;
    q.m_04 = p->m_04;
    if (q.m_00 >= 0 && q.m_00 < m_08 && q.m_04 >= 0 && q.m_04 < m_08) {
        if (GetCell(&q) == 0x454e4f4e)
            FUN_005b3660(&q, v);
    }
    return true;
}

#if VERSION <= 8
// FUNCTION 0x005b3660
bool RGSRegionChart::FUN_005b3660(Pair_005b7c40 *p, int v)
{
    RGSCell *cell = m_10.At(p->m_00, p->m_04);
#if VERSION > 8
    if (cell->m_00 == 0x454e4f4e)
#else
    if (cell->FUN_005ad130() == 0x454e4f4e)
#endif
        m_5c++;
    if (v == 0x454e4f4e)
        m_5c--;
#if VERSION > 8
    cell->m_00 = v;
#else
    cell->FUN_005ad120(v);
#endif
    return true;
}
#endif

// The cursor's constructor for this file's table. Written as a specialization because the original has it before the
// initializers, among the ordinary functions; a plain template member comes after them. Fitted to that place, not known.
// FUNCTION 0x005b36c0
template <>
Array2DCursor<RGSCell>::Array2DCursor(Array2D<RGSCell> *table, int x, int y) : m_08(table)
{
    Set(x, y);
}

