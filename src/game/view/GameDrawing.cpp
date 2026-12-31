// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj145 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004d4f40 ??0Class_004d4f40@@QAE@HHHH@Z
// AT 0x004d51b0 ??1Class_004d4f40@@QAE@XZ
// AT v1512 0x00484820 ?FUN_00479870@Class_00479870@@QAEXXZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class Class_0043b2a0_t {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    void FUN_0043b3e0(int *a, int *b);
};
class Class_0047f630;
class Class_005665c0_item;
class Class_004d4f40;
class Class_00566320_obj {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a);
};
class Rect_004d6080 {
public:
    int m_00, m_04, m_08, m_0c;
};
class Rect_004d6080;
class Class_0047d5d0_t {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual char V3();
    virtual void V4(Rect_004d6080 *r);
    virtual void V5(Rect_004d6080 *r);
};
class Class_004d4f40 {
public:
    Class_004d4f40(int a, int b, int c, int d);
    ~Class_004d4f40();
    char m_00[0x34];
    int m_34[2];
    Rect_004d6080 *m_3c[2];
    void FUN_004d5470(void *p, int idx);
#if VERSION > 8
    void Clear(int idx);
    int Count(int idx) const;
    void FUN_v1522_00454ff0(int n, int idx, Rect_004d6080 *out) const;
    Rect_004d6080 *At(int n, int idx);
#endif
    void FUN_004d5240(int a, int b, int c, int d);
    void FUN_004d52a0(int a, int b);
    void FUN_004d6080(Rect_004d6080 *r, int idx);
    void FUN_004d52e0(int i, int idx);
    void FUN_004d5fc0(Class_004d4f40 *a, int b, int c);
};
void __cdecl FUN_004d6320(void);
void __cdecl FUN_004d6370(void);


extern int g_0064db38;
extern int g_0064db3c;
#if VERSION > 8         // (the order of .bss: from the last one to the first)
static Class_004d4f40 *gKX_00655ca4;
static Class_004d4f40 *gAC_00655ca0;
static Class_004d4f40 *gU_00655c9c;
#else
static Class_004d4f40 *gU_00655c9c;
static Class_004d4f40 *gAC_00655ca0;
static Class_004d4f40 *gKX_00655ca4;
#endif
Class_0043b2a0_t *__cdecl FUN_0043b2a0(void);
Class_0047d5d0_t *__cdecl FUN_0047d5d0(void);

class Class_0047f380 {
public:
    Class_0047f380();
    Class_0043b2a0_t *m_00;
    Class_0047d5d0_t *m_04;
    int m_08;
    void FUN_0047f500(int v);
    int FUN_0047f510();
    void FUN_0047fc70(int v);
#if VERSION > 7
    void FUN_v1512_00491000();
#endif
    void FUN_0047f7a0();
};

struct Game_004a42a0 {
public:
#if VERSION > 7
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0x4fc];
#elif BUILD_OF_9 == 2
    char m_00[0x4f0];
#else
    char m_00[0x4f8];
#endif
#else
    char m_00[0x4d8];
#endif
#elif VERSION >= V1_0_0_26
    char m_00[0x488];
#else
    char m_00[0x6a0];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
    int m_6a0;
};
Game_004a42a0 *__cdecl FUN_004a42a0(void);
void __cdecl FUN_0045b120(int *p);

#if VERSION <= 8
// FUNCTION 0x0047f380
Class_0047f380::Class_0047f380()
{
    m_00 = FUN_0043b2a0();
    m_04 = FUN_0047d5d0();
    m_08 = 0x39325041;
    gU_00655c9c = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
    gAC_00655ca0 = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4 = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
}
#endif

#if VERSION <= 8
static inline void Free_0047f490(Class_004d4f40 *&p)
{
    delete p;
    p = 0;
}
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Pair_v1522_00455020 { int m_00[4]; };





#endif

#if VERSION <= 8
// FUNCTION 0x0047f490
void FUN_0047f490(void)
{
#if VERSION > 8
    delete gU_00655c9c;
    gU_00655c9c = 0;
    delete gAC_00655ca0;
    gAC_00655ca0 = 0;
    delete gKX_00655ca4;
    gKX_00655ca4 = 0;
#else
    Free_0047f490(gU_00655c9c);
    Free_0047f490(gAC_00655ca0);
    Free_0047f490(gKX_00655ca4);
#endif
}
#else
void FUN_0047f490(void);
#endif

