// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a four-byte value kept both as a long and as bytes.

#include <iostream>
#include "common/angle.h"

class Quad_004b5b70 {
public:
    Quad_004b5b70(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d);
    Quad_004b5b70(const long &v);
    Quad_004b5b70();
    Quad_004b5b70(const Quad_004b5b70 &o);
    ~Quad_004b5b70();
    Quad_004b5b70 &operator=(const Quad_004b5b70 &o);
    void operator=(const long &v);
    long FUN_004b5cb0();
    void FUN_004b5cc0(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d);
    unsigned char FUN_004b5d10(int i);
    long m_00;
    unsigned char m_04;
    unsigned char m_05;
    unsigned char m_06;
    unsigned char m_07;
};

// FUNCTION 0x004b5b70
Quad_004b5b70::Quad_004b5b70(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d)
{
    m_04 = a;
    m_05 = b;
    m_06 = c;
    m_07 = d;
    m_00 = ((a << 8 | b) << 8 | c) << 8 | d;
}

// FUNCTION 0x004b5bc0
Quad_004b5b70::Quad_004b5b70(const long &v)
{
    m_00 = v;
    m_04 = (char)(v >> 24);
    m_05 = (char)(v >> 16);
    m_06 = (char)(v >> 8);
    m_07 = (char)v;
}

// FUNCTION 0x004b5bf0
Quad_004b5b70::Quad_004b5b70()
{
    m_00 = 0;
    m_04 = 0;
    m_05 = 0;
    m_06 = 0;
    m_07 = 0;
}

// FUNCTION 0x004b5c10
Quad_004b5b70::Quad_004b5b70(const Quad_004b5b70 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_05 = o.m_05;
    m_06 = o.m_06;
    m_07 = o.m_07;
}

// FUNCTION 0x004b5c40
Quad_004b5b70::~Quad_004b5b70()
{
}

// FUNCTION 0x004b5c50
Quad_004b5b70 &Quad_004b5b70::operator=(const Quad_004b5b70 &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_05 = o.m_05;
        m_06 = o.m_06;
        m_07 = o.m_07;
    }
    return *this;
}

// FUNCTION 0x004b5c80
void Quad_004b5b70::operator=(const long &v)
{
    m_00 = v;
    m_04 = (char)(v >> 24);
    m_05 = (char)(v >> 16);
    m_06 = (char)(v >> 8);
    m_07 = (char)v;
}

// FUNCTION 0x004b5cb0
long Quad_004b5b70::FUN_004b5cb0()
{
    return m_00;
}

// FUNCTION 0x004b5cc0
void Quad_004b5b70::FUN_004b5cc0(const unsigned char &a, const unsigned char &b, const unsigned char &c, const unsigned char &d)
{
    m_04 = a;
    m_05 = b;
    m_06 = c;
    m_07 = d;
    m_00 = ((a << 8 | b) << 8 | c) << 8 | d;
}

// FUNCTION 0x004b5d10
unsigned char Quad_004b5b70::FUN_004b5d10(int i)
{
    return (&m_04)[i];
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_005130a0 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x005130a0
int Part_v1522_005130a0::Get() const
{
    return m_00;
}

struct Part_v1522_005130d0 {
    bool Same(const Part_v1522_005130d0 &o) const;
    int m_00;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_005130b0 {
    bool operator==(const Part_v1522_005130b0 &o) const;
    int m_00;
};
// FUNCTION v1522 0x005130b0
bool Part_v1522_005130b0::operator==(const Part_v1522_005130b0 &o) const
{
    return m_00 == o.m_00;
}
#endif

// FUNCTION v1522 0x005130d0
bool Part_v1522_005130d0::Same(const Part_v1522_005130d0 &o) const
{
    return m_00 == o.m_00;
}

// The copy of a fixed-point number; that it is this class's (src/engine/CellFillRange.cpp) and not an equal one's is FITTED: 0059b980's object needs a copy before it.
class FixedV_0059b8c0 {
public:
    FixedV_0059b8c0(const FixedV_0059b8c0 &o);
    int m_00;
};
// FUNCTION v1522 0x005130f0
inline FixedV_0059b8c0::FixedV_0059b8c0(const FixedV_0059b8c0 &o) : m_00(o.m_00)
{
}

// The order of a map's ids, by the name src/rgs/RGSSetOfDistPatterns.cpp has for it (497's copy stands here).
struct IdLess_v1522 {
    bool operator()(const unsigned &a, const unsigned &b) const;
};
// FUNCTION v1522 0x00513100
inline bool IdLess_v1522::operator()(const unsigned &a, const unsigned &b) const
{
    return a < b;
}

struct Part_v1522_00513120 {
    int *Get();
    char m_00[0xd4];
    int m_d4;
};
// FUNCTION v1522 0x00513120
int *Part_v1522_00513120::Get()
{
    if (0) FixedV_0059b8c0 f(*(FixedV_0059b8c0 *)0);       // (no code; it makes the copy above)
    if (0) (*(IdLess_v1522 *)0)(0u, 0u);       // (the same for the order of the ids)
    return &m_d4;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513130 {
    int *Get();
    char m_00[0x4];
    int m_04;
};
// FUNCTION v1522 0x00513130
int *Part_v1522_00513130::Get()
{
    return &m_04;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513140 {
    int *Get();
    char m_00[0x14];
    int m_14;
};
// FUNCTION v1522 0x00513140
int *Part_v1522_00513140::Get()
{
    return &m_14;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513160 {
    void Clear();
    int m_00, m_04;
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513150 {
    int Get() const;
    char m_00[0x24];
    int m_24;
};
// FUNCTION v1522 0x00513150
int Part_v1522_00513150::Get() const
{
    return m_24;
}
#endif

// FUNCTION v1522 0x00513160
void Part_v1522_00513160::Clear()
{
    m_00 = 0;
    m_04 = 0;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513170 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x00513170
int Part_v1522_00513170::Get() const
{
    return m_00;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513180 {
    void Set(int v);
    int m_00;
};
// FUNCTION v1522 0x00513180
void Part_v1522_00513180::Set(int v)
{
    m_00 = v;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00513190 {
    int Get() const;
    char m_00[0x4];
    int m_04;
};
// FUNCTION v1522 0x00513190
int Part_v1522_00513190::Get() const
{
    return m_04;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#if VERSION > 8
// AT v1522 0x00607900 ?F28@MemSerialBlock@@QAEXH@Z
class MemSerialBlock {                  // (what the text is: src/engine/MemSerialBlockFront.cpp)
public:
    void F28(int to);
};
#endif
struct Part_v1522_005131b0 {            // a stream being written, and the text that goes into it
    struct Text_v1522 {
        // AT v1522 0x00607900 ?Write@Text_v1522@Part_v1522_005131b0@@QAEHPAU2@@Z
        int Write(Part_v1522_005131b0 *to);
    };
#if VERSION > 8
    void Text(Text_v1522 &s);
#else
    int Text(Text_v1522 &s);
#endif
};
#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_005131a0 {
    void Set(int v);
    char m_00[0x4];
    int m;
};
// FUNCTION v1522 0x005131a0
void Part_v1522_005131a0::Set(int v)
{
    m = v;
}
#endif

// FUNCTION v1522 0x005131b0
#if VERSION > 8
void Part_v1522_005131b0::Text(Text_v1522 &s)
{
    ((MemSerialBlock &)s).F28((int)this);
}
#else
int Part_v1522_005131b0::Text(Text_v1522 &s)
{
    return s.Write(this);
}
#endif
#endif
