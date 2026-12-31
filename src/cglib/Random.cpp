// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj210 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x007e9b48 ?gA_00656d20@?1??FUNC_004c77b0@@YAPAVClass_004c7710@@XZ@4U?$Seeded_v1522@H@@A
// AT v1522 0x007e9b50 ?$S1@?1??FUNC_004c77b0@@YAPAVClass_004c7710@@XZ@4IA
// AT 0x00656d18 _?$S25@?1??FUNC_004c77b0@@YAPAVClass_004c7710@@XZ@4EA
// AT 0x00656d20 _?gC_00656d20@?1??FUNC_004c77b0@@YAPAVClass_004c7710@@XZ@4V2@A
// AT 0x00656d20 _?gA_00656d20@?1??FUNC_004c77b0@@YAPAVClass_004c7710@@XZ@4V2@A
// AT 0x005e878c _atexit

#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION >= V1_0_0_26 && !SOUNDEDIT
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif

unsigned FUN_00504360();

// The random number generator: its seed and its state.
class Class_004c7710 {
public:
#if VERSION <= 8
    Class_004c7710(int seed) { FUN_004c7790(seed); }
    ~Class_004c7710() {}
#endif
    int FUN_004c7710(int n);
    unsigned FUN_004c7760(unsigned n);
    void FUN_004c7790(int seed);
    int m_00;
    int m_04;
};
#if VERSION > 8
// Its constructor from a number is a class template's (as in src/game/ui/MenuFreestyle.cpp, whose copy the program has: it stands there among the templates')
template <class T>
struct Seeded_v1522 : Class_004c7710 {
    explicit Seeded_v1522(T seed) 
    {
        if (seed == 0)
            seed = FUN_00504360();
        m_00 = seed;
        m_04 = seed;
    }
};
#endif

#if VERSION > 7
#define gC_00656d20 gA_00656d20       // (its name decides its place among the variables)
#endif
// FUNCTION 0x004c7710
int Class_004c7710::FUN_004c7710(int n)
{
    n &= 0x7fffffff;
    m_04 = m_04 * 0x19660d + 0xae135d3;
    m_04 = ((m_04 >> 16) + m_04 ^ 0x6d25) & 0x7fffffff;
    if (n <= 1)
        return 0;
    return m_04 % n;
}

// FUNCTION 0x004c7760
unsigned Class_004c7710::FUN_004c7760(unsigned n)
{
    unsigned s = m_04 * 0x19660d + 0x3c6ef35f;
    m_04 = s;
    n++;
    if (n == 0)
        return s;
    return s % n;
}

// FUNCTION 0x004c7790
void Class_004c7710::FUN_004c7790(int seed)
{
    if (seed == 0)
        seed = FUN_00504360();
#if VERSION > 8
    m_00 = m_04 = seed;
#else
    m_00 = seed;
    m_04 = seed;
#endif
}

// FUNCTION 0x004c77b0
Class_004c7710 *FUNC_004c77b0()
{
#if VERSION > 8
    static Seeded_v1522<int> gC_00656d20(0);
#else
    static Class_004c7710 gC_00656d20(0);
#endif
    return &gC_00656d20;
}
