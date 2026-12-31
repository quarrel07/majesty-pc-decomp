// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj008 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00403b90 ??0GplDebugView_BaseController@@QAE@H@Z
// AT 0x00403bb0 ??0GplDebugView_BaseController@@QAE@HH@Z
// AT 0x00403c00 ??1GplDebugView_BaseController@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00402410 ??0GplDebugView_Visitor@@QAE@XZ
// AT 0x00402420 ??1GplDebugView_Visitor@@QAE@XZ
// AT 0x00614504 ??_7GplDebugView_ButtonPressVisitor@@6B@
// AT 0x005f5ae0 _strnicmp
#include "common/version.h"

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
    int FUN_00403ce0(int id, int cmd, int a, int b);
    void FUN_00403cc0(int id, int show);
    int m_04;
    int m_08;
    int m_0c;
    char m_10;
};

#if VERSION > 8
// (the compiler lays these out from the last to the first)
char gLYZ_0065443c[128];
char gK_006543bc[128];
char gKYZ_006541f0[128];
char g_00654270[200];
static class GplDebugView_SuperComboBase *gE_006544bc;
#endif
#if VERSION <= 8
char g_00654270[200];
#endif
#if VERSION <= 8
char gRX_0065433c[128];
#endif
#if VERSION <= 8
char gLYZ_0065443c[128];
#endif
class GplDebugView_SuperComboBase;
#if VERSION > 8
#else
GplDebugView_SuperComboBase *gE_006544bc;
#endif

// The edit field whose keys FUN_004102d0 sees first.
class Edit_004102d0 {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36();
#if VERSION >= V1_0_0_26
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
#endif
    virtual int Key(int msg, int key, int c);
};

int __cdecl FUN_004102d0(Edit_004102d0 *edit, int msg, int key, int c);

class GplDebugView_BaseController;
class GplDebugView_Visitor {
public:
    GplDebugView_Visitor();
    ~GplDebugView_Visitor();
    virtual bool Visit(GplDebugView_BaseController *c, int a) = 0;
};

class GplDebugView_ButtonPressVisitor : public GplDebugView_Visitor {
public:
    GplDebugView_ButtonPressVisitor() : m_04(0) {}
    virtual bool Visit(GplDebugView_BaseController *c, int a);
    int m_04;
};

class GplDebugView {
public:
    void FUN_00401e40(GplDebugView_Visitor *v, int a);
    void FUN_00401ff0(int a);
};

extern GplDebugView *gDXW_00654120;
#if VERSION <= 8
char gK_006543bc[128];
#endif
#if VERSION <= 8
char gKYZ_006541f0[128];
#endif
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char *a, const char *b, unsigned int n);
#define strnicmp _strnicmp
class CYString;
const CYString &FUN_v1522_0063bfa0();           // an empty string
#else
extern "C" int __cdecl strnicmp(const char *a, const char *b, unsigned int n);
#endif
extern "C" unsigned int __cdecl strlen(const char *s);

// A combo box made of a list, an edit field and a button.
class GplDebugView_SuperComboBase : public GplDebugView_BaseController {
public:
    GplDebugView_SuperComboBase(int a);
    GplDebugView_SuperComboBase(int a, int b);
    virtual ~GplDebugView_SuperComboBase();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
#if VERSION > 8
    virtual void RemoveAll_v1522();
    virtual int Selected_v1522();
    virtual int Select_v1522(int row);
    virtual int Count_v1522();
#endif
    virtual void V3(int id) = 0;
    virtual void V4() = 0;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    char m_24;
};

// FUNCTION 0x004101f0
GplDebugView_SuperComboBase::GplDebugView_SuperComboBase(int a)
    : GplDebugView_BaseController(a), m_24(0)
{
}

// FUNCTION 0x00410230
GplDebugView_SuperComboBase::GplDebugView_SuperComboBase(int a, int b)
    : GplDebugView_BaseController(a, b), m_24(0)
{
}

// FUNCTION 0x00410260
GplDebugView_SuperComboBase::~GplDebugView_SuperComboBase()
{
}

// FUNCTION 0x00410270
void GplDebugView_SuperComboBase::V1(unsigned msg)
{
    if (msg != m_14 && msg != m_18 && msg != m_1c && msg != m_20 && msg == 0xEFBEADDE) {
        int n = FUN_00403ce0(m_18, 0x22, 0, 0);
#if VERSION > 8
        if (n >= 0) {
            FUN_00403ce0(m_18, 0x35, n, (int)g_00654270);
            FUN_00403ce0(m_14, 0xf, 0, (int)g_00654270);
        } else {
            FUN_00403ce0(m_14, 0xf, 0, 0);
        }
#else
        FUN_00403ce0(m_18, 0x35, n, (int)g_00654270);
#if VERSION >= V1_0_0_26
        FUN_00403ce0(m_14, 0xf, 0, (int)g_00654270);
#else
        FUN_00403ce0(m_14, 0xf, 100, (int)g_00654270);
#endif
#endif
    }
}

#if VERSION > 8
// FUNCTION v1522 0x00419000
void GplDebugView_SuperComboBase::RemoveAll_v1522()
{
    while (FUN_00403ce0(m_18, 0x18, 0, 0) > 0)
        FUN_00403ce0(m_18, 0x27, 0, 0);
}

// FUNCTION v1522 0x00419040
int GplDebugView_SuperComboBase::Selected_v1522()
{
    return FUN_00403ce0(m_18, 0x22, 0, 0);
}

