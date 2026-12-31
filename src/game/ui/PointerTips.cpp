// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj142 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x004cf120 ??0Class_004cef40@@QAE@PADH@Z
// AT v26 0x004db210 ??0Class_004cef40@@QAE@PBVCYString@@@Z
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ

class Releasable_004cfdd0;

// A line of text that can be measured in a font.
class Class_004cef40 {
public:
#if VERSION >= V1_0_0_26
    Class_004cef40(const CYString *s);
#else
    Class_004cef40(char *s, int own);
#endif
    ~Class_004cef40();
    void FUN_004cfdd0(Releasable_004cfdd0 *font);
    void FUN_004d0d20(int *outW, int *outH, int width);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int m_00[(VERSION > 8 ? 0x6c : 0x64) / 4];
#else
    char m_00[VERSION > 8 ? 0x6c : 0x64];
#endif
#else
    char m_00[0x5c];
#endif
};

// The little window that follows the pointer while something is dragged.
class Tip_0047d7c0 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74(); virtual void V78(); virtual void V7c();
    virtual void V80(); virtual void V84(); virtual void V88(); virtual void V8c();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9c();
    virtual void Va0(); virtual void Va4(); virtual void Va8(); virtual void Vac();
    virtual void Vb0(); virtual void Vb4(); virtual void Vb8(); virtual void Vbc();
    virtual void Vc0(int on);
};

class Singleton_004d4370 {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    Tip_0047d7c0 *FUN_004d4ab0(CYTextPtr s, int x, int y, int color, int style, int width);
    bool FUN_004d45a0(Tip_0047d7c0 *tip);
    Releasable_004cfdd0 *m_04;
};
Singleton_004d4370 *FUN_004d4370();

int g_00655c80;

// FUNCTION 0x0047d790
bool __cdecl FUN_0047d790(int obj)
{
    bool r = false;
    if (obj == g_00655c80) {
        g_00655c80 = 0;
        FUN_004d4370()->V10();
        r = true;
    }
    return r;
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004b59b0 {
    int FUN_v1522_004b59b0();
    int m_00;
};
// FUNCTION v1522 0x004b59b0
int Class_v1522_004b59b0::FUN_v1522_004b59b0()
{
    return m_00;
}

struct Class_v1522_004b59c0 {
    int FUN_v1522_004b59c0();
    char m_00[0x10];
    int m_10;
};
// FUNCTION v1522 0x004b59c0
int Class_v1522_004b59c0::FUN_v1522_004b59c0()
{
    return m_10;
}

struct Class_v1522_004b59d0 {
    int FUN_v1522_004b59d0();
    char m_00[0x18];
    int m_18;
};
// FUNCTION v1522 0x004b59d0
int Class_v1522_004b59d0::FUN_v1522_004b59d0()
{
    return m_18;
}

struct Class_v1522_004b59e0 {
    int FUN_v1522_004b59e0();
    char m_00[0x38];
    int m_38;
};
// FUNCTION v1522 0x004b59e0
int Class_v1522_004b59e0::FUN_v1522_004b59e0()
{
    return m_38;
}
#endif

// FUNCTION 0x0047d7c0
Tip_0047d7c0 *__cdecl FUN_0047d7c0(CYTextPtr s, int x, int y, int color, int style, int width)
{
    Tip_0047d7c0 *tip = 0;
    if (s != 0) {
        int w;
        int oneLine;
        int wrapped;
#if VERSION >= V1_0_0_26
        Class_004cef40 text(s);
#else
        Class_004cef40 text((char *)s, 0);
#endif
        Releasable_004cfdd0 *font = FUN_004d4370()->m_04;
        text.FUN_004cfdd0(font);
        text.FUN_004d0d20(&w, &oneLine, -1);
        text.FUN_004d0d20(&w, &wrapped, width);
        if (oneLine == wrapped)
            y -= 3;
        tip = FUN_004d4370()->FUN_004d4ab0(s, x, y, color, style, width);
        tip->Vc0(1);
        FUN_004d4370()->FUN_004d45a0(tip);
    }
    return tip;
}

// A dialog window with a flag word at +0x10; slot 14 (+0x38) is asked for a count.
class Window_0047db00 {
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
    virtual void V30();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_0e_0();
    virtual void v26_0e_1();
#endif
    virtual int V38();
    virtual void V3c(); virtual void V40(); virtual void V44(); virtual void V48();
    virtual void V4c(); virtual void V50(); virtual void V54(); virtual void V58();
    virtual bool V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual int V70(int x, int y, int *a, int *b);
    virtual void V74(); virtual void V78(); virtual void V7c(); virtual void V80();
    virtual void V84(); virtual void V88(); virtual void V8c();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual int V90(int what, int item, int arg);
    int m_04, m_08, m_0c;
    int m_10;
    int m_14;
};
typedef int (__cdecl *Filter_0047db00)(Window_0047db00 *w);
int __cdecl FUN_0047db00(Window_0047db00 *w);

// The window a drag starts in, and the dialog around it.
struct Rect_0047d8d0 {
#if VERSION > 7
#if VERSION <= 8        // (written out from 1.5.2.28 on)
    void Clear() { left = 0; top = 0; right = 0; bottom = 0; }
#endif
#endif
    int left, top, right, bottom;
};
#if VERSION > 7
class Control_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(Rect_0047d8d0 *place);
};
#endif
class Window_0047d8d0 {
public:
    Window_0047db00 *FUN_004bc060(int x, int y, Window_0047db00 *start, Filter_0047db00 filter, int arg);
#if VERSION > 7
    Control_v1512 *FUN_004bc2e0(int id);
#endif
    char m_00[0x18];
    unsigned char m_18;
    char m_19[0x1f];
    int m_38;
};
class Dialog_0047d8d0 {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20();
    virtual bool V24(int x, int y);
    virtual void V28();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void V2c(int id, int a, int b, Rect_0047d8d0 *r);
    Window_0047d8d0 *m_04;
};
extern Dialog_0047d8d0 *gE_00655784;
extern Dialog_0047d8d0 *g_006557dc;
struct Source_0047d8d0 {
    int m_00;
    Dialog_0047d8d0 *m_04;
};

