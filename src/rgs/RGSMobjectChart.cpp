// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX+
// CL_FOLDER 1.1.0.11-gold: 100     (the RTTI records stand in the original's order from 86 on)
// Object obj506 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005adea0 ??1Grid_005adea0@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005ad090 ??0RGSCell@@QAE@XZ
// AT 0x005ad100 ??4RGSCell@@QAEAAV0@ABV0@@Z
// AT 0x005ad0f0 ??1RGSCell@@QAE@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// AT 0x005adc40 ??0RGSCellChart@@QAE@HULongPoint@@@Z
// AT 0x005b6940 ??0RGSChart@@QAE@ABV0@@Z
// AT 0x005b6970 ??0RGSChart@@QAE@HHH@Z
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@ULongPoint@@H@Z
// AT 0x006178a4 ??_7?$Array2D@ULongPoint@@@@6B@
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ
// AT v1522 0x0054b700 ?Valid@?$Array2DCursor@K@@QBE_NXZ
// AT v1522 0x0054b3c0 ?FUN_005ad930@RGSMobjectChart@@UAE_NXZ
#include <iostream>
#include "common/version.h"
#include <stddef.h>
#include "common/angle.h"

extern "C" void __cdecl FUN_005e1930(void *p);

// The orientation object held by the map (its function is in another object).
class Class_005b4050 {
public:
    unsigned int FUN_005b4050();
};

// The size record handed out by FUN_005a4a30.
struct Size_005a4a30 {
    int w, h;
};
extern "C" Size_005a4a30 *__cdecl FUN_005a4a30();

// A cell of the 8-byte kind (its functions are in other objects).
#if VERSION > 8
class Other_005ad130 {          // (FITTED: the name src/rgs/RGSDistributionPattern.cpp has for it; the copy by that name has a place)
public:
    int FUN_005ad130();
    int m_00;
};
#endif
class RGSCell {
public:
#if VERSION > 8
    int FUN_005ad130();
    int FUN_005ad120(int v);
#elif VERSION > V1_0_0_26      // in the class since
    int FUN_005ad130() { return m_00; }
    int FUN_005ad120(int v) { return m_00 = v; }
#else
    ~RGSCell();
    int FUN_005ad130();
    int FUN_005ad120(int v);
#endif
    RGSCell();
    int m_00, m_04;
    RGSCell &operator=(const RGSCell &o);
};

// The base of the map classes (its functions are in another object).
class RGSChart {
public:
    RGSChart(const RGSChart &o);
    RGSChart(int a, int b, int c);
    RGSChart(int a, Size_005a4a30 sz);
#if VERSION > 7
    virtual ~RGSChart() {}
#endif
    virtual bool FUN_005ad930() = 0;
    int m_04, m_08, m_0c;
};


// The random number generator that FUN_005a06f0 hands out (its functions are in other objects).
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
extern "C" Class_004c7710 *__cdecl FUN_005a06f0();

#if VERSION > 8
#define LONGPOINT(p, a, b) LongPoint p; p.x = a; p.y = b
#else
#define LONGPOINT(p, a, b) LongPoint p(a, b)
#endif
struct LongPoint {
#if VERSION > 8
    __declspec(dllimport) __forceinline LongPoint() {}       // (FITTED: no copy)
#else
    LongPoint() {}
#endif
#if VERSION > 8
    // (written in place: the program has no copy of the constructor of two numbers)
    LongPoint operator+(const LongPoint &o) const { LongPoint r; r.x = x + o.x; r.y = y + o.y; return r; }
    LongPoint operator-(const LongPoint &o) const { LongPoint r; r.x = x - o.x; r.y = y - o.y; return r; }
#else
    LongPoint(int a, int b)
    {
        x = a;
        y = b;
    }
    LongPoint operator+(const LongPoint &o) const { return LongPoint(x + o.x, y + o.y); }
    LongPoint operator-(const LongPoint &o) const { return LongPoint(x - o.x, y - o.y); }
#endif
    LongPoint &operator+=(const LongPoint &o)
    {
        x += o.x;
        y += o.y;
        return *this;
    }
    int Area() const { return x * y; }
    int x, y;
};

