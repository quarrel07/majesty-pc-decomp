// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// SOUNDEDIT_AS 1.0.0.4
// Object obj306 of the link (config/1.0.0.4/sources.tsv): a group of 0x2c-byte library elements.
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004ea2b0 ??0Class_004ea2f0@@QAE@XZ
// AT 0x004ea2e0 ??1Class_004ea2f0@@QAE@XZ
#include "common/version.h"
#include "common/version.h"

#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#if VERSION >= V1_0_0_26
#if !AUTOMENU
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#include "rw/bstream.h"     // for the order of the functions (FITTED)
#endif
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

class Class_004e9970;

// 0x2c-byte element of a group (its functions are in the neighbor objects).
class Class_004ea2f0 {
public:
    Class_004ea2f0();
    ~Class_004ea2f0();
    char FUN_004ea390(const void *key);
    void FUN_004ea3c0(int a);
    unsigned m_00;
    int m_04, m_08, m_0c;
    int m_10, m_14, m_18, m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_004e9970 *m_20;
    int m_24, m_28;
};

// The element array of a group: count, then the elements.
#if VERSION > 8
#define Arr_004e9970 Elements_v1522     // as in src/cglib/LibraryGroups.cpp: the elements have the destructor of 00699f80
#endif
struct Arr_004e9970 {
#if VERSION > 8
    Arr_004e9970();
#else
    Arr_004e9970() : n(0), p(0) {}
#endif
    Arr_004e9970(const Arr_004e9970 &o);
    ~Arr_004e9970();
    Arr_004e9970 &operator=(const Arr_004e9970 &o);
    void SetSize(unsigned size);
    unsigned n;
    Class_004ea2f0 *p;
};

// The saved-state stream writer (src/cglib/Archives.cpp).
class Writer_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c0750(int v);
    int FUN_004c07a0(unsigned long v);
};

// A record that writes its first field and a value (its class is not identified yet).
class Class_0050c7e0 {
public:
    bool FUN_0050c7e0(Writer_004c0630 *w, unsigned long v);
    int m_00;
};

// A group of elements: its id, flags and the element array.
class Class_004e9970 {
public:
    Class_004e9970();
    Class_004e9970(const Class_004e9970 &o);
    Class_004e9970 &FUN_0050c720(const Class_004e9970 &o);
    void FUN_0050c770();
    void FUN_0050c7a0(unsigned size);
    Class_004ea2f0 *FUN_0050c810(unsigned id);
    Class_004ea2f0 *FUN_0050c870(const void *key);
    Class_004ea2f0 *FUN_0050c8c0(const unsigned *key);
    void FUN_0050c950();
#if VERSION > 8
    int Bit() const;
#endif
    unsigned m_00;
    int m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    int v26_0c;
#endif
    Arr_004e9970 m_0c;
};

// FUNCTION 0x0050c650
Class_004e9970::Class_004e9970()
#if VERSION >= V1_0_0_26
    : m_00(0), m_04(0), v26_0c(0)
#else
    : m_00(0), m_04(0)
#endif
{
}

// FUNCTION 0x0050c660
Class_004e9970::Class_004e9970(const Class_004e9970 &o)
#if VERSION >= V1_0_0_26
    : m_00(o.m_00), m_04(o.m_04), v26_0c(o.v26_0c), m_0c(o.m_0c)
#else
    : m_00(o.m_00), m_04(o.m_04), m_0c(o.m_0c)
#endif
{
}

#if VERSION <= 8
// FUNCTION 0x0050c720
Class_004e9970 &Class_004e9970::FUN_0050c720(const Class_004e9970 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_0c = o.m_0c;
#if VERSION >= V1_0_0_26
    v26_0c = o.v26_0c;
#endif
    FUN_0050c770();
    return *this;
}
#endif

// FUNCTION 0x0050c770
void Class_004e9970::FUN_0050c770()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    for (unsigned i = m_0c.n; i--; ) {
        Class_004ea2f0 *p = &m_0c.p[i];
        p->m_20 = this;
    }
}

// FUNCTION 0x0050c7a0
void Class_004e9970::FUN_0050c7a0(unsigned size)
{
    m_0c.SetSize(size);
    FUN_0050c770();
}

// FUNCTION 0x0050c7e0
bool Class_0050c7e0::FUN_0050c7e0(Writer_004c0630 *w, unsigned long v)
{
    if (w->FUN_004c0750(m_00) == 0)
        w->FUN_004c07a0(v);
    return w->FUN_004c0630() == 0;
}

