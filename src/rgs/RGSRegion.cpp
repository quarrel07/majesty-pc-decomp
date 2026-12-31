// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj514 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e87cd _sprintf
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x004dc960 ?FUN_004dc960@@YAPADIPAD@Z
// AT 0x004bb6a0 ?LogPrintf_004bb6a0@@YAXPADZZ
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <stdio.h>
#include <string.h>
#include "cglib/CYString.h"
extern "C" void __cdecl FUN_004d2ce0(char **p);

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    RWCString &operator=(const RWCString &o);
    RWCString &operator=(const char *s);
    operator const char *() const { return m_00; }
    char *m_00;
};

#if VERSION > 8
typedef std::istream istream;       // (one type in 2018: the copies of the inline constructors)
#else
class istream;
#endif
#if VERSION > 8
typedef std::ostream ostream;       // (one type in 2018: the copies of the inline constructors)
#else
class ostream;
#endif
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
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

class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0750(int v);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

char *FUN_004dc960(unsigned tag, char *out);
void LogPrintf_004bb6a0(char *fmt, ...);

#if VERSION >= V1_0_0_26
struct Str_005b6680 { int m_00, m_04, m_08; };
#endif

// A region record: tag, name and five more values.
class Class_005b6410 {
public:
    Class_005b6410();
    Class_005b6410(const Class_005b6410 &o);
    Class_005b6410(int id, CYName name, int p4, int p5, int p6, int p7, int p8);
    ~Class_005b6410();
    Class_005b6410 &operator=(const Class_005b6410 &o);
    void SetM00(int v);
    int GetM00();
    void SetM08(int v);
    int GetM08();
    void SetM0c(int v);
    int GetM0c();
    void SetM14(int v);
    int GetM14();
    void SetM10(int v);
    int GetM10();
    CYName GetName();
    bool SetName(CYName s);
    void Describe();

