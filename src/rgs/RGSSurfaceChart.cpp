// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj507 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005a1430 ??0Class_005a1430@@QAE@ABV0@@Z
// AT 0x005a1500 ??1Class_005a1430@@UAE@XZ
// AT 0x005a4990 _FUNE_005a4990
// AT 0x005a4640 ??0Class_005a4640@@QAE@ABV0@@Z
// AT 0x005a46b0 ??1Class_005a4640@@QAE@XZ
// AT 0x005abf90 ??0RGSNode@@QAE@ABV0@@Z
// AT 0x005abfd0 ??1RGSNode@@QAE@XZ
// AT 0x005adc40 ??0RGSCellChart@@QAE@HHH@Z
// AT 0x005a1400 ??0Class_005a1430@@QAE@XZ
// AT 0x005a1580 ??4Class_005a1430@@QAEAAV0@ABV0@@Z
// AT 0x005ae0d0 ??0Class_0049d3e0@@QAE@HHH@Z
// AT 0x005b6a80 ??0Class_Pair2_005b6a30@@QAE@ABV0@@Z
// AT 0x005b6ae0 ??1Class_Pair2_005b6a30@@QAE@XZ
// AT 0x005b6e50 ??1Pair_005b6e00@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x00604470 ??1Class_005a4640@@UAE@XZ
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ
// AT v1512 0x0060d6c0 ??1RGSNode@@UAE@XZ
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <string.h>

// One cell of the map (8 bytes); its functions are in another object.
#if VERSION > 8
class Other_005ad130 {          // (FITTED: the name src/rgs/RGSDistributionPattern.cpp has for it; the copy by that name has a place)
public:
    int FUN_005ad130() { return m_00; }
    int m_00;
};
#endif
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

// A cell's position in the map.
#if VERSION > 8
#define Point_005aebc0 Cell_00421440     // LIKELY one type with src/game/app/ScriptOperations.cpp, whose object keeps the copy of the constructor
#endif
struct Point_005aebc0 {
#if VERSION <= 8
    Point_005aebc0() {}
    Point_005aebc0(int a, int b) : x(a), y(b) {}
#endif
    int x;
    int y;
};
#if VERSION > 8
struct Point2 {          // (the other files' name of the pair: LINK keeps the first copy of its constructor, 0042bd10)
    Point2(int a, int b) : x(a), y(b) {}
    int x, y;
};
#define CELL_AT(a, b) ((const Point_005aebc0 &)Point2(a, b))
#endif

// RGSCellChart: abstract 2-D map base (its functions are in another object): a vtable, three numbers and an
// embedded 2-D array (vtable, width, height, rows).
#if VERSION > 8
struct Size_005a4a30 {
    int w, h;
};
#endif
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
#if VERSION > 8
    RGSCellChart(int a, Size_005a4a30 size);
#else
    RGSCellChart(int a, int w, int h);
#endif
    RGSCellChart(const RGSCellChart &o);
#if VERSION > 7
    virtual ~RGSCellChart();
#else
    ~RGSCellChart();
#endif
    virtual bool V0() = 0;
#if VERSION <= 8
    int KindAt(int x, int y)
    {
        Array2DCursor<RGSCell> at(&m_10, x, y);
#if VERSION > 8
        return ((Other_005ad130 *)at.Cell())->FUN_005ad130();
#else
        return at.Cell()->FUN_005ad130();
#endif
    }
    void SetKind(int x, int y, int kind)
    {
        Array2DCursor<RGSCell> at(&m_10, x, y);
        at.Cell()->FUN_005ad120(kind);
    }
#endif
    int m_04;
    int m_08;
    int m_0c;
    Array2D<RGSCell> m_10;
};

// A record of the script's type: a list of elements (copy constructor and destructor in another object).
class RGSNode {
public:
    RGSNode(const RGSNode &o);
#if VERSION > 7
    virtual ~RGSNode();
#else
    ~RGSNode();
#endif
    virtual void V0();
    int FUN_005ac000();
    int m_04;
    int m_08;
};