#if VERSION <= 8
// FUNCTION 0x0047f500
void Class_0047f380::FUN_0047f500(int v)
{
    m_08 = v;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047f510
int Class_0047f380::FUN_0047f510()
{
    return m_08;
}
#endif

// A window-message handler's object: slot 37 handles a message.
class Class_0047f630 {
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
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
#if VERSION >= V1_0_0_26
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
#endif
    virtual int V37(int code, int a, int b);
};

class Class_00533030 {
public:
#if VERSION > 8
    virtual void v1522_0();
    virtual void v1522_1();
    virtual void v1522_2();
    virtual void FUN_00533030(int a, int b);
#else
    void FUN_00533030(int a, int b);
#endif
    Class_004d4f40 *FUN_00533070();
};
class Class_006568a8 {
public:
    char m_00[0xc];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Class_00533030 *m_0c;
};
class Class_00479870 {
public:
    void FUN_00479870();
};
class Class_006557dc;
class Class_00415740 {
public:
    int m_00;
    void FUN_00417b90();
    void FUN_00416620(int id, int p, int c, int d);
    Class_00479870 *FUN_00416380(Class_006557dc *p);
};
class Class_005665c0_item {
public:
#if VERSION >= V1_0_0_26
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
#if VERSION > 8
    char m_04[0x30];
#else
    char m_04[0x20];
#endif
#else
    char m_00[0x24];
#endif
    Rect_004d6080 m_24;
};
class Class_005665c0 {
public:
    void FUN_005665c0();
    Class_005665c0_item *FUN_00565fe0();
    Class_005665c0_item *FUN_00565ff0(Class_005665c0_item *p);
    Class_00566320_obj *FUN_00566320(int i);
    void FUN_005661a0(Class_004d4f40 *p);
};
class Class_00552bb0 {
public:
    void FUN_00552bb0();
};
class Class_006fa87c_04 {
public:
#if VERSION > 8
    char m_00[0x88];
#else
    char m_00[0x80];
#endif
    Class_00552bb0 *m_80;
};
class Class_006fa87c {
public:
    int m_00;
    Class_006fa87c_04 *m_04;
    int m_08, m_0c, m_10, m_14, m_18;
    Class_005665c0 *m_1c;
#if VERSION > 8
    Class_005665c0 *Get1c();       // (the name is ours)
#endif
};
class Pair_0043f3e0 {
public:
    int m_00;
    int m_04;
#if VERSION > 8
    void Clear();       // (the name is ours)
#endif
};
class Class_006557dc_04 {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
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
    virtual void V25(int a, int b, int c, int d);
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
    virtual void V44(int a);
};
class Class_006557dc {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    Class_006557dc_04 *m_04;
};
#if VERSION > 7
typedef Rect_004d6080 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_00698d8c Class_004da910

// The pointer (src/cglib/CYCursor.cpp): the slots used here.
class Class_004d92b0 {
public:
    virtual void s00();
    virtual void FUN_004d9a80(Rect4 *r);
    virtual void s08();
    virtual void s0c();
    virtual void FUN_004d9950(Class_004da910 *dst, Rect4 *clip, Class_004da910 **outSurf, Rect4 *outRect);
    virtual void s14();
    virtual bool FUN_004d9400(Class_004da910 *dst, Rect4 *r);
    virtual void FUN_004d9b20();
#if VERSION > 8
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual char IsPictureHidden();
    static Class_004d92b0 *FUN_004da850();
#endif
    static char FUN_004d9a70();
};
extern Class_004d92b0 *gH_00696e70;

// DirectDraw's object: the slot used here.
class DirectDraw_v1512 {
public:
    virtual void __stdcall s00();    virtual void __stdcall s04();    virtual void __stdcall s08();    virtual void __stdcall s0c();
    virtual void __stdcall s10();    virtual void __stdcall s14();    virtual void __stdcall s18();    virtual void __stdcall s1c();
    virtual void __stdcall s20();    virtual void __stdcall s24();    virtual void __stdcall s28();    virtual void __stdcall s2c();
    virtual void __stdcall s30();    virtual void __stdcall s34();    virtual void __stdcall s38();    virtual void __stdcall s3c();
    virtual void __stdcall s40();    virtual void __stdcall s44();    virtual void __stdcall s48();    virtual void __stdcall s4c();
    virtual void __stdcall s50();    virtual void __stdcall s54();
    virtual int __stdcall WaitForVerticalBlank(int flags, void *event);
};
extern DirectDraw_v1512 *g_v1512_00719490;
extern int g_v1512_006cce18;    // wait for the screen before the changed parts are copied to it
extern char g_v1512_006d84b6;
#if VERSION > 8
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
extern "C" Class_004da910 *gG_00696e94;
bool FUN_v1522_0050ccc0();
void FUN_v1522_0050c9f0(Class_004da910 *picture);
void FUN_v1522_0050c060();
void FUN_v1522_0050c170();
#endif
#else
class Class_00698d8c {
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19(Rect_004d6080 *r);
    char m_04[0x3c];
    Rect_004d6080 m_40;
    Rect_004d6080 m_50;
};
#endif
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;
extern Class_00698d8c *gG_00698d8c;
void __cdecl FUN_004d9140(Class_00698d8c *p);
void __cdecl FUN_004d9180(void);
extern Class_006557dc *g_006557dc;
extern int g_00655c60;
#if EXPANSION
void FUN_v107_0048c190();
#endif
extern Class_006fa87c *gE_006fa87c;
extern char gE_00656e08[];
int __cdecl FUN_0043f480(Class_0047f630 *o, int code, int a, int b);
Class_00415740 *__cdecl FUN_00415740(void);
Pair_0043f3e0 *__cdecl FUN_0043f3e0(void);
void __cdecl FUN_00540d60(int a, int b);
int __cdecl FUN_0047f630(Class_0047f630 *o, int code, int a, int b);
int __cdecl FUN_0047f660(Class_0047f630 *o, int code, int a, int b);


#if VERSION > 7
#if VERSION > 8

void FUN_v1522_00455770();
#endif
#if VERSION <= 8
// FUNCTION 0x0047f520
void FUN_0047f520(void)
{
    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
#if VERSION > 8
    FUN_v1522_00455770();
#else
    Class_00415740 *c = FUN_00415740();
    c->FUN_00416620(0x4b4d5041, 0, 0, 0);
    c->FUN_00416620(0x35375041, 0, 0, 0);
    c->FUN_00416380(g_006557dc)->FUN_00479870();
#if EXPANSION
    FUN_v107_0048c190();
#else
    if (g_00655c60 != 0)
        c->FUN_00416620(0x32395041, 0, 0, 0);
#endif
    Pair_0043f3e0 *pr = FUN_0043f3e0();
    pr->m_00 = 0;
    pr->m_04 = 0;
#endif
    gE_006fa87c->m_1c->FUN_005665c0();
    FUN_00540d60(gE_006fa87c->m_10, 1);
    Class_006557dc_04 *w = g_006557dc->m_04;
    if (w != 0) {
        w->V25(0x7d2, 7, 0, (int)FUN_0047f630);
        w->V25(0x238c, 7, 0, (int)FUN_0047f630);
        w->V25(0x238d, 7, 0, (int)FUN_0047f630);
        w->V25(0x238e, 7, 0, (int)FUN_0047f630);
        w->V25(0x7d3, 7, 0, (int)FUN_0047f630);
        w->V25(0x7d1, 7, 0, (int)FUN_0047f630);
    }
    g_006557dc->m_04->V44((int)FUN_0047f660);
}
#else
void FUN_0047f520(void);
#endif
#else
// FUNCTION 0x0047f520
void FUN_0047f520(void)
{
    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    Class_00415740 *c = FUN_00415740();
    c->FUN_00416620(0x4b4d5041, 0, 0, 0);
    c->FUN_00416620(0x35375041, 0, 0, 0);
    c->FUN_00416380(g_006557dc)->FUN_00479870();
#if EXPANSION
    FUN_v107_0048c190();
#else
    if (g_00655c60 != 0)
        c->FUN_00416620(0x32395041, 0, 0, 0);
#endif
    Pair_0043f3e0 *pr = FUN_0043f3e0();
    pr->m_00 = 0;
    pr->m_04 = 0;
    gE_006fa87c->m_1c->FUN_005665c0();
    FUN_00540d60(gE_006fa87c->m_10, 1);
    g_006557dc->m_04->V25(0x7d2, 7, 0, (int)FUN_0047f630);
    g_006557dc->m_04->V25(0x7d3, 7, 0, (int)FUN_0047f630);
    g_006557dc->m_04->V25(0x7d1, 7, 0, (int)FUN_0047f630);
    g_006557dc->m_04->V44((int)FUN_0047f660);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047f630
int __cdecl FUN_0047f630(Class_0047f630 *o, int code, int a, int b)
{
    if (code != 3 && code != 0x5a) {
        return o->V37(code, a, b);
    }
    return 1;
}
#else
int __cdecl FUN_0047f630(Class_0047f630 *o, int code, int a, int b);
#endif



#if VERSION <= 8
// FUNCTION 0x0047f660
int __cdecl FUN_0047f660(Class_0047f630 *o, int code, int a, int b)
{
    if (code != 3)
        return FUN_0043f480(o, code, a, b);
#if VERSION > 8
    gAC_00655ca0->Clear(gG_00698d88);
#else
    gAC_00655ca0->m_34[gG_00698d88] = 0;
#endif
    gAC_00655ca0->FUN_004d5470(gE_00656e08, gG_00698d88);
    if (gE_006fa87c != 0) {
#if VERSION > 8
        Rect_004d6080 r;
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            r = e->m_24;
#else
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            Rect_004d6080 r = e->m_24;
#endif
            gAC_00655ca0->FUN_004d6080(&r, gG_00698d88);
        }
    }
    int n = gAC_00655ca0->m_34[gG_00698d88];
    FUN_004d6320();
    while (n-- != 0) {
        gAC_00655ca0->FUN_004d52e0(n, gG_00698d88);
        o->V36();
    }
    FUN_004d6370();
    return 1;
}
#else
int __cdecl FUN_0047f660(Class_0047f630 *o, int code, int a, int b);
#endif

class Class_00655c98_0c {
public:
    void FUN_00566540(Class_00698d8c *a, Class_004d4f40 *b);
};
class Class_00655c98 {
public:
    virtual ~Class_00655c98();
    int m_04, m_08;
    Class_00655c98_0c *m_0c;
    char FUN_00433130();
    void FUN_00433100(int a, int b, int c);
};
Class_00655c98 *g_00655c98;
#if VERSION > 8
char g_v1512_006d84b6;          // (007e0044, in front of this object's other variables: whose it is, is LIKELY)
#endif

void __cdecl FUN_0046a880(void);
void __cdecl FUN_0046e810(void);

#if VERSION > 8
void FUN_v1522_00454eb0();
#endif
#if VERSION <= 8
// FUNCTION 0x0047f770
void FUN_0047f770(void)
{
    FUN_0046a880();
    FUN_0046e810();
    delete g_00655c98;
    g_00655c98 = 0;
    FUN_0047d5d0()->V2();
}
#else
void FUN_0047f770(void);
#endif

void FUN_0047fb10(void);
class Class_00656894 {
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
    virtual Class_00698d8c *V14();
    virtual void V15();
    virtual int V16();
    virtual void V17();
    virtual char V18();
};
class Mgr_004b9b50 {
public:
    char m_00[0x20];
    Class_00698d8c *m_20;
#if VERSION > 8
    void Set20(Class_00698d8c *p);       // (the name is ours)
#endif
};
extern Class_00656894 *gNX_00656894;
Mgr_004b9b50 *__cdecl FUN_004b9b50(void);
void __cdecl FUN_00532d10(Class_00698d8c *w, Rect_004d6080 *a, Rect_004d6080 *b, int c, int d);

#if VERSION > 7
#if VERSION > 8
class Class_00696e94;
// AT v1522 0x007e095b ?g_v1522_007e095b@@3_NA
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
void FUN_v1522_0050c060();
void FUN_v1522_0050c170();

void FUN_v1522_00455260(Class_004d4f40 *out);

void FUN_v1522_00455450();
#endif
#if VERSION <= 8
// FUNCTION 0x0047f7a0
void Class_0047f380::FUN_0047f7a0()
{
#if VERSION >= V1_0_0_26
    for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e))
        e->V45();
