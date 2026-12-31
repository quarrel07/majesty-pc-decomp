// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS v11: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object TextTools of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x005e8dd2 _toupper
// AT 0x005e9e30 _strcmpi
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <math.h>
#include <tchar.h>
#endif

extern "C" int __cdecl _strcmpi(const char *a, const char *b);

#if VERSION > 8
int g_v26_006728a4 =
#include "v1522_007d9688.h"
;
char g_v26_0067faf0[8] = {
#include "v1522_007d968c.h"
};
#endif
int g_00648f30 =
#include "00648f30.h"
;


#if VERSION > 8
char g_00648f34[8];
#else
char g_00648f34[8] = {
#include "00648f34.h"
};
#endif
#if VERSION <= 8
int g_00648f3c =
#include "00648f3c.h"
;
#endif
#if VERSION <= 8
char gE_00656ddc[8];
#endif

// FUNCTION 0x004d2900
int FUN_004d2900(char *c, int n, char *set)
{
    for (int i = 0; i < n; i++, set++) {
        if (*c == *set)
            return i + 1;
    }
    return 0;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004d2930
int FUN_004d2930(char *c)
{
    for (int i = 0; i < g_00648f30; i++) {
        if (*c == g_00648f34[i])
            return i + 1;
    }
    return 0;
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004d2960
int FUN_004d2960(char *c)
{
    for (int i = 0; i < g_00648f3c; i++) {
        if (*c == gE_00656ddc[i])
            return i + 1;
    }
    return 0;
}
#endif

inline int FindIdx(char *c, int n, char *set)
{
    for (int i = 0; i < n; i++) {
        if (*c == set[i])
            return i + 1;
    }
    return 0;
}

#if VERSION <= 8
inline int FindIdxTab(char *c)
{
    for (int i = 0; i < g_00648f30; i++) {
        if (*c == g_00648f34[i])
            return i + 1;
    }
    return 0;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// Whether a character ends a line.
// FUNCTION v26 0x004e0df0
int FUN_v26_004e0df0(char *c)
{
    return FindIdxTab(c);
}
#else
int FUN_v26_004e0df0(char *c);
#endif

extern int g_v26_006728a4;
extern char g_v26_0067faf0[];

// FUNCTION v26 0x004e0e20
int FUN_v26_004e0e20(char *c)
{
    for (int i = 0; i < g_v26_006728a4; i++) {
        if (*c == g_v26_0067faf0[i])
            return i + 1;
    }
    return 0;
}

#if VERSION > 8
// Whether a character ends a line.
// FUNCTION v26 0x004e0df0
int FUN_v26_004e0df0(char *c)
{
    for (int i = 0; i < g_00648f30; i++) {
        if (*c == g_00648f34[i])
            return i + 1;
    }
    return 0;
}
#endif
#endif

// FUNCTION 0x004d2990
char *FUN_004d2990(char *c, int n, char *set)
{
#if VERSION > 8
    int k = FUN_004d2900(c, n, set);
#else
    int k = FindIdx(c, n, set);
#endif
    if (k) {
        for (c++;; c++) {
#if VERSION > 8
            int j = FUN_004d2900(c, n, set);
#else
            int j = FindIdx(c, n, set);
#endif
            if (j <= k)
                break;
            k = j;
        }
    }
    return c;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// FUNCTION v1522 0x006464d0
char *FUN_v1522_006464d0(char *p)
{
    return FUN_004d2990(p, g_v26_006728a4, g_v26_0067faf0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x004d29e0
char *FUN_004d29e0(char *c)
{
    int k = FindIdxTab(c);
    if (k != 0) {
        for (;;) {
            c++;
            int j = FindIdxTab(c);
            if (j <= k)
                break;
            k = j;
        }
    }
    return c;
}
#endif

#if VERSION >= V1_0_0_26
// The place of a character in a text, from 1.
// FUNCTION v26 0x004e0ef0
int FUN_v26_004e0ef0(char c, const char *s)
{
    int i = 0;
    while (*s) {
        if (c == *s++)
            return i + 1;
        i++;
    }
    return 0;
}

#if VERSION <= 8
// FUNCTION v1522 0x006468d0
// FUNCTION v26 0x004e0f20
// FUNCTION v1522 0x006468d0
bool FUN_v26_004e0f20(CYChar c, const CYString *s)
{
    int n = s->length();
#if VERSION > 8
    if (c.wide == 0 || n == 0)
        return false;
    {
#else
    if (c.wide != 0 && n != 0) {
#endif
        for (int i = 0; i < n; i++) {
#if VERSION > 8
            unsigned short x_; CYChar &x = *(CYChar *)&x_;          // (FITTED: made without its constructor, whose copy has no place)
#else
            CYChar x;
#endif
            if (c.wide & 0xff00)
                x = s->at(i);
            else
                x = (unsigned char)s->at(i);
            if (c.wide == x.wide)
                return true;
        }
    }
    return false;
}
#else
bool FUN_v26_004e0f20(CYChar c, const CYString *s);
#endif
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004d2a30
int FUN_004d2a30(char c, char *s)
{
    char d = *s;
    while (d != 0) {
        s++;
        if (c == d)
            return 1;
        d = *s;
    }
    return 0;
}
#endif

// FUNCTION 0x004d2a60
bool FUN_004d2a60(char *a, char *b)
{
    char c = *a;
    while (c != 0 && *b != 0 && c == *b) {
        a++;
        b++;
        c = *a;
    }
    return *a == 0;
}

#if VERSION <= 8
// FUNCTION 0x004d2a90
bool FUN_004d2a90(const char *a, const char *b)
{
    return strcmpi(a, b) == 0;      // (the older name: LINK takes the library's member later)
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN; FITTED)
// FUNCTION v1522 0x00646550
bool FUN_v1522_00646550(const char *a, const char *b)
{
    return _stricmp(a, b) == 0;
}
#endif

// FUNCTION 0x004d2ab0
void FUN_004d2ab0(char *dst, char *src, int n)
{
    n--;
    if (n <= 0) {
        *dst = 0;
        return;
    }
    while (*src != 0 && n-- != 0)
        *dst++ = *src++;
    *dst = 0;
}

// FUNCTION 0x004d2af0
void FUN_004d2af0(char *dst, char *src)
{
    strcpy(dst, src);
}

// FUNCTION 0x004d2b20
char *FUN_004d2b20(char *dst, const char *src)
{
    while (*src != 0) {
        if (*src == '\\') {
            src++;
            if (*src == 'r') {
                *dst++ = '\r';
                src++;
            } else if (*src == 'n') {
                *dst++ = '\n';
                src++;
            } else if (*src == 't') {
                *dst++ = '\t';
                src++;
            } else if (*src == '\\') {
                *dst++ = *src++;
            } else if (*src == '"') {
                *dst++ = *src++;
            } else {
                *dst++ = '\\';
                *dst++ = *src++;
            }
        } else {
            *dst++ = *src++;
        }
    }
    *dst = 0;
    return dst;
}


// FUNCTION 0x004d2b80
void FUN_004d2b80(char *dst, char *src)
{
    char c = *src;
    if (c != 0) {
        do {
            switch (c) {
            case '\r':
                *dst = '\\';
                dst++;
                *dst = 'r';
                break;
            case '\n':
                *dst = '\\';
                dst++;
                *dst = 'n';
                break;
            case '\t':
                *dst = '\\';
                dst++;
                *dst = 't';
                break;
            case '\\':
                *dst = '\\';
                dst++;
                *dst = '\\';
                break;
            case '"':
                *dst = '\\';
                dst++;
                *dst = '"';
                break;
            default:
                *dst = c;
                break;
            }
            dst++;
            src++;
            c = *src;
        } while (c != 0);
        *dst = 0;
        return;
    }
    *dst = 0;
}

// FUNCTION 0x004d2c60
int FUN_004d2c60(char *s)
{
    return strlen(s);
}

// FUNCTION 0x004d2c80
char *FUN_004d2c80(char *s)
{
    return s + strlen(s) + 1;
}

// FUNCTION 0x004d2ca0
unsigned FUN_004d2ca0(char *s)
{
    return strlen(s) + 1;
}

// FUNCTION 0x004d2cc0
char *FUN_004d2cc0(int n)
{
    char *p = (char *)malloc(n + 1);
    if (p)
        *p = 0;
    return p;
}

// FUNCTION 0x004d2ce0
void FUN_004d2ce0(char **p)
{
    if (p != 0 && *p != 0) {
        free(*p);
        *p = 0;
    }
}

// FUNCTION 0x004d2d00
void FUN_004d2d00(char *p)
{
    if (p)
        free(p);
}

// FUNCTION 0x004d2d10
int FUN_004d2d10(char **p, const char *s)
{
    if (*p != 0) {
        free(*p);
        *p = 0;
    }
    if (s != 0) {
        char *n = (char *)malloc(strlen(s) + 1);
        if (n != 0)
            *n = 0;
        *p = n;
        if (n != 0) {
            strcpy(n, s);
            return 1;
        }
    }
    return 0;
}

// FUNCTION 0x004d2d90
int FUN_004d2d90(char c)
{
    return toupper(c);
}

// FUNCTION 0x004d2da0
void FUN_004d2da0(char *dst, const char *src, int size)
{
    if (dst != 0 && src != 0) {
        int len = strlen(dst);
        dst += len;
        size -= len + 1;
        while (size-- > 0) {
            if (*src == 0)
                break;
            *dst++ = *src++;
        }
        *dst = 0;
    }
}

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_006468b0 {
    Part_v1522_006468b0(const unsigned short &c);
    unsigned short m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006468b0
Part_v1522_006468b0::Part_v1522_006468b0(const unsigned short &c)
{
    m_00 = c;
}
#endif
#endif

#if PROGRAM_OF_9 != 1
struct Part_v1522_006468c0 {
    Part_v1522_006468c0(const unsigned char &c);
    unsigned short m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x006468c0
Part_v1522_006468c0::Part_v1522_006468c0(const unsigned char &c)
{
    m_00 = c;
}
#endif
#endif

#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_00444c20 {
    char Get() const;
    char m_00;
};
// FUNCTION v901 0x00444c20
char Part_v901_00444c20::Get() const
{
    return m_00;
}

#endif
// FUNCTION v1522 0x006468d0
// FUNCTION v26 0x004e0f20
// FUNCTION v1522 0x006468d0
bool FUN_v26_004e0f20(CYChar c, const CYString *s)
{
    int n = s->length();
#if VERSION > 8
    if (c.wide == 0 || n == 0)
        return false;
    {
#else
    if (c.wide != 0 && n != 0) {
#endif
        for (int i = 0; i < n; i++) {
#if VERSION > 8
            struct { unsigned short wide; } x_; CYChar &x = (CYChar &)x_;          // (FITTED: made without its constructor, whose copy has no place)
#else
            CYChar x;
#endif
            if (c.wide & 0xff00)
                x = s->at(i);
            else
                x = (unsigned char)s->at(i);
            if (c.wide == x.wide)
                return true;
        }
    }
    return false;
}
#endif
// AT v1522 0x007d9688 ?g_v26_006728a4@@3HA
// AT v1522 0x007d968c ?g_v26_0067faf0@@3PADA
