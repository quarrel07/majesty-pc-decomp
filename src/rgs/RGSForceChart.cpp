// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj512 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// AT 0x005addf0 ?FUN_005addf0@RGSCellChart@@QAEPAVRGSCell@@UPt_0059ba60@@@Z
// AT v26 0x004a1ff0 ??1RGSForceChart@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005adc40 ??0RGSCellChart@@QAE@HHH@Z
// AT 0x005a2bf0 ??1RGSLayoutPattern@@QAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ
// AT v1512 0x00604b60 ??1RGSLayoutPattern@@UAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <fstream>     // for the order of the functions (FITTED)
#include <fstream.h>     // for the order of the functions (FITTED)
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION <= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#include <list>     // for the order of the functions (FITTED)
#else
#include <istream>
#endif
#include "common/angle.h"
#if VERSION > V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#if VERSION > V1_1_0_11 && !EXPANSION
#include "rw/tvhdict.h"     // for the order of the functions (FITTED)
#include <map>
#endif
#include "rw/tvordvec.h"
#if EXPANSION
#include "rw/tvmap.h"       // for the order of the functions (FITTED)
#endif
#if EXPANSION && VERSION > V1_1_0_11
#include "rw/tvset.h"       // for the order of the functions (FITTED)
#include "rw/tvdlist.h"     // for the order of the functions (FITTED)
#endif

extern "C" void __cdecl FUN_005e1930(void *p);
extern "C" void __cdecl FUN_005e878c(void (__cdecl *f)(void));

// The base of the map classes (its functions are in another object).
class RGSChart {
public:
#if VERSION > 7
    virtual ~RGSChart() {}
#endif
    virtual bool FUN_005ad930() = 0;
    int m_04, m_08, m_0c;
};

class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
    void FUN_005ad120(int v) { m_00 = v; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_005ad130() { return m_00; }       // (FITTED: no copy)
#else
    int FUN_005ad130() { return m_00; }
#endif
    void FUN_005ad150(int v) { m_04 = v; }
#else
    void FUN_005ad120(int v);
    int FUN_005ad130();
    void FUN_005ad150(int v);
#endif
    int m_00, m_04;
};

#include "common/array2d.h"
#if VERSION > 8
#include "common/through.h"
#endif

// Every cell of the table set to one value.
#if VERSION > 8
// (a macro: the program has no copy of its own of it)
#define FILL_CELLS(t, v) for (Array2DCursor<RGSCell> at(&(t)); at.Cell() != 0; at.Next()) at.Cell()->FUN_005ad120(v)
#elif VERSION >= V1_0_0_26
static inline void Fill(Array2D<RGSCell> &t, int v)
{
    struct { int x, y; void *table; RGSCell *p; } at;
    at.p = t.m_0c;
    at.x = 0;
    at.y = 0;
    while (at.p != 0) {
        at.p->FUN_005ad120(v);
        at.x++;
        if (at.x >= t.m_04) {
            at.x = 0;
            at.y++;
        }
        if (at.y >= t.m_08)
            break;
        at.p++;
    }
}
#else
static inline void Fill(Array2D<RGSCell> &t, int v)
{
    RGSCell *p = t.m_0c;
    int x = 0;
    int y = 0;
    while (p != 0) {
        p->FUN_005ad120(v);
        x++;
        if (x >= t.m_04) {
            x = 0;
            y++;
        }
        if (y >= t.m_08)
            break;
        p++;
    }
}
#endif

struct Pt_0059ba60 {
#if VERSION > 8
    // In a function of its own the two conditions count as one for the compiler, which then takes in more behind them.
    bool Is(int a, int b) const { return x == a && y == b; }
#endif
    int x, y;
};
#if VERSION > 8
struct Cell_00421440 {      // the same pair, under the name its vector has in 2018 (0054f5c0..00550260; LIKELY one type)
    int m_00;
    int m_04;
};
#endif

class RGSCellChart : public RGSChart {
public:
    RGSCellChart();
    RGSCellChart(int seed, int w, int h);
    RGSCellChart(const RGSCellChart &o);
    RGSCell *FUN_005addf0(Pt_0059ba60 p);
#if VERSION > 7
    virtual ~RGSCellChart();
#else
    ~RGSCellChart();
#endif
    RGSCellChart &operator=(const RGSCellChart &o);
    Array2D<RGSCell> m_10;
};

// The random number generator.
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *FUN_005a06f0();

// The scene that owns the map (src/game/app/MapSetup.cpp).
class Class_0049fb90 {
public:
    int FUN_0049ee30(int v);
};

