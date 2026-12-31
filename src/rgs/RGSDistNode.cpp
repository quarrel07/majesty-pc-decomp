// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj of the link (config/1.0.0.4/sources.tsv): a record derived from RGSNode (vtable 0x61df9c).
// AT 0x005abf70 ??0RGSNode@@QAE@XZ
// AT 0x005abfb0 ??0RGSNode@@QAE@IPAX@Z
// AT 0x005abf90 ??0RGSNode@@QAE@ABV0@@Z
// AT 0x005abfd0 ??1RGSNode@@QAE@XZ
// AT 0x005ac020 ??4RGSNode@@QAEAAV0@ABV0@@Z
// AT 0x005ac040 ?V0@RGSNode@@UAEXXZ
// AT 0x004c0610 ??1Writer_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Reader_004c0d80@@QAE@XZ
// AT 0x004bb6a0 _FUN_004bb6a0
// AT v1512 0x0060d6c0 ??1RGSNode@@UAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#define Reader_004c0d80 Class_004c0d80       // (one type in 2018: it has one copy of the inline constructor)
#define Writer_004c0630 Class_004c0630
#endif
#if VERSION > 8
#include "common/through.h"
#endif

extern "C" void FUN_004bb6a0(const char *fmt, ...);
#if VERSION >= V1_0_0_26
int g_00650314 =
#include "00650314.h"
;
#else
int g_00650314 =
#include "00650314.h"
;
#endif
// The saved-game stream writer (src/cglib/Archives.cpp): the stream, an error and whether it owns the stream.
class Writer_004c0630 {
public:
#if VERSION > 8
#elif VERSION > 7
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0), m_0c(0) {}
#else
    Writer_004c0630(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Writer_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
    void *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

// The matching reader.
class Reader_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
    Reader_004c0d80(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Reader_004c0d80(void *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Reader_004c0d80();
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(unsigned long *v);
    void *m_00;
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

// The base (src/rgs/RGSLayoutNode.cpp has another view of it): one virtual function, a plain destructor.
class RGSNode {
public:
    RGSNode();
    RGSNode(unsigned a, void *b);
    RGSNode(const RGSNode &o);
#if VERSION > 7
    virtual ~RGSNode();
#else
    ~RGSNode();
#endif
    RGSNode &operator=(const RGSNode &o);
    virtual void V0();
    int m_04;
    int m_08;
};

class RGSDistNode : public RGSNode {
public:
    RGSDistNode();
    RGSDistNode(const RGSDistNode &o);
    RGSDistNode(unsigned a, int b, int c, void *d, char e);
#if VERSION > 7
    virtual ~RGSDistNode();
#else
    ~RGSDistNode();
#endif
    RGSDistNode &operator=(const RGSDistNode &o);
    bool FUN_005a4890(int v);
    bool FUN_005a48a0(int v);
    int FUN_005a48b0();
    int FUN_005a48c0();
    char FUN_005a48d0();
    bool FUN_005a48e0(char v);
#if VERSION > 8
    bool operator==(const RGSDistNode &o) const;
#endif
    virtual void V0();
    int m_0c;
    int m_10;
    char m_14;
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};

// FUNCTION 0x005a4620
RGSDistNode::RGSDistNode()
    : m_14(1), m_0c(0), m_10(0)
#if VERSION >= V1_0_0_26
    , v26_18(0)
#endif
{
}

// FUNCTION 0x005a4640
RGSDistNode::RGSDistNode(const RGSDistNode &o)
    : RGSNode(o), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14)
#if VERSION >= V1_0_0_26
    , v26_18(o.v26_18)
#endif
{
}

// FUNCTION 0x005a4670
RGSDistNode::RGSDistNode(unsigned a, int b, int c, void *d, char e)
    : RGSNode(a, d), m_10(b), m_0c(c), m_14(e)
#if VERSION >= V1_0_0_26
    , v26_18(0)
#endif
{
}

// FUNCTION 0x005a46b0
RGSDistNode::~RGSDistNode()
{
}

// FUNCTION 0x005a46c0
RGSDistNode &RGSDistNode::operator=(const RGSDistNode &o)
{
    if (this != &o) {
        RGSNode::operator=(o);
        m_0c = o.m_0c;
        m_10 = o.m_10;
        m_14 = o.m_14;
#if VERSION >= V1_0_0_26
        v26_18 = o.v26_18;
#endif
    }
    return *this;
}

// FUNCTION 0x005a46f0
void *FUN_005a46f0(void *s, RGSDistNode *r)
{
#if VERSION > 8
    Writer_004c0630 w = { Through((Class_Stream_004c0dc0 *)s), 0, 0, 0 };         // (no copy of a constructor in the program)
#else
    Writer_004c0630 w(s);
#endif
    w.FUN_004c0750(r->m_04);
    w.FUN_004c07a0(r->m_08);
    w.FUN_004c07a0(r->m_0c);
    w.FUN_004c07a0(r->m_10);
    if (r->m_14)
        w.FUN_004c07a0(1);
    else
        w.FUN_004c07a0(0);
#if VERSION >= V1_0_0_26
    w.FUN_004c07a0(r->v26_18);
#endif
    return s;
}

// FUNCTION 0x005a47a0
void *FUN_005a47a0(void *s, RGSDistNode *r)
{
#if VERSION > 8
    Reader_004c0d80 rd((std::istream *)Through((Class_Stream_004c0dc0 *)s));        // (Through is FITTED for the order of the functions)
#else
    Reader_004c0d80 rd(s);
#endif
#if VERSION >= V1_0_0_26
    if (g_00650314 == 0x33434752) {
        rd.FUN_004c0e00(&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
        int flag;
        rd.FUN_004c0e50((unsigned long *)&flag);
        if (flag != 0)
            r->m_14 = 1;
        else
            r->m_14 = 0;
        int extra;
        rd.FUN_004c0e50((unsigned long *)&extra);
        r->v26_18 = extra;
    } else if (g_00650314 == 0x32434752) {
        rd.FUN_004c0e00(&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
        int flag;
        rd.FUN_004c0e50((unsigned long *)&flag);
        if (flag != 0)
            r->m_14 = 1;
        else
            r->m_14 = 0;
    } else {
        rd.FUN_004c0e00(&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
    }
#else
    if (g_00650314 == 0x31434752) {
        rd.FUN_004c0e00(&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
    } else {
        rd.FUN_004c0e00(&r->m_04);
        rd.FUN_004c0e50((unsigned long *)&r->m_08);
        rd.FUN_004c0e50((unsigned long *)&r->m_0c);
        rd.FUN_004c0e50((unsigned long *)&r->m_10);
        int flag;
        rd.FUN_004c0e50((unsigned long *)&flag);
        if (flag != 0)
            r->m_14 = 1;
        else
            r->m_14 = 0;
    }
#endif
    return s;
}

// FUNCTION 0x005a4890
bool RGSDistNode::FUN_005a4890(int v)
{
    m_10 = v;
    return true;
}

// FUNCTION 0x005a48a0
bool RGSDistNode::FUN_005a48a0(int v)
{
    m_0c = v;
    return true;
}

// FUNCTION 0x005a48b0
int RGSDistNode::FUN_005a48b0()
{
    return m_10;
}

// FUNCTION 0x005a48c0
int RGSDistNode::FUN_005a48c0()
{
    return m_0c;
}

// FUNCTION 0x005a48d0
char RGSDistNode::FUN_005a48d0()
{
    return m_14;
}

// FUNCTION 0x005a48e0
bool RGSDistNode::FUN_005a48e0(char v)
{
    m_14 = v;
    return true;
}

// FUNCTION 0x005a48f0
void RGSDistNode::V0()
{
    RGSNode::V0();
    FUN_004bb6a0("type: Dist frag : %d  freq : %d ", m_0c, m_10);
}

#if VERSION > 8
// FUNCTION v1522 0x0053dcd0
bool RGSDistNode::operator==(const RGSDistNode &o) const
{
    return m_04 == o.m_04 && m_08 == o.m_08 && m_0c == o.m_0c && m_10 == o.m_10 && m_14 == o.m_14 && v26_18 == o.v26_18;
}
#endif
