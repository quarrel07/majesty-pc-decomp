// The numbers and places of src/game/view/MapMouse.cpp: read in its precompiled part from 1.0.0.26 on.
#include "common/version.h"
int __stdcall FUN_004c8a99(int a, int b);
int FUN_004c5b30();
// The map view: turns a point of the screen into a point of the map.
struct Fix {
    int v;
    Fix() {}
    Fix(int a) { v = a << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator/(const Fix &o) const
    {
        Fix r;
        r.v = FUN_004c8a99(v, o.v);
        return r;
    }
};
struct Point3 {
    Fix x, y, z;
    Point3() {}
    Point3(const Point3 &o) { x.v = o.x.v; y.v = o.y.v; z.v = o.z.v; }
#if VERSION < V1_0_0_26
    const Fix &FUN_00421650() const { return x; }
    const Fix &FUN_00421660() const { return y; }
#endif
};
#if VERSION >= V1_0_0_26
struct FixPoint3 : Point3 {     // the same place under the name src/game/app/ScriptOperations.cpp gives it, whose copies of the two LINK keeps
#if VERSION > 8
    __declspec(dllimport) __forceinline const Fix &FUN_00421650() const { return x; }       // FITTED: no copy of it
#else
    const Fix &FUN_00421650() const { return x; }
#endif
    const Fix &FUN_00421660() const { return y; }
};
#else
typedef Point3 FixPoint3;
#endif