#include "common/array2d.h"

typedef Array2D<RGSCell> Grid_005adea0;


// The first base of the map class: the cell grid sits at +0x10.
class RGSCellChart : public RGSChart {
public:
    RGSCellChart();
    RGSCellChart(int a, LongPoint size);
    RGSCellChart(const RGSCellChart &o);
#if VERSION > 7
    virtual ~RGSCellChart();
#else
    ~RGSCellChart();
#endif
    RGSCell *FUN_005addf0(int x, int y);
    RGSCell *FUN_005addf0(LongPoint p);
    bool FUN_005ade20(const RGSCell &v, int x, int y);
    bool FUN_005ad440(int a, int b, int *rect);
    RGSCellChart &operator=(const RGSCellChart &o);
    void FUN_005b6990(const RGSCellChart &o);
    LongPoint FUN_005aebc0(int dir, const LongPoint &pt);
    int FUN_005aecf0(const int *p, int v);
    bool FUN_005aedd0(const int *rect);
    void FUN_005aee50();
    int FUN_005af1f0(const int *p);
    bool FUN_005af230(const int *p, int v);
    Grid_005adea0 m_10;
};


#if VERSION > 7
class RGSMobjectChart;
#endif
typedef Array2D<unsigned long> Grid_v107_00657ee4;     // (named here for the order of the type records)
class RGSMobjectChart;
// The map class's sibling: the grid above, then a table of ints at +0x24.
// A table of points (width m_04, height m_08, rows m_10).
struct LongPoint;

// A work object of the map constructor: a pair of ints and a table of points.
class Class_0049d3e0 {
public:
    Class_0049d3e0(LongPoint size, int a);
    LongPoint FUN_005ae310(int i);
    int m_00, m_04;
    Array2D<LongPoint> m_08;
};

struct Rect_005aed40 {
    int x0, y0, x1, y1;
};

// The object at 006faa38, which hands out a rectangle in pixels (its functions are in other objects).
class Class_006faa38 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a, Rect_005aed40 *r, int b, int c);
};
extern Class_006faa38 *g_006faa38;

// Two classes not identified yet, named after the functions called on them (their functions are in other
// objects).
class Class_005ac000 {
public:
    int FUN_005ac000();
    char FUN_005a48d0();
    int FUN_005a48c0();
};

class Class_005a4c70 {
public:
    int FUN_005a4c70();
    int FUN_005a24f0();
    Class_005ac000 *FUN_005a1f20();
    Class_005ac000 *FUN_005a2290(int kind);
};

// The groups of one side (its functions are in other objects).
class Class_005b4630 {
public:
    Class_005a4c70 *FUN_005b60e0(int index);
    Class_005a4c70 *FUN_005b5d80(int index);
};
extern "C" Class_005b4630 *__cdecl FUNE_005a4990();

// A region and the list of regions.
class Class_005b6410 {
public:
    int FUN_005b6580();
    int FUN_005b65a0();
};

class Regions_004a05c0 {
public:
    Class_005b6410 *FUN_004a05c0(int kind);
};

// The two maps that tell the kind at a cell.
class RGSLandscapeChart {
public:
    int FUN_005b18c0(const LongPoint *pt);
};

class RGSRegionChart {
public:
    int FUN_005b2940(const LongPoint *pt);
};

#if VERSION <= 8
Rect_005aed40 __stdcall FUN_005aed40(const LongPoint &pt, int a);
int __stdcall FUN_005af190(int a, Class_005a4c70 *o, char *out);
#endif