#if VERSION > 8
// (006e1e00; FITTED: that it stands here and not in the class, by its place)
inline Arr_004e9970::Arr_004e9970() : n(0), p(0) {}
#endif

// FUNCTION 0x0050c810
Class_004ea2f0 *Class_004e9970::FUN_0050c810(unsigned id)
{
#if VERSION > 8
    if ((id & 0xff000000) == 0 && Bit()) {
#else
    if ((id & 0xff000000) == 0 && (m_04 & 1)) {
#endif
        if (id < m_0c.n)
            return &m_0c.p[id];
    } else {
        for (unsigned i = m_0c.n; i--; ) {
            Class_004ea2f0 *e = &m_0c.p[i];
            if (e->m_00 == id)
                return e;
        }
    }
    return 0;
}

// FUNCTION 0x0050c870
Class_004ea2f0 *Class_004e9970::FUN_0050c870(const void *key)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    for (unsigned i = m_0c.n; i--; ) {
        Class_004ea2f0 *e = &m_0c.p[i];
        if (e->FUN_004ea390(key))
            return e;
    }
    return 0;
}

// FUNCTION 0x0050c8c0
Class_004ea2f0 *Class_004e9970::FUN_0050c8c0(const unsigned *key)
{
    unsigned id = *key;
#if VERSION > 8
    if ((id & 0xff000000) == 0 && Bit()) {
#else
    if ((id & 0xff000000) == 0 && (m_04 & 1)) {
#endif
        if (id < m_0c.n) {
            Class_004ea2f0 *e = &m_0c.p[id];
            if (e->FUN_004ea390(key + 1))
                return e;
        }
    } else {
        for (unsigned i = m_0c.n; i--; ) {
            Class_004ea2f0 *e = &m_0c.p[i];
            if (e->m_00 == id && e->FUN_004ea390(key + 1))
                return e;
        }
    }
    return 0;
}

// FUNCTION 0x0050c950
void Class_004e9970::FUN_0050c950()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    for (unsigned i = m_0c.n; i--; )
        m_0c.p[i].FUN_004ea3c0(0);
}

#if VERSION > 8
// FUNCTION 0x0050c720
Class_004e9970 &Class_004e9970::FUN_0050c720(const Class_004e9970 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_0c = o.m_0c;
#if VERSION >= V1_0_0_26
    v26_0c = o.v26_0c;
#endif
    FUN_0050c770();
    return *this;
}
#endif

inline Arr_004e9970::Arr_004e9970(const Arr_004e9970 &o)
{
    n = o.n;
    unsigned c = n;
#if VERSION > 8
    p = c == 0 ? 0 : new Class_004ea2f0[c];
#else
    p = c ? new Class_004ea2f0[c] : 0;
#endif
    Class_004ea2f0 *d = p;
    Class_004ea2f0 *s = o.p;
    while (c--)
        *d++ = *s++;
}

inline Arr_004e9970::~Arr_004e9970()
{
    delete[] p;
}

// FUNCTION 0x0050c9f0
Arr_004e9970 &Arr_004e9970::operator=(const Arr_004e9970 &o)
{
    if (p == o.p)
        return *this;
    delete[] p;
    n = o.n;
    unsigned c = n;
#if VERSION > 8
    p = c == 0 ? 0 : new Class_004ea2f0[c];
#else
    p = c ? new Class_004ea2f0[c] : 0;
#endif
    Class_004ea2f0 *d = p;
    Class_004ea2f0 *s = o.p;
    while (c--)
        *d++ = *s++;
    return *this;
}

// FUNCTION 0x0050cad0
void Arr_004e9970::SetSize(unsigned size)
{
    if (size != n) {
#if VERSION > 8
        Class_004ea2f0 *np = size == 0 ? 0 : new Class_004ea2f0[size];
        unsigned old = n;
        unsigned m = size <= old ? size : old;
#else
        Class_004ea2f0 *np = size ? new Class_004ea2f0[size] : 0;
        unsigned m = n;
        if (size <= n)
            m = size;
#endif
        Class_004ea2f0 *s = p;
        Class_004ea2f0 *d = np;
        try {
            while (m--)
                *d++ = *s++;
        } catch (...) {
            delete[] np;
            throw;
        }
        delete[] p;
#if VERSION > 8
        p = np;
        n = size;
#else
        n = size;
        p = np;
#endif
    }
}

#if VERSION > 8
// Whether an id is an element's place too.
// FUNCTION v1522 0x006e2140
inline int Class_004e9970::Bit() const
{
    return m_04 & 1;
}
#endif
