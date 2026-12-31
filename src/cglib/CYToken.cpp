// CL_FLAGS: /O2 /GX /Ob2 /MT /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /MT /YX
// Object obj284 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00502ad0 ??0Class_00502ad0@@QAE@HH@Z
// AT 0x00502b10 ??1Class_00502ad0@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x005e6e7c ??0istrstream@@QAE@PADH@Z
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT v26 0x004ccbf0 ??8@YA_NABVCYString@@PBG@Z
// AT v26 0x004ccc70 ??8@YA_NABVCYString@@PBD@Z
// AT v26 0x004f4ee0 ??ACYString@@QBE?AUCYChar@@H@Z
// INLINE v26 0x004f4ee0 ??ACYString@@QBE?AUCYChar@@H@Z
// AT 0x0061b238 ??_7Class_005018f0@@6B@
// AT v1512 0x004e6e70 ?length@CYString@@SAHPBG@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include <iostream.h>
#include <strstrea.h>

#if VERSION >= V1_0_0_26
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define CYSTRING_SUBSCRIPT_BELOW
#endif
#include "cglib/CYString.h"
#else
char g_0064bc50[3] = {
#include "0064bc50.h"
};
char g_0064bc54[6] = {
#include "0064bc54.h"
};

extern "C" int __cdecl FUN_005e9e30(const char *, const char *); // strcmp

// A growing character buffer: the token being read (functions in another object).
// The delimiters a reader uses when it is given none (blank, comma, tab, line end).

class Class_00502ad0 {
public:
    Class_00502ad0(int grow, int size);
    ~Class_00502ad0();
    void FUN_00502b80();       // empties it
    bool FUN_00502c10(char c); // adds one character
    const char *Text() const { return m_0c; }
    int m_00;
    int m_04;
    int m_08;
    char *m_0c;
};
#endif

// Reads from a stream and keeps the last error (functions in another object).
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *s) : m_04(0), m_00(s), m_08(false), v26_09(0), m_v1512_14(0), m_v1512_18(-1) {}
#else
    Class_004c0d80(istream *s) : m_04(0), m_00(s), m_08(false), v26_09(0) {}
#endif
#else
    Class_004c0d80(istream *s) : m_04(0), m_00(s), m_08(false) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    istream *m_00;
    int m_04;
    bool m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

#if VERSION >= V1_0_0_26
// The end of a line, and the delimiters a reader uses when it is given none (blank, comma, tab, line end).
static const CYString *gB_v26_006c0050 = new CYString("\r\n");
const CYString *gD_v26_006c0058 = new CYString(" ,\t\r\n");

#if VERSION > 8
#define INSET static
#else
#define INSET
#endif
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set);

#if VERSION <= 8
inline bool IsDelimiter(CYChar c, const CYString *set, bool invert)
{
    bool in = FUN_v26_004f4910(c, set);
    if (invert)
        in = !in;
    return in;
}
#endif

#if VERSION > 8
#if VERSION > 7
#define ANY_CHARACTER , bool noLines         // noLines: an end of line is a character like any other
#define QUOTE(c) (unsigned short)c == '"' && !noLines
#define LINE_END(c) (!noLines && FUN_v26_004f4910(c, gB_v26_006c0050))
#else
#define ANY_CHARACTER
#define QUOTE(c) (unsigned short)c == '"'
#define LINE_END(c) FUN_v26_004f4910(c, gB_v26_006c0050)
#endif
#else
#if VERSION > 7
#define ANY_CHARACTER , bool noLines         // noLines: an end of line is a character like any other
#define QUOTE(c) c == '"' && !noLines
#define LINE_END(c) (!noLines && FUN_v26_004f4910(c, gB_v26_006c0050))
#else
#define ANY_CHARACTER
#define QUOTE(c) c == '"'
#define LINE_END(c) FUN_v26_004f4910(c, gB_v26_006c0050)
#endif
#endif