// An element of a layout: the cells it fills, as letters.
class Elem_005ac310 {
public:
#if VERSION > 8
    char FUN_005acb50(int a) const;
    bool IsPlaced() const { return FUN_005acb50(0) >= 'A' && FUN_005acb50(0) <= 'Y'; }     // its first letter is a cell's
    int FUN_005acdd0() const;
#else
    char FUN_005acb50(int a);
    int FUN_005acdd0();
#endif
    int FUN_005ac000() const;
    char m_00[0x20];
#if VERSION >= V1_0_0_26
    char v26_20[8];
#endif
};

// A layout of a map (src/game/app/MapSetup.cpp).
class RGSLayoutPattern {
public:
#if VERSION > 7
    virtual ~RGSLayoutPattern();
#else
    ~RGSLayoutPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1();
#if VERSION > 8
    int FUN_005a3690() const;
#else
    int FUN_005a3690();
#endif
#if VERSION > 8
    const Elem_005ac310 &FUN_005a3bd0(unsigned i) const;
#else
    Elem_005ac310 &FUN_005a3bd0(unsigned i);
#endif
    char m_04[0x54];
#if VERSION >= V1_0_0_26
    char v26_58[0x10];
#endif
};

// A sibling of the map class RGSUnitChart: the grid, then a table of ints at +0x24 and the orientation.
class RGSForceChart : public RGSCellChart {
public:
    RGSForceChart();
#if VERSION > 8
    RGSForceChart(const RGSLayoutPattern &l, Class_0049fb90 *owner, Pt_0059ba60 size, int seed);
#else
    RGSForceChart(RGSLayoutPattern l, Class_0049fb90 *owner, Pt_0059ba60 size, int seed);
#endif
    RGSForceChart(const RGSForceChart &o);
#if VERSION < V1_0_0_26
#if VERSION > 8
    ~RGSForceChart() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    ~RGSForceChart();
#endif
#endif
    virtual bool FUN_005ad930();
    int FUN_005b4050();
    Pt_0059ba60 FUN_005b4060(char c);
    RGSForceChart &operator=(const RGSForceChart &o);
    int FUN_005b4590(int x, int y);
    Array2D<int> m_24;
    int m_38;
};

bool __stdcall FUN_005b4570(int a);

#include <iostream>

#if VERSION < V1_0_0_26
// FUNCTION 0x005b3ea0
RGSForceChart::RGSForceChart() : m_38(0)
{
}
#endif

