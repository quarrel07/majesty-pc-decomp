// CL_FLAGS: /O2 /GX /Ob2 /YX

#include <iostream>
#include "common/angle.h"

// A record of ten ints and a flag byte.
struct Src_004cebe0 {
    char m_pad[0x14];
    unsigned m_14;
    char m_pad2[0x20 - 0x18];
    int m_20;
};

class Class_004ceb30 {
public:
    Class_004ceb30();
    Class_004ceb30(const Class_004ceb30 &o);
    Class_004ceb30(int a, int b, int c);
    Class_004ceb30 *FUN_004cebe0(Src_004cebe0 *s, Class_004ceb30 *o, int d);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    char m_28;
};

// FUNCTION 0x004ceb30
Class_004ceb30::Class_004ceb30()
{
    m_00 = -1;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_28 = 0;
}

// FUNCTION 0x004ceb60
Class_004ceb30::Class_004ceb30(const Class_004ceb30 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
}

// FUNCTION 0x004cebb0
Class_004ceb30::Class_004ceb30(int a, int b, int c)
{
    m_00 = a;
    m_04 = b;
    m_08 = 0;
    m_0c = c;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_28 = 0;
}

// FUNCTION 0x004cebe0
Class_004ceb30 *Class_004ceb30::FUN_004cebe0(Src_004cebe0 *s, Class_004ceb30 *o, int d)
{
    if (o != 0) {
        m_00 = o->m_00;
        m_04 = o->m_04;
        m_08 = o->m_08;
        m_0c = o->m_0c;
        m_1c = o->m_1c;
        m_10 = o->m_10;
        m_14 = o->m_14;
        m_18 = o->m_18;
        m_20 = o->m_20;
        m_24 = o->m_24;
        m_28 = o->m_28;
    } else {
#if VERSION > 8
        m_00 = d;
        m_04 = 0;
#else
        m_04 = 0;
        m_00 = d;
#endif
        m_08 = 0;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_0c = 0;
        m_1c = 0;
        m_28 = 0;
    }
    if (m_00 == -1) {
        int t = s->m_20;
        m_00 = t;
        if (t == 5) {
            if ((s->m_14 & 0x1f00) != 0) {
                m_04 = ((int)s->m_14 >> 8 & 0x1f) - 1;
                if (m_04 < 0)
                    m_04 = 0;
                else if (m_04 > 8)
                    m_04 = 8;
            }
        } else if (t == 8) {
            unsigned v = (int)s->m_14 >> 8 & 0x1f;
            m_04 = v;
            if (v != 0)
                m_04 = v - 10;
        }
    }
    return this;
}