#endif
    char bl = m_04->V3();
    int mode = FUN_00415740()->m_00;
    if (mode == 3) {
        if (bl == 0)
            bl = g_00655c98->FUN_00433130();
        FUN_00415740()->FUN_00417b90();
        if (bl == 0) {
            int a, b;
            m_00->FUN_0043b3e0(&a, &b);
            if (a != 0 || b != 0)
                g_00655c98->FUN_00433100(a, b, 0);
        }
    } else if (mode != 7 && mode != 8) {
        return;
    }
#if VERSION > 8
    FUN_v1522_00455450();
#else
    gKX_00655ca4->m_34[gG_00698d88] = 0;
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d52a0(0, 0);
    Class_00698d8c *saved = gG_00698d8c;
    if (gNX_00656894->V16() != 0) {
        gG_00698d8c = gNX_00656894->V14();
        gE_006fa87c->m_1c->FUN_00566320(0)->V4(0);
        Class_005665c0 *views = gE_006fa87c->m_1c;
        for (unsigned i = 1; i <= 4; i++) {
            Class_00566320_obj *view = views->FUN_00566320(i);
            if (view != 0)
                view->V4(0);
        }
    }
    FUN_0043b2a0()->V4();
    Class_00533030 *mc = gQYX_006568a8->m_0c;
    Class_005665c0 *lst = gE_006fa87c->m_1c;
    lst->FUN_005661a0(mc->FUN_00533070());
    g_00655c98->m_0c->FUN_00566540(gG_00698d8c, gKX_00655ca4);
    mc = gQYX_006568a8->m_0c;
    mc->FUN_00533070()->FUN_004d5fc0(gKX_00655ca4, 0, 0);
    Class_004d4f40 *ca4 = gKX_00655ca4;
    mc = gQYX_006568a8->m_0c;
    Class_004d4f40 *layer = mc->FUN_00533070();
    FUN_0047fb10();
    unsigned cnt = layer->m_34[gG_00698d88];
    if (cnt != 0) {
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved_rect = gG_00698d8c->GetClipRect();
        Class_0047d5d0_t *o = FUN_0047d5d0();
        while (cnt--) {
            Rect_004d6080 r = layer->m_3c[gG_00698d88][cnt];
            o->V4(&r);
            o->V5(&r);
            if (ca4 != 0)
                ca4->FUN_004d5470(&r, gG_00698d88);
        }
        gG_00698d8c->SetClipRect((int *)&saved_rect);
        layer->m_34[gG_00698d88] = 0;
        FUN_004d9180();
    }
    if (gNX_00656894->V16() == 0) {
        if (g_v1512_006d84b6 && g_v1512_00719490 && g_v1512_006cce18)
            g_v1512_00719490->WaitForVerticalBlank(1, 0);
        if (!Class_004d92b0::FUN_004d9a70()) {
            Rect_004d6080 r;
            gH_00696e70->FUN_004d9400(0, 0);
            gH_00696e70->FUN_004d9950(gG_00698d8c, gG_00698d8c->AreaPtr(), 0, 0);
            gH_00696e70->FUN_004d9a80(&r);
            gKX_00655ca4->FUN_004d5470(&r, gG_00698d88);
        }
        unsigned n = gKX_00655ca4->m_34[gG_00698d88];
        if (n != 0) {
            while (n--) {
                Rect_004d6080 r = gKX_00655ca4->m_3c[gG_00698d88][n];
                FUN_00532d10(gG_00698d8c, &r, &r, 0, 0);
            }
        }
        if (!Class_004d92b0::FUN_004d9a70())
            gH_00696e70->FUN_004d9b20();
    } else if (gNX_00656894->V18() != 0) {
        gNX_00656894->V8();
    } else {
        FUN_00532d10(gG_00698d8c, gG_00698d8c->AreaPtr(), gG_00698d8c->AreaPtr(), 0, 0);
    }
    gE_006fa87c->m_04->m_80->FUN_00552bb0();
    gG_00698d8c = saved;
    FUN_004b9b50()->m_20 = saved;
