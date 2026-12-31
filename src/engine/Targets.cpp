// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x0055ab10 ?FUN_0055ab10@@YADPAXPAUUnit_0058f3a0@@@Z
// AT v26 0x0056dc80 ?FUN_v26_0056dc80@@YAXPAUUnit_0058f3a0@@0HUPt_0058f3a0b@@HH@Z
// AT 0x0041e5e0 ??0Pt_0058f3a0b@@QAE@ABU0@@Z
// Object obj454 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "common/version.h"

#if VERSION > 8
#define Pt_0058f3a0 Point2              // one type of the program: one name in 2018
#endif
struct Pt_0058f3a0 {
    int x, y;
    Pt_0058f3a0(const Pt_0058f3a0 &o)
    {
        x = o.x;
        y = o.y;
    }
};
struct Pt_0058f3a0b {
    int x, y;
    Pt_0058f3a0b(const Pt_0058f3a0b &o);
};
struct Rect_0058f300 {
    int x0, y0, x1, y1;
};
class Obj_0058f300 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual bool V34(Obj_0058f300 *o);
#if VERSION >= V1_0_0_26
    virtual bool V35();
#endif
    char m_pad[VERSION > 8 ? 0x50 : 0x40];
    int m_44;
};
class Grid_0058f300 {
public:
    Obj_0058f300 *FUN_0055af30(int x, int y);
    void FUN_0055b370(int a, int b, Obj_0058f300 *o, Rect_0058f300 *r);
};

#if VERSION > 8
class Class_0058f4b0_Res {
public:
    char m_pad[0x14];
    class Class_0058f4b0_Info *m_14;
};
class Class_0058f4b0_Info {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x64];
    unsigned m_64;
};
class Class_0058f4b0 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual bool V31(int a);
    virtual bool V32();
    virtual bool V33();
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned char m_64;
    char m_pad2[0x1b];
    Class_0058f4b0_Res *m_80;
};

struct Unit_0058f3a0 {
    char m_pad[0x70];
    int m_60;
    char m_pad2[0x1c];
    int m_88;
    void *m_84;
};
char FUN_0055ab10(void *a, Unit_0058f3a0 *u);
// What a unit weighs against another. (In line everywhere; its body is left behind.)
// FUNCTION v1522 0x006231f0
static int Strength(Unit_0058f3a0 *u)
{
    return FUN_0055ab10(u->m_84, u) ? u->m_60 : 0;
}

// FUNCTION 0x0058f4b0
bool FUN_0058f4b0(Class_0058f4b0 *a, Class_0058f4b0 *b, unsigned flags)
{
    if (a != b && (a->m_80->m_14->m_64 & b->m_80->m_14->m_64 & 0x30) != 0) {
        if ((flags & 0x1000) != 0 && b->V33())
            return false;
        if ((flags & 0x800) != 0)
            return true;
        if ((b->m_64 & 0x10) == 0) {
            if ((flags & 0x400) != 0)
                return true;
            if ((flags & 0x200) != 0)
                return !b->V32();
            if ((flags & 0x100) != 0)
                return b->V31(1);
        }
    }
    return false;
}
#endif

// FUNCTION 0x0058f300
Obj_0058f300 *FUN_0058f300(Grid_0058f300 *g, Obj_0058f300 *self, Pt_0058f3a0 p)
{
    Rect_0058f300 r;
    g->FUN_0055b370(p.x, p.y, self, &r);
    for (int y = r.y0; y < r.y1; y++) {
        for (int x = r.x0; x < r.x1; x++) {
            Obj_0058f300 *o = g->FUN_0055af30(x, y);
#if VERSION >= V1_0_0_26
            if (o != 0 && o != self && o->V35() && !o->V34(self))
#else
            if (o != 0 && o != self && o->m_44 != 0 && !o->V34(self))
#endif
                return o;
        }
    }
    return 0;
}

#if VERSION <= 8
class Class_0058f4b0_Res {
public:
    char m_pad[0x14];
    class Class_0058f4b0_Info *m_14;
};
class Class_0058f4b0_Info {
public:
    char m_pad[VERSION > 8 ? 0x80 : 0x64];
    unsigned m_64;
};
class Class_0058f4b0 {
public:
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual bool V31(int a);
    virtual bool V32();
    virtual bool V33();
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    unsigned char m_64;
    char m_pad2[0x1b];
    Class_0058f4b0_Res *m_80;
};
#endif