class RGSMobjectChart : public RGSCellChart {
public:
    RGSMobjectChart(Regions_004a05c0 *p1, RGSLandscapeChart *p2, RGSRegionChart *p3, LongPoint size, int a, int p7);
#if VERSION >= V1_0_0_26
    void FUN_005ae730(Regions_004a05c0 *regions, const LongPoint &pt, int *cnt, int lim);
#else
    void FUN_005ae730(Regions_004a05c0 *regions, LongPoint pt, int *cnt, int lim);
#endif
    RGSMobjectChart(const RGSMobjectChart &o);
#if VERSION > 7
    virtual ~RGSMobjectChart();
#else
    ~RGSMobjectChart();
#endif
#if VERSION > 8
    Rect_005aed40 FUN_005aed40(const LongPoint &pt, int a);
    int FUN_005af190(const LongPoint &pt, Class_005a4c70 *o, char *out);
#endif
    virtual bool FUN_005ad930();
    RGSMobjectChart &operator=(const RGSMobjectChart &o);
    void FUN_005aeec0();
#if VERSION >= V1_0_0_26
    void FUN_005aeef0(const LongPoint &org, Regions_004a05c0 *);  // the second is not used
#else
    void FUN_005aeef0(LongPoint org);
#endif
#if VERSION >= V1_0_0_26
    void FUN_005aefb0(const LongPoint &org, const LongPoint &at, int v, int *r, char flag, Regions_004a05c0 *);
#else
    int FUN_005aefb0(int px, int py, int tx, int ty, int v, int *r, char flag);
#endif
#if VERSION <= 8
    int KindAt(int x, int y)
    {
        Array2DCursor<RGSCell> c(&m_10, x, y);
#if VERSION > 8
        return ((Other_005ad130 *)c.Cell())->FUN_005ad130();
#else
        return c.Cell()->FUN_005ad130();
#endif
    }
    int SetKind(int x, int y, int v)
    {
        Array2DCursor<RGSCell> c(&m_10, x, y);
        return c.Cell()->FUN_005ad120(v);
    }
#endif
    bool In(int x, int y) const { return x >= 0 && x < m_08 && y >= 0 && y < m_0c; }
    int At2(const LongPoint &p) { return *m_24.At(p); }
    bool InP(const LongPoint &p) const { return p.x >= 0 && p.x < m_08 && p.y >= 0 && p.y < m_0c; }
    int PutP(const LongPoint &p, int v) { return m_10.At(p.x, p.y)->FUN_005ad120(v); }
    int Put(int x, int y, int v) { return m_10.At(x, y)->FUN_005ad120(v); }
    Array2D<unsigned long> m_24;
    RGSLandscapeChart *m_38;
    RGSRegionChart *m_3c;
};

// FUNCTION 0x005ae450
RGSMobjectChart::RGSMobjectChart(const RGSMobjectChart &o) : RGSCellChart(o), m_24(o.m_24), m_38(o.m_38)
{
}

// FUNCTION 0x005ae530
RGSMobjectChart::RGSMobjectChart(Regions_004a05c0 *p1, RGSLandscapeChart *p2, RGSRegionChart *p3, LongPoint size, int a, int p7) : RGSCellChart(a, size), m_38(p2), m_3c(p3)
{
    m_24.Resize(41, 41);
#if VERSION > 8
    for (Array2DCursor<unsigned long> at(&m_24); at.Valid(); at.Next())
        *at.Cell() = 0x454e4f4e;
#else
    m_24.Fill(0x454e4f4e);
#endif
    FUN_005a06f0();
    Class_0049d3e0 g(size, a);
#if VERSION >= V1_0_0_26
    int cnt = 0;
    for (int idx = 0; idx < size.x * size.y && cnt < p7 - 200; idx++) {
        LongPoint pt;
        pt = g.FUN_005ae310(idx);
        FUN_005ae730(p1, pt, &cnt, p7);
    }
#else
    int idx = 0;
    int cnt = 0;
    for (int i = 0; i < m_08; i++) {
        for (int j = 0; j < m_0c; j++) {
            if (i <= 4 || i > m_08 - 5 || j <= 4 || j > m_0c - 5) {
                SetKind(i, j, 0x544f4f46);
            }
        }
    }
    int total = size.Area();
    while (idx < total && cnt < p7 - 200) {
        FUN_005ae730(p1, g.FUN_005ae310(idx), &cnt, p7);
        idx++;
    }
#endif
}

