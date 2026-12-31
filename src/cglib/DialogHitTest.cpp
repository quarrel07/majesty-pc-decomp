// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj285 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

struct Rect_005028d0 {
    int m_00, m_04, m_08, m_0c;
};

// An object on the screen (its other functions are in other objects): its flags at +0x10 say where it sits.
class Class_Obj_005028d0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_0e_0();
    virtual void v26_0e_1();
#endif
    virtual int V14();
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
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
#if VERSION >= V1_0_0_26
    virtual void v26_34_0();
    virtual void v26_34_1();
#endif
    virtual void V52(Rect_005028d0 *r);
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
#if VERSION >= V1_0_0_26
    virtual void v26_70_0();
    virtual void v26_70_1();
    virtual void v26_70_2();
    virtual void v26_70_3();
#endif
    virtual int V112();
    virtual int V113();
    int m_04, m_08, m_0c;
    int m_10;
};

// The surface the objects sit on.
class Class_Surf_005028d0 {
public:
    Class_Obj_005028d0 *FUN_004bbf70(int x, int y, int after);
    int FUN_004beb10(Class_Obj_005028d0 *o);
    void FUN_004bd230(Rect_005028d0 *r);
    char m_00[0x18];
    unsigned char m_18;
    char m_19[0x1f];
    int m_38;
};

class Class_004d4370 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(int id, int x, int y, int a, int b, int c);
};
Class_004d4370 *__cdecl FUN_004d4370();

// The owner of the surface.
class Class_005028d0 {
public:
    int m_00;
    Class_Surf_005028d0 *m_04;
};

// FUNCTION 0x005028d0
int __cdecl FUN_005028d0(Class_005028d0 *self, int x, int y, int op, void *p5, void *p6, int *p7)
{
    Class_Surf_005028d0 *surf;
    Class_Obj_005028d0 *o;
    if (op == 1) {
        surf = self->m_04;
        if (surf && (surf->m_18 & 0x88) == 0) {
            o = surf->FUN_004bbf70(x, y, 0);
            while (o) {
                if ((o->m_10 & 0x400) && o->V14() > 0) {
                    *(Class_Surf_005028d0 **)p5 = surf;
                    *(Class_Obj_005028d0 **)p6 = o;
                    *p7 = 0;
                    return 1;
                }
                int next = surf->FUN_004beb10(o);
                if (next == 0)
                    return 0;
                o = surf->FUN_004bbf70(x, y, next);
            }
        }
    } else if (op == 2 && p5 != 0 && (((Class_Surf_005028d0 *)p5)->m_18 & 0x88) == 0 && p6 != 0) {
        surf = (Class_Surf_005028d0 *)p5;
        o = (Class_Obj_005028d0 *)p6;
        Rect_005028d0 a;
        Rect_005028d0 b;
        surf->FUN_004bd230(&a);
        o->V52(&b);
        int flags = o->m_10;
        if (flags & 0x800)
            y = a.m_04 + b.m_04;
        else if (flags & 0x1000)
            y = a.m_04 + b.m_0c;
        if (flags & 0x2000)
            x = a.m_00 + b.m_00;
        else if (flags & 0x4000)
            x = a.m_00 + b.m_08;
        int id;
        if (o->V113())
            id = o->V113();
        else
            id = o->V112();
#if VERSION > 8
        FUN_004d4370()->V6(id, x, y, surf->m_38, (o->m_10 >> 11) & 0xf, 0);
#else
        int f = o->m_10;
        int layer = surf->m_38;
        FUN_004d4370()->V6(id, x, y, layer, (f >> 11) & 0xf, 0);
#endif
        return 1;
    }
    return 0;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0058ef50 {
    bool Get() const;
    char m_00[0x30];
    bool m_30;
};
// FUNCTION v902 0x0058ef50
bool Part_v902_0058ef50::Get() const
{
    return m_30;
}

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0058ef60 {
    void Reset();
    char m_00[0x30];
    bool m_30;
};
// FUNCTION v902 0x0058ef60
void Part_v902_0058ef60::Reset()
{
    m_30 = false;
}
#endif
