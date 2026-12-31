// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the game's own string's sprintf. The original was
// made from the formatter of the C library that came with the compiler (CREDITS.md); this text is ours, written from
// what the program does.
// AT v26 0x004cb1d0 ?setWide@CYString@@QAE_NH@Z
// AT 0x005f3760 __aullrem
// AT 0x005f36f0 __aulldiv
// AT v26 0x004ca790 ?append@CYString@@QAEAAV1@UCYChar@@H@Z
// AT v26 0x004cad70 ?append@CYString@@QAEAAV1@PBGH@Z
// AT 0x005e87cd _sprintf
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stdarg.h>
#include <stdio.h>
#include "cglib/CYString.h"

#if VERSION >= V1_0_0_26

// The string's own formatters, one for each width of format; both add to the end.
class Printf_v26_004d2b00 : public CYString {
public:
    int narrow(const char *format, va_list args);
    int wide(const unsigned short *format, va_list args);
};

// The steps of reading a format, in the order of the program's table.
enum { PLAIN, BEGIN, OPTION, WIDTH, POINT, DIGITS, SIZE, KIND };
enum {                      // the options, by the program's own bits
    PLUS = 1,               // '+'
    BLANK = 2,              // ' '
    TO_THE_LEFT = 4,        // '-'
    ZEROS = 8,              // '0'
    SHORT16 = 0x20,         // 'h'
    WITH_SIGN = 0x40,       // d, i
    MARKED = 0x80,          // '#'
    BELOW_ZERO = 0x100,
    ZERO_FIRST = 0x200,     // '#' with o
    LONG64 = 0x8000         // I64
};

// For each character from ' ' to 'x' its class (low four bits); for each class and state the next state (high four bits).
extern const char g_v26_0063f734[89] = {
#include "v26_0063f734.h"
};

static const char *g_v26_00671b58 =
#include "v26_00671b58.h"
#if VERSION > 7
#define MARK_0 0xff
#define MARK_1 0xfe
#else
#define MARK_0 0xfe
#define MARK_1 0xff
#endif
;

// The arguments, taken one at a time; and the next character of a narrow format.
static unsigned char next(const char **format)
{
    return *(*format)++;
}

// FUNCTION v1522 0x0065de70
static int intArg(va_list *args)
{
    return va_arg(*args, int);
}