#if VERSION > 8
#if VERSION > 8
#define KindAt(x, y) ((Other_005ad130 *)Array2DCursor<RGSCell>(&m_10, x, y).Cell())->FUN_005ad130()
#else
#define KindAt(x, y) Array2DCursor<RGSCell>(&m_10, x, y).Cell()->FUN_005ad130()
#endif
#define SetKind(x, y, v) Array2DCursor<RGSCell>(&m_10, x, y).Cell()->FUN_005ad120(v)

// FUNCTION 0x005ae730
void RGSMobjectChart::FUN_005ae730(Regions_004a05c0 *regions, const LongPoint &pt, int *cnt, int lim)
{
    Class_005b4630 *groups = FUNE_005a4990();
    if (KindAt(pt.x, pt.y) != 0x454e4f4e)
        return;
    Class_005b6410 *region = regions->FUN_004a05c0(m_3c->FUN_005b2940(&pt));
    if (region == 0)
        return;
    Class_005a4c70 *group = groups->FUN_005b60e0(region->FUN_005b65a0());
    if (group == 0)
        return;
    Class_005ac000 *rec = group->FUN_005a2290(m_38->FUN_005b18c0(&pt));
    if (rec == 0)
        return;
    int kind = rec->FUN_005ac000();
    char flag = 1;
    if (kind == 0x454e4f4e || kind == 0x74706d45)
        return;
    Class_005a4c70 *set = groups->FUN_005b5d80(kind);
    if (set == 0)
        return;
    int v = FUN_005af190(pt, set, &flag);
    if (v == 0x454e4f4e)
        return;
    Rect_005aed40 r = FUN_005aed40(pt, v);
    if (FUN_005aedd0(&r.x0)) {
        FUN_005aeec0();
        FUN_005aefb0(pt, pt, v, &r.x0, flag, regions);
        ++*cnt;
        int n = rec->FUN_005a48c0();
        int i = 1;
        int tries = 0;
        Class_004c7710 *rng = FUN_005a06f0();
        while (i < n) {
            int dir = rng->FUN_004c7710(8) + 1;
            LongPoint q;
            q = FUN_005aebc0(dir, pt);
            Class_005b6410 *other = regions->FUN_004a05c0(m_3c->FUN_005b2940(&q));
            if (other != 0 && other->FUN_005b6580() == region->FUN_005b6580()) {
                int v2 = FUN_005af190(q, set, &flag);
                if (v2 != 0x454e4f4e) {
                    Rect_005aed40 r2 = FUN_005aed40(q, v2);
                    if (FUN_005aedd0(&r2.x0)) {
                        FUN_005aefb0(pt, q, v2, &r2.x0, flag, regions);
                        i++;
                        ++*cnt;
                    }
                }
            }
            if (tries >= 0x100 || *cnt >= lim - 200)
                i = n;
            tries++;
        }
        FUN_005aeef0(pt, regions);
    }
}
#else
// FUNCTION 0x005ae730
#if VERSION >= V1_0_0_26
void RGSMobjectChart::FUN_005ae730(Regions_004a05c0 *regions, const LongPoint &pt, int *cnt, int lim)
#else
void RGSMobjectChart::FUN_005ae730(Regions_004a05c0 *regions, LongPoint pt, int *cnt, int lim)
#endif
{
    Class_005b4630 *groups = FUNE_005a4990();
    if (KindAt(pt.x, pt.y) != 0x454e4f4e)
        return;
    Class_005b6410 *region = regions->FUN_004a05c0(m_3c->FUN_005b2940(&pt));
    Class_005a4c70 *group = groups->FUN_005b60e0(region->FUN_005b65a0());
    Class_005ac000 *rec = group->FUN_005a2290(m_38->FUN_005b18c0(&pt));
    int kind = rec->FUN_005ac000();
#if VERSION >= V1_0_0_26
    if (kind == 0x454e4f4e || kind == 0x74706d45)
        return;
#else
    if (kind == 0x454e4f4e)
        return;
#endif
    Class_005a4c70 *set = groups->FUN_005b5d80(kind);
    char flag;
    int v = FUN_005af190(kind, set, &flag);
    if (v == 0x454e4f4e)
        return;
    Rect_005aed40 r;
    r = FUN_005aed40(pt, v);
    if (FUN_005aedd0(&r.x0)) {
        FUN_005aeec0();
#if VERSION >= V1_0_0_26
        FUN_005aefb0(pt, pt, v, &r.x0, flag, regions);
#else
        FUN_005aefb0(pt.x, pt.y, pt.x, pt.y, v, &r.x0, flag);
#endif
        ++*cnt;
        int n = rec->FUN_005a48c0();
        int i = 1;
        int tries = 0;
        Class_004c7710 *rng = FUN_005a06f0();
        while (i < n) {
            int dir = rng->FUN_004c7710(8) + 1;
            LongPoint q;
            q = FUN_005aebc0(dir, pt);
            Class_005b6410 *other = regions->FUN_004a05c0(m_3c->FUN_005b2940(&q));
            if (other->FUN_005b6580() == region->FUN_005b6580()) {
                int v2 = FUN_005af190(kind, set, &flag);
                if (v2 != 0x454e4f4e) {
                    Rect_005aed40 r2 = FUN_005aed40(q, v2);
                    if (FUN_005aedd0(&r2.x0)) {
#if VERSION >= V1_0_0_26
                        FUN_005aefb0(pt, q, v2, &r2.x0, flag, regions);
#else
                        FUN_005aefb0(pt.x, pt.y, q.x, q.y, v2, &r2.x0, flag);
#endif
                        i++;
                        ++*cnt;
                    }
                }
            }
            if (tries >= 0x100 || *cnt >= lim - 200)
                i = n;
            tries++;
        }
#if VERSION >= V1_0_0_26
        FUN_005aeef0(pt, regions);
    }
#else
    }
    FUN_005aeef0(pt);
