// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj222 of the link (config/1.0.0.4/sources.tsv).
// INLINE v26 0x004de370 ?FUN_v26_004de370@Class_004cef40@@QBE?AUCYChar@@H@Z
// AT v26 0x004c9f00 ?resize@CYString@@QAEXH@Z
// AT v26 0x004c9e00 ?reserve@CYString@@QAEHH@Z
#include "common/version.h"
#if VERSION > 7
#include <limits>   // FITTED: the order of the initializers
#endif
#include <vector>
#include "rw/tvordvec.h"
#include "common/version.h"
#include <iostream>
#include <stdlib.h>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#if VERSION > 7
#define CYCHAR_OF_BYTE
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include "cglib/greater_v901.h"
#define CYSTRING_SMALL_BELOW
#endif
#endif
#include "cglib/CYString.h"
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#include "common/cystring_text_v901.h"
#endif
#include "cglib/textstyles_v1522.h"
#else
#include "cglib/TextBlock.h"
#endif
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include "cglib/TextBlock_text.h"
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif

char gE_00656dce;
void *__cdecl FUN_005068b0(int n);
void __cdecl FUN_005068c0(void *p);
int __cdecl FUN_005068f0(void *p);
void __cdecl FUN_00506900(char *base, int srcOff, int dstOff, unsigned n);
void FUN_00506920(char *d, const char *s);
int FUN_004d2d90(char c);
void FUN_004f5f50(const char *msg, ...);
extern "C" int __cdecl toupper(int c);
extern "C" unsigned short __cdecl towupper(unsigned short c);
extern "C" unsigned long __cdecl strtoul(const char *s, char **end, int base);

// FUNCTION 0x004cef20
char FUN_004cef20()
{
    return gE_00656dce;
}

// FUNCTION 0x004cef30
void FUN_004cef30(char v)
{
    gE_00656dce = v;
}

