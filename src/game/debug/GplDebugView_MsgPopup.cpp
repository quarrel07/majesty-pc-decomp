// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj005 of the link (config/1.0.0.4/sources.tsv).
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
    void *m_08;
    void *m_0c;
    char m_10;
};

// The debugger's message popup.
class GplDebugView_MsgPopup : public GplDebugView_BaseController {
public:
    GplDebugView_MsgPopup(int a);
    GplDebugView_MsgPopup(int a, int b);
    virtual ~GplDebugView_MsgPopup();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
};

// FUNCTION 0x00406130
GplDebugView_MsgPopup::GplDebugView_MsgPopup(int a) : GplDebugView_BaseController(a)
{
}

// FUNCTION 0x00406170
GplDebugView_MsgPopup::GplDebugView_MsgPopup(int a, int b) : GplDebugView_BaseController(a, b)
{
}

// FUNCTION 0x00406190
GplDebugView_MsgPopup::~GplDebugView_MsgPopup()
{
}

// FUNCTION 0x004061a0
void GplDebugView_MsgPopup::V1(unsigned msg)
{
}

// FUNCTION 0x004061b0
int GplDebugView_MsgPopup::V2(unsigned msg)
{
    return 0;
}
