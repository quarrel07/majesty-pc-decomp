// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a small allocation arena.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x006fdea0 _$S28
// AT 0x005e1930 ??3@YAXPAX@Z

#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <comdef.h>         // for the order of the functions (FITTED)
#include <iostream>
#pragma hdrstop             // its place is fitted to the order of the functions, not evidence
#else
#include <iostream>
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#endif
#include "rw/cstring.h"
#include "common/angle.h"
#include <vector>
#include <windows.h>

// The arena: its buffer, the next free byte, its size and the count taken.
struct Arena_006fdea8 {
    Arena_006fdea8() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
#if VERSION > 8
// INLINE v1522 0x006eaef0 ?FUN_v1522_006eaef0@Arena_006fdea8@@QAE_NH@Z
    bool FUN_v1522_006eaef0(int size)
    {
        delete m_00;
        if (size)
            m_04 = m_00 = (char *)operator new(size);
        else
            m_00 = 0;
        if (m_00 == 0)
            m_08 = 0;
        else
            m_08 = size;
        m_0c = 0;
        return m_08 != 0;
    }
#endif
    ~Arena_006fdea8() { delete m_00; }
    char *m_00;
    char *m_04;
    int m_08;
    int m_0c;
    static Arena_006fdea8 g_006fdea8;
};
Arena_006fdea8 Arena_006fdea8::g_006fdea8;

#if VERSION > 8
#define Class_0059d780 VisibleElement      // one class of the program: one name in 2018
#endif
class Class_0059d780 {
public:
    Class_0059d780();
    virtual ~Class_0059d780();
#if VERSION > 8
    __declspec(dllimport) __forceinline void operator delete(void *) {}       // the arena keeps the memory; the deleting destructor is 0059d790          // (FITTED: no copy)
#else
    void operator delete(void *) {}       // the arena keeps the memory; the deleting destructor is 0059d790
#endif
    virtual void V4() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    int m_04;
    int m_08;
    int m_0c;
};

// FUNCTION 0x0059d780
Class_0059d780::Class_0059d780()
    : m_0c(0)
{
}

// FUNCTION 0x0059d7a0
Class_0059d780::~Class_0059d780()
{
}

// FUNCTION 0x0059d7b0
bool FUN_0059d7b0(int size)
{
#if VERSION > 8
    return Arena_006fdea8::g_006fdea8.FUN_v1522_006eaef0(size ? size : 500000);
#else
    if (size == 0)
        size = 500000;
    delete Arena_006fdea8::g_006fdea8.m_00;
    if (size) {
        Arena_006fdea8::g_006fdea8.m_00 = new char[size];
        Arena_006fdea8::g_006fdea8.m_04 = Arena_006fdea8::g_006fdea8.m_00;
    } else {
        Arena_006fdea8::g_006fdea8.m_00 = 0;
    }
    if (Arena_006fdea8::g_006fdea8.m_00 == 0)
        size = 0;
    Arena_006fdea8::g_006fdea8.m_08 = size;
    Arena_006fdea8::g_006fdea8.m_0c = 0;
    return size != 0;
#endif
}

// FUNCTION 0x0059d810
void FUN_0059d810()
{
    delete Arena_006fdea8::g_006fdea8.m_00;
    Arena_006fdea8::g_006fdea8.m_00 = 0;
    Arena_006fdea8::g_006fdea8.m_08 = 0;
    Arena_006fdea8::g_006fdea8.m_0c = 0;
}