// The help texts by window or unit.
class Texts_00415740 {
public:
    bool FUN_004166b0(Dialog_0047d8d0 *d, int id, int item, CYString *out);
    bool FUN_00415e00(int unit, CYString *out);
};
Texts_00415740 *FUN_00415740();

#if VERSION > 8
// FUNCTION 0x0047db00
int __cdecl FUN_0047db00(Window_0047db00 *w)
{
    if ((w->m_10 & 0x400) != 0) {
        if (w->V38() > 0)
            return 1;
    }
    return 0;
}
#endif

// FUNCTION 0x0047d8d0
int __cdecl FUN_0047d8d0(Source_0047d8d0 *src, int x, int y, int step, Window_0047d8d0 **outWin, Window_0047db00 **ctl, int *item)
{
    if (step == 1) {
        Dialog_0047d8d0 *d = src->m_04;
        if (d != 0) {
            Window_0047d8d0 *w = d->m_04;
            if (!(w->m_18 & 0x88) && (gE_00655784 == 0 || !gE_00655784->V24(x, y) || gE_00655784 == d)) {
                Window_0047db00 *c = w->FUN_004bc060(x, y, 0, FUN_0047db00, 0);
                if (c != 0) {
                    *outWin = w;
                    *ctl = c;
                    *item = -1;
                    if (c->V5c()) {
                        int a, b;
                        int n = c->V70(x, y, &a, &b);
                        if (n != -1 && c->V90(0x1f, n, 0) != 2)
                            *item = n;
                    }
                    return 1;
                }
            }
        }
    } else if (step == 2) {
        Dialog_0047d8d0 *d = src->m_04;
        if (d != 0) {
            Window_0047d8d0 *w = d->m_04;
            if (!(w->m_18 & 0x88)) {
                Window_0047db00 *c = (Window_0047db00 *)ctl;
                if (c != 0) {
                    Rect_0047d8d0 r;
#if VERSION > 7
#if VERSION > 8
                    r.left = 0; r.top = 0; r.right = 0; r.bottom = 0;
#else
                    r.Clear();
#endif
                    Window_0047d8d0 *window = g_006557dc->m_04;
                    Control_v1512 *place = window->FUN_004bc2e0(0x7d4);
                    if (place)
                        place->vf_24(&r);
#else
                    g_006557dc->V2c(0x7d4, 1, 0, &r);
#endif
                    int bottom = r.bottom;
                    int left = r.left;
                    int width = r.right - r.left;
                    CYString str;
                    int id = c->m_14;
                    if (FUN_00415740()->FUN_004166b0(d, id, (int)item, &str)) {
                        int kind = (c->m_10 >> 11) & 0xf;
                        int color = w->m_38;
                        FUN_0047d7c0(TextPtr(str), left, bottom, color, kind, width);
                    }
                    return 1;
                }
            }
        }
    } else if (step == 3) {
        return 1;
    } else if (step == 4) {
        return 1;
    }
    return 0;
}



