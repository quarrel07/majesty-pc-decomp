// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj440 of the link (config/1.0.0.4/sources.tsv): window event handlers.
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00421620 ??0Int_00421620@@QAE@ABU0@@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#include <iostream>
#include "common/angle.h"

// A cell of the map.
struct Point2 {
    Point2() {}
    Point2(const Point2 &o);
    Point2 &operator=(const Point2 &o)
    {
        x = o.x;
        y = o.y;
        return *this;
    }
    int x, y;
};

// The two coordinates a height is looked up by (as in UnitPlace.cpp).
#if VERSION <= 8
struct Int_00421660 {
    Int_00421660(const Int_00421660 &o) : v(o.v) {}
    int v;
};
#endif
#if VERSION > 8
struct Fixed_004c8a99 {                      // both coordinates, and the name the other files have: the program has one copy of its constructor where this object asks for it
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};
typedef Fixed_004c8a99 Int_00421620;
typedef Fixed_004c8a99 Int_00421660;
#else
struct Int_00421620 {
    Int_00421620(const Int_00421620 &o);
    int v;
};
#endif
struct Fix {
    int v;
};

// A place on the map.
struct Point3 {
#if VERSION > 8
    __declspec(dllimport) __forceinline const Int_00421620 &FUN_00421650() const { return *(const Int_00421620 *)&x; }
    const Int_00421660 &FUN_00421660() const { return *(const Int_00421660 *)&y; }
#else
    const Int_00421620 &FUN_00421650() const;
    const Int_00421660 &FUN_00421660() const;
#endif
    Point3 &operator=(const Point3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    int x, y, z;
};

// The map's ground.
struct Grid_00581680 {
    Fix *FUN_005515f0(Fix *out, Int_00421620 x, Int_00421660 y);
};

// The world: only its ground is used here.
class World_00581680 {
public:
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    Grid_00581680 *m_80;
};

// What a unit draws with: only slot 30 is used here.
class Sprite_00581680 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    
#if VERSION < V1_0_0_26
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
#endif
#if VERSION >= V1_0_0_26
    virtual bool V30(int id, int a);
#else
    virtual int V30(int id, int a);
#endif
};

class Class_Delayed_005551f0 {
public:
#if VERSION >= V1_0_0_26
    void FUN_v26_0059f760(int a);
#endif
    char m_00[0x10];
    int m_10;
    int m_14;
#if VERSION >= V1_0_0_26
    char m_18[0x1c];
#else
    char m_18[0x44];
#endif
    int m_5c;
    int m_60;
    char m_64[8];
    int m_6c;
};

class Class_Owner_005817d0 {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c();
    virtual void vf_010();
    virtual void vf_014();
    virtual void vf_018();
    virtual void vf_01c();
    virtual void vf_020();
    virtual void vf_024();
    virtual void vf_028();
    virtual void vf_02c();
    virtual void vf_030();
    virtual void vf_034();
    virtual void vf_038();
    virtual void vf_03c();
    virtual void vf_040();
    virtual void vf_044();
    virtual void vf_048();
    virtual void vf_04c();
    virtual void vf_050();
    virtual void vf_054();
    virtual void vf_058();
    
#if VERSION < V1_0_0_26
    virtual void vf_05c();
    virtual void vf_060();
    virtual void vf_064();
    virtual void vf_068();
    virtual void vf_06c();
    virtual void vf_070();
    virtual void vf_074();
#endif
#if VERSION >= V1_0_0_26
    virtual bool vf_078(int a, int b);
#else
    virtual int vf_078(int a, int b);
#endif
};

class Class_Svc_006fa8bc {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c(int a, int b, int c, int d, int e);
};

class Class_Win2_005817d0;
Class_Delayed_005551f0 *__cdecl FUN_005551f0(Class_Win2_005817d0 *w, int a, int b);
extern Class_Svc_006fa8bc *gF_006fa8bc;

