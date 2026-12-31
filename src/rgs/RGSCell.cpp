// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj502 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <iostream>
#include "common/angle.h"

// A map cell's contents: a four-character tag ('NONE' when empty) and its kind (0 or 7).
class RGSCell {
public:
#if VERSION > V1_0_0_26      // in the class since
    RGSCell(int tag, int kind);
    void FUN_005ad120(int tag) { m_00 = tag; }
    int FUN_005ad130() { return m_00; }
    int FUN_005ad140() { return m_04; }
    void FUN_005ad150(int kind) { m_04 = kind; }
#else
    RGSCell(int tag, int kind);
    ~RGSCell();
    void FUN_005ad120(int tag);
    int FUN_005ad130();
    int FUN_005ad140();
    void FUN_005ad150(int kind);
#endif
    RGSCell();
    RGSCell(const RGSCell &o);
    RGSCell &operator=(const RGSCell &o);
    int m_00;
    int m_04;
};

// FUNCTION 0x005ad090
RGSCell::RGSCell()
{
    m_00 = 0x454e4f4e;
    m_04 = 7;
}

// FUNCTION 0x005ad0a0
RGSCell::RGSCell(const RGSCell &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
}

#if VERSION > V1_0_0_26
// FUNCTION v28 0x005c9780
RGSCell::RGSCell(int tag, int kind)
{
    m_00 = tag;
    m_04 = kind;
}
#endif

#if VERSION <= V1_0_0_26
// FUNCTION 0x005ad0c0
RGSCell::RGSCell(int tag, int kind)
{
    m_00 = tag;
    m_04 = kind;
    if (kind != 0 && kind != 7)
        m_04 = 7;
}

// FUNCTION 0x005ad0f0
RGSCell::~RGSCell()
{
}
#endif

// FUNCTION 0x005ad100
RGSCell &RGSCell::operator=(const RGSCell &o)
{
    if (this != &o) {
        m_00 = o.m_00;
        m_04 = o.m_04;
    }
    return *this;
}

#if VERSION <= V1_0_0_26
// FUNCTION 0x005ad120
void RGSCell::FUN_005ad120(int tag)
{
    m_00 = tag;
}

// FUNCTION 0x005ad130
int RGSCell::FUN_005ad130()
{
    return m_00;
}

// FUNCTION 0x005ad140
int RGSCell::FUN_005ad140()
{
    return m_04;
}

// FUNCTION 0x005ad150
void RGSCell::FUN_005ad150(int kind)
{
    m_04 = kind;
}
#endif
