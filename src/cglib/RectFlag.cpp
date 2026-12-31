// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a record of five integers (a rectangle and a flag).

#include <iostream>
#include "common/angle.h"

class Archive_004c0dc0 {
public:
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c08f0(void *p, int n);
};

class Class_0050c470 {
public:
    Class_0050c470(int a, int b, int c, int d, int e);
    Class_0050c470(const Class_0050c470 &o);
    Class_0050c470(const Class_0050c470 *p);
    bool FUN_0050c470(Archive_004c0dc0 *ar);
    bool FUN_0050c4c0(Archive_004c0dc0 *ar);
    void FUN_0050c5a0(int a, int b, int c, int d, int e);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// FUNCTION 0x0050c470
bool Class_0050c470::FUN_0050c470(Archive_004c0dc0 *ar)
{
    int t[5];
    if (ar->FUN_004c0dc0(t, 0x14) == 0) {
        m_00 = t[0];
        m_04 = t[1];
        m_08 = t[2];
        m_0c = t[3];
        m_10 = t[4];
        return true;
    }
    return false;
}

// FUNCTION 0x0050c4c0
bool Class_0050c470::FUN_0050c4c0(Archive_004c0dc0 *ar)
{
    int t[5];
    t[0] = m_00;
    t[1] = m_04;
    t[2] = m_08;
    t[3] = m_0c;
    t[4] = m_10;
    return ar->FUN_004c08f0(t, 0x14) == 0 ? true : false;
}

#if VERSION <= 8
// FUNCTION 0x0050c500
Class_0050c470::Class_0050c470(int a, int b, int c, int d, int e)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_10 = e;
}
#endif

// FUNCTION 0x0050c530
Class_0050c470::Class_0050c470(const Class_0050c470 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
}

// FUNCTION 0x0050c560
Class_0050c470::Class_0050c470(const Class_0050c470 *p)
{
    if (p) {
        m_00 = p->m_00;
        m_04 = p->m_04;
        m_08 = p->m_08;
        m_0c = p->m_0c;
        m_10 = p->m_10;
    } else {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
    }
}

// FUNCTION 0x0050c5a0
void Class_0050c470::FUN_0050c5a0(int a, int b, int c, int d, int e)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_10 = e;
}

#if VERSION > 8
// FUNCTION 0x0050c500
Class_0050c470::Class_0050c470(int a, int b, int c, int d, int e)
{
    m_00 = a;
    m_04 = b;
    m_08 = c;
    m_0c = d;
    m_10 = e;
}
#endif