class Class_005a4640 : public RGSNode {
public:
    Class_005a4640(const Class_005a4640 &o);
    ~Class_005a4640();
    virtual void V0();
    int FUN_005a48c0();
    int m_0c;
    int m_10;
    char m_14;
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};
typedef Class_005a4640 Elem_005a4620;

class Rng_004c7710 {
public:
    int FUN_004c7710(int n);
};
Rng_004c7710 *FUN_005a06f0();

class Class_005a1430 {
public:
    Class_005a1430();
    Class_005a1430(const Class_005a1430 &o);
    Class_005a1430 &operator=(const Class_005a1430 &o);
    Elem_005a4620 *FUN_005a1f20();
    virtual ~Class_005a1430();
    Elem_005a4620 *FUN_005a2290(int i);
    bool FUN_005a2450(RGSCell *cell);
    int FUN_005a24f0();
#if VERSION > 8
    char m_04[0x3c];
#elif VERSION >= V1_0_0_26
    char m_04[0x34];
#else
    char m_04[0x24];
#endif
};

// A value and its maximum (src/rgs/RGSRange.cpp).
class Pair_005b6e00 {
public:
    Pair_005b6e00(const Pair_005b6e00 &o);
    ~Pair_005b6e00();
    int FUN_005b6e90();
    int m_00;
    int m_04;
};

// Two value pairs (src/rgs/RGSRangePair.cpp).
class Class_Pair2_005b6a30 {
public:
    Class_Pair2_005b6a30(const Class_Pair2_005b6a30 &o);
    ~Class_Pair2_005b6a30();
#if VERSION > 8
    Pair_005b6e00 &FUN_005b6c40();
#else
    Pair_005b6e00 FUN_005b6c40();
#endif
    Pair_005b6e00 m_00;
    Pair_005b6e00 m_08;
};

// The scan order (obj505 holds its constructor and FUN_005ae310).
class Class_0049d3e0 {
public:
    Class_0049d3e0(int w, int h, int c);
    Point_005aebc0 FUN_005ae310(int idx);
    int m_00;
    int m_04;
    Array2D<LongPoint> m_08;
};

// The table of script records.
class Class_005b4630 {
public:
    Class_Pair2_005b6a30 *FUN_005b5d90(int index);
    Class_005a1430 *FUN_005b5820(int index);
};
extern "C" Class_005b4630 *__cdecl FUNE_005a4990();

// A source of record numbers.
class Class_005b1c60 {
public:
    int FUN_005b1c60(int a, int b);
};

class RGSSurfaceChart : public RGSCellChart {
public:
    RGSSurfaceChart();
    RGSSurfaceChart(const RGSSurfaceChart &o);
#if VERSION > 8
    RGSSurfaceChart(Class_005b1c60 *gen, Size_005a4a30 size, int a);
#else
    RGSSurfaceChart(Class_005b1c60 *gen, int w, int h, int a);
#endif
#if VERSION > 7
    virtual ~RGSSurfaceChart();
#else
    ~RGSSurfaceChart();
#endif
    RGSSurfaceChart &operator=(const RGSSurfaceChart &o);
    virtual bool V0();
    bool FUN_005afcf0(int a, int b, Point_005aebc0 p);
    bool FUN_005afde0(Point_005aebc0 p, int v);
    bool FUN_005afea0(int x, int y, int v);
    int FUN_005afef0(int x, int y);
    Class_005b1c60 *m_24;
    void FUN_005af3f0(Point_005aebc0 p, int a, int n);
    int FUN_005afba0(int a, int b);
    int FUN_005afc30(int a, int b);
#if VERSION <= 8
    int First(int a, int b)
    {
        Class_005b4630 *tbl = FUNE_005a4990();
        Class_005a1430 rec(*tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b)));
        return rec.FUN_005a2290(0)->FUN_005ac000();
    }
    int Second(int a, int b)
    {
        int r = 0x454e4f4e;
        Class_005b4630 *tbl = FUNE_005a4990();
        Class_005a1430 rec(*tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b)));
        if (rec.FUN_005a24f0() == 2) {
            RGSNode e(*rec.FUN_005a2290(1));
            r = e.FUN_005ac000();
        }
        return r;
    }
