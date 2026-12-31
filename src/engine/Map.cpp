// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj476 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x0056c9b0 ??0Class_0056c990@@QAE@PBD@Z
// AT 0x0056c9e0 ??1Class_0056c990@@QAE@XZ
// AT 0x0061dd78 ??_7Map@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>
#include <vector>
#include "rw/tvordvec.h"

extern "C" void __stdcall FUN_004d2e70(void *p, int size, int val);

extern "C" void __cdecl FUN_005e8b95(void *p);

// A name record (HeightTransitions.cpp).
class Class_0056c990 {
public:
    Class_0056c990(const char *p);
    ~Class_0056c990();
    void *m_00;
    char m_04[0x14];        // the name's text
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const char *Text() const { return m_04; }
#endif
};

struct Cell_0059c2f0 {
#if VERSION >= V1_0_0_26
    int m_00, m_04;
#else
    int m_00, m_04, m_08;
#endif
};
struct Corner_0059c330 {
#if VERSION > 8
    int m_00, m_04;
    float m_08, m_0c, m_10;
#else
    int m_00, m_04, m_08, m_0c, m_10;
#endif
    char m_14;
#if VERSION > 8
    Corner_0059c330 &operator=(const Corner_0059c330 &o);
#else
    Corner_0059c330 &operator=(const Corner_0059c330 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
        m_10 = o.m_10;
        m_14 = o.m_14;
        return *this;
    }
#endif
};

// A grid of cells (a width and a height, twice) with its cell tables.
class Map {
public:
    Map(int w, int h, const char *name);
    Map(const Map &o);
    virtual ~Map();
    virtual bool FUN_0059c2f0();
    virtual bool FUN_0059c330();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6() = 0;
    virtual void V7();
    void FUN_00550f40();
    void FUN_0059f6e0();
    Class_0056c990 m_04;
    RWTValOrderedVector<unsigned long> m_1c;
    int m_2c;
    int m_30, m_34, m_38, m_3c;
    int m_40, m_44;
    Cell_0059c2f0 *m_48;
    Corner_0059c330 *m_4c;
    int m_50;
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline int Cells() const { int h = m_34, w = m_30; return w * h; }      // (no copy: a finished file has it by another name)
#else
    int Cells() const { int h = m_34, w = m_30; return w * h; }
#endif
    int Corners() const { int h = m_3c, w = m_38; return w * h; }
#endif
};

// FUNCTION 0x0059c2f0
bool Map::FUN_0059c2f0()
{
    int h = m_34, w = m_30;
    m_48 = (Cell_0059c2f0 *)malloc(w * h * sizeof(Cell_0059c2f0));
#if VERSION > 8
    FUN_004d2e70(m_48, Cells() * sizeof(Cell_0059c2f0), 0);
#else
    FUN_004d2e70(m_48, m_30 * m_34 * sizeof(Cell_0059c2f0), 0);
#endif
    return true;
}

// FUNCTION 0x0059c330
bool Map::FUN_0059c330()
{
    int h = m_3c, w = m_38;
    m_4c = (Corner_0059c330 *)malloc(w * h * 0x18);
#if VERSION > 8
    FUN_004d2e70(m_4c, Corners() * 0x18, 0);
#else
    FUN_004d2e70(m_4c, m_38 * m_3c * 0x18, 0);
#endif
    return true;
}

#if VERSION > 8
// FUNCTION 0x0059c5e0
Map::~Map()
{
    FUN_0059f6e0();
    FUN_005e8b95(m_48);
    FUN_005e8b95(m_4c);
}
#endif

// FUNCTION 0x0059c370
#if VERSION > 8
Map::Map(int w, int h, const char *name) : m_04(name)
{
    m_2c = 0;
    m_50 = 1;
#else
Map::Map(int w, int h, const char *name) : m_04(name), m_50(1)
{
    m_2c = 0;
#endif
    m_30 = w;
    m_34 = h;
    m_38 = w + 1;
    m_3c = h + 1;
    m_40 = w << 5;
    m_44 = h << 5;
    FUN_0059c2f0();
    FUN_0059c330();
    FUN_00550f40();
}

// FUNCTION 0x0059c490
#if VERSION > 8 && PROGRAM_OF_9 == 2
Map::Map(const Map &o) : m_04(o.m_04.Text())
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
Map::Map(const Map &o) : m_04(o.m_04.m_04)
#endif
{
    m_2c = 0;
    m_50 = 1;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = m_30 + 1;
    m_3c = m_34 + 1;
    m_40 = m_30 << 5;
    m_44 = m_34 << 5;
    FUN_0059c2f0();
    FUN_0059c330();
    int i;
#if VERSION > 8
    for (i = 0; i < Corners(); i++)
        m_4c[i] = o.m_4c[i];
    for (i = 0; i < Cells(); i++)
#else
    for (i = 0; i < m_38 * m_3c; i++)
        m_4c[i] = o.m_4c[i];
    for (i = 0; i < m_30 * m_34; i++)
#endif
        m_48[i] = o.m_48[i];
}

#if VERSION <= 8
// FUNCTION 0x0059c5e0
Map::~Map()
{
    FUN_0059f6e0();
    FUN_005e8b95(m_48);
    FUN_005e8b95(m_4c);
}
#endif

#if VERSION > 8
// (behind the functions, by their order)
inline Corner_0059c330 &Corner_0059c330::operator=(const Corner_0059c330 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    return *this;
}
#endif