#endif
}
#endif

#if VERSION > 8
inline int RGSCell::FUN_005ad120(int v)
{
    if (0) ((Array2DCursor<unsigned long> *)0)->Cell();  // FITTED: no code; its copy stands with those that wait for the tables'
    return m_00 = v;
}

// FUNCTION v1522 0x0054b8b0
#else
// FUNCTION 0x005aeb30
#endif
RGSMobjectChart::~RGSMobjectChart()
{
}

// FUNCTION 0x005aeb60
RGSMobjectChart &RGSMobjectChart::operator=(const RGSMobjectChart &o)
{
    if (this != &o) {
        RGSCellChart::operator=(o);
        m_38 = o.m_38;
        m_3c = o.m_3c;
#if VERSION > 8
        m_24 = o.m_24;
#else
        m_24.m_04 = o.m_24.m_04;
        m_24.m_08 = o.m_24.m_08;
        m_24.m_0c = o.m_24.m_0c;
        m_24.m_10 = o.m_24.m_10;
#endif
    }
    return *this;
}

// FUNCTION 0x005aeba0
bool __stdcall FUN_005aeba0(int a)
{
    return true;
}

// FUNCTION 0x005aebb0
bool RGSMobjectChart::FUN_005ad930()
{
    return true;
}

// FUNCTION 0x005aebc0
LongPoint RGSCellChart::FUN_005aebc0(int dir, const LongPoint &pt)
{
    LongPoint p;
    Class_004c7710 *rng = FUN_005a06f0();
    int dx = rng->FUN_004c7710(4) + 1;
    int dy = rng->FUN_004c7710(4) + 1;
    switch (dir) {
    case 0:
        p = pt;
        break;
    case 1:
        p.x = pt.x - dx;
        p.y = pt.y - dy;
        break;
    case 2:
        p.x = pt.x;
        p.y = pt.y - dx;
        break;
    case 3:
        p.x = pt.x + dx;
        p.y = pt.y - dy;
        break;
    case 4:
        p.x = pt.x + dx;
        p.y = pt.y;
        break;
    case 5:
        p.x = pt.x + dx;
        p.y = pt.y + dy;
        break;
    case 6:
        p.x = pt.x;
        p.y = pt.y + dy;
        break;
    case 7:
        p.x = pt.x - dx;
        p.y = pt.y + dy;
        break;
    case 8:
        p.x = pt.x - dx;
        p.y = pt.y;
        break;
    }
    if (p.x < 0)
        p.x = 0;
    else if (p.x > m_08 - 1)
        p.x = m_08 - 1;
    if (p.y < 0)
        p.y = 0;
    else if (p.y > m_0c - 1)
        p.y = m_0c - 1;
    return p;
}

