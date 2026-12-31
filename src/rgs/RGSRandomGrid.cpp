// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006178a4 ??_7?$Array2D@ULongPoint@@@@6B@

#include <iostream>
#include "common/angle.h"

// One cell of the map (8 bytes).
struct LongPoint {
#if VERSION <= 8
    LongPoint &operator=(const LongPoint &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
#endif
    int m_00;
    int m_04;
};

#include "common/array2d.h"

#if VERSION <= 8
// The copy of a table of points (the general one in array2d.h gives other code for this type).
template <>
inline Array2D<LongPoint>::Array2D(const Array2D<LongPoint> &o) : m_04(o.W()), m_08(o.H()), m_0c(0), m_10(0)
{
    m_0c = new LongPoint[m_08 * m_04];
    m_10 = new LongPoint *[m_08];
    LongPoint *row = m_0c;
    for (int i = 0; i < m_08; i++) {
        m_10[i] = row;
        row += m_04;
    }
    for (int j = 0; j < m_08 * m_04; j++) {
        LongPoint *d = m_0c;
        const LongPoint *s = o.m_0c;
        d[j].m_00 = s[j].m_00;
        d[j].m_04 = s[j].m_04;
    }
}
#endif

// A map of cells with its size.
class Class_0049d3e0 {
public:
    Class_0049d3e0(LongPoint size, int c);
    Class_0049d3e0(const Class_0049d3e0 &o);
    Class_0049d3e0 &operator=(const Class_0049d3e0 &o);
    LongPoint FUN_005ae310(int idx);
    int m_00;
    int m_04;
    Array2D<LongPoint> m_08;
};

// The random number source.
class Rand_005a06f0 {
public:
    int FUN_004c7710(int n);
};

Rand_005a06f0 *FUN_005a06f0();


#if VERSION > 8
// FUNCTION v1522 0x00551230
#else
// FUNCTION 0x005ae020
#endif
Class_0049d3e0::Class_0049d3e0(const Class_0049d3e0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08)
{
}

#if VERSION > 8
// FUNCTION 0x005ae0d0
// Every cell holds its own position, then the cells are shuffled.
Class_0049d3e0::Class_0049d3e0(LongPoint size, int c) : m_00(size.m_00), m_04(size.m_04)
{
    int i, j = 0;
    int count = m_00 * m_04;
    m_08.Resize(m_00, m_04);
    Array2DCursor<LongPoint> cur(&m_08, 0, 0);
    Rand_005a06f0 *rand = FUN_005a06f0();
    for (i = 0; i < count; i++) {
        int x = i % m_04;
        int y = i / m_04;
        cur.Set(x, y);
        LongPoint *p = cur.Cell();
        p->m_00 = x;
        p->m_04 = y;
    }
    for (j = 0; j < count; j++) {
        int x1 = j % m_04;
        int y1 = j / m_04;
        cur.Set(x1, y1);
        LongPoint *a = cur.Cell();
        int k = rand->FUN_004c7710(count);
        int x2 = k % m_04;
        int y2 = k / m_04;
        cur.Set(x2, y2);
        LongPoint *b = cur.Cell();
        LongPoint t = *a;
        *a = *b;
        *b = t;
    }
}
#else
// FUNCTION 0x005ae0d0
// Every cell holds its own position, then the cells are shuffled.
Class_0049d3e0::Class_0049d3e0(LongPoint size, int c) : m_00(size.m_00), m_04(size.m_04), m_08(0, 0)
{
    int i, j = 0;
    int count = m_00 * m_04;
    m_08.Resize(m_00, m_04);
    Array2DCursor<LongPoint> cur(&m_08, 0, 0);
    Rand_005a06f0 *rand = FUN_005a06f0();
    for (i = 0; i < count; i++) {
        int x = i % m_04;
        int y = i / m_04;
        cur.Set(x, y);
        LongPoint *p = cur.Cell();
        p->m_00 = x;
        p->m_04 = y;
    }
    for (j = 0; j < count; j++) {
        int x1 = j % m_04;
        int y1 = j / m_04;
        cur.Set(x1, y1);
        LongPoint *a = cur.Cell();
        int k = rand->FUN_004c7710(count);
        int x2 = k % m_04;
        int y2 = k / m_04;
        cur.Set(x2, y2);
        LongPoint *b = cur.Cell();
        LongPoint t = *a;
        *a = *b;
        *b = t;
    }
}
#endif

// FUNCTION 0x005ae2e0
Class_0049d3e0 &Class_0049d3e0::operator=(const Class_0049d3e0 &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
#if VERSION > 8
        m_08 = o.m_08;
#else
        m_08.m_04 = o.m_08.m_04;
        m_08.m_08 = o.m_08.m_08;
        m_08.m_0c = o.m_08.m_0c;
        m_08.m_10 = o.m_08.m_10;
#endif
    }
    return *this;
}

// FUNCTION 0x005ae310
LongPoint Class_0049d3e0::FUN_005ae310(int idx)
{
    int x = idx % m_04;
    int y = idx / m_04;
#if VERSION > 8
    return *Array2DConstCursor<LongPoint>(&m_08, x, y).Cell();
#else
    return *m_08.At(x, y);
#endif
}

#if VERSION > 8
// Written out by the program, called by nothing (LIKELY: the whole class was asked for).
// AT v1522 0x00551020 ?Copy_v1522@?$Array2D@ULongPoint@@@@QAE_NABV1@@Z
#endif
