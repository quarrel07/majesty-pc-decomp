// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj352 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"

// A named entry (only its destructor is in this object).
class Class_0053a2b0 {
public:
    ~Class_0053a2b0();
    int m_00;
    CYString m_04;
};

// A clock that can be stopped: the time kept, when it last started, and the time it shows.
class Clock_0053b0c0 {
public:
    Clock_0053b0c0();
    Clock_0053b0c0(int t);
    void FUN_0053b0c0(int t);
    void FUN_0053b0e0(int t);
    void FUN_0053b100(int t);
    int m_00;
    int m_04;
    int m_08;
};

int gG_006fa894;      // the game clock

// FUNCTION 0x0053b090
Clock_0053b0c0::Clock_0053b0c0()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x0053b0a0
Clock_0053b0c0::Clock_0053b0c0(int t)
{
    m_00 = 0;
    m_04 = t;
    m_08 = 0;
}

// FUNCTION 0x0053b0c0
void Clock_0053b0c0::FUN_0053b0c0(int t)
{
    m_00 = m_08 - m_04 + t;
}

// FUNCTION 0x0053b0e0
void Clock_0053b0c0::FUN_0053b0e0(int t)
{
    m_08 += t - m_04;
    m_04 = t;
}

// FUNCTION 0x0053b100
void Clock_0053b0c0::FUN_0053b100(int t)
{
    m_04 = t;
}
