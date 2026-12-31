// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): Order Physics, the order of a thing with a place, a speed and
// an acceleration.
// AT 0x005e5bcc ??6Class_005e5bcc@@QAEAAV0@PBD@Z
// AT 0x005e59f7 ??6Class_005e5bcc@@QAEAAV0@H@Z
// AT 0x005e60a9 ??6Class_005e5bcc@@QAEAAV0@K@Z
// AT 0x005e614d ??6Class_005e5bcc@@QAEAAV0@J@Z
// AT 0x00554870 ??0OrderEntry@@QAE@XZ
// AT 0x005548d0 ??1OrderEntry@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e81b2 __purecall
// AT v26 0x005b6d80 ??0OrderPhysics@@QAE@XZ
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include "common/angle.h"

class Class_004c0d80 {          // an archive
public:
    int FUN_004c0d80();
    int FUN_004c0630();
    int FUN_004c0e50(int *v);
    int FUN_004c07a0(int v);
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c820(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#if VERSION > 8
#define Float ToFloat                    // (one name for one function: src/game/units/GSUnitDraw.cpp has it so)
#endif
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual int Update(int a, int b, int c);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);

    char m_04[0x30];
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

#if VERSION > 8
#define Float ToFloat       // (one name for the one copy, src/game/units/GSUnitDraw.cpp)
#endif
struct Fix {
    int Int() const { return v >> 16; }
    float Float() const { return v * (1.0f / 65536.0f); }
    void operator+=(const Fix &o) { v += o.v; }
    int v;
};

struct Point3 {
    void Set(int ax, int ay, int az) { x.v = ax; y.v = ay; z.v = az; }
    bool FUN_v26_004d4710(Class_004c0d80 *ar);
    bool FUN_v26_004d4750(Class_004c0d80 *s);
#if VERSION > 8
    Point3 &operator+=(const Point3 &o);
#else
    Point3 &operator+=(const Point3 &o)
    {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
#endif
    Fix x, y, z;
};

class OrderPhysics : public OrderEntry {
public:
    OrderPhysics();
    virtual ~OrderPhysics();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual int Update(int a, int b, int c) = 0;
    virtual void Move();

    Point3 m_34;
    Point3 m_40;
    Point3 m_4c;
};

// FUNCTION v26 0x005b6d80
OrderPhysics::OrderPhysics()
{
#if VERSION > 8
    if (0) Move();      // (FITTED: for the order of the functions)
#endif
#if VERSION > 8
    m_34.x.v = 0;
    m_34.y.v = 0;
    m_34.z.v = 0;
#else
    m_34.Set(0, 0, 0);
#endif
#if VERSION > 8
    m_40.x.v = 0;
    m_40.y.v = 0;
    m_40.z.v = 0;
#else
    m_40.Set(0, 0, 0);
#endif
#if VERSION > 8
    m_4c.x.v = 0;
    m_4c.y.v = 0;
    m_4c.z.v = 0;
#else
    m_4c.Set(0, 0, 0);
#endif
}

// FUNCTION v26 0x005b6dd0
OrderPhysics::~OrderPhysics()
{
}

// FUNCTION v26 0x005b6de0
void OrderPhysics::Load(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    FUN_005548e0(s);
    m_34.FUN_v26_004d4750(s);
    m_40.FUN_v26_004d4750(s);
    m_4c.FUN_v26_004d4750(s);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x005b6e30
void OrderPhysics::Save(Class_004c0d80 *ar)
{
    ar->FUN_004c07a0(1);
    FUN_00554910(ar);
    m_34.FUN_v26_004d4710(ar);
    m_40.FUN_v26_004d4710(ar);
    m_4c.FUN_v26_004d4710(ar);
    ar->FUN_004c0630();
}

// FUNCTION v26 0x005b6e70
void OrderPhysics::Dump(Class_005e5bcc *os)
{
    FUN_00554950(os);
    *os << "Order Physics:\n";
    *os << "_pos: (" << (int)m_34.x.Int() << "," << (int)m_34.y.Int() << ","
        << (int)m_34.z.Int() << ")\n";
    *os << "_vel: (" << (int)m_40.x.Int() << "," << (int)m_40.y.Int() << ","
        << (int)m_40.z.Int() << ")\n";
    *os << "_acc: (" << (int)m_4c.x.Int() << "," << (int)m_4c.y.Int() << ","
        << (int)m_4c.z.Int() << ")\n";
}

// FUNCTION v26 0x005b6fa0
void OrderPhysics::Save4(Class_0057c720 *s)
{
#if VERSION > 7       // a checksum of the order, values by value
    s->FUN_v1512_00512ca0(1);
    FUN_00554970(s);
    s->FUN_v1512_00513250(&m_34);
    s->FUN_v1512_00513250(&m_40);
    s->FUN_v1512_00513250(&m_4c);
#else
    int version;
    if (!s->FUN_0057c870())
        version = 1;
    s->FUN_0057c740(&version);
    FUN_00554970(s);
    s->FUN_0057c820(&m_34);
    s->FUN_0057c820(&m_40);
    s->FUN_0057c820(&m_4c);
#endif
}

// FUNCTION v26 0x005b7000
void OrderPhysics::Print(Class_005e5bcc *os)
{
#if VERSION > 8
    if (0) ((Point3 *)0)->operator+=(*(Point3 *)0);      // (FITTED: for the order of the functions)
#endif
    FUN_005549b0(os);
    FUN_004bb4c0(os, "\r\nOrder Physics");
    FUN_004bb4c0(os, "\r\n _pos: (%f,%f,%f)", m_34.x.Float(), m_34.y.Float(), m_34.z.Float());
    FUN_004bb4c0(os, "\r\n _vel: (%f,%f,%f)", m_40.x.Float(), m_40.y.Float(), m_40.z.Float());
    FUN_004bb4c0(os, "\r\n _acc: (%f,%f,%f)", m_4c.x.Float(), m_4c.y.Float(), m_4c.z.Float());
}

// FUNCTION v26 0x005b70d0
void OrderPhysics::Move()
{
    m_34 += m_40;
    m_40 += m_4c;
}

#if VERSION > 8
inline Point3 &Point3::operator+=(const Point3 &o)
{
    x.v += o.x.v;
    y.v += o.y.v;
    z.v += o.z.v;
    return *this;
}
#endif
#endif
