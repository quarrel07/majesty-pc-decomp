// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj282 of the link (config/1.0.0.4/sources.tsv).
// A script parser's value readers: each asks the parser for the next token (V1, with the delimiters " ,\t\r\n" and the
// comment character "#"), then converts it. The named values (flag, style, color ...) are tables, one global each.
// AT v1522 0x0063c030 ?toUpper@CYChar@@QBE?AU1@XZ
// AT v1522 0x0049a600 ??ACYString@@QBE?AUCYChar@@H@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include <string.h>

#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#include <windows.h>
#endif

extern "C" unsigned short __cdecl towupper(unsigned short c);

CYString *gA_v26_006c1340 = new CYString(" ,\t\r\n");
CYString *gE_v26_006c132c = new CYString(" ,\t+\r\n");
CYString *gC_v26_006c1334 = new CYString(" ,\t=\r\n");
CYString *gA_v26_006c133c = new CYString("#");
CYString *gB_v26_006c1330 = new CYString(" \t");
#define DELIMS gA_v26_006c1340
#define DELIMS_PLUS gE_v26_006c132c
#define DELIMS_EQUAL gC_v26_006c1334
#define COMMENT gA_v26_006c133c
#define BLANKS gB_v26_006c1330
typedef CYString *Text;
#else
#define DELIMS " ,\t\r\n"
#define DELIMS_PLUS " ,\t+\r\n"
#define DELIMS_EQUAL " ,\t=\r\n"
#define COMMENT "#"
#define BLANKS " \t"
typedef const char *Text;
#endif

extern "C" int __cdecl FUN_005e9c27(const char *s);
extern "C" void *__cdecl FUN_005e94fb(unsigned size);
extern "C" int __cdecl FUN_005e8dd2(int c);

#if VERSION >= V1_0_0_26
#if VERSION > 8
// Whether a text starts with a number; its calls are all in line, its argument is in eax.
// FUNCTION v1522 0x006dbec0
static int CYStartsNumber(const CYString &s)
{
    int i = 0;
    if (s.at(0).wide == CYChar('-').wide || s.at(0).wide == CYChar('+').wide)
        i = 1;
    return s.at(i).wide >= CYChar('0').wide && s.at(i).wide <= CYChar('9').wide;
}
#define StartsNumber(s) CYStartsNumber(s)
#else
#define StartsNumber(s) (s).startsNumber()
#endif
#define ToInt(s) (s).toInt()
#if VERSION > 8
#define HasWord(s) ((s).length() != 0)
#else
#define HasWord(s) (!(s).isNull())
#endif
inline CYChar ToUpper(CYChar c)
{
    if (c.wide & 0xff00)
        return towupper(c.wide);
    return (unsigned char)FUN_005e8dd2(c.wide);
}
#else
inline bool StartsNumber(const char *s)
{
    const char *q = s;
    if (*q == '-' || *q == '+')
        q++;
    return *q >= '0' && *q <= '9';
}
inline int ToInt(const char *s) { return FUN_005e9c27(s); }
inline bool HasWord(const char *s) { return strlen(s) != 0; }
#endif

class Class_00500d50;

// The writer that FUN_00500cf0 uses: value, then separator.
class Class_004c0b20 {
public:
    void FUN_004c0b20(int a);
    void FUN_004c0c70();
    void FUN_004c0cc0();
};

// A table of the names of one kind of value, with the one lookup.
class Class_00501730 {
public:
    Class_00501730(const void *table) { m_00 = table; }
    char FUN_00501730(Class_00500d50 *p, int *out);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    unsigned char FUN_v26_005151e0(const CYString &name, int *out);
#else
    char FUN_v26_005151e0(const CYString &name, int *out);
#endif
#else
    char FUN_005016f0(const char *name, int *out);
#endif
    const void *m_00;
};

#if VERSION < V1_0_0_26
struct Token_00500d50 {
    char m_00[0xc];
    const char *m_0c;
};
#endif

struct Flags_00500fa0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