// Splits text from a stream, of one or two bytes a character, into tokens.
class Class_005018f0 {
public:
    Class_005018f0(Class_004c0d80 *in, int size, int wide);
    Class_005018f0(const CYString &text, int size);
    Class_005018f0(char *text, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw ANY_CHARACTER);
    virtual bool V2(const CYString *delims, const CYString *comment, bool invert, bool wholeLine, bool raw ANY_CHARACTER);
    virtual bool V3(const CYString *delims, const CYString *comment, bool sameLine, bool invert);
    bool FUN_v26_004f3b70(CYChar c);
    bool FUN_v26_004f3b90(char c);
    void FUN_v26_004f3bb0(int size);
    bool FUN_v26_004f3f20(const CYString &s);
    bool FUN_v26_004f3f60(const char *s);
    int FUN_v26_004f3f80(CYChar *c, bool peek);
    CYString *FUN_v26_004f4e50();
    void FUN_v26_004f4020();
    CYChar FUN_v26_004f4050();
    CYChar FUN_v26_004f4070();
    CYString *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int FUN_v902_00527750() const;
#endif
    int m_18;                   // 1: two bytes a character
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
// Has the text two bytes a character? (nothing calls it)
// FUNCTION v902 0x00527750
int Class_005018f0::FUN_v902_00527750() const
{
    return m_18 == 1;
}
#endif

// FUNCTION v26 0x004f3b70
bool Class_005018f0::FUN_v26_004f3b70(CYChar c)
{
    *m_04 += c;
    return true;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls, their names are ours; and the one behind them stands here)
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0066bec0 {
    int f();
    char m_00[7];
    char m_07;
};

// FUNCTION v901 0x0043dab0
int Small_v1522_0066bec0::f()
{
    Through((Class_Stream_004c0dc0 *)0);          // (FITTED: the function comes a round later)
    return m_07 & 1;
}

struct Part_v901_0043dac0 : CYString {
    CYChar At(int i) const;
};
// FUNCTION v901 0x0043dac0
CYChar Part_v901_0043dac0::At(int i) const
{
    Through((Class_Stream_004c0dc0 *)0);          // (FITTED: the function comes a round later)
    if (isWide())
        return wide_[i];
    return narrow_[i];
}

// FUNCTION v901 0x0043daf0
bool Same_v901_0043daf0(const CYString &a, const char *b)
{
    Through((Class_Stream_004c0dc0 *)0);          // (FITTED: the function comes a round later)
    return a == b;
}

// FUNCTION v901 0x0043db00
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set)
{
    Through((Class_Stream_004c0dc0 *)0);          // (FITTED: the function comes a round later)
    if (set) {
        int n = set->length();
        if (c.wide != 0 && set->length() != 0) {
            for (int i = 0; i < n; i++) {
                if (c.wide == set->at(i))
                    return true;
            }
        }
    }
    return false;
}

#endif
#endif
// FUNCTION v26 0x004f3b90
bool Class_005018f0::FUN_v26_004f3b90(char c)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    *m_04 += CYChar((unsigned char)c);
    return true;
}

// FUNCTION v26 0x004f3bb0
void Class_005018f0::FUN_v26_004f3bb0(int size)
{
    if (size <= 0)
        size = 0x100;
    m_04 = new CYString(size);
    m_14 = 1;
}

// FUNCTION 0x005018f0
Class_005018f0::Class_005018f0(Class_004c0d80 *in, int size, int wide) : m_08(false), m_0c(0), m_10(in), m_18(wide)
{
    FUN_v26_004f3bb0(size);
}

// FUNCTION v26 0x004f3cd0
Class_005018f0::Class_005018f0(const CYString &text, int size) : m_08(false), m_18(text.wideness())
{
    FUN_v26_004f3bb0(size);
    int n = text.length() + 1;
    if (text.isWide())
        n *= 2;
    m_0c = new istrstream((char *)text.data(), n);
    m_10 = new Class_004c0d80(m_0c);
}

// FUNCTION v26 0x004f3de0
Class_005018f0::Class_005018f0(char *text, int size) : m_08(false), m_18(0)
{
    FUN_v26_004f3bb0(size);
#if VERSION > 7
    unsigned char a = text[0];
    unsigned char b = text[1];
    if (a == 0xff && b == 0xfe) {       // two bytes a character
        text += 2;
        m_18 = 1;
        size = CYString::length((const unsigned short *)text) * 2;
    }
#endif
    m_0c = new istrstream(text, size);
    m_10 = new Class_004c0d80(m_0c);
}

// FUNCTION 0x00501b00
Class_005018f0::~Class_005018f0()
{
    delete m_04;
    if (m_0c) {
        delete m_10;
        delete m_0c;
    }
}

// FUNCTION v26 0x004f3f20
bool Class_005018f0::FUN_v26_004f3f20(const CYString &s)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (m_04->length() == s.length())
        return s.isWide() ? *m_04 == (const unsigned short *)s.data() : *m_04 == s.data();
    return false;
}

// FUNCTION v26 0x004f3f60
bool Class_005018f0::FUN_v26_004f3f60(const char *s)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    return *m_04 == s;
}