#if VERSION > 8
// FUNCTION 0x005af1f0
int RGSCellChart::FUN_005af1f0(const int *p)
{
#if VERSION > 8
#if VERSION > 8
    return ((Other_005ad130 *)((RGSCell *)Array2DConstCursor<RGSCell>(&m_10, p[0], p[1]).Cell()))->FUN_005ad130();
#else
    return ((RGSCell *)Array2DConstCursor<RGSCell>(&m_10, p[0], p[1]).Cell())->FUN_005ad130();
#endif
#else
#if VERSION > 8
    return ((Other_005ad130 *)m_10.At(p[0], p[1]))->FUN_005ad130();
#else
    return m_10.At(p[0], p[1])->FUN_005ad130();
#endif
#endif
}

// FUNCTION 0x005af230
bool RGSCellChart::FUN_005af230(const int *p, int v)
{
#if VERSION > 8
    RGSCell *c = Array2DCursor<RGSCell>(&m_10, p[0], p[1]).Cell();
#else
    RGSCell *c = m_10.At(p[0], p[1]);
#endif
    c->FUN_005ad120(v);
    return true;
}
#endif

// FUNCTION 0x005aecf0
int RGSCellChart::FUN_005aecf0(const int *p, int v)
{
#if VERSION > 8
    RGSCell *c = Array2DCursor<RGSCell>(&m_10, p[0], p[1]).Cell();
#else
    RGSCell *c = m_10.At(p[0], p[1]);
#endif
    c->FUN_005ad120(v);
    return v;
}

// FUNCTION 0x005aed40
#if VERSION > 8
Rect_005aed40 RGSMobjectChart::FUN_005aed40(const LongPoint &pt, int a)
#else
Rect_005aed40 __stdcall FUN_005aed40(const LongPoint &pt, int a)
#endif
{
    Rect_005aed40 r;
    g_006faa38->V2(a, &r, 8, 0);
    Rect_005aed40 t;
    t.y0 = r.y0 / 32 + pt.y;
    t.x0 = r.x0 / 32 + pt.x;
    t.y1 = r.y1 / 32 + pt.y;
    t.x1 = r.x1 / 32 + pt.x;
    return t;
}

// FUNCTION 0x005aedd0
bool RGSCellChart::FUN_005aedd0(const int *rect)
{
    bool ok = false;
    if (rect[1] >= 0 && rect[0] >= 0 && rect[3] < m_0c && rect[2] < m_08) {
        ok = true;
        for (int x = rect[0]; x <= rect[2]; x++) {
            for (int y = rect[1]; y <= rect[3]; y++) {
#if VERSION > 8
                if (((Other_005ad130 *)FUN_005addf0(x, y))->FUN_005ad130() != 0x454e4f4e)
#else
                if (FUN_005addf0(x, y)->FUN_005ad130() != 0x454e4f4e)
#endif
                    return false;
            }
        }
    }
    return ok;
}