#if VERSION >= V1_0_0_26
// AT v26 0x00607af1 ??2@YAPAXI@Z
// AT v26 0x00609420 _towupper
// AT v26 0x004f4e50 ?Word@Class_00500d50@@QAEAAVCYString@@XZ
// AT v26 0x004f4050 ?Peek@Class_00500d50@@QAE?AUCYChar@@XZ
#endif
class Class_00500d50 {
public:
    virtual void V0();
#if VERSION > 7
    virtual bool V1(Text delims, Text comment, int a, int b, int c, int d, int e = 0);
#else
    virtual bool V1(Text delims, Text comment, int a, int b, int c, int d);
#endif
    bool FUN_00500d50(int *out);
    bool FUN_00500db0(int *out);
    bool FUN_00500f00(int *out);
    bool FUN_00500f60(int *out);
    bool FUN_00500fa0(Flags_00500fa0 *out);
    bool FUN_00501000(int *out);
#if VERSION > 8
    bool FUN_v1522_006dbcf0(int *out);
#endif
    bool FUN_00501040(int *out);
#if VERSION > 8
    bool FUN_v1522_006dbd40(int *out);
#endif
    bool FUN_00501080(int *out);
    bool FUN_00501150(int *out);
#if VERSION >= V1_0_0_26
    bool FUN_v26_00514940(CYString **out);
#else
    bool FUN_005011f0(char **out);
#endif
    bool FUN_005011b0(int *out);
    bool FUN_00501270(int *out);
#if VERSION >= V1_0_0_26
    bool FUN_v26_00514ce0(CYString **name, int *value, bool *flag);
#else
    bool FUN_005013e0(char **name, int *value, bool *flag);
#endif
    bool FUN_00501360(int *out);
#if VERSION >= V1_0_0_26
    CYChar Peek();
#define FUN_00501b80 Peek
#else
    char FUN_00501b80();
#endif
    bool FUN_00501570(int *out);
#if VERSION >= V1_0_0_26
    CYString &Word();
    CYString *m_04;
#else
    const char *Word() { return m_04->m_0c; }
    Token_00500d50 *m_04;
#endif
};

#if VERSION > 8
#define gO_00697be8 gO_v1522_007defc4
#endif
#if VERSION > 8
#define gM_00697bec gM_v1522_007defa0
#endif
extern Class_00501730 gE_00697bf4;
extern Class_00501730 gM_00697bec;
extern Class_00501730 gR_00697bfc;
extern Class_00501730 g_00697bdc;
extern Class_00501730 gH_00697bf8;
extern Class_00501730 g_00697bd0;
extern Class_00501730 gM_00697c00;
extern Class_00501730 gQ_00697bd4;
extern Class_00501730 gO_00697be8;
extern Class_00501730 gH_00697c08;
extern Class_00501730 gG_00697bf0;

