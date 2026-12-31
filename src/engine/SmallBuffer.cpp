// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj484 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT v26 0x004cb2f0 ?toUTF8@CYString@@QAEXXZ
// AT 0x004d2eeb ?FUN_004d2eeb@@YGXPBXPAXI@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include <stdlib.h>
#include <string.h>
#endif
// (1.5.2.28: the precompiled part ends here)
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#endif
#include <stdlib.h>
#include <string.h>

#if VERSION >= V1_0_0_26
// the fixed sizes are copied with memcpy, which the compiler expands
#define COPY_FIXED(src, dst, n) memcpy(dst, src, n)
#else
#define COPY_FIXED(src, dst, n) FUN_004d2eeb(src, dst, n)
#endif
void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);

// A small tagged value: a type tag, a heap copy when larger than 30 bytes, a size and an inline buffer.
class Class_0059ed50 {
public:
    Class_0059ed50(const Class_0059ed50 &o);
    Class_0059ed50(const int *p);
    Class_0059ed50(const short *p);
    Class_0059ed50(const unsigned int *p);
    Class_0059ed50(const float *p);
    Class_0059ed50(const double *p);
    Class_0059ed50(const char *p);
    Class_0059ed50(const long *p);
    Class_0059ed50(const unsigned short *p);
    Class_0059ed50(const unsigned long *p);
    Class_0059ed50(const unsigned char *p);
    Class_0059ed50(const bool *p);
    Class_0059ed50(const char **s);
    Class_0059ed50(char **s);
#if VERSION >= V1_0_0_26
    Class_0059ed50(const CYString *s);
#endif
    Class_0059ed50(void **p);
    Class_0059ed50(const int *type, int v);
    int GetSize();
    int GetM08();
    int GetType();
    void Add(int n);
    int GetM10();
    Class_0059ed50 &operator=(const Class_0059ed50 &o);
    void *Data();

    int m_00;
    void *m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14[0x1e];
};

// FUNCTION 0x0059ed50
Class_0059ed50::Class_0059ed50(const Class_0059ed50 &o)
{
    m_04 = 0;
    m_00 = o.m_00;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    if (o.m_04 != 0) {
        m_04 = malloc(m_0c);
        FUN_004d2eeb(o.m_04, m_04, m_0c);
    } else {
        FUN_004d2eeb(o.m_14, m_14, m_0c);
    }
    m_10 = o.m_10;
}

// FUNCTION 0x0059edc0
Class_0059ed50::Class_0059ed50(const int *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 4;
    COPY_FIXED(p, m_14, 4);
}

// FUNCTION 0x0059ee00
Class_0059ed50::Class_0059ed50(const short *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 2;
    COPY_FIXED(p, m_14, 2);
}

// FUNCTION 0x0059ee40
Class_0059ed50::Class_0059ed50(const unsigned int *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 4;
    COPY_FIXED(p, m_14, 4);
}

// FUNCTION 0x0059ee80
Class_0059ed50::Class_0059ed50(const float *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 4;
#if VERSION > 8
    *(float *)m_14 = *p;
#else
    COPY_FIXED(p, m_14, 4);
#endif
}

// FUNCTION 0x0059eec0
Class_0059ed50::Class_0059ed50(const double *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 8;
#if VERSION > 8
    *(double *)m_14 = *p;
#else
    COPY_FIXED(p, m_14, 8);
#endif
}

// FUNCTION 0x0059ef00
Class_0059ed50::Class_0059ed50(const bool *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 1;
#if VERSION >= V1_0_0_26
    COPY_FIXED(p, m_14, 1);
#else
    COPY_FIXED(p, 0, 1);
#endif
}

// FUNCTION 0x0059ef40
Class_0059ed50::Class_0059ed50(const char *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 1;
    COPY_FIXED(p, m_14, 1);
}

// FUNCTION 0x0059ef80
Class_0059ed50::Class_0059ed50(const long *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 4;
    COPY_FIXED(p, m_14, 4);
}

// FUNCTION 0x0059efc0
Class_0059ed50::Class_0059ed50(const unsigned short *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 2;
    COPY_FIXED(p, m_14, 2);
}

// FUNCTION 0x0059f000
Class_0059ed50::Class_0059ed50(const unsigned long *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 4;
    COPY_FIXED(p, m_14, 4);
}

// FUNCTION 0x0059f040
Class_0059ed50::Class_0059ed50(const unsigned char *p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    m_0c = 1;
    COPY_FIXED(p, m_14, 1);
}

