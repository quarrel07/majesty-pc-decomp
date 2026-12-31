// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v11: /O2 /GX /Ob2 /YX+
// Object obj295 of the link (config/1.0.0.4/sources.tsv): a C string holder (a char pointer, malloc'd).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e9f00 __msize
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532cd4 ?remove@RWCString@@QAEAAV1@I@Z

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

typedef unsigned int size_t;
extern "C" void *__cdecl malloc(size_t n);
extern "C" void __cdecl free(void *p);
extern "C" size_t __cdecl _msize(void *p);
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

class RWCString {
public:
    RWCString &operator=(const char *s);
    RWCString &remove(unsigned pos);
};

int FUN_00506870(const char *s);
int FUN_00506890(const unsigned char *s);
int FUN_005068d0(const char *s);
void FUN_00506920(char *d, const char *s);
void *__cdecl FUN_005068b0(int n);
void __cdecl FUN_005068c0(void *p);


// Another string holder: a char pointer first.
struct Class_Other_00506380 {
    char *m_00;
};

// A string whose characters are preceded by their length.
struct Class_Counted_005063e0 {
    char *m_00;
};

class Class_CStr_005062a0 {
public:
    Class_CStr_005062a0();
    Class_CStr_005062a0(int n);
    Class_CStr_005062a0(const char *s);
    Class_CStr_005062a0(const unsigned char *s);
    Class_CStr_005062a0(const Class_Other_00506380 &o);
    Class_CStr_005062a0(const Class_Counted_005063e0 &o);
    void FUN_00506430();
    Class_CStr_005062a0 *FUN_00506450(char *dst);
    Class_CStr_005062a0 *FUN_00506480(char *dst, int n);
    int FUN_00506850();
    Class_CStr_005062a0 *FUN_00506550(CYString *out);
    Class_CStr_005062a0 *FUN_005064c0(Class_CStr_005062a0 *o);
    Class_CStr_005062a0 *FUN_00506580(const char *s);
    Class_CStr_005062a0 *FUN_00506600(Class_Other_00506380 *o);
    Class_CStr_005062a0 *FUN_00506690(Class_Counted_005063e0 *o);
    Class_CStr_005062a0 *FUN_00506710(Class_Other_00506380 *o);
    Class_CStr_005062a0 *FUN_005067b0(const char *s);
    char *m_00;
};

// FUNCTION 0x005062a0
Class_CStr_005062a0::Class_CStr_005062a0()
{
    m_00 = (char *)malloc(1);
    *m_00 = 0;
}

// FUNCTION 0x005062c0
Class_CStr_005062a0::Class_CStr_005062a0(int n)
{
    m_00 = (char *)malloc(n + 1);
    *m_00 = 0;
}

// FUNCTION 0x005062e0
Class_CStr_005062a0::Class_CStr_005062a0(const char *s)
{
    m_00 = (char *)malloc(FUN_00506870(s) + 1);
    char *d = m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
}

// FUNCTION 0x00506330
Class_CStr_005062a0::Class_CStr_005062a0(const unsigned char *s)
{
    m_00 = (char *)malloc(FUN_00506890(s) + 1);
    char *d = m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
}

// FUNCTION 0x00506380
Class_CStr_005062a0::Class_CStr_005062a0(const Class_Other_00506380 &o)
{
    m_00 = 0;
    const char *s = o.m_00;
    int n = FUN_00506870(s);
    m_00 = 0;
    m_00 = (char *)malloc(n + 1);
    char *d = m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
}

// FUNCTION 0x005063e0
Class_CStr_005062a0::Class_CStr_005062a0(const Class_Counted_005063e0 &o)
{
    m_00 = 0;
    int n = ((int *)o.m_00)[-1];
    m_00 = 0;
    char *d = (char *)malloc(n + 1);
    m_00 = d;
    const char *s = o.m_00;
    if (*s != 0) {
        do {
            *d++ = *s++;
        } while (*o.m_00 != 0);
    }
    *d = 0;
}

// FUNCTION 0x00506430
void Class_CStr_005062a0::FUN_00506430()
{
    if (m_00 != 0)
        free(m_00);
    m_00 = 0;
}

// FUNCTION 0x00506450
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506450(char *dst)
{
    const char *s = m_00;
    while (*s != 0)
        *dst++ = *s++;
    *dst = 0;
    return this;
}

// FUNCTION 0x00506480
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506480(char *dst, int n)
{
    if (n-- != 0) {
        const char *s = m_00;
        int i = 0;
        while (*s != 0 && i < n) {
            *dst++ = *s++;
            i++;
        }
        *dst = 0;
    }
    return this;
}

// FUNCTION 0x005064c0
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_005064c0(Class_CStr_005062a0 *o)
{
    int n1;
    if (o->m_00 != 0)
        n1 = FUN_00506870(o->m_00);
    else
        n1 = 0;
    int n2;
    if (m_00 != 0)
        n2 = FUN_00506870(m_00);
    else
        n2 = 0;
    if (n1 != n2) {
        o->FUN_00506430();
        o->m_00 = (char *)malloc(n2 + 1);
    }
    const char *s = m_00;
    char *d = o->m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
    return this;
}

