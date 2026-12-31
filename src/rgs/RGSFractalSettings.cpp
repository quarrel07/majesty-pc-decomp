// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj518 of the link (config/1.0.0.4/sources.tsv): the settings of the fractal map generator.
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x0061e12c ??_7RGSFractalSettings@@6B@
// AT v1512 0x004e3520 ??0RWCString@@QAE@PBD@Z
// AT v1512 0x004e3820 ??1RWCString@@QAE@XZ

#include <iostream>
#include <windows.h>
#include <vector>
#include "common/version.h"
#include "common/angle.h"
#include "cglib/CYString.h"

extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);

#if VERSION > 8
typedef std::ostream ostream;       // (one type in 2018: the copies of the inline constructors)
#else
class ostream;
#endif
#if VERSION > 8
typedef std::istream istream;       // (one type in 2018: the copies of the inline constructors)
#else
class istream;
#endif

// Rogue Wave's string class; its members are in a DLL.
class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    RWCString &operator=(const RWCString &s);
    RWCString &operator=(const char *s);
    char *data_;
#if VERSION > 7
    int m_v1512_04[2];      // a CYString now
#endif
};

// A fixed point number, 16 bits after the point.
#if VERSION > 8
#define Fixed_004c8a99 Fix          // (one type in 2018: its copies stand at 0042bd80 and 0042ca30)
#endif
struct Fixed_004c8a99 {
    Fixed_004c8a99() {}
#if VERSION <= 8
    Fixed_004c8a99(int x) : v(x) {}
#endif
#if VERSION > 8
    Fixed_004c8a99(const Fixed_004c8a99 &o);            // (behind the functions: who copies one stands behind who only sets one)
    Fixed_004c8a99 &operator=(const Fixed_004c8a99 &o);
    bool operator==(const Fixed_004c8a99 &o) const;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool operator<(const Fixed_004c8a99 &o) const;
    bool operator>(const Fixed_004c8a99 &o) const;
    Fixed_004c8a99 operator*(const Fixed_004c8a99 &o) const;
    int Int() const;
#endif
#else
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
#endif
    int v;
};

int __stdcall FUN_004c8a80(int a, int b);
#if VERSION > 7
Fixed_004c8a99 FUN_004c8ad0(const CYString &s);
#else
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s);
#endif
void __cdecl LogPrintf_004bb6a0(char *fmt, ...);
char *__cdecl FUN_004dc960(unsigned tag, char *out);
void __cdecl FUN_004d2ce0(char **p);

