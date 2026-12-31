// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj148 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00415740 _FUN_00415740
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@PAUObject_T@@@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ

#include <iostream>
#include "common/angle.h"

class Class_Game;
class Class_Frame;
struct Object_T;

// The control list of a window: its flags at +0x18.
class Class_ControlList {
public:
    char m_pad[0x18];
    unsigned m_18;
};

// The window the dialog controls (m_14 of the controller).
class Class_Window {
public:
    virtual void V0();
    Class_ControlList *m_04;
};

class Class_00415740;
extern "C" Class_00415740 *FUN_00415740(void);

// The base of the dialog controllers (DialogController.cpp).
class DialogController {
public:
    DialogController(Class_Window *w, Object_T *o);
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int Zero(int);
    virtual void V5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    char m_04[VERSION > 8 ? 0x20 : 0x10];
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

// The controller of a plain message box (vtable 0x006171ac; KeyboardControllerIMP.cpp makes it).
class GenericMessageController : public DialogController {
public:
    GenericMessageController(Class_Window *w);
#if VERSION > 8
    ~GenericMessageController() { }
#else
    ~GenericMessageController();
#endif
    virtual void V1();
    virtual int V3(int a);
};

// FUNCTION 0x00482b60
GenericMessageController::GenericMessageController(Class_Window *w)
    : DialogController(w, 0)
{
}

#if VERSION > 8
// INLINE 0x00482ba0 ??1GenericMessageController@@UAE@XZ
#else
// FUNCTION 0x00482ba0
GenericMessageController::~GenericMessageController()
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00482bb0
void GenericMessageController::V1()
{
    m_14->m_04->m_18 &= ~0x40;
}
#endif

// FUNCTION 0x00482bc0
int GenericMessageController::V3(int a)
{
    FUN_00415740();
    return 0;
}

#if VERSION > 8
// FUNCTION 0x00482bb0
void GenericMessageController::V1()
{
    m_14->m_04->m_18 &= ~0x40;
}
#endif
