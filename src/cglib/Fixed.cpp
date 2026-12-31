// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj215 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532cfe ?assertElement@RWCString@@QBEXI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The cosine and the sine of a 256th of a circle: in the editor they stand between obj348's variables and obj217b's, and only this file fits there (LIKELY; an object
// of their own would be one more than the program counts).
int g_006485bc[256] = {
#include "006485bc.h"
};
int g_006489bc[256] = {
#include "006489bc.h"
};
#endif

#if VERSION > 7
#include "cglib/CYString.h"
#define RWCString CYString
typedef CYChar Char_004c8ad0;
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (at()'s copy stands in front of this object there, operator[]'s behind it)
#define CH(i) s.at((int)(i))
#else
#define CH(i) s[(int)(i)]
#endif
#else
// Rogue Wave's string: one pointer to the characters; the length is stored just before them.
class RWCString {
public:
    void assertElement(unsigned i) const;
    char &operator[](unsigned i) const
    {
        assertElement(i);
        return m_00[i];
    }
    unsigned length() const { return ((unsigned *)m_00)[-1]; }
    char *m_00;
};
typedef char Char_004c8ad0;
#define CH(i) s[i]
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define Fixed_004c8a99 Fix       // (the game's name for it, whose copies the editor keeps: 0041f590)
#endif
// A 16.16 fixed point number.
struct Fixed_004c8a99 {
#if VERSION > 8
    __declspec(dllimport) __forceinline Fixed_004c8a99() {}          // (FITTED: no copy)
#else
    Fixed_004c8a99() {}
#endif
    Fixed_004c8a99(int x) : v(x) {}
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};

// Fixed point multiply and divide (hand-written assembly, not written here).
int __stdcall FUN_004c8a80(int a, int b);
int __stdcall FUN_004c8a99(int a, int b);
void LogPrintf_004bb6a0(char *fmt, ...);

// A 16.16 value made from a 10.6 one.
class Class_004c8ac0 {
public:
    Class_004c8ac0(const Fixed_004c8a99 &o);
    int m_00;
};

// FUNCTION 0x004c8ac0
Class_004c8ac0::Class_004c8ac0(const Fixed_004c8a99 &o)
{
    m_00 = o.v << 6;
}

// FUNCTION 0x004c8ad0
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s)
{
    bool neg = false;
    unsigned i = 0;
    int whole = 0;
    int frac = 0;
#if VERSION > 8
    if (CH(0).wide == '+') {
#else
    if (CH(0) == '+') {
#endif
        i = 1;
#if VERSION > 8
    } else if (CH(0).wide == '-') {
#else
    } else if (CH(0) == '-') {
#endif
        i = 1;
        neg = true;
    }
    for (; i < s.length(); i++) {
        if (CH(i) < '0' || CH(i) > '9') {
#if VERSION > 8
            if (CH(i).wide != '.') {
#else
            if (CH(i) != '.') {
#endif
                LogPrintf_004bb6a0("Illegal Character in Str2Fixed\r\n");
#if VERSION > 8
                {
                    Fixed_004c8a99 r;
                    r.v = 0;
                    return r;
                }
#else
                return Fixed_004c8a99(0);
#endif
            }
            break;
        }
        whole = FUN_004c8a80(whole, 0xa0000);
        whole += (CH(i) - '0') * 0x10000;
    }
#if VERSION > 8
    if (CH(i).wide == '.') {
#else
    if (CH(i) == '.') {
#endif
        for (unsigned j = s.length() - 1; j > i; j--) {
            if (CH(j) < '0' || CH(j) > '9') {
                LogPrintf_004bb6a0("Illegal Character in Str2Fixed\r\n");
#if VERSION > 8
                {
                    Fixed_004c8a99 r;
                    r.v = 0;
                    return r;
                }
#else
                return Fixed_004c8a99(0);
#endif
            }
            Char_004c8ad0 c = CH(j);
            frac = FUN_004c8a99((c - '0') * 0x10000 + frac, 0xa0000);
        }
    }
    if (neg)
#if VERSION > 8
        {
            Fixed_004c8a99 r;
            r.v = -(frac + whole);
            return r;
        }
    {
        Fixed_004c8a99 r;
        r.v = frac + whole;
        return r;
    }
#else
        return Fixed_004c8a99(-(frac + whole));
    return Fixed_004c8a99(frac + whole);
#endif
}