// FUNCTION v1522 0x0065de80
static __int64 int64Arg(va_list *args)
{
    double d = va_arg(*args, double);
    return *(__int64 *)&d;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// FUNCTION v902 0x004ee230
bool Differ_v902_004ee230(const unsigned short &a, const char &b)
{
    return a != b;
}

// FUNCTION v902 0x004ee250
bool Less_v902_004ee250(const unsigned short &a, const char &b)
{
    return a < b;
}

// FUNCTION v902 0x004ee270
bool Greater_v902_004ee270(const unsigned short &a, const char &b)
{
    return a > b;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004ee290 {
    Part_v902_004ee290(const unsigned short &c);
    unsigned short m_00;
};
// FUNCTION v902 0x004ee290
Part_v902_004ee290::Part_v902_004ee290(const unsigned short &c)
{
    m_00 = c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004ee2a0 {
    Part_v902_004ee2a0(const unsigned char &c);
    unsigned short m_00;
};
// FUNCTION v902 0x004ee2a0
Part_v902_004ee2a0::Part_v902_004ee2a0(const unsigned char &c)
{
    m_00 = c;
}
#endif

#if VERSION > 8
struct Part_v1522_0065dea0 {
    Part_v1522_0065dea0(const unsigned char &c);
    unsigned short m_00;
};
// FUNCTION v1522 0x0065dea0
Part_v1522_0065dea0::Part_v1522_0065dea0(const unsigned char &c)
{
    m_00 = c;
}
#endif

#if VERSION > 8
#define IS(c, letter) ((c).wide == (letter))
#else
#define IS(c, letter) ((c) == (letter))
#endif

// FUNCTION v26 0x004d2b00
int Printf_v26_004d2b00::narrow(const char *format, va_list args)
#if VERSION > 8
#define EACH_CHARACTER while ((c = CYChar((unsigned char)*format++)) != 0 && total >= 0)
#define READ_KIND c = CYChar((unsigned char)*format++);
#else
#define EACH_CHARACTER for (c = next(&format); c != 0 && total >= 0; c = next(&format))
#define READ_KIND const char *at = format++; c = (unsigned char)*at;
#endif
#include "cglib/formatbody.h"
#undef EACH_CHARACTER
#undef READ_KIND

// FUNCTION v26 0x004d32c0
int Printf_v26_004d2b00::wide(const unsigned short *format, va_list args)
#define EACH_CHARACTER while ((c = CYChar(*format++)) != 0 && total >= 0)
#if VERSION > 8
#define READ_KIND c = CYChar(*format++);
#else
#define READ_KIND const unsigned short *at = format++; c = *at;
#endif
#include "cglib/formatbody.h"
#undef EACH_CHARACTER
#undef READ_KIND

// FUNCTION v26 0x004d3a90
int __cdecl FUN_v26_004d3a90(CYString *out, const char *format, ...)
{
    int n = 0;
    if (format != 0) {
        if (out->isWide())
            *out->wide_ = 0;
        else
            *out->narrow_ = 0;
        out->length_ = 0;
        out->setWide(0);
        va_list args;
        va_start(args, format);
        n = ((Printf_v26_004d2b00 *)out)->narrow(format, args);
    }
    return n;
}

// FUNCTION v26 0x004d3ae0
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *format, ...)
{
    int n = 0;
    if (format != 0) {
        if (out->isWide())
            *out->wide_ = 0;
        else
            *out->narrow_ = 0;
        out->length_ = 0;
        out->setWide(0);
        va_list args;
        va_start(args, format);
#if VERSION > 8
        bool narrow = !format->isWide();
#else
        bool narrow = format->isNarrow();
#endif
        if (narrow)
            n = ((Printf_v26_004d2b00 *)out)->narrow(format->data(), args);
        else
            n = ((Printf_v26_004d2b00 *)out)->wide((const unsigned short *)format->data(), args);
    }
    return n;
}

// FUNCTION v26 0x004d3b50
int __cdecl FUN_v26_004d3b50(CYString *out, const char *format, ...)
{
    int n = 0;
    if (format != 0) {
        va_list args;
        va_start(args, format);
        n = ((Printf_v26_004d2b00 *)out)->narrow(format, args);
    }
    return n;
}

// FUNCTION v26 0x004d3b70
int __cdecl FUN_v26_004d3b70(CYString *out, const CYString *format, ...)
{
    int n = 0;
    if (format != 0) {
        va_list args;
        va_start(args, format);
#if VERSION > 8
        bool narrow = !format->isWide();
#else
        bool narrow = format->isNarrow();
#endif
        if (narrow)
            n = ((Printf_v26_004d2b00 *)out)->narrow(format->data(), args);
        else
            n = ((Printf_v26_004d2b00 *)out)->wide((const unsigned short *)format->data(), args);
    }
    return n;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
#if BUILD_OF_9 <= 2
#else
// AT v1522 0x007e9abc ?gLarge_v1522_007e9abc@@3_NA
extern bool gLarge_v1522_007e9abc;
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int index);
// FUNCTION v1522 0x0065ee00
int Width_v1522_0065ee00()
{
    return GetSystemMetrics(gLarge_v1522_007e9abc ? 0x20 : 7);
}

// FUNCTION v1522 0x0065ee20
int Width_v1522_0065ee20()
{
    return GetSystemMetrics(gLarge_v1522_007e9abc ? 0x21 : 8);
}
#endif
#endif
// AT v1522 0x00765b38 ?g_v26_0063f734@@3QBDB
// AT v1522 0x007db26c _g_v26_00671b58
// AT v1522 0x006ee2c0 __aulldvrm