    int m_00;
    CYString m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

// FUNCTION 0x005b6410
Class_005b6410::Class_005b6410()
    : m_00(0x454e4f4e), m_04("none")
{
    m_08 = 0x454e4f4e;
    m_14 = 0;
    m_18 = 0;
    m_0c = 0x454e4f4e;
    m_10 = 0x454e4f4e;
}

// FUNCTION 0x005b6450
Class_005b6410::Class_005b6410(const Class_005b6410 &o)
    : m_00(o.m_00), m_04(o.m_04)
{
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
}

// FUNCTION 0x005b6490
Class_005b6410::Class_005b6410(int id, CYName name, int p4, int p5, int p6, int p7, int p8)
    : m_00(id), m_04(name)
{
    m_08 = p7;
    m_0c = p6;
    m_10 = p8;
    m_14 = p4;
    m_18 = p5;
}

// FUNCTION 0x005b6510
Class_005b6410::~Class_005b6410()
{
}

#if VERSION <= 8
// FUNCTION 0x005b6520
Class_005b6410 &Class_005b6410::operator=(const Class_005b6410 &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_14 = o.m_14;
        m_18 = o.m_18;
        m_0c = o.m_0c;
        m_08 = o.m_08;
        m_10 = o.m_10;
    }
    return *this;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x005577b0
#else
// FUNCTION 0x005b6570
#endif
void Class_005b6410::SetM00(int v)
{
    m_00 = v;
}

// FUNCTION 0x005b6580
int Class_005b6410::GetM00()
{
    return m_00;
}

#if VERSION > 8
// FUNCTION v1522 0x005577d0
#else
// FUNCTION 0x005b6590
#endif
void Class_005b6410::SetM08(int v)
{
    m_08 = v;
}

// FUNCTION 0x005b65a0
int Class_005b6410::GetM08()
{
    return m_08;
}

// FUNCTION 0x005b65b0
void Class_005b6410::SetM0c(int v)
{
    m_0c = v;
}

// FUNCTION 0x005b65c0
int Class_005b6410::GetM0c()
{
    return m_0c;
}

// FUNCTION 0x005b65d0
void Class_005b6410::SetM14(int v)
{
    m_14 = v;
}

// FUNCTION 0x005b65e0
int Class_005b6410::GetM14()
{
    return m_14;
}

// FUNCTION 0x005b65f0
void Class_005b6410::SetM10(int v)
{
    m_10 = v;
}

// FUNCTION 0x005b6600
int Class_005b6410::GetM10()
{
    return m_10;
}

// FUNCTION 0x005b6610
CYName Class_005b6410::GetName()
{
    return m_04;
}

#if VERSION > 8
// FUNCTION 0x005b6680
void Class_005b6410::Describe()
{
    char a[40], b[40], c[40], d[40];
    FUN_004dc960(m_00, a);
    FUN_004dc960(m_10, b);
    FUN_004dc960(m_08, c);
    FUN_004dc960(m_0c, d);
#if VERSION >= V1_0_0_26
    // the whole string goes on the argument list, not its characters
    LogPrintf_004bb6a0("\nRegion Id = %s name: %s fractal: %s landscape: %s terrain: %s ", a, *(Str_005b6680 *)&m_04, b, c, d);
#else
    LogPrintf_004bb6a0("\nRegion Id = %s name: %s fractal: %s landscape: %s terrain: %s ", a, m_04.m_00, b, c, d);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x005b6630
bool Class_005b6410::SetName(CYName s)
{
    m_04 = s;
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005b6680
void Class_005b6410::Describe()
{
    char a[40], b[40], c[40], d[40];
    FUN_004dc960(m_00, a);
    FUN_004dc960(m_10, b);
    FUN_004dc960(m_08, c);
    FUN_004dc960(m_0c, d);
#if VERSION >= V1_0_0_26
    // the whole string goes on the argument list, not its characters
    LogPrintf_004bb6a0("\nRegion Id = %s name: %s fractal: %s landscape: %s terrain: %s ", a, *(Str_005b6680 *)&m_04, b, c, d);
#else
    LogPrintf_004bb6a0("\nRegion Id = %s name: %s fractal: %s landscape: %s terrain: %s ", a, m_04.m_00, b, c, d);
#endif
}
#endif

#if VERSION > 8
// FUNCTION 0x005b6520
Class_005b6410 &Class_005b6410::operator=(const Class_005b6410 &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_14 = o.m_14;
        m_18 = o.m_18;
        m_0c = o.m_0c;
        m_08 = o.m_08;
        m_10 = o.m_10;
    }
    return *this;
}

// FUNCTION v1522 0x00557960
bool Class_005b6410::SetName(CYName s)
{
    m_04 = s;
    return true;
}
#endif

// FUNCTION 0x005b66f0
ostream *__cdecl FUN_005b66f0(ostream *os, Class_005b6410 *r)
{
    Class_004c0630 out(os);
    out.FUN_004c0750(r->m_00);
#if VERSION >= V1_0_0_26
    r->m_04.store(&out);
#else
    char buf[100];
    sprintf(buf, "%s", (const char *)r->m_04);
    out.FUN_004c06d0(buf);
#endif
    out.FUN_004c0750(r->m_08);
    out.FUN_004c0750(r->m_0c);
    out.FUN_004c0750(r->m_10);
    out.FUN_004c07a0(r->m_14);
    out.FUN_004c07a0(r->m_18);
    return os;
}

// FUNCTION 0x005b67d0
istream *__cdecl FUN_005b67d0(istream *is, Class_005b6410 *r)
{
    Class_004c0d80 in(is);
    in.FUN_004c0e00(&r->m_00);
#if VERSION >= V1_0_0_26
    r->m_04.restore(&in);
#else
    char *s = in.FUN_004c0f50();
    r->m_04 = s;
    FUN_004d2ce0(&s);
#endif
    in.FUN_004c0e00(&r->m_08);
    in.FUN_004c0e00(&r->m_0c);
    in.FUN_004c0e00(&r->m_10);
    in.FUN_004c0e50((unsigned long *)&r->m_14);
    in.FUN_004c0e50((unsigned long *)&r->m_18);
    return is;
}
