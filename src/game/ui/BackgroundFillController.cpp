// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT v1512 0x00481b70 ??0DialogController@@QAE@PAVClass_Window@@PAUObject_T@@@Z
// AT v1512 0x00481d00 ??1DialogController@@UAE@XZ
// AT v1512 0x004e14e0 ??0Window_004be430@@QAE@HHHHHHHH@Z
// AT v1512 0x00487f50 ??0DialogView@@QAE@PAVWindow_004be430@@@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// The dialog behind the others that fills a screen of more than 800 by 600 pixels.
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include "common/dialogcalls.h"
#include <iostream>

class Class_Image {
public:
    void FUN_004dcfe0(int a);
    void FUN_004dd030(int tag);
    void FUN_004dd080(int id);
    void FUN_004dd250(unsigned flags);
    void FUN_004dd940(int shift);
    void FUN_004dd950();
};

class Window_004be430 {
public:
    Window_004be430(int a, int b, int c, int d, int e, int f, int g, int h);
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
    virtual void vf_90(); virtual void vf_94(); virtual void vf_98(); virtual void vf_9c();
    virtual void vf_a0(); virtual void vf_a4(); virtual void Hide(int on);
    void FUN_004bc7d0(bool on);
    void FUN_004bd2e0(int x, int y, int width, int height, unsigned char draw);
#if VERSION > 8
    bool Shown();
#else
    bool Shown() { return ~(m_18 >> 7) & 1; }
#endif
    char m_04[0x14];
    unsigned m_18;
    char m_1c[0x9c - 0x1c];
    Class_Image m_9c;            // what it draws
    char m_9d[0x120 - 0x9d];
};

class DialogView {
public:
    DialogView(Window_004be430 *window);
    virtual ~DialogView();
    virtual bool V04(DialogView *o);
    virtual bool vf_08();
    virtual void vf_0c();
    virtual bool vf_10(int *a1, int a2, int a3, int a4, int a5, int a6);
    virtual int vf_14();
    virtual bool vf_18(int id, int idx, CYString *out);
    virtual void vf_1c(int a);
    virtual void vf_20(int a, int b);
    virtual bool vf_24(int a, int b);
    virtual void vf_28(int a, int b, bool c, bool d);
    DIALOG_CALLS
    virtual int vf_2c(int a, int b, int c, int d);
    virtual void vf_30();
    virtual int vf_34();
    virtual void vf_38(int a);
    Window_004be430 *m_04;
    int m_08;
    int m_0c;
};

class Class_Window;
struct Object_T;

class DialogController {
public:
    DialogController(Class_Window *view, Object_T *o);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual int V5(int a);
    virtual int v1512_18(int a, int b);
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int, int, int, int);
    char m_04[VERSION > 8 ? 0x20 : 0x10];
    DialogView *m_14;
    int m_18;
    int m_1c;
    int m_20;
};

class BackgroundFillDialogView : public DialogView {
public:
    BackgroundFillDialogView(Window_004be430 *window) : DialogView(window) {}
    virtual void vf_0c();
};

class BackgroundFillController : public DialogController {
public:
    BackgroundFillController(DialogView *view, Object_T *o);
    virtual ~BackgroundFillController();
    virtual void Slot1();
    virtual int V3(int a);
};

class Class_00698d8c {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int Width();
    virtual void v6();
    virtual int Height();
};

class Class_004b9b50 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void Add(Window_004be430 *window);
};

extern Class_00698d8c *gG_00698d8c;
Class_004b9b50 *FUN_004b9b50();
#if VERSION > 8
static BackgroundFillController *g_v1512_006d8b80;
#else
BackgroundFillController *g_v1512_006d8b80;
#endif

// FUNCTION v1512 0x004d8130
void BackgroundFillDialogView::vf_0c()
{
    if (m_04->Shown())
        m_04->vf_8c();
}

// FUNCTION v1512 0x004d8150
BackgroundFillController::BackgroundFillController(DialogView *view, Object_T *o) : DialogController((Class_Window *)view, o)
{
}

// FUNCTION v1512 0x004d8190
BackgroundFillController::~BackgroundFillController()
{
}