#endif
#if VERSION > 8
    void FUN_005aff30(Class_005a1430 *rule, Point_005aebc0 p);
#else
    void FUN_005aff30(Class_005a1430 *rule, int x, int y);
#endif
};

#if VERSION < V1_0_0_26
// FUNCTION 0x005af3a0
RGSSurfaceChart::RGSSurfaceChart()
{
}
#endif

// FUNCTION 0x005af3c0
RGSSurfaceChart::RGSSurfaceChart(const RGSSurfaceChart &o)
    : RGSCellChart(o), m_24(o.m_24)
{
}

// FUNCTION 0x005af3f0
#if VERSION > 8
void RGSSurfaceChart::FUN_005af3f0(Point_005aebc0 p, int a, int size)
{
    Rng_004c7710 *rng = FUN_005a06f0();
    Class_005b4630 *tbl = FUNE_005a4990();
    int id = m_24->FUN_005b1c60(p.x, p.y);
    Class_005a1430 *rule = tbl->FUN_005b5820(id);
    if (!rule || rule->FUN_005a24f0() <= 0)
        return;
    Class_005a4640 *e = rule->FUN_005a2290(0);
    int kind = e->FUN_005ac000();
    int q = e->FUN_005a48c0() / (size / 4);
    if (FUN_005afcf0(a, kind, p)) {
        FUN_005afea0(p.x, p.y, a);
        int count = rng->FUN_004c7710(8 - q) + q;
        bool used[8];
        memset(used, 0, sizeof(used));
        Point_005aebc0 n;
        for (int i = 0; i < count; i++) {
            int d = rng->FUN_004c7710(8);
            while (used[d] == true) {
                d++;
                if (d == 8)
                    d = 0;
            }
            used[d] = true;
            switch (d) {
            case 0: n.x = p.x - 1; n.y = p.y - 1; break;
            case 1: n.x = p.x; n.y = p.y - 1; break;
            case 2: n.x = p.x + 1; n.y = p.y - 1; break;
            case 3: n.x = p.x + 1; n.y = p.y; break;
            case 4: n.x = p.x + 1; n.y = p.y + 1; break;
            case 5: n.x = p.x; n.y = p.y + 1; break;
            case 6: n.x = p.x - 1; n.y = p.y + 1; break;
            case 7: n.x = p.x - 1; n.y = p.y; break;
            }
            if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c) {
                if (m_24->FUN_005b1c60(n.x, n.y) == id && FUN_005afcf0(a, kind, n))
                    FUN_005afea0(n.x, n.y, a);
            }
        }
    }
}
#else
void RGSSurfaceChart::FUN_005af3f0(Point_005aebc0 p, int a, int size)
{
    Rng_004c7710 *rng = FUN_005a06f0();
    Class_005b4630 *tbl = FUNE_005a4990();
    int id = m_24->FUN_005b1c60(p.x, p.y);
    Class_005a1430 rec(*tbl->FUN_005b5820(id));
    Class_005a4640 e(*rec.FUN_005a2290(0));
    int kind = e.FUN_005ac000();
    int quarter = size / 4;
    int q = e.FUN_005a48c0() / quarter;
    if (FUN_005afcf0(a, kind, p)) {
        m_10.At(p.x, p.y)->FUN_005ad120(a);
        int count = rng->FUN_004c7710(8 - q) + q;
        bool used[8];
        memset(used, 0, sizeof(used));
        Point_005aebc0 n;
        for (int i = 0; i < count; i++) {
            int d = rng->FUN_004c7710(8);
            while (used[d] == true) {
                d++;
                if (d == 8)
                    d = 0;
            }
            used[d] = true;
            switch (d) {
            case 0: n.x = p.x - 1; n.y = p.y - 1; break;
            case 1: n.x = p.x; n.y = p.y - 1; break;
            case 2: n.x = p.x + 1; n.y = p.y - 1; break;
            case 3: n.x = p.x + 1; n.y = p.y; break;
            case 4: n.x = p.x + 1; n.y = p.y + 1; break;
            case 5: n.x = p.x; n.y = p.y + 1; break;
            case 6: n.x = p.x - 1; n.y = p.y + 1; break;
            case 7: n.x = p.x - 1; n.y = p.y; break;
            }
            if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c) {
#if VERSION >= V1_0_0_26
                if (m_24->FUN_005b1c60(n.x, n.y) == id && FUN_005afcf0(a, kind, n))
#else
                m_24->FUN_005b1c60(n.x, n.y);
                if (id != 0 && FUN_005afcf0(a, kind, n))
#endif
                    m_10.At(n.x, n.y)->FUN_005ad120(a);
            }
        }
    }
}
#endif