// FUNCTION 0x005b3ed0
RGSForceChart::RGSForceChart(const RGSForceChart &o) : RGSCellChart(o), m_24(o.m_24), m_38(o.m_38)
{
    m_24.Resize(m_08, m_0c);
#if VERSION > 8
    { for (Array2DCursor<int> at(&m_24); at.Valid(); at.Next())
            *at.Cell() = -1; }
#else
    int *p = m_24.m_0c;
    int x = 0;
    int y = 0;
    while (p != 0) {
        *p = -1;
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

// FUNCTION 0x005b4050
int RGSForceChart::FUN_005b4050()
{
    return m_38;
}

// FUNCTION 0x005b4060
Pt_0059ba60 RGSForceChart::FUN_005b4060(char c)
{
    Pt_0059ba60 p;
    p.x = (c - 0x41) % m_0c;
    p.y = (c - 0x41) / m_0c;
    switch (m_38) {
    case 1:
        p.x = 4 - p.x;
        break;
    case 2:
        p.y = 4 - p.y;
        break;
    case 3: {
        Pt_0059ba60 q = p;
        p.x = 4 - q.y;
        p.y = 4 - q.x;
        break;
    }
    case 4: {
        Pt_0059ba60 q = p;
        p.x = q.y;
        p.y = q.x;
        break;
    }
    case 5: {
        Pt_0059ba60 q = p;
        p.x = q.y;
        p.y = q.x;
        p.x = 4 - p.x;
        break;
    }
    case 6:
        p.x = 4 - p.x;
        p.y = 4 - p.y;
        break;
    case 7: {
        Pt_0059ba60 q = p;
        p.x = q.y;
        p.y = 4 - q.x;
        break;
    }
    }
    return p;
}

// FUNCTION 0x005b4170
#if VERSION > 8
RGSForceChart::RGSForceChart(const RGSLayoutPattern &l, Class_0049fb90 *owner, Pt_0059ba60 size, int seed)
    : RGSCellChart(seed, size.x, size.y), m_38(0)
{
    FUN_005a06f0();
#if VERSION > 8         // (the program has no copy of the helper)
    if ((size.x == 5 && size.y == 5)) {
#else
    if (size.Is(5, 5)) {
#endif
        Class_004c7710 *rnd = FUN_005a06f0();
        int none = 0x454e4f4e;
#if VERSION > 8
        FILL_CELLS(m_10, none);
#else
        Fill(m_10, none);
#endif
        m_24.Resize(size.x, size.y);
#if VERSION > 8
        { for (Array2DCursor<int> at(&m_24); at.Valid(); at.Next())
            *at.Cell() = -1; }
#else
        m_24.Fill(-1);
#endif
        m_38 = rnd->FUN_004c7710(8);
#if VERSION > 8
        RWTValOrderedVector<Cell_00421440> open;
#else
        RWTValOrderedVector<Pt_0059ba60> open;
#endif
        for (int i = 0; i < l.FUN_005a3690(); i++) {
            const Elem_005ac310 &e = l.FUN_005a3bd0(i);
#if VERSION > 8         // (the program has no copy of the helper)
            if ((e.FUN_005acb50(0) >= 'A' && e.FUN_005acb50(0) <= 'Y')) {
#else
            if (e.IsPlaced()) {
#endif
                open.std().erase(open.begin(), open.end());
                for (int j = 0; j < e.FUN_005acdd0(); j++) {
                    Pt_0059ba60 p;
                    p = FUN_005b4060(e.FUN_005acb50(j));
                    if (FUN_005addf0(p)->FUN_005ad130() == 0x454e4f4e)
#if VERSION > 8
                        open.append(*(Cell_00421440 *)&p);
#else
                        open.append(p);
#endif
                }
                int n = open.entries();
                int k = 0;
                if (n > 0) {
                    if (n != 1)
                        k = rnd->FUN_004c7710(n);
#if VERSION > 8
                    Pt_0059ba60 p = *(Pt_0059ba60 *)&open[k];
#else
                    Pt_0059ba60 p = open[k];
#endif
                    RGSCell *c = FUN_005addf0(p);
                    c->FUN_005ad120(e.FUN_005ac000());
                    int kind = owner->FUN_0049ee30(i);
                    c->FUN_005ad150(7);
                    *Array2DCursor<int>(&m_24, p.x, p.y).Cell() = i;
                    c->FUN_005ad150(kind);
                }
            }
        }
    }
}
#elif VERSION >= V1_0_0_26
RGSForceChart::RGSForceChart(RGSLayoutPattern l, Class_0049fb90 *owner, Pt_0059ba60 size, int seed)
    : RGSCellChart(seed, size.x, size.y), m_38(0)
{
    FUN_005a06f0();
    if (size.x == 5 && size.y == 5) {
        Class_004c7710 *rnd = FUN_005a06f0();
        int none = 0x454e4f4e;
#if VERSION > 8
        FILL_CELLS(m_10, none);
#else
        Fill(m_10, none);
#endif
#if VERSION > V1_0_0_26
        m_24.Resize(size.x, size.y);
#else
        m_24.Resize(5, 5);
#endif
#if VERSION > 8
        { for (Array2DCursor<int> at(&m_24); at.Valid(); at.Next())
            *at.Cell() = -1; }
#else
        m_24.Fill(-1);
#endif
        m_38 = rnd->FUN_004c7710(8);
#if VERSION > 8
        RWTValOrderedVector<Cell_00421440> open;
#else
        RWTValOrderedVector<Pt_0059ba60> open;
#endif
        for (int i = 0; i < l.FUN_005a3690(); i++) {
            Elem_005ac310 &e = l.FUN_005a3bd0(i);
            if (e.FUN_005acb50(0) >= 'A' && e.FUN_005acb50(0) <= 'Y') {
                open.std().erase(open.begin(), open.end());
                for (int j = 0; j < e.FUN_005acdd0(); j++) {
                    Pt_0059ba60 p;
                    p = FUN_005b4060(e.FUN_005acb50(j));
                    if (FUN_005addf0(p)->FUN_005ad130() == 0x454e4f4e)
#if VERSION > 8
                        open.append(*(Cell_00421440 *)&p);
#else
                        open.append(p);
#endif
                }
                int n = open.entries();
                int k = 0;
                if (n > 0) {
                    if (n != 1)
                        k = rnd->FUN_004c7710(n);
#if VERSION > 8
                    Pt_0059ba60 p = *(Pt_0059ba60 *)&open[k];
#else
                    Pt_0059ba60 p = open[k];
#endif
                    RGSCell *c = FUN_005addf0(p);
                    int code = e.FUN_005ac000();
                    c->FUN_005ad120(code);
                    int kind = owner->FUN_0049ee30(i);
                    c->FUN_005ad150(7);
                    Array2DCursor<int> at(&m_24, p.x, p.y);
                    *at.m_0c = i;
                    c->FUN_005ad150(kind);
                }
            }
        }
    }
}
#else
RGSForceChart::RGSForceChart(RGSLayoutPattern l, Class_0049fb90 *owner, Pt_0059ba60 size, int seed)
    : RGSCellChart(seed, size.x, size.y), m_38(0)
{
    FUN_005a06f0();
    if (size.x == 5 && size.y == 5) {
        Class_004c7710 *rnd = FUN_005a06f0();
#if VERSION > 8
        FILL_CELLS(m_10, 0x454e4f4e);
#else
        Fill(m_10, 0x454e4f4e);
#endif
        m_24.Resize(5, 5);
#if VERSION > 8
        { for (Array2DCursor<int> at(&m_24); at.Valid(); at.Next())
            *at.Cell() = -1; }
#else
        m_24.Fill(-1);
#endif
        m_38 = rnd->FUN_004c7710(8);
#if VERSION > 8
        RWTValOrderedVector<Cell_00421440> open;
#else
        RWTValOrderedVector<Pt_0059ba60> open;
#endif
        for (int i = 0; i < l.FUN_005a3690(); i++) {
            Elem_005ac310 &e = l.FUN_005a3bd0(i);
            if (e.FUN_005acb50(0) >= 'A' && e.FUN_005acb50(0) <= 'Y') {
                open.std().erase(open.begin(), open.end());
                for (int j = 0; j < e.FUN_005acdd0(); j++) {
                    Pt_0059ba60 p = FUN_005b4060(e.FUN_005acb50(j));
                    if (FUN_005addf0(p)->FUN_005ad130() == 0x454e4f4e)
#if VERSION > 8
                        open.append(*(Cell_00421440 *)&p);
#else
                        open.append(p);
#endif
                }
                int n = open.entries();
                int k = 0;
                if (n > 0) {
                    if (n != 1)
                        k = rnd->FUN_004c7710(n);
#if VERSION > 8
                    Pt_0059ba60 p = *(Pt_0059ba60 *)&open[k];
#else
                    Pt_0059ba60 p = open[k];
#endif
                    RGSCell *c = FUN_005addf0(p);
                    c->FUN_005ad120(e.FUN_005ac000());
                    int kind = owner->FUN_0049ee30(i);
                    if (kind >= 0 && kind < 7) {
                        c->FUN_005ad150(kind);
                    } else {
                        c->FUN_005ad150(7);
                        *Array2DCursor<int>(&m_24, p.x, p.y).m_0c = i;
                    }
                }
            }
        }
    }
}
#endif

#if VERSION < V1_0_0_26             // (made by the compiler from 1.0.0.26 on)
#if VERSION > 8
// INLINE 0x005b4500 ??1RGSForceChart@@UAE@XZ
#else
// FUNCTION 0x005b4500
RGSForceChart::~RGSForceChart()
{
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x005b4530
RGSForceChart &RGSForceChart::operator=(const RGSForceChart &o)
{
    if (this != &o) {
        RGSCellChart::operator=(o);
        m_24.m_04 = o.m_24.m_04;
        m_24.m_08 = o.m_24.m_08;
        m_24.m_0c = o.m_24.m_0c;
        m_24.m_10 = o.m_24.m_10;
        m_38 = o.m_38;
    }
    return *this;
}

#endif
// FUNCTION 0x005b4570
bool __stdcall FUN_005b4570(int a)
{
    return true;
}

// FUNCTION 0x005b4580
bool RGSForceChart::FUN_005ad930()
{
    return true;
}

#if VERSION > 8         // (behind it there)
// FUNCTION 0x005b4530
RGSForceChart &RGSForceChart::operator=(const RGSForceChart &o)
{
    if (this != &o) {
        RGSCellChart::operator=(o);
        m_24.m_04 = o.m_24.m_04;
        m_24.m_08 = o.m_24.m_08;
        m_24.m_0c = o.m_24.m_0c;
        m_24.m_10 = o.m_24.m_10;
        m_38 = o.m_38;
    }
    return *this;
}
#endif

// FUNCTION 0x005b4590
int RGSForceChart::FUN_005b4590(int x, int y)
{
#if VERSION > 8
    return *Array2DCursor<int>(&m_24, x, y).Cell();
#else
    return *m_24.At(x, y);
#endif
}

