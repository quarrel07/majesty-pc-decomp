// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004cdca0 ??0Class_List_004cdca0@@QAE@XZ
// AT 0x004cdd80 ??1Class_List_004cdca0@@QAE@XZ
// AT 0x00697c04 ?gH_00697c04@@3VClass_00501730@@A
// AT 0x00697bd4 ?gQ_00697bd4@@3VClass_00501730@@A
// Object of the link (config/1.0.0.4/sources.tsv): a triple of values and its container.

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif

// The keyed list this container wraps (another object file).
class Class_List_004cdca0 {
public:
    Class_List_004cdca0();
    ~Class_List_004cdca0();
    void *FUN_004ce140();
    int *FUN_004ce1e0(int key);
    void FUN_004cdfe0(int key, void *p);
    void FUN_004ce170(int key);
    bool FUN_004ce240(int i, int *key, void **p);
    int m_00;
};

// The text writer (another object file).
class Class_004c0630 {
public:
    int FUN_004c0b20(int v);
    int FUN_004c0c20();
    int FUN_004c0c70();
    int FUN_004c0cc0();
    int FUN_004c0d10();
};

// A table of names for one kind of value (LayoutReader.cpp).
class Class_00501730 {
public:
    int FUN_00501680(int v);
    void FUN_005016b0(Class_004c0630 *out, int v);
    const void *m_00;
};
extern Class_00501730 gH_00697c04;
extern Class_00501730 gQ_00697bd4;

class Class_Tri_004fe240 {
public:
    Class_Tri_004fe240(int a);
    Class_Tri_004fe240(const Class_Tri_004fe240 &o);
    Class_Tri_004fe240(int a, int b, int c);
    void FUN_004fe2b0(const Class_Tri_004fe240 &o);
    void FUN_004fe2f0(Class_004c0630 *out, int kind);
    Class_Tri_004fe240(int idx, int v);
    int m_00;
    int m_04;
    int m_08;
};

// FUNCTION 0x004fe240
Class_Tri_004fe240::Class_Tri_004fe240(int a)
{
    m_00 = a;
    m_04 = 0xc0000000;
    m_08 = 0xc0000000;
}

// FUNCTION 0x004fe260
Class_Tri_004fe240::Class_Tri_004fe240(const Class_Tri_004fe240 &o)
{
    int *d = &m_00;
    const int *s = &o.m_00;
    for (int i = 0; i < 3; i++)
        d[i] = s[i];
}

// FUNCTION 0x004fe290
Class_Tri_004fe240::Class_Tri_004fe240(int a, int b, int c)
{
    m_00 = a;
    m_08 = b;
    m_04 = c;
}

// FUNCTION 0x004fe2b0
void Class_Tri_004fe240::FUN_004fe2b0(const Class_Tri_004fe240 &o)
{
    int *d = &m_00;
    const int *s = &o.m_00;
    for (int i = 0; i < 3; i++)
        d[i] = s[i];
}

// FUNCTION 0x004fe2d0
Class_Tri_004fe240::Class_Tri_004fe240(int idx, int v)
{
    m_00 = 0xc0000000;
    m_08 = 0xc0000000;
    m_04 = 0xc0000000;
    (&m_00)[idx] = v;
}