// FUNCTION 0x005af650
#if VERSION > 8
RGSSurfaceChart::RGSSurfaceChart(Class_005b1c60 *gen, Size_005a4a30 size, int a)
    : RGSCellChart(a, size), m_24(gen)
{
    Class_005b4630 *tbl = FUNE_005a4990();
    int n8 = tbl->FUN_005b5d90(2)->FUN_005b6c40().FUN_005b6e90();
    int x, y;
    for (x = 0; x < size.w; x++) {
        for (y = 0; y < size.h; y++) {
            FUN_005afea0(x, y, FUN_005afba0(x, y));
        }
    }
    int w = size.w / 3;
    int h = size.h / 3;
    int count = w * h;
    Rng_004c7710 *rng = FUN_005a06f0();
    Class_0049d3e0 order(w, h, m_04);
    for (int i = 0; i < count; i++) {
        Point_005aebc0 p;
        p = order.FUN_005ae310(i);
        int px = rng->FUN_004c7710(3) + p.x * 3;
        int py = rng->FUN_004c7710(3) + p.y * 3;
        Class_005a1430 *rule = tbl->FUN_005b5820(m_24->FUN_005b1c60(px, py));
        int second = FUN_005afc30(px, py);
        if (second != 0x454e4f4e && rule && rule->FUN_005a1f20()->FUN_005ac000() == second)
            FUN_005af3f0(CELL_AT(px, py), second, n8);
    }
    for (x = 0; x < size.w; x++) {
        for (y = 0; y < size.h; y++) {
            int first = FUN_005afba0(x, y);
            int second = FUN_005afc30(x, y);
            if (second != 0x454e4f4e) {
                int cur = FUN_005afef0(x, y);
                int v = cur == first ? second : first;
                if (!FUN_005afde0(CELL_AT(x, y), cur))
                    FUN_005afea0(x, y, v);
            }
        }
    }
}
#else
RGSSurfaceChart::RGSSurfaceChart(Class_005b1c60 *gen, int w, int h, int a)
    : RGSCellChart(a, w, h), m_24(gen)
{
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_Pair2_005b6a30 sizes(*tbl->FUN_005b5d90(2));
    int size = sizes.FUN_005b6c40().FUN_005b6e90();
    int x, y;
    for (x = 0; x < w; x++) {
        for (y = 0; y < h; y++) {
            SetKind(x, y, First(x, y));
        }
    }
    int count = (w / 3) * (h / 3);
    Rng_004c7710 *rng = FUN_005a06f0();
    Class_0049d3e0 order(w / 3, h / 3, m_04);
    Class_005a1430 rule;
    for (int i = 0; i < count; i++) {
        Point_005aebc0 p;
        p = order.FUN_005ae310(i);
        int px = rng->FUN_004c7710(3) + p.x * 3;
        int py = rng->FUN_004c7710(3) + p.y * 3;
        rule = *tbl->FUN_005b5820(m_24->FUN_005b1c60(px, py));
        int second = Second(px, py);
        if (second != 0x454e4f4e && rule.FUN_005a1f20()->FUN_005ac000() == second)
            FUN_005af3f0(Point_005aebc0(px, py), second, size);
    }
    for (x = 0; x < w; x++) {
        for (y = 0; y < h; y++) {
            int first = First(x, y);
            int second = Second(x, y);
            if (second != 0x454e4f4e) {
                int cur = KindAt(x, y);
                int v = cur == first ? second : first;
                if (!FUN_005afde0(Point_005aebc0(x, y), cur))
#if VERSION > V1_0_0_26
                    SetKind(x, y, v);
#else
                    m_10.At(x, y)->FUN_005ad120(v);
#endif
            }
        }
    }
}
#endif

