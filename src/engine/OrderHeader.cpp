// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): what an order's header reads and writes, and what its
// callback's script is told (up to 1.0.0.4 the two classes are in src/engine/OrderEntry.cpp).
// AT 0x0054e9d0 ??0Class_0054e9d0@@QAE@XZ
// AT 0x005e5bcc ??6ostream@@QAEAAV0@PBD@Z
// AT 0x005e60a9 ??6ostream@@QAEAAV0@K@Z
// AT 0x005e614d ??6ostream@@QAEAAV0@J@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream.h>
#include <iostream>
#include "common/angle.h"

class Class_004c0d80 {          // reads from a stream
public:
    int FUN_004c0d80();
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(int *p);
    int FUN_v26_004cdd00(unsigned int *p);
};
class Class_004c0630 {          // writes to a stream
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(int v);
    int FUN_v26_004cd470(unsigned int v);
};

// The reader of the saved game.
class Class_0057c870 {
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(unsigned long *p);
    void FUN_0057c7f0(unsigned long *p);
};

extern "C" void FUN_004d2d00(void *p);
extern "C" int __cdecl FUN_004bb4c0(void *w, const char *fmt, ...);

// What is called back: a function's number or a script's.
class Class_0054e9d0 {
public:
    Class_0054e9d0();
    ~Class_0054e9d0()
    {
        if (m_00)
            FUN_004d2d00(m_00);
    }
    void FUN_v26_005673e0(Class_004c0630 *s);
    int FUN_v26_00567430(Class_004c0d80 *s);
    void *m_00;
    int m_04;
    unsigned long m_08;
    unsigned long m_0c;
};

class OrderHeader {
public:
    OrderHeader();
    virtual ~OrderHeader();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    unsigned long m_04;
    unsigned long m_08;
    unsigned long m_0c;
    unsigned long m_10;
    long m_14;
    unsigned long m_18;
    long m_1c;
    Class_0054e9d0 m_20;
};

class Class_005c29d0 {
public:
    void FUN_005c2650(int id);
    void FUN_005c2680(int id);
};
Class_005c29d0 *FUN_005c29d0();

class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void V1(Class_004c0d80 *s);
    virtual void V2(Class_004c0630 *s);
    virtual void V3(ostream &s);
    virtual void V4(Class_0057c870 *r);
    virtual void V5(void *w);
    virtual bool V6(int a, int b, int c);
    void FUN_v26_0059f740();
    void FUN_v26_0059f760(int script);
    OrderHeader m_04;
};

