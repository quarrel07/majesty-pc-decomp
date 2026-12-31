// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj515 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

#if VERSION > 8
struct Size_v1522 {                // two numbers, cleared by the constructor
    __declspec(dllimport) __forceinline Size_v1522() { x = 0; y = 0; }          // (FITTED: no copy)
    int x, y;
};
#endif

// A rectangle-sized area with one pure test (vtable 61e104).
class RGSChart {
public:
    RGSChart();
    RGSChart(const RGSChart &o);
    RGSChart(int a, int b, int c);
    RGSChart &FUN_005b6990(const RGSChart &o);
#if VERSION > 7
    virtual ~RGSChart() {}
#endif
    virtual bool FUN_005ad930() = 0;
#if VERSION > 8
    int m_04;
    Size_v1522 m_08;
#else
    int m_04, m_08, m_0c;
#endif
};

// FUNCTION 0x005b6920
RGSChart::RGSChart() : m_04(0)
{
#if VERSION > 8
    m_08.x = 0x80;
    m_08.y = 0x80;
#else
    m_08 = 0x80;
    m_0c = 0x80;
#endif
}

// FUNCTION 0x005b6940
#if VERSION > 8
RGSChart::RGSChart(const RGSChart &o) : m_04(o.m_04), m_08(o.m_08)
#else
RGSChart::RGSChart(const RGSChart &o) : m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c)
#endif
{
}

// FUNCTION 0x005b6970
#if VERSION > 8
RGSChart::RGSChart(int a, int b, int c) : m_04(a)
#else
RGSChart::RGSChart(int a, int b, int c) : m_04(a), m_08(b), m_0c(c)
#endif
{
#if VERSION > 8
    m_08.x = b;
    m_08.y = c;
#endif
}

// FUNCTION 0x005b6990
RGSChart &RGSChart::FUN_005b6990(const RGSChart &o)
{
    if (this != &o) {
        m_04 = o.m_04;
#if VERSION > 8
        m_08 = o.m_08;
#else
        m_08 = o.m_08;
        m_0c = o.m_0c;
#endif
    }
    return *this;
}