#if VERSION <= 8
// FUNCTION 0x0047db00
int __cdecl FUN_0047db00(Window_0047db00 *w)
{
    if ((w->m_10 & 0x400) != 0) {
        if (w->V38() > 0)
            return 1;
    }
    return 0;
}
#endif

// The game's 3D view.
class GSCy3DGameView {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c();
    virtual void V40(); virtual void V44(); virtual void V48(); virtual void V4c();
    virtual void V50(); virtual void V54(); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c();
    virtual void V70(); virtual void V74();
    virtual int V78(int x, int y, int *unit, int kinds, int arg);
    int FUN_00565b30(int x, int y);
    char m_04[VERSION > 8 ? 0x30 : 0x20];
    int m_24, m_28, m_2c, m_30, m_34, m_38;
};
struct World_0047db20 {
    char m_00[VERSION > 8 ? 0x94 : 0x8c];
    int m_8c;
};
struct Holder_0047db20 {
    char m_00[8];
    GSCy3DGameView *m_08;
};
struct Source_0047db20 {
    int m_00;
    World_0047db20 *m_04;
    Holder_0047db20 *m_08;
};
extern int gG_00698d8c;

// FUNCTION 0x0047db20
int __cdecl FUN_0047db20(Source_0047db20 *src, int x, int y, int step, World_0047db20 **outWorld, int *unit, int *item)
{
    int id;
    if (step == 1) {
        World_0047db20 *w = src->m_04;
        if (w != 0) {
            GSCy3DGameView *v = src->m_08->m_08;
            if (v != 0 && v->FUN_00565b30(x, y)) {
                int vx = v->m_34 - v->m_24 + x;
                int vy = v->m_38 - v->m_28 + y;
                if ((v->V78(vx, vy, &id, 0x30, 0) & 0x20) && id != w->m_8c) {
                    *outWorld = w;
                    *unit = id;
                    *item = 0;
                    return 1;
                }
                g_00655c80 = 0;
            }
        }
    } else if (step == 2) {
        if (outWorld != 0) {
            id = (int)unit;
            if (id != 0) {
                Rect_0047d8d0 r;
#if VERSION > 7
#if VERSION > 8
                r.left = 0; r.top = 0; r.right = 0; r.bottom = 0;
#else
                r.Clear();
#endif
                Control_v1512 *place = g_006557dc->m_04->FUN_004bc2e0(0x7d4);
                if (place)
                    place->vf_24(&r);
#else
                g_006557dc->V2c(0x7d4, 1, 0, &r);
#endif
                int bottom = r.bottom;
                int left = r.left;
                int width = r.right - r.left;
                CYString str;
                if (FUN_00415740()->FUN_00415e00(id, &str)) {
                    g_00655c80 = id;
                    FUN_0047d7c0(TextPtr(str), left, bottom, gG_00698d8c, 0, width);
                }
                return 1;
            }
        }
    } else if (step == 3) {
        return 1;
    } else if (step == 4) {
        return 1;
    }
    return 0;
}