// FUNCTION 0x004fe2f0
void Class_Tri_004fe240::FUN_004fe2f0(Class_004c0630 *out, int kind)
{
    bool any = false;
#if VERSION > 8
    for (int k = 0; k < 3; k++) {
        if (!((&m_00)[k] & 0x40000000))
            any = true;
#else
    int *v = &m_00;
    for (int n = 3; n != 0; n--) {
        if (!(*v & 0x40000000))
            any = true;
        v++;
#endif
    }
    if (any) {
        out->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(out, kind);
        out->FUN_004c0c20();
        for (int i = 0; i < 3; i++) {
            if (gQ_00697bd4.FUN_00501680((&m_00)[i]))
                gQ_00697bd4.FUN_005016b0(out, (&m_00)[i]);
            else
                out->FUN_004c0b20((&m_00)[i]);
            if (i == 2)
                out->FUN_004c0c70();
            else
                out->FUN_004c0cc0();
        }
    }
}

struct Vec3_004fe440 {
    int m_00;
    int m_04;
    int m_08;
};

class Palette_004fe570 {
public:
    Palette_004fe570();
    ~Palette_004fe570();
    void FUN_004fe440(int key, const Vec3_004fe440 *v);
    void FUN_004fe4c0(int key, int idx, int val);
    void FUN_004fe530(int key);
    int *FUN_004fe560(int key);
    int FUN_004fe570(int key, int idx);
    void FUN_004fe5a0(const Palette_004fe570 &o);
    void FUN_004fe650(int key, Class_004c0630 *a);
    void FUN_004fe700(Class_004c0630 *a);
    Class_List_004cdca0 *m_00;
};

// FUNCTION 0x004fe390
Palette_004fe570::Palette_004fe570()
{
    m_00 = new Class_List_004cdca0;
}

#if VERSION <= 8
// FUNCTION 0x004fe400
Palette_004fe570::~Palette_004fe570()
{
    if (m_00 != 0) {
        void *p;
        while ((p = m_00->FUN_004ce140()) != 0)
            delete p;
        delete m_00;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe440
void Palette_004fe570::FUN_004fe440(int key, const Vec3_004fe440 *v)
{
    Class_Tri_004fe240 *p = (Class_Tri_004fe240 *)m_00->FUN_004ce1e0(key);
    if (p != 0) {
        p->FUN_004fe2b0(*(const Class_Tri_004fe240 *)v);
        return;
    }
    m_00->FUN_004cdfe0(key, new Vec3_004fe440(*v));
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe4c0
void Palette_004fe570::FUN_004fe4c0(int key, int idx, int val)
{
    int *p = m_00->FUN_004ce1e0(key);
    if (p != 0) {
        p[idx] = val;
        return;
    }
    m_00->FUN_004cdfe0(key, new Class_Tri_004fe240(idx, val));
}
#endif

#if VERSION <= 8
// FUNCTION 0x004fe530
void Palette_004fe570::FUN_004fe530(int key)
{
    int *p = m_00->FUN_004ce1e0(key);
    if (p) {
        delete p;
        m_00->FUN_004ce170(key);
    }
}
#endif

// FUNCTION 0x004fe560
int *Palette_004fe570::FUN_004fe560(int key)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    return m_00->FUN_004ce1e0(key);
}

// FUNCTION 0x004fe570
int Palette_004fe570::FUN_004fe570(int key, int idx)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    int *p = m_00->FUN_004ce1e0(key);
    if (p != 0)
        return p[idx];
    return 0x20000000;
}

#if VERSION <= 8
// FUNCTION 0x004fe5a0
void Palette_004fe570::FUN_004fe5a0(const Palette_004fe570 &o)
{
    int key;
    Vec3_004fe440 *v;
    for (int i = 0; o.m_00->FUN_004ce240(i, &key, (void **)&v); i++)
        FUN_004fe440(key, v);
}
#endif

// FUNCTION 0x004fe650
void Palette_004fe570::FUN_004fe650(int key, Class_004c0630 *a)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
#endif
    int *p = m_00->FUN_004ce1e0(key);
    int id = -1;
    switch (key) {
    case 3:
        id = 0x24;
        break;
    case 5:
        id = 0x25;
        break;
    case 0xe:
        id = 0x22;
        break;
    case 0xf:
        id = 0x23;
        break;
    case 4:
        id = 0x31;
        break;
    case 6:
        id = 0x32;
        break;
    case 8:
        id = 0x33;
        break;
    case 9:
        id = 0x34;
        break;
    }
    if (p != 0 && id != -1)
        ((Class_Tri_004fe240 *)p)->FUN_004fe2f0(a, id);
}

// FUNCTION 0x004fe700
void Palette_004fe570::FUN_004fe700(Class_004c0630 *a)
{
    FUN_004fe650(0, a);
    FUN_004fe650(1, a);
    FUN_004fe650(2, a);
    FUN_004fe650(3, a);
    FUN_004fe650(4, a);
    FUN_004fe650(5, a);
    FUN_004fe650(6, a);
    FUN_004fe650(7, a);
    FUN_004fe650(8, a);
    FUN_004fe650(9, a);
    FUN_004fe650(10, a);
    FUN_004fe650(11, a);
    FUN_004fe650(12, a);
    FUN_004fe650(13, a);
    FUN_004fe650(14, a);
    FUN_004fe650(15, a);
}

#if VERSION > 8
// FUNCTION 0x004fe400
Palette_004fe570::~Palette_004fe570()
{
    if (m_00 != 0) {
        void *p;
        while ((p = m_00->FUN_004ce140()) != 0)
            delete p;
        delete m_00;
    }
}

// FUNCTION 0x004fe440
void Palette_004fe570::FUN_004fe440(int key, const Vec3_004fe440 *v)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    Class_Tri_004fe240 *p = (Class_Tri_004fe240 *)m_00->FUN_004ce1e0(key);
    if (p != 0) {
        p->FUN_004fe2b0(*(const Class_Tri_004fe240 *)v);
        return;
    }
    m_00->FUN_004cdfe0(key, new Vec3_004fe440(*v));
}

// FUNCTION 0x004fe4c0
void Palette_004fe570::FUN_004fe4c0(int key, int idx, int val)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    int *p = m_00->FUN_004ce1e0(key);
    if (p != 0) {
        p[idx] = val;
        return;
    }
    m_00->FUN_004cdfe0(key, new Class_Tri_004fe240(idx, val));
}

// FUNCTION 0x004fe530
void Palette_004fe570::FUN_004fe530(int key)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    int *p = m_00->FUN_004ce1e0(key);
    if (p) {
        delete p;
        m_00->FUN_004ce170(key);
    }
}

// FUNCTION 0x004fe5a0
void Palette_004fe570::FUN_004fe5a0(const Palette_004fe570 &o)
{
    int key;
    Vec3_004fe440 *v;
    for (int i = 0; o.m_00->FUN_004ce240(i, &key, (void **)&v); i++)
        FUN_004fe440(key, v);
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so: copies out of headers there (FITTED).
// Which classes they belong to is not known.
struct Part_v1522_006908e0 {
    int Get() const;
    int m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006908e0
int Part_v1522_006908e0::Get() const
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands among the late ones)
    return m_00;
}
#endif
#endif
