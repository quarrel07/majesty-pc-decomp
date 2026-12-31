// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj of the link (config/1.0.0.4/sources.tsv): a growable byte buffer writer.
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e9cec _realloc
// AT v1512 0x0064fdc9 _realloc
#include <iostream>
#include "common/angle.h"
#include <stdlib.h>

void __stdcall FUN_004d2eeb(const void *src, void *dst, unsigned n);
int __cdecl FUN_004d2ca0(const char *s);

class Class_Buf_00502ad0 {
public:
    Class_Buf_00502ad0(int grow, int cap);
    ~Class_Buf_00502ad0();
    bool FUN_00502b20(int n);
#if VERSION > 8
#endif
    void FUN_00502b80();
    bool FUN_00502b90(const void *src, int n);
    bool FUN_00502c10(char c);
    bool FUN_00502c80(short v);
    bool FUN_00502cf0(int v);
    bool FUN_00502d60(unsigned v);
    bool FUN_00502dd0(const char *s);
    void *FUN_00502e50(int *outSize);
    int m_00;
    int m_04;
    int m_08;
    char *m_0c;
};

// FUNCTION 0x00502ad0
Class_Buf_00502ad0::Class_Buf_00502ad0(int grow, int cap)
{
    m_08 = grow;
    m_00 = 0;
    m_04 = cap;
    if (cap != 0)
        m_0c = (char *)malloc(cap);
    else
        m_0c = 0;
}

// FUNCTION 0x00502b10
Class_Buf_00502ad0::~Class_Buf_00502ad0()
{
    if (m_0c != 0)
        free(m_0c);
}

// FUNCTION 0x00502b20
bool Class_Buf_00502ad0::FUN_00502b20(int n)
{
    int need = m_00 - m_04 + n;
    if (need > 0) {
#if VERSION > 8
        int q = need / m_08 * m_08;
        if (need % m_08 != 0)
            q += m_08;
#else
        int g = m_08;
        int q = need / g;
        q = q * g;
        if (need % g != 0)
            q += g;
#endif
        m_04 += q;
        m_0c = (char *)realloc(m_0c, m_04);
    }
    return m_0c != 0;
}

#if VERSION > 8
// Room for N more bytes, written with m_08 each time (FITTED: two of the callers read it once and keep it; a macro, the program has no copy of it).
#define ROOM(n) \
    int need = m_00 - m_04 + n; \
    if (need > 0) { \
        int q = need / m_08 * m_08; \
        if (need % m_08 != 0) \
            q += m_08; \
        m_04 += q; \
        m_0c = (char *)realloc(m_0c, m_04); \
    }
#endif

// FUNCTION 0x00502b80
void Class_Buf_00502ad0::FUN_00502b80()
{
    m_00 = 0;
}

// FUNCTION 0x00502b90
bool Class_Buf_00502ad0::FUN_00502b90(const void *src, int n)
{
#if VERSION > 8
    ROOM(n)
    if (m_0c != 0) {
#else
    if (FUN_00502b20(n)) {
#endif
        FUN_004d2eeb(src, m_0c + m_00, n);
        m_00 += n;
        return true;
    }
    return false;
}

// FUNCTION 0x00502c10
bool Class_Buf_00502ad0::FUN_00502c10(char c)
{
    if (FUN_00502b20(1)) {
        m_0c[m_00] = c;
        m_00++;
        return true;
    }
    return false;
}

// FUNCTION 0x00502c80
bool Class_Buf_00502ad0::FUN_00502c80(short v)
{
    if (FUN_00502b20(2)) {
        *(short *)(m_0c + m_00) = v;
        m_00 += 2;
        return true;
    }
    return false;
}

// FUNCTION 0x00502cf0
bool Class_Buf_00502ad0::FUN_00502cf0(int v)
{
    if (FUN_00502b20(4)) {
        *(int *)(m_0c + m_00) = v;
        m_00 += 4;
        return true;
    }
    return false;
}

// FUNCTION 0x00502d60
bool Class_Buf_00502ad0::FUN_00502d60(unsigned v)
{
#if VERSION > 8
    ROOM(4)
    if (m_0c != 0) {
#else
    if (FUN_00502b20(4)) {
#endif
        *(unsigned *)(m_0c + m_00) = v;
        m_00 += 4;
        return true;
    }
    return false;
}

// FUNCTION 0x00502dd0
bool Class_Buf_00502ad0::FUN_00502dd0(const char *s)
{
    int n = FUN_004d2ca0(s);
#if VERSION > 8
    ROOM(n)
    if (m_0c != 0) {
#else
    if (FUN_00502b20(n)) {
#endif
        FUN_004d2eeb(s, m_0c + m_00, n);
        m_00 += n;
        return true;
    }
    return false;
}

// FUNCTION 0x00502e50
void *Class_Buf_00502ad0::FUN_00502e50(int *outSize)
{
    if (m_04 > m_00)
        m_0c = (char *)realloc(m_0c, m_00);
    if (outSize != 0)
        *outSize = m_00;
    char *p = m_0c;
    m_0c = 0;
    m_00 = 0;
    m_04 = 0;
    return p;
}