#endif
}
#endif
#else
// FUNCTION 0x0047f7a0
void Class_0047f380::FUN_0047f7a0()
{
#if VERSION >= V1_0_0_26
    for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e))
        e->V45();
#endif
    char bl = m_04->V3();
    int mode = FUN_00415740()->m_00;
    if (mode == 3) {
        if (bl == 0)
            bl = g_00655c98->FUN_00433130();
        FUN_00415740()->FUN_00417b90();
        if (bl == 0) {
            int a, b;
            m_00->FUN_0043b3e0(&a, &b);
            if (a != 0 || b != 0)
                g_00655c98->FUN_00433100(a, b, 0);
        }
    } else if (mode != 7 && mode != 8) {
        return;
    }
    gKX_00655ca4->m_34[gG_00698d88] = 0;
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d52a0(0, 0);
    Class_00698d8c *saved = gG_00698d8c;
    if (gNX_00656894->V16() != 0) {
        gG_00698d8c = gNX_00656894->V14();
        gE_006fa87c->m_1c->FUN_00566320(0)->V4(0);
        gE_006fa87c->m_1c->FUN_00566320(1)->V4(0);
    }
    FUN_0043b2a0()->V4();
    Class_00533030 *mc = gQYX_006568a8->m_0c;
    Class_005665c0 *lst = gE_006fa87c->m_1c;
    lst->FUN_005661a0(mc->FUN_00533070());
    g_00655c98->m_0c->FUN_00566540(gG_00698d8c, gKX_00655ca4);
    mc = gQYX_006568a8->m_0c;
    mc->FUN_00533070()->FUN_004d5fc0(gKX_00655ca4, 0, 0);
    Class_004d4f40 *ca4 = gKX_00655ca4;
    mc = gQYX_006568a8->m_0c;
    Class_004d4f40 *layer = mc->FUN_00533070();
    FUN_0047fb10();
    unsigned cnt = layer->m_34[gG_00698d88];
    if (cnt != 0) {
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved_rect = gG_00698d8c->m_40;
        Class_0047d5d0_t *o = FUN_0047d5d0();
        Class_0043b2a0_t *p = FUN_0043b2a0();
        while (cnt--) {
            Rect_004d6080 r = layer->m_3c[gG_00698d88][cnt];
            o->V4(&r);
            o->V5(&r);
            p->V5();
            if (ca4 != 0)
                ca4->FUN_004d5470(&r, gG_00698d88);
        }
        gG_00698d8c->V19(&saved_rect);
        layer->m_34[gG_00698d88] = 0;
        FUN_004d9180();
    }
    if (gNX_00656894->V16() == 0) {
        unsigned n = gKX_00655ca4->m_34[gG_00698d88];
        if (n != 0) {
            while (n--) {
                Rect_004d6080 r = gKX_00655ca4->m_3c[gG_00698d88][n];
                FUN_00532d10(gG_00698d8c, &r, &r, 0, 0);
            }
        }
    } else if (gNX_00656894->V18() != 0) {
        gNX_00656894->V8();
    } else {
        FUN_00532d10(gG_00698d8c, &gG_00698d8c->m_50, &gG_00698d8c->m_50, 0, 0);
    }
    gE_006fa87c->m_04->m_80->FUN_00552bb0();
    gG_00698d8c = saved;
    FUN_004b9b50()->m_20 = saved;
}
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x0047fb10
void FUN_0047fb10(void)
{
    gU_00655c9c->m_34[gG_00698d88] = 0;
    Class_00533030 *mg = gQYX_006568a8->m_0c;
    gU_00655c9c->FUN_004d5fc0(mg->FUN_00533070(), gG_00698d88, gG_00698d88);
    if (gE_006fa87c != 0) {
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            Rect_004d6080 r = e->m_24;
            gU_00655c9c->FUN_004d6080(&r, gG_00698d88);
        }
    }
    int n = gU_00655c9c->m_34[gG_00698d88];
    if (n != 0) {
        FUN_004d6320();
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved = gG_00698d8c->GetClipRect();
#if VERSION > 8
        while (n--) {
#else
        n--;
        do {
#endif
            gG_00698d8c->SetClipRect((int *)(gU_00655c9c->m_3c[gG_00698d88] + n));
            gU_00655c9c->FUN_004d52e0(n, gG_00698d88);
            g_006557dc->V03();
#if VERSION > 8
        }
#else
        } while (n-- != 0);
#endif
        FUN_004d6370();
        gG_00698d8c->SetClipRect((int *)&saved);
        FUN_004d9180();
    }
}
#else
void FUN_0047fb10(void);
#endif
#else
// FUNCTION 0x0047fb10
void FUN_0047fb10(void)
{
    gU_00655c9c->m_34[gG_00698d88] = 0;
    Class_00533030 *mg = gQYX_006568a8->m_0c;
    gU_00655c9c->FUN_004d5fc0(mg->FUN_00533070(), gG_00698d88, gG_00698d88);
    if (gE_006fa87c != 0) {
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            Rect_004d6080 r = e->m_24;
            gU_00655c9c->FUN_004d6080(&r, gG_00698d88);
        }
    }
    int n = gU_00655c9c->m_34[gG_00698d88];
    if (n != 0) {
        FUN_004d6320();
        FUN_004d9140(gG_00698d8c);
        n--;
        Rect_004d6080 saved = gG_00698d8c->m_40;
        do {
            gG_00698d8c->V19(gU_00655c9c->m_3c[gG_00698d88] + n);
            gU_00655c9c->FUN_004d52e0(n, gG_00698d88);
            g_006557dc->V03();
        } while (n-- != 0);
        FUN_004d6370();
        gG_00698d8c->V19(&saved);
        FUN_004d9180();
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047fc70
void Class_0047f380::FUN_0047fc70(int v)
{
    if (v != 0) {
        m_08 = v;
    }
    if (FUN_004a42a0()->m_6a0 != 0 && m_08 == 0x39325041) {
        m_08 = 0x33375041;
    }
    FUN_0045b120(&m_08);
}
#endif
#if VERSION > 7

#if VERSION <= 8
// FUNCTION v1512 0x00491000
// The three layers get the screen's size again.
void Class_0047f380::FUN_v1512_00491000()
{
    gU_00655c9c->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gAC_00655ca0->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
}
#endif
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// FUNCTION 0x0047f380
Class_0047f380::Class_0047f380()
{
    m_00 = FUN_0043b2a0();
    m_04 = FUN_0047d5d0();
    m_08 = 0x39325041;
    gU_00655c9c = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
    gAC_00655ca0 = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4 = new Class_004d4f40(0, 0, g_0064db38, g_0064db3c);
}

static inline void Free_0047f490(Class_004d4f40 *&p)
{
    delete p;
    p = 0;
}

// FUNCTION 0x0047f500
void Class_0047f380::FUN_0047f500(int v)
{
    m_08 = v;
}

// FUNCTION 0x0047f510
int Class_0047f380::FUN_0047f510()
{
    return m_08;
}

// FUNCTION 0x0047f630
int __cdecl FUN_0047f630(Class_0047f630 *o, int code, int a, int b)
{
    if (code != 3 && code != 0x5a) {
        return o->V37(code, a, b);
    }
    return 1;
}

// The same text as the next one's; which of the two is called for what is not known.
// FUNCTION v1522 0x00454eb0
void FUN_v1522_00454eb0()
{
    FUN_0046a880();
    FUN_0046e810();
    delete g_00655c98;
    g_00655c98 = 0;
    FUN_0047d5d0()->V2();
}

// FUNCTION 0x0047f770
void FUN_0047f770(void)
{
    FUN_0046a880();
    FUN_0046e810();
    delete g_00655c98;
    g_00655c98 = 0;
    FUN_0047d5d0()->V2();
}

// FUNCTION 0x0047fc70
void Class_0047f380::FUN_0047fc70(int v)
{
    if (v != 0) {
        m_08 = v;
    }
    if (FUN_004a42a0()->m_6a0 != 0 && m_08 == 0x39325041) {
        m_08 = 0x33375041;
    }
    FUN_0045b120(&m_08);
}

// FUNCTION v1512 0x00491000
// The three layers get the screen's size again.
void Class_0047f380::FUN_v1512_00491000()
{
    gU_00655c9c->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gAC_00655ca0->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
}

inline void Class_004d4f40::Clear(int idx)
{
    m_34[idx] = 0;
}

// FUNCTION v1522 0x00454fe0
inline int Class_004d4f40::Count(int idx) const
{
    return m_34[idx];
}

// One of the changed parts.
// FUNCTION v1522 0x00454ff0
inline void Class_004d4f40::FUN_v1522_00454ff0(int n, int idx, Rect_004d6080 *out) const
{
    *out = m_3c[idx][n];
}

// FUNCTION v1522 0x00455020
inline Rect_004d6080 *Class_004d4f40::At(int n, int idx)
{
    return &m_3c[idx][n];
}

// FUNCTION v1522 0x00455040
inline void Mgr_004b9b50::Set20(Class_00698d8c *p)
{
    m_20 = p;
}

// FUNCTION v1522 0x00455050
inline Class_005665c0 *Class_006fa87c::Get1c()
{
    return m_1c;
}

// FUNCTION v1522 0x00455060
inline void Pair_0043f3e0::Clear()
{
    m_00 = 0;
    m_04 = 0;
}

class Class_v1522_00455070 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int, int, int, int);
    int FUN_v1522_00455070(int id, int a);
};
// FUNCTION v1522 0x00455070
int Class_v1522_00455070::FUN_v1522_00455070(int id, int a)
{
    return v25(id, 7, 0, a);
}