class Class_Info_005817d0 {
public:
    char m_00[0x14];
    struct { char m_00[VERSION > 8 ? 0x7c : 0x60]; int m_60; } *m_14;
};

class Class_Win2_005817d0 {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c();
    virtual void vf_010();
    virtual void vf_014();
    virtual void vf_018();
    virtual void vf_01c();
    virtual void vf_020();
    virtual void vf_024();
    virtual void vf_028();
    virtual void vf_02c();
    virtual void vf_030();
    virtual void vf_034();
    virtual void vf_038();
    virtual void vf_03c();
    virtual void vf_040();
    virtual void vf_044();
    virtual void vf_048();
    virtual void vf_04c();
    virtual void vf_050();
    virtual void vf_054();
    virtual void vf_058();
    virtual void vf_05c();
    virtual void vf_060();
    virtual void vf_064();
    virtual void vf_068();
    virtual void vf_06c();
    virtual void vf_070();
    virtual void vf_074();
    virtual void vf_078();
    virtual void vf_07c();
    virtual void vf_080();
    virtual void vf_084();
    virtual void vf_088();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_08c();
    virtual void vf_090();
    virtual void vf_094();
    virtual void vf_098();
    virtual void vf_09c();
    virtual void vf_0a0();
    virtual void vf_0a4();
    virtual void vf_0a8();
    virtual void vf_0ac();
    virtual void vf_0b0();
    virtual void vf_0b4();
    virtual void vf_0b8();
    virtual void vf_0bc();
    virtual void vf_0c0();
    virtual void vf_0c4();
    virtual void vf_0c8();
    virtual void vf_0cc();
    virtual void vf_0d0();
    virtual void vf_0d4();
    virtual void vf_0d8();
    virtual void vf_0dc();
    virtual void vf_0e0();
    virtual void vf_0e4();
    virtual void vf_0e8();
    virtual void vf_0ec();
    virtual void vf_0f0();
    virtual void vf_0f4();
    virtual void vf_0f8();
    virtual void vf_0fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual int vf_150(int a, int b);
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
    virtual void vf_170(int a);
    virtual void vf_174();
    virtual void vf_178();
    virtual void vf_17c();
    virtual void vf_180();
#if VERSION >= V1_0_0_26
    // the window now makes the delayed call itself
    virtual Class_Delayed_005551f0 *v26_188(int kind);
#endif
    virtual void vf_184(int a, Class_Delayed_005551f0 *d);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Class_Owner_005817d0 *m_18;
    char m_1c[0x64];
    Class_Info_005817d0 *m_80;
};

class Class_Handlers_0054d800 {
public:
    void FUN_0054d800(int kind, void *fn, int a, int b);
};