// Reads a character, or looks at it; gives the stream's error.
// FUNCTION v26 0x004f3f80
int Class_005018f0::FUN_v26_004f3f80(CYChar *c, bool peek)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (m_18 == 1) {
        if (m_10->FUN_004c0d80() == 0) {
            unsigned short wide;
            m_10->FUN_004c0dc0(&wide, 2);
            if (peek)
                m_10->m_00->seekg(-2, ios::cur);
            *c = wide;
        }
    } else {
        if (m_10->FUN_004c0d80() == 0) {
            unsigned char narrow;
            m_10->FUN_004c0dc0(&narrow, 1);
            if (peek)
                m_10->m_00->seekg(-1, ios::cur);
            *c = narrow;
        }
    }
    return m_10->FUN_004c0d80();
}

// Goes back by one character.
// FUNCTION v26 0x004f4020
void Class_005018f0::FUN_v26_004f4020()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    int n = m_18 == 1 ? 2 : 1;
    if (m_10->FUN_004c0d80() == 0)
        m_10->m_00->seekg(-n, ios::cur);
}

// The next character, left in the stream.
// FUNCTION v26 0x004f4050
CYChar Class_005018f0::FUN_v26_004f4050()
{
#if VERSION > 8
    CYChar c = *(const CYChar *)&c;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar c;
#endif
    FUN_v26_004f3f80(&c, true);
    return c;
}

// Reads one character and notes whether the line ends after it.
// FUNCTION v26 0x004f4070
CYChar Class_005018f0::FUN_v26_004f4070()
{
#if VERSION > 8
    CYChar c = *(const CYChar *)&c;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar c;
#endif
#if VERSION > 8
    if (FUN_v26_004f3f80(&c, false) == 0) {
        if (FUN_v26_004f4910(FUN_v26_004f4050(), gB_v26_006c0050))
            m_08 = true;
    }
    return c;
}

#if VERSION > 8
// FUNCTION v1522 0x0066c3d0
static bool IsDelimiter(CYChar c, const CYString *set, bool invert)
{
    bool in = FUN_v26_004f4910(c, set);
    if (invert)
        in = !in;
    return in;
}
#endif
#else
    if (FUN_v26_004f3f80(&c, false) == 0) {
        if (FUN_v26_004f4910(FUN_v26_004f4050(), gB_v26_006c0050))
            m_08 = true;
    }
    return c;
}