// FUNCTION 0x0047f490
void FUN_0047f490(void)
{
#if VERSION > 8
    delete gU_00655c9c;
    gU_00655c9c = 0;
    delete gAC_00655ca0;
    gAC_00655ca0 = 0;
    delete gKX_00655ca4;
    gKX_00655ca4 = 0;
#else
    Free_0047f490(gU_00655c9c);
    Free_0047f490(gAC_00655ca0);
    Free_0047f490(gKX_00655ca4);
#endif
}

// FUNCTION 0x0047fb10
void FUN_0047fb10(void)
{
    gU_00655c9c->Clear(gG_00698d88);
    Class_00533030 *mg = gQYX_006568a8->m_0c;
    gU_00655c9c->FUN_004d5fc0(mg->FUN_00533070(), gG_00698d88, gG_00698d88);
    if (gE_006fa87c != 0) {
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            Rect_004d6080 r = e->m_24;
            gU_00655c9c->FUN_004d6080(&r, gG_00698d88);
        }
    }
    int n = gU_00655c9c->Count(gG_00698d88);
    if (n != 0) {
        FUN_004d6320();
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved = gG_00698d8c->GetClipRect();
#if VERSION > 8
        while (n--) {
#else
        n--;
        do {
#endif
            gG_00698d8c->SetClipRect((int *)gU_00655c9c->At(n, gG_00698d88));
            gU_00655c9c->FUN_004d52e0(n, gG_00698d88);
            g_006557dc->V03();
#if VERSION > 8
        }
#else
        } while (n-- != 0);
#endif
        FUN_004d6370();
        gG_00698d8c->SetClipRect((int *)&saved);
        FUN_004d9180();
    }
}