// FUNCTION 0x00500cf0
void __cdecl FUN_00500cf0(Class_004c0b20 *w, int a, int b, int c, int d)
{
    w->FUN_004c0b20(a);
    w->FUN_004c0cc0();
    w->FUN_004c0b20(b);
    w->FUN_004c0cc0();
    w->FUN_004c0b20(c);
    w->FUN_004c0cc0();
    w->FUN_004c0b20(d);
    w->FUN_004c0c70();
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514110
#else
// FUNCTION 0x00500d50
#endif
bool Class_00500d50::FUN_00500d50(int *out)
{
    int v;
    *out = 0;
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
#if VERSION > 8
        if (!gE_00697bf4.FUN_00501730(this, &v))
            return true;
        *out = v;
        return true;
#else
        if (gE_00697bf4.FUN_00501730(this, &v))
            *out = v;
        return true;
#endif
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514170
#else
// FUNCTION 0x00500db0
#endif
bool Class_00500d50::FUN_00500db0(int *out)
{
#if VERSION > 8
#if VERSION > 8
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (!StartsNumber(Word()))
            return false;
        out[0] = ToInt(Word());
        if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
            return false;
        if (!StartsNumber(Word()))
            return false;
        out[1] = ToInt(Word());
        if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
            return false;
        if (!StartsNumber(Word()))
            return false;
        out[2] = ToInt(Word());
        if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
            return false;
        if (!StartsNumber(Word()))
            return false;
        out[3] = ToInt(Word());
        return true;
    }
    return false;
#else
    if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
        return false;
    if (!StartsNumber(Word()))
        return false;
    out[0] = ToInt(Word());
    if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
        return false;
    if (!StartsNumber(Word()))
        return false;
    out[1] = ToInt(Word());
    if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
        return false;
    if (!StartsNumber(Word()))
        return false;
    out[2] = ToInt(Word());
    if (!V1(DELIMS, COMMENT, 0, 0, 0, 0))
        return false;
    if (!StartsNumber(Word()))
        return false;
    out[3] = ToInt(Word());
    return true;
#endif
#else
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        const char *p;
        if (StartsNumber(Word())) {
            out[0] = ToInt(Word());
            if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
                    if (StartsNumber(Word())) {
                    out[1] = ToInt(Word());
                    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
                                    if (StartsNumber(Word())) {
                            out[2] = ToInt(Word());
                            if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
                                                    if (StartsNumber(Word())) {
                                    out[3] = ToInt(Word());
                                    return true;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
#endif
}

// FUNCTION 0x00500f00
bool Class_00500d50::FUN_00500f00(int *out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
#if VERSION > 8
        if (gR_00697bfc.FUN_00501730(this, out) || g_00697bdc.FUN_00501730(this, out))
            return true;
        return false;
#else
        if (gR_00697bfc.FUN_00501730(this, out) || g_00697bdc.FUN_00501730(this, out))
            return true;
#endif
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005144e0
#else
// FUNCTION 0x00500f60
#endif
bool Class_00500d50::FUN_00500f60(int *out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0))
    {
        bool r = gR_00697bfc.FUN_00501730(this, out) != 0;
        return r;
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514530
#else
// FUNCTION 0x00500fa0
#endif
bool Class_00500d50::FUN_00500fa0(Flags_00500fa0 *out)
{
    int v;
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (gH_00697bf8.FUN_00501730(this, &v)) {
            out->m_00 = v;
            if (v == 0)
                out->m_0c |= 1;
        }
        return true;
    }
    return false;
}

#if VERSION > 8
// FUNCTION v1522 0x006dbcf0
bool Class_00500d50::FUN_v1522_006dbcf0(int *out)
#else
#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514590
#else
// FUNCTION 0x00501000
#endif
bool Class_00500d50::FUN_00501000(int *out)
#endif
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (gM_00697bec.FUN_00501730(this, out))
            return true;
    }
    return false;
}

#if VERSION > 8
// FUNCTION v1522 0x006dbd40
bool Class_00500d50::FUN_v1522_006dbd40(int *out)
#else
// FUNCTION 0x00501040
bool Class_00500d50::FUN_00501040(int *out)
#endif
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (gO_00697be8.FUN_00501730(this, out))
            return true;
    }
    return false;
}

// FUNCTION 0x00501080
bool Class_00500d50::FUN_00501080(int *out)
{
#if VERSION > 8
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (StartsNumber(Word()))
            *out = ToInt(Word());
        else {
        int n = Word().length();
        if (n > 4)
            return false;
        char c0 = Word().at(0).narrow;
        char c1 = n >= 2 ? (char)Word().at(1).narrow : ' ';
        char c2 = n >= 3 ? (char)Word().at(2).narrow : ' ';
        char c3 = n >= 4 ? (char)Word().at(3).narrow : ' ';
        *out = (((c3 << 8 | c2) << 8 | c1) << 8) | c0;
        }
        return true;
    }
    return false;
#else
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (StartsNumber(Word())) {
            *out = ToInt(Word());
            return true;
        }
#if VERSION >= V1_0_0_26
        int n = Word().length();
        if (n <= 4) {
            char c0 = Word().at(0);
            char c1 = n >= 2 ? (char)Word().at(1) : ' ';
            char c2 = n >= 3 ? (char)Word().at(2) : ' ';
            char c3 = n >= 4 ? (char)Word().at(3) : ' ';
            *out = (((c3 << 8 | c2) << 8 | c1) << 8) | c0;
#else
        const char *s = m_04->m_0c;
        int n = strlen(s);
        if (n <= 4) {
            char c3 = n >= 4 ? s[3] : ' ';
            char c2 = n >= 3 ? s[2] : ' ';
            char c1 = n >= 2 ? s[1] : ' ';
            *out = (((c3 << 8 | c2) << 8 | c1) << 8) | s[0];
#endif
            return true;
        }
    }
    return false;
#endif
}

// FUNCTION 0x00501150
bool Class_00500d50::FUN_00501150(int *out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (StartsNumber(Word())) {
            *out = ToInt(Word());
            return true;
        }
    }
    return false;
}

// FUNCTION 0x005011b0
bool Class_00500d50::FUN_005011b0(int *out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        if (g_00697bd0.FUN_00501730(this, out))
            return true;
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514940
bool Class_00500d50::FUN_v26_00514940(CYString **out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        *out = new CYString(Word());
        return true;
    }
    return false;
}
#else
// FUNCTION 0x005011f0
bool Class_00500d50::FUN_005011f0(char **out)
{
    if (V1(DELIMS, COMMENT, 0, 0, 0, 0)) {
        *out = (char *)FUN_005e94fb(strlen(m_04->m_0c) + 1);
        if (*out) {
            strcpy(*out, m_04->m_0c);
            return true;
        }
    }
    return false;
}
#endif