class Class_Win_00581660 {
public:
    virtual void vf_000();
    virtual void vf_004();
    virtual void vf_008();
    virtual void vf_00c();
    virtual void vf_010();
    virtual void vf_014();
    virtual void vf_018();
    virtual void vf_01c();
    virtual void vf_020();
    virtual void vf_024();
    virtual void vf_028();
    virtual void vf_02c();
    virtual void vf_030();
    virtual void vf_034();
    virtual void vf_038();
    virtual void vf_03c();
    virtual void vf_040();
    virtual void vf_044();
    virtual void vf_048();
    virtual void vf_04c();
    virtual void vf_050();
    virtual void vf_054();
    virtual void vf_058();
    virtual void vf_05c();
    virtual void vf_060();
    virtual void vf_064();
    virtual void vf_068();
    virtual void vf_06c();
    virtual void vf_070();
    virtual void vf_074();
    virtual void vf_078();
    virtual void vf_07c();
    virtual void vf_080();
    virtual void vf_084();
    virtual void vf_088();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void vf_08c();
    virtual void vf_090();
    virtual void vf_094();
    virtual void vf_098();
    virtual void vf_09c();
    virtual void vf_0a0();
    virtual void vf_0a4();
    virtual void vf_0a8();
    virtual void vf_0ac();
    virtual void vf_0b0();
    virtual void vf_0b4();
    virtual void vf_0b8();
    virtual void vf_0bc();
    virtual void vf_0c0();
    virtual void vf_0c4();
    virtual void vf_0c8();
    virtual void vf_0cc();
    virtual void vf_0d0();
    virtual void vf_0d4();
    virtual void vf_0d8();
    virtual void vf_0dc();
    virtual void vf_0e0();
    virtual void vf_0e4();
    virtual void vf_0e8();
    virtual void vf_0ec();
    virtual void vf_0f0();
    virtual void vf_0f4();
    virtual void vf_0f8();
    virtual void vf_0fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    Point2 FUN_0054bf40();
    Point3 FUN_0054bd50();
    void FUN_0054bfa0(const Point3 *p);
    void FUN_0054c060(const Point2 *cell);
#if VERSION > 8
    char m_04[0x24];
    Sprite_00581680 *m_18;
    char m_1c[0x48];
    unsigned m_64;
    char m_68[0x10];
    int m_78;
    char m_7c[VERSION > 8 ? 0x18 : 0x18];
#else
    char m_04[0x14];
    Sprite_00581680 *m_18;
    char m_1c[0x48];
    unsigned m_64;
    char m_68[0x10];
    int m_78;
    char m_7c[VERSION > 8 ? 0x28 : 0x18];
#endif
    Class_Handlers_0054d800 m_94;
};

char __cdecl FUN_00581660(Class_Win_00581660 *w);

// FUNCTION 0x00581640
void __cdecl FUN_00581640(Class_Win_00581660 *w)
{
    w->m_94.FUN_0054d800(1, (void *)FUN_00581660, 0, 0);
}

// FUNCTION 0x00581660
char __cdecl FUN_00581660(Class_Win_00581660 *w)
{
    w->vf_074();
    w->vf_138();
    return 0;
}

int __cdecl FUN_005817a0(int a, int b);
Point2 __cdecl FUN_0054f060(bool *found, World_00581680 *world, Class_Win_00581660 *w, Point2 from, int a, int b,
                            int (__cdecl *test)(int, int));

#if VERSION <= 8        // (the 2018 program has it behind FUN_005817d0)
// FUNCTION 0x00581680
int __cdecl FUN_00581680(World_00581680 *world, Class_Win_00581660 *w, int c, int d, int mode)
{
    if (mode == 2) {
        w->m_64 |= 0x10;
        w->m_94.FUN_0054d800(1, (void *)FUN_00581660, 0, 0);
        bool found;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        Point2 cell = FUN_0054f060(&found, world, w, w->FUN_0054bf40(), 0, 0, FUN_005817a0);
#else
        Point2 cell;
        cell = FUN_0054f060(&found, world, w, w->FUN_0054bf40(), 0, 0, FUN_005817a0);
#endif
        if (found)
            w->FUN_0054c060(&cell);
        if (w->m_78 == 4) {
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            Point3 pos = w->FUN_0054bd50();
#else
            Point3 pos;
            pos = w->FUN_0054bd50();
#endif
            Fix z;
            pos.z = world->m_80->FUN_005515f0(&z, pos.FUN_00421650(), pos.FUN_00421660())->v;
            w->FUN_0054bfa0(&pos);
        }
        if (w->m_18->V30(0xe0, 0))
            w->vf_0c4();
    }
    return 0;
}
#endif

// FUNCTION 0x005817a0
int __cdecl FUN_005817a0(int a, int b)
{
    return a != b;
}

// FUNCTION 0x005817b0
int __cdecl FUN_005817b0(int a, Class_Win_00581660 *w, int c, int d, int kind)
{
    if (kind == 2)
        w->vf_074();
    return 0;
}

#if VERSION >= V1_0_0_26
class Handler_v26_005817d0 {
public:
    bool FUN_005817d0(Class_Win2_005817d0 *w, int id, int a);
};
#endif