#if VERSION > 8
void FUN_v1512_004d8380();
int FUN_v1512_004d8470();
#endif
// FUNCTION v1512 0x004d81a0
void BackgroundFillController::Slot1()
{
#if VERSION > 8
    if (0) FUN_v1512_004d8470();        // FITTED: no code; the function waits
    if (gG_00698d8c == 0)
        return;
    int width = gG_00698d8c->Width();
#else
    int width = gG_00698d8c->Width();
#endif
    int height = gG_00698d8c->Height();
    Window_004be430 *window = m_14->m_04;
    window->FUN_004bd2e0(0, 0, width, height, 0);
    Class_Image *image = &window->m_9c;
    image->FUN_004dd030('esNI');
    image->FUN_004dd080(0x3ff);
    image->FUN_004dcfe0(1);
    image->FUN_004dd250(0x40000);
    image->FUN_004dd940(1);
    image->FUN_004dd950();
}

// FUNCTION v1512 0x004d8220
int BackgroundFillController::V3(int a)
{
    return 0;
}

// Opens it.
// FUNCTION v1512 0x004d8230
void FUN_v1512_004d8230()
{
    if (!g_v1512_006d8b80) {
        Window_004be430 *window = new Window_004be430(0, 0, 0, 0, 0, 0, 0, 0);
        window->FUN_004bc7d0(false);
        FUN_004b9b50()->Add(window);
        DialogView *view = new BackgroundFillDialogView(window);
        view->vf_08();
        g_v1512_006d8b80 = new BackgroundFillController(view, 0);
        g_v1512_006d8b80->Slot1();
    }
}

// Closes it.
// FUNCTION v1512 0x004d8380
void FUN_v1512_004d8380()
{
#if VERSION > 8
    if (0) FUN_v1512_004d8470();        // FITTED: no code; the function waits
#endif
    BackgroundFillController *controller = g_v1512_006d8b80;
    if (controller) {
        DialogView *view = controller->m_14;
        delete controller;
#if VERSION > 8
        if (view)
            delete view;
        g_v1512_006d8b80 = 0;
#else
        if (view)
            delete view;
#endif
    }
}

// Fits it to the screen; it stays hidden on a small one.
// FUNCTION v1512 0x004d83b0
void FUN_v1512_004d83b0(bool show)
{
    if (g_v1512_006d8b80) {
        Window_004be430 *window = g_v1512_006d8b80->m_14->m_04;
#if VERSION > 8
        if (window && gG_00698d8c) {
#else
        if (window) {
#endif
            int width = gG_00698d8c->Width();
            int height = gG_00698d8c->Height();
            if (width > 800 || height > 600) {
                window->FUN_004bd2e0(0, 0, width, height, 0);
                if (show) {
                    if (!window->Shown())
                        g_v1512_006d8b80->m_14->m_04->Hide(0);
                } else if (window->Shown()) {
                    g_v1512_006d8b80->m_14->m_04->Hide(1);
                }
            } else if (window->Shown()) {
                g_v1512_006d8b80->m_14->m_04->Hide(1);
            }
        }
    }
}

// FUNCTION v1512 0x004d8470
int FUN_v1512_004d8470()
{
    int width = gG_00698d8c->Width();
    int height = gG_00698d8c->Height();
    if (width > 800 || height > 600)
        return 1;
    return 0;
}

#if VERSION > 8
inline bool Window_004be430::Shown()
{
    return ~(m_18 >> 7) & 1;
}

// (nothing calls it; whose it is: NOT KNOWN)
// By this name the later files have a place for theirs: FITTED
class Class_ControlList;
class Class_Window {
public:
    Class_ControlList *List();
    int m_00;
    Class_ControlList *m_04;
};
// AT v1522 0x00454670 ?List@Class_Window@@QAEPAVClass_ControlList@@XZ
inline Class_ControlList *Class_Window::List()
{
    return m_04;
}

// FUNCTION v1522 0x00454680
bool DialogView::V04(DialogView *o)
{
    if (0) ((Class_Window *)0)->List();         // FITTED: gives the copy at 00454670
    return m_04 == o->m_04;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004546a0 {
    int f();
    char pad0[0x24];
    int m;
};
// FUNCTION v1522 0x004546a0
int Small_v1522_004546a0::f()
{
    return m;
}
#endif

#endif
// AT v1522 0x007e0040 _g_v1512_006d8b80

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004546b0 {
    int Zero(int, int);
};
// FUNCTION v1522 0x004546b0
int Part_v1522_004546b0::Zero(int, int)
{
    return 0;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004546c0 {
    
};
// FUNCTION v1522 0x004546c0
void DialogController::Nothing(int, int, int, int)
{
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004546d0 {
    
};
// FUNCTION v1522 0x004546d0
int DialogController::Zero(int)
{
    return 0;
}
#endif

#if VERSION > 8
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_004546e0 {
    int Zero(int);
};
// FUNCTION v1522 0x004546e0
int Part_v1522_004546e0::Zero(int)
{
    return 0;
}
#endif
