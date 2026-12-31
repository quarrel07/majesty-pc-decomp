// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): QuitMenuController.
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x004773b0 ?Slot2@DialogController@@UAE_NHHPAVRWCString@@@Z

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "cglib/CYString.h"

class RWCString;
class Class_Frame;

class Class_ControlList {
public:
    char m_pad[0x18];
    unsigned m_18;
    char m_pad2[0x2c - 0x1c];
    int m_2c;
};

class Class_0048_5fd0 {
public:
    virtual void vf_00();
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
#if VERSION > 8
    virtual void v26_0b_0();
#else
    virtual void v26_0b_0();
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int V11();
};

class Class_00415740 {
public:
    void FUN_00416290();
    int FUN_00416620(int a, int b, int c, int d);
};

class Class_Window {
public:
    virtual void vf_00();
    Class_ControlList *m_04;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int First() const { return m_00; }
    int Second() const { return m_04; }
};
#define ROOT_04 ((const Pair_0043f3e0 *)gE_006fa87c)->Second()
#endif
class Class_006fa87c_1c {
public:
    int m_00;
    int m_04;
#if VERSION > 7
#if VERSION <= 8
    int FUN_00424840();
#endif
#endif
};

extern Class_006fa87c_1c *gE_006fa87c;

Class_00415740 *FUN_00415740();
Class_0048_5fd0 *FUN_00485fd0();
#if VERSION > 7
void __cdecl FUN_00493030(int root, int flag, int x, CYString text, int e);
#else
void __cdecl FUN_00493030(int root, int flag, int x, const char *name, int e);
#endif

class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int id, int a, int s);
    virtual int Slot3(int id);
    virtual int Zero(int);
    virtual void Slot5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    char m_pad04[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

class QuitMenuController : public DialogController {
public:
    QuitMenuController(Class_Window *w, int b);
#if VERSION > 8
    ~QuitMenuController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    ~QuitMenuController();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
};

// FUNCTION 0x0047b0b0
QuitMenuController::QuitMenuController(Class_Window *w, int b)
    : DialogController(w, b)
{
#if VERSION > 8
    ((Class_Window *)Through((Class_Stream_004c0dc0 *)m_14))->m_04->m_18 &= ~0x40;       // (through one copy that all files name alike)
#else
    m_14->m_04->m_18 &= ~0x40;
#endif
}

#if VERSION > 8
// INLINE 0x0047b100 ??1QuitMenuController@@UAE@XZ
#else
// FUNCTION 0x0047b100
QuitMenuController::~QuitMenuController()
{
}
#endif

// FUNCTION 0x0047b110
void QuitMenuController::Slot1()
{
}

// FUNCTION 0x0047b120
int QuitMenuController::Slot3(int id)
{
    int handled = 0;
    Class_00415740 *c = FUN_00415740();
    switch (id) {
    case 0x157d: {
#if VERSION > 7
        // The forms below are FITTED: the program reads the tag anew for each test, which takes three ways of naming it.
        int t = m_14->m_04->m_2c;
        const int &tag = m_14->m_04->m_2c;
        Class_ControlList *list = m_14->m_04;
        if (t == 0x34305041) {
#if VERSION > 8
            FUN_00493030(ROOT_04, 4, FUN_00485fd0()->V11(), "", handled);
#else
            FUN_00493030(gE_006fa87c->FUN_00424840(), 4, FUN_00485fd0()->V11(), "", handled);
#endif
        } else if (tag == 0x38635041) {
#if VERSION > 8
            FUN_00493030(ROOT_04, 5, FUN_00485fd0()->V11(), "", 0);
#else
            FUN_00493030(gE_006fa87c->FUN_00424840(), 5, FUN_00485fd0()->V11(), "", 0);
#endif
        } else if (list->m_2c == 0x33645041)
#if VERSION > 8
            ((Class_00415740 *)Through((Class_Stream_004c0dc0 *)c))->FUN_00416290();
#else
            c->FUN_00416290();
#endif
#else
        int t = m_14->m_04->m_2c;
        if (t == 0x34305041) {
            Class_0048_5fd0 *o = FUN_00485fd0();
            int root = gE_006fa87c->m_04;
            FUN_00493030(root, 4, o->V11(), "", handled);
        } else if (t == 0x38635041) {
            Class_0048_5fd0 *o = FUN_00485fd0();
            int root = gE_006fa87c->m_04;
            FUN_00493030(root, 5, o->V11(), "", 0);
        } else if (t == 0x33645041)
            c->FUN_00416290();
#endif
        handled = 1;
        break;
    }
    case 0x1389:
        c->FUN_00416620(0x36335041, 0, 1, 0);
        handled = 1;
        break;
    }
    return handled;
}
