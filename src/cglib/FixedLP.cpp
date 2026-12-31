// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj242 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532cfe ?assertElement@RWCString@@QBEXI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"

#if VERSION > 7
#include "cglib/CYString.h"
#define RWCString CYString
typedef CYChar Char_004c8ad0;
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#define CH(i) s.at(i)
#else
#define CH(i) s[(int)(i)]
#endif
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

// A 22.10 fixed point number.
struct Fixed_004e3cf9 {
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    Fixed_004e3cf9();
#else
    Fixed_004e3cf9() : v(0) {}        // (as in GplFloat.h: one type)
#endif
#else
    Fixed_004e3cf9() {}
#endif
    Fixed_004e3cf9(int x) : v(x) {}
    Fixed_004e3cf9(const Fixed_004e3cf9 &o) : v(o.v) {}
    int v;
};

// Fixed point multiply and divide (hand-written assembly, not written here).
int __stdcall FUN_004e3ce0(int a, int b);
int __stdcall FUN_004e3cf9(int a, int b);
void LogPrintf_004bb6a0(char *fmt, ...);

// A 22.10 value reduced to 10.6 format.
class Class_004e3d20 {
public:
    Class_004e3d20(const Fixed_004e3cf9 &o);
    int m_00;
};

#if VERSION > 8
#if PROGRAM_OF_9 == 1

// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0043a870 {
    int Get() const;
    int m_00;
};
// FUNCTION v901 0x0043a870
int Part_v901_0043a870::Get() const
{
    return m_00;
}

// FUNCTION v901 0x0043a880
Fixed_004e3cf9::Fixed_004e3cf9() : v(0) {}

struct Part_v901_0043a890 {
    Part_v901_0043a890 & Add(const Part_v901_0043a890 &v);
    int m_00;
};
// FUNCTION v901 0x0043a890
Part_v901_0043a890 & Part_v901_0043a890::Add(const Part_v901_0043a890 &v)
{
    m_00 += v.m_00;
    return *this;
}

struct Part_v901_0043a8a0 {
    Part_v901_0043a8a0 & Set(const Part_v901_0043a8a0 &v);
    int m_00;
};
// FUNCTION v901 0x0043a8a0
Part_v901_0043a8a0 & Part_v901_0043a8a0::Set(const Part_v901_0043a8a0 &v)
{
    m_00 = FUN_004e3ce0(m_00, v.m_00);
    return *this;
}

struct Part_v901_0043a8c0 {
    Part_v901_0043a8c0 & Set(const Part_v901_0043a8c0 &v);
    int m_00;
};
// FUNCTION v901 0x0043a8c0
Part_v901_0043a8c0 & Part_v901_0043a8c0::Set(const Part_v901_0043a8c0 &v)
{
    m_00 = FUN_004e3cf9(m_00, v.m_00);
    return *this;
}

// FUNCTION v901 0x0043a8e0
bool Compare_v901_0043a8e0(const unsigned short *a, const char *b)
{
    return *a <= *b;
}

// FUNCTION v901 0x0043a900
bool Compare_v901_0043a900(const unsigned short *a, const char *b)
{
    return *a >= *b;
}
#endif
#endif

// FUNCTION 0x004e3d20
Class_004e3d20::Class_004e3d20(const Fixed_004e3cf9 &o)
{
    m_00 = o.v >> 6;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0043a930 {
    Fixed_004e3cf9 Plus(const Fixed_004e3cf9 &o) const;
    int m_00;
};
// FUNCTION v901 0x0043a930
Fixed_004e3cf9 Part_v901_0043a930::Plus(const Fixed_004e3cf9 &o) const
{
    Fixed_004e3cf9 r;
    r.v = o.v + m_00;
    return r;
}

struct Part_v901_0043a950 {
    Fixed_004e3cf9 Minus() const;
    int m_00;
};
// FUNCTION v901 0x0043a950
Fixed_004e3cf9 Part_v901_0043a950::Minus() const
{
    Fixed_004e3cf9 r;
    r.v = -m_00;
    return r;
}

#endif
#endif
// FUNCTION 0x004e3d30
Fixed_004e3cf9 FUN_004e3d30(const RWCString &s)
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
                LogPrintf_004bb6a0("Illegal Character in Str2FixedLP\r\n");
#if VERSION > 8
                {
                    Fixed_004e3cf9 r;
                    r.v = 0;
                    return r;
                }
#else
                return Fixed_004e3cf9(0);
#endif
            }
            break;
        }
        whole = FUN_004e3ce0(whole, 0x2800);
        whole += (CH(i) - '0') * 0x400;
    }
#if VERSION > 8
    if (CH(i).wide == '.') {
#else
    if (CH(i) == '.') {
#endif
        for (unsigned j = s.length() - 1; j > i; j--) {
            if (CH(j) < '0' || CH(j) > '9') {
                LogPrintf_004bb6a0("Illegal Character in Str2FixedLP\r\n");
#if VERSION > 8
                {
                    Fixed_004e3cf9 r;
                    r.v = 0;
                    return r;
                }
#else
                return Fixed_004e3cf9(0);
#endif
            }
            Char_004c8ad0 c = CH(j);
            frac = FUN_004e3cf9((c - '0') * 0x400 + frac, 0x2800);
        }
    }
    if (neg)
#if VERSION > 8
        {
            Fixed_004e3cf9 r;
            r.v = -(frac + whole);
            return r;
        }
    {
        Fixed_004e3cf9 r;
        r.v = frac + whole;
        return r;
    }
#else
        return Fixed_004e3cf9(-(frac + whole));
    return Fixed_004e3cf9(frac + whole);
#endif
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// A pointer that nothing refers to stands between the objects around this one, as the one of src/cglib/MemoryBlocks.cpp does: whose it is is NOT KNOWN; that it is this file's is FITTED.
const char *g_v901_004b3e20 =
#include "v901_004b3e20.h"
;
#endif
#endif