// The writer and the reader of a stream's values (Archives.cpp).
class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0630(ostream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c0750(int v);
    int FUN_004c0890(Fixed_004c8a99 v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d80(istream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0ef0(Fixed_004c8a99 *p);
    char *FUN_004c0f50();
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};

// One fractal setting: its number and name, the Hurst exponent, the scale that goes with it and the size of the steps.
class RGSFractalSettings {
public:
    RGSFractalSettings();
#if VERSION >= V1_0_0_26
    RGSFractalSettings(Fixed_004c8a99 hurst, Fixed_004c8a99 c, int id, const CYString &name);
#else
    RGSFractalSettings(Fixed_004c8a99 hurst, Fixed_004c8a99 c, int id, CYString name);
#endif
    RGSFractalSettings(const RGSFractalSettings &o);
    ~RGSFractalSettings();
    RGSFractalSettings &operator=(const RGSFractalSettings &o);
    virtual void V0();
    void FUN_005b7a60(int id);
    int FUN_005b7a70();
    void FUN_005b7a80(Fixed_004c8a99 hurst);
    Fixed_004c8a99 FUN_005b7ad0();
    Fixed_004c8a99 FUN_005b7ae0();
    void FUN_005b7af0(Fixed_004c8a99 v);
    Fixed_004c8a99 FUN_005b7b00();
    CYName FUN_005b7b10();
    bool FUN_005b7b30(CYName name);
#if VERSION > 8
    bool operator==(const RGSFractalSettings &o) const;
#endif
    Fixed_004c8a99 m_04;
    Fixed_004c8a99 m_08;
    Fixed_004c8a99 m_0c;
    int m_10;
    CYString m_14;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
// The number's own functions, in the order of the program's copies; the calls of Through() make no code (FITTED: the functions come a round later).
// FUNCTION v902 0x004744d0
inline bool Fix::operator<(const Fix &o) const
{
    Through((Class_Stream_004c0dc0 *)0);
    return v < o.v;
}

// FUNCTION v902 0x004744f0
inline bool Fix::operator>(const Fix &o) const
{
    Through((Class_Stream_004c0dc0 *)0);
    return v > o.v;
}

// FUNCTION v902 0x00474510
inline int Fix::Int() const
{
    Through((Class_Stream_004c0dc0 *)0);
    return ((const short *)&v)[1];
}

// FUNCTION v902 0x00474520
inline int ToInt(const Fix &a)
{
    return a.Int();
}

// FUNCTION v902 0x004746c0
inline Fix Fix::operator*(const Fix &o) const
{
    Fix r;
    r.v = FUN_004c8a80(v, o.v);
    return Fix(r);
}
#endif

// The scale for a Hurst exponent in hundredths: 2 to the power of -n / 200.
#if VERSION >= V1_0_0_26
CYString g_006fe21c[102] = {
#else
RWCString g_006fe21c[102] = {
#endif
#include "006509cc.h"      // the texts, each in front of the one before
};

// FUNCTION 0x005b7670
RGSFractalSettings::RGSFractalSettings()
    : m_04(FUN_004c8ad0("0.5")), m_0c(FUN_004c8ad0("10.0")), m_10(0x454e4f4e), m_14("none")
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (0) Fixed_004c8a99 a(m_04);       // FITTED: no code; it stands among those that copy a number
#endif
    int i = FUN_004c8a80(m_04.v, 100 << 16) >> 16;
    m_08 = FUN_004c8ad0(g_006fe21c[i].data());
#else
    m_08 = FUN_004c8ad0(g_006fe21c[FUN_004c8a80(m_04.v, 100 << 16) >> 16]);
#endif
}

// FUNCTION 0x005b7770
#if VERSION >= V1_0_0_26
RGSFractalSettings::RGSFractalSettings(Fixed_004c8a99 hurst, Fixed_004c8a99 c, int id, const CYString &name)
#else
RGSFractalSettings::RGSFractalSettings(Fixed_004c8a99 hurst, Fixed_004c8a99 c, int id, CYString name)
#endif
    : m_04(hurst), m_0c(c), m_10(id), m_14(name)
{
#if VERSION >= V1_0_0_26
    int i = FUN_004c8a80(m_04.v, 100 << 16) >> 16;
    m_08 = FUN_004c8ad0(g_006fe21c[i].data());
#else
    m_08 = FUN_004c8ad0(g_006fe21c[FUN_004c8a80(m_04.v, 100 << 16) >> 16]);
#endif
}

// FUNCTION 0x005b7820
RGSFractalSettings::RGSFractalSettings(const RGSFractalSettings &o)
    : m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14)
{
}

// FUNCTION 0x005b7860
RGSFractalSettings::~RGSFractalSettings()
{
}

// FUNCTION 0x005b7870
RGSFractalSettings &RGSFractalSettings::operator=(const RGSFractalSettings &o)
{
    if (this == &o)
        return *this;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    return *this;
}

// FUNCTION 0x005b78b0
ostream *__cdecl FUN_005b78b0(ostream *s, RGSFractalSettings *v)
{
    Class_004c0630 out(s);
    char name[100];
    out.FUN_004c0750(v->m_10);
#if VERSION >= V1_0_0_26
    const char *text = v->m_14.data();
#else
    const char *text = v->m_14.data_;
#endif
#if VERSION >= V1_0_0_26
    v->m_14.store(&out);
#else
    sprintf(name, "%s", text);
    out.FUN_004c06d0(name);
#endif
    out.FUN_004c0890(v->m_04);
    out.FUN_004c0890(v->m_08);
    out.FUN_004c0890(v->m_0c);
    return s;
}

// FUNCTION 0x005b7990
#if VERSION >= V1_0_0_26
istream *__cdecl FUN_005b7990(istream *s, RGSFractalSettings *v)
{
    Class_004c0d80 in(s);
    in.FUN_004c0e00(&v->m_10);
    v->m_14.restore(&in);
    Fixed_004c8a99 x;
    in.FUN_004c0ef0(&x);
    v->m_04 = x;
    in.FUN_004c0ef0(&x);
    v->m_08 = x;
    in.FUN_004c0ef0(&x);
    v->m_0c = x;
    return s;
}
#else
istream *__cdecl FUN_005b7990(istream *s, RGSFractalSettings *v)
{
    Class_004c0d80 in(s);
    in.FUN_004c0e00(&v->m_10);
    char *name = in.FUN_004c0f50();
    v->m_14 = name;
    FUN_004d2ce0(&name);
    Fixed_004c8a99 x;
    in.FUN_004c0ef0(&x);
    v->m_04 = x;
    in.FUN_004c0ef0(&x);
    v->m_08 = x;
    in.FUN_004c0ef0(&x);
    v->m_0c = x;
    return s;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005581b0
#else
// FUNCTION 0x005b7a60
#endif
void RGSFractalSettings::FUN_005b7a60(int id)
{
    m_10 = id;
}

// FUNCTION 0x005b7a70
int RGSFractalSettings::FUN_005b7a70()
{
    return m_10;
}

// FUNCTION 0x005b7a80
void RGSFractalSettings::FUN_005b7a80(Fixed_004c8a99 hurst)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) {        // FITTED: no code; this object has the copies
        bool b = hurst < hurst;
        b = hurst > hurst;
        ToInt(hurst * hurst);
    }
#endif
    if (hurst.v < 0)
        hurst.v = 0;
    else if (hurst.v > 0x10000)
        hurst.v = 0x10000;
    m_04 = hurst;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (0) Fixed_004c8a99 a(m_04);       // FITTED: no code; it stands among those that copy a number
#endif
    const Fixed_004c8a99 &h = m_04;
    int i = FUN_004c8a80(h.v, 100 << 16) >> 16;
    m_08 = FUN_004c8ad0(g_006fe21c[i].data());
#else
    m_08 = FUN_004c8ad0(g_006fe21c[FUN_004c8a80(m_04.v, 100 << 16) >> 16]);
#endif
}

// FUNCTION 0x005b7ad0
Fixed_004c8a99 RGSFractalSettings::FUN_005b7ad0()
{
    return m_04;
}

// FUNCTION 0x005b7ae0
Fixed_004c8a99 RGSFractalSettings::FUN_005b7ae0()
{
    return m_08;
}

// FUNCTION 0x005b7af0
void RGSFractalSettings::FUN_005b7af0(Fixed_004c8a99 v)
{
    m_0c = v;
}

// FUNCTION 0x005b7b00
Fixed_004c8a99 RGSFractalSettings::FUN_005b7b00()
{
    return m_0c;
}

// FUNCTION 0x005b7b10
CYName RGSFractalSettings::FUN_005b7b10()
{
    return m_14;
}

#if VERSION > 8
// FUNCTION v1522 0x00558350
#else
// FUNCTION 0x005b7b30
#endif
bool RGSFractalSettings::FUN_005b7b30(CYName name)
{
#if VERSION > 8
    if (0) m_04 = m_08;        // FITTED: no code; it stands among those that set a number
#endif
    m_14 = name;
    return true;
}

// FUNCTION 0x005b7b80
void RGSFractalSettings::V0()
{
    char id[40];
    FUN_004dc960(m_10, id);
    LogPrintf_004bb6a0("\n Fractal Setting  id:%s  hurst exponent: %d  scale : %d", id, m_04.v, m_08.v);
}

#if VERSION > 8
// FUNCTION v1522 0x00558370
bool RGSFractalSettings::operator==(const RGSFractalSettings &o) const
{
    return m_04 == o.m_04 && m_08 == o.m_08 && m_0c == o.m_0c && m_10 == o.m_10 && m_14 == o.m_14;
}
#endif

#if VERSION > 8
inline Fixed_004c8a99::Fixed_004c8a99(const Fixed_004c8a99 &o)
{
    *this = o;
}

inline Fixed_004c8a99 &Fixed_004c8a99::operator=(const Fixed_004c8a99 &o)
{
    v = o.v;
    return *this;
}

inline bool Fixed_004c8a99::operator==(const Fixed_004c8a99 &o) const
{
    return v == o.v;
}
#endif
