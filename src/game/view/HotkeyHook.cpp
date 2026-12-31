// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj053 of the link (config/1.0.0.4/sources.tsv): hotkey digit hook.
// AT 0x00654c9a _?$S1@?1??InstanceA_0043f3e0@@YAPAVHotkeyHook_0043f310@@XZ@4EA
// AT 0x00654ca0 _?gMWY_00654ca0@?1??InstanceA_0043f3e0@@YAPAVHotkeyHook_0043f310@@XZ@4V2@A
// AT 0x005e878c _atexit
// AT 0x0043f420 _$E2
#if VERSION > 7
#include "common/netlib.h"  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <stdlib.h>
#include "common/version.h"
#if VERSION >= V1_0_0_28 && !EXPANSION
#include <iostream.h>     // for the numbers of the guards (FITTED)
#endif

class Class_Handler {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual int V27(int code, int b, int c);
};

int FUN_0043f320(int hwnd, int msg, unsigned vk);
int FUN_004db980(int (*cb)(int, int, unsigned));
int FUN_004db9d0(int (*cb)(int, int, unsigned));
void FUN_004c5120(int key, short mods);
#if VERSION > 7
int FUN_v1512_004f4730(int v);
#define FUN_005e8dd2 FUN_v1512_004f4730
#else
int FUN_005e8dd2(int v);
#endif

class HotkeyHook_0043f310 {
public:
    HotkeyHook_0043f310();
#if VERSION <= 8
    ~HotkeyHook_0043f310() {}
#endif
    void Enable();
    void Disable();
    int Handle(Class_Handler *h, int code, int b, int c);
    int m_00;
    int m_04;
    char m_08;
    char m_09;
};

#if VERSION <= 8
// FUNCTION 0x0043f310
void HotkeyHook_0043f310::Enable()
{
    m_09 = 1;
    FUN_004db980(FUN_0043f320);
}
#endif

// FUNCTION 0x0043f320
#if VERSION > 8
int FUN_0043f320(int hwnd, int msg, unsigned vk)
{
    switch (msg) {
    default:
        return 0;
    case WM_KEYDOWN:
    case WM_SYSKEYDOWN:
        const unsigned &key = vk;
        if (key >= '0' && key <= '9') {
        unsigned flags = (unsigned short)GetKeyState(VK_SHIFT) >> 1 & 0x4000;
        flags |= GetKeyState(VK_CONTROL) & 0x8000;
        flags >>= 11;
        flags |= GetKeyState(VK_MENU) & 0x8000;
        flags >>= 1;
        unsigned k = flags & 0x400c;
        if ((k == 4 || k == 0x4000 || k == 8) && vk != 0)
            FUN_004c5120(vk, flags);
            return 1;
        }
        return 0;
    }
}
#else
int FUN_0043f320(int hwnd, int msg, unsigned vk)
{
    switch (msg) {
    case WM_KEYDOWN:
    case WM_SYSKEYDOWN:
#if VERSION > 8
        if (vk < '0')
            return 0;
        else if (vk <= '9') {
            unsigned sc = ((unsigned short)GetKeyState(VK_SHIFT) >> 1 & 0x4000) | ((unsigned short)GetKeyState(VK_CONTROL) & 0x8000);
            unsigned all = sc >> 11 | ((unsigned short)GetKeyState(VK_MENU) & 0x8000);
            unsigned k = (all >> 1) & 0x400c;
            if ((k == 4 || k == 0x4000 || k == 8) && vk != 0)
                FUN_004c5120(vk, (all >> 1));
            return 1;
        }
        break;
    default:
        return 0;
#else
        if (vk >= '0' && vk <= '9') {
            unsigned flags = ((((unsigned short)GetKeyState(VK_SHIFT) >> 1 & 0x4000) | ((unsigned short)GetKeyState(VK_CONTROL) & 0x8000)) >> 11 | ((unsigned short)GetKeyState(VK_MENU) & 0x8000)) >> 1;
            unsigned k = flags & 0x400c;
            if ((k == 4 || k == 0x4000 || k == 8) && vk != 0)
                FUN_004c5120(vk, flags);
            return 1;
        }
#endif
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0043f3b0
void HotkeyHook_0043f310::Disable()
{
    m_09 = 0;
    FUN_004db9d0(FUN_0043f320);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0043f3c0
HotkeyHook_0043f310::HotkeyHook_0043f310()
{
    m_08 = 1;
    m_09 = 1;
    FUN_004db980(FUN_0043f320);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0043f3e0
HotkeyHook_0043f310 *InstanceA_0043f3e0()
{
    static HotkeyHook_0043f310 gMWY_00654ca0;
    return &gMWY_00654ca0;
}
#else
HotkeyHook_0043f310 *InstanceA_0043f3e0();
#endif

#if VERSION <= 8
// FUNCTION 0x0043f430
int HotkeyHook_0043f310::Handle(Class_Handler *h, int code, int b, int c)
{
    switch (code) {
    case 0x48:
        if (m_08)
            return FUN_005e8dd2(m_00);
        return m_00;
    case 0x49:
    case 0x4a:
        m_00 = 0;
        return 1;
    }
    return h->V27(code, b, c);
}
#endif

// FUNCTION 0x0043f480
int FUN_0043f480(Class_Handler *h, int code, int b, int c)
{
    return InstanceA_0043f3e0()->Handle(h, code, b, c);
}

#if VERSION > 8
// FUNCTION 0x0043f310
void HotkeyHook_0043f310::Enable()
{
    m_09 = 1;
    FUN_004db980(FUN_0043f320);
}

// FUNCTION 0x0043f3b0
void HotkeyHook_0043f310::Disable()
{
    m_09 = 0;
    FUN_004db9d0(FUN_0043f320);
}

// FUNCTION 0x0043f3c0
HotkeyHook_0043f310::HotkeyHook_0043f310()
{
    m_08 = 1;
    m_09 = 1;
    FUN_004db980(FUN_0043f320);
}

// FUNCTION 0x0043f3e0
HotkeyHook_0043f310 *InstanceA_0043f3e0()
{
    static HotkeyHook_0043f310 gMWY_00654ca0;
    return &gMWY_00654ca0;
}

// FUNCTION 0x0043f430
int HotkeyHook_0043f310::Handle(Class_Handler *h, int code, int b, int c)
{
    switch (code) {
    case 0x48:
        if (m_08)
            return FUN_005e8dd2(m_00);
        return m_00;
    case 0x49:
    case 0x4a:
        m_00 = 0;
        return 1;
    }
    return h->V27(code, b, c);
}
#endif
