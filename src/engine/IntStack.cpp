// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a growable stack of ints.
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPAX0I@Z
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

void __stdcall FUN_004d2eeb(void *src, void *dst, unsigned size);

class IntStack_0059b710 {
public:
    IntStack_0059b710();
    void FUN_0059b720();
    int FUN_0059b740();
    void FUN_0059b760(int v);
    bool FUN_0059b780(int start, int n, int step);
    int m_00;
    int m_04;
    int *m_08;
};

// FUNCTION 0x0059b710
IntStack_0059b710::IntStack_0059b710()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
}

// FUNCTION 0x0059b720
void IntStack_0059b710::FUN_0059b720()
{
    if (m_08)
        free(m_08);
    m_08 = 0;
}

// FUNCTION 0x0059b740
int IntStack_0059b710::FUN_0059b740()
{
    if (m_04) {
        m_04--;
        return m_08[m_04];
    }
    return 0;
}

// FUNCTION 0x0059b760
void IntStack_0059b710::FUN_0059b760(int v)
{
    m_08[m_04] = v;
    m_04++;
}

// FUNCTION 0x0059b780
bool IntStack_0059b710::FUN_0059b780(int start, int n, int step)
{
    int *p = (int *)malloc((m_00 + n) * 4);
    if (p) {
        if (m_08) {
            FUN_004d2eeb(m_08, p, m_00 << 2);
            free(m_08);
        }
        m_08 = p;
        int *q = p + m_04;
        m_04 += n;
        m_00 += n;
        while (n-- != 0) {
            *q = start;
            q++;
            start += step;
        }
        return true;
    }
    return false;
}
#if VERSION > 8

// The units of one cell of the path grid: takes out the i-th of the eight.
struct CellList {
#if VERSION > 8
    // FUNCTION v1522 0x005dfeb0
    void RemoveAt(int i)
    {
        for (; i < 7; i++) {
            if ((v[i] = v[i + 1]) == 0)
                return;
        }
        v[7] = 0;
    }
#else
    void RemoveAt(int i);
#endif
    class UnitObj *v[8];
};

#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00631670 {
    int *f();
    char pad0[0x4];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00631670
int *Small_v1522_00631670::f()
{
    return &m;
}
#endif
#endif
