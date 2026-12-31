// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj417 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <windows.h>

// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z

// The count of references behind a handle: it says when the last one goes.
class Member_0057cc60 {
public:
    Member_0057cc60();
    Member_0057cc60(const Member_0057cc60 &o);
    ~Member_0057cc60();
    bool FUN_0057cc80();
    bool FUN_0057cc90(const Member_0057cc60 &o);
    long *m_00;
};

// FUNCTION 0x0057cc10
Member_0057cc60::Member_0057cc60()
{
    m_00 = new long(1);
}

// FUNCTION 0x0057cc40
Member_0057cc60::Member_0057cc60(const Member_0057cc60 &o)
{
    m_00 = o.m_00;
    InterlockedIncrement(m_00);
}

// FUNCTION 0x0057cc60
Member_0057cc60::~Member_0057cc60()
{
    if (InterlockedDecrement(m_00) == 0)
        delete m_00;
}

// FUNCTION 0x0057cc80
bool Member_0057cc60::FUN_0057cc80()
{
    return *m_00 == 1;
}

// FUNCTION 0x0057cc90
bool Member_0057cc60::FUN_0057cc90(const Member_0057cc60 &o)
{
    InterlockedIncrement(o.m_00);
    if (InterlockedDecrement(m_00) == 0) {
        delete m_00;
        m_00 = o.m_00;
        return true;
    }
    m_00 = o.m_00;
    return false;
}

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct Number_v1522 {
    void Set(int n);
    char m_00[0x40];
    int m_40;
};

// FUNCTION v1522 0x00605ec0
void Number_v1522::Set(int n)
{
    m_40 = n;
}
#endif
