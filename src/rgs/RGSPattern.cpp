// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv): a pattern record ("Pattern= %s name: %s desc: %s").
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    RWCString &operator=(const RWCString &o);
    char *m_00;
};

extern "C" void FUN_004dc960(int a, char *buf);
extern "C" void FUN_004bb6a0(const char *fmt, ...);

class RGSPattern {
public:
    RGSPattern();
    RGSPattern(const RGSPattern &o);
    RGSPattern &operator=(const RGSPattern &o);
#if VERSION > 7
    virtual ~RGSPattern();
#else
    ~RGSPattern();
#endif
    virtual void FUN_005a4d80();
    virtual bool V1() = 0;
    int FUN_005a4c70();
    bool FUN_005a4c80(int a);
    CYName FUN_005a4c90();
    bool FUN_005a4cb0(const CYString &s);
    CYName FUN_005a4cd0();
    bool FUN_005a4cf0(const CYString &s);
    char FUN_005a4d10();
    bool FUN_005a4d20(char c);
    char FUN_005a4d30();
    bool FUN_005a4d40(char c);
    bool FUN_005a4d50(int a);
    int FUN_005a4d70();
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    CYString m_10;
    CYString m_14;
};

#if VERSION > 8
// FUNCTION v1522 0x00541190
#else
// FUNCTION 0x005a4ad0
#endif
RGSPattern::RGSPattern()
    : m_04(9), m_08(0), m_09(0), m_0c(0x454e4f4e), m_10("none"), m_14("default")
{
}

// FUNCTION 0x005a4b40
RGSPattern::RGSPattern(const RGSPattern &o)
    : m_04(o.m_04), m_08(o.m_08), m_09(o.m_09), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14)
{
}

// FUNCTION 0x005a4bc0
RGSPattern &RGSPattern::operator=(const RGSPattern &o)
{
#if VERSION > 8
    if (0) ((RGSPattern *)0)->RGSPattern::FUN_005a4d80();      // (FITTED: for the order of the functions)
#endif
    if (this != &o) {
        m_10 = o.m_10;
        m_08 = o.m_08;
        m_09 = o.m_09;
        m_0c = o.m_0c;
        m_04 = o.m_04;
        m_14 = o.m_14;
    }
    return *this;
}

// FUNCTION 0x005a4c10
RGSPattern::~RGSPattern()
{
}

// FUNCTION 0x005a4c70
int RGSPattern::FUN_005a4c70() { return m_0c; }

// FUNCTION 0x005a4c80
bool RGSPattern::FUN_005a4c80(int a) { m_0c = a; return true; }

// FUNCTION 0x005a4c90
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c17d0
#endif
CYName RGSPattern::FUN_005a4c90() { return m_10; }

// FUNCTION 0x005a4cb0
#if VERSION > 8
bool RGSPattern::FUN_005a4cb0(const CYString &s)
{
    if (0) ((RGSPattern *)0)->RGSPattern::FUN_005a4d80();      // (FITTED: for the order of the functions)
    m_10 = s; return true;
}
#else
bool RGSPattern::FUN_005a4cb0(const CYString &s) { m_10 = s; return true; }
#endif

// FUNCTION 0x005a4cd0
CYName RGSPattern::FUN_005a4cd0() { return m_14; }

// FUNCTION 0x005a4cf0
#if VERSION > 8
bool RGSPattern::FUN_005a4cf0(const CYString &s)
{
    if (0) ((RGSPattern *)0)->RGSPattern::FUN_005a4d80();      // (FITTED: for the order of the functions)
    m_14 = s; return true;
}
#else
bool RGSPattern::FUN_005a4cf0(const CYString &s) { m_14 = s; return true; }
#endif

// FUNCTION 0x005a4d10
char RGSPattern::FUN_005a4d10() { return m_08; }

// FUNCTION 0x005a4d20
bool RGSPattern::FUN_005a4d20(char c) { m_08 = c; return true; }

// FUNCTION 0x005a4d30
char RGSPattern::FUN_005a4d30() { return m_09; }

// FUNCTION 0x005a4d40
bool RGSPattern::FUN_005a4d40(char c) { m_09 = c; return true; }

// FUNCTION 0x005a4d50
bool RGSPattern::FUN_005a4d50(int a)
{
    bool ok = true;
#if VERSION >= V1_0_0_26
    if (a >= 0 && a < 11)
#else
    if (a > -1 && a < 11)
#endif
        m_04 = a;
    else
        ok = false;
    return ok;
}

// FUNCTION 0x005a4d70
int RGSPattern::FUN_005a4d70() { return m_04; }

// FUNCTION 0x005a4d80
void RGSPattern::FUN_005a4d80()
{
    char buf[40];
    FUN_004dc960(m_0c, buf);
#if VERSION >= V1_0_0_26
    // the whole strings go on the argument list
    struct Str_005a4d80 { int m_00, m_04, m_08; };
    FUN_004bb6a0("\nPattern= %s name: %s desc: %s ", buf, *(Str_005a4d80 *)&m_10, *(Str_005a4d80 *)&m_14);
#else
    FUN_004bb6a0("\nPattern= %s name: %s desc: %s ", buf, m_10.m_00, m_14.m_00);
#endif
}
