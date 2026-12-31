// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// INLINE v1512 0x00611010 ??_G?$Array2D@H@@UAEPAXI@Z
// AT v1522 0x0054f4d0 ??0?$Array2DConstCursor@H@@QAE@PBV?$Array2D@H@@HH@Z
// AT v1522 0x0054eee0 ?Set@?$Array2DConstCursor@H@@QAEXHH@Z
// AT v1522 0x0054ede0 ?Valid@?$Array2DConstCursor@H@@QBE_NXZ
// AT v1522 0x0054edd0 ?Cell@?$Array2DConstCursor@H@@QBEPBHXZ
// AT v1522 0x0054ed90 ?Valid@?$Array2DCursor@H@@QBE_NXZ
// AT v1522 0x0054ebd0 ??4?$Array2D@H@@QAEAAV0@ABV0@@Z
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005ade60 ??4RGSCellChart@@QAEAAV0@ABV0@@Z
// CL_FOLDER 1.5.1.2: 30     (the RTTI records' order)
// Object obj503 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad8b0 ??1RGSUnitChart@@QAE@XZ
// AT 0x005adda0 ??1RGSCellChart@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005adb30 ??0RGSCellChart@@QAE@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005ad090 ??0RGSCell@@QAE@XZ
// AT 0x005ad100 ??4RGSCell@@QAEAAV0@ABV0@@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005b6940 ??0RGSChart@@QAE@ABV0@@Z
// AT 0x005adc40 ??0RGSCellChart@@QAE@HHH@Z
// AT 0x005b6970 ??0RGSChart@@QAE@HUSize_005a4a30@@@Z
// AT 0x005ad9c0 ??0RGSCellChart@@QAE@XZ
// AT 0x005b6970 ??0RGSChart@@QAE@HHH@Z
// AT 0x005ad0f0 ??1RGSCell@@QAE@XZ
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT v1512 0x00611550 ??1RGSCellChart@@UAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 7
#include "rw/collstr.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#if VERSION < V1_0_0_26
#include <istream>
#endif
#include "common/angle.h"
#include <stddef.h>

extern "C" void __cdecl FUN_005e1930(void *p);

// The orientation object held by the map (its function is in another object).
class RGSCell;
#if VERSION > 8
bool __stdcall FUN_005ad920(int a);
#endif
#if VERSION > 8
#define Pt_0059ba60 Cell_00421440       // LIKELY one type with src/rgs/RGSForceChart.cpp and src/game/app/ScriptOperations.cpp
#endif
struct Pt_0059ba60;
class Class_005b4050 {
public:
    RGSCell *FUN_005addf0(Pt_0059ba60 p);
    int FUN_005b4590(int x, int y);
    unsigned int FUN_005b4050();
};

// The size record handed out by FUN_005a4a30.
struct Size_005a4a30 {
    int w, h;
};

// A cell of the 8-byte kind (its functions are in other objects).
class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
    void FUN_005ad120(int v) { m_00 = v; }
#if VERSION > 8
    __declspec(dllimport) __forceinline int FUN_005ad130() { return m_00; }       // (FITTED: no copy)
#else
    int FUN_005ad130() { return m_00; }
#endif
    int FUN_005ad140() { return m_04; }
    void FUN_005ad150(int v)
    {
#if VERSION > 8
        if (0)      // FITTED: it waits for a function behind it
            FUN_005ad920(v);
#endif
        m_04 = v;
    }
#else
    ~RGSCell();
    void FUN_005ad120(int v);
    int FUN_005ad130();
    int FUN_005ad140();
    void FUN_005ad150(int v);
#endif
    RGSCell();
    int m_00, m_04;
    RGSCell &operator=(const RGSCell &o);
};

// An element of a layout: the cells it fills, as letters.
class Elem_005ac310 {
public:
    char FUN_005acb50(int a);
    int FUN_005acdd0();
    int FUN_005ac000() const;
    char m_00[0x20];
#if VERSION >= V1_0_0_26
    char v26_20[8];
#endif
};

// A layout of a map (src/game/app/MapSetup.cpp).
class RGSLayoutPattern {
public:
    int FUN_005a3690();
    int FUN_005a3bf0();
    Elem_005ac310 &FUN_005a3bd0(unsigned i);
};

// The scene that owns the map (src/game/app/MapSetup.cpp).
class Class_0049fb90 {
public:
    RGSLayoutPattern *FUN_0049ff50(unsigned long key);
    bool FUN_0049e940(int key);
};
extern "C" void *__cdecl FUNE_005a4990();
#if VERSION >= V1_0_0_26

// The random number generator.
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *FUN_005a06f0();
#endif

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

#include "common/array2d.h"

typedef Array2D<RGSCell> Grid_005adea0;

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

