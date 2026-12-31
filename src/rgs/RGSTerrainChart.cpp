// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object RGSTerrainChart of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// AT 0x005adc40 ??0RGSCellChart@@QAE@HUSize_005a4a30@@@Z
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@USize_005a4a30@@H@Z
// AT 0x005a1430 ??0Class_005a1430@@QAE@ABV0@@Z
// AT 0x005a1500 ??1Class_005a1430@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0049b870 ??4Class_0049fb90@@QAEAAV0@ABV0@@Z
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// One cell of the map (8 bytes); its functions are in another object.
#if VERSION > 8
class Other_005ad130 {          // (FITTED: the name src/rgs/RGSDistributionPattern.cpp has for it; the copy by that name has a place)
public:
    int FUN_005ad130();
    int m_00;
};
#endif
class RGSCell {
public:
#if VERSION > V1_0_0_26 && VERSION <= 8      // in the class since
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
#if VERSION > 8
// (the program has no copy of an At(int, int), so its text is written out here)
#define AT(x, y) ((x) >= 0 && (x) < m_10.m_04 && (y) >= 0 && (y) < m_10.m_08 ? &m_10.m_10[y][x] : 0)
#endif

// A map's size, passed by value.
struct Size_005a4a30 {
    int w, h;
};

// RGSCellChart: abstract 2-D map base (its functions are in another object): a vtable, three numbers and an
// embedded 2-D array (vtable, width, height, rows).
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
    RGSCellChart(int a, Size_005a4a30 size);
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

// A cell's position in the map.
struct Point_005b14f0 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Point_005b14f0() {}          // (FITTED: no copy)
#else
    Point_005b14f0() {}
#endif
    int x, y;
};

// The scan order (obj505 holds its constructor and FUN_005ae310).
class Class_0049d3e0 {
public:
    Class_0049d3e0(Size_005a4a30 size, int c);
    Point_005b14f0 FUN_005ae310(int idx);
    int m_00;
    int m_04;
    Array2D<LongPoint> m_08;
};

// An element of a record list (its functions are in other objects).
class Class_005ac000 {
public:
    int FUN_005ac000();
};

// A record of the script's type (its functions are in other objects).
class Class_005a1430 {
public:
    Class_005a1430(const Class_005a1430 &o);
#if VERSION > 8
    virtual ~Class_005a1430();
    virtual void v1522_v1();
    virtual bool IsEmpty();
#else
    virtual ~Class_005a1430();
#endif
    Class_005ac000 *FUN_005a1f20();
#if VERSION >= V1_0_0_26
    char m_pad[0x34];
#else
    char m_pad[0x24];
#endif
};

// A region record (its members are in RGSRecords's range).
class Class_005b6410 {
public:
    int FUN_005b65c0();
};

// The table of regions by number.
class RGSSetOfRegions {
public:
    Class_005b6410 &FUN_005a60a0(unsigned long key);
};

// The list of regions.
class Class_0049fb90 {
public:
#if VERSION >= V1_0_0_26
    Class_0049fb90 &operator=(const Class_0049fb90 &o);
    Class_005b6410 *FUN_004a05c0(int kind);
#endif
    int FUN_004a05e0(int a);
    RGSSetOfRegions *FUN_004a06d0();
    int FUN_004a0720();
};
Class_0049fb90 *__cdecl FUNFM_005a49e0();

// The table of script records.
class Class_005b4630 {
public:
    const Class_005a1430 *FUN_005b5ac0(int index);
};
Class_005b4630 *__cdecl FUNE_005a4990();

class Rng_004c7710;
Rng_004c7710 *__cdecl FUN_005a06f0();

// The map of regions (obj511).
class RGSRegionChart {
public:
    int FUN_005b2940(Point_005b14f0 *p);
};

class RGSTerrainChart : public RGSCellChart {
public:
#if VERSION >= V1_0_0_26
    RGSTerrainChart(RGSRegionChart *areas, Size_005a4a30 size, int a, Class_0049fb90 &regions);
#else
    RGSTerrainChart();
    RGSTerrainChart(RGSRegionChart *areas, Size_005a4a30 size, int a);
#endif
#if VERSION > 8
    int FUN_005b1b90(const Class_005a1430 &rule, int x, int y);
#else
    int FUN_005b1b90(Class_005a1430 rule, int x, int y);
#endif
    RGSTerrainChart(const RGSTerrainChart &o);
#if VERSION > 7
    virtual ~RGSTerrainChart();
#else
    ~RGSTerrainChart();
#endif
    RGSTerrainChart &operator=(const RGSTerrainChart &o);
    virtual bool V0();
    bool FUN_005b1b70(int a);
    bool FUN_005b1c10(int x, int y, int v);
    int FUN_005b1c60(int x, int y);
#if VERSION >= V1_0_0_26
    Class_0049fb90 &v26_24;     // the list of regions
#endif
};

#if VERSION < V1_0_0_26
// FUNCTION 0x005b1980
RGSTerrainChart::RGSTerrainChart()
{
}
#endif