// FUNCTION 0x005afb50
RGSSurfaceChart::~RGSSurfaceChart()
{
}

// FUNCTION 0x005afb60
RGSSurfaceChart &RGSSurfaceChart::operator=(const RGSSurfaceChart &o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_24 = o.m_24;
    return *this;
}

// FUNCTION 0x005afb90
bool RGSSurfaceChart::V0()
{
    return true;
}

#if VERSION > 8
// FUNCTION v1522 0x0054c450
int RGSSurfaceChart::FUN_005afba0(int a, int b)
{
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_005a1430 *rule = tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b));
    if (rule && rule->FUN_005a24f0())
        return rule->FUN_005a2290(0)->FUN_005ac000();
    return 0x454e4f4e;
}

// FUNCTION v1522 0x0054c4b0
int RGSSurfaceChart::FUN_005afc30(int a, int b)
{
    int kind = 0x454e4f4e;
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_005a1430 *rule = tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b));
    if (rule && rule->FUN_005a24f0() == 2)
        kind = rule->FUN_005a2290(1)->FUN_005ac000();
    return kind;
}
#else
// FUNCTION 0x005afba0
int RGSSurfaceChart::FUN_005afba0(int a, int b)
{
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_005a1430 rec(*tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b)));
    return rec.FUN_005a2290(0)->FUN_005ac000();
}

// FUNCTION 0x005afc30
int RGSSurfaceChart::FUN_005afc30(int a, int b)
{
    int r = 0x454e4f4e;
    Class_005b4630 *tbl = FUNE_005a4990();
    Class_005a1430 rec(*tbl->FUN_005b5820(m_24->FUN_005b1c60(a, b)));
    int n = rec.FUN_005a24f0();
    if (n == 2) {
        RGSNode e(*rec.FUN_005a2290(1));
        r = e.FUN_005ac000();
    }
    return r;
}
#endif

// FUNCTION 0x005afcf0
bool RGSSurfaceChart::FUN_005afcf0(int a, int b, Point_005aebc0 p)
{
    Point_005aebc0 n;
    for (int d = 0; d < 8; d++) {
        switch (d) {
        case 0: n.x = p.x - 1; n.y = p.y - 1; break;
        case 1: n.x = p.x; n.y = p.y - 1; break;
        case 2: n.x = p.x + 1; n.y = p.y - 1; break;
        case 3: n.x = p.x + 1; n.y = p.y; break;
        case 4: n.x = p.x + 1; n.y = p.y + 1; break;
        case 5: n.x = p.x; n.y = p.y + 1; break;
        case 6: n.x = p.x - 1; n.y = p.y + 1; break;
        case 7: n.x = p.x - 1; n.y = p.y; break;
        }
        if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c) {
#if VERSION > 8
            int v = FUN_005afef0(n.x, n.y);
#else
#if VERSION > 8
            int v = ((Other_005ad130 *)m_10.At(n.x, n.y))->FUN_005ad130();
#else
            int v = m_10.At(n.x, n.y)->FUN_005ad130();
#endif
#endif
            if (v != a && v != b)
                return false;
        }
    }
    return true;
}

