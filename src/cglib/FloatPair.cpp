// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj343 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// The reader of the saved game's data (declared the same in Vertex3D.cpp).
class Reader_004c0dc0 {
public:
    int FUN_004c0dc0(void *buf, int n);
    int FUN_004c0d80();
};

// The writer of the saved game's data (declared the same in Vertex3D.cpp).
class Writer_004c0630 {
public:
    int FUN_004c08f0(const void *p, int n);
    int FUN_004c0630();
};

// Two numbers kept together (declared in Vertex3D.cpp, which also has its inline zeroing constructor).
struct Pair_00527690 {
    Pair_00527690(Reader_004c0dc0 *r);
    bool FUN_00527690(Writer_004c0630 *w);
    bool FUN_005276d0(Reader_004c0dc0 *r);
#if VERSION > 8
    float x, y;
#else
    int x, y;
#endif
};

#if VERSION <= 8
// FUNCTION 0x00527650
Pair_00527690::Pair_00527690(Reader_004c0dc0 *r)
{
#if VERSION > 8
    float v[2];
#else
    int v[2];
#endif
    r->FUN_004c0dc0(v, 8);
    x = v[0];
    y = v[1];
    r->FUN_004c0d80();
}
#endif

// FUNCTION 0x00527690
bool Pair_00527690::FUN_00527690(Writer_004c0630 *w)
{
#if VERSION > 8
    float v[2];
#else
    int v[2];
#endif
    v[0] = x;
    v[1] = y;
    w->FUN_004c08f0(v, 8);
    return w->FUN_004c0630() == 0;
}

// FUNCTION 0x005276d0
bool Pair_00527690::FUN_005276d0(Reader_004c0dc0 *r)
{
#if VERSION > 8
    float v[2];
#else
    int v[2];
#endif
    r->FUN_004c0dc0(v, 8);
    x = v[0];
    y = v[1];
    return r->FUN_004c0d80() == 0;
}

#if VERSION > 8
// FUNCTION 0x00527650
Pair_00527690::Pair_00527690(Reader_004c0dc0 *r)
{
#if VERSION > 8
    float v[2];
#else
    int v[2];
#endif
    r->FUN_004c0dc0(v, 8);
    x = v[0];
    y = v[1];
    r->FUN_004c0d80();
}
#endif