// The changed parts of the game's own layers drawn anew; they are noted in `out` too.
// FUNCTION v1522 0x00455260
void FUN_v1522_00455260(Class_004d4f40 *out)
{
    Class_004d4f40 *layer = gQYX_006568a8->m_0c->FUN_00533070();
    FUN_0047fb10();
    unsigned cnt = layer->Count(gG_00698d88);
    if (cnt != 0) {
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved_rect = gG_00698d8c->GetClipRect();
        Class_0047d5d0_t *o = FUN_0047d5d0();
        while (cnt--) {
            Rect_004d6080 r;
            layer->FUN_v1522_00454ff0(cnt, gG_00698d88, &r);
            o->V4(&r);
            o->V5(&r);
            if (out != 0)
                out->FUN_004d5470(&r, gG_00698d88);
        }
        gG_00698d8c->SetClipRect((int *)&saved_rect);
        layer->Clear(gG_00698d88);
        FUN_004d9180();
    }
}

// FUNCTION 0x0047f660
int __cdecl FUN_0047f660(Class_0047f630 *o, int code, int a, int b)
{
    if (code != 3)
        return FUN_0043f480(o, code, a, b);
#if VERSION > 8
    gAC_00655ca0->Clear(gG_00698d88);
#else
    gAC_00655ca0->m_34[gG_00698d88] = 0;
#endif
    gAC_00655ca0->FUN_004d5470(gE_00656e08, gG_00698d88);
    if (gE_006fa87c != 0) {
#if VERSION > 8
        Rect_004d6080 r;
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            r = e->m_24;
#else
        for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e)) {
            Rect_004d6080 r = e->m_24;
#endif
            gAC_00655ca0->FUN_004d6080(&r, gG_00698d88);
        }
    }
    int n = gAC_00655ca0->Count(gG_00698d88);
    FUN_004d6320();
    while (n-- != 0) {
        gAC_00655ca0->FUN_004d52e0(n, gG_00698d88);
        o->V36();
    }
    FUN_004d6370();
    return 1;
}

