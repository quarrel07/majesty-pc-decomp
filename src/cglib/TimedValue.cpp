// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a timed value (a flag, a count, a start time and a state).
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <mmsystem.h>

// The archive (src/cglib/Archives.cpp).
class Class_004c0630 {
public:
    int FUN_004c0b20(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0d10();
};

class Class_005016b0 {
public:
    void FUN_005016b0(Class_004c0630 *ar, int kind);
};
extern Class_005016b0 gH_00697c04;
extern Class_005016b0 gH_00697bf8;

class Class_0050c000 {
public:
    Class_0050c000();
    bool FUN_0050c020();
    void FUN_0050c050(const Class_0050c000 *o);
    void FUN_0050c080(Class_004c0630 *ar);
    int m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
};

// FUNCTION 0x0050c000
Class_0050c000::Class_0050c000()
{
    m_00 = 0;
    m_0c = 1;
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x0050c020
bool Class_0050c000::FUN_0050c020()
{
    if (timeGetTime() - m_08 >= m_04) {
        m_08 = timeGetTime();
        return true;
    }
    return false;
}

// FUNCTION 0x0050c050
void Class_0050c000::FUN_0050c050(const Class_0050c000 *o)
{
    m_00 = o->m_00;
    if (m_00 == 0)
        m_0c |= 1;
    m_04 = o->m_04;
    m_0c = o->m_0c;
}

// FUNCTION 0x0050c080
void Class_0050c000::FUN_0050c080(Class_004c0630 *ar)
{
    if (m_00 != 0 && !(m_0c & 1)) {
        ar->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(ar, 0xf);
        ar->FUN_004c0c20();
        gH_00697bf8.FUN_005016b0(ar, m_00);
        ar->FUN_004c0c70();
        if (m_04 != 0 && m_00 != 1) {
            ar->FUN_004c0d10();
            gH_00697c04.FUN_005016b0(ar, 0xe);
            ar->FUN_004c0c20();
            ar->FUN_004c0b20(m_04);
            ar->FUN_004c0c70();
        }
    }
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0058c3a0 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x0058c3a0
int Part_v902_0058c3a0::Get() const
{
    return m_00;
}
#endif