#if VERSION <= 8
struct Unit_0058f3a0 {
    char m_pad[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
#if VERSION > 8
    char m_pad2[0x1c];
    int m_88;
#else
    char m_pad2[0x20];
#endif
    void *m_84;
#if VERSION <= 8
    int m_88;
#endif
};
char FUN_0055ab10(void *a, Unit_0058f3a0 *u);
#endif
#if VERSION >= V1_0_0_26
void FUN_v26_0056dc80(Unit_0058f3a0 *a, Unit_0058f3a0 *b, int c, Pt_0058f3a0b q, int d, int e);
#else
void FUN_0058ac10(Unit_0058f3a0 *a, Unit_0058f3a0 *b, int c, Pt_0058f3a0b q, int d, int e);
#endif

#if VERSION > 8
// A cell handed on by its two numbers (the name is made up).
typedef Pt_0058f3a0 PtRef_v1522;
class GE_OrderProcessor {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30(Unit_0058f3a0 *u, PtRef_v1522 q, int a, int b, int c);
};
GE_OrderProcessor *FUN_v26_0059e490();
#endif

// FUNCTION 0x0058f3a0
bool FUN_0058f3a0(Unit_0058f3a0 *a, Unit_0058f3a0 *self, Pt_0058f3a0 *arr, int i, int n, Pt_0058f3a0b q)
{
    bool r = false;
    Grid_0058f300 *g = (Grid_0058f300 *)a->m_88;
#if VERSION >= V1_0_0_26
    if (n >= 5)
        n = 5;
#endif
    for (int k = i; k < n; k++) {
        Unit_0058f3a0 *o = (Unit_0058f3a0 *)FUN_0058f300(g, (Obj_0058f300 *)self, arr[k]);
        if (o != 0) {
#if VERSION > 8
            int s = Strength(self);
            int t = Strength(o);
#else
            int s = FUN_0055ab10(self->m_84, self) ? self->m_60 : 0;
            int t = FUN_0055ab10(o->m_84, o) ? o->m_60 : 0;
#endif
            if (s > t)
#if VERSION > 8
            {
                PtRef_v1522 to = *(PtRef_v1522 *)&q;
                FUN_v26_0059e490()->V30(o, to, 0, 0, 0);
            }
#elif VERSION >= V1_0_0_26
                FUN_v26_0056dc80(a, o, 0, q, 0, 0);
#else
                FUN_0058ac10(a, o, 0, q, 0, 0);
#endif
            r = true;
            break;
        }
    }
    return r;
}

// FUNCTION 0x0058f470
// FUNCTION v1522 0x00623450
bool FUN_0058f470(int a, int b, int *p, int n)
{
#if VERSION > 8
    for (int i = 0; i < n; i++)
        if (a == p[i * 2] && b == p[i * 2 + 1])
            return true;
    return false;
#else
    int i = 0;
    if (0 < n) {
        int *q = p;
        int y = b;
        int x = a;
        do {
            if (x == q[0] && y == q[1])
                return true;
            i++;
            q += 2;
        } while (i < n);
    }
    return false;
#endif
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00623490 {
    int f();
    char pad0[0x3c];
    int m;
};

// FUNCTION v1522 0x00623490
int Small_v1522_00623490::f()
{
    return m;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006234a0 {
    int f();
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x006234a0
int Small_v1522_006234a0::f()
{
    return m;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0058f4b0
bool FUN_0058f4b0(Class_0058f4b0 *a, Class_0058f4b0 *b, unsigned flags)
{
    if (a != b && (a->m_80->m_14->m_64 & b->m_80->m_14->m_64 & 0x30) != 0) {
        if ((flags & 0x1000) != 0 && b->V33())
            return false;
        if ((flags & 0x800) != 0)
            return true;
        if ((b->m_64 & 0x10) == 0) {
            if ((flags & 0x400) != 0)
                return true;
            if ((flags & 0x200) != 0)
                return !b->V32();
            if ((flags & 0x100) != 0)
                return b->V31(1);
        }
    }
    return false;
}
#endif
