// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj328 of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include <math.h>
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

extern "C" {
float gF_006981e8[257];
}
extern "C" {
float g_006985f0[257];
}

// FUNCTION 0x00521f10
void FUN_00521f10()
{
    for (int i = 0; i <= 256; i++) {
#if VERSION > 8
        float a = (float)(i << 1) * 3.14159265f * (1.0f / 256.0f);
#else
        float a = (float)(i << 1) * 3.14159265f;
        a *= (1.0f / 256.0f);
#endif
        gF_006981e8[i] = (float)cos(a);
        g_006985f0[i] = (float)sin(a);
    }
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
class Class_005fab70 {
public:
    Class_005fab70 &operator=(const Class_005fab70 &o);
    char m_00[0x30];
};
// Copies out of a header there; of which class is not known (FITTED).
struct Part_v1522_006b1610 {
    void Get(Class_005fab70 *to) const;
    Class_005fab70 m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006b1610
void Part_v1522_006b1610::Get(Class_005fab70 *to) const
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    *to = m_00;
}
#endif

struct Part_v1522_006b1620 {
    void Get(Class_005fab70 *to) const;
    char m_00[0x30];
    Class_005fab70 m_30;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006b1620
void Part_v1522_006b1620::Get(Class_005fab70 *to) const
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    *to = m_30;
}
#endif
#endif
