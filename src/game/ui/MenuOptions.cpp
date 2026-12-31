// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj076 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT v1512 0x00488780 ?SetString@DialogView@@UAEHHPBD@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <exception>

// A modal dialog (class map: DialogView; its functions are in other objects).
class DialogView {
public:
    DialogView(unsigned id);
    virtual ~DialogView();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual int SetString(int id, const char *text);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#endif
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_1();
    virtual void v1522_2();
    virtual void v1522_3();
#endif
#endif
    virtual void vf_2c(int id, int type, int a, const struct Rect4 *r);
    void FUN_0047d2d0(int id, int type, int a, const char *text);
    void FUN_0047d2d0(int id, int type, int a, void (*cb)());
    void *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

// A dialog with a list of buttons (class map: SimpleMenu).
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    unsigned FUN_0047ddc0();
};

struct Rect4 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// The sound player (slot 17 fills in a three-int record).
class Svc_004c7fd0 {
public:
    virtual void V0();
    virtual void V1(int cmd);
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    
#if VERSION < V1_0_0_26
    virtual void V8();
    virtual char V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
#endif
    virtual char V17(int *out);
};

#include "common/music.h"
Svc_004c7fd0 *__cdecl FUN_004c7fd0(void);
void __cdecl FUN_00479f70(void);
void __cdecl FUN_00479fd0(void);
void __cdecl FUN_0047a050(void);
void __cdecl FUN_0047a480(void);
void __cdecl FUN_0047a4a0(void);
// A service that measures things (slot 32 asks for a value, slot 35 scales it).
class Svc_00656d14 {
public:
#if VERSION > 7
    bool FUN_v1512_00502670(int which, int *out);       // no virtual any more
#endif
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
#if VERSION >= V1_0_0_26
    virtual void v26_20();
#endif
    virtual void V32(int which, int *out);
    virtual void V33();
    virtual void V34();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual int V35(int v, int a, int b);
};
extern Svc_00656d14 *g_00656d14;

unsigned __cdecl FUN_0045b450(void);

#if VERSION > 7
#define SVC_VALUE FUN_v1512_00502670
#else
#define SVC_VALUE V32
#endif

#if VERSION > 8
void FUN_v1522_004ece90(int channel);

// Where a slider stands, and between what: message 0x29.
struct Slider_v1522 { int m_00, m_04, m_08, m_0c, m_10; };
// FUNCTION v1522 0x00495840
static void SetSlider_v1522(DialogView *dialog, int id, int at, int low, int high)
{
    Slider_v1522 r;
    r.m_00 = 0xf;
    r.m_08 = low;
    r.m_0c = high;
    r.m_04 = at < 0 ? 0 : at;
    dialog->vf_2c(id, 0x29, 0, (Rect4 *)&r);
}
#endif
// FUNCTION 0x0045b450
unsigned __cdecl FUN_0045b450(void)
{
    SimpleMenu menu(0x37335041);
    int c;
    menu.FUN_0047d2d0(0x1388, 0x3c, 0, (const char *)0);
    menu.FUN_0047d2d0(0x1389, 0x3c, 0, (const char *)0);
    menu.FUN_0047d2d0(0x1392, 0x3c, 1, (const char *)0);
    menu.FUN_0047d2d0(0x1f4, 0x3c, 0, (const char *)0);
    menu.FUN_0047d2d0(0x1394, 0x3c, 0, (const char *)0);
    menu.FUN_0047d2d0(0x1393, 0x3c, 0, (const char *)0);
#if VERSION > 7
    menu.FUN_0047d2d0(0x13a6, 0x3c, 1, (const char *)0);
    menu.SetString(0x13a6, "SCREEN RESOLUTION");
#endif
    int b = 0x40;
    int a = 0x51;
#if VERSION <= 8
    Rect4 r;
#endif
    if (FUN_004c7fd0()->V17(&c)) {
        menu.FUN_0047d2d0(0x138a, 0xa, 0, (const char *)0);
#if VERSION > 8
        SetSlider_v1522(&menu, 0x138a, c, 0, 100);
#else
        r.m_00 = 0xf;
        r.m_04 = c < 0 ? 0 : c;
        r.m_08 = 0;
        r.m_0c = 100;
        DialogView *d = &menu;
        d->vf_2c(0x138a, 0x29, 0, &r);
#endif
    } else {
        menu.FUN_0047d2d0(0x138a, 0xa, 1, (const char *)0);
    }
    g_00656d14->SVC_VALUE(2, &a);
    a = g_00656d14->V35(a, 0, 100);
    {
#if VERSION > 8
        SetSlider_v1522(&menu, 0x138b, a, 0, 100);
#else
        r.m_00 = 0xf;
        r.m_04 = a < 0 ? 0 : a;
        r.m_08 = 0;
        r.m_0c = 100;
        DialogView *d = &menu;
        d->vf_2c(0x138b, 0x29, 0, &r);
#endif
    }
    g_00656d14->SVC_VALUE(6, &b);
    b = g_00656d14->V35(b, 0, 100);
    {
#if VERSION > 8
        SetSlider_v1522(&menu, 0x138c, b, 0, 100);
#else
        r.m_00 = 0xf;
        r.m_04 = b < 0 ? 0 : b;
        r.m_08 = 0;
        r.m_0c = 100;
        DialogView *d = &menu;
        d->vf_2c(0x138c, 0x29, 0, &r);
#endif
    }
    menu.FUN_0047d2d0(0x138a, 7, 0, FUN_00479f70);
    menu.FUN_0047d2d0(0x138b, 7, 0, FUN_00479fd0);
    menu.FUN_0047d2d0(0x138c, 7, 0, FUN_0047a050);
#if VERSION > 8
    FUN_v1522_004ece90(0);
#endif
    unsigned result;
    for (;;) {
        switch (menu.FUN_0047ddc0()) {
        case 0x11:
            result = 0x35645041;
            goto done;
        case 0x138b:
            FUN_0047a480();
            break;
        case 0x138c:
            FUN_0047a4a0();
            break;
        case 0x1392:
            result = 0x39325041;
            goto done;
#if VERSION > 7
        case 0x13a6:
            result = VERSION > 8 ? 0x61645041 : 0x39645041;
            goto done;
#endif
        }
    }
done:
#if VERSION > 8
    FUN_v1522_004ece90(2);
#endif
    return result;
}
