// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// AT 0x005a1430 ??0Class_005a1430@@QAE@ABV0@@Z
// AT 0x005a1500 ??1Class_005a1430@@UAE@XZ
// AT 0x0061e0ac ??_7RGSLandscapeChart@@6B@
// AT 0x005adc40 ??0RGSCellChart@@QAE@HUPoint_005b14f0@@@Z
// AT 0x005a1400 ??0Class_005a1430@@QAE@XZ
// AT 0x005a1580 ??4Class_005a1430@@QAEAAV0@ABV0@@Z
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@UPoint_005b14f0@@H@Z
// AT 0x005b6410 ??0Class_005b6410@@QAE@XZ
// AT 0x005b6510 ??1Class_005b6410@@QAE@XZ
// AT 0x005b6520 ??4Class_005b6410@@QAEAAV0@ABV0@@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0049b870 ??4Class_0049fb90@@QAEAAV0@ABV0@@Z
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// One cell of the map (8 bytes); its functions are in another object.
class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_005ad130() { return m_00; }       // (FITTED: no copy)
#else
    int FUN_005ad130() { return m_00; }
#endif
    void FUN_005ad120(int v) { m_00 = v; }
#else
    int FUN_005ad130();
    void FUN_005ad120(int v);
#endif
    int m_00;
    int m_04;
};

#include "common/array2d.h"
#if VERSION > 8
#include "common/through.h"
#endif

// RGSCellChart: abstract 2-D map base (its functions are in another object): a vtable, three numbers and an
// embedded 2-D array (vtable, width, height, rows).
struct Point_005b14f0 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Point_005b14f0() {}          // (FITTED: no copy)
#else
    Point_005b14f0() {}
#endif
    int x, y;
};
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
    RGSCellChart(int a, Point_005b14f0 size);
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
};


// A table object (a collection of the game's records): a copy of it can be asked for a count.
class Class_005a1430 {
public:
    Class_005a1430();
    Class_005a1430(const Class_005a1430 &o);
    Class_005a1430 &operator=(const Class_005a1430 &o);
    virtual ~Class_005a1430();
    unsigned FUN_005a2010();
    bool FUN_005a2450(RGSCell *cell);
    char m_pad[0x24];
};


// The scan order (obj505 holds its constructor and FUN_005ae310).
class Class_0049d3e0 {
public:
    Class_0049d3e0(Point_005b14f0 size, int c);
    Point_005b14f0 FUN_005ae310(int idx);
    int m_00;
    int m_04;
    Array2D<LongPoint> m_08;
};

// A region record (its members are in RGSRecords's range).
class Class_005b6410 {
public:
    Class_005b6410();
    ~Class_005b6410();
    Class_005b6410 &operator=(const Class_005b6410 &o);
    int FUN_005b65a0();
#if VERSION >= V1_0_0_26
    char m_pad[0x24];
#else
    char m_pad[0x1c];
#endif
};

// The list of regions.
class Class_0049fb90 {
public:
#if VERSION >= V1_0_0_26
    Class_0049fb90 &operator=(const Class_0049fb90 &o);
#endif
    Class_005b6410 *FUN_004a05c0(int kind);
};
Class_0049fb90 *__cdecl FUNFM_005a49e0();

// The groups of one side (its functions are in other objects).
class Class_005b4630 {
public:
    Class_005a1430 *FUN_005b60e0(int index);
};
Class_005b4630 *__cdecl FUNE_005a4990();

class Rng_004c7710;
Rng_004c7710 *__cdecl FUN_005a06f0();

// The map of regions (obj511).
class RGSRegionChart {
public:
    int FUN_005b2940(Point_005b14f0 *p);
};

