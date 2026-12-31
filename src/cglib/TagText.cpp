// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object TagText of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e87cd _sprintf
// AT 0x00619944 ??_7Class_004dc8d0@@6B@
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include <string.h>

#if AUTOMENU
#include <stdlib.h>
#define FUN_005e9c27 atoi
#else
extern "C" int __cdecl FUN_005e9c27(const char *s);
#endif
unsigned long __stdcall FUN_004d2f6e(unsigned long v);
unsigned FUN_00504360();
int gE_0069715c;

class Class_004dc8d0 {
public:
    virtual ~Class_004dc8d0();
};

// FUNCTION 0x004dc900
void FUN_004dc900()
{
    gE_0069715c = FUN_00504360();
}

// FUNCTION 0x004dc910
int FUN_004dc910(int n)
{
    if (n <= 1)
        return 0;
    gE_0069715c = gE_0069715c * 0x6d25 + 1;
    return (gE_0069715c & 0x3fffffff) / ((n + 0x3fffffff) / n);
}

// FUNCTION 0x004dc960
char *FUN_004dc960(unsigned tag, char *out)
{
    if (tag == 0xffffffff) {
        *out = 0;
        return out;
    }
    if ((tag & 0xff000000) == 0) {
        sprintf(out, "%d", tag);
        return out;
    }
    if ((tag & 0xff) >= 0x30 && (tag & 0xff) <= 0x39) {
        sprintf(out, "'%c%c%c%c'", (char)tag, (char)(tag >> 8), (char)(tag >> 16), (char)(tag >> 24));
        return out;
    }
    sprintf(out, "%c%c%c%c", (char)tag, (char)(tag >> 8), (char)(tag >> 16), (char)(tag >> 24));
    return out;
}

// FUNCTION 0x004dca10
unsigned FUN_004dca10(const char *s)
{
    if (strlen(s) != 0) {
        char c = *s;
#if VERSION > 8
        if (*s >= '0' && *s <= '9')
#else
        if (c >= '0' && c <= '9')
#endif
            return FUN_005e9c27(s);
        const char *p = s;
        int n = 0;
        unsigned acc;
        while (*p != 0 && n < 4) {
            if (*p != '\'' && *p != '"') {
                acc = acc << 8 | (unsigned char)*p++;
                n++;
            } else
                p++;
        }
        while (n++ < 4)
            acc = acc << 8 | ' ';
        return FUN_004d2f6e(acc);
    }
    return 0;
}

#if VERSION > 8
#include "cglib/CYString.h"
// Tags whose last letters count: a digit of the base 62 is 0-9, A-Z or a-z, the lowest one in the highest byte.
// (Macros: the program has no copy of these. That they were macros, not written out each time, is NOT KNOWN.)
#define Digit62(c) \
    if (c >= '0' && c <= '9') \
        c -= '0'; \
    else if (c >= 'A' && c <= 'Z') \
        c -= 'A' - 10; \
    else if (c >= 'a' && c <= 'z') \
        c -= 'a' - 36; \
    else \
        c = 0
#define Letter62(a, n, at) \
    unsigned a = n; \
    if (a < 10) \
        a = (a + '0') << at; \
    else if (a < 36) \
        a = (a + 'A' - 10) << at; \
    else \
        a = (a + 'a' - 36) << at
#define Digit10(c) \
    if (c >= '0' && c <= '9') \
        c -= '0'; \
    else \
        c = 0

// FUNCTION v1522 0x006592c0
int __cdecl FUN_v1522_006592c0(unsigned tag)
{
    int a = tag >> 24;
    Digit62(a);
    return a;
}

// FUNCTION v1522 0x006592f0
unsigned __cdecl FUN_v1522_006592f0(unsigned tag, int n)
{
    Letter62(a, n % 62, 24);
    return a | (tag & 0xffffff);
}

// FUNCTION v1522 0x00659360
unsigned __cdecl FUN_v1522_00659360(unsigned tag, int by)
{
    int a = tag >> 24;
    Digit62(a);
    return FUN_v1522_006592f0(tag, (a + by) % 62);
}

// FUNCTION v1522 0x006593b0
unsigned __cdecl FUN_v1522_006593b0(unsigned tag)
{
    int a = tag >> 24;
    int b = tag >> 16 & 0xff;
    Digit10(a);
    Digit10(b);
    return a + b * 10;
}

// FUNCTION v1522 0x006593f0
unsigned __cdecl FUN_v1522_006593f0(unsigned tag, int n)
{
    unsigned a = n % 10;
    unsigned b = n / 10;
    a += '0';
    b += '0';
    return a << 24 | b << 16 | (tag & 0xffff);
}

// FUNCTION v1522 0x00659430
unsigned __cdecl FUN_v1522_00659430(unsigned tag, int by)
{
    unsigned n = (FUN_v1522_006593b0(tag) + by) % 100;
    unsigned a = n % 10;
    unsigned b = n / 10;
    a += '0';
    b += '0';
    return a << 24 | b << 16 | (tag & 0xffff);
}

// FUNCTION v1522 0x006594b0
int __cdecl FUN_v1522_006594b0(unsigned tag)
{
    int a = tag >> 24;
    int b = tag >> 16 & 0xff;
    Digit62(a);
    Digit62(b);
    return a + b * 62;
}

// FUNCTION v1522 0x00659540
unsigned __cdecl FUN_v1522_00659540(unsigned tag, int n)
{
    Letter62(a, n % 62, 24);
    Letter62(b, n / 62, 16);
    return a | b | (tag & 0xffff);
}