// FUNCTION v1522 0x00419050
int GplDebugView_SuperComboBase::Select_v1522(int row)
{
    return FUN_00403ce0(m_18, 0x1b, row, 0);
}

// FUNCTION v1522 0x00419070
int GplDebugView_SuperComboBase::Count_v1522()
{
    return FUN_00403ce0(m_18, 0x18, 0, 0);
}
#endif

// FUNCTION 0x004102d0
int __cdecl FUN_004102d0(Edit_004102d0 *edit, int msg, int key, int c)
{
    if (msg == 0x30) {
        if (!gE_006544bc->m_24)
            gE_006544bc->V2(gE_006544bc->m_1c);
#if VERSION > 8
#else
        int lo = 0;
#endif
        int sel = gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x22, 0, 0);
        if (key == 0xd) {
            GplDebugView_ButtonPressVisitor *v = new GplDebugView_ButtonPressVisitor;
            gDXW_00654120->FUN_00401e40(v, gE_006544bc->m_18);
            gDXW_00654120->FUN_00401ff0(gE_006544bc->m_18);
            delete v;
        } else if (key == 0x108) {
            sel--;
        } else if (key == 0x104) {
            sel++;
        } else {
            gE_006544bc->FUN_00403ce0(gE_006544bc->m_14, 0xe, 100, (int)gK_006543bc);
            int hi = gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x18, 0, 0);
#if VERSION > 8
            int lo = 0;
            bool up = false;
#else
            bool up = false;
#endif
            sel = hi / 2;
            while (lo < hi) {
                gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x35, sel, (int)gKYZ_006541f0);
                int r = strnicmp(gK_006543bc, gKYZ_006541f0, strlen(gK_006543bc));
                if (r == 0)
                    break;
                if (r < 0)
                    hi = sel;
                else
                    lo = up ? sel + 1 : sel;
                sel = (hi - lo) / 2 + lo;
                if (sel == lo)
                    up = true;
            }
        }
        gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x1b, sel, 0);
        gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x35, sel, (int)gKYZ_006541f0);
        gE_006544bc->FUN_00403ce0(gE_006544bc->m_18, 0x21, sel - 10 < 0 ? 0 : sel - 10, 1);
    }
    return edit->Key(msg, key, c);
}

// FUNCTION 0x004104f0
int GplDebugView_SuperComboBase::V2(unsigned msg)
{
    if (msg == m_14) {
        gE_006544bc = this;
        if (m_24 == 0) {
            FUN_00403cc0(m_18, 1);
            FUN_00403cc0(m_20, 1);
            m_24 = 1;
            return 0;
        }
    } else {
        if (msg == m_18) {
            int n = FUN_00403ce0(m_18, 0x22, 0, 0);
#if VERSION > 8
            if (n >= 0) {
                FUN_00403ce0(m_18, 0x35, n, (int)gLYZ_0065443c);
                FUN_00403ce0(m_14, 0xf, 0, (int)gLYZ_0065443c);
            }
#else
            FUN_00403ce0(m_18, 0x35, n, (int)gLYZ_0065443c);
#if VERSION >= V1_0_0_26
            FUN_00403ce0(m_14, 0xf, 0, (int)gLYZ_0065443c);
#else
            FUN_00403ce0(m_14, 0xf, 100, (int)gLYZ_0065443c);
#endif
#endif
            FUN_00403cc0(m_18, 0);
            FUN_00403cc0(m_20, 0);
            m_24 = 0;
            return 0;
        }
        if (msg == m_1c) {
            if (m_24 != 0) {
                FUN_00403cc0(m_18, 0);
                FUN_00403cc0(m_20, 0);
                m_24 = 0;
            } else {
                FUN_00403cc0(m_18, 1);
                FUN_00403cc0(m_20, 1);
                m_24 = 1;
            }
            int n = FUN_00403ce0(m_18, 0x22, 0, 0);
#if VERSION > 8
            if (n >= 0) {
                FUN_00403ce0(m_18, 0x35, n, (int)gLYZ_0065443c);
                FUN_00403ce0(m_14, 0xf, 0, (int)gLYZ_0065443c);
            }
#else
            FUN_00403ce0(m_18, 0x35, n, (int)gLYZ_0065443c);
#if VERSION >= V1_0_0_26
            FUN_00403ce0(m_14, 0xf, 0, (int)gLYZ_0065443c);
#else
            FUN_00403ce0(m_14, 0xf, 100, (int)gLYZ_0065443c);
#endif
#endif
            return 0;
        }
        if (msg == 0xADBEADDE) {
            FUN_00403ce0(m_14, 7, 0, (int)FUN_004102d0);
            FUN_00403ce0(m_20, 0x31, m_18, 1);
            FUN_00403cc0(m_18, 0);
            FUN_00403cc0(m_20, 0);
            V3(m_18);
            if (FUN_00403ce0(m_18, 0x18, 0, 0) > 0) {
                FUN_00403ce0(m_18, 0x1b, 0, 0);
                FUN_00403ce0(m_18, 0x35, 0, (int)gLYZ_0065443c);
#if VERSION >= V1_0_0_26
                FUN_00403ce0(m_14, 0xf, 0, (int)gLYZ_0065443c);
#else
                FUN_00403ce0(m_14, 0xf, 100, (int)gLYZ_0065443c);
#endif
#if VERSION > 8
            } else {
                FUN_00403ce0(m_14, 0xf, 0, *(const int *)&FUN_v1522_0063bfa0());
#endif
            }
        }
    }
    return 0;
}


