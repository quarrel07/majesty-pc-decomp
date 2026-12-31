// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x0041e5e0 ??0Pair_423930@@QAE@ABU0@@Z
// AT 0x00423930 ??0Pair_423930@@QAE@HH@Z

#include <iostream>
#include "common/angle.h"

#if VERSION > 8
#define Pair_423930 Point2           // (one type in the program: its first constructor is 0042bd10)
#endif
struct Pair_423930 {
    Pair_423930(const Pair_423930 &o) throw();
    Pair_423930(int a, int b) { x = a; y = b; }
    int x, y;
};

class Class_00438e30 {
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
    virtual int V30(int x, int y, void *buf, int size, int flags);
    virtual bool V31(int a);
    virtual int v32();
    virtual void V33(int *a, int *b);
    int FUN_00541eb0();
};

// A list of things on the map, walked with Next(previous).
class List_00438ec0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Class_00438e30 *Next(Class_00438e30 *prev);
};

class Things_00438ec0 {
public:
    List_00438ec0 *FUN_00539060(int a, int b);
};

class Map_00438ec0 {
public:
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Things_00438ec0 *m_84;
};

void FUN_00570100(Map_00438ec0 *a, Class_00438e30 *b, int c, int d);
void FUN_0056fc70(Map_00438ec0 *a, Class_00438e30 *b, int c, Pair_423930 p, int d, int e);

#if VERSION > 8
// FUNCTION v1522 0x0045d2e0
#else
// FUNCTION 0x00438e20
#endif
void FUN_00438e20()
{
}

// FUNCTION 0x00438e30
void FUN_00438e30(Map_00438ec0 *a, Class_00438e30 *obj, Class_00438e30 *other, int x, int y)
{
    if (!obj->V31(0)) {
        if (obj->FUN_00541eb0()) {
            FUN_00570100(a, obj, 0, 0);
            return;
        }
        other->V33(&x, &y);
        FUN_0056fc70(a, obj, 0, Pair_423930(x, y), 0, 0);
    }
}

// FUNCTION 0x00438ec0
void FUN_00438ec0(Map_00438ec0 *a, Class_00438e30 *obj, int x, int y)
{
    int found;
    Class_00438e30 *p = 0;
    Things_00438ec0 *t;
    if (obj->V30(x, y, &found, 0x30, 0) != 0) {
        t = a->m_84;
        List_00438ec0 *list = t->FUN_00539060(1, 0);
        while ((p = list->Next(p)) != 0) {
        }
        list = a->m_84->FUN_00539060(0, 0);
        while ((p = list->Next(p)) != 0) {
        }
    } else {
        t = a->m_84;
        List_00438ec0 *list = t->FUN_00539060(1, 0);
        while ((p = list->Next(p)) != 0)
            FUN_00438e30(a, p, obj, x, y);
    }
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0045d440 {
    void f(int v);
    char pad0[0x60];
    int m;
};

// FUNCTION v1522 0x0045d440
void Small_v1522_0045d440::f(int v)
{
    m = v;
}
#endif