// FUNCTION v1522 0x006595b0
unsigned __cdecl FUN_v1522_006595b0(unsigned tag, int by)
{
    return FUN_v1522_00659540(tag, (FUN_v1522_006594b0(tag) + by) % (62 * 62));
}

// FUNCTION v1522 0x006595e0
unsigned __cdecl FUN_v1522_006595e0(unsigned tag)
{
    int a = tag >> 24;
    int b = tag >> 16 & 0xff;
    int c = tag >> 8 & 0xff;
    Digit10(a);
    Digit10(b);
    Digit10(c);
    return a + (b + c * 10) * 10;
}

// FUNCTION v1522 0x00659650
unsigned __cdecl FUN_v1522_00659650(unsigned tag, int n)
{
    unsigned a = n % 10;
    unsigned b = n / 10 % 10;
    unsigned c = n / 100;
    a += '0';
    b += '0';
    c += '0';
    return a << 24 | b << 16 | c << 8 | (tag & 0xff);
}

// FUNCTION v1522 0x006596b0
unsigned __cdecl FUN_v1522_006596b0(unsigned tag, int by)
{
    unsigned n = (FUN_v1522_006595e0(tag) + by) % 1000;
    unsigned a = n % 10;
    unsigned b = n / 10 % 10;
    unsigned c = n / 100;
    a += '0';
    b += '0';
    c += '0';
    return a << 24 | b << 16 | c << 8 | (tag & 0xff);
}

// FUNCTION v1522 0x00659720
int __cdecl FUN_v1522_00659720(unsigned tag)
{
    int a = tag >> 24;
    int b = tag >> 16 & 0xff;
    int c = tag >> 8 & 0xff;
    Digit62(a);
    Digit62(b);
    Digit62(c);
    return a + (b + c * 62) * 62;
}

// FUNCTION v1522 0x006597d0
unsigned __cdecl FUN_v1522_006597d0(unsigned tag, int n)
{
    Letter62(a, n % 62, 24);
    Letter62(b, n / 62 % 62, 16);
    Letter62(c, n / (62 * 62), 8);
    return a | b | c | (tag & 0xff);
}

// FUNCTION v1522 0x00659880
unsigned __cdecl FUN_v1522_00659880(unsigned tag, int by)
{
    return FUN_v1522_006597d0(tag, (FUN_v1522_00659720(tag) + by) % (62 * 62 * 62));
}

// Whether a text has so many letters.
// FUNCTION v1522 0x006598b0
static bool FUN_v1522_006598b0(const char *s, unsigned n)
{
    while (n--) {
        if (*s == 0)
            break;
        s++;
    }
    return n != 0;
}

// Reads a tag and the eight digits behind it.
// FUNCTION v1522 0x006598d0
bool __cdecl FUN_v1522_006598d0(const char *s, unsigned *tag, unsigned *value)
{
    if (FUN_v1522_006598b0(s, 12)) {
        *tag = ((s[3] << 8 | s[2]) << 8 | s[1]) << 8 | s[0];
        s += 4;
        unsigned left = 8;
        unsigned n = 0;
        while (left) {
            char c = *s;
            left--;
            if (c >= '0' && c <= '9')
                n = (n - 3) * 16 + c;
            else if (c >= 'A' && c <= 'F')
                n = n * 16 + c - 'A' + 10;
            else if (c >= 'a' && c <= 'f')
                n = n * 16 + c - 'a' + 10;
            else
                return false;
        }
        *value = n;
        return true;
    }
    return false;
}

int __cdecl FUN_005068d0(const char *s);

// Finds the value of a tag in a text of such pairs.
// FUNCTION v1522 0x00659990
bool __cdecl FUN_v1522_00659990(const char *s, unsigned want, unsigned *out)
{
    unsigned n = FUN_005068d0(s);
    while (n >= 12) {
        unsigned tag, value;
        if (FUN_v1522_006598d0(s, &tag, &value) && tag == want) {
            *out = value;
            return true;
        }
        n -= 12;
        s += 12;
    }
    return false;
}

// FUNCTION v1522 0x00659a00
void __cdecl FUN_v1522_00659a00(char *to, unsigned tag, unsigned value)
{
    *to++ = (char)tag;
    *to++ = (char)(tag >> 8);
    *to++ = (char)(tag >> 16);
    *to++ = (char)(tag >> 24);
    sprintf(to, "%8x", value);
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0050f0d0 {
    Part_v902_0050f0d0 &Set(const CYString *s);
};
// FUNCTION v902 0x0050f0d0
Part_v902_0050f0d0 &Part_v902_0050f0d0::Set(const CYString *s)
{
    if (s != 0)
        ((CYString *)this)->Append_v1522(*s);
    return *this;
}
#endif

#if PROGRAM_OF_9 == 1
// (a small function of this program that nothing calls: its name is ours)
struct Part_v901_00446700 : CYString {
    CYString & Add(const CYString *s);
};
// FUNCTION v901 0x00446700
CYString & Part_v901_00446700::Add(const CYString *s)
{
    if (s)
        Append_v1522(*s);
    return *this;
}

#endif
// Writes the pair, then hangs the text behind itself: the pair is not used.
// FUNCTION v1522 0x00659a40
void __cdecl FUN_v1522_00659a40(CYString *out, unsigned tag, unsigned value)
{
    char s[32];
    FUN_v1522_00659a00(s, tag, value);
    if (out)
#if PROGRAM_OF_9 == 1
        out->Append_v1522(*out);
#else
        *out += *out;
#endif
}
#endif
