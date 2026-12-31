// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj147 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00548e3e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v26 0x00548e38 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v26 0x00548e32 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v26 0x00548e2c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v26 0x00548e26 ??1RWBoundsErr@@UAE@XZ
// AT v26 0x00548e20 ??1RWMessage@@QAE@XZ
// AT 0x0042d9a0 ??0Item_0042d9a0@@QAE@ABVRWCString@@HH@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 8
// FITTED: these bring the plain functions of <xutility> behind the templates, as the program has them; which headers the authors had there is NOT KNOWN
#include "common/stdhead_v1522.h"
#include <commctrl.h>
#include <strsafe.h>
#include <math.h>
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION > 8
#include <type_traits>  // (in the precompiled part: read behind it, by rw/tvordvec.h, it leaves integral_constant's two values in the object)
#endif
#include "common/angle.h"
#include <windows.h>
#include <string.h>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#if VERSION <= 8
#pragma hdrstop
#endif
#include "common/version.h"
#include "cglib/CYString.h"
#if VERSION > 8
#pragma hdrstop
#endif

// A name with two numbers, 12 bytes (declared the same in Morgue.cpp).
struct Item_0042d9a0 {
    Item_0042d9a0(const CYString &s, int a, int b);
    int operator==(const Item_0042d9a0 &o) const { return m_00 == o.m_00; }
    CYString m_00;
    int m_04;
    int m_08;
};

// A saved-state stream the game writes and reads (not identified yet; same as in Morgue.cpp).
class Stream_004c0630 {
public:
    void FUN_004c0630();
    void FUN_004c06d0(char *s);
    void FUN_004c0750(int v);
#if VERSION >= V1_0_0_26
    void Put(int v) { FUN_004c0750(v); }
#else
#define Put FUN_004c0750
#endif
    void FUN_004c07a0(int v);
    int FUN_004c0d80();
    void FUN_004c0e00(int *p);
    void FUN_004c0e50(int *p);
    char *FUN_004c0f50();
};
void FUN_004d2d00(char *p);

typedef RWTValOrderedVector<Item_0042d9a0> ItemList_0042e010;
// A use of the inner list comes before the first of the outer one (the library's functions stand in that order); which one it was
// is not known.
inline int Count_00482120(const ItemList_0042e010 &l) { return l.entries(); }
typedef RWTValOrderedVector<ItemList_0042e010> GravesList_004821c0;

// Registers the graves: lists of items, one list per entry.
class GravesRegistration {
public:
    GravesRegistration();
    virtual ~GravesRegistration();
    void FUN_00481b50();
    int FUN_00481ba0(const ItemList_0042e010 &x);
    ItemList_0042e010 &FUN_00481be0(unsigned int i);
    void FUN_00481c00(Stream_004c0630 *s);
    int FUN_00481d80(Stream_004c0630 *s);
    int FUN_00481f20(Stream_004c0630 *s);
    GravesList_004821c0 m_04;
};

// FUNCTION 0x00481940
GravesRegistration::GravesRegistration()
{
    FUN_00481b50();
}

// FUNCTION 0x00481a60
GravesRegistration::~GravesRegistration()
{
    FUN_00481b50();
}

// FUNCTION 0x00481b50
void GravesRegistration::FUN_00481b50()
{
    m_04.clear();
}

// FUNCTION 0x00481ba0
int GravesRegistration::FUN_00481ba0(const ItemList_0042e010 &x)
{
    m_04.append(x);
    return m_04.entries() - 1;
}

// FUNCTION 0x00481be0
ItemList_0042e010 &GravesRegistration::FUN_00481be0(unsigned int i)
{
    return m_04[i];
}

// FUNCTION 0x00481c00
void GravesRegistration::FUN_00481c00(Stream_004c0630 *s)
{
    int n = m_04.entries();
    s->FUN_004c07a0(n);
    for (int i = 0; i < n; i++) {
        ItemList_0042e010 &list = m_04[i];
        int m = m_04[i].entries();
        s->FUN_004c07a0(m);
        for (int j = 0; j < m; j++) {
            Item_0042d9a0 &it = list[j];
#if VERSION >= V1_0_0_26
            CYString name(it.m_00);
            name.store((Class_004c0630 *)s);
#else
            char buf[256];
            strcpy(buf, it.m_00.data());
            s->FUN_004c06d0(buf);
#endif
#if VERSION > 8
            int a = it.m_08;
            s->FUN_004c0750(a);
            int b = it.m_04;
            s->FUN_004c0750(b);
#else
            s->Put(it.m_08);
            s->Put(it.m_04);
#endif
        }
    }
    s->FUN_004c0630();
}

// FUNCTION 0x00481d80
int GravesRegistration::FUN_00481d80(Stream_004c0630 *s)
{
    CYString name;
    FUN_00481b50();
#if VERSION > 8
    int n, m;
#else
    int n;
#endif
    s->FUN_004c0e50(&n);
    for (int i = 0; i < n; i++) {
        ItemList_0042e010 list;
#if VERSION <= 8
        int m;
#endif
        s->FUN_004c0e50(&m);
        for (int j = 0; j < m; j++) {
#if VERSION >= V1_0_0_26
            name.restore((Class_004c0d80 *)s);
#else
            char *p = s->FUN_004c0f50();
            name = p;
            FUN_004d2d00(p);
#endif
            Item_0042d9a0 item(name, 0, 0);
#if VERSION > 8
            list.std().push_back(item);
#else
            list.append(item);
#endif
        }
        m_04.append(list);
    }
    return s->FUN_004c0d80();
}

// FUNCTION 0x00481f20
int GravesRegistration::FUN_00481f20(Stream_004c0630 *s)
{
    CYString name;
    FUN_00481b50();
    int n, m;
    s->FUN_004c0e50(&n);
    for (int i = 0; i < n; i++) {
        ItemList_0042e010 list;
        s->FUN_004c0e50(&m);
        for (int j = 0; j < m; j++) {
#if VERSION >= V1_0_0_26
            name.restore((Class_004c0d80 *)s);
#else
            char *p = s->FUN_004c0f50();
            name = p;
            FUN_004d2d00(p);
#endif
            int a, b;
            s->FUN_004c0e00(&a);
            s->FUN_004c0e50(&b);
            Item_0042d9a0 item(name, a, b);
#if VERSION > 8
            list.std().push_back(item);
#else
            list.append(item);
#endif
        }
#if VERSION > 8
        m_04.insert(list);
        if (0) m_04.std();      // FITTED: the program has a copy of this std() in front of the file
#else
        m_04.append(list);
#endif
    }
    return s->FUN_004c0d80();
}