#if VERSION > 8
// FITTED: the program has it in line, in two places of the token reader; elsewhere it calls the test for a character of a set.
inline bool In_v1522(CYChar c, const CYString *set)
{
    if (set) {
        int n = set->length();
        if (c.wide != 0 && n != 0) {
            for (int i = 0; i < n; i++) {
                if (c.wide == (*set)[i])
                    return true;
            }
        }
    }
    return false;
}
__forceinline bool IsDelimiter_v1522(CYChar c, const CYString *set, bool invert)
{
    bool in = In_v1522(c, set);
    if (invert)
        in = !in;
    return in;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0066c3d0
static bool IsDelimiter(CYChar c, const CYString *set, bool invert)
{
    bool in = FUN_v26_004f4910(c, set);
    if (invert)
        in = !in;
    return in;
}
#endif
#endif

// Reads the next token into the string.
// FUNCTION v26 0x004f4100
bool Class_005018f0::V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw ANY_CHARACTER)
{
#if VERSION > 8
    CYChar c = *(const CYChar *)&c;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar c;
#endif
    int count = 0;
    m_04->clear();
    if (m_08 && sameLine)
        goto done;
    m_08 = false;
#if VERSION > 8
    if (delims == 0)
        delims = gD_v26_006c0058;
    while (count == 0) {
        if (m_10->FUN_004c0d80() != 0)
            goto done;
        bool quoted = false;
        FUN_v26_004f3f80(&c, false);
        while (FUN_v26_004f4910(c, comment)) {
            FUN_v26_004f3f80(&c, false);
            while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
                FUN_v26_004f3f80(&c, false);
            while (m_10->FUN_004c0d80() == 0 && ((unsigned short)c == '\r' || (unsigned short)c == '\n')) {
                if ((unsigned short)c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
            }
        }
        if (LINE_END(c)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        while (IsDelimiter(c, delims, invert) || FUN_v26_004f4910(c, comment) || LINE_END(c)) {
            if (m_10->FUN_004c0d80() != 0)
                break;
            if (FUN_v26_004f4910(c, comment)) {
                FUN_v26_004f3f80(&c, false);
                while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
                    FUN_v26_004f3f80(&c, false);
                while (m_10->FUN_004c0d80() == 0 && ((unsigned short)c == '\r' || (unsigned short)c == '\n')) {
                    if ((unsigned short)c == '\r')
                        m_14++;
                    FUN_v26_004f3f80(&c, false);
                }
            }
            if (LINE_END(c)) {
                m_08 = true;
                if (sameLine)
                    goto done;
                if ((unsigned short)c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
#if VERSION > 7
            } else {
                if ((unsigned short)c == '\r')
                    m_14++;
                if (IsDelimiter(c, delims, invert)) {
                    m_08 = false;
                    FUN_v26_004f3f80(&c, false);
                }
            }
#else
            } else if (IsDelimiter(c, delims, invert)) {
                m_08 = false;
                FUN_v26_004f3f80(&c, false);
            }
#endif
#else
    if (delims == 0)
        delims = gD_v26_006c0058;
    while (count == 0) {
        if (m_10->FUN_004c0d80() != 0)
            goto done;
        bool quoted = false;
        FUN_v26_004f3f80(&c, false);
        while (FUN_v26_004f4910(c, comment)) {
            FUN_v26_004f3f80(&c, false);
            while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
                FUN_v26_004f3f80(&c, false);
            while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
                if (c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
            }
        }
        if (LINE_END(c)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
#if VERSION > 8
        while (IsDelimiter_v1522(c, delims, invert) || FUN_v26_004f4910(c, comment) || LINE_END(c)) {
            if (m_10->FUN_004c0d80() != 0)
                break;
            if (In_v1522(c, comment)) {
#else
        while (IsDelimiter(c, delims, invert) || FUN_v26_004f4910(c, comment) || LINE_END(c)) {
            if (m_10->FUN_004c0d80() != 0)
                break;
            if (FUN_v26_004f4910(c, comment)) {
#endif
                FUN_v26_004f3f80(&c, false);
                while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
                    FUN_v26_004f3f80(&c, false);
                while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
                    if (c == '\r')
                        m_14++;
                    FUN_v26_004f3f80(&c, false);
                }
            }
            if (LINE_END(c)) {
                m_08 = true;
                if (sameLine)
                    goto done;
                if (c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
#if VERSION > 7
            } else {
                if (c == '\r')
                    m_14++;
                if (IsDelimiter(c, delims, invert)) {
                    m_08 = false;
                    FUN_v26_004f3f80(&c, false);
                }
            }
#else
            } else if (IsDelimiter(c, delims, invert)) {
                m_08 = false;
                FUN_v26_004f3f80(&c, false);
            }
#endif
#endif
        }
        if (LINE_END(c)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        if (wholeLine)
            sameLine = true;
        if (m_10->FUN_004c0d80() == 0) do {
            if (!quoted) {
                if (!wholeLine && IsDelimiter(c, delims, invert))
                    break;
                if (FUN_v26_004f4910(c, comment))
                    break;
            }
            if (LINE_END(c) || !c)
                break;
#if VERSION > 8
            if ((unsigned short)c == '\\' && !raw) {
                FUN_v26_004f3f80(&c, false);
                if ((unsigned short)c == 'n') {
#else
            if (c == '\\' && !raw) {
                FUN_v26_004f3f80(&c, false);
                if (c == 'n') {
#endif
#if VERSION > 8
                    FUN_v26_004f3b90('\n');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == 'r') {
                    FUN_v26_004f3b90('\r');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == 't') {
                    FUN_v26_004f3b90('\t');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '"') {
                    FUN_v26_004f3b90('"');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '#') {
                    FUN_v26_004f3b90('#');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '\\') {
                    FUN_v26_004f3b90('\\');
#else
                    *m_04 += CYChar('\n');
                    FUN_v26_004f3f80(&c, false);
                    count++;
#if VERSION > 8
                } else if ((unsigned short)c == 'r') {
                    *m_04 += CYChar('\r');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == 't') {
                    *m_04 += CYChar('\t');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '"') {
                    *m_04 += CYChar('"');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '#') {
                    *m_04 += CYChar('#');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if ((unsigned short)c == '\\') {
#else
                } else if (c == 'r') {
                    *m_04 += CYChar('\r');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if (c == 't') {
                    *m_04 += CYChar('\t');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if (c == '"') {
                    *m_04 += CYChar('"');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if (c == '#') {
                    *m_04 += CYChar('#');
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if (c == '\\') {
#endif
                    *m_04 += CYChar('\\');
#endif
                    FUN_v26_004f3f80(&c, false);
                    count++;
                } else if (!(c < '0') && !(c > '7')) {
                    int value = 0;
                    for (int i = 0; i < 3; i++) {
                        if (c < '0' || c > '7' || m_10->FUN_004c0d80() != 0)
                            break;
                        value = value * 8 + c - '0';
                        FUN_v26_004f3f80(&c, false);
                    }
                    FUN_v26_004f3b90(value);
                    count++;
#if VERSION > 8
                } else if ((unsigned short)c == '\r' || (unsigned short)c == '\n') {
                    while (m_10->FUN_004c0d80() == 0 && ((unsigned short)c == '\r' || (unsigned short)c == '\n')) {
                        if ((unsigned short)c == '\r')
#else
                } else if (c == '\r' || c == '\n') {
                    while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
                        if (c == '\r')
#endif
                            m_14++;
                        FUN_v26_004f3f80(&c, false);
                    }
                }
            } else {
                if (QUOTE(c)) {
                    if (wholeLine)
                        quoted = !quoted;
                    else if (quoted)
                        goto end;
                    else
                        quoted = true;
                } else {
                    FUN_v26_004f3b70(c);
                    count++;
                }
                FUN_v26_004f3f80(&c, false);
            }
        } while (m_10->FUN_004c0d80() == 0);
#if VERSION > 8
        if (m_10->FUN_004c0d80() != 0 || (unsigned short)c == 0)
#else
        if (m_10->FUN_004c0d80() != 0 || c == 0)
#endif
            goto end;
        FUN_v26_004f4020();
    end:
        if (LINE_END(c)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        if (!c)
            break;
    }
done:
    return true;
}

#if VERSION <= 8
// Says whether a character is one of a set.
// FUNCTION v26 0x004f4910
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set)
{
    if (set) {
        int n = set->length();
        if (c.wide != 0 && n != 0) {
            for (int i = 0; i < n; i++) {
                if (c.wide == (*set)[i])
                    return true;
            }
        }
    }
    return false;
}
#else
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set);
#endif

// FUNCTION 0x00502410
bool Class_005018f0::V2(const CYString *delims, const CYString *comment, bool invert, bool wholeLine, bool raw ANY_CHARACTER)
{
#if VERSION > 7
    return V1(delims, comment, false, wholeLine, true, raw, noLines);
#else
    return V1(delims, comment, false, wholeLine, true, raw);
#endif
}

// Skips to the next token without reading it.
// FUNCTION v26 0x004f4990
bool Class_005018f0::V3(const CYString *delims, const CYString *comment, bool sameLine, bool invert)
{
    if (m_08 && sameLine)
        return true;
    m_08 = false;
    if (delims == 0)
        delims = gD_v26_006c0058;
#if VERSION > 8
    if (m_10->FUN_004c0d80() == 0) {
#else
    if (m_10->FUN_004c0d80() != 0)
        return true;
#endif
#if VERSION > 8
    struct { unsigned short wide; } c_; CYChar &c = (CYChar &)c_;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar c;
#endif
    FUN_v26_004f3f80(&c, false);
    while (FUN_v26_004f4910(c, comment)) {
        FUN_v26_004f3f80(&c, false);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            FUN_v26_004f3f80(&c, false);
#if VERSION > 8
        while (m_10->FUN_004c0d80() == 0 && ((unsigned short)c == '\r' || (unsigned short)c == '\n')) {
            if ((unsigned short)c == '\r')
#else
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
#endif
                m_14++;
            FUN_v26_004f3f80(&c, false);
        }
    }
    if (FUN_v26_004f4910(c, gB_v26_006c0050)) {
        m_08 = true;
        if (sameLine)
            return true;
    } else
        m_08 = false;
    while (IsDelimiter(c, delims, invert) || FUN_v26_004f4910(c, comment) || FUN_v26_004f4910(c, gB_v26_006c0050)) {
        if (m_10->FUN_004c0d80() != 0)
            break;
        if (FUN_v26_004f4910(c, comment)) {
            FUN_v26_004f3f80(&c, false);
            while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
                FUN_v26_004f3f80(&c, false);
#if VERSION > 8
            while (m_10->FUN_004c0d80() == 0 && ((unsigned short)c == '\r' || (unsigned short)c == '\n')) {
                if ((unsigned short)c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
            }
        }
        if (FUN_v26_004f4910(c, gB_v26_006c0050)) {
            m_08 = true;
            if (sameLine)
                return true;
            if ((unsigned short)c == '\r')
#else
            while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
                if (c == '\r')
                    m_14++;
                FUN_v26_004f3f80(&c, false);
            }
        }
        if (FUN_v26_004f4910(c, gB_v26_006c0050)) {
            m_08 = true;
            if (sameLine)
                return true;
            if (c == '\r')
#endif
                m_14++;
            FUN_v26_004f3f80(&c, false);
        } else if (IsDelimiter(c, delims, invert)) {
            m_08 = false;
            FUN_v26_004f3f80(&c, false);
        }
    }
    if (m_10->FUN_004c0d80() == 0 && c != 0)
        FUN_v26_004f4020();
    if (FUN_v26_004f4910(c, gB_v26_006c0050))
        m_08 = true;
    else
        m_08 = false;
#if VERSION > 8
    }
#endif
    return true;
}

// FUNCTION v26 0x004f4e50
CYString *Class_005018f0::FUN_v26_004f4e50()
{
    return m_04;
}
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0043d920 {
    Part_v901_0043d920 *Same();
};
// FUNCTION v901 0x0043d920
Part_v901_0043d920 *Part_v901_0043d920::Same()
{
    return this;
}

// FUNCTION v901 0x0043d930
bool Differ_v901_0043d930(const unsigned short &a, const char &b)
{
    return a != b;
}
#endif
#endif

#else

// Says whether a character is one of a set.
inline bool IsIn(char c, const char *set)
{
    if (c && set) {
        while (*set && *set != c)
            set++;
        return *set == c;
    }
    return false;
}

inline bool IsDelimiter(char c, const char *set, bool invert)
{
    if (invert)
        return !IsIn(c, set);
    return IsIn(c, set);
}

// Splits text from a stream into tokens.
class Class_005018f0 {
public:
    Class_005018f0(Class_004c0d80 *in, int size);
    Class_005018f0(char *text, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
    virtual bool V2(const char *delims, const char *comment, bool invert, bool wholeLine, bool raw);
    virtual bool V3(const char *delims, const char *comment, bool sameLine, bool invert);
    bool FUN_00501b60(const char *s);
    char FUN_00501b80();
    char FUN_00501bc0();

    bool Eof() { return m_10->FUN_004c0d80() != 0; }
    void Read(char &c) { m_10->FUN_004c0dc0(&c, 1); }
    void SkipComment(char &c)
    {
        Read(c);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            Read(c);
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
                m_14++;
            Read(c);
        }
    }

    Class_00502ad0 *m_04;
    bool m_08;
    istream *m_0c;
    Class_004c0d80 *m_10;
    int m_14;
};

// FUNCTION 0x005018f0
Class_005018f0::Class_005018f0(Class_004c0d80 *in, int size) : m_08(false), m_0c(0), m_10(in)
{
    if (size <= 0)
        size = 0x100;
    m_04 = new Class_00502ad0(0x100, size);
    m_04->FUN_00502c10(0);
    m_14 = 1;
}

// FUNCTION 0x00501a00
Class_005018f0::Class_005018f0(char *text, int size) : m_08(false)
{
    if (size <= 0)
        size = 0x100;
    m_04 = new Class_00502ad0(0x100, size);
    m_04->FUN_00502c10(0);
    m_14 = 1;
    m_0c = new istrstream(text, strlen(text));
    m_10 = new Class_004c0d80(m_0c);
}

// FUNCTION 0x00501b00
Class_005018f0::~Class_005018f0()
{
    delete m_04;
    if (m_0c) {
        delete m_10;
        delete m_0c;
    }
}

// FUNCTION 0x00501b60
bool Class_005018f0::FUN_00501b60(const char *s)
{
    return FUN_005e9e30(m_04->Text(), s) == 0;
}

// The next character, left in the stream.
// FUNCTION 0x00501b80
char Class_005018f0::FUN_00501b80()
{
    char c;
    if (m_10->FUN_004c0d80() == 0) {
        Read(c);
        m_10->m_00->seekg(-1, ios::cur);
        return c;
    }
    return 0;
}

// Reads one character and notes whether the line ends after it.
// FUNCTION 0x00501bc0
char Class_005018f0::FUN_00501bc0()
{
    char c;
    if (m_10->FUN_004c0d80() == 0) {
        Read(c);
        if (IsIn(FUN_00501b80(), g_0064bc50))
            m_08 = true;
        return c;
    }
    return 0;
}

// Reads the next token into the buffer.
// FUNCTION 0x00501c50
bool Class_005018f0::V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw)
{
    char c;
    int count = 0;
    m_04->FUN_00502b80();
    if (m_08 && sameLine)
        goto done;
    m_08 = false;
    if (delims == 0)
        delims = g_0064bc54;
    while (count == 0) {
        if (m_10->FUN_004c0d80() != 0)
            goto done;
        bool quoted = false;
        m_10->FUN_004c0dc0(&c, 1);
        while (IsIn(c, comment))
            {m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
                m_14++;
            m_10->FUN_004c0dc0(&c, 1);
        }}
        if (IsIn(c, g_0064bc50)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        while (IsDelimiter(c, delims, invert) || IsIn(c, comment) || IsIn(c, g_0064bc50)) {
            if (m_10->FUN_004c0d80() != 0)
                break;
            if (IsIn(c, comment))
                {m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
                m_14++;
            m_10->FUN_004c0dc0(&c, 1);
        }}
            if (IsIn(c, g_0064bc50)) {
                m_08 = true;
                if (sameLine)
                    goto done;
                if (c == '\r')
                    m_14++;
                m_10->FUN_004c0dc0(&c, 1);
            } else if (IsDelimiter(c, delims, invert)) {
                m_08 = false;
                m_10->FUN_004c0dc0(&c, 1);
            }
        }
        if (IsIn(c, g_0064bc50)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        if (wholeLine)
            sameLine = true;
        while (m_10->FUN_004c0d80() == 0) {
            if (!quoted) {
                if (!wholeLine && IsDelimiter(c, delims, invert))
                    break;
                if (IsIn(c, comment))
                    break;
            }
            if (IsIn(c, g_0064bc50) || c == 0)
                break;
            if (c == '\\') {
                if (raw)
                    m_04->FUN_00502c10('\\');
                m_10->FUN_004c0dc0(&c, 1);
                if (c == 'n') {
                    if (raw)
                        m_04->FUN_00502c10('n');
                    else
                        m_04->FUN_00502c10('\n');
                    m_10->FUN_004c0dc0(&c, 1);
                    count++;
                } else if (c == 'r') {
                    if (raw)
                        m_04->FUN_00502c10('r');
                    else
                        m_04->FUN_00502c10('\r');
                    m_10->FUN_004c0dc0(&c, 1);
                    count++;
                } else if (c == 't') {
                    if (raw)
                        m_04->FUN_00502c10('t');
                    else
                        m_04->FUN_00502c10('\t');
                    m_10->FUN_004c0dc0(&c, 1);
                    count++;
                } else if (c == '"') {
                    if (raw)
                        m_04->FUN_00502c10('"');
                    else
                        m_04->FUN_00502c10('"');
                    m_10->FUN_004c0dc0(&c, 1);
                    count++;
                } else if (c == '#') {
                    if (raw)
                        m_04->FUN_00502c10('#');
                    else
                        m_04->FUN_00502c10('#');
                    m_10->FUN_004c0dc0(&c, 1);
                    count++;
                } else if (c >= '0' && c <= '7') {
                    int value = 0;
                    for (int i = 0; i < 3; i++) {
                        if (c < '0' || c > '7' || m_10->FUN_004c0d80() != 0)
                            break;
                        if (raw) {
                            m_04->FUN_00502c10(c);
                            count++;
                        } else
                            value = value * 8 + c - '0';
                        m_10->FUN_004c0dc0(&c, 1);
                    }
                    if (!raw) {
                        m_04->FUN_00502c10(value);
                        count++;
                    }
                } else if (c != '\r' && c != '\n') {
                    if (raw)
                        m_04->FUN_00502c10(c);
                } else {
                    while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
                        if (raw)
                            m_04->FUN_00502c10(c);
                        if (c == '\r')
                            m_14++;
                        m_10->FUN_004c0dc0(&c, 1);
                    }
                }
            } else {
                if (c == '"') {
                if (wholeLine)
                    quoted = !quoted;
                else if (quoted)
#if AUTOMENU_10
                    break;
#else
                    goto end;
#endif
                else
                    quoted = true;
                } else {
                    m_04->FUN_00502c10(c);
                    count++;
                }
                m_10->FUN_004c0dc0(&c, 1);
            }
        }
        if (m_10->FUN_004c0d80() != 0 || c == 0)
            goto end;
        m_10->m_00->seekg(-1, ios::cur);
    end:
        if (IsIn(c, g_0064bc50)) {
            m_08 = true;
            if (sameLine)
                break;
        } else
            m_08 = false;
        if (c == 0)
            break;
    }
done:
    m_04->FUN_00502c10(0);
    return true;
}

// FUNCTION 0x00502410
bool Class_005018f0::V2(const char *delims, const char *comment, bool invert, bool wholeLine, bool raw)
{
    return V1(delims, comment, false, wholeLine, true, raw);
}

// Skips to the next token without reading it.
// FUNCTION 0x00502430
bool Class_005018f0::V3(const char *delims, const char *comment, bool sameLine, bool invert)
{
    if (m_08 && sameLine)
        return true;
    m_08 = false;
    if (delims == 0)
        delims = g_0064bc54;
    if (m_10->FUN_004c0d80() != 0)
        return true;
    char c;
    m_10->FUN_004c0dc0(&c, 1);
    while (IsIn(c, comment))
        {m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
                m_14++;
            m_10->FUN_004c0dc0(&c, 1);
        }}
    if (IsIn(c, g_0064bc50)) {
        m_08 = true;
        if (sameLine)
            return true;
    } else
        m_08 = false;
    while (IsDelimiter(c, delims, invert) || IsIn(c, comment) || IsIn(c, g_0064bc50)) {
        if (m_10->FUN_004c0d80() != 0)
            break;
        if (IsIn(c, comment))
            {m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && c != '\r' && c != '\n')
            m_10->FUN_004c0dc0(&c, 1);
        while (m_10->FUN_004c0d80() == 0 && (c == '\r' || c == '\n')) {
            if (c == '\r')
                m_14++;
            m_10->FUN_004c0dc0(&c, 1);
        }}
        if (IsIn(c, g_0064bc50)) {
            m_08 = true;
            if (sameLine)
                return true;
            if (c == '\r')
                m_14++;
            m_10->FUN_004c0dc0(&c, 1);
        } else if (IsDelimiter(c, delims, invert)) {
            m_08 = false;
            m_10->FUN_004c0dc0(&c, 1);
        }
    }
    if (m_10->FUN_004c0d80() == 0 && c != 0)
        m_10->m_00->seekg(-1, ios::cur);
    if (IsIn(c, g_0064bc50))
        m_08 = true;
    else
        m_08 = false;
    return true;
}
#endif

#if VERSION > 8
#if PROGRAM_OF_9 != 1
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0066bec0 {
    int f();
    char m_00[7];
    char m_07;
};

// FUNCTION v1522 0x0066bec0
int Small_v1522_0066bec0::f()
{
    return m_07 & 1;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// One character of a string, by a function of this file: operator[] has no copy there (whose it is: NOT KNOWN).
struct CharsOfSet : CYString {
    CYChar At(int i) const;
};
// FUNCTION v902 0x00527890
CYChar CharsOfSet::At(int i) const
{
    if (isWide())
        return wide_[i];
    return narrow_[i];
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (0x00527890: the first copy of it)
inline CYChar CYString::operator[](int i) const { if (isWide()) return wide_[i]; return narrow_[i]; }
#endif

#if PROGRAM_OF_9 == 1
// (small functions of this program that nothing calls: their names are ours)
struct Part_v901_0043d950 {
    Part_v901_0043d950(const unsigned short &c);
    unsigned short m_00;
};
// FUNCTION v901 0x0043d950
Part_v901_0043d950::Part_v901_0043d950(const unsigned short &c)
{
    m_00 = c;
}

struct Part_v901_0043d960 {
    Part_v901_0043d960(const unsigned char &c);
    unsigned short m_00;
};
// FUNCTION v901 0x0043d960
Part_v901_0043d960::Part_v901_0043d960(const unsigned char &c)
{
    m_00 = c;
}

#endif
// Says whether a character is one of a set.
#if VERSION > 8
#if PROGRAM_OF_9 != 1
// FUNCTION v26 0x004f4910
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set)
{
    if (set) {
        int n = set->length();
        if (c.wide != 0 && set->length() != 0) {
            for (int i = 0; i < n; i++) {
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (c.wide == (*set)[i])
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (c.wide == ((const CharsOfSet *)set)->At(i))
#endif
                    return true;
            }
        }
    }
    return false;
}
#endif
#else
// FUNCTION v26 0x004f4910
INSET bool FUN_v26_004f4910(CYChar c, const CYString *set)
{
    if (set) {
        int n = set->length();
        if (c.wide != 0 && set->length() != 0) {
            for (int i = 0; i < n; i++) {
                if (c.wide == (*set)[i])
                    return true;
            }
        }
    }
    return false;
}
#endif
#endif