#if VERSION <= 8
// FUNCTION v26 0x0059f190
OrderHeader::OrderHeader()
{
    m_0c = 0;
    m_10 = 0;
    m_04 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f1e0
OrderHeader::~OrderHeader()
{
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f200
void OrderHeader::V1(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    s->FUN_004c0e00((int *)&m_0c);
    s->FUN_v26_004cdd00((unsigned int *)&m_10);
    if (version == 1) {
        m_04 = 0;
        s->FUN_v26_004cdd00((unsigned int *)&m_08);
    } else {
        s->FUN_v26_004cdd00((unsigned int *)&m_04);
        s->FUN_v26_004cdd00((unsigned int *)&m_08);
    }
    s->FUN_004c0e50((int *)&m_14);
    s->FUN_004c0e00((int *)&m_18);
    s->FUN_004c0e50((int *)&m_1c);
    m_20.FUN_v26_00567430(s);
    s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f290
void OrderHeader::V2(Class_004c0630 *s)
{
    s->FUN_004c07a0(2);
    s->FUN_004c0750(m_0c);
    s->FUN_v26_004cd470(m_10);
    s->FUN_v26_004cd470(m_04);
    s->FUN_v26_004cd470(m_08);
    s->FUN_004c07a0(m_14);
    s->FUN_004c0750(m_18);
    s->FUN_004c07a0(m_1c);
    m_20.FUN_v26_005673e0(s);
    s->FUN_004c0630();
}
#endif

// FUNCTION v26 0x0059f310
void OrderHeader::V3(ostream &s)
{
    s << "Order Header:\n";
    s << "_type: " << m_0c << "\n";
    s << "_rate: " << m_10 << "\n";
    s << "_when: " << m_04 << "\n";
    s << "_delta: " << m_08 << "\n";
    s << "_info: " << m_14 << "\n";
    s << "_subType " << m_18 << "\n";
    s << "_userData: " << m_1c << "\n";
    s << "cProcID: " << m_20.m_08 << "\n";
    s << "scriptID: " << m_20.m_0c << "\n";
}

#if VERSION <= 8
// FUNCTION v26 0x0059f470
void OrderHeader::V4(Class_0057c870 *r)
{
#if VERSION > 7       // a checksum of the order, values by value
    r->FUN_v1512_00512ca0(2);
    r->FUN_v1512_00512ca0(m_0c);
    r->FUN_v1512_00512ca0(m_10);
    r->FUN_v1512_00512ca0(m_04);
    r->FUN_v1512_00512ca0(m_08);
    r->FUN_v1512_00512ca0(m_14);
    r->FUN_v1512_00512ca0(m_18);
    r->FUN_v1512_00512ca0(m_1c);
    r->FUN_v1512_00512ca0(m_20.m_08);
    r->FUN_v1512_00512ca0(m_20.m_0c);
#else
    int version;
    if (!r->FUN_0057c870())
        version = 2;
    r->FUN_0057c740(&version);
    r->FUN_0057c7b0(&m_0c);
    r->FUN_0057c7f0(&m_10);
    if (version == 1) {
        m_04 = 0;
        r->FUN_0057c7f0(&m_08);
    } else {
        r->FUN_0057c7f0(&m_04);
        r->FUN_0057c7f0(&m_08);
    }
    r->FUN_0057c740((int *)&m_14);
    r->FUN_0057c7b0(&m_18);
    r->FUN_0057c740((int *)&m_1c);
    r->FUN_0057c7b0(&m_20.m_08);
    r->FUN_0057c7b0(&m_20.m_0c);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f520
void OrderHeader::V5(void *w)
{
    FUN_004bb4c0(w, "\r\nOrder Header");
    FUN_004bb4c0(w, "\r\n_type: %d", m_0c);
    FUN_004bb4c0(w, "\r\n_rate: %d", m_10);
    FUN_004bb4c0(w, "\r\n_when: %d", m_04);
    FUN_004bb4c0(w, "\r\n_delta: %d", m_08);
    FUN_004bb4c0(w, "\r\n_info: %d", m_14);
    FUN_004bb4c0(w, "\r\n_subType: %d", m_18);
    FUN_004bb4c0(w, "\r\n_userData: %d", m_1c);
    FUN_004bb4c0(w, "\r\n_callback.cProcID: %d", m_20.m_08);
    FUN_004bb4c0(w, "\r\n_callback.scriptID: %d", m_20.m_0c);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f5d0
OrderEntry::OrderEntry()
{
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f620
OrderEntry::~OrderEntry()
{
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f640
void OrderEntry::V1(Class_004c0d80 *s)
{
    int v;
    s->FUN_004c0e50(&v);
    m_04.V1(s);
    s->FUN_004c0d80();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f670
void OrderEntry::V2(Class_004c0630 *s)
{
    int v = 1;
    s->FUN_004c07a0(v);
    m_04.V2(s);
    s->FUN_004c0630();
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f6a0
void OrderEntry::V3(ostream &s)
{
    m_04.V3(s);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f6c0
void OrderEntry::V4(Class_0057c870 *r)
{
#if VERSION > 7       // a checksum of the order, values by value
    r->FUN_v1512_00512ca0(1);
    m_04.V4(r);
#else
    int v;
    if (!r->FUN_0057c870())
        v = 1;
    r->FUN_0057c740(&v);
    m_04.V4(r);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f700
void OrderEntry::V5(void *w)
{
    m_04.V5(w);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f720
bool OrderEntry::V6(int a, int b, int c)
{
    if (c == 1 && m_04.m_20.m_0c)
        FUN_005c29d0()->FUN_005c2680((int)m_04.m_20.m_0c);
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f740
void OrderEntry::FUN_v26_0059f740()
{
    if (m_04.m_20.m_0c)
        FUN_005c29d0()->FUN_005c2680(m_04.m_20.m_0c);
}
#endif

#if VERSION <= 8
// FUNCTION v26 0x0059f760
void OrderEntry::FUN_v26_0059f760(int script)
{
    if (script) {
        m_04.m_20.m_0c = script;
        FUN_005c29d0()->FUN_005c2650(script);
    }
}
#endif
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION v26 0x0059f200
void OrderHeader::V1(Class_004c0d80 *s)
{
    int version;
    s->FUN_004c0e50(&version);
    s->FUN_004c0e00((int *)&m_0c);
    s->FUN_v26_004cdd00((unsigned int *)&m_10);
    if (version == 1) {
        m_04 = 0;
        s->FUN_v26_004cdd00((unsigned int *)&m_08);
    } else {
        s->FUN_v26_004cdd00((unsigned int *)&m_04);
        s->FUN_v26_004cdd00((unsigned int *)&m_08);
    }
    s->FUN_004c0e50((int *)&m_14);
    s->FUN_004c0e00((int *)&m_18);
    s->FUN_004c0e50((int *)&m_1c);
    m_20.FUN_v26_00567430(s);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x0059f290
void OrderHeader::V2(Class_004c0630 *s)
{
    s->FUN_004c07a0(2);
    s->FUN_004c0750(m_0c);
    s->FUN_v26_004cd470(m_10);
    s->FUN_v26_004cd470(m_04);
    s->FUN_v26_004cd470(m_08);
    s->FUN_004c07a0(m_14);
    s->FUN_004c0750(m_18);
    s->FUN_004c07a0(m_1c);
    m_20.FUN_v26_005673e0(s);
    s->FUN_004c0630();
}

// FUNCTION v26 0x0059f470
void OrderHeader::V4(Class_0057c870 *r)
{
    r->FUN_v1512_00512ca0(2);
    r->FUN_v1512_00512ca0(m_0c);
    r->FUN_v1512_00512ca0(m_10);
    r->FUN_v1512_00512ca0(m_04);
    r->FUN_v1512_00512ca0(m_08);
    r->FUN_v1512_00512ca0(m_14);
    r->FUN_v1512_00512ca0(m_18);
    r->FUN_v1512_00512ca0(m_1c);
    r->FUN_v1512_00512ca0(m_20.m_08);
    r->FUN_v1512_00512ca0(m_20.m_0c);
}

// FUNCTION v26 0x0059f520
void OrderHeader::V5(void *w)
{
    FUN_004bb4c0(w, "\r\nOrder Header");
    FUN_004bb4c0(w, "\r\n_type: %d", m_0c);
    FUN_004bb4c0(w, "\r\n_rate: %d", m_10);
    FUN_004bb4c0(w, "\r\n_when: %d", m_04);
    FUN_004bb4c0(w, "\r\n_delta: %d", m_08);
    FUN_004bb4c0(w, "\r\n_info: %d", m_14);
    FUN_004bb4c0(w, "\r\n_subType: %d", m_18);
    FUN_004bb4c0(w, "\r\n_userData: %d", m_1c);
    FUN_004bb4c0(w, "\r\n_callback.cProcID: %d", m_20.m_08);
    FUN_004bb4c0(w, "\r\n_callback.scriptID: %d", m_20.m_0c);
}

// FUNCTION v26 0x0059f640
void OrderEntry::V1(Class_004c0d80 *s)
{
    int v;
    s->FUN_004c0e50(&v);
    m_04.V1(s);
    s->FUN_004c0d80();
}

// FUNCTION v26 0x0059f670
void OrderEntry::V2(Class_004c0630 *s)
{
    int v = 1;
    s->FUN_004c07a0(v);
    m_04.V2(s);
    s->FUN_004c0630();
}

// FUNCTION v26 0x0059f6a0
void OrderEntry::V3(ostream &s)
{
    m_04.V3(s);
}

// FUNCTION v26 0x0059f6c0
void OrderEntry::V4(Class_0057c870 *r)
{
    r->FUN_v1512_00512ca0(1);
    m_04.V4(r);
}

// FUNCTION v26 0x0059f700
void OrderEntry::V5(void *w)
{
    m_04.V5(w);
}

// FUNCTION v26 0x0059f740
void OrderEntry::FUN_v26_0059f740()
{
    if (m_04.m_20.m_0c)
        FUN_005c29d0()->FUN_005c2680(m_04.m_20.m_0c);
}

// FUNCTION v26 0x0059f760
void OrderEntry::FUN_v26_0059f760(int script)
{
    if (script) {
        m_04.m_20.m_0c = script;
        FUN_005c29d0()->FUN_005c2650(script);
    }
}

// FUNCTION v1522 0x00610ea0
OrderHeader::OrderHeader()
{
    m_0c = 0;
    m_10 = 0;
    m_04 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
}

// FUNCTION v26 0x0059f1e0
OrderHeader::~OrderHeader()
{
}

// FUNCTION v26 0x0059f5d0
OrderEntry::OrderEntry()
{
}

// FUNCTION v26 0x0059f620
OrderEntry::~OrderEntry()
{
}

// FUNCTION v26 0x0059f720
bool OrderEntry::V6(int a, int b, int c)
{
    if (c == 1 && m_04.m_20.m_0c)
        FUN_005c29d0()->FUN_005c2680((int)m_04.m_20.m_0c);
    return true;
}
#endif