#if VERSION < V1_0_0_26
// FUNCTION 0x0059f080
Class_0059ed50::Class_0059ed50(const char **s)
{
    m_00 = 2;
    m_04 = 0;
    m_08 = -1;
    m_10 = 0;
    m_0c = strlen(*s) + 1;
    if (m_0c < 0x1e) {
        FUN_004d2eeb(*s, m_14, m_0c);
        return;
    }
    m_04 = malloc(m_0c);
    FUN_004d2eeb(*s, m_04, m_0c);
}
#endif

// FUNCTION 0x0059f0f0
Class_0059ed50::Class_0059ed50(char **s)
{
    m_00 = 2;
    m_04 = 0;
    m_08 = -1;
    m_10 = 0;
    m_0c = strlen(*s) + 1;
    if (m_0c < 0x1e) {
        FUN_004d2eeb(*s, m_14, m_0c);
        return;
    }
    m_04 = malloc(m_0c);
    FUN_004d2eeb(*s, m_04, m_0c);
}

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION v26 0x005bb260
Class_0059ed50::Class_0059ed50(const CYString *p)
{
    m_00 = 2;
    m_04 = 0;
    m_08 = -1;
    m_10 = 0;
    CYString text(*p);
    text.toUTF8();
    m_0c = strlen((const char *)text) + 1;
    if (m_0c < 0x1e) {
        FUN_004d2eeb((const char *)text, m_14, m_0c);
        return;
    }
    m_04 = malloc(m_0c);
    FUN_004d2eeb((const char *)text, m_04, m_0c);
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0059f160
Class_0059ed50::Class_0059ed50(void **p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    void *v = *p;
    m_0c = 4;
    COPY_FIXED(&v, m_14, 4);
}
#endif

// FUNCTION 0x0059f1a0
Class_0059ed50::Class_0059ed50(const int *type, int v)
{
    m_04 = 0;
    m_00 = *type;
#if VERSION > 8
    m_08 = v;
    m_0c = 8;
#else
    m_0c = 8;
    m_08 = v;
#endif
    COPY_FIXED(&m_08, &m_14[4], 4);
    m_10 = 0;
    COPY_FIXED(&m_10, m_14, 4);
}

// FUNCTION 0x0059f1f0
int Class_0059ed50::GetSize()
{
    return m_0c;
}

// FUNCTION 0x0059f200
int Class_0059ed50::GetM08()
{
    return m_08;
}

// FUNCTION 0x0059f210
int Class_0059ed50::GetType()
{
    return m_00;
}

// FUNCTION 0x0059f220
void Class_0059ed50::Add(int n)
{
    m_10 += n;
    COPY_FIXED(&m_10, m_14, 4);
}

// FUNCTION 0x0059f240
int Class_0059ed50::GetM10()
{
    return m_10;
}

// FUNCTION 0x0059f250
Class_0059ed50 &Class_0059ed50::operator=(const Class_0059ed50 &o)
{
    m_00 = o.m_00;
    if (m_04 != 0) {
        m_04 = malloc(o.m_0c);
        FUN_004d2eeb(o.m_04, m_04, o.m_0c);
    }
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    FUN_004d2eeb(o.m_14, m_14, 0x1e);
    return *this;
}

// FUNCTION 0x0059f2b0
void *Class_0059ed50::Data()
{
    void *p = m_04;
    if (p == 0)
        p = m_14;
    return p;
}

#if VERSION > 8
// FUNCTION v26 0x005bb260
Class_0059ed50::Class_0059ed50(const CYString *p)
{
    m_00 = 2;
    m_04 = 0;
    m_08 = -1;
    m_10 = 0;
    CYString text(*p);
    text.toUTF8();
    m_0c = strlen((const char *)text) + 1;
    if (m_0c < 0x1e) {
        FUN_004d2eeb((const char *)text, m_14, m_0c);
        return;
    }
    m_04 = malloc(m_0c);
    FUN_004d2eeb((const char *)text, m_04, m_0c);
}
#endif

#if VERSION > 8
// FUNCTION 0x0059f160
Class_0059ed50::Class_0059ed50(void **p)
{
    m_04 = 0;
    m_10 = 0;
    m_00 = 2;
    m_08 = -1;
    void *v = *p;
    m_0c = 4;
    COPY_FIXED(&v, m_14, 4);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006364a0 {
    int f();
    char pad0[0x34];
    int m;
};

// FUNCTION v1522 0x006364a0
int Small_v1522_006364a0::f()
{
    return m;
}
#endif
