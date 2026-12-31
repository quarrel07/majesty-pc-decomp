// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj342 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// Input stream with an error state (functions in another object).
class Class_004c0d80 {
public:
    int FUN_004c0dc0(void *p, int n);
};

// Output stream with an error state (functions in another object).
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c08f0(void *p, int n);
};

// 8-byte cell of a layer (constructor 00505b90 in MapLayers.cpp).
struct Cell_00505b90 {
    int m_00;
    short m_04, m_06;
    Cell_00505b90(const Cell_00505b90 &o);
    char FUN_00527500(Class_004c0d80 *s);
    bool FUN_00527580(Class_004c0630 *s);
};

// The cell as it is kept in a saved file.
struct SavedCell_00527500 {
    short m_00, m_02;
    int m_04;
};

// FUNCTION 0x00527500
char Cell_00505b90::FUN_00527500(Class_004c0d80 *s)
{
    SavedCell_00527500 c;
    if (s->FUN_004c0dc0(&c, 8) == 0) {
        m_00 = c.m_04;
        m_04 = c.m_00;
        m_06 = c.m_02;
        return 1;
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x00527550
Cell_00505b90::Cell_00505b90(const Cell_00505b90 &o)
{
    m_00 = 0x40000000;
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_06 = o.m_06;
}
#endif

// FUNCTION 0x00527580
bool Cell_00505b90::FUN_00527580(Class_004c0630 *s)
{
    SavedCell_00527500 c;
    c.m_00 = m_04;
    c.m_02 = m_06;
    c.m_04 = m_00;
    s->FUN_004c08f0(&c, 8);
    return s->FUN_004c0630() == 0;
}

#if VERSION > 8
// FUNCTION 0x00527550
Cell_00505b90::Cell_00505b90(const Cell_00505b90 &o)
{
    m_00 = 0x40000000;
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_06 = o.m_06;
}
#endif