// FUNCTION 0x005817d0
#if VERSION >= V1_0_0_26
bool Handler_v26_005817d0::FUN_005817d0(Class_Win2_005817d0 *w, int id, int a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
#endif
    bool done = false;
    if (w != 0) {
        w->vf_170(1);
        if (id == 0)
            id = 0x60;
        if (w->m_18->vf_078(id, 0) != 0)
            w->vf_0c4();
#if VERSION >= V1_0_0_26
        Class_Delayed_005551f0 *d = w->v26_188(8);
#else
        Class_Delayed_005551f0 *d = FUN_005551f0(w, 1, 8);
#endif
        d->m_10 = 8;
        d->m_14 = w->vf_150(0, id);
        d->m_5c = 0x10;
        d->m_60 = 0;
        d->m_6c = 1;
#if VERSION >= V1_0_0_26
#if VERSION > 8
        *(int *)((char *)d + 0x2c) = 0x1005;
#else
        int &what = *(int *)((char *)d + 0x2c);
        what = 0x1005;
#endif
        d->FUN_v26_0059f760(a);
#else
        *(int *)((char *)d + 0x24) = 0x1005;
#endif
        w->vf_184(1, d);
        gF_006fa8bc->vf_00c(w->m_80->m_14->m_60, 0x30484445, 0, 0, 0);
        done = true;
    }
    return done;
}
#else
void __cdecl FUN_005817d0(int a, Class_Win2_005817d0 *w, int id)
{
    if (w != 0) {
        w->vf_170(1);
        if (id == 0)
            id = 0x60;
        if (w->m_18->vf_078(id, 0) != 0)
            w->vf_0c4();
#if VERSION >= V1_0_0_26
        Class_Delayed_005551f0 *d = w->v26_188(8);
#else
        Class_Delayed_005551f0 *d = FUN_005551f0(w, 1, 8);
#endif
        d->m_10 = 8;
        d->m_14 = w->vf_150(0, id);
        d->m_5c = 0x10;
        d->m_60 = 0;
        d->m_6c = 1;
#if VERSION >= V1_0_0_26
        *(int *)((char *)d + 0x2c) = 0x1005;
        d->FUN_v26_0059f760(a);
#else
        *(int *)((char *)d + 0x24) = 0x1005;
#endif
        w->vf_184(1, d);
        gF_006fa8bc->vf_00c(w->m_80->m_14->m_60, 0x30484445, 0, 0, 0);
    }
}
#endif

#if VERSION > 8
// FUNCTION 0x00581680
int __cdecl FUN_00581680(World_00581680 *world, Class_Win_00581660 *w, int c, int d, int mode)
{
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions, as in FUN_005817d0
    if (mode == 2) {
        w->m_64 |= 0x10;
        w->m_94.FUN_0054d800(1, (void *)FUN_00581660, 0, 0);
        bool found;
        Point2 cell = FUN_0054f060(&found, world, w, w->FUN_0054bf40(), 0, 0, FUN_005817a0);
        if (found)
            w->FUN_0054c060(&cell);
        if (w->m_78 == 4) {
            Point3 pos = w->FUN_0054bd50();
            Fix z;
            pos.z = world->m_80->FUN_005515f0(&z, pos.FUN_00421650(), pos.FUN_00421660())->v;
            w->FUN_0054bfa0(&pos);
        }
        if (w->m_18->V30(0xe0, 0))
            w->vf_0c4();
    }
    return 0;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060c170 {
    void f(int a);
    char pad0[0x34];
    int m;
};

// FUNCTION v1522 0x0060c170
void Small_v1522_0060c170::f(int a)
{
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
    m = a;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0060c180 {
    void f(int a);
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x0060c180
void Small_v1522_0060c180::f(int a)
{
    Through((Class_Stream_004c0dc0 *)0);       // FITTED for the order of the functions: what calls a template's copy stands behind the others
    m = a;
}
#endif