// FUNCTION 0x005b19a0
RGSTerrainChart::RGSTerrainChart(const RGSTerrainChart &o) : RGSCellChart(o)
#if VERSION >= V1_0_0_26
    , v26_24(o.v26_24)
#endif
{
}

// FUNCTION 0x005b19c0
#if VERSION >= V1_0_0_26
RGSTerrainChart::RGSTerrainChart(RGSRegionChart *areas, Size_005a4a30 size, int a, Class_0049fb90 &regions)
    : RGSCellChart(a, size), v26_24(regions)
{
    FUN_005a06f0();
    Class_0049d3e0 order(size, a);
    Class_005b4630 *tbl = FUNE_005a4990();
    for (int i = 0; i < size.w * size.h; i++) {
        Point_005b14f0 p;
        p = order.FUN_005ae310(i);
        int area = areas->FUN_005b2940(&p);
#if VERSION > 8
        Class_005b6410 *cell = v26_24.FUN_004a05c0(area);
        if (cell != 0) {
            const Class_005a1430 *rule = tbl->FUN_005b5ac0(cell->FUN_005b65c0());
            if (rule != 0) {
                int v = FUN_005b1b90(*rule, p.x, p.y);
                AT(p.x, p.y)->FUN_005ad120(v);
            }
        }
#else
        int kind = v26_24.FUN_004a05c0(area)->FUN_005b65c0();
        const Class_005a1430 *rule = tbl->FUN_005b5ac0(kind);
        int v = FUN_005b1b90(*rule, p.x, p.y);
        m_10.At(p.x, p.y)->FUN_005ad120(v);
#endif
    }
}
#else
RGSTerrainChart::RGSTerrainChart(RGSRegionChart *areas, Size_005a4a30 size, int a) : RGSCellChart(a, size)
{
    // Both arms are the same and merge; the size test leaves no code, only the register choice (inferred from it).
    if (size.w == size.h)
        FUN_005a06f0();
    else
        FUN_005a06f0();
    Class_0049d3e0 order(size, a);
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_0049fb90 *regions = FUNFM_005a49e0();
    int i;
    for (i = 0; i < regions->FUN_004a0720(); i++)
        regions->FUN_004a05e0(i);
    for (i = 0; i < size.w * size.h; i++) {
        Point_005b14f0 p;
        p = order.FUN_005ae310(i);
        const Class_005a1430 *rule = tbl->FUN_005b5ac0(regions->FUN_004a06d0()->FUN_005a60a0(areas->FUN_005b2940(&p)).FUN_005b65c0());
        int v = FUN_005b1b90(*rule, p.x, p.y);
        m_10.At(p.x, p.y)->FUN_005ad120(v);
    }
}
#endif

// FUNCTION 0x005b1b40
RGSTerrainChart::~RGSTerrainChart()
{
}

// FUNCTION 0x005b1b50
RGSTerrainChart &RGSTerrainChart::operator=(const RGSTerrainChart &o)
{
    if (this != &o) {
#if VERSION >= V1_0_0_26
        v26_24 = o.v26_24;
#endif
        RGSCellChart::operator=(o);
    }
    return *this;
}

// FUNCTION 0x005b1b70
bool RGSTerrainChart::FUN_005b1b70(int a)
{
    return true;
}

// FUNCTION 0x005b1b80
bool RGSTerrainChart::V0()
{
    return true;
}

// FUNCTION 0x005b1b90
#if VERSION > 8
int RGSTerrainChart::FUN_005b1b90(const Class_005a1430 &rule, int x, int y)
{
    Class_005a1430 &r = (Class_005a1430 &)rule;
    if (r.IsEmpty())
        return 0x454e4f4e;
    return r.FUN_005a1f20()->FUN_005ac000();
#else
int RGSTerrainChart::FUN_005b1b90(Class_005a1430 rule, int x, int y)
{
    Class_005a1430 t(rule);
    return t.FUN_005a1f20()->FUN_005ac000();
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x005526b0
#else
// FUNCTION 0x005b1c10
#endif
bool RGSTerrainChart::FUN_005b1c10(int x, int y, int v)
{
#if VERSION > 8
    AT(x, y)->FUN_005ad120(v);
#else
    m_10.At(x, y)->FUN_005ad120(v);
#endif
    return true;
}

// FUNCTION 0x005b1c60
int RGSTerrainChart::FUN_005b1c60(int x, int y)
{
#if VERSION > 8
#if VERSION > 8
    return ((Other_005ad130 *)AT(x, y))->FUN_005ad130();
#else
    return AT(x, y)->FUN_005ad130();
#endif
#else
#if VERSION > 8
    return ((Other_005ad130 *)m_10.At(x, y))->FUN_005ad130();
#else
    return m_10.At(x, y)->FUN_005ad130();
#endif
#endif
}

#if VERSION > 8
// Read behind the functions that call them, which are compiled last then, as in the program.
inline int Other_005ad130::FUN_005ad130() { return m_00; }
inline void RGSCell::FUN_005ad120(int v) { m_00 = v; }
#endif