// FUNCTION 0x005afde0
bool RGSSurfaceChart::FUN_005afde0(Point_005aebc0 p, int v)
{
    int d = 0;
    Point_005aebc0 n;
    while (true) {
        switch (d) {
        case 0: n.x = p.x; n.y = p.y - 1; break;
        case 1: n.x = p.x + 1; n.y = p.y; break;
        case 2: n.x = p.x; n.y = p.y + 1; break;
        case 3: n.x = p.x - 1; n.y = p.y;
        }
#if VERSION > 8
        if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c && FUN_005afef0(n.x, n.y) == v)
#else
#if VERSION > 8
        if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c && ((Other_005ad130 *)m_10.At(n.x, n.y))->FUN_005ad130() == v)
#else
        if (n.x >= 0 && n.x < m_08 && n.y >= 0 && n.y < m_0c && m_10.At(n.x, n.y)->FUN_005ad130() == v)
#endif
#endif
            break;
        d = d + 1;
        if (d >= 4)
            return false;
    }
    return true;
}

// FUNCTION 0x005afea0
bool RGSSurfaceChart::FUN_005afea0(int x, int y, int v)
{
#if VERSION > 8
    Array2DCursor<RGSCell> at(&m_10, x, y);
    at.Cell()->FUN_005ad120(v);
#else
    m_10.At(x, y)->FUN_005ad120(v);
#endif
    return true;
}

// FUNCTION 0x005afef0
int RGSSurfaceChart::FUN_005afef0(int x, int y)
{
#if VERSION > 8
    Array2DCursor<RGSCell> at(&m_10, x, y);
#if VERSION > 8
    return ((Other_005ad130 *)at.Cell())->FUN_005ad130();
#else
    return at.Cell()->FUN_005ad130();
#endif
#else
#if VERSION > 8
    return ((Other_005ad130 *)m_10.At(x, y))->FUN_005ad130();
#else
    return m_10.At(x, y)->FUN_005ad130();
#endif
#endif
}

// FUNCTION 0x005aff30
#if VERSION > 8
void RGSSurfaceChart::FUN_005aff30(Class_005a1430 *rule, Point_005aebc0 p)
{
    Class_005a1430 copy(*rule);
    Array2DCursor<RGSCell> cursor(&m_10, p.x, p.y);
    if (p.x < m_08 - 1) {
        cursor.Right();
        if (cursor.Valid())
            rule->FUN_005a2450(cursor.m_0c);
        if (p.y > 0) {
            cursor.Up();
            if (cursor.Valid())
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (p.y < m_0c - 1) {
            cursor.Down();
            if (cursor.Valid())
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Left();
    }
    if (p.x > 0) {
        cursor.Left();
        if (cursor.Valid())
            rule->FUN_005a2450(cursor.m_0c);
        if (p.y > 0) {
            cursor.Up();
            if (cursor.Valid())
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Down();
        }
        if (p.y < m_0c - 1) {
            cursor.Down();
            if (cursor.Valid())
                rule->FUN_005a2450(cursor.m_0c);
            cursor.Up();
        }
        cursor.Right();
    }
    if (p.y < m_0c - 1) {
        cursor.Down();
        if (cursor.Valid())
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Up();
    }
    if (p.y > 0) {
        cursor.Up();
        if (cursor.Valid())
            rule->FUN_005a2450(cursor.m_0c);
        cursor.Down();
    }
}
#else
void RGSSurfaceChart::FUN_005aff30(Class_005a1430 *rule, int x, int y)
{
    Class_005a1430 copy(*rule);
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
// AT v1522 0x00557f40 ?FUN_005b6c40@Class_Pair2_005b6a30@@QAEAAVPair_005b6e00@@XZ

