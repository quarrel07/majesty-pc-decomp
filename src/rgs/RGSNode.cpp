// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj500 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004bb6a0 _FUN_004bb6a0

#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"

extern "C" void FUN_004bb6a0(const char *fmt, ...);
char *FUN_004dc960(unsigned tag, char *out);

// A record with a node id (tag) and one more word; the base of RGSDistNode (RGSDistNode.cpp)
// and RGSLayoutNode (RGSLayoutNode.cpp).
class RGSNode {
public:
    RGSNode();
    RGSNode(const RGSNode &o);
    RGSNode(unsigned a, void *b);
#if VERSION > 7
    virtual ~RGSNode();
#else
    ~RGSNode();
#endif
    void *FUN_005abfe0();
    bool FUN_005abff0(void *v);
    unsigned FUN_005ac000() const;
    void FUN_005ac010(unsigned v);
    RGSNode &operator=(const RGSNode &o);
    virtual void V0();
    unsigned m_04;
    void *m_08;
};

// FUNCTION 0x005abf70
RGSNode::RGSNode()
    : m_04('ENON'), m_08(0)
{
}

// FUNCTION 0x005abf90
RGSNode::RGSNode(const RGSNode &o)
    : m_04(o.m_04), m_08(o.m_08)
{
}

// FUNCTION 0x005abfb0
RGSNode::RGSNode(unsigned a, void *b)
    : m_04(a), m_08(b)
{
}

// FUNCTION 0x005abfd0
RGSNode::~RGSNode()
{
}

// FUNCTION 0x005abfe0
void *RGSNode::FUN_005abfe0()
{
    return m_08;
}

// FUNCTION 0x005abff0
bool RGSNode::FUN_005abff0(void *v)
{
    m_08 = v;
    return true;
}

// FUNCTION 0x005ac000
unsigned RGSNode::FUN_005ac000() const
{
    return m_04;
}

// FUNCTION 0x005ac010
void RGSNode::FUN_005ac010(unsigned v)
{
    m_04 = v;
}

// FUNCTION 0x005ac020
RGSNode &RGSNode::operator=(const RGSNode &o)
{
    if (this != &o) {
        m_08 = o.m_08;
        m_04 = o.m_04;
    }
    return *this;
}

// FUNCTION 0x005ac040
void RGSNode::V0()
{
    char id[40];
    FUN_004dc960(m_04, id);
    FUN_004bb6a0("\nNode Id = %s", id);
}
