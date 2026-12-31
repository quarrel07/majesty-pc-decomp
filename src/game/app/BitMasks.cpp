// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a table of eight 32-bit masks, one bit marking the current word.

#include <iostream>
#include "common/angle.h"

class Masks_004b03d0 {
public:
    Masks_004b03d0();
#if VERSION > 8
    bool FUN_004b0430(int bit, int idx);
#else
    int FUN_004b0430(int bit, int idx);
#endif
    int FUN_004b0450(int bit);
    void FUN_004b0480(int bit, int idx);
    int FUN_004b04c0();
    unsigned m_00[8];
};

// FUNCTION 0x004b03d0
Masks_004b03d0::Masks_004b03d0()
{
#if VERSION > 8
    memset(m_00, 0, sizeof(m_00));
#else
    for (int k = 0; k < 8; k++)
        m_00[k] = 0;
#endif
    m_00[0] = 0xffffffff;
    FUN_004b0480(7, FUN_004b04c0());
}

#if VERSION > 8
// FUNCTION v1522 0x0050ccf0
bool Masks_004b03d0::FUN_004b0430(int bit, int idx)
{
    return (m_00[idx] & (1 << bit)) ? true : false;
}
#else
// FUNCTION 0x004b0430
#if VERSION > 8
bool Masks_004b03d0::FUN_004b0430(int bit, int idx)
#else
int Masks_004b03d0::FUN_004b0430(int bit, int idx)
#endif
{
#if VERSION > 8
    if (m_00[idx] & (1 << bit))
        return true;
    return false;
#else
    return (m_00[idx] & (1 << bit)) != 0;
#endif
}
#endif

// FUNCTION 0x004b0450
int Masks_004b03d0::FUN_004b0450(int bit)
{
    for (int i = 0; i < 8; i++)
#if VERSION > 8
        if (m_00[i] & (1 << bit))
#else
        if (FUN_004b0430(bit, i))
#endif
            return i;
    return 0;
}

// FUNCTION 0x004b0480
void Masks_004b03d0::FUN_004b0480(int bit, int idx)
{
    int i = FUN_004b0450(bit);
    m_00[i] &= ~(1 << bit);
    m_00[idx] |= 1 << bit;
}

// FUNCTION 0x004b04c0
int Masks_004b03d0::FUN_004b04c0()
{
#if VERSION > 8
    for (int i = 0; i < 8; i++)
        if (m_00[i] == 0)
#else
    const unsigned *p = m_00;
    for (int i = 0; i < 8; i++, p++)
        if (*p == 0)
#endif
            return i;
    return 0;
}
