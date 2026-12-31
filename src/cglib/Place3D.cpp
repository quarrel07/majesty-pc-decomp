// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX+
// Object obj340 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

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

// A place on the map (declared the same in Vertex3D.cpp).
struct Place_00514ef0 {
    Place_00514ef0(Reader_004c0dc0 *r);
    bool FUN_00525c60(Writer_004c0630 *w);
    bool FUN_00525ca0(Reader_004c0dc0 *r);
#if VERSION > 8
    int x;
    float y;                 // The forms below are FITTED: copied as a float, the two others as numbers
    int z;
#else
    int x, y, z;
#endif
};

#if VERSION > 8
struct Copy {
    int x;
    float y;
    int z;
};
#endif

#if VERSION <= 8
// FUNCTION 0x00525c20
Place_00514ef0::Place_00514ef0(Reader_004c0dc0 *r)
{
#if VERSION > 8
    Copy v;
    r->FUN_004c0dc0(&v, 12);
    x = v.x;
    y = v.y;
    z = v.z;
#else
    int v[3];
    r->FUN_004c0dc0(v, 12);
    x = v[0];
    y = v[1];
    z = v[2];
#endif
    r->FUN_004c0d80();
}
#endif

// FUNCTION 0x00525c60
bool Place_00514ef0::FUN_00525c60(Writer_004c0630 *w)
{
#if VERSION > 8
    Copy v;
    v.x = x;
    v.y = y;
    v.z = z;
    w->FUN_004c08f0(&v, 12);
#else
    int v[3];
    v[0] = x;
    v[1] = y;
    v[2] = z;
    w->FUN_004c08f0(v, 12);
#endif
    return w->FUN_004c0630() == 0;
}

// FUNCTION 0x00525ca0
bool Place_00514ef0::FUN_00525ca0(Reader_004c0dc0 *r)
{
#if VERSION > 8
    Copy v;
    r->FUN_004c0dc0(&v, 12);
    x = v.x;
    y = v.y;
    z = v.z;
#else
    int v[3];
    r->FUN_004c0dc0(v, 12);
    x = v[0];
    y = v[1];
    z = v[2];
#endif
    return r->FUN_004c0d80() == 0;
}

#if VERSION > 8
// FUNCTION 0x00525c20
Place_00514ef0::Place_00514ef0(Reader_004c0dc0 *r)
{
#if VERSION > 8
    Copy v;
    r->FUN_004c0dc0(&v, 12);
    x = v.x;
    y = v.y;
    z = v.z;
#else
    int v[3];
    r->FUN_004c0dc0(v, 12);
    x = v[0];
    y = v[1];
    z = v[2];
#endif
    r->FUN_004c0d80();
}
#endif
