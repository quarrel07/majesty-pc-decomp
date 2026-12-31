// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// Object obj431 of the link (config/1.0.0.4/sources.tsv).
#include "common/version.h"
#include <iostream>
#include "common/angle.h"

extern "C" void __cdecl FUN_004f4120(void *p);
extern "C" void *__cdecl FUN_004f40d0(int a, int b);
void __cdecl FUN_004d9140(int a);
void __cdecl FUN_004d9180(void);
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);

// The screen the counters are drawn on; slot 14 gives its drawing surface.
class Screen_004b8850 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14();
};

struct Rect_00584760 {
    int l, t, r, b;
};

class Releasable_004cfdd0;
class Display_00696e90;

// A text to draw (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    void FUN_004cfc30(const char *text);
    void FUN_004cfdd0(Releasable_004cfdd0 *h);
    void FUN_004cfe30(int v);
    void FUN_004cfe50(int v);
    unsigned char *FUN_004d0540(int dx, int dy, Display_00696e90 *dst);
    void FUN_004d0d20(int *outW, int *outH, int width);
    char *m_00;
    Rect_00584760 m_04;
    unsigned m_14;
    char m_18[VERSION > 8 ? 0x4c : 0x44];
};

// A loaded file: a pointer to the data at +4 and some counters.
class Class_005846c0 {
public:
    Class_005846c0();
    bool FUN_005846f0(Screen_004b8850 *v);
    void FUN_00584700();
    char FUN_00584710(int v);
    void FUN_00584750();
    void FUN_00584760(int a, int x, int y);
    Screen_004b8850 *m_00;
    int m_04;
    float m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
};

// FUNCTION 0x005846c0
Class_005846c0::Class_005846c0()
{
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_04 = 0;
    m_00 = 0;
}

// FUNCTION 0x005846f0
bool Class_005846c0::FUN_005846f0(Screen_004b8850 *v)
{
    m_00 = v;
    return true;
}

// FUNCTION 0x00584700
void Class_005846c0::FUN_00584700()
{
    if (m_04)
        FUN_004f4120((void *)m_04);
}

// FUNCTION 0x00584710
char Class_005846c0::FUN_00584710(int v)
{
    if (m_04)
        FUN_004f4120((void *)m_04);
    m_04 = 0;
    if (v)
        m_04 = (int)FUN_004f40d0(0, v);
    return m_04 ? true : false;
}

// FUNCTION 0x00584750
void Class_005846c0::FUN_00584750()
{
}

// FUNCTION 0x00584760
void Class_005846c0::FUN_00584760(int a, int x, int y)
{
    if (m_04 == 0)
        return;
    FUN_004d9140(m_00->v14());
    Class_004cef40 text;
    char buf[128];
    unsigned long now = timeGetTime();
    int elapsed = now - m_0c;
    if (elapsed >= 1000) {
        int frames = (m_18 - m_10) * 1000;
        m_10 = m_18;
        m_0c = now;
        m_08 = (float)frames / elapsed;
    }
    FUN_005e87cd(buf, "%4.1f FPS", m_08);
    text.FUN_004cfc30(buf);
    FUN_005e87cd(buf, "\r\n%d TRI", m_1c);
    m_1c = 0;
    text.FUN_004cfc30(buf);
    FUN_005e87cd(buf, "%\r\nd TEX SWITCHES", m_24);
    m_20 = 0;
    m_24 = 0;
    text.FUN_004cfc30(buf);
    FUN_005e87cd(buf, "\r\n%d POLYS CULLED", m_28);
    m_28 = 0;
    text.FUN_004cfc30(buf);
    text.FUN_004cfdd0((Releasable_004cfdd0 *)m_04);
    text.m_14 = 9;
    Rect_00584760 r;
    r.t = 0;
    r.l = 0;
    text.FUN_004d0d20(&r.r, &r.b, -1);
    r.l += x;
    r.r += x;
    r.t += y;
    r.b += y;
    text.m_04 = r;
    text.FUN_004cfe30(0x80ffffff);
    text.FUN_004cfe50(0x80000000);
    text.FUN_004d0540(0, 0, 0);
    FUN_004d9180();
}

// Rectangle of the view classes in CYSoftwareRenderDevice.cpp.
struct Rect_00584a20 {
    int a, b, c, d;
};

class Object_00584b20;

// The view base class (its other members are in CYSoftwareRenderDevice.cpp); slot 1 sets the rectangle.
class Base_00584ab0 {
public:
    virtual ~Base_00584ab0() = 0;
    virtual void FUN_00584980(Rect_00584a20 *r);
    virtual void V08(Rect_00584a20 *r) = 0;
    virtual int V0c() = 0;
    virtual int V10() = 0;
    virtual void V14(int a) = 0;
    virtual void V18() = 0;
    virtual void V1c() = 0;
    virtual void V20() = 0;
    virtual int V24(int a) = 0;
    virtual void V28(int a) = 0;
    virtual void V2c(int a) = 0;
    virtual void V30(int a) = 0;
    virtual int V34() = 0;
    virtual Object_00584b20 *V38() = 0;
    virtual bool V3c(Object_00584b20 *a) = 0;
    virtual int V40() = 0;
    virtual char V44() = 0;
    virtual int V48() = 0;
    virtual int V4c() = 0;
    Rect_00584a20 m_04;
    Class_005846c0 m_14;
};

// From 1.0.0.26 on it is an inline function (src/engine/CYSoftwareRenderDevice.cpp).
#if VERSION < V1_0_0_26
// FUNCTION 0x00584980
void Base_00584ab0::FUN_00584980(Rect_00584a20 *r)
{
    m_04 = *r;
}
#endif
