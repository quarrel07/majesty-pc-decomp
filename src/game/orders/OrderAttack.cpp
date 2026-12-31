// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object OrderAttack of the link (config/1.0.0.4/sources.tsv).
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x005e9e30 _stricmp
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <string.h>
#include "common/orders.h"

#if VERSION < V1_0_0_26     // (GS_OrderProcessor.cpp has what is left of it since)
extern "C" int __cdecl stricmp(const char *a, const char *b);

struct Point2 {
    int x, y;
    Point2() {}
    Point2(int a, int b) { x = a; y = b; }
    Point2(const Point2 &o) { x = o.x; y = o.y; }
};

class Unit_00495a00;

// The part of an object's description that names what it wants to do.
class Sub_00495a00 {
public:
    void FUN_0054ebc0(Unit_00495a00 *a, Unit_00495a00 *b);
    char m_pad[0x18];
    char m_18[1];
};

struct Info_00495a00 {
    char m_pad[0x74];
    Sub_00495a00 m_74;
};

struct Rec_00495a00 {
    char m_pad[0x14];
    Info_00495a00 *m_14;
};

class Obj_00495a00 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25(int a, int b);
};

class Unit_00495a00 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    int FUN_00541860(int a, int b);
    char m_pad[0x18 - 4];
    Obj_00495a00 *m_18;
    char m_pad2[0x80 - 0x1c];
    Rec_00495a00 *m_80;
    void *m_84;
};

bool __cdecl FUN_0054b870(Unit_00495a00 *u, int a, int b, int c, int d, int e);
int __cdecl FUN_005812a0(Unit_00495a00 *u, Unit_00495a00 *o);
void __cdecl FUN_0055a910(void *m, Unit_00495a00 *u, Unit_00495a00 *a, Unit_00495a00 *b, Point2 p, int z);
void FUN_00555060(void *p);
extern OrderHandler g_00645aa0[13];

// FUNCTION 0x004959d0
int FUN_004959d0()
{
    FUN_00555060((char *)g_00645aa0);
    return 1;
}

// FUNCTION 0x004959f0
void FUN_004959f0()
{
}

int __cdecl FUN_00497950(void *, class Unit_00497950 *, int, int, int);
int __cdecl FUN_004982b0(int, class Unit_00498240 *, int, int, int);
int __cdecl FUN_00498330(int, class Unit_00498240 *, int, struct Src_00498330 *, int);
int __cdecl FUN_00497cb0(int, class Unit_00497cb0 *, int, class Unit_00497cb0 *, int);
int __cdecl FUN_00497d60(int, class Unit_00497cb0 *, int, int, int);
int __cdecl FUN_004974a0(int, class Class_Unit *, int, int, int);
int __cdecl FUN_00495e60(class Level_00495e60 *, class Unit_00495e60 *, int, int, int);
int __cdecl FUN_004988c0(int, class Class_Unit *, int, int, int);
int __cdecl FUN_00496a00(int, class Unit_00496a00 *, int, int, unsigned int);
int __cdecl FUN_00498bd0(class World_00498bd0 *, class Unit_00498bd0 *, int, int, unsigned int);
int __cdecl FUN_00498400(int, class Unit_00498720 *, int, int, int);
int __cdecl FUNC_00496510(class World_00496850 *, class Unit_00496850 *, int, int, unsigned int);

OrderHandler g_00645aa0[13] = {
#include "00645aa0.h"
};

// FUNCTION 0x00495a00
void FUN_00495a00(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt)
{
    Sub_00495a00 *s = &u->m_80->m_14->m_74;
    if (s->m_18[0]) {
        if (target && stricmp("make_attack", s->m_18) && target->FUN_00541860(0x2c565041, 0)) {
            if (other && other != target) {
                int r = FUN_005812a0(u, other);
                u->m_18->V25(0, r);
                FUN_0055a910(u->m_84, u, other, other, pt, 0);
                return;
            }
            if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
                u->V29();
            return;
        }
        if (!FUN_0054b870(u, 0x60, 0x1005, 0, 0, 0))
            u->V29();
        if (other && target)
            s->FUN_0054ebc0(other, target);
    }
}
#endif
