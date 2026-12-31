// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj519 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004371d0 ??DFixed_004371d0@@QBE?AU0@ABU0@@Z
// AT 0x0056a4d0 ?FUN_0056a4d0@@YA?AUFixed_004371d0@@H@Z
// AT 0x004c8a80 ?FUN_004c8a80@@YGHHH@Z
// AT 0x004c8a99 ?FUN_004c8a99@@YGHHH@Z
// AT 0x004c8ad0 ?FUN_004c8ad0@@YA?AUFixed_004371d0@@ABVRWCString@@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x006485bc ?g_006485bc@@3PAHA
// AT 0x006489bc ?g_006489bc@@3PAHA
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@QAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBXZZ
// AT 0x00532c6e _RWTOOL_INDEXERR
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 7
#include <vector>   // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "rw/tvordvec.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#if VERSION > 7
#include "cglib/CYString.h"
#endif
#include "rw/cstring.h"

#if VERSION > 8
#define Pt_0059ba60 Cell_00421440       // LIKELY one type with src/game/app/ScriptOperations.cpp, whose object keeps the copy of the constructor
#endif
// A cell of the map.
struct Pt_0059ba60 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Pt_0059ba60() {}       // (FITTED: no copy)
#else
    Pt_0059ba60() {}
#endif
    Pt_0059ba60(int a, int b)
    {
        m_00 = a;
        m_04 = b;
    }
    bool operator!=(const Pt_0059ba60 &o) const { return m_00 != o.m_00 || m_04 != o.m_04; }
    Pt_0059ba60 operator+(const Pt_0059ba60 &o) const { return Pt_0059ba60(m_00 + o.m_00, m_04 + o.m_04); }
    int m_00;
    int m_04;
};
#if VERSION > 8
struct Point2 {          // (the other files' name of the pair: LINK keeps the first copy of its constructor, 0042bd10)
    Point2(int a, int b) : x(a), y(b) {}
    int x, y;
};
#define CELL_AT(a, b) ((const Pt_0059ba60 &)Point2(a, b))
#endif

// A 16.16 fixed-point number.
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);

struct Fixed_004371d0 {
    Fixed_004371d0() {}
    Fixed_004371d0(int n) { v = n << 16; }
    Fixed_004371d0(const Fixed_004371d0 &o) { v = o.v; }
    Fixed_004371d0 operator*(const Fixed_004371d0 &o) const;
    bool operator<(const Fixed_004371d0 &o) const
    {
        if (v < o.v)
            return true;
        return false;
    }
    Fixed_004371d0 &operator+=(const Fixed_004371d0 &o)
    {
        v += o.v;
        return *this;
    }
    int Int() const { return v >> 16; }
    int v;
};

int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
#if VERSION > 7
Fixed_004371d0 FUN_004c8ad0(const CYString &s);
#else
Fixed_004371d0 FUN_004c8ad0(const RWCString &s);
#endif
Fixed_004371d0 FUN_0056a4d0(int v);
extern int g_006485bc[];
extern int g_006489bc[];

// The table index of an angle.
inline int AngleIndex(const Fixed_004371d0 &angle)
{
    int a = (angle * FUN_0056a4d0(0x28be60)).v >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}

inline int Cos(const Fixed_004371d0 &angle) { return g_006485bc[AngleIndex(angle)]; }
inline int Sin(const Fixed_004371d0 &angle) { return g_006489bc[AngleIndex(angle)]; }

// The table index of an angle that is already in table steps.
inline int WrapIndex(const Fixed_004371d0 &t)
{
    int a = t.v >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}
inline Fixed_004371d0 TCos(const Fixed_004371d0 &t)
{
    Fixed_004371d0 r;
    r.v = g_006485bc[WrapIndex(t)];
    return r;
}
inline Fixed_004371d0 TSin(const Fixed_004371d0 &t)
{
    Fixed_004371d0 r;
    r.v = g_006489bc[WrapIndex(t)];
    return r;
}

inline Fixed_004371d0 Mul(const Fixed_004371d0 &a, const Fixed_004371d0 &b)
{
    Fixed_004371d0 r;
    r.v = FUN_004c8a80(a.v, b.v);
    return r;
}
inline Fixed_004371d0 Div(const Fixed_004371d0 &a, const Fixed_004371d0 &b)
{
    Fixed_004371d0 r;
    r.v = FUN_004c8a99(a.v, b.v);
    return r;
}

// The pick source: gives a number for a pair.
class Class_005b2940 {
public:
    int FUN_005b2940(Pt_0059ba60 *p);
    void FUN_005b3660(Pt_0059ba60 *p, int v);
};

