// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX+
// Object obj339 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// The reader of the saved game's data (declared the same in BuildingDesc.cpp).
class Reader_004c0dc0 {
public:
    void FUN_004c0dc0(void *buf, int n);
};

// The writer of the saved game's data (declared the same in Archives.cpp).
class Writer_004c0630 {
public:
    int FUN_004c0630();
};

// Two numbers kept together (0x527690 writes them, 0x5276d0 reads them).
struct Pair_00527690 {
    Pair_00527690() : x(0), y(0) {}
    bool FUN_00527690(Writer_004c0630 *w);
    bool FUN_005276d0(Reader_004c0dc0 *r);
#if VERSION > 8
    float x, y;
#else
    int x, y;
#endif
};

// What a light looks like: its kind, strength and color first (saved by 0x525c60, read by 0x525ca0).
class Class_00525b20 {
public:
    Class_00525b20(Reader_004c0dc0 *r);
    bool FUN_00525b20(Writer_004c0630 *w);
    bool FUN_00525b60(Reader_004c0dc0 *r);
    bool FUN_00525c60(Writer_004c0630 *w);
    bool FUN_00525ca0(Reader_004c0dc0 *r);
    int m_00;
    float m_04;
    unsigned m_08;
    Pair_00527690 m_0c;
    Pair_00527690 m_14;
};

// FUNCTION 0x00525ac0
Class_00525b20::Class_00525b20(Reader_004c0dc0 *r) : m_00(1), m_04(1.0f), m_08(0x80ffffff)
{
    FUN_00525b60(r);
}

// FUNCTION 0x00525b20
bool Class_00525b20::FUN_00525b20(Writer_004c0630 *w)
{
    if (!FUN_00525c60(w) || !m_0c.FUN_00527690(w))
        return false;
    return m_14.FUN_00527690(w);
}

// FUNCTION 0x00525b60
bool Class_00525b20::FUN_00525b60(Reader_004c0dc0 *r)
{
    if (!FUN_00525ca0(r) || !m_0c.FUN_005276d0(r))
        return false;
    return m_14.FUN_005276d0(r);
}
