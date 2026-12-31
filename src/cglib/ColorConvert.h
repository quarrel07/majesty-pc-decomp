// Small functions of ColorConvert.cpp in 2018, in a header of the precompiled part: their copies stand at the end of the first round, and who asks for one of them waits a round.
#pragma once
#include "cglib/palettebits_v1512.h"
extern unsigned g_00648dbc[23];
// FUNCTION v1522 0x0068c680
inline float FUN_004c8940(float f)
{
    int u = *(int *)&f;
    int e = ((u >> 23) & 0xff) - 0x7f;
    if (e < 0)
        return 0.0f;
    if (e >= 0x17)
        return f;
    unsigned r = g_00648dbc[e] & u;
    return *(float *)&r;
}

// (the test of a palette's marks: src/cglib/palettebits_v1512.h)
// FUNCTION v1522 0x0068c6b0
inline int Bits_v1512_0052ed10::Off(int i) const
{
    return (m_00[i >> 3] & (1 << (i & 7))) == 0;
}

// (named as in CYDialogComboboxItem.cpp, whose object needs the copy: LIKELY one class, or one of its many twins)
struct Class_Sub_004dd440 {
    int Frame() const;
    char m_00[0x14];
    int m_14;
};
// FUNCTION v1522 0x0068c6e0
inline int Class_Sub_004dd440::Frame() const
{
    return m_14;
}

// FUNCTION v1522 0x0068c6f0
inline float Floor(float f)
{
    int i = (int)f;
    float r = (float)i;
    return f == r ? f : f > 0.0f ? r : (float)(i - 1);
}
