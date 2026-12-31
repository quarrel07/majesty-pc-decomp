// The 16.16 fixed point number of PathGrid.cpp.
#ifndef OBJ_0055C980_FIX_H
#define OBJ_0055C980_FIX_H

extern "C" int __stdcall FUN_004c8a99(int a, int b);
extern "C" int __stdcall FUN_004c8a80(int a, int b);
#if VERSION > 7
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define FIXSQRT_LATER if (0) Point2();       // FITTED: makes no code; the function stands behind the templates
#endif
#include "common/fixsqrt.h"
#else
extern "C" int FUN_004c89c0(int a, int b);
#endif

struct Fix {                    // a 16.16 fixed point number
    Fix() {}
    Fix(int n) { v = n << 16; }
    Fix(const Fix &o) { v = o.v; }
    Fix &operator=(const Fix &o) { v = o.v; return *this; }
    Fix operator+(const Fix &o) const { Fix r; r.v = o.v + v; return r; }
    Fix operator-(const Fix &o) const { Fix r; r.v = v - o.v; return r; }
    Fix operator*(const Fix &o) const { Fix r; r.v = FUN_004c8a80(v, o.v); return r; }
    Fix operator/(const Fix &o) const { Fix r; r.v = FUN_004c8a99(v, o.v); return r; }
    Fix operator-() const;
    Fix &operator*=(const Fix &o);
    Fix &operator/=(const Fix &o);
    bool operator>(const Fix &o) const { return v > o.v; }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    bool operator<=(const Fix &o) const { return v <= o.v; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    bool operator<=(const Fix &o) const { if (0) Point2(); return v <= o.v; }       // (FITTED, the same)
#endif
    bool operator==(const Fix &o) const { return v == o.v; }
    Fix &operator+=(const Fix &o) { v += o.v; return *this; }
    int Raw() const { return v; }
    bool operator<(const Fix &o) const { return v < o.v; }
    int v;
};

#endif