// One picture of the game: drawn, and what changed shown on the screen.
// FUNCTION v1522 0x00455450
void FUN_v1522_00455450()
{
    gKX_00655ca4->Clear(gG_00698d88);
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d52a0(0, 0);
    Class_00698d8c *saved = gG_00698d8c;
    if (gNX_00656894->V16() != 0) {
        gG_00698d8c = gNX_00656894->V14();
        gE_006fa87c->Get1c()->FUN_00566320(0)->V4(0);
        Class_005665c0 *views = gE_006fa87c->Get1c();
        for (unsigned i = 1; i <= 4; i++) {
            Class_00566320_obj *view = views->FUN_00566320(i);
            if (view != 0)
                view->V4(0);
        }
    }
    FUN_0043b2a0()->V4();
    Class_00533030 *mc = gQYX_006568a8->m_0c;
    Class_005665c0 *lst = gE_006fa87c->Get1c();
    lst->FUN_005661a0(mc->FUN_00533070());
    g_00655c98->m_0c->FUN_00566540(gG_00698d8c, gKX_00655ca4);
    mc = gQYX_006568a8->m_0c;
    mc->FUN_00533070()->FUN_004d5fc0(gKX_00655ca4, 0, 0);
    FUN_v1522_00455260(gKX_00655ca4);
    if (gNX_00656894->V16() == 0) {
        if (g_v1512_006d84b6 && g_v1512_00719490 && g_v1512_006cce18)
            g_v1512_00719490->WaitForVerticalBlank(1, 0);
        if (!Class_004d92b0::FUN_004d9a70() && !Class_004d92b0::FUN_004da850()->IsPictureHidden()) {
            Rect_004d6080 r;
            gH_00696e70->FUN_004d9400(0, 0);
            gH_00696e70->FUN_004d9950(gG_00698d8c, gG_00698d8c->AreaPtr(), 0, 0);
            gH_00696e70->FUN_004d9a80(&r);
            gKX_00655ca4->FUN_004d5470(&r, gG_00698d88);
        }
        unsigned n = gKX_00655ca4->Count(gG_00698d88);
        if (n != 0) {
            while (n--) {
                Rect_004d6080 r;
                gKX_00655ca4->FUN_v1522_00454ff0(n, gG_00698d88, &r);
                FUN_00532d10(gG_00698d8c, &r, &r, 0, 0);
            }
        }
        if (!Class_004d92b0::FUN_004d9a70() && !Class_004d92b0::FUN_004da850()->IsPictureHidden())
            gH_00696e70->FUN_004d9b20();
        if (g_v1522_007e095b) {
            FUN_v1522_0050ccc0();
            FUN_v1522_0050c9f0(gG_00696e94);
            FUN_v1522_0050c060();
            FUN_v1522_0050c170();
        }
    } else if (gNX_00656894->V18() != 0) {
        gNX_00656894->V8();
    } else {
        FUN_00532d10(gG_00698d8c, gG_00698d8c->AreaPtr(), gG_00698d8c->AreaPtr(), 0, 0);
    }
    gE_006fa87c->m_04->m_80->FUN_00552bb0();
    gG_00698d8c = saved;
    FUN_004b9b50()->Set20(saved);
}

// The messages of the game view and the two numbers of the pointer.
// FUNCTION v1522 0x00455770
void FUN_v1522_00455770()
{
    Class_00415740 *c = FUN_00415740();
    c->FUN_00416620(0x4b4d5041, 0, 0, 0);
    c->FUN_00416620(0x35375041, 0, 0, 0);
    c->FUN_00416380(g_006557dc)->FUN_00479870();
    FUN_v107_0048c190();
    FUN_0043f3e0()->Clear();
}

// FUNCTION 0x0047f520
void FUN_0047f520(void)
{
    gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
#if VERSION > 8
    FUN_v1522_00455770();
#else
    Class_00415740 *c = FUN_00415740();
    c->FUN_00416620(0x4b4d5041, 0, 0, 0);
    c->FUN_00416620(0x35375041, 0, 0, 0);
    c->FUN_00416380(g_006557dc)->FUN_00479870();
#if EXPANSION
    FUN_v107_0048c190();
#else
    if (g_00655c60 != 0)
        c->FUN_00416620(0x32395041, 0, 0, 0);
#endif
    Pair_0043f3e0 *pr = FUN_0043f3e0();
    pr->m_00 = 0;
    pr->m_04 = 0;
#endif
    gE_006fa87c->m_1c->FUN_005665c0();
    FUN_00540d60(gE_006fa87c->m_10, 1);
    Class_006557dc_04 *w = g_006557dc->m_04;
    if (w != 0) {
        w->V25(0x7d2, 7, 0, (int)FUN_0047f630);
        w->V25(0x238c, 7, 0, (int)FUN_0047f630);
        w->V25(0x238d, 7, 0, (int)FUN_0047f630);
        w->V25(0x238e, 7, 0, (int)FUN_0047f630);
        w->V25(0x7d3, 7, 0, (int)FUN_0047f630);
        w->V25(0x7d1, 7, 0, (int)FUN_0047f630);
    }
    g_006557dc->m_04->V44((int)FUN_0047f660);
}