// FUNCTION 0x005aee50
void RGSCellChart::FUN_005aee50()
{
    for (int x = 0; x < m_08; x++) {
        for (int y = 0; y < m_0c; y++) {
            if (x <= 4 || x > m_08 - 5 || y <= 4 || y > m_0c - 5) {
#if VERSION > 8
                RGSCell *c = Array2DCursor<RGSCell>(&m_10, x, y).Cell();
#else
                RGSCell *c = m_10.At(x, y);
#endif
                c->FUN_005ad120(0x544f4f46);
            }
        }
    }
}

// FUNCTION 0x005aeec0
void RGSMobjectChart::FUN_005aeec0()
{
#if VERSION > 8
    for (Array2DCursor<unsigned long> at(&m_24); at.Valid(); at.Next())
        *at.Cell() = 0x454e4f4e;
#else
    unsigned long *p = m_24.m_0c;
    int x = 0, y = 0;
    while (p != 0) {
        *p = 0x454e4f4e;
        x++;
        if (x >= m_24.m_04) {
            x = 0;
            y++;
        }
        if (y >= m_24.m_08)
            break;
        p++;
    }
#endif
}

// FUNCTION 0x005aeef0
#if VERSION >= V1_0_0_26
void RGSMobjectChart::FUN_005aeef0(const LongPoint &org, Regions_004a05c0 *)
#else
void RGSMobjectChart::FUN_005aeef0(LongPoint org)
#endif
{
    for (int x = 0; x < 0x29; x++) {
        for (int y = 0; y < 0x29; y++) {

#if VERSION > 8
            int v = *Array2DCursor<unsigned long>(&m_24, x, y).Cell();
#else
            int v = *m_24.At(x, y);
#endif
            if (v != 0x454e4f4e) {
#if VERSION >= V1_0_0_26
                LONGPOINT(t, org.x + x - 0x14, org.y + y - 0x14);
#else
                LONGPOINT(t, org.x + x - 0x15, org.y + y - 0x15);
#endif
                if (t.x >= 0 && t.x < m_08 && t.y >= 0 && t.y < m_0c) {
#if VERSION > 8
                    if (((Other_005ad130 *)FUN_005addf0(t))->FUN_005ad130() == 0x454e4f4e)
#else
                    if (FUN_005addf0(t)->FUN_005ad130() == 0x454e4f4e)
#endif
#if VERSION > 8
                        SetKind(t.x, t.y, v);
#else
                        m_10.At(t.x, t.y)->FUN_005ad120(v);
#endif
                }
            }
        }
    }
}

