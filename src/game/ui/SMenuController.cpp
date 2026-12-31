// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The pages of the game's start, their base: an object of its own in 1.5.2.28-gog, between SimpleMenu's and the next (its functions stand behind the deleting destructor
// of SimpleMenu, which ends that one).
#include "common/version.h"
#if VERSION > 8
#include <iostream>
#include "common/angle.h"

// A modal dialog (src/game/ui/DialogView.cpp, 15 virtuals); only the slots used here.
class DialogView {
public:
    DialogView(unsigned id);
    virtual ~DialogView();
    virtual bool vf_04(DialogView *o);
    virtual bool vf_08();
    virtual int vf_0c();
    virtual bool vf_10(int *a1, int a2, int a3, int a4, int a5, int a6);
    virtual int vf_14();
    virtual bool vf_18(int id, int idx, void *out);
    virtual void vf_1c(int a);
    virtual void vf_20(int id, int a);
    virtual bool vf_24(int a, int b);
    virtual void vf_28(int a, int b, bool c, bool d);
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
    virtual int vf_2c(int id, int type, int a, int b);
    virtual int vf_30();
    virtual int vf_34();
    virtual void vf_38(int a);
    void *m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    char v26_0c[4];
#endif
};

// A dialog of plain buttons (vtable 0x617020): runs modally (slot 15) or as a menu (slot 16).
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    virtual int FUN_0047ddc0();
    virtual int FUN_0047dde0();
    bool m_0c;
};

// A page of the game's start: it makes its dialog when it is entered. New in 1.5.2.28-gog.
class Page_v1522 {
public:
    Page_v1522();
    Page_v1522(int id);
    virtual ~Page_v1522();
    virtual int Show() = 0;
    virtual void Enter(int id);
    virtual void Leave();
    SimpleMenu *m_04;
    int m_08;
};

// FUNCTION v1522 0x004b6070
Page_v1522::Page_v1522() : m_04(0), m_08(0)
{
}

// FUNCTION v1522 0x004b6090
Page_v1522::Page_v1522(int id) : m_04(0), m_08(id)
{
}

// FUNCTION v1522 0x004b60b0
void Page_v1522::Enter(int id)
{
    Leave();
    if (id)
        m_08 = id;
    m_04 = new SimpleMenu(m_08);
}

// FUNCTION v1522 0x004b6130
void Page_v1522::Leave()
{
    delete m_04;
    m_04 = 0;
}

// FUNCTION v1522 0x004b6150
Page_v1522::~Page_v1522()
{
    delete m_04;
    m_04 = 0;
}
#endif