#if VERSION > 8       // (written out: the program has no copy of it)
#define Init() m_50 = 0; m_51 = 0; m_28.SetColor(0x80ffffff); m_28.SetBack(0xff)
#endif
#if VERSION > 8       // (written out: the program has no copy of it)
#define FreeTabs() if (m_24) delete m_24
#endif
#if VERSION > 8
#define NextTab FUN_004d0280
#endif
// FUNCTION 0x004cef40
Class_004cef40::Class_004cef40()
#if VERSION >= V1_0_0_26
#if VERSION > 8
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_4c(0)
#else
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
#else
    : m_00(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
{
    Init();
#if !AUTOMENU_10
    m_54 = 0;
    m_58 = 0x80ffffff;
#endif
    m_04.bottom = 0;
    m_04.right = 0;
    m_04.top = 0;
    m_04.left = 0;
}

// AT 0x004f40d0 _FUN_004f40d0
// AT 0x004f4370 ??0Class_004f4370@@QAE@HH@Z
// AT 0x004f4460 ??1Class_004f4370@@QAE@XZ
// AT 0x005069d0 ??0Class_005069d0@@QAE@XZ
// AT 0x00506a60 ??0Class_005069d0@@QAE@ABV0@@Z
// AT 0x004f5f50 ?FUN_004f5f50@@YAXPBDZZ
// AT 0x005e8dd2 _toupper
// AT v26 0x00609420 _towupper
// AT 0x005e9a4c _strtoul
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00505ba0 ??0Quad_00505ba0@@QAE@XZ

// FUNCTION 0x004cefb0
Class_004cef40::Class_004cef40(const char *s)
#if VERSION >= V1_0_0_26
#if VERSION > 8
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_4c(0)
#else
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
#else
    : m_00(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
{
    Init();
    FUN_004cf9a0(s);
    m_04.bottom = 0;
    m_04.right = 0;
    m_04.top = 0;
    m_04.left = 0;
}

// FUNCTION 0x004cf120
Class_004cef40::Class_004cef40(char *s, int own)
#if VERSION >= V1_0_0_26
#if VERSION > 8
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_4c(0)
#else
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
#else
    : m_00(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
{
    m_50 = 0;
    m_51 = 0;
    m_28.SetColor(0x80ffffff);
    m_28.SetBack(0xff);
#if !AUTOMENU_10
    m_54 = 0;
    m_58 = 0x80ffffff;
#endif
    if (m_50)
        FUN_004cf9a0(s);
    else
        FUN_004cfb00(s);
    m_04.bottom = 0;
    m_04.right = 0;
    m_04.top = 0;
    m_04.left = 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004db210
Class_004cef40::Class_004cef40(const CYString *text)
#if VERSION > 8
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0), m_4c(0)
#else
    : m_00(0), v26_04(0), v26_08(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0), m_4c(0)
#endif
{
    Init();
    FUN_004cfa50((const unsigned char *)text);
    m_04.bottom = 0;
    m_04.right = 0;
    m_04.top = 0;
    m_04.left = 0;
}
#endif

// FUNCTION 0x004cf300
Class_004cef40::Class_004cef40(const Class_004cef40 &o)
#if VERSION >= V1_0_0_26
    : m_00(0), v26_04(0), v26_08(0), m_04(o.m_04), m_14(o.m_14), m_18(o.m_18),
#else
    : m_00(0), m_04(o.m_04), m_14(o.m_14), m_18(o.m_18),
#endif
      m_1c(o.m_1c), m_20(0), m_24(0), m_28(m_28), m_4c(0), m_50(0), m_51(o.m_51)
#if !AUTOMENU_10
      , m_54(o.m_54), m_58(o.m_58)
#endif
{
#if VERSION >= V1_0_0_26
    if (o.m_00)
        FUN_004cfa50((const unsigned char *)o.m_00);
    else
        FUN_004cf9a0((const char *)o.v26_04);
#else
    FUN_004cfa50((const unsigned char *)o.m_00);
#endif
    m_3c.Assign_00505f80(o.m_3c);
    if (o.m_24)
        m_24 = new Class_005069d0(*o.m_24);
}

// FUNCTION 0x004cf4b0
Class_004cef40::~Class_004cef40()
{
    FUN_004cf580();
    if (FUN_004cfe00())
        FUN_004cfe00()->V1();
    if (m_24)
        delete m_24;
}

// FUNCTION 0x004cf580
void Class_004cef40::FUN_004cf580()
{
#if VERSION >= V1_0_0_26
    if (m_00)
        delete (CYString *)m_00;      // the text is a string object from 1.0.0.26 on
    FUN_004cf5f0();
    m_00 = 0;
    v26_04 = 0;
#else
    if (m_00 && m_50)
        FUN_005068c0(m_00);
    FUN_004cf5f0();
    m_00 = 0;
#endif
}

// FUNCTION 0x004cf5f0
void Class_004cef40::FUN_004cf5f0()
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) delete (Part_v901_00473520 *)0;      // (no code; FITTED: asks for the copy of its deleting function)
#endif
#endif
    m_3c.Clear();
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004cf650
int Class_004cef40::FUN_004cf650(const char *src, char *dst, int pos, char term)
{
    int count = 0;
    dst += pos;
    if (src) {
        if (*src != 0) {
            int at = pos;
            do {
                switch (*src) {
                case 1: {
                        src++;
                        const char *p = src;
                        char buf[12];
                        buf[0] = '0';
                        buf[1] = 'x';
                        int n = 2;
                        while (*p != 0 && n < 8) {
                            char c = (char)toupper(*p++);
                            if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
                                buf[n++] = c;
                            else
                                FUN_004f5f50("Bad color code in string :%s", src);
                        }
                        buf[n] = 0;
                        src = p;
                        unsigned v = strtoul(buf, 0, 0);
                        if (dst)
                            FUN_004cfe70(v | 0x80000000, at, -1);
                        break;
                    }
                case 2: {
                        src++;
                        const char *p = src;
                        char buf[12];
                        buf[0] = '0';
                        buf[1] = 'x';
                        int n = 2;
                        while (*p != 0 && n < 8) {
                            char c = (char)toupper(*p++);
                            if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
                                buf[n++] = c;
                            else
                                FUN_004f5f50("Bad color code in string :%s", src);
                        }
                        buf[n] = 0;
                        src = p;
                        unsigned v = strtoul(buf, 0, 0);
                        if (dst)
                            FUN_004cff80(v | 0x80000000, at, -1);
                        break;
                    }
                default:
                    count++;
                    at++;
                    if (dst)
                        *dst++ = *src;
                    src++;
                    break;
                }
            } while (*src != 0);
        }
        if (dst && term)
            *dst = 0;
    }
    return count;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
inline CYChar CYChar::toUpper() const         // (the program's copy is CYString's)
{
    if (wide & 0xff00)
        return CYChar((unsigned short)towupper(wide));
    return CYChar((unsigned short)(unsigned char)toupper(wide));
}
#else
inline CYChar Upper(CYChar c)
{
#if !SOUNDEDIT      // (its library has no towupper)
    if (c.wide & 0xff00)
        return towupper(c.wide);
#endif
    return (unsigned char)toupper(c.wide);
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#define Wide(c) ((c).wide)
#else
inline unsigned short Wide(const CYChar &c)
{
    return c.wide;
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#define SetChar(s, at_, c) { \
    unsigned short v = (c); \
    if ((s)->isWide()) \
        (s)->wide_[(at_)] = v; \
    else \
        (s)->narrow_[(at_)] = (unsigned char)v; }
#else
inline void SetChar(CYString *s, int i, unsigned short c)
{
    if (s->isWide())
        s->wide_[i] = c;
    else
        s->narrow_[i] = (unsigned char)c;
}
#endif

#if VERSION > 8
// The string's functions of 2011 and 2018 (src/cglib/CYString.cpp).
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
    CYString &appendPart_v1512_004e4a00(const char *s, int from, int to);
    CYString &appendPart_v1512_004e4cc0(const unsigned short *s, int from, int to);
    void FUN_v1522_0063ece0();          // takes the blanks off both ends
};

// FUNCTION v1522 0x006805d0
static unsigned long ReadColor(const char *text, int &pos)
{
    char buf[12];
    buf[0] = '0';
    buf[1] = 'x';
    int n = 2;
    char c;
    while ((c = text[pos]) != 0 && n < 8) {
        c = (char)toupper(c);
        pos++;
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
            buf[n++] = c;
        else
            FUN_004f5f50("Bad color code in string :%s", text);
    }
    buf[n] = 0;
    return strtoul(buf, 0, 0);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (Nothing calls it, so it leaves no copy; FITTED: the first text that deletes one gives the function for it its place.)
static inline void Drop_v902(Held_v902_00521c90 *h) { delete h; }
#endif
// Reads up to six hex digits of a color code from the text.
// FUNCTION v1522 0x00680d10
static unsigned long FUN_v1522_00680d10(const CYString *text, int *pos)
{
    char buf[12];
    buf[0] = '0';
    buf[1] = 'x';
    int n = 2;
    while (true) {
        CYChar c = text->at(*pos);
        switch (c.wide) {
        case 0:
            goto done;
        }
        if (n >= 8)
            break;
#if VERSION > 8
        unsigned short up = c.toUpper();
#else
        unsigned short up = Upper(c);
#endif
        ++*pos;
        if (up >= (unsigned short)'0' && up <= (unsigned short)'9' || up >= (unsigned short)'A' && up <= (unsigned short)'F')
            buf[n++] = (char)up;
        else
            FUN_004f5f50("Bad color code in string :%s", text->m_00);
    }
done:
    buf[n] = 0;
    return strtoul(buf, 0, 0);
}

#if PROGRAM_OF_9 != 1        // (that program knows no tags)
// The colors that a tag may name.
// AT v1522 0x00680670 ??0NamedColor_v1522@@QAE@PBDK@Z
struct NamedColor_v1522 {
    NamedColor_v1522(const char *n, unsigned long c) : name(n), color(c) {}
    const char *name;
    unsigned long color;
};
// (records with a constructor: the compiler makes the table in a function that runs at start-up, then writes the values into the data and
// drops the function; so the names stand behind all the functions' texts, first to last)
static NamedColor_v1522 g_v1522_007dbe68[12] = {
#include "v1522_007dbe68.h"
};

// A color by its name, or else six hex digits.
// FUNCTION v1522 0x00680de0
static bool FUN_v1522_00680de0(const CYString &s, unsigned long *out)
{
    for (unsigned i = 0; i < sizeof(g_v1522_007dbe68) / sizeof(g_v1522_007dbe68[0]); i++) {
        const char *name = g_v1522_007dbe68[i].name;
        if (s.compareTo(name, CYString::ignoreCase) == 0) {
            *out = g_v1522_007dbe68[i].color;
            return true;
        }
    }
    CYString number("0x");
    number += s;
    if (!number.isNarrow()) {
        CYString bytes;
        ((const Bytes_v1512 &)number).toBytes_v1512_004e3e80(&bytes);
        *out = strtoul(bytes.data(), 0, 0);
    } else {
        *out = strtoul(number.data(), 0, 0);
    }
    return true;
}

#define AppendPart(to, s, from, end) { \
    int e = end; \
    if ((s)->isWide()) \
        ((Bytes_v1512 &)(to)).appendPart_v1512_004e4cc0((const unsigned short *)(s)->data(), from, e); \
    else \
        ((Bytes_v1512 &)(to)).appendPart_v1512_004e4a00((s)->data(), from, e); }

// Reads a tag in brackets, "[name=value]" or "[/name]".
// FUNCTION v1522 0x00680f00
static void FUN_v1522_00680f00(const CYString *src, CYString &name, CYString &value, bool &close, int &pos)
{
    int i = pos;
    close = false;
    name.clear();
    value.clear();
    if (src->at(i) == '[') {
        i++;
        CYChar c = src->at(i);
        if (c != 0) {
            if (c == '/') {
                close = true;
                i++;
            }
            bool closed = false;
            int from = i;
            bool bad = false;
            while (true) {
                CYChar c = src->at(i);
                if (c == ':' || c == '=')
                    goto found;
                if (c == ']') {
                    closed = true;
                    goto found;
                }
                if (c == 0) {
                    bad = true;
                    goto argument;
                }
                i++;
            }
        found:
            i++;
            AppendPart(name, src, from, i - 1);
            ((Bytes_v1512 &)name).FUN_v1522_0063ece0();
            if (closed)
                goto done;
        argument:
            from = i;
            while (true) {
                CYChar c = src->at(i);
                if (c == ']') {
                    i++;
                    if (!bad)
                        AppendPart(value, src, from, i - 1);
                    break;
                }
                if (c == 0)
                    break;
                i++;
            }
        }
    done:
        pos = i;
    }
}
#endif
#endif

// Counts the characters without the color codes; with dst, copies them there and keeps the colors.
// FUNCTION v26 0x004db760
int Class_004cef40::FUN_v26_004db760(const CYString *src, CYString *dst, int pos, char term)
{
    int count = 0;
#if VERSION > 8
#if PROGRAM_OF_9 != 1
    std::vector<unsigned long> colors;      // the colors that a closing tag returns to
    std::vector<unsigned long> backs;
#endif
#endif
    if (src) {
        int i = 0;
        int c;
#if VERSION > 7
        if (dst && src->isWide())
            dst->setWide(1);
#endif
#if VERSION > 8
#define FUN_v26_004db8b0 FUN_v1522_00680d10
#endif
        while ((c = src->at(i).wide) != 0) {
            switch (c) {
            case 1: {
                    i++;
                    unsigned long v = FUN_v26_004db8b0(src, &i);
                    if (dst)
                        FUN_004cfe70(v | 0x80000000, pos, -1);
                    break;
                }
            case 2: {
                    i++;
                    unsigned long v = FUN_v26_004db8b0(src, &i);
                    if (dst)
                        FUN_004cff80(v | 0x80000000, pos, -1);
                    break;
                }
#if VERSION > 8
#if PROGRAM_OF_9 != 1
            case '[': {
                    CYString name;
                    CYString value;
                    int at = i;
                    bool close;
                    FUN_v1522_00680f00(src, name, value, close, i);
                    bool known = true;
                    if (name.compareTo("color", CYString::ignoreCase) == 0 || name.compareTo("fcolor", CYString::ignoreCase) == 0) {
                        if (close) {
                            if (colors.size() > 0) {
                                colors.pop_back();
                                if (colors.size() > 0) {
                                    unsigned long v = colors.back();
                                    if (dst)
                                        FUN_004cfe70(v | 0x80000000, pos, -1);
                                } else if (dst) {
                                    FUN_004cfe70(0x40ffffff, pos, -1);
                                }
                            }
                        } else {
                            ((Bytes_v1512 &)value).FUN_v1522_0063ece0();
                            unsigned long v;
                            if (FUN_v1522_00680de0(value, &v)) {
                                colors.push_back(v);
                                if (dst)
                                    FUN_004cfe70(v | 0x80000000, pos, -1);
                            }
                        }
                    } else if (name.compareTo("bcolor", CYString::ignoreCase) == 0) {
                        if (close) {
                            if (backs.size() > 0) {
                                backs.pop_back();
                                if (backs.size() > 0) {
                                    unsigned long v = backs.back();
                                    if (dst)
                                        FUN_004cff80(v | 0x80000000, pos, -1);
                                } else if (dst) {
                                    FUN_004cff80(0x40ffffff, pos, -1);
                                }
                            }
                        } else {
                            ((Bytes_v1512 &)value).FUN_v1522_0063ece0();
                            unsigned long v;
                            if (FUN_v1522_00680de0(value, &v)) {
                                backs.push_back(v);
                                if (dst)
                                    FUN_004cff80(v | 0x80000000, pos, -1);
                            }
                        }
                    } else {
                        known = false;
                    }
                    if (known)
                        break;
                    i = at;
                }               // no tag: a character like the others
#endif
#endif
            default:
                count++;
                if (dst) {
                    if (pos >= dst->length())
                        dst->resize(pos + 1);
                    SetChar(dst, pos, src->at(i));
                    pos++;
                    i++;
                } else {
                    i++;
                }
                break;
            }
        }
    }
    return count;
}

#if VERSION <= 8
// Reads up to six hex digits of a color code from the text.
// FUNCTION v26 0x004db8b0
unsigned long Class_004cef40::FUN_v26_004db8b0(const CYString *text, int *pos)
{
    char buf[12];
    buf[0] = '0';
    buf[1] = 'x';
    int n = 2;
    while (true) {
        CYChar c = text->at(*pos);
        switch (c.wide) {
        case 0:
            goto done;
        }
        if (n >= 8)
            break;
#if VERSION > 8
        unsigned short up = c.toUpper();
#else
        unsigned short up = Upper(c);
#endif
        ++*pos;
        if (up >= (unsigned short)'0' && up <= (unsigned short)'9' || up >= (unsigned short)'A' && up <= (unsigned short)'F')
            buf[n++] = (char)up;
        else
            FUN_004f5f50("Bad color code in string :%s", text->m_00);
    }
done:
    buf[n] = 0;
    return strtoul(buf, 0, 0);
}

// Reads up to six hex digits of a color code from the text.
inline unsigned long ReadColor(const char *text, int &pos)
{
    char buf[12];
    buf[0] = '0';
    buf[1] = 'x';
    int n = 2;
    while (text[pos] != 0 && n < 8) {
        char c = (char)toupper(text[pos]);
        pos++;
        if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
            buf[n++] = c;
        else
            FUN_004f5f50("Bad color code in string :%s", text);
    }
    buf[n] = 0;
    return strtoul(buf, 0, 0);
}
#endif

// FUNCTION 0x004cf7f0
int Class_004cef40::FUN_004cf7f0(const char *src, CYString *dst, int pos, char term)
{
    int count = 0;
    if (src) {
        int i = 0;
#if VERSION > 8
        for (CYChar c = (CharOf_v1522)src[i]; c.wide != 0; c = (CharOf_v1522)src[i]) {
#else
        for (CYChar c = (unsigned char)src[i]; c.wide != 0; c = (unsigned char)src[i]) {
#endif
            switch (c.wide) {
            case 1: {
                    i++;
                    unsigned long v = ReadColor(src, i);
                    if (dst)
                        FUN_004cfe70(v | 0x80000000, pos, -1);
                    break;
                }
            case 2: {
                    i++;
                    unsigned long v = ReadColor(src, i);
                    if (dst)
                        FUN_004cff80(v | 0x80000000, pos, -1);
                    break;
                }
            default:
                count++;
                if (dst) {
                    if (pos >= dst->length())
                        dst->resize(pos + 1);
                    SetChar(dst, pos, src[i]);
                    pos++;
                    i++;
                } else {
                    i++;
                }
                break;
            }
        }
    }
    return count;
}
#else
// FUNCTION 0x004cf7f0
int Class_004cef40::FUN_004cf7f0(const unsigned char *src, unsigned char *dst, int pos, char term)
{
    int count = 0;
    dst += pos;
    if (src) {
        if (*src != 0) {
            int at = pos;
            do {
                switch (*src) {
                case 1: {
                        src++;
                        const unsigned char *p = src;
                        char buf[12];
                        buf[0] = '0';
                        buf[1] = 'x';
                        int n = 2;
                        while (*p != 0 && n < 8) {
                            char c = (char)toupper(*p++);
                            if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
                                buf[n++] = c;
                            else
                                FUN_004f5f50("Bad color code in string :%s", src);
                        }
                        buf[n] = 0;
                        src = p;
                        unsigned v = strtoul(buf, 0, 0);
                        if (dst)
                            FUN_004cfe70(v | 0x80000000, at, -1);
                        break;
                    }
                case 2: {
                        src++;
                        const unsigned char *p = src;
                        char buf[12];
                        buf[0] = '0';
                        buf[1] = 'x';
                        int n = 2;
                        while (*p != 0 && n < 8) {
                            char c = (char)toupper(*p++);
                            if ((c >= '0' && c <= '9') || (c >= 'A' && c <= 'F'))
                                buf[n++] = c;
                            else
                                FUN_004f5f50("Bad color code in string :%s", src);
                        }
                        buf[n] = 0;
                        src = p;
                        unsigned v = strtoul(buf, 0, 0);
                        if (dst)
                            FUN_004cff80(v | 0x80000000, at, -1);
                        break;
                    }
                default:
                    count++;
                    at++;
                    if (dst)
                        *dst++ = *src;
                    src++;
                    break;
                }
            } while (*src != 0);
        }
        if (dst && term)
            *dst = 0;
    }
    return count;
}
#endif

// AT v26 0x004c99d0 ??0CYString@@QAE@H@Z
#if VERSION >= V1_0_0_26
// FUNCTION 0x004cf9a0
void Class_004cef40::FUN_004cf9a0(const char *s)
{
    FUN_004cf580();
    if (s != 0) {
        int n = FUN_004cf7f0(s, 0, 0, 1);
        CYString *text = new CYString(n);
        m_00 = (char *)text;
        FUN_004cf7f0(s, text, 0, 1);
    } else {
        m_00 = 0;
    }
    m_50 = 1;
}
#else
// FUNCTION 0x004cf9a0
void Class_004cef40::FUN_004cf9a0(const char *s)
{
    FUN_004cf580();
    if (s != 0) {
        m_00 = (char *)FUN_005068b0(FUN_004cf650(s, 0, 0, 1));
        FUN_004cf650(s, m_00, 0, 1);
    } else {
        m_00 = 0;
    }
    m_50 = 1;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x004cfa50
void Class_004cef40::FUN_004cfa50(const unsigned char *s)
{
    FUN_004cf580();
    if (s != 0) {
        int n = FUN_v26_004db760((const CYString *)s, 0, 0, 1);
        CYString *text = new CYString(n);
        m_00 = (char *)text;
        FUN_v26_004db760((const CYString *)s, text, 0, 1);
    } else {
        m_00 = 0;
    }
    m_50 = 1;
}
#else
// FUNCTION 0x004cfa50
void Class_004cef40::FUN_004cfa50(const unsigned char *s)
{
    FUN_004cf580();
    if (s != 0) {
        m_00 = (char *)FUN_005068b0(FUN_004cf7f0(s, 0, 0, 1));
        FUN_004cf7f0(s, (unsigned char *)m_00, 0, 1);
    } else {
        m_00 = 0;
    }
    m_50 = 1;
}
#endif

// FUNCTION 0x004cfb00
void Class_004cef40::FUN_004cfb00(char *s)
{
    FUN_004cf580();
    if (!gE_00656dce) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
        v26_04 = (int)s;
        v26_08 = 0;
#else
        v26_08 = 0;
        v26_04 = (int)s;
#endif
        m_50 = 0;
#else
        m_50 = 0;
        m_00 = s;
#endif
    } else {
        FUN_004cf9a0(s);
    }
}

// FUNCTION 0x004cfc30
void Class_004cef40::FUN_004cfc30(const char *text)
{
    FUN_004cfc50(text, -1, 0);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004dbe50
void Class_004cef40::FUN_v26_004dbe50(const CYString *text)
{
    FUN_v26_004dbfa0(text, -1, 0);
}

// FUNCTION 0x004cfc50
void Class_004cef40::FUN_004cfc50(const char *text, int pos, int extra)
{
    if (m_50 || m_00 == 0) {
        if (extra < 0)
            extra = 0;
        int n = FUN_004cf7f0(text, 0, 0, 1);
        if (m_00 == 0) {
            m_00 = (char *)new CYString(extra + n);
            if (((CYString *)m_00)->isWide())
                *((CYString *)m_00)->wide_ = 0;
            else
                *((CYString *)m_00)->narrow_ = 0;
            pos = 0;
        }
        if (m_00) {
            int len = ((CYString *)m_00)->length();
            if (pos == -1 || pos > len || pos < 0)
                pos = len;
            if ((int)((CYString *)m_00)->room_ < len + n)
                ((CYString *)m_00)->reserve(len + n + extra);
            if (pos < len) {
                ((CYString *)m_00)->move(pos, pos + n, len - pos + 1);
                m_3c.Insert_00505bf0(pos, n);
                FUN_004cf7f0(text, (CYString *)m_00, pos, 0);
            } else {
                FUN_004cf7f0(text, (CYString *)m_00, pos, 1);
            }
            m_50 = 1;
        }
    }
}

// FUNCTION v26 0x004dbfa0
void Class_004cef40::FUN_v26_004dbfa0(const CYString *text, int pos, int extra)
{
    if (m_50 || m_00 == 0) {
        if (extra < 0)
            extra = 0;
        int n = FUN_v26_004db760(text, 0, 0, 1);
        if (m_00 == 0) {
            m_00 = (char *)new CYString(extra + n);
            if (((CYString *)m_00)->isWide())
                *((CYString *)m_00)->wide_ = 0;
            else
                *((CYString *)m_00)->narrow_ = 0;
            pos = 0;
        }
        if (m_00) {
            int len = ((CYString *)m_00)->length();
            if (pos == -1 || pos > len || pos < 0)
                pos = len;
            if ((int)((CYString *)m_00)->room_ < len + n)
                ((CYString *)m_00)->reserve(len + n + extra);
            if (pos < len) {
                ((CYString *)m_00)->move(pos, pos + n, len - pos + 1);
                m_3c.Insert_00505bf0(pos, n);
                FUN_v26_004db760(text, (CYString *)m_00, pos, 0);
            } else {
                FUN_v26_004db760(text, (CYString *)m_00, pos, 1);
            }
            m_50 = 1;
        }
    }
}
#else
// FUNCTION 0x004cfc50
void Class_004cef40::FUN_004cfc50(const char *text, int pos, int extra)
{
    if (m_50 || m_00 == 0) {
        if (extra < 0)
            extra = 0;
        int n = FUN_004cf650(text, 0, 0, 1);
        if (m_00 == 0) {
            m_00 = (char *)FUN_005068b0(extra + n);
            if (m_00)
                *m_00 = 0;
            pos = 0;
        }
        if (m_00) {
            int len = FUN_005068d0(m_00);
            if (pos == -1 || pos > len || pos < 0)
                pos = len;
            if (FUN_005068f0(m_00) < len + n) {
                char *p = (char *)FUN_005068b0(len + n + extra);
                if (p) {
                    FUN_00506920(p, m_00);
                    FUN_005068c0(m_00);
                    m_00 = p;
                }
            }
            if (pos < len) {
                FUN_00506900(m_00, pos, pos + n, (len - pos) + 1);
                m_3c.Insert_00505bf0(pos, n);
                FUN_004cf650(text, m_00, pos, 0);
            } else {
                FUN_004cf650(text, m_00, pos, 1);
            }
            m_50 = 1;
        }
    }
}
#endif

// FUNCTION 0x004cfd80
void Class_004cef40::FUN_004cfd80()
{
}

// FUNCTION 0x004cfd90
void Class_004cef40::FUN_004cfd90()
{
    if (m_20)
        m_20->V1();
}

// FUNCTION 0x004cfda0
void Class_004cef40::FUN_004cfda0(int id)
{
    Releasable_004cfdd0 *h = FUN_004f40d0(0, id);
    FUN_004cfd90();
#if VERSION > 8
    m_28.SetFont(id);
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) {        // (no code; FITTED: asks for the copies of the small functions that nothing calls)
        Greater_v901_00473450(0, 0);
        ((CYString *)0)->setAt(0, 0);
        ((Part_v901_004734a0 *)0)->Get();
        ((Part_v901_00473520 *)0)->Set(0);
        ((Part_v901_00473520 *)0)->Get();
    }
#endif
#endif
#else
    m_28.m_08 = id;
#endif
    m_20 = h;
}

// FUNCTION 0x004cfdd0
void Class_004cef40::FUN_004cfdd0(Releasable_004cfdd0 *h)
{
    h->V0();
    FUN_004cfd90();
    m_28.SetFont(0);
    m_20 = h;
}

// FUNCTION 0x004cfe00
Releasable_004cfdd0 *Class_004cef40::FUN_004cfe00()
{
    return m_20;
}

// FUNCTION 0x004cfe10
void Class_004cef40::FUN_004cfe10(int v)
{
#if VERSION > 8
    m_28.SetColor(v);
#else
    m_28.m_00 = v;
#endif
}

// FUNCTION 0x004cfe20
void Class_004cef40::FUN_004cfe20(int v)
{
#if VERSION > 8
    m_28.SetBack(v);
#else
    m_28.m_04 = v;
#endif
}

// FUNCTION 0x004cfe30
void Class_004cef40::FUN_004cfe30(int v)
{
#if VERSION > 8
    m_28.SetColor(v);
#else
    m_28.m_00 = v;
#endif
    m_3c.SetAll_00505cc0(v);
}

// FUNCTION 0x004cfe50
void Class_004cef40::FUN_004cfe50(int v)
{
#if VERSION > 8
    m_28.SetBack(v);
#else
    m_28.m_04 = v;
#endif
    m_3c.SetAll4_00505cf0(v);
}

// FUNCTION 0x004cfe70
void Class_004cef40::FUN_004cfe70(int color, int start, int end)
{
    int len = 0;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (HasText())
#else
    if (m_00 || v26_04)
#endif
#if VERSION > 8
        len = FUN_004d0ce0();
#else
        len = Length_v26();
#endif
#else
    if (m_00)
        len = FUN_005068d0(m_00);
#endif
    if (end == -1)
        end = len;
    if (start == -1)
        start = len;
#if VERSION > 8
    std::vector<Rec_00505bc0 *>::iterator it = m_3c.Find_00505bc0(start);
#else
    Rec_00505bc0 **it = m_3c.Find_00505bc0(start);
#endif
#if VERSION > 8
    if (it != m_3c.End()) {
#else
    if (it != m_3c.m_list.end()) {
#endif
#if VERSION > 8
        Rec_00505bc0 *rec = *it;
        if (rec->m_10 == start) {
            rec->m_00 = color;
#else
        if ((*it)->m_10 == start) {
            (*it)->m_00 = color;
#endif
        } else {
            Rec_00505bc0 r(start);
            r.m_00 = color;
            ++it;
            m_3c.InsertAt_00505df0(it, r);
        }
        m_3c.Extend_00505d20(start, end);
    } else {
#if VERSION > 8
#if PROGRAM_OF_9 != 1
        if (start != 0) {
            Rec_00505bc0 first(0);
            first.FUN_v1522_006e0dd0();
            m_3c.Add_004d1790(&first);
        }
#endif
#endif
        Rec_00505bc0 r(start);
        r.m_00 = color;
        m_3c.Add_004d1790(&r);
        if (end < len) {
            r = m_28;
#if VERSION > 8
            r.SetPos(end + 1);
#else
            r.m_10 = end + 1;
#endif
            m_3c.Add_004d1790(&r);
        }
    }
}

// FUNCTION 0x004cff80
void Class_004cef40::FUN_004cff80(int color, int start, int end)
{
    int len = 0;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (HasText())
#else
    if (m_00 || v26_04)
#endif
#if VERSION > 8
        len = FUN_004d0ce0();
#else
        len = Length_v26();
#endif
#else
    if (m_00)
        len = FUN_005068d0(m_00);
#endif
    if (end == -1)
        end = len - 1;
    if (start == -1)
        start = len - 1;
#if VERSION > 8
    std::vector<Rec_00505bc0 *>::iterator it = m_3c.Find_00505bc0(start);
#else
    Rec_00505bc0 **it = m_3c.Find_00505bc0(start);
#endif
#if VERSION > 8
    if (it != m_3c.End()) {
#else
    if (it != m_3c.m_list.end()) {
#endif
#if VERSION > 8
        Rec_00505bc0 *rec = *it;
        if (rec->m_10 == start) {
            rec->m_04 = color;
#else
        if ((*it)->m_10 == start) {
            (*it)->m_04 = color;
#endif
        } else {
            Rec_00505bc0 r(start);
            r.m_04 = color;
            ++it;
            m_3c.InsertAt_00505df0(it, r);
        }
        m_3c.Extend_00505d20(start, end);
    } else {
        Rec_00505bc0 r(start);
        r.m_04 = color;
        m_3c.Add_004d1790(&r);
        if (end < len) {
            r = m_28;
#if VERSION > 8
            r.SetPos(end + 1);
#else
            r.m_10 = end + 1;
#endif
            m_3c.Add_004d1790(&r);
        }
    }
}

// FUNCTION 0x004d0090
void Class_004cef40::FUN_004d0090(int v)
{
#if !AUTOMENU_10
    m_54 = v;
#endif
}

// FUNCTION 0x004d00a0
void Class_004cef40::FUN_004d00a0(int v)
{
#if !AUTOMENU_10
    m_58 = v;
#endif
}

// FUNCTION 0x004d00b0
char Class_004cef40::FUN_004d00b0(char on)
{
    char old = (m_14 >> 6) & 1;
    if (on)
        m_14 |= 0x40;
    else
        m_14 &= ~0x40;
    return old;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004d00e0
unsigned char *Class_004cef40::FUN_004d00e0(unsigned char *p)
{
    while (*p != 0) {
        if (*p == 10 || *p == 13) {
            if ((p[0] == 10 && p[1] == 13) || (p[0] == 13 && p[1] == 10))
                p++;
            p++;
            break;
        }
        if (*p > 0x20)
            break;
        p++;
    }
    return p;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004dc470
int Class_004cef40::FUN_v26_004dc470(int pos)
{
#if VERSION > 8
    CYChar c = *(const CYChar *)&c;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar c;
#endif
    while ((c = FUN_v26_004de370(pos)) != 0) {
        if (c == 10 || c == 13) {
            if ((c == 10 && FUN_v26_004de370(pos + 1) == 13) || (c == 13 && FUN_v26_004de370(pos + 1) == 10))
                pos++;
            pos++;
            break;
        }
        if (c > 0x20)
            break;
        pos++;
    }
    return pos;
}
#endif

// FUNCTION 0x004d0130
void Class_004cef40::FUN_004d0130(int v)
{
#if VERSION > 8
    if (0) m_28.GetColor();      // FITTED: a round later
#endif
    if (!m_24) {
        m_24 = new Class_005069d0;
        m_24->m_00 = v;
    } else {
        m_24->FUN_00506cc0(v);
    }
}

// FUNCTION 0x004d01d0
void Class_004cef40::FUN_004d01d0(const Class_005069d0 *t)
{
#if VERSION > 8
    if (0) m_28.GetColor();      // FITTED: a round later
#endif
    FreeTabs();
    m_24 = new Class_005069d0(*t);
}

// FUNCTION 0x004d0240
void Class_004cef40::FUN_004d0240(int v)
{
    if (m_24)
        m_24->FUN_00506e70(v);
}

// FUNCTION 0x004d0260
void Class_004cef40::FUN_004d0260()
{
#if VERSION > 8
    if (0) m_28.GetColor();      // FITTED: a round later
#endif
    FreeTabs();
    m_24 = 0;
}

// FUNCTION 0x004d0280
// FUNCTION v1522 0x00680730
int Class_004cef40::FUN_004d0280(int x)
{
    if (m_24)
        return m_24->FUN_00506c30(x);
    return FUN_00506f50(x);
}
// FUNCTION 0x004d02b0
void Class_004cef40::FUN_004d02b0(int v)
{
#if VERSION > 8
    if (0) m_28.GetColor();      // FITTED: a round later
#endif
    if (!m_24)
        m_24 = new Class_005069d0;
    m_24->m_00 = v;
}

// FUNCTION 0x004d0350
int Class_004cef40::FUN_004d0350()
{
#if VERSION > 8
    if (0) m_28.GetColor();      // FITTED: a round later
#endif
    if (m_24)
        return m_24->m_00;
    return FUN_00506f80();
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x004d0360
int Class_004cef40::FUN_v26_004dc790(int pos, int maxw, int target, int *outCount, int *outWidth, int *next)
{
    int bestCount = -1;
#if VERSION > 7
    int bestWidth = 0;
#else
    int bestWidth;
#endif
#if VERSION > 8
    int count = 0;
    int x = 0;
    int prevX = 0;
    int done = 0;
    CYChar prev = (CharOf_v1522)' ';
    int result = -1;
    int s0 = 0, s1 = 1, s2 = 2, s3 = 3, s4 = 4;     // FITTED: five names more, for the order of a pointer and an index
#else
    int result = -1;
    int count = 0;
    int x = 0;
    int prevX = 0;
#if VERSION > 8
    unsigned short prev_; CYChar &prev = *(CYChar *)&prev_;          // (FITTED: made without its constructor, whose copy has no place)
#else
    CYChar prev;
#endif
    int done = 0;
    prev = ' ';
#endif
    int start = pos;
    Class_004f4370 font((int)m_20, m_51);
    while (FUN_v26_004de370(pos) != 0 && !done) {
        CYChar c = FUN_v26_004de370(pos);
        if (count == target)
            result = x;
        prevX = x;
        if (c == 13 || c == 10) {
            if ((c == 13 && FUN_v26_004de370(pos + 1) == 10) || (c == 10 && FUN_v26_004de370(pos + 1) == 13))
                pos++;
            done = 1;
            if (prev > 0x20) {
                bestCount = count;
                bestWidth = x;
            }
        } else {
            count++;
            if (c == 0x20) {
                if (prev > 0x20) {
                    bestCount = count - 1;
                    bestWidth = x;
                }
                x += font.FUN_004f4a00(0x20);
            } else if (c == 9) {
                if (m_24)
                    x = m_24->FUN_00506c30(x);
                else
                    x = FUN_00506f50(x);
            } else if (c > 0x20) {
                x += font.FUN_004f4a00(c);
            }
        }
        if (maxw > 0 && x > maxw)
            done = 1;
        pos++;
        prev = c;
    }
    if (FUN_v26_004de370(pos) == 0 && prev > 0x20 && !done) {
        bestCount = count;
        bestWidth = x;
    }
    if (bestCount == -1) {
#if VERSION > 7
        bestCount = count - 1;
        if (bestCount < 0)
            bestCount = 0;
#else
        bestCount = count;
#endif
        bestWidth = prevX;
    }
    if (result > bestWidth)
        result = -1;
    if (outCount)
        *outCount = bestCount;
    if (outWidth)
        *outWidth = bestWidth;
    if (next)
        *next = start + bestCount;
    return result;
}
#else
// FUNCTION 0x004d0360
int Class_004cef40::FUN_004d0360(const unsigned char *text, int maxw, int target, int *outCount, int *outWidth,
                                 const unsigned char **next)
{
    int bestCount = -1;
    int bestWidth;
    int result = -1;
    int count = 0;
    int x = 0;
    int prevX = 0;
    unsigned char prev = 0x20;
    int done = 0;
    const unsigned char *start = text;
    Class_004f4370 font((int)m_20, m_51);
    unsigned char c = *text;
    while (c != 0 && !done) {
        if (count == target)
            result = x;
        prevX = x;
        if (c == 13 || c == 10) {
            if ((c == 13 && text[1] == 10) || (c == 10 && text[1] == 13))
                text++;
            done = 1;
            if (prev > 0x20) {
                bestCount = count;
                bestWidth = x;
            }
        } else {
            count++;
            if (c == 0x20) {
                if (prev > 0x20) {
                    bestCount = count - 1;
                    bestWidth = x;
                }
                x += font.FUN_004f4a00(0x20);
            } else if (c == 9) {
                if (m_24)
                    x = m_24->FUN_00506c30(x);
                else
                    x = FUN_00506f50(x);
            } else if (c > 0x20) {
                x += font.FUN_004f4a00(c);
            }
        }
        if (maxw > 0 && x > maxw)
            done = 1;
        text++;
        prev = c;
        c = *text;
    }
    if (*text == 0 && prev > 0x20 && !done) {
        bestCount = count;
        bestWidth = x;
    }
    if (bestCount == -1) {
        bestCount = count;
        bestWidth = prevX;
    }
    if (result > bestWidth)
        result = -1;
    if (outCount)
        *outCount = bestCount;
    if (outWidth)
        *outWidth = bestWidth;
    if (next)
        *next = start + bestCount;
    return result;
}
#endif

#if VERSION >= V1_0_0_26
#define TEXT_AT(s) FUN_v26_004de370(s)
#if VERSION > 8
#define Line(l, w) ((int)FUN_004d0c30(l, w))
#endif
#if VERSION > 8
#define LINES(w) FUN_004d0b90(w)
#else
#define LINES(w) Lines(w)
#endif
#define HAS_TEXT HasText()
#else
#define TEXT_AT(s) (*(s))
#define LINES(w) FUN_004d0b90(w)
#define HAS_TEXT m_00
#endif
#if VERSION > 7
// The forms below are FITTED: a copy of a rectangle. This, the copy `box` and the named `flags` in the function below make no code. They are three values more for the compiler, and their
// number decides two things there: which of the two reloads in front of the loop comes first, and in what order base and index of an address stand.
inline Rect_004cf300 BoxOf(const Rect_004cf300 &a)
{
    Rect_004cf300 box = a;
    return box;
}
#endif
// FUNCTION 0x004d0540
#if VERSION >= V1_0_0_26
int Class_004cef40::FUN_004d0540(int dx, int dy, Display_00696e90 *dst)
#else
unsigned char *Class_004cef40::FUN_004d0540(int dx, int dy, Display_00696e90 *dst)
#endif
{
    Releasable_004cfdd0 *face;
    if (HAS_TEXT && (face = m_20)) {
        Class_004f4370 font((int)m_20, m_51);
        if (m_14 & 4) {
            font.FUN_004f4800(1);
            font.FUN_004f4860(0xf7);
#if VERSION > 8
            font.SetMode(1);
#else
            font.m_44 = 1;
#endif
        }
#if !AUTOMENU_10
        font.FUN_004f48e0(m_54);
        font.FUN_004f48c0(m_58);
#endif
        if (!dst)
            dst = gF_00696e90;
        Metrics_004d0d20 mt;
        Rect_004cf300 cell;
        int cnt;
        int w;
        int back;
        bool sel;
        int selX;
        int i;
        font.FUN_004f4640(&mt);
#if VERSION > 8
        Rect_004cf300 r = m_04;
#elif VERSION > 7
        Rect_004cf300 r = BoxOf(m_04);
#else
        Rect_004cf300 r = m_04;
#endif
#if VERSION > 8
        Rect_004cf300 &b = r;
        b.left += dx;
        b.right += dx;
        b.top += dy;
        b.bottom += dy;
#else
        r.Offset(dx, dy);
#endif
        int selStart;
        int selEnd;
        if (m_14 & 0x10) {
            int a = m_18;
            int b = m_1c;
            selStart = a < b ? a : b;
            selEnd = a < b ? b : a;
        } else {
            selEnd = 0;
            selStart = 0;
        }
        if (m_14 & 2)
            dst->FillRect(r.left, r.top, r.right, r.bottom, m_28.GetBack());
        font.FUN_004f4810(m_28.GetColor());
        font.FUN_004f4840(m_28.GetBack());
#if VERSION > 7
        Rect_004cf300 box = r;
        int width = box.right - box.left;
#else
        int width = r.right - r.left;
#endif
#if VERSION >= V1_0_0_26
        int s = Line(m_4c, width);
#else
        unsigned char *s = (unsigned char *)FUN_004d0c30(m_4c, width);
#endif
        int y;
#if VERSION > 8
        if (m_14 & 8) {
#elif VERSION > 7
        unsigned flags = m_14;
        if (flags & 8) {
#else
        if (m_14 & 8) {
#endif
#if VERSION > 8
            int n = LINES(-1);
            int rows = (mt.m_04 + mt.m_06 + mt.m_0a) * n;
#else
            int rows = (mt.m_04 + mt.m_06 + mt.m_0a) * LINES(-1);
#endif
            int top = (r.bottom - rows - r.top) / 2 + r.top;
            y = top >= r.top ? top : r.top;
            y += mt.m_04;
        } else {
            y = r.top + mt.m_04;
        }
#if VERSION >= V1_0_0_26
#define pos s
#define STEP_POS
#else
#define STEP_POS , pos++
        int pos = FUN_004d0cf0((const char *)s);
#endif
#if VERSION > 8
        std::vector<Rec_00505bc0 *>::iterator it = m_3c.Find_00505bc0(pos);
#else
        Rec_00505bc0 **it = m_3c.Find_00505bc0(pos);
#endif
        int nextPos = 0x7fffffff;
#if VERSION > 8
        if (it != m_3c.End()) {
            Rec_00505bc0 *rec = *it;
            nextPos = rec->Pos();
        }
#else
        if (it != m_3c.m_list.end())
            nextPos = (*it)->m_10;
#endif
        {
            while (TEXT_AT(s) != 0) {
#if VERSION >= V1_0_0_26
                FUN_v26_004dc790(s, width, -1, &cnt, &w, 0);
#else
                FUN_004d0360(s, width, -1, &cnt, &w, 0);
#endif
                if (m_14 & 1)
                    font.FUN_004f4c40(((width - w) >> 1) + r.left, y);
                else if (m_14 & 0x20)
                    font.FUN_004f4c40(width - w + r.left, y);
                else
                    font.FUN_004f4c40(r.left, y);
                back = font.FUN_004f48d0();
                sel = false;
#if VERSION > 7
                selX = 0;
#endif
                for (i = 0; TEXT_AT(s) != 0 && i < cnt; i++, s++ STEP_POS) {
#if VERSION > 8
                    if (pos >= nextPos && it != m_3c.End()) {
#else
                    if (pos >= nextPos && it != m_3c.m_list.end()) {
#endif
                        Rec_00505bc0 *rec = *it;
                        if (!GetFlag6()) {
#if VERSION > 8
#if PROGRAM_OF_9 == 1
                            font.FUN_004f4810(rec->GetColor());
                            font.FUN_004f4840(rec->GetBack());
#else
                            if (rec->GetColor() & 0x40000000)
                                font.FUN_004f4810(m_28.GetColor());
                            else
                                font.FUN_004f4810(rec->GetColor());
                            if (rec->GetBack() & 0x40000000)
                                font.FUN_004f4840(m_28.GetBack());
                            else
                                font.FUN_004f4840(rec->GetBack());
#endif
#else
                            font.FUN_004f4810(rec->GetColor());
                            font.FUN_004f4840(rec->GetBack());
#endif
                        }
                        ++it;
#if VERSION > 8
                        if (it != m_3c.End())
#else
                        if (it != m_3c.m_list.end())
#endif
                            nextPos = (*it)->m_10;
                        else
                            nextPos = 0x7fffffff;
                    }
#if VERSION >= V1_0_0_26
#if VERSION > 8
                    unsigned short c_; CYChar &c = *(CYChar *)&c_;          // (FITTED: made without its constructor, whose copy has no place)
#else
                    CYChar c;
#endif
                    c = TEXT_AT(s);
#else
#define c (*s)
#endif
                    if (pos >= selStart && pos < selEnd) {
                        if (c == 9) {
                            cell.left = 0;
                            cell.right = NextTab(font.GetX() - r.left) - font.GetX();
                        } else if (c >= ' ') {
                            font.FUN_004f4a40(c, (int *)&cell);
                        }
                        if (!sel) {
#if VERSION > 8
                            selX = font.GetX() + cell.left;
                            sel = true;
#else
                            sel = true;
                            selX = font.GetX() + cell.left;
#endif
                        }
                        int x2 = font.GetX() + cell.right;
                        dst->FillRect(selX, font.GetY() - mt.m_04 - 1, x2, font.GetY() + mt.m_06 + 1, back);
                        int c0 = font.GetColor();
                        int c1 = font.GetBack();
                        font.FUN_004f4810(font.FUN_004f48f0());
                        font.FUN_004f4840(font.FUN_004f48d0());
                        if (c != 9)
                            font.FUN_004f4b50(c, dst);
                        else
                            font.MoveX(cell.right);
#if VERSION > 8 && PROGRAM_OF_9 == 2
                        if (0) { Held_v902_00521c90 *h = 0; h->Set(h->Get()); delete h; }        // (no code: the program has copies of them)
#endif
                        selX = x2;
                        font.FUN_004f4810(c0);
                        font.FUN_004f4840(c1);
                    } else {
                        sel = false;
                        if (c == 9) {
                            font.SetX(NextTab(font.GetX() - r.left) + r.left);
                        } else {
                            font.FUN_004f4b50(c, dst);
                        }
                    }
                }
#if VERSION >= V1_0_0_26
                s = FUN_v26_004dc470(s);
#else
                s = FUN_004d00e0(s);
#endif
#if VERSION < V1_0_0_26
                pos = FUN_004d0cf0((const char *)s);
#endif
                if (TEXT_AT(s) == 0)
                    break;
                y += mt.m_04 + mt.m_06 + mt.m_0a;
                if (y >= r.bottom)
                    break;
            }
        }
        return s;
    }
    return 0;
}
#undef pos
#undef c

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the text is walked by position.
// AT v26 0x004dc790 ?FUN_v26_004dc790@Class_004cef40@@QAEHHHHPAH00@Z
// AT v26 0x004dc470 ?FUN_v26_004dc470@Class_004cef40@@QAEHH@Z
// FUNCTION 0x004d0b90
int Class_004cef40::FUN_004d0b90(int width)
{
    int a, b;
    int n = 0;
    if (width == -1)
        width = m_04.right - m_04.left;
    if ((m_00 || v26_04) && m_20) {
        int pos = 0;
        while (FUN_v26_004de370(pos) != 0) {
            FUN_v26_004dc790(pos, width, -1, &a, &b, &pos);
            pos = FUN_v26_004dc470(pos);
            n++;
        }
    }
    return n;
}
#else
// FUNCTION 0x004d0b90
int Class_004cef40::FUN_004d0b90(int width)
{
    int a, b;
    int n = 0;
    if (width == -1)
        width = m_04.right - m_04.left;
    const unsigned char *p;
    if (m_00 && m_20) {
        p = (const unsigned char *)m_00;
        while (*p != 0) {
            FUN_004d0360(p, width, -1, &a, &b, &p);
            p = FUN_004d00e0((unsigned char *)p);
            n++;
        }
    }
    return n;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x004d0c30
const unsigned char *Class_004cef40::FUN_004d0c30(int line, int width)
{
    int a, b;
    if (width == -1)
        width = m_04.right - m_04.left;
    if ((m_00 || v26_04) && m_20) {
        int pos = 0;
        while (line-- > 0 && FUN_v26_004de370(pos) != 0) {
            FUN_v26_004dc790(pos, width, -1, &a, &b, &pos);
            pos = FUN_v26_004dc470(pos);
        }
        return (const unsigned char *)pos;
    }
    return 0;
}
#else
// FUNCTION 0x004d0c30
const unsigned char *Class_004cef40::FUN_004d0c30(int line, int width)
{
    int a, b;
    if (width == -1)
        width = m_04.right - m_04.left;
    if (!m_00 || !m_20)
        return 0;
    const unsigned char *p = (const unsigned char *)m_00;
    if (p) {
        while (line-- > 0 && *p != 0) {
            FUN_004d0360(p, width, -1, &a, &b, &p);
            p = FUN_004d00e0((unsigned char *)p);
        }
    }
    return p;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x004d0ce0
int Class_004cef40::FUN_004d0ce0()
{
#if VERSION > 8
    if (m_00)
        return ((CYString *)m_00)->length();
    if (v26_04)
        return FUN_005068d0((const char *)v26_04);
    return 0;
#else
    return Length_v26();
#endif
}
#else
// FUNCTION 0x004d0ce0
int Class_004cef40::FUN_004d0ce0()
{
    return FUN_005068d0(m_00);
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004d0cf0
int Class_004cef40::FUN_004d0cf0(const char *p)
{
    if (m_00)
        return p - m_00;
    return 0;
}
#endif

// FUNCTION 0x004d0d10
void Class_004cef40::FUN_004d0d10(int v)
{
    m_4c = v;
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x004d0d20
void Class_004cef40::FUN_004d0d20(int *outW, int *outH, int width)
{
    int maxw = 0;
    int lines = 0;
    if (width == -1)
#if VERSION > 8
        width = m_04.right - m_04.left;
#else
        width = m_04.Width();
#endif
    if (HasText() && m_20) {
        int p = 0;
        while (FUN_v26_004de370(p) != 0) {
            int a, w;
            FUN_v26_004dc790(p, width, -1, &a, &w, &p);
            p = FUN_v26_004dc470(p);
            lines++;
            if (w > maxw)
                maxw = w;
        }
    }
    if (outW)
        *outW = maxw;
    if (outH) {
        if (m_20) {
            Metrics_004d0d20 m;
            m_20->V2(&m);
            *outH = (m.m_04 + m.m_06) * lines + (lines ? (lines - 1) * m.m_0a : 0);
            if (m_14 & 4) {
                Class_004f4370 font((int)m_20, m_51);
                int a, b;
                font.FUN_004f48a0(&a, &b);
                *outH += a;
            }
        } else {
            *outH = 0;
        }
    }
}
#else
// FUNCTION 0x004d0d20
void Class_004cef40::FUN_004d0d20(int *outW, int *outH, int width)
{
    int maxw = 0;
    int lines = 0;
    if (width == -1)
        width = m_04.right - m_04.left;
    const unsigned char *p;
    if (m_00 && m_20) {
        p = (const unsigned char *)m_00;
        while (*p != 0) {
            int a, w;
            FUN_004d0360(p, width, -1, &a, &w, &p);
            p = FUN_004d00e0((unsigned char *)p);
            lines++;
            if (w > maxw)
                maxw = w;
        }
    }
    if (outW)
        *outW = maxw;
    if (outH) {
        if (m_20) {
            Metrics_004d0d20 m;
            m_20->V2(&m);
            *outH = (m.m_04 + m.m_06) * lines + (lines ? (lines - 1) * m.m_0a : 0);
        } else {
            *outH = 0;
        }
    }
}
#endif

// FUNCTION 0x004d0e30
void Class_004cef40::FUN_004d0e30(int index, int *outX, int *outY)
{
    int x = 0;
    int y = 0;
    int width = m_04.right - m_04.left;
    int height = m_04.bottom - m_04.top;
    int lastW = 0;
    if (m_20) {
        Metrics_004d0d20 mt;
        m_20->V2(&mt);
        if (HAS_TEXT) {
            int cnt;
#if VERSION >= V1_0_0_26
            int s = Line(m_4c, -1);
#else
            const unsigned char *s = FUN_004d0c30(m_4c, -1);
#endif
            Class_004f4370 font((int)m_20, m_51);
            while (TEXT_AT(s) != 0) {
#if VERSION >= V1_0_0_26
                int from = s;
                int room = width;
                x = FUN_v26_004dc790(from, room, index, &cnt, &lastW, &s);
#else
                x = FUN_004d0360(s, width, index, &cnt, &lastW, &s);
#endif
                if (x != -1)
                    break;
                index -= cnt;
                y = y + mt.m_04 + mt.m_06;
                int w = 0;
                while (TEXT_AT(s) <= ' ' && TEXT_AT(s) != 0) {
#if VERSION >= V1_0_0_26
                    CYChar c = TEXT_AT(s);
#else
#define c (*s)
#endif
                    if (c == 0x20) {
                        w += font.FUN_004f4a00(0x20);
                    } else if (c == 10 || c == 13) {
                        if ((c == 10 && TEXT_AT(s + 1) == 13) || (c == 13 && TEXT_AT(s + 1) == 10)) {
                            s++;
                            index--;
                        }
                        index--;
                        break;
                    }
                    s++;
                    index--;
                    if (index == 0) {
                        x = w + lastW;
                        y -= mt.m_04 + mt.m_06;
                        break;
                    }
                }
                if (x != -1)
                    break;
            }
        }
        if (x == -1) {
            y -= mt.m_04 + mt.m_06;
            x = lastW;
        }
        if (m_14 & 1) {
            width -= lastW;
            x += width >> 1;
        } else if (m_14 & 0x20) {
            width -= lastW;
            x += width;
        }
        if (m_14 & 8) {
            int n = LINES(-1);
            if (n <= 0)
                n = 1;
            y += (height - (mt.m_0a + mt.m_06 + mt.m_04) * n) / 2;
        }
    }
    *outX = x;
    *outY = y;
}
#undef c

#if VERSION > 8       // (written out: the program has no copy of it)
#define LineHeight(m) ((m).m_04 + (m).m_06)
#else
inline int LineHeight(const Metrics_004d0d20 &m)
{
    return m.m_04 + m.m_06;
}
#endif

// FUNCTION 0x004d11a0
bool Class_004cef40::FUN_004d11a0(int px, int py, int *outIndex)
{
    if (m_20) {
        Metrics_004d0d20 mt;
        m_20->V2(&mt);
        if (px >= m_04.left && px < m_04.right && py >= m_04.top && py < m_04.bottom) {
            int width = m_04.right - m_04.left;
            px -= m_04.left;
            py -= m_04.top;
            int y;
            if (m_14 & 8) {
                int n = LINES(-1);
                y = (m_04.bottom - (mt.m_04 + mt.m_06 + mt.m_0a) * n - m_04.top) / 2;
                if (y < 0)
                    y = 0;
            } else {
                y = 0;
            }
            int pos = 0;
            int lastW = 0;
            if (HAS_TEXT) {
#if VERSION >= V1_0_0_26
                int s = Line(m_4c, -1);
#else
                const unsigned char *s = FUN_004d0c30(m_4c, -1);
#endif
                Class_004f4370 font((int)m_20, m_51);
#if VERSION > 7
                while (TEXT_AT(s).wide != 0) {
#else
                while (TEXT_AT(s) != 0) {
#endif
                    int cnt;
#if VERSION >= V1_0_0_26
                    int next;
                    int from = s;
                    int room = width;
                    FUN_v26_004dc790(from, room, -1, &cnt, &lastW, &next);
#else
                    const unsigned char *next;
                    FUN_004d0360(s, width, -1, &cnt, &lastW, &next);
#endif
                    if (py >= y && py < y + LineHeight(mt)) {
                        int x;
                        if (m_14 & 1)
                            x = (width - lastW) >> 1;
                        else if (m_14 & 0x20)
                            x = width - lastW;
                        else
                            x = 0;
                        int i;
                        for (i = 0; i < cnt; i++, s++) {
                            int w;
#if VERSION > 8
                            if (TEXT_AT(s).wide == 9) {
#else
                            if (TEXT_AT(s) == 9) {
#endif
                                w = NextTab(x);
                            } else {
#if VERSION > 8
                                w = font.FUN_004f4a00(TEXT_AT(s));
#elif VERSION > 7
                                CYChar c = TEXT_AT(s);
                                w = font.FUN_004f4a00(c);
#else
                                w = font.FUN_004f4a00(TEXT_AT(s));
#endif
                            }
                            if (px >= x && px < x + w) {
                                *outIndex = pos + i;
                                return true;
                            }
                            x += w;
                        }
                        *outIndex = pos + i;
                        return true;
                    }
                    y += LineHeight(mt);
#if VERSION >= V1_0_0_26
                    s = FUN_v26_004dc470(next);
                    pos = s;
#else
                    s = FUN_004d00e0((unsigned char *)next);
                    pos = s - (const unsigned char *)m_00;
#endif
                }
            }
            *outIndex = pos;
            return true;
        }
    }
    return false;
}

// AT v26 0x004cb610 ?move@CYString@@QAEXHHH@Z
// AT v1512 0x004e5150 ?setWide@CYString@@QAE_NH@Z
// FUNCTION 0x004d1570
void Class_004cef40::FUN_004d1570(int forward)
{
#if VERSION >= V1_0_0_26
    if ((m_00 || v26_04) && m_50) {
        int len = ((CYString *)m_00)->length();
        int a = m_18;
        int b = m_1c;
        int lo = a < b ? a : b;
        int hi = a >= b ? a : b;
        if (forward == 0) {
            if (lo == hi) {
                if (lo == 0)
                    return;
                lo--;
            }
        } else if (lo == hi) {
            if (hi >= len)
                return;
            hi++;
        }
        ((CYString *)m_00)->move(hi, lo, (len - hi) + 1);
        m_3c.Remove_00505c30(m_18, (m_18 - m_1c) + 1);
        m_1c = lo;
        m_18 = lo;
    }
#else
    if (m_00) {
        int len = FUN_005068d0(m_00);
        int a = m_18;
        int b = m_1c;
        int lo = a < b ? a : b;
        int hi = a >= b ? a : b;
        if (forward == 0) {
            if (lo == hi) {
                if (lo == 0)
                    return;
                lo--;
            }
        } else if (lo == hi) {
            if (hi >= len)
                return;
            hi++;
        }
        FUN_00506900(m_00, hi, lo, (len - hi) + 1);
        m_3c.Remove_00505c30(m_18, (m_18 - m_1c) + 1);
        m_1c = lo;
        m_18 = lo;
    }
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x004d15f0
char Class_004cef40::FUN_004d15f0(CYChar ch, int *outIdx, char exact, int start)
{
    if (HasText()) {
        if (exact) {
#if VERSION > 7
            while (FUN_v26_004de370(start).wide != 0) {
                if (ch.wide == FUN_v26_004de370(start).wide) {
#else
            while (FUN_v26_004de370(start) != 0) {
                if (ch == FUN_v26_004de370(start)) {
#endif
                    *outIdx = start;
                    return 1;
                }
                start++;
            }
        } else {
#if VERSION > 8
            CYChar u0 = ch;         // FITTED: one step more between, three times: values without code decide which of two registers an address names first
            CYChar u1 = u0;
            CYChar u2 = u1;
            ch = u2.toUpper();
#else
            CYChar u = Upper(ch);
#endif
            while (true) {
                CYChar c = FUN_v26_004de370(start);
#if VERSION > 7
                switch (Wide(c)) {
#else
                switch (c.wide) {
#endif
                case 0:
#if VERSION > 8
                    goto none;
#else
                    return 0;
#endif
                default:
#if VERSION > 8
                    if (ch.wide == c.toUpper().wide) {
#else
                    if (u == Upper(c)) {
#endif
                        *outIdx = start;
                        return 1;
                    }
                }
                start++;
            }
        }
    }
#if VERSION > 8
none:
#endif
    return 0;
}
#else
// FUNCTION 0x004d15f0
char Class_004cef40::FUN_004d15f0(char ch, int *outIdx, char exact, int start)
{
    if (m_00) {
        int i = 0;
        const unsigned char *p = (const unsigned char *)m_00 + start;
        if (exact) {
            while (*p != 0) {
                if (ch == *p++) {
                    *outIdx = i;
                    return 1;
                }
                i++;
            }
        } else {
            char u = FUN_004d2d90(ch);
            while (*p != 0) {
                if (u == (char)FUN_004d2d90(*p++)) {
                    *outIdx = i;
                    return 1;
                }
                i++;
            }
        }
    }
    return 0;
}
#endif
// AT v1522 0x00684350 ?FUN_004cf7f0@Class_004cef40@@QAEHPBDPAVCYString@@HD@Z
// AT v1522 0x006e1690 ?Extend_00505d20@Class_00505bc0@@QAEXHH@Z