// FUNCTION 0x00501270
bool Class_00500d50::FUN_00501270(int *out)
{
#if VERSION > 8
    if (V1(BLANKS, COMMENT, 1, 1, 0, 0)) {
        char c = FUN_00501b80();
        if (c == '+' || c == ',') {
            V1(DELIMS, COMMENT, 0, 0, 0, 0);
            *out = c;
            return false;
        }
        if (V1(DELIMS_PLUS, COMMENT, 0, 0, 0, 0)) {
            if (StartsNumber(Word())) {
                *out = ToInt(Word());
                return true;
            }
            if (!gH_00697c08.FUN_00501730(this, out))
                *out = Word().at(0).toUpper();
            return true;
        }
    }
    return false;
#else
    if (V1(BLANKS, COMMENT, 1, 1, 0, 0)) {
        char c = FUN_00501b80();
        if (c == '+' || c == ',') {
            V1(DELIMS, COMMENT, 0, 0, 0, 0);
            *out = c;
            return false;
        }
        if (V1(DELIMS_PLUS, COMMENT, 0, 0, 0, 0)) {
            if (StartsNumber(Word()))
                *out = ToInt(Word());
            else if (!gH_00697c08.FUN_00501730(this, out)) {
#if VERSION >= V1_0_0_26
                *out = ToUpper(Word().at(0));
#else
                int ch = *Word();
                *out = FUN_005e8dd2(ch);
#endif
            }
            return true;
        }
    }
    return false;
#endif
}

// FUNCTION 0x00501360
bool Class_00500d50::FUN_00501360(int *out)
{
    if (V1(DELIMS_PLUS, COMMENT, 0, 0, 0, 0)) {
#if VERSION > 8
        if (StartsNumber(Word()))
            *out = ToInt(Word());
        else if (!gG_00697bf0.FUN_00501730(this, out))
            return false;
        return true;
#else
        if (StartsNumber(Word())) {
            *out = ToInt(Word());
            return true;
        }
#if VERSION > 8
        if (!gG_00697bf0.FUN_00501730(this, out))
            return false;
        return true;
#else
        if (gG_00697bf0.FUN_00501730(this, out))
            return true;
#endif
#endif
    }
    return false;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00514ce0
bool Class_00500d50::FUN_v26_00514ce0(CYString **name, int *value, bool *flag)
{
    int v;
    *value = -1;
    *flag = false;
    *name = 0;
    if (V1(DELIMS_EQUAL, COMMENT, 0, 0, 0, 0)) {
        if (StartsNumber(Word())) {
            *value = ToInt(Word());
            return true;
        }
        *name = new CYString(Word());
        if (V1(DELIMS, COMMENT, 1, 0, 0, 0)) {
#if VERSION > 8
            if (Word().length() != 0) {
#else
            if (!Word().isNull()) {
#endif
#if VERSION > 8
                if (Word().at(0).wide == '=') {
#else
                if (Word().at(0) == '=') {
#endif
                    if (V1(DELIMS, COMMENT, 1, 0, 0, 0)) {
#if VERSION > 8
                        if (Word().length() != 0) {
#else
                        if (!Word().isNull()) {
#endif
                            if (StartsNumber(Word())) {
                                *flag = true;
                                *value = ToInt(Word());
                            }
                        }
                    }
                } else {
                    *value = gM_00697c00.FUN_v26_005151e0(**name, &v) ? v : 0;
                }
            }
            return true;
        }
    }
    return false;
}
#else
// FUNCTION 0x005013e0
bool Class_00500d50::FUN_005013e0(char **name, int *value, bool *flag)
{
    int v;
    *value = -1;
    *flag = false;
    *name = 0;
    if (V1(DELIMS_EQUAL, COMMENT, 0, 0, 0, 0)) {
        if (StartsNumber(Word())) {
            *value = ToInt(Word());
            return true;
        }
        *name = (char *)FUN_005e94fb(strlen(m_04->m_0c) + 1);
        strcpy(*name, m_04->m_0c);
        if (V1(DELIMS, COMMENT, 1, 0, 0, 0)) {
            if (HasWord(Word())) {
                if (*m_04->m_0c == '=') {
                    if (V1(DELIMS, COMMENT, 1, 0, 0, 0)) {
                        if (HasWord(Word())) {
                            if (StartsNumber(Word())) {
                                *flag = true;
                                *value = ToInt(Word());
                                return true;
                            }
                        }
                    }
                } else {
                    *value = gM_00697c00.FUN_005016f0(*name, &v) ? v : 0;
                }
            }
            return true;
        }
    }
    return false;
}
#endif

// FUNCTION 0x00501570
bool Class_00500d50::FUN_00501570(int *out)
{
    if (V1(DELIMS, COMMENT, 1, 0, 0, 0)) {
        if (HasWord(Word())) {
            if (StartsNumber(Word())) {
                *out = ToInt(Word());
                return true;
            }
            gQ_00697bd4.FUN_00501730(this, out);
            return true;
        }
        *out = 0;
        return true;
    }
    return false;
}