// FUNCTION 0x005aefb0
#if VERSION >= V1_0_0_26
void RGSMobjectChart::FUN_005aefb0(const LongPoint &org, const LongPoint &at, int v, int *r, char flag, Regions_004a05c0 *)
{
    r[1] -= 4;
    r[0] -= 4;
    r[3] += 4;
    r[2] += 4;
    // all four sides are kept on the map now
    if (r[1] < 0)
        r[1] = 0;
    if (r[1] > m_0c - 1)
        r[1] = m_0c - 1;
    if (r[3] < 0)
        r[3] = 0;
    if (r[3] > m_0c - 1)
        r[3] = m_0c - 1;
    if (r[0] < 0)
        r[0] = 0;
    if (r[0] > m_08 - 1)
        r[0] = m_08 - 1;
    if (r[2] < 0)
        r[2] = 0;
    if (r[2] > m_08 - 1)
        r[2] = m_08 - 1;
    for (int x = r[0]; x <= r[2]; x++) {
        for (int y = r[1]; y <= r[3]; y++) {
            LONGPOINT(t, x - org.x + 0x14, y - org.y + 0x14);
            if (t.x < 0)
                t.x = 0;
            else if (t.x >= 0x29)
                t.x = 0x28;
            if (t.y < 0)
                t.y = 0;
            else if (t.y >= 0x29)
                t.y = 0x28;
            if (flag == 0)
                SetKind(x, y, 0x544f4f46);
            else {
#if VERSION > 8
                unsigned long *p = Array2DCursor<unsigned long>(&m_24, t.x, t.y).Cell();
#else
                unsigned long *p = m_24.At(t.x, t.y);
#endif
                if (*p == 0x454e4f4e)
                    *p = 0x544f4f46;
            }
        }
    }
    if (flag == 0) {
#if VERSION > V1_0_0_26
        SetKind(at.x, at.y, v);
#else
        Put(at.x, at.y, v);
#endif
        return;
    }
    LONGPOINT(t, at.x - org.x + 0x14, at.y - org.y + 0x14);
#if VERSION > 8
    unsigned long *p = t.x >= 0 && t.x < m_24.m_04 && t.y >= 0 && t.y < m_24.m_08 ? &m_24.m_10[t.y][t.x] : 0;
#else
    unsigned long *p = m_24.At(t.x, t.y);
#endif
    *p = v;
}
#else
int RGSMobjectChart::FUN_005aefb0(int px, int py, int tx, int ty, int v, int *r, char flag)
{
    r[1] -= 4;
    r[0] -= 4;
    r[3] += 4;
    r[2] += 4;
    if (r[1] < 0)
        r[1] = 0;
    if (r[0] < 0)
        r[0] = 0;
    if (r[3] > m_0c - 1)
        r[3] = m_0c - 1;
    if (r[2] > m_08 - 1)
        r[2] = m_08 - 1;
    for (int x = r[0]; x <= r[2]; x++) {
        for (int y = r[1]; y <= r[3]; y++) {
            LONGPOINT(t, x - px + 0x15, y - py + 0x15);
            if (flag == 0) {
                SetKind(x, y, 0x544f4f46);
            }
            unsigned long *p = m_24.At(t.x, t.y);
            if (*p == 0x454e4f4e)
                *p = 0x544f4f46;
        }
    }
    if (flag == 0)
        return SetKind(tx, ty, v);
    LONGPOINT(t, tx - px + 0x15, ty - py + 0x15);
    unsigned long *p = m_24.At(t.x, t.y);
    *p = v;
    return (int)p;
}
#endif

// FUNCTION 0x005af190
#if VERSION > 8
int RGSMobjectChart::FUN_005af190(const LongPoint &pt, Class_005a4c70 *o, char *out)
#else
int __stdcall FUN_005af190(int a, Class_005a4c70 *o, char *out)
#endif
{
    int r = 0x454e4f4e;
    if (o->FUN_005a4c70() != 0x454e4f4e) {
        if (o->FUN_005a24f0() != 0) {
            Class_005ac000 *c = o->FUN_005a1f20();
            if (c->FUN_005ac000() != 0x52454c43) {
                r = c->FUN_005ac000();
                *out = c->FUN_005a48d0();
            }
        }
    }
    return r;
}

#if VERSION <= 8
// FUNCTION 0x005af1f0
int RGSCellChart::FUN_005af1f0(const int *p)
{
#if VERSION > 8
#if VERSION > 8
    return ((Other_005ad130 *)((RGSCell *)Array2DConstCursor<RGSCell>(&m_10, p[0], p[1]).Cell()))->FUN_005ad130();
#else
    return ((RGSCell *)Array2DConstCursor<RGSCell>(&m_10, p[0], p[1]).Cell())->FUN_005ad130();
#endif
#else
#if VERSION > 8
    return ((Other_005ad130 *)m_10.At(p[0], p[1]))->FUN_005ad130();
#else
    return m_10.At(p[0], p[1])->FUN_005ad130();
#endif
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x005af230
bool RGSCellChart::FUN_005af230(const int *p, int v)
{
#if VERSION > 8
    RGSCell *c = Array2DCursor<RGSCell>(&m_10, p[0], p[1]).Cell();
#else
    RGSCell *c = m_10.At(p[0], p[1]);
#endif
    c->FUN_005ad120(v);
    return true;
}
#endif
// CL_FLAGS 1.5.2.28: /EHsc

#if VERSION > 8
inline int Other_005ad130::FUN_005ad130()
{
    return m_00;
}
#endif