#if VERSION > 8
// (a macro: the program has no copy of its own of it)
#define FILL_NUMBERS(t, v) for (Array2DCursor<int> at(&(t)); at.Valid(); at.Next()) *at.Cell() = v
#else
static inline void Fill(Array2D<int> &t, int v)
{
    struct { int x, y; void *table; int *p; } at;
    at.p = t.m_0c;
    at.x = 0;
    at.y = 0;
    while (at.p != 0) {
        *at.p = v;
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
#endif

// The first base of the map class: the cell grid sits at +0x10.
struct Pt_0059ba60 {
    int x, y;
};

class RGSCellChart : public RGSChart {
public:
    RGSCellChart();
    RGSCellChart(int a, int w, int h);
    RGSCellChart(const RGSCellChart &o);
#if VERSION > 7
    virtual ~RGSCellChart();
#else
    ~RGSCellChart();
#endif
    RGSCell *FUN_005addf0(int x, int y);
    bool FUN_005ade20(const RGSCell &v, int x, int y);
    bool FUN_005ad440(Pt_0059ba60 at, int *rect);
    RGSCell *FUN_005addf0(Pt_0059ba60 p);
    RGSCellChart &operator=(const RGSCellChart &o);
    void FUN_005b6990(const RGSCellChart &o);
    Grid_005adea0 m_10;
};


// The map class: the grid above, then a table of ints at +0x24.
class RGSUnitChart : public RGSCellChart {
public:
    RGSUnitChart();
    RGSUnitChart(Class_005b4050 *plan, Class_0049fb90 *owner, Size_005a4a30 size, int seed);
    RGSUnitChart(const RGSUnitChart &o);
#if VERSION > 7
    virtual ~RGSUnitChart();
#else
    ~RGSUnitChart();
#endif
    virtual bool FUN_005ad930();
    int FUN_005ad870(int x, int y);
    RGSUnitChart &operator=(const RGSUnitChart &o);
    Array2D<int> m_24;
    Class_005b4050 *m_38;
    Pt_0059ba60 FUN_005ad350(char c, int ox, int oy, int scale);
};

#if VERSION < V1_0_0_26
#include <iostream>
#endif

// FUNCTION 0x005ad240
RGSUnitChart::RGSUnitChart() : m_38(0)
{
}

// FUNCTION 0x005ad270
RGSUnitChart::RGSUnitChart(const RGSUnitChart &o) : RGSCellChart(o), m_24(o.m_24), m_38(o.m_38)
{
}

// FUNCTION 0x005ad350
Pt_0059ba60 RGSUnitChart::FUN_005ad350(char c, int ox, int oy, int scale)
{
    Pt_0059ba60 p;
    p.x = (c - 0x41) % 5;
    p.y = (c - 0x41) / 5;
    switch (m_38->FUN_005b4050()) {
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
    p.x = p.x * scale + ox;
    p.y = p.y * scale + oy;
    return p;
}

#if VERSION >= V1_0_0_26
// FITTED: only here, for the place of the initializers of <iostream>.
#include <iostream>
#include "rw/tvordvec.h"
#if VERSION > 8
// (nothing uses it; FITTED: with it the list's class stands in front of the cursors')
enum { SizeOfList_v1522 = sizeof(RWTValOrderedVector<Pt_0059ba60>) };
#endif
#if VERSION > 8
#endif
#endif

// FUNCTION 0x005ad440
bool RGSCellChart::FUN_005ad440(Pt_0059ba60 at, int *rect)
{
    bool ok = true;
#if VERSION > 8
    if (0)      // FITTED: it waits for a function behind it
        FUN_005ad920(0);
#endif
    if (rect[1] >= 0 && rect[0] >= 0 && rect[3] < m_0c && rect[2] < m_08) {
        Pt_0059ba60 p = at;
        for (p.x = rect[0]; p.x <= rect[2]; p.x++)
            for (p.y = rect[1]; p.y <= rect[3]; p.y++)
                if (FUN_005addf0(p)->FUN_005ad130() != 0x454e4f4e)
                    ok = false;
    } else
        ok = false;
    return ok;
}

// FUNCTION 0x005ad4f0
#if VERSION >= V1_0_0_26
RGSUnitChart::RGSUnitChart(Class_005b4050 *plan, Class_0049fb90 *owner, Size_005a4a30 size, int seed)
    : RGSCellChart(seed, size.w, size.h), m_38(plan)
{
    m_24.Resize(size.w, size.h);
    FUNE_005a4990();
    int sx = size.w / 5;
    int sy = size.h / 5;
#if VERSION > 8
    FILL_CELLS(m_10, 0x454e4f4e);
#else
    Fill(m_10, 0x454e4f4e);
#endif
#if VERSION > 8
    FILL_NUMBERS(m_24, -1);
#else
    Fill(m_24, -1);
#endif
    RWTValOrderedVector<Pt_0059ba60> open;
    Class_004c7710 *rnd = FUN_005a06f0();
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            Pt_0059ba60 at;
            at.x = i;
            at.y = j;
            RGSCell *from = plan->FUN_005addf0(at);
            int id = from->FUN_005ad130();
            if (id != 0x454e4f4e) {
                RGSLayoutPattern *l = owner->FUN_0049ff50(id);
                int scale = l->FUN_005a3bf0();
                if (scale >= 6 && sx < scale * 5)
                    scale = 5;
                if (scale <= 5 && sx < scale * 5)
                    scale = 3;
                int span = scale * 5;
                Pt_0059ba60 corner;
                corner.x = (sx - span) / 2 + i * sx;
                corner.y = (sy - span) / 2 + j * sy;
                int kind = from->FUN_005ad140();
                for (int k = 0; k < l->FUN_005a3690(); k++) {
                    Elem_005ac310 &e = l->FUN_005a3bd0(k);
                    int tag = e.FUN_005ac000();
                    open.std().erase(open.begin(), open.end());
                    for (int c = 0; c < e.FUN_005acdd0(); c++) {
                        Pt_0059ba60 p;
                        p = FUN_005ad350(e.FUN_005acb50(c), corner.x, corner.y, scale);
                        if (FUN_005addf0(p)->FUN_005ad130() == 0x454e4f4e)
                            open.append(p);
                    }
                    int n = open.entries();
                    int at = 0;
                    if (n > 0) {
                        if (n != 1)
                            at = rnd->FUN_004c7710(n);
                        Pt_0059ba60 p = open[at];
                        RGSCell *c = FUN_005addf0(p);
                        c->FUN_005ad120(tag);
                        c->FUN_005ad150(kind);
                        int index = plan->FUN_005b4590(i, j);
                        if (index != -1) {
                            int key = index * 1000 + k;
                            if (owner->FUN_0049e940(key))
#if VERSION > 8
                                *Array2DCursor<int>(&m_24, p.x, p.y).Cell() = key;
#else
                                *m_24.At(p.x, p.y) = key;
#endif
                        }
                    }
                }
            }
        }
    }
}
#else
RGSUnitChart::RGSUnitChart(Class_005b4050 *plan, Class_0049fb90 *owner, Size_005a4a30 size, int seed)
    : RGSCellChart(seed, size.w, size.h), m_38(plan)
{
    m_24.Resize(size.w, size.h);
    FUNE_005a4990();
    int sx = size.w / 5;
    int sy = size.h / 5;
#if VERSION > 8
    FILL_CELLS(m_10, 0x454e4f4e);
#else
    Fill(m_10, 0x454e4f4e);
#endif
#if VERSION > 8
    FILL_NUMBERS(m_24, -1);
#else
    Fill(m_24, -1);
#endif
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            Pt_0059ba60 at;
            at.x = i;
            at.y = j;
            RGSCell *from = plan->FUN_005addf0(at);
            int id = from->FUN_005ad130();
            if (id != 0x454e4f4e) {
                RGSLayoutPattern *l = owner->FUN_0049ff50(id);
                int scale = l->FUN_005a3bf0();
                if (scale >= 6 && sx < scale * 5)
                    scale = 5;
                if (scale <= 5 && sx < scale * 5)
                    scale = 3;
                int span = scale * 5;
                int ox = (sx - span) / 2 + i * sx;
                int oy = (sy - span) / 2 + j * sy;
                int kind = from->FUN_005ad140();
                for (int k = 0; k < l->FUN_005a3690(); k++) {
                    Elem_005ac310 &e = l->FUN_005a3bd0(k);
                    int tag = e.FUN_005ac000();
                    Pt_0059ba60 p = FUN_005ad350(e.FUN_005acb50(0), ox, oy, scale);
                    RGSCell *c = FUN_005addf0(p);
                    if (c->FUN_005ad130() == 0x454e4f4e) {
                        c->FUN_005ad120(tag);
                        c->FUN_005ad150(kind);
                        if (kind == 7) {
                            int index = plan->FUN_005b4590(i, j);
                            if (index != -1) {
                                int key = index * 1000 + k;
                                if (owner->FUN_0049e940(key))
#if VERSION > 8
                                    *Array2DCursor<int>(&m_24, p.x, p.y).Cell() = key;
#else
                                    *m_24.At(p.x, p.y) = key;
#endif
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// FUNCTION 0x005ad870
int RGSUnitChart::FUN_005ad870(int x, int y)
{
#if VERSION > 8
    Array2DConstCursor<int> at(&m_24, x, y);
    if (!at.Valid())
        return -1;
    return *at.Cell();
#else
    int *p = m_24.At(x, y);
    if (p == 0)
        return -1;
    return *p;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x0054f350
#else
// FUNCTION 0x005ad8b0
#endif
RGSUnitChart::~RGSUnitChart()
{
}

// FUNCTION 0x005ad8e0
RGSUnitChart &RGSUnitChart::operator=(const RGSUnitChart &o)
{
    if (this != &o) {
        RGSCellChart::operator=(o);
        m_38 = o.m_38;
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

// FUNCTION 0x005ad920
bool __stdcall FUN_005ad920(int a)
{
    return true;
}

// FUNCTION 0x005ad930
bool RGSUnitChart::FUN_005ad930()
{
    return true;
}