// A pick list: a label, two lists of pairs (what is taken and what is left), and some counters.
#if VERSION > 8
// A cell without a constructor of its own: `m_00()` makes it zero.
struct PtZ_v1522 {
    PtZ_v1522 &operator=(const Pt_0059ba60 &o) { m_00 = o.m_00; m_04 = o.m_04; return *this; }
    __declspec(dllimport) __forceinline operator const Pt_0059ba60 &() const { return *(const Pt_0059ba60 *)this; }
    int m_00;
    int m_04;
};
#endif
class Class_005b7c40 {
public:
    Class_005b7c40();
    Class_005b7c40(const Class_005b7c40 &o);
    Class_005b7c40(int a, int b, int c, int d, int e, int f, char g);
    ~Class_005b7c40();
    int FUN_005b7e50();
#if VERSION > 8
    Pt_0059ba60 FUN_005b7e60();
#else
    void FUN_005b7e60(Pt_0059ba60 *p);
#endif
    char FUN_005b7e80();
    int FUN_005b7e90();
    void FUN_005b7ea0(int v);
    Class_005b7c40 &operator=(const Class_005b7c40 &o);
    void FUN_005b8120(int a, int b);
    Pt_0059ba60 FUN_005b83e0(char *flag, Class_005b2940 *c);
    Pt_0059ba60 FUN_005b8190(Class_005b2940 *c);
    bool FUN_005b85a0();
    bool Inside(const Pt_0059ba60 &p) const
    {
        return p.m_00 >= 0 && p.m_00 < m_38.m_00 && p.m_04 >= 0 && p.m_04 < m_38.m_04;
    }
    void FUN_005b8230(Class_005b2940 *c);
#if VERSION > 8
    PtZ_v1522 m_00;
    int m_08;
    int m_0c;
    RWTValOrderedVector<Pt_0059ba60> m_10;
    RWTValOrderedVector<Pt_0059ba60> m_20;
    int m_30;
    int m_34;
    PtZ_v1522 m_38;
#else
    Pt_0059ba60 m_00;
    int m_08;
    int m_0c;
    RWTValOrderedVector<Pt_0059ba60> m_10;
    RWTValOrderedVector<Pt_0059ba60> m_20;
    int m_30;
    int m_34;
    Pt_0059ba60 m_38;
#endif
    char m_40;
};

// FUNCTION 0x005b7c40
Class_005b7c40::Class_005b7c40()
#if VERSION > 8
    : m_00(), m_08(0x454e4f4e), m_0c(0), m_30(0), m_34(0), m_38(), m_40(0)
#else
    : m_08(0x454e4f4e), m_0c(0), m_30(0), m_34(0), m_40(0)
#endif
{
}

#if VERSION > 8
// FUNCTION v1522 0x00558fd0
#else
// FUNCTION 0x005b7c80
#endif
Class_005b7c40::Class_005b7c40(const Class_005b7c40 &o)
    : m_00(o.m_00), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_20(o.m_20),
      m_30(o.m_30), m_34(o.m_34), m_38(o.m_38), m_40(o.m_40)
{
}

// FUNCTION 0x005b7db0
Class_005b7c40::Class_005b7c40(int a, int b, int c, int d, int e, int f, char g)
#if VERSION > 8
    // (FITTED: the pair without a constructor is set where the compiler still orders the stores)
    : m_08((m_00.m_00 = a, m_00.m_04 = b, c)), m_0c(d), m_30(0), m_34(0)
#else
    : m_00(a, b), m_08(c), m_0c(d), m_30(0), m_34(0)
#endif
{
#if VERSION > 8
    m_38.m_00 = e;
    m_38.m_04 = f;
#else
    m_38 = Pt_0059ba60(e, f);
#endif
    m_40 = g;
}

// FUNCTION 0x005b7e10
Class_005b7c40::~Class_005b7c40()
{
}

// FUNCTION 0x005b7e50
int Class_005b7c40::FUN_005b7e50()
{
    return m_08;
}

// FUNCTION 0x005b7e60
#if VERSION > 8
Pt_0059ba60 Class_005b7c40::FUN_005b7e60()
{
    return m_00;
}
#else
void Class_005b7c40::FUN_005b7e60(Pt_0059ba60 *p)
{
    p->m_00 = m_00.m_00;
    p->m_04 = m_00.m_04;
}
#endif

// FUNCTION 0x005b7e80
char Class_005b7c40::FUN_005b7e80()
{
    return m_40;
}

// FUNCTION 0x005b7e90
int Class_005b7c40::FUN_005b7e90()
{
    return m_34;
}

