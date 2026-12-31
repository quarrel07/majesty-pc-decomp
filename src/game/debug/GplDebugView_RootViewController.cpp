// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj007 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00403b90 ??0GplDebugView_BaseController@@QAE@H@Z
// AT 0x00403bb0 ??0GplDebugView_BaseController@@QAE@HH@Z
// AT 0x00403c00 ??1GplDebugView_BaseController@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z

#include <iostream>
#include "common/angle.h"

// The base of the debug windows; its members are in another object.
class GplDebugView_BaseController {
public:
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual void v1522_0c();
#endif
    int m_04;
    int m_08;
    int m_0c;
    char m_10;
};

// The debugger's view (another object); only what is used here.
class GplDebugView {
public:
    int FUN_00401810();
    int FUN_00401d20();
    void FUN_00401720(const int &key);
    int FUN_00401cc0(GplDebugView_BaseController *c);
#if VERSION > 8
    // (IsTop is written out: the program has no copy of it)
#else
    bool IsTop(int id) { return FUN_00401d20() == id; }
#endif
};

extern GplDebugView *gDXW_00654120;
#if VERSION > 8
#define IS_TOP(id) (gDXW_00654120->FUN_00401d20() == (id))
#endif

// The root view of the debugger.
class GplDebugView_RootViewController : public GplDebugView_BaseController {
public:
    GplDebugView_RootViewController(int a);
    GplDebugView_RootViewController(int a, int b);
    virtual ~GplDebugView_RootViewController();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

// FUNCTION 0x0040fea0
GplDebugView_RootViewController::GplDebugView_RootViewController(int a)
    : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x0040fee0
GplDebugView_RootViewController::GplDebugView_RootViewController(int a, int b)
    : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x0040ff00
GplDebugView_RootViewController::~GplDebugView_RootViewController()
{
}

// FUNCTION 0x0040ff10
void GplDebugView_RootViewController::V1(unsigned msg)
{
}

// FUNCTION 0x0040ff20
int GplDebugView_RootViewController::V2(unsigned msg)
{
    int result = 1;
    switch (msg) {
    case 0x7db:
        if (gDXW_00654120->FUN_00401cc0(this) != 2) {
#if VERSION > 8
            for (int id = m_04; gDXW_00654120->FUN_00401d20() != id; id = m_04)
#else
            while (!gDXW_00654120->IsTop(m_04))
#endif
                gDXW_00654120->FUN_00401810();
            gDXW_00654120->FUN_00401720(2);
            gDXW_00654120->FUN_00401720(4);
        }
        break;
#if VERSION > 8
    case 0x83a:
        if (gDXW_00654120->FUN_00401cc0(this) != 0x10) {
            for (int id = m_04; gDXW_00654120->FUN_00401d20() != id; id = m_04)
                gDXW_00654120->FUN_00401810();
            gDXW_00654120->FUN_00401720(0x10);
        }
        break;
#endif
    case 0x7dc:
        if (gDXW_00654120->FUN_00401cc0(this) != 10) {
#if VERSION > 8
            for (int id = m_04; gDXW_00654120->FUN_00401d20() != id; id = m_04)
#else
            while (!gDXW_00654120->IsTop(m_04))
#endif
                gDXW_00654120->FUN_00401810();
            gDXW_00654120->FUN_00401720(10);
            gDXW_00654120->FUN_00401720(11);
        }
        break;
    case 0x7dd:
        if (gDXW_00654120->FUN_00401cc0(this) != 14) {
#if VERSION > 8
            for (int id = m_04; gDXW_00654120->FUN_00401d20() != id; id = m_04)
#else
            while (!gDXW_00654120->IsTop(m_04))
#endif
                gDXW_00654120->FUN_00401810();
            gDXW_00654120->FUN_00401720(14);
        }
        break;
    case 0x7de:
        if (gDXW_00654120->FUN_00401cc0(this) != 15) {
#if VERSION > 8
            for (int id = m_04; gDXW_00654120->FUN_00401d20() != id; id = m_04)
#else
            while (!gDXW_00654120->IsTop(m_04))
#endif
                gDXW_00654120->FUN_00401810();
            gDXW_00654120->FUN_00401720(15);
        }
        break;
    case 0x7d1:
        result = 5;
        break;
    case 0x7d7:
        result = 7;
        break;
    default:
        result = 0;
        break;
    }
    return result;
}
