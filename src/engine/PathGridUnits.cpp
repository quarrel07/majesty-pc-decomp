// CL_FLAGS: /O2 /GX /Ob2
// The units of one cell of the path grid: the five functions in front of the grid's own (object 381). That they are an object of their own is INFERRED:
// 005e0340 calls 005dfeb0 without using what the compiler knows of a function of the same file (with both in one file it does not match).
#include "common/version.h"
#if VERSION > 8
// The units of one cell: takes out the i-th of the eight.
struct CellList {
    void RemoveAt(int i);
    class UnitObj *v[8];
};
struct Small_v1522_005dfe70 {
    void *f();
    void *m;
};

// FUNCTION v1522 0x005dfe70
void *Small_v1522_005dfe70::f()
{
    return m;
}

struct Small_v1522_005dfe80 {
    int f();
    void *m[8];
};

// FUNCTION v1522 0x005dfe80
int Small_v1522_005dfe80::f()
{
    int i;
    for (i = 0; i < 8; i++) {
        if (m[i] == 0)
            break;
    }
    return i;
}

// Two functions that nothing calls; whose they are: NOT KNOWN.
struct Small_v1522_005dfe90 {
    void f(void *p);
    void *m[8];
};

// FUNCTION v1522 0x005dfe90
void Small_v1522_005dfe90::f(void *p)
{
    for (int i = 0; i < 8; i++) {
        if (m[i] == 0) {
            m[i] = p;
            return;
        }
    }
}

// FUNCTION v1522 0x005dfeb0
void CellList::RemoveAt(int i)
{
    for (; i < 7; i++) {
        if ((v[i] = v[i + 1]) == 0)
            return;
    }
    v[7] = 0;
}

struct Small_v1522_005dfee0 {
    int f();
    void *m;
};

// FUNCTION v1522 0x005dfee0
int Small_v1522_005dfee0::f()
{
    return m == 0;
}
#endif
