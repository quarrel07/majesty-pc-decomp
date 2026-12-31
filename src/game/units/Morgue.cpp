// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj034 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00615614 ??_7Morgue@@6B@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#pragma hdrstop
#include <windows.h>

#if VERSION > 8
#include "common/through.h"
struct Item_0042d9a0;
typedef RW_VBase<std::vector<Item_0042d9a0, std::allocator<Item_0042d9a0> >, RWTValOrderedVector<Item_0042d9a0> > Base_v1522_0044aa80;
enum { Size_v1522_0044aa80 = sizeof(RWTValOrderedVector<Item_0042d9a0>) };      // (FITTED: the vector first, then its base)
// (LIKELY; `Through`: no code; FITTED: the function stands among the late ones)
template <> inline const std::vector<Item_0042d9a0, std::allocator<Item_0042d9a0> > &Base_v1522_0044aa80::std() const { Through((class Class_Stream_004c0dc0 *)0); return *(const std::vector<Item_0042d9a0, std::allocator<Item_0042d9a0> > *)this; }
struct Fix {                    // a 16.16 fixed point number (LIKELY here: the copying of an item waits for an inline function)
    int m_00;
    Fix &operator=(const Fix &o) { m_00 = o.m_00; Through((class Class_Stream_004c0dc0 *)0); return *this; }
};
#endif

// A name with two numbers, 12 bytes.
struct Item_0042d9a0 {
    Item_0042d9a0(const CYString &s, int a, int b);
    int operator==(const Item_0042d9a0 &o) const { return m_00 == o.m_00; }
    CYString m_00;
#if VERSION > 8
    int Y() const { Through((class Class_Stream_004c0dc0 *)0); return m_04.m_00; }        // (`Through`: no code; FITTED: the two stand among the late ones)
    int X() const { Through((class Class_Stream_004c0dc0 *)0); return m_08.m_00; }
    Fix m_04;
    Fix m_08;
#else
#if VERSION >= V1_0_0_26
    int X() const { return m_08; }
    int Y() const { return m_04; }
#endif
    int m_04;
    int m_08;
#endif
};

// A saved-state stream the game writes and reads (not identified yet).
class Stream_004c0630 {
public:
    void FUN_004c0630();
    void FUN_004c06d0(char *s);
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    int FUN_004c0d80();
    void FUN_004c0e00(int *p);
    void FUN_004c0e50(int *p);
    char *FUN_004c0f50();
};
void FUN_004d2d00(char *p);

typedef RWTValOrderedVector<Item_0042d9a0> ItemList_0042e010;

class Morgue {
public:
    ItemList_0042e010 m_04;
    Morgue();
    virtual ~Morgue();
    ItemList_0042e010 &FUN_0042dba0();
    void FUN_0042dbb0();
    void FUN_0042dc00(const CYString &s, int a, int b);
    void FUN_0042dc90(Stream_004c0630 &f);
    int FUN_0042dd80(Stream_004c0630 &f);
    int FUN_0042dea0(Stream_004c0630 &f);
};


// FUNCTION 0x0042d9a0
Item_0042d9a0::Item_0042d9a0(const CYString &s, int a, int b) : m_00(s)
{
#if VERSION > 8
    m_04.m_00 = b;
    m_08.m_00 = a;
#else
    m_04 = b;
    m_08 = a;
#endif
}

// FUNCTION 0x0042d9d0
Morgue::Morgue()
{
#if VERSION > 8
    m_04.clear();
    if (0) m_04.std();          // (no code; FITTED: the object has a copy of it)
#else
    m_04.std().clear();
#endif
}

// FUNCTION 0x0042dad0
Morgue::~Morgue()
{
#if VERSION > 8
    FUN_0042dbb0();
#else
    m_04.clear();
#endif
}

// FUNCTION 0x0042dba0
ItemList_0042e010 &Morgue::FUN_0042dba0()
{
    return m_04;
}

// FUNCTION 0x0042dbb0
void Morgue::FUN_0042dbb0()
{
    m_04.clear();
}

// FUNCTION 0x0042dc00
void Morgue::FUN_0042dc00(const CYString &s, int a, int b)
{
#if VERSION > 8
    Item_0042d9a0 item(s, a, b);
    m_04.insert(item);
#else
    m_04.insert(Item_0042d9a0(s, a, b));
#endif
}

// FUNCTION 0x0042dc90
void Morgue::FUN_0042dc90(Stream_004c0630 &f)
{
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    int n = m_04.entries();
    f.FUN_004c07a0(n);
    for (int i = 0; i < n; i++) {
        Item_0042d9a0 &it = m_04[i];
#if VERSION >= V1_0_0_26
        CYString name(it.m_00);
        name.store((Class_004c0630 *)&f);
#else
        strcpy(buf, it.m_00.data());
        f.FUN_004c06d0(buf);
#endif
#if VERSION >= V1_0_0_26
        f.FUN_004c0750(it.X());
        f.FUN_004c07a0(it.Y());
#else
        f.FUN_004c0750(it.m_08);
        f.FUN_004c07a0(it.m_04);
#endif
    }
    f.FUN_004c0630();
}

// FUNCTION 0x0042dd80
int Morgue::FUN_0042dd80(Stream_004c0630 &f)
{
    CYString name;
    int n;
    FUN_0042dbb0();
    f.FUN_004c0e50(&n);
    for (int i = 0; i < n; i++) {
#if VERSION >= V1_0_0_26
        name.restore((Class_004c0d80 *)&f);
#else
        char *p = f.FUN_004c0f50();
        name = p;
        FUN_004d2d00(p);
#endif
        m_04.append(Item_0042d9a0(name, 0, 0));
    }
    return f.FUN_004c0d80();
}

// FUNCTION 0x0042dea0
int Morgue::FUN_0042dea0(Stream_004c0630 &f)
{
    int n;
    FUN_0042dbb0();
    f.FUN_004c0e50(&n);
#if VERSION >= V1_0_0_26
    CYString name;
    int a, b;
#endif
    for (int i = 0; i < n; i++) {
#if VERSION < V1_0_0_26
        int a, b;
#endif
#if VERSION >= V1_0_0_26
        name.restore((Class_004c0d80 *)&f);
#else
        char *p = f.FUN_004c0f50();
#endif
        f.FUN_004c0e00(&a);
        f.FUN_004c0e50(&b);
#if VERSION >= V1_0_0_26
        m_04.append(Item_0042d9a0(name, a, b));
#else
        if (p) {
            Item_0042d9a0 it(CYString(p), a, b);
            m_04.append(it);
        }
        FUN_004d2d00(p);
#endif
    }
    return f.FUN_004c0d80();
}