#if VERSION > 8
#define CELL_AT(x_, y_) ((x_) >= 0 && (x_) < m_10.m_04 && (y_) >= 0 && (y_) < m_10.m_08 ? &m_10.m_10[y_][x_] : 0)     // (the program has no copy of the function)
#endif
class RGSLandscapeChart : public RGSCellChart {
public:
    RGSLandscapeChart(const RGSLandscapeChart &o);
#if VERSION >= V1_0_0_26
    RGSLandscapeChart(RGSRegionChart *areas, Point_005b14f0 size, int a, Class_0049fb90 &regions);
#else
    RGSLandscapeChart(RGSRegionChart *areas, Point_005b14f0 size, int a);
#endif
    static unsigned Count(const Class_005a1430 &a, int b, int c)
    {
        Class_005a1430 t(a);
        return t.FUN_005a2010();
    }
#if VERSION <= 8
#if VERSION <= 8
    void Set(Point_005b14f0 *p, int v) { m_10.At(p->x, p->y)->FUN_005ad120(v); }
#endif
#endif
#if VERSION > 7
    virtual ~RGSLandscapeChart();
#else
    ~RGSLandscapeChart();
#endif
    RGSLandscapeChart &operator=(const RGSLandscapeChart &o);
    virtual bool V0();
    bool FUN_005b14f0(Point_005b14f0 *p, int v);
#if VERSION > 8
    void FUN_005b15d0(Class_005a1430 *rule, Point_005b14f0 p);
#else
    void FUN_005b15d0(Class_005a1430 *rule, int x, int y);
#endif
    int FUN_005b18c0(Point_005b14f0 *p);
#if VERSION >= V1_0_0_26
    Class_0049fb90 &v26_24;     // the list of regions
#endif
};

// FUNCTION 0x005b12e0
RGSLandscapeChart::RGSLandscapeChart(const RGSLandscapeChart &o) : RGSCellChart(o)
#if VERSION >= V1_0_0_26
    , v26_24(o.v26_24)
#endif
{
}

#if VERSION <= 8
// FUNCTION 0x005b1300
#if VERSION >= V1_0_0_26
RGSLandscapeChart::RGSLandscapeChart(RGSRegionChart *areas, Point_005b14f0 size, int a, Class_0049fb90 &regions)
    : RGSCellChart(a, size), v26_24(regions)
{
    Class_0049d3e0 order(size, a);
    FUN_005a06f0();
    Class_005b4630 *tbl = FUNE_005a4990();
    for (int i = 0; i < size.x * size.y; i++) {
        Point_005b14f0 p;
        p = order.FUN_005ae310(i);
        int area = areas->FUN_005b2940(&p);
#if VERSION > 8
        int code;
        Class_005b6410 *region = v26_24.FUN_004a05c0(area);
        if (region) {
            Class_005a1430 *rule = tbl->FUN_005b60e0(region->FUN_005b65a0());
            if (rule)
                code = rule->FUN_005a2010();
        }
#if VERSION > 8
        CELL_AT(p.x, p.y)->FUN_005ad120(code);
#else
        Set(&p, code);
#endif
#else
        int kind = v26_24.FUN_004a05c0(area)->FUN_005b65a0();
        Set(&p, tbl->FUN_005b60e0(kind)->FUN_005a2010());
#endif
    }
}
#else
RGSLandscapeChart::RGSLandscapeChart(RGSRegionChart *areas, Point_005b14f0 size, int a) : RGSCellChart(a, size)
{
    Class_0049d3e0 order(size, a);
    FUN_005a06f0();
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_0049fb90 *regions = FUNFM_005a49e0();
    Class_005a1430 rule;
    Class_005b6410 region;
    for (int i = 0; i < size.x * size.y; i++) {
        Point_005b14f0 p;
        p = order.FUN_005ae310(i);
        int area = areas->FUN_005b2940(&p);
        region = *regions->FUN_004a05c0(area);
        int kind = region.FUN_005b65a0();
        rule = *tbl->FUN_005b60e0(kind);
        Set(&p, Count(rule, p.x, p.y));
    }
}
#endif
#endif

// FUNCTION 0x005b14e0
RGSLandscapeChart::~RGSLandscapeChart()
{
}

#if VERSION > 8
// FUNCTION v1522 0x005521f0
#else
// FUNCTION 0x005b14f0
#endif
bool RGSLandscapeChart::FUN_005b14f0(Point_005b14f0 *p, int v)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    int y = p->y;
    int x = p->x;
#if VERSION > 8
    CELL_AT(x, y)->FUN_005ad120(v);
#else
    m_10.At(x, y)->FUN_005ad120(v);
#endif
    return true;
}