// FUNCTION 0x0047f7a0
void Class_0047f380::FUN_0047f7a0()
{
#if VERSION >= V1_0_0_26
    for (Class_005665c0_item *e = gE_006fa87c->m_1c->FUN_00565fe0(); e != 0; e = gE_006fa87c->m_1c->FUN_00565ff0(e))
        e->V45();
#endif
    char bl = m_04->V3();
    int mode = FUN_00415740()->m_00;
    if (mode == 3) {
        if (bl == 0)
            bl = g_00655c98->FUN_00433130();
        FUN_00415740()->FUN_00417b90();
        if (bl == 0) {
            int a, b;
            m_00->FUN_0043b3e0(&a, &b);
            if (a != 0 || b != 0)
                g_00655c98->FUN_00433100(a, b, 0);
        }
    } else if (mode != 7 && mode != 8) {
        return;
    }
#if VERSION > 8
    FUN_v1522_00455450();
#else
    gKX_00655ca4->m_34[gG_00698d88] = 0;
    gKX_00655ca4->FUN_004d5240(0, 0, g_0064db38, g_0064db3c);
    gKX_00655ca4->FUN_004d52a0(0, 0);
    Class_00698d8c *saved = gG_00698d8c;
    if (gNX_00656894->V16() != 0) {
        gG_00698d8c = gNX_00656894->V14();
        gE_006fa87c->m_1c->FUN_00566320(0)->V4(0);
        Class_005665c0 *views = gE_006fa87c->m_1c;
        for (unsigned i = 1; i <= 4; i++) {
            Class_00566320_obj *view = views->FUN_00566320(i);
            if (view != 0)
                view->V4(0);
        }
    }
    FUN_0043b2a0()->V4();
    Class_00533030 *mc = gQYX_006568a8->m_0c;
    Class_005665c0 *lst = gE_006fa87c->m_1c;
    lst->FUN_005661a0(mc->FUN_00533070());
    g_00655c98->m_0c->FUN_00566540(gG_00698d8c, gKX_00655ca4);
    mc = gQYX_006568a8->m_0c;
    mc->FUN_00533070()->FUN_004d5fc0(gKX_00655ca4, 0, 0);
    Class_004d4f40 *ca4 = gKX_00655ca4;
    mc = gQYX_006568a8->m_0c;
    Class_004d4f40 *layer = mc->FUN_00533070();
    FUN_0047fb10();
    unsigned cnt = layer->m_34[gG_00698d88];
    if (cnt != 0) {
        FUN_004d9140(gG_00698d8c);
        Rect_004d6080 saved_rect = gG_00698d8c->GetClipRect();
        Class_0047d5d0_t *o = FUN_0047d5d0();
        while (cnt--) {
            Rect_004d6080 r = layer->m_3c[gG_00698d88][cnt];
            o->V4(&r);
            o->V5(&r);
            if (ca4 != 0)
                ca4->FUN_004d5470(&r, gG_00698d88);
        }
        gG_00698d8c->SetClipRect((int *)&saved_rect);
        layer->m_34[gG_00698d88] = 0;
        FUN_004d9180();
    }
    if (gNX_00656894->V16() == 0) {
        if (g_v1512_006d84b6 && g_v1512_00719490 && g_v1512_006cce18)
            g_v1512_00719490->WaitForVerticalBlank(1, 0);
        if (!Class_004d92b0::FUN_004d9a70()) {
            Rect_004d6080 r;
            gH_00696e70->FUN_004d9400(0, 0);
            gH_00696e70->FUN_004d9950(gG_00698d8c, gG_00698d8c->AreaPtr(), 0, 0);
            gH_00696e70->FUN_004d9a80(&r);
            gKX_00655ca4->FUN_004d5470(&r, gG_00698d88);
        }
        unsigned n = gKX_00655ca4->m_34[gG_00698d88];
        if (n != 0) {
            while (n--) {
                Rect_004d6080 r = gKX_00655ca4->m_3c[gG_00698d88][n];
                FUN_00532d10(gG_00698d8c, &r, &r, 0, 0);
            }
        }
        if (!Class_004d92b0::FUN_004d9a70())
            gH_00696e70->FUN_004d9b20();
    } else if (gNX_00656894->V18() != 0) {
        gNX_00656894->V8();
    } else {
        FUN_00532d10(gG_00698d8c, gG_00698d8c->AreaPtr(), gG_00698d8c->AreaPtr(), 0, 0);
    }
    gE_006fa87c->m_04->m_80->FUN_00552bb0();
    gG_00698d8c = saved;
    FUN_004b9b50()->Set20(saved);
#endif
}

// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004559b0 {
    int FUN_v1522_004559b0();
    char m_00[0x58];
    int m_58;
};
// FUNCTION v1522 0x004559b0
int Class_v1522_004559b0::FUN_v1522_004559b0()
{
    return m_58;
}
#endif
