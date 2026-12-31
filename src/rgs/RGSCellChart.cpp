// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj504 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005ad940 ??1Table_005ad940@@UAE@XZ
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
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stddef.h>

extern "C" void __cdecl FUN_005e1930(void *p);

// The size record handed out by FUN_005a4a30.
struct Size_005a4a30 {
    int w, h;
};
extern "C" Size_005a4a30 *__cdecl FUN_005a4a30();

// A cell of the 8-byte kind (its functions are in other objects).
class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
    void FUN_005ad120(int tag) { m_00 = tag; }
    int FUN_005ad130() { return m_00; }
#else
    ~RGSCell();
    void FUN_005ad120(int tag);
    int FUN_005ad130();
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

// A table of rows of cells (width m_04, height m_08). Later versions name it Array2D<class RGSCell>. As a template its
// members are compiled after the functions below, so 005ad9c0 is the first function of the object, as in the original.
template <class T>
class Array2D {
public:
    Array2D() : m_04(0), m_08(0), m_0c(0), m_10(0) {}
    Array2D(const Array2D &o) : m_04(o.m_04), m_08(o.m_08), m_0c(0), m_10(0)
    {
        m_0c = new T[m_04 * m_08];
        m_10 = new T *[m_08];
        T *row = m_0c;
        for (int i = 0; i < m_08; i++) {
            m_10[i] = row;
            row += m_04;
        }
#if VERSION > 8
        Copy(o);
    }
    bool Copy(const Array2D &o)
    {
        for (int i = 0; i < m_04 * m_08; i++)
            m_0c[i] = o.m_0c[i];
        return true;
    }
    virtual ~Array2D()
    {
        delete[] m_10;
        delete[] m_0c;
    }
#else
        for (int j = 0; j < m_04 * m_08; j++)
            m_0c[j] = o.m_0c[j];
    }
    virtual ~Array2D() { FUN_005e1930(m_10); delete[] m_0c; }
#endif
    int m_04, m_08;
    T *m_0c;
    T **m_10;
    inline bool Resize(int w, int h)
    {
#if VERSION > V1_0_0_26
        delete[] m_0c;
#else
        if (m_0c != 0)
            delete[] m_0c;
#endif
        m_04 = w;
        m_08 = h;
        m_0c = new T[w * h];
        if (m_0c == 0)
            return false;
        m_10 = new T *[h];
        if (m_10 == 0) {
#if VERSION <= V1_0_0_26
            if (m_0c != 0)
#endif
                delete[] m_0c;
            return false;
        }
        T *row = m_0c;
        for (int i = 0; i < h; i++) {
            m_10[i] = row;
            row += w;
        }
        return true;
    }
#if VERSION > 8
    __declspec(dllimport) __forceinline int Width() const { return m_04; }       // (FITTED: no copy)
#else
    int Width() const { return m_04; }
#endif
    int Height() const { return m_08; }
    T *Cells() { return m_0c; }
    inline T *At(int x, int y)
    {
        if (x >= 0 && x < m_04 && y >= 0 && y < m_08)
            return &m_10[y][x];
        return 0;
    }
};


// A cell position.
struct LongPoint {
    int x, y;
};

#if VERSION > 8
#define Pair_005b7c40 Cell_00421440      // LIKELY one type with src/game/app/ScriptOperations.cpp, whose object keeps the copy of the constructor
#endif
#if VERSION > 8
struct Pair_005b7c40 {
    int x, y;
};

// The first base of the map class: the cell grid sits at +0x10.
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
    RGSCell *FUN_005addf0(LongPoint p);
    RGSCell *Cell_v1522(Pair_005b7c40 p);        // the same for a map that is not const
#else
// The first base of the map class: the cell grid sits at +0x10.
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
    RGSCell *FUN_005addf0(LongPoint p);
#endif
    bool FUN_005ade20(const RGSCell &v, int x, int y);
    bool FUN_005ad440(LongPoint at, int *rect);
    RGSCellChart &operator=(const RGSCellChart &o);
    void FUN_005b6990(const RGSCellChart &o);
    Array2D<RGSCell> m_10;
};

// FUNCTION 0x005ad9c0
RGSCellChart::RGSCellChart() : RGSChart(0, *FUN_005a4a30())
{
#if VERSION > 8
    m_10.Resize(FUN_005a4a30()->w, FUN_005a4a30()->h);
#else
    int h = FUN_005a4a30()->h;
    int w = FUN_005a4a30()->w;
    m_10.Resize(w, h);
#endif
}