// FUNCTION 0x00506550
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506550(CYString *out)
{
    if (m_00 != 0)
        *out = m_00;
    else
        out->remove(0);
    return this;
}

// FUNCTION 0x00506580
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506580(const char *s)
{
    int n1 = FUN_00506870(s);
    int n2;
    if (m_00 != 0)
        n2 = FUN_00506870(m_00);
    else
        n2 = 0;
    if (n1 != n2 || n2 == 0) {
        FUN_00506430();
        m_00 = (char *)malloc(n1 + 1);
    }
    char *d = m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
    return this;
}

// FUNCTION 0x00506600
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506600(Class_Other_00506380 *o)
{
    int n1 = ((Class_CStr_005062a0 *)o)->FUN_00506850();
    int n2;
    if (m_00 != 0)
        n2 = FUN_00506870(m_00);
    else
        n2 = 0;
    if (n1 != n2 || n2 == 0) {
        FUN_00506430();
        m_00 = (char *)malloc(n1 + 1);
    }
    const char *s = o->m_00;
    char *d = m_00;
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
    return this;
}

// FUNCTION 0x00506690
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506690(Class_Counted_005063e0 *o)
{
    int n1 = ((int *)o->m_00)[-1];
    int n2;
    if (m_00 != 0)
        n2 = FUN_00506870(m_00);
    else
        n2 = 0;
    if (n1 != n2 || n2 == 0) {
        FUN_00506430();
        m_00 = (char *)malloc(n1 + 1);
    }
    const char *s = o->m_00;
    char *d = m_00;
    if (*s != 0) {
        do {
            *d = *s;
            d++;
            s++;
        } while (*o->m_00 != 0);
    }
    *d = 0;
    return this;
}

// FUNCTION 0x00506710
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_00506710(Class_Other_00506380 *o)
{
    int n1 = ((Class_CStr_005062a0 *)o)->FUN_00506850();
    if (n1 != 0) {
        int n2 = FUN_00506850();
        char *buf = (char *)malloc(n2 + n1 + 2);
        char *d = buf;
        if (m_00 != 0) {
            const char *t = m_00;
            while (*t != 0)
                *d++ = *t++;
        }
        const char *s = o->m_00;
        while (*s != 0)
            *d++ = *s++;
        *d = 0;
        if (m_00 != 0)
            free(m_00);
        m_00 = buf;
    }
    return this;
}

// FUNCTION 0x005067b0
Class_CStr_005062a0 *Class_CStr_005062a0::FUN_005067b0(const char *s)
{
    int n1 = FUN_00506870(s);
    if (n1 != 0) {
        char *buf = (char *)malloc((m_00 != 0 ? FUN_00506870(m_00) : 0) + n1 + 2);
        char *d = buf;
        if (m_00 != 0) {
            const char *t = m_00;
            while (*t != 0)
                *d++ = *t++;
        }
        while (*s != 0)
            *d++ = *s++;
        *d = 0;
        if (m_00 != 0)
            free(m_00);
        m_00 = buf;
    }
    return this;
}

// FUNCTION 0x00506850
int Class_CStr_005062a0::FUN_00506850()
{
    const char *s = m_00;
    if (s != 0) {
        int n = 0;
        while (*s++)
            n++;
        return n;
    }
    return 0;
}

#if VERSION <= 8      // (in 2018 it is CYString::length, src/cglib/CYString.cpp)
// FUNCTION 0x00506870
int FUN_00506870(const char *s)
{
    int n = 0;
    while (*s++)
        n++;
    return n;
}
#endif

// FUNCTION 0x00506890
int FUN_00506890(const unsigned char *s)
{
    int n = 0;
    while (*s++)
        n++;
    return n;
}

// FUNCTION 0x005068b0
void *__cdecl FUN_005068b0(int n)
{
    return malloc(n + 1);
}

// FUNCTION 0x005068c0
void __cdecl FUN_005068c0(void *p)
{
    free(p);
}

#if VERSION <= 8
// FUNCTION 0x005068d0
int FUN_005068d0(const char *s)
{
    int n = 0;
#if VERSION > 8
    while (*s) {
        s++;
        n++;
#else
    const char *p = s + 1;
    if (*s != 0) {
        do {
            n++;
        } while (*p++ != 0);
#endif
    }
    return n;
}
#endif

// FUNCTION 0x005068f0
int __cdecl FUN_005068f0(void *p)
{
    return _msize(p) - 1;
}

// FUNCTION 0x00506900
void __cdecl FUN_00506900(char *base, int srcOff, int dstOff, unsigned n)
{
    char *d = base + dstOff;
    char *s = base + srcOff;
    FUN_004d2eeb(s, d, n);
}

// FUNCTION 0x00506920
void FUN_00506920(char *d, const char *s)
{
    while (*s != 0)
        *d++ = *s++;
    *d = 0;
}