// FUNCTION 0x005b1540
RGSLandscapeChart &RGSLandscapeChart::operator=(const RGSLandscapeChart &o)
{
    if (this != &o) {
        RGSCellChart::operator=(o);
#if VERSION >= V1_0_0_26
        v26_24 = o.v26_24;
#endif
    }
    return *this;
}

// FUNCTION 0x005b1560
bool RGSLandscapeChart::V0()
{
    return true;
}

// FUNCTION 0x005b1570
#if VERSION >= V1_0_0_26
unsigned __stdcall FUN_005b1570(Class_005a1430 &a, int b, int c)
{
    return a.FUN_005a2010();
}
#else
unsigned __stdcall FUN_005b1570(const Class_005a1430 &a, int b, int c)
{
    Class_005a1430 t(a);
    return t.FUN_005a2010();
}
#endif

// FUNCTION 0x005b15d0
#if VERSION > 8
void RGSLandscapeChart::FUN_005b15d0(Class_005a1430 *rule, Point_005b14f0 p)
{
    Array2DCursor<RGSCell> cursor(&m_10, p.x, p.y);
    if (p.x < m_08 - 1) {
        cursor.Right();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        if (p.y > 0) {
            cursor.Up();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (p.y < m_0c - 1) {
            cursor.Down();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Left();
    }
    if (p.x > 0) {
        cursor.Left();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        if (p.y > 0) {
            cursor.Up();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (p.y < m_0c - 1) {
            cursor.Down();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Right();
    }
    if (p.y < m_0c - 1) {
        cursor.Down();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Up();
    }
    if (p.y > 0) {
        cursor.Up();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Down();
    }
}
#else
void RGSLandscapeChart::FUN_005b15d0(Class_005a1430 *rule, int x, int y)
{
    Array2DCursor<RGSCell> cursor(&m_10, x, y);
    if (x < m_08 - 1) {
        cursor.Right();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        if (y > 0) {
            cursor.Up();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (y < m_0c - 1) {
            cursor.Down();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Left();
    }
    if (x > 0) {
        cursor.Left();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        if (y > 0) {
            cursor.Up();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (y < m_0c - 1) {
            cursor.Down();
            if (cursor.m_0c)
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Right();
    }
    if (y < m_0c - 1) {
        cursor.Down();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Up();
    }
    if (y > 0) {
        cursor.Up();
        if (cursor.m_0c)
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Down();
    }
}
#endif

// FUNCTION 0x005b18c0
int RGSLandscapeChart::FUN_005b18c0(Point_005b14f0 *p)
{
#if VERSION > 8
    if (0) Array2DCursor<RGSCell> cursor(&m_10, 0, 0);          // FITTED: no code; the function waits for this copy and stands behind FUN_005b15d0
    int y = p->y, x = p->x;
    return CELL_AT(x, y)->FUN_005ad130();
#else
    return m_10.At(p->x, p->y)->FUN_005ad130();
#endif
}

#if VERSION > 8
// FUNCTION 0x005b1300
RGSLandscapeChart::RGSLandscapeChart(RGSRegionChart *areas, Point_005b14f0 size, int a, Class_0049fb90 &regions)
    : RGSCellChart(a, size), v26_24(regions)
{
    Class_0049d3e0 order(size, a);
    FUN_005a06f0();
    Class_005b4630 *tbl = FUNE_005a4990();
    for (int i = 0; i < size.x * size.y; i++) {
        Point_005b14f0 p;
        p = order.FUN_005ae310(i);
        int area = areas->FUN_005b2940(&p);
#if VERSION > 8
        int code;
        Class_005b6410 *region = v26_24.FUN_004a05c0(area);
        if (region) {
            Class_005a1430 *rule = tbl->FUN_005b60e0(region->FUN_005b65a0());
            if (rule)
                code = rule->FUN_005a2010();
        }
#if VERSION > 8
        CELL_AT(p.x, p.y)->FUN_005ad120(code);
#else
        Set(&p, code);
#endif
#else
        int kind = v26_24.FUN_004a05c0(area)->FUN_005b65a0();
        Set(&p, tbl->FUN_005b60e0(kind)->FUN_005a2010());
#endif
    }
}
#endif