// FUNCTION 0x005adb30
RGSCellChart::RGSCellChart(const RGSCellChart &o) : RGSChart(o), m_10(o.m_10)
{
}

#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Rec80_0053b360 Class_005a07f0       // (the name of the copy the editor keeps, 00426150)
#define First GetDifficulty
#endif
struct Rec80_0053b360 {          // (026's name for a getter of +0c)
    int m_00, m_04, m_08, m_0c;
    int First() const { return m_0c; }
};
class GameDescData {             // (a getter of +08 by the name that finished files have)
public:
    int m_00, m_04, m_08;
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetKind() const { return m_08; }          // (FITTED: no copy)
#else
    int GetKind() const { return m_08; }
#endif
};
#endif
#if VERSION > 8
// FUNCTION 0x005adc40
RGSCellChart::RGSCellChart(int a, Size_005a4a30 size) : RGSChart(a, size.w, size.h)
{
    Array2D<RGSCell> &cells = m_10;
    cells.Resize(size.w, size.h);
    RGSCell *c = (RGSCell *)((Rec80_0053b360 *)&cells)->First();          // (the same bytes in 026: LINK keeps the first copy)
    int x = 0, y = 0;
    while (c != 0) {
        c->FUN_005ad120(0x454e4f4e);
        x++;
        if (x >= cells.Width()) {
            x = 0;
            y++;
        }
        if (y >= ((GameDescData *)&cells)->GetKind())     // FITTED: the same bytes as Height(), for which the program has no place left
            break;
        c++;
    }
}
#else
// FUNCTION 0x005adc40
RGSCellChart::RGSCellChart(int a, Size_005a4a30 size) : RGSChart(a, size)
{
    m_10.Resize(size.w, size.h);
    RGSCell *c = m_10.Cells();
    int x = 0, y = 0;
    while (c != 0) {
        c->FUN_005ad120(0x454e4f4e);
        x++;
        if (x >= m_10.Width()) {
            x = 0;
            y++;
        }
        if (y >= m_10.Height())
            break;
        c++;
    }
}
#endif

// FUNCTION 0x005adda0
RGSCellChart::~RGSCellChart()
{
}

#if VERSION <= 8
// FUNCTION 0x005addf0
RGSCell *RGSCellChart::FUN_005addf0(LongPoint p)
{
    if (p.x >= 0 && p.x < m_10.m_04 && p.y >= 0 && p.y < m_10.m_08)
        return &m_10.m_10[p.y][p.x];
    return 0;
}

// FUNCTION 0x005ade20
bool RGSCellChart::FUN_005ade20(const RGSCell &v, int x, int y)
{
    RGSCell *c = m_10.At(x, y);
    if (c == 0)
        return false;
    *c = v;
    return true;
}
#endif

// FUNCTION 0x005ade60
RGSCellChart &RGSCellChart::operator=(const RGSCellChart &o)
{
    if (this != &o) {
        FUN_005b6990(o);
#if VERSION > 8
        m_10 = o.m_10;
#else
        m_10.m_04 = o.m_10.m_04;
        m_10.m_08 = o.m_10.m_08;
        m_10.m_0c = o.m_10.m_0c;
        m_10.m_10 = o.m_10.m_10;
#endif
    }
    return *this;
}

#if VERSION > 8
// What uses Resize() stands in a later group. FITTED: only for the places.
#define LATER if (0) m_10.Resize(0, 0);

// FUNCTION 0x005addf0
RGSCell *RGSCellChart::FUN_005addf0(LongPoint p)
{
    LATER
    if (p.x >= 0 && p.x < m_10.m_04 && p.y >= 0 && p.y < m_10.m_08)
        return &m_10.m_10[p.y][p.x];
    return 0;
}

// FUNCTION v1522 0x00550e60
RGSCell *RGSCellChart::Cell_v1522(Pair_005b7c40 p)
{
    LATER
    if (p.x >= 0 && p.x < m_10.m_04 && p.y >= 0 && p.y < m_10.m_08)
        return &m_10.m_10[p.y][p.x];
    return 0;
}

// FUNCTION 0x005ade20
bool RGSCellChart::FUN_005ade20(const RGSCell &v, int x, int y)
{
    LATER
    RGSCell *c = x >= 0 && x < m_10.m_04 && y >= 0 && y < m_10.m_08 ? &m_10.m_10[y][x] : 0;
    if (c == 0)
        return false;
    *c = v;
    return true;
}
#endif
