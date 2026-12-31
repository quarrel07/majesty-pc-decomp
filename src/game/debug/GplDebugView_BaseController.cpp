// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj003 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"

// The window of a view (not identified yet); only what is used here.
class Window_004be340 {
public:
    virtual ~Window_004be340();
    void FUN_004be340();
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
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual void V7c();
    virtual void V80();
    virtual void V84();
    virtual void V88();
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual char Va4(int *p);
    char m_pad[0x38 - 4];
    int m_38;
    char m_pad2[0x58 - 0x3c];
    char m_58;
};

class Manager_004b9b50 {
public:
    Window_004be340 *FUN_004ba460(int a, int b, int c, int d);
    void FUN_004ba870(Window_004be340 *w);
};
extern "C" Manager_004b9b50 *FUN_004b9b50(void);

class Class_00401cc0 {
public:
    int m_00[VERSION > 8 ? 15 : 7];
    int m_1c;
    void FUN_004020a0(int a, int b);
    void FUN_00402300(int a, int b, int c, int d, int *res);
};
extern Class_00401cc0 *gDXW_00654120;

class GplDebugView_BaseController {
public:
    GplDebugView_BaseController(int *a);
    GplDebugView_BaseController(int a, int *b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void Slot1(int a);
    virtual int Slot2(int a);
#if VERSION > 8
    virtual void v1522_0c();
#endif
    char FUN_00403c30(int *p);
    void FUN_00403c80();
    int m_04;
    Window_004be340 *m_08;
    int m_0c;
    char m_10;
};

// AT 0x004b9b50 _FUN_004b9b50
// FUNCTION 0x00403b90
GplDebugView_BaseController::GplDebugView_BaseController(int *a)
    : m_04(*a), m_08(0), m_0c(0), m_10(0)
{
}

// FUNCTION 0x00403bb0
GplDebugView_BaseController::GplDebugView_BaseController(int a, int *b)
    : m_04(*b), m_08(FUN_004b9b50()->FUN_004ba460(0, a, 1, 1)), m_0c(0), m_10(0)
{
    m_08->FUN_004be340();
}

// FUNCTION 0x00403c00
GplDebugView_BaseController::~GplDebugView_BaseController()
{
    delete m_08;
}

// FUNCTION 0x00403c20
int GplDebugView_BaseController::Slot2(int a)
{
    return 0;
}

#if VERSION <= 8
// FUNCTION 0x00403c30
char GplDebugView_BaseController::FUN_00403c30(int *p)
{
    if (m_08 && !m_08->Va4(p) && *p && !m_08->m_58)
        return 1;
    *p = 0;
    return 0;
}
#endif

// FUNCTION 0x00403c70
void GplDebugView_BaseController::Slot1(int a)
{
}

#if VERSION <= 8
// FUNCTION 0x00403c80
void GplDebugView_BaseController::FUN_00403c80()
{
    if (m_08) {
        FUN_004b9b50()->FUN_004ba870(m_08);
        m_08->m_38 = gDXW_00654120->m_1c;
        m_08->V8c();
    }
}
#endif

// FUNCTION 0x00403cc0
void __stdcall FUN_00403cc0(int a, int b)
{
    gDXW_00654120->FUN_004020a0(a, b);
}

// FUNCTION 0x00403ce0
int __stdcall FUN_00403ce0(int a, int b, int c, int d)
{
    gDXW_00654120->FUN_00402300(a, b, c, d, &d);
    return d;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00409d00 {
    char f();
    char m;
};

// FUNCTION v1522 0x00409d00
char Small_v1522_00409d00::f()
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00409d10 {
    void f(int v);
    char pad0[0x38];
    int m;
};

// FUNCTION v1522 0x00409d10
void Small_v1522_00409d10::f(int v)
{
    m = v;
}
#endif

#if VERSION > 8
// FUNCTION 0x00403c30
char GplDebugView_BaseController::FUN_00403c30(int *p)
{
    if (m_08 && !m_08->Va4(p) && *p && !m_08->m_58)
        return 1;
    *p = 0;
    return 0;
}

// FUNCTION 0x00403c80
void GplDebugView_BaseController::FUN_00403c80()
{
    if (m_08) {
        FUN_004b9b50()->FUN_004ba870(m_08);
        m_08->m_38 = gDXW_00654120->m_1c;
        m_08->V8c();
    }
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00409db0 {
    char f();
    char pad0[0x40];
    char m;
};

// FUNCTION v1522 0x00409db0
char Small_v1522_00409db0::f()
{
    return m;
}
#endif