// FUNCTION 0x005b7ea0
void Class_005b7c40::FUN_005b7ea0(int v)
{
    if (v < m_38.m_00 / 2)
        m_34 = v;
}

// FUNCTION 0x005b7ec0
Class_005b7c40 &Class_005b7c40::operator=(const Class_005b7c40 &o)
{
    if (this == &o)
        return *this;
    m_00 = o.m_00;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_20 = o.m_20;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_40 = o.m_40;
    return *this;
}

// FUNCTION 0x005b8120
void Class_005b7c40::FUN_005b8120(int a, int b)
{
#if VERSION > 8
    m_00.m_00 = a;
    m_00.m_04 = b;
#else
    m_00 = Pt_0059ba60(a, b);
#endif
    m_10.clear();
    m_20.clear();
    m_30 = 0;
    m_34 = 0;
}

// FUNCTION 0x005b8190
Pt_0059ba60 Class_005b7c40::FUN_005b8190(Class_005b2940 *c)
{
#if VERSION > 8
    Pt_0059ba60 p;
    p.m_00 = -1;
    p.m_04 = -1;
#else
    Pt_0059ba60 p(-1, -1);
#endif
    char flag = 0;
    int n = m_10.entries();
    while (flag == 0 && p.m_00 == -1) {
        if (n == 0 || m_30 == n) {
            m_34++;
            flag = FUN_005b85a0();
            n = m_10.entries();
        }
        if (flag == 0)
            p = FUN_005b83e0(&flag, c);
    }
    return p;
}

// FUNCTION 0x005b8230
void Class_005b7c40::FUN_005b8230(Class_005b2940 *c)
{
#if VERSION > 8
    Pt_0059ba60 p;
#endif
    for (unsigned i = 0; i < m_20.entries(); i++) {
#if VERSION > 8
        p = m_20[i];
#else
        Pt_0059ba60 p = m_20[i];
#endif
        if (c->FUN_005b2940(&p) == 0x454e4f4e)
            c->FUN_005b3660(&p, m_08);
    }
    m_20 = m_10;
    m_10.clear();
}

// FUNCTION 0x005b83e0
Pt_0059ba60 Class_005b7c40::FUN_005b83e0(char *flag, Class_005b2940 *c)
{
#if VERSION > 8
    Pt_0059ba60 out;
    out.m_00 = -1;
    out.m_04 = -1;
#else
    Pt_0059ba60 out(-1, -1);
#endif
    *flag = 1;
    int n = m_10.entries();
    while (m_30 < n && out.m_00 == -1) {
        Pt_0059ba60 p = m_10[m_30];
        int r = c->FUN_005b2940(&p);
        if (r == 0x454e4f4e) {
            out = p;
            *flag = 0;
        } else if (r == m_08) {
            *flag = 0;
        }
        m_30++;
    }
    return out;
}

// Degrees to radians, and pi.
Fixed_004371d0 g_006fe3c0 = FUN_004c8ad0("0.01745329");
Fixed_004371d0 gF_006fe3b8 = FUN_004c8ad0("3.14");

#if VERSION > 8
// The number under the name that the other objects give it, and its two table look-ups.
struct Fix {
    int v;
    Fix();
    Fix(const Fix &o);
    Fix(int i);
    Fix operator*(const Fix &o) const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void SetRaw(int n);
#endif
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.SetRaw(v);
    return Fix(r);
}

// FUNCTION v902 0x0048cfe0
void Fix::SetRaw(int n)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    v = n;
}
#else
inline Fix ViewFixRaw(int v)
{
    Fix r;
    r.v = v;
    return Fix(r);
}
#endif

// FUNCTION v1522 0x00558860
inline int ViewFixIndex(const Fix &angle)
{
    int a = (angle * ViewFixRaw(0x28be60)).v >> 16;
    while (a > 0x100)
        a -= 0x100;
    while (a < 0)
        a += 0x100;
    return a;
}

inline Fix FixCos(const Fix &a) { int i = ViewFixIndex(a); return ViewFixRaw(g_006485bc[i]); }
inline Fix FixSin(const Fix &a) { int i = ViewFixIndex(a); return ViewFixRaw(g_006489bc[i]); }

