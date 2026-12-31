// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj143 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047cc20 ??0DialogView@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

// A modal dialog (src/game/ui/DialogView.cpp, 15 virtuals); only the slots used here.
class CYString;
class DialogView;
class DialogView {
public:
    DialogView(unsigned id);
    virtual ~DialogView();
    virtual bool V04(DialogView *o);
    virtual bool vf_08();
    virtual int vf_0c();
    virtual bool vf_10(int *a1, int a2, int a3, int a4, int a5, int a6);
    virtual int vf_14();
    virtual bool vf_18(int id, int idx, CYString *out);
    virtual void vf_1c(int a);
    virtual void vf_20(int id, int a);
    virtual bool vf_24(int a, int b);
    virtual void vf_28(int a, int b, bool c, bool d);
#if VERSION >= V1_0_0_26
    // (the names of common/dialogcalls.h; overloads stand in the table in reverse order)
    virtual int AddText(int, int, const char *);
    virtual int AddText(int, int, const CYString *);
    virtual int AddText(int, int, const CYString &);
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual int Empty_v1522(int);
#endif
#endif
    virtual int SetItem(int, int, const CYString *);
    virtual int SetItem(int, int, const CYString &);
    virtual int FindText(int, int, const char *);
    virtual int Select(int, int, int);
    virtual int SelectRange(int, int, int, int);
    virtual int Selected(int, int);
    virtual int SetString(int, const char *);
    virtual int SetString(int, const CYString *);
    virtual int SetString(int, const CYString &);
    virtual int SetNumber(int, int, int);
    virtual int GetString(int, void *);
    virtual int Fn64(int, int, void *);
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual int Fn6c_v1522(int, bool);
    virtual int Fn70_v1522(int, bool);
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

// FUNCTION 0x0047dd80
SimpleMenu::SimpleMenu(unsigned id) : DialogView(id), m_0c(true)
{
}

// FUNCTION 0x0047ddc0
int SimpleMenu::FUN_0047ddc0()
{
    if (m_0c) {
        vf_08();
        m_0c = false;
    }
    return vf_30();
}

// FUNCTION 0x0047dde0
int SimpleMenu::FUN_0047dde0()
{
    if (m_0c) {
        vf_08();
        m_0c = false;
    }
    return vf_34();
}