// FUNCTION 0x005b85a0
bool Class_005b7c40::FUN_005b85a0()
{
    bool done = true;
    if (m_38.m_00 / 3 < m_34)
        return true;
    m_30 = 0;
    m_10.clear();
    Pt_0059ba60 p0;
    switch (m_0c) {
    case 0: {
        int x = m_00.m_00 - m_34;
        int y = m_00.m_04 - m_34;
        for (int i = 0; i < m_34 * 8; i++) {
            p0 = CELL_AT(x, y);
            if (p0.m_00 >= 0 && p0.m_00 < m_38.m_00 && p0.m_04 >= 0 && p0.m_04 < m_38.m_04) {
                m_10.append(p0);
                done = false;
            }
            int side = m_34 * 2;
            if (i < side)
                x++;
            else if (i < side * 2)
                y++;
            else if (i < side * 3)
                x--;
            else
                y--;
        }
        break;
    }
    case 1: {
        Fix radius(m_34);
        Pt_0059ba60 last;
        last.m_00 = 0;
        last.m_04 = m_34;
        Pt_0059ba60 p = CELL_AT(m_00.m_00 + last.m_00, m_00.m_04 + last.m_04);
        if (p.m_00 >= 0 && p.m_00 < m_38.m_00 && p.m_04 >= 0 && p.m_04 < m_38.m_04) {
            m_10.append(p);
            done = false;
        }
        int n = (m_34 + 1) * 7;
        Fix two;
        two.v = FUN_004c8a80(gF_006fe3b8.v, 2 << 16);
        Fix count(n);
        Fix step;
        step.v = FUN_004c8a99(two.v, count.v);
        for (Fix i(0); i.v < count.v; i.v += 1 << 16) {
            Fix angle;
            angle.v = FUN_004c8a80(i.v, step.v);
            Fix c = radius * FixCos(angle);
            Fix k = radius * FixSin(angle);
            Pt_0059ba60 d = CELL_AT(c.v >> 16, k.v >> 16);
            if (d.m_00 != last.m_00 || d.m_04 != last.m_04) {
                p = CELL_AT(m_00.m_00 + d.m_00, m_00.m_04 + d.m_04);
                if (p.m_00 >= 0 && p.m_00 < m_38.m_00 && p.m_04 >= 0 && p.m_04 < m_38.m_04) {
                    m_10.append(p);
                    done = false;
                }
            }
            last = d;
        }
        break;
    }
    }
    return done;
}

// The number's own inline functions stand behind their users.
inline Fix Fix::operator*(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a80(v, o.v);
    return r;
}
inline Fix::Fix() {}
inline Fix::Fix(const Fix &o) : v(o.v) {}
inline Fix::Fix(int i) : v(i << 16) {}
#else
// FUNCTION 0x005b85a0
bool Class_005b7c40::FUN_005b85a0()
{
    bool done = true;
    if (m_38.m_00 / 3 < m_34)
        return true;
    m_30 = 0;
    m_10.clear();
    Pt_0059ba60 p0;
    switch (m_0c) {
    case 0: {
        int x = m_00.m_00 - m_34;
        int y = m_00.m_04 - m_34;
        for (int i = 0; i < m_34 * 8; i++) {
            p0 = Pt_0059ba60(x, y);
            if (Inside(p0)) {
                m_10.append(p0);
                done = false;
            }
            int side = m_34 * 2;
            if (i < side)
                x++;
            else if (i < side * 2)
                y++;
            else if (i < side * 3)
                x--;
            else
                y--;
        }
        break;
    }
    case 1: {
        Fixed_004371d0 pi = FUN_004c8ad0("0.0");
        Fixed_004371d0 radius(m_34);
        Pt_0059ba60 last(0, m_34);
        Pt_0059ba60 p = Pt_0059ba60(m_00.m_00 + last.m_00, m_00.m_04 + last.m_04);
        if (Inside(p)) {
            m_10.append(p);
            done = false;
        }
        int n = (m_34 + 1) * 7;
        Fixed_004371d0 two = Mul(gF_006fe3b8, Fixed_004371d0(2));
        Fixed_004371d0 count(n);
        Fixed_004371d0 step;
        step.v = FUN_004c8a99(two.v, count.v);
        for (Fixed_004371d0 i(0); i < count; i += Fixed_004371d0(1)) {
            Fixed_004371d0 angle;
            angle.v = FUN_004c8a80(i.v, step.v);
            Fixed_004371d0 tc = TCos(angle * FUN_0056a4d0(0x28be60));
            Fixed_004371d0 c;
            c.v = FUN_004c8a80(radius.v, tc.v);
            Fixed_004371d0 ts = TSin(angle * FUN_0056a4d0(0x28be60));
            Fixed_004371d0 k;
            k.v = FUN_004c8a80(radius.v, ts.v);
            Pt_0059ba60 d(c.v >> 16, k.v >> 16);
            if (d != last) {
                p = Pt_0059ba60(m_00.m_00 + d.m_00, m_00.m_04 + d.m_04);
                if (Inside(p)) {
                    m_10.append(p);
                    done = false;
                }
            }
            last = d;
        }
        break;
    }
    }
    return done;
}
#endif
