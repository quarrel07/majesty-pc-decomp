// CL_FLAGS: /O2 /GX /Ob2 /YX+ /MT
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+ /MT
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX+ /MT
// Object obj348 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x006005d6 ??0RWCString@@QAE@PBDI@Z
// AT 0x00535030 ??0Class_00535030@@QAE@ABVRWCString@@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532cf2 ?initChar@RWCString@@IAEXD@Z
// AT 0x00533db0 ??0Class_00533db0@@QAE@ABVRWCString@@0@Z
// AT 0x00534710 ??0Class_00534710@@QAE@ABVRWCString@@@Z
// AT 0x00532cec ??8@YA_NABVRWCString@@PBD@Z
// AT 0x00698dc0 _?$S31@?1??LoadFromXml@@YAXABVRWCString@@PAVManager_00538370@@@Z@4EA
// AT 0x00698dc4 _?bytes@?1??LoadFromXml@@YAXABVRWCString@@PAVManager_00538370@@@Z@4PADA
// AT 0x006fa848 _?xmlParser@?1??LoadFromXml@@YAXABVRWCString@@PAVManager_00538370@@@Z@4VParser@CyXml@@A
// AT 0x005e878c _atexit
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x006005ee ??0RWFile@@QAE@PBD0@Z
// AT 0x006005e8 ?Error@RWFile@@QAE_NXZ
// AT 0x006005e2 ?Read@RWFile@@QAE_NPAD@Z
// AT 0x006005dc ??1RWFile@@QAE@XZ
// AT v1522 0x0066aac0 ?FUN_v1512_004eeeb0@Class_004c0630@@QAEHG@Z
// AT v1522 0x00829bc8 ?theReader@?1??ParseXml@@YAHPBDPAVManager_00538370@@@Z@4VParser@CyXml@@A
// AT v1522 0x00829bf4 ?theReader@?1??ParseBuffer@@YAHPBDHPAVManager_00538370@@@Z@4VParser@CyXml@@A
// AT v1522 0x00829c20 ?theReader@?1??LoadFromXml@@YAHABVCYString@@PAVManager_00538370@@@Z@4VParser@CyXml@@A
#include "common/version.h"
#if VERSION > 7
#include <limits>            // FITTED: the order of the initializers
#endif
#if VERSION > V1_0_0_26
#include "rw/gdlist.h"     // for the numbers of the guards (FITTED)
#endif
#include "common/angle.h"
#include <memory>
#include <vector>
#include "rw/cstring.h"
#include "rw/rwfile.h"
#if VERSION > 7
#define CYCHAR_OF_BYTE
#endif
#include "cglib/CYString.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (at()'s copy stands in front of this object there, operator[]'s behind it)
#define CHAR_AT(s, i) (s).at(i)
#else
#define CHAR_AT(s, i) (s)[i]
#endif
#if VERSION >= V1_0_0_26
#include <fstream.h>
#include "common/pathcopy.h"
#if VERSION <= 7
#include "engine/CyXmlParser.h"
#endif
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x005e683a ?seekg@istream@@QAEAAV1@JW4seek_dir@ios@@@Z
// AT 0x005e68a6 ?tellg@istream@@QAEJXZ
// AT 0x005e592c ?read@istream@@QAEAAV1@PADH@Z
#endif
#pragma hdrstop
#include <math.h>
#include <windows.h>

#if VERSION < V1_0_0_26 || VERSION > 7
#include "engine/CyXmlParser.h"
#endif

struct Entity_0061c0e0 {
    const char *name;
    char ch;
};
extern const Entity_0061c0e0 g_0061c0e0[5] = {
#include "0061c0e0.h"
};

// Whether an unknown tag is let through. (These two stay out of line in the original's callers too.)
#pragma auto_inline(off)
// The value stands among the string literals, so it is no plain variable of the file: a static of an inline function (or of a
// class template) does that. The function is made up.
#if VERSION > 8
__declspec(selectany) int Flag_v1522 =
#include "0064ddf8.h"
;
#define Flag_0064ddf8() Flag_v1522
#else
inline int &Flag_0064ddf8()
{
    static int value =
#include "0064ddf8.h"
;
    return value;
}
#endif

// FUNCTION 0x00535570
void FUN_00535570(const int &v)
{
    Flag_0064ddf8() = v;
}

// FUNCTION 0x00535580
int FUN_00535580()
{
    return Flag_0064ddf8();
}
#pragma auto_inline(on)

#if VERSION > 8 && PROGRAM_OF_9 == 2

#if VERSION > 8 && PROGRAM_OF_9 == 2

#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

#endif

#endif
#if VERSION > 8
// Takes the white space off both ends of a string.
// FUNCTION v1512 0x0052cf50
void FUN_v1512_0052cf50(CYString &text)
{
    int n = text.length();
    int from = 0;
    while (from != n) {
        CYChar c = CHAR_AT(((const CYString &)text), from);
        if (c == '\r' || c == '\n' || c == '\t' || c == ' ')
            from++;
        else
            break;
    }
    if (from == n) {
        text.clear();
        return;
    }
    int to = n;
    for (; to != 0; to--)
        {
            unsigned short c = CHAR_AT(((const CYString &)text), to - 1);
            if (!(c == '\r' || c == '\n' || c == '\t' || c == ' '))
                break;
        }
    CYString inner;
    for (; from < to; from++)
        inner += CHAR_AT(((const CYString &)text), from);
    text = inner;
}
#endif

// FUNCTION 0x00535590
CyXml::Parser::Parser()
    : m_04(0), m_10(1), m_14(1), m_18("1.0"), m_1c(0)
{
}

// FUNCTION 0x005355f0
CyXml::Parser::~Parser()
{
}

// FUNCTION 0x00535650
void CyXml::Parser::FUN_00535650()
{
    CyXml::Exception p;
    p.line = m_10;
    p.col = m_14;
    throw p;
}

// FUNCTION 0x00535670
char CyXml::Parser::FUN_00535670()
{
    if (m_08 >= m_0c)
        return 0;
    char c = *m_08++;
    if (c == '\r') {
        if (m_08 >= m_0c)
            return 0;
        c = *m_08++;
    }
    if (c == '\n') {
        m_10++;
        m_14 = 1;
    } else {
        m_14++;
    }
    return c;
}

// FUNCTION 0x005356c0
void CyXml::Parser::FUN_005356c0()
{
    if (m_08 - 1 < m_04)
        m_08 = m_04;
    else
        m_08--;
}

// FUNCTION 0x005356e0
bool CyXml::Parser::FUN_005356e0(const char *s)
{
    Class_005362d0 mark(this);
    while (*s) {
        if (FUN_00535670() != *s) {
            mark.Restore();
            return false;
        }
        s++;
    }
    return true;
}

// FUNCTION 0x00535750
bool CyXml::Parser::FUN_00535750(const char *s)
{
    Class_005362d0 mark(this);
    while (*s) {
        char c = FUN_00535670();
        char a = ToLower(c);
#if VERSION > 8
        if (a != (char)(IsUpper(*s) ? *s + 32 : *s)) {
#else
        char b = ToLower(*s);
        if (a != b) {
#endif
            mark.Restore();
            return false;
        }
        s++;
    }
    return true;
}

// FUNCTION 0x005357f0
bool CyXml::Parser::FUN_005357f0(int *out)
{
    char c = FUN_00535670();
    if (!IsDigit(c))
        return false;
    *out = 0;
    while (IsDigit(c)) {
        *out = *out * 10 + c - '0';
        c = FUN_00535670();
    }
    FUN_005356c0();
    return true;
}

// FUNCTION 0x005358c0
bool CyXml::Parser::FUN_005358c0(int *out)
{
    char c = FUN_00535670();
    if (!IsHex(c))
        return false;
    *out = 0;
    while (IsHex(c)) {
        *out = *out * 16 + HexVal(c);
        c = FUN_00535670();
    }
    FUN_005356c0();
    return true;
}

// FUNCTION 0x005359e0
bool CyXml::Parser::FUN_005359e0(char c)
{
    if (FUN_00535670() != c) {
        FUN_005356c0();
        return false;
    }
    return true;
}

// FUNCTION 0x00535a50
bool CyXml::Parser::FUN_00535a50()
{
#if VERSION > 8
    char c = FUN_00535670();
    if (!IsWs(c)) {
#else
    if (!IsWs(FUN_00535670())) {
#endif
        FUN_005356c0();
        return false;
    }
#if VERSION > 8
    do
        c = FUN_00535670();
    while (IsWs(c));
#else
    while (IsWs(FUN_00535670()))
        ;
#endif
    FUN_005356c0();
    return true;
}

// FUNCTION 0x00535b10
bool CyXml::Parser::FUN_00535b10(const char *name)
{
#if VERSION > 8
    char c = FUN_00535670();
    if (!IsWs(c)) {
#else
    if (!IsWs(FUN_00535670())) {
#endif
        FUN_005356c0();
        return false;
    }
    FUN_00535a50();
    if (!FUN_005356e0(name))
        return false;
    if (!FUN_00535ef0())
        FUN_00535650();
    return true;
}

// FUNCTION 0x00535cd0
bool CyXml::Parser::FUN_00535cd0()
{
    if (!FUN_00535750("<?xml"))
        return false;
    if (!FUN_00536080(m_18))
        FUN_00535650();
    FUN_00536480();
    FUN_00535a50();
    if (!FUN_005356e0("?>"))
        FUN_00535650();
    return true;
}

// FUNCTION 0x00535ef0
bool CyXml::Parser::FUN_00535ef0()
{
    Class_005362d0 mark(this);
    FUN_00535a50();
    if (!FUN_005359e0('=')) {
        mark.Restore();
        return false;
    }
    FUN_00535a50();
    return true;
}

// FUNCTION 0x00536080
bool CyXml::Parser::FUN_00536080(CYString &out)
{
    if (!FUN_00535b10("version"))
        return false;
    char q = FUN_00535670();
    if (q != '\'' && q != '"')
        FUN_00535650();
    if (!FUN_00536340(out) || FUN_00535670() != q)
        FUN_00535650();
    return true;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00536290
bool CyXml::Parser::IsName(char c)
{
    return IsAlpha(c) || IsDigit(c) || c == '_' || c == '.' || c == ':' || c == '-';
}

// FUNCTION 0x005362d0
void Class_005362d0::FUN_005362d0(CYString &dest, int trim)
{
    dest = CYString(m_04, m_00->m_08 - m_04 - trim);
}
#endif


// FUNCTION 0x00536340
bool CyXml::Parser::FUN_00536340(CYString &out)
{
    Class_005362d0 mark(this);
    char c = FUN_00535670();
#if VERSION > 8
    bool ok = IsAlpha(c);
    if (!(ok || IsDigit(c) || c == '_' || c == '.' || c == ':' || c == '-'))
        return false;
#else
    if (!IsName(c))
        return false;
#endif
    c = FUN_00535670();
    while (IsName(c))
        c = FUN_00535670();
    FUN_005356c0();
    mark.FUN_005362d0(out, 0);
    return true;
}

// FUNCTION 0x00536480
bool CyXml::Parser::FUN_00536480()
{
    if (!FUN_00535b10("encoding"))
        return false;
    char q = FUN_00535670();
    if (q != '\'' && q != '"')
        FUN_00535650();
    if (FUN_00536660() || FUN_00535670() != q)
        FUN_00535650();
    return true;
}

// FUNCTION 0x00536660
bool CyXml::Parser::FUN_00536660()
{
    char c = FUN_00535670();
#if VERSION > 8
    bool ok = IsAlpha(c);
    if (!ok)
        return false;
#else
    if (!IsAlpha(c))
        return false;
#endif
    c = FUN_00535670();
    while (IsName(c))
        c = FUN_00535670();
    FUN_005356c0();
    return true;
}

// FUNCTION 0x00536780
void CyXml::Parser::FUN_00536780()
{
#if VERSION > 8
    if (0) ((std::auto_ptr<Class_00535030> *)0)->operator->();     // FITTED: the use without a call; the program has this member
#endif
    for (;;) {
        FUN_00535a50();
        std::auto_ptr<Class_00535030> n(FUN_00536840());
        if (!n.get())
            break;
    }
}

// FUNCTION 0x00536840
Class_00535030 *CyXml::Parser::FUN_00536840()
{
    if (!FUN_005356e0("<!--"))
        return 0;
    Class_005362d0 mark(this);
    for (;;) {
        if (FUN_005356e0("--")) {
            if (!FUN_005359e0('>'))
                FUN_00535650();
            break;
        }
        if (FUN_00535670() == 0)
            FUN_00535650();
    }
    CYString text;
    mark.FUN_005362d0(text, 3);
    return new Class_00535030(text);
}

// FUNCTION 0x00536a50
bool CyXml::Parser::FUN_00536a50(CYString &out)
{
    Class_005362d0 mark(this);
    char c = FUN_00535670();
#if VERSION > 8
    bool ok = IsAlpha(c);
    if (!(ok || c == '_' || c == ':')) {
#else
    if (!(IsAlpha(c) || c == '_' || c == ':')) {
#endif
        FUN_005356c0();
        return false;
    }
#if VERSION > 8
    while (c = FUN_00535670(), (IsAlpha(c) ? true : false) || IsDigit(c) || c == '_' || c == '.' || c == ':' || c == '-')
        ;
#else
    while (IsName(c = FUN_00535670()))
        ;
#endif
    FUN_005356c0();
    mark.FUN_005362d0(out, 0);
    return true;
}

// FUNCTION 0x00536b60
bool CyXml::Parser::FUN_00536b60(char *out)
{
    if (!FUN_005359e0('&'))
        return false;
    int val;
    if (FUN_00535670() != '#') {
        FUN_005356c0();
        CYString name;
        if (!FUN_00536a50(name) || !FUN_005359e0(';'))
            FUN_00535650();
        if (!FUN_00538280(name, out))
            FUN_00535650();
    } else {
        char c = FUN_00535670();
        val = 0;
        if (c == 'x') {
            if (!FUN_005358c0(&val))
                FUN_00535650();
        } else {
            FUN_005356c0();
            if (!FUN_005357f0(&val))
                FUN_00535650();
        }
        if (!FUN_005359e0(';'))
            FUN_00535650();
        *out = (char)val;
    }
    return true;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00536e80
bool CyXml::Parser::IsHex(char c)
{
    return IsDigit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

// FUNCTION 0x00536eb0
int CyXml::Parser::HexVal(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    return c - 'A' + 10;
}
#endif

#if VERSION > 7

#if VERSION <= 8
inline bool IsSpace_v1512(unsigned short c)
{
    return c == '\r' || c == '\n' || c == '\t' || c == ' ';
}

inline CYChar At_v1512(const CYString &s, int i) { return CHAR_AT(s, i); }
#endif
void FUN_v1512_0052cf50(CYString &text);
#define TRIM(s) FUN_v1512_0052cf50(s)
#else
#define TRIM(s)
#endif

// FUNCTION 0x00536ee0
bool CyXml::Parser::FUN_00536ee0(CYString &out)
{
    char q = FUN_00535670();
    if (q != '\'' && q != '"') {
        FUN_005356c0();
        return false;
    }
    Class_005362d0 mark(this);
    char c = FUN_00535670();
    while (c != q) {
        switch (c) {
        case 0:
            FUN_00535650();
            break;
        case '&': {
            FUN_005356c0();
            CYString prefix;
            mark.FUN_005362d0(prefix, 0);
            TRIM(prefix);
            out += prefix;
            char ch;
            if (!FUN_00536b60(&ch))
                FUN_00535650();
#if VERSION >= V1_0_0_26
            out += CYChar((unsigned char)ch);
#else
            out += CYString(ch);
#endif
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
            ((NameGenerator &)mark).Set((NameGeneratorIMP *)GetPos());
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            ((GplDebugView_GetViewAboveVisitor &)mark).Of((GplDebugView_BaseController *)GetPos());
#endif
#else
            mark.Set(GetPos());
#endif
            break;
        }
        case '<':
            FUN_00535650();
            break;
        default:
            c = FUN_00535670();
            break;
        }
    }
    CYString text;
    mark.FUN_005362d0(text, 1);
    TRIM(text);
    out += text;
    return true;
}


#if VERSION <= 8
#if VERSION > 7
// Takes the white space off both ends of a string.
// FUNCTION v1512 0x0052cf50
void FUN_v1512_0052cf50(CYString &text)
{
    int n = text.length();
    int from = 0;
    while (from != n) {
        CYChar c = At_v1512(text, from);
        if (c == '\r' || c == '\n' || c == '\t' || c == ' ')
            from++;
        else
            break;
    }
    if (from == n) {
        text.clear();
        return;
    }
    int to = n;
    for (; to != 0; to--)
        if (!IsSpace_v1512(At_v1512(text, to - 1)))
            break;
    CYString inner;
    for (; from < to; from++)
        inner += CHAR_AT(((const CYString &)text), from);
    text = inner;
}
#endif
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006a2410 {
    void f(CyXml::Attribute *p);
    char pad0[0x2c];
    std::vector<CyXml::Attribute *> m;
};

// FUNCTION v1522 0x006a2410
void Small_v1522_006a2410::f(CyXml::Attribute *p)
{
    m.push_back(p);
}
#endif

// FUNCTION 0x005371d0
bool CyXml::Parser::FUN_005371d0(Class_00534710 *elem)
{
    CYString name;
    if (!FUN_00536a50(name))
        return false;
    CYString value;
    if (!FUN_00535ef0() || !FUN_00536ee0(value))
        FUN_00535650();
    std::auto_ptr<Class_00533db0> attr(new Class_00533db0(name, value));
#if VERSION > 8
    elem->m_14.push_back((CyXml::Attribute *)attr.release());
#else
    elem->m_14.push_back(attr.release());
#endif
    return true;
}

// FUNCTION 0x005373c0
bool CyXml::Parser::FUN_005373c0(Class_005340b0 *node)
{
    if (!FUN_005356e0("<![CDATA["))
        return false;
    Class_005362d0 mark(this);
    for (;;) {
        if (FUN_005356e0("]]>")) {
            CYString text;
            mark.FUN_005362d0(text, 3);
            node->m_08.FUN_00533f20(text);
            return true;
        }
        if (!IsChar(FUN_00535670()))
            FUN_00535650();
    }
}

// FUNCTION 0x00537580
Class_00534710 *CyXml::Parser::FUN_00537580()
{
    if (!FUN_005359e0('<'))
        return 0;
    CYString name;
    if (!FUN_00536a50(name))
        FUN_00535650();
    std::auto_ptr<Class_00534710> e(new Class_00534710(name));
#if VERSION > 8
    while (FUN_00535a50() && FUN_005371d0(e.get()))
        ;
    return e.release();
#else
    while (FUN_00535a50()) {
        if (!FUN_005371d0(e.get()))
            break;
    }
    return e.release();
#endif
}

// FUNCTION 0x00537760
bool CyXml::Parser::FUN_00537760(Class_005340b0 *elem)
{
    if (!FUN_005356e0("</"))
        return false;
    CYString name;
    if (!FUN_00536a50(name))
        FUN_00535650();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    if (name != elem->m_04)
#else
    if (name != elem->GetName())
#endif
#else
    if (!(name == elem->GetName()))
#endif
        FUN_00535650();
    FUN_00535a50();
    if (!FUN_005359e0('>'))
        FUN_00535650();
    return true;
}

// FUNCTION 0x005379a0
bool CyXml::Parser::FUN_005379a0(Class_005340b0 *parent)
{
    std::auto_ptr<Class_00535030> comment(FUN_00536840());
    if (comment.get()) {
        if (!parent->V2(comment.release()))
            FUN_00535650();
        return true;
    }
    if (FUN_005373c0(parent))
        return true;
    std::auto_ptr<Class_00534710> child(FUN_00537e00());
    if (child.get()) {
        if (!parent->V2(child.release()))
            FUN_00535650();
        return true;
    }
    return false;
}

// FUNCTION 0x00537b40
void CyXml::Parser::FUN_00537b40(Class_00534710 *elem)
{
    Class_005362d0 mark(this);
    char c = FUN_00535670();
    for (;;) {
        if (FUN_005356e0("]]>"))
            FUN_00535650();
        switch (c) {
        case 0:
            FUN_00535650();
            break;
        case '&':
        case '<': {
            FUN_005356c0();
            CYString text;
            mark.FUN_005362d0(text, 0);
            TRIM(text);
#if VERSION >= V1_0_0_26
            elem->m_08.FUN_00533f20(text);
#endif
            if (c == '&') {
                if (!FUN_00536b60(&c))
                    FUN_00535650();
                elem->m_08.FUN_00533f50(c);
            } else {
                if (FUN_00537760(elem))
                    return;
                if (!FUN_005379a0(elem))
                    FUN_00535650();
            }
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
            ((NameGenerator &)mark).Set((NameGeneratorIMP *)GetPos());
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            ((GplDebugView_GetViewAboveVisitor &)mark).Of((GplDebugView_BaseController *)GetPos());
#endif
#else
            mark.Set(GetPos());
#endif
            break;
        }
        }
        c = FUN_00535670();
    }
}

// FUNCTION 0x00537e00
Class_00534710 *CyXml::Parser::FUN_00537e00()
{
    std::auto_ptr<Class_00534710> e(FUN_00537580());
    if (!e.get())
        return 0;
    char c = FUN_00535670();
    if (c == '/') {
        if (FUN_00535670() != '>')
            FUN_00535650();
        return e.release();
    }
    if (c != '>')
        FUN_00535650();
    FUN_00537b40(e.get());
    CYString s = e->FUN_005341b0(0);
    return e.release();
}

// FUNCTION 0x00537f40
Class_005340b0 *CyXml::Parser::FUN_00537f40()
{
    FUN_00535cd0();
    FUN_00536780();
    std::auto_ptr<Class_005340b0> root(FUN_00537e00());
    if (!root.get())
        FUN_00535650();
    FUN_00536780();
    return root.release();
}

#if VERSION > 7
inline void CyXml::Parser::Start_v1512(const char *buf, int len)
{
    m_04 = buf;
    m_08 = buf;
    m_0c = buf + len;
    m_10 = 1;
    m_14 = 1;
    m_1c = std::auto_ptr<Class_005340b0>(FUN_00537f40());
}
#endif

// FUNCTION 0x00538110
Class_005340b0 *CyXml::Parser::FUN_00538110(const char *buf, int len)
{
    m_04 = buf;
    m_08 = buf;
    m_0c = buf + len;
    m_10 = 1;
    m_14 = 1;
    m_1c = std::auto_ptr<Class_005340b0>(FUN_00537f40());
#if VERSION > 7
    return m_1c.release();
#else
    return m_1c.get();
#endif
}

#if VERSION > 8
#define SameText Equal_v1522            // the name another file gives it
inline bool SameText(const CYString &a, const char *b);        // (its body at the end: what calls it comes a round later)
#elif VERSION >= V1_0_0_26
inline bool SameText(const CYString &a, const char *b) { return a == b; }
#endif

// FUNCTION 0x00538280
bool CyXml::Parser::FUN_00538280(const CYString &name, char *out)
{
    for (unsigned i = 0; i < 5; i++) {
#if VERSION >= V1_0_0_26
        if (SameText(name, g_0061c0e0[i].name)) {
#else
        if (name == g_0061c0e0[i].name) {
#endif
            *out = g_0061c0e0[i].ch;
            return true;
        }
    }
    return false;
}

// Receives the element tree of a file that was read.
class Manager_00538370 {
public:
    virtual void V0();
    virtual bool V1();
    virtual void V2(Class_005340b0 *root);
};
#if VERSION <= 7        // later in src/engine/CyXmlSettings.cpp, made when it is first asked for
// The root element every xml file read is given to (Class_00534710 "Root").
Manager_00538370 *gAAYX_006fa86c = (Manager_00538370 *)new Class_00534710("Root");

// FUNCTION 0x00538370
Manager_00538370 *FUN_00538370()
{
    return gAAYX_006fa86c;
}
#endif

void FUN_004bbce0(const char *fmt, ...);
#if VERSION > 7
int FUN_004bb6a0(const char *fmt, ...);
#endif

// The name is a guess, and so is ParseDoc. The order of their statics in .bss rules out most names; these give it, here
// and from 1.0.0.26 on.
#if VERSION >= V1_0_0_26
#if VERSION > 7         // names that give the order of 2011
#define reader theReader
#endif
#if VERSION > 7
int ParseXml(const char *text, Manager_00538370 *handler);
#else
int ParseDoc(const char *text, Manager_00538370 *handler);
#endif

#if VERSION > 7
// AT v1512 0x004ef470 ??0Stream_v1512@@QAE@ABVCYString@@HH@Z
// AT v1512 0x004efcf0 ?IsOpen@Stream_v1512@@QAEHXZ
// AT v1512 0x004efb30 ?Size@Stream_v1512@@QAEHXZ
// AT 0x004c0dc0 ?Read@Stream_v1512@@QAEHPAXH@Z
// AT 0x004c0d60 ??1Stream_v1512@@QAE@XZ
class Stream_v1512 {
public:
    Stream_v1512(const CYString &path, int mode, int prot);
    ~Stream_v1512();
    int IsOpen();
    int Size();
    int Read(void *to, int size);
    istream *m_00;
    int m_04;
    char m_08;
    char m_09;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};
#endif
#if VERSION > 8         // a name in a message is shown in bytes
CYString __cdecl Shown_v1522(const CYString &name);

// FUNCTION v1522 0x006a2a60
int LoadFromXml(const CYString &path, Manager_00538370 *handler)
{
    static Parser reader;
    Stream_v1512 file(path, ios::nocreate | ios::binary, filebuf::openprot);
    int result = 0;
    if (file.IsOpen()) {
        int size = file.Size();
        char *buf = (char *)malloc(size + 1);
        if (buf != 0) {
            file.Read(buf, size);
            if (!file.m_00->bad()) {
                buf[size] = 0;
                int line = ParseXml(buf, handler);
                if (line != 0) {
                    FUN_004bb6a0("Error Reading Xml file %s at line %d\r\n", Shown_v1522(path).data(), line);
                    result = 0x1e;
                }
            } else {
                FUN_004bb6a0("Error loading xml file %s\r\n", Shown_v1522(path).data());
                result = 0x1e;
            }
            free(buf);
        } else {
            FUN_004bb6a0("Could not allocate xml buffer %d, %s\r\n", size, Shown_v1522(path).data());
            result = 0xe;
        }
    } else {
        FUN_004bb6a0("Could not open xml file %s\r\n", Shown_v1522(path).data());
        result = 2;
    }
    return result;
}
#else
// The text is read into a buffer of its own size now; the parser is the next function's, the one here is left over.
// FUNCTION 0x00538380
#if VERSION > 7
int LoadFromXml(const CYString &path, Manager_00538370 *handler)
{
    static Parser reader;
    int result = 0;
    Stream_v1512 file(path, ios::nocreate | ios::binary, filebuf::openprot);
    if (file.IsOpen()) {
        int size = file.Size();
        char *buf = (char *)malloc(size + 1);
        if (buf != 0) {
            file.Read(buf, size);
            if (!file.m_00->bad()) {
                buf[size] = 0;
                int line = ParseXml(buf, handler);
                if (line != 0) {
                    FUN_004bb6a0("Error Reading Xml file %s at line %d", path.data(), line);
                    result = 0x1e;
                }
            } else {
                FUN_004bb6a0("Error loading xml file %s", path.data());
                result = 0x1e;
            }
            free(buf);
        } else {
            FUN_004bb6a0("Could not allocate xml buffer %d, %s", size, path.data());
            result = 0xe;
        }
    } else {
        FUN_004bb6a0("Could not open xml file %s", path.data());
        result = 2;
    }
    return result;
}
#else
void LoadFromXml(const CYString &path, Manager_00538370 *handler)
{
    static Parser reader;
    CYString name(path);
    ifstream file(PATH_COPY(name.data()), ios::nocreate | ios::binary);
    if (file.is_open()) {
        file.seekg(0, ios::end);
        int size = file.tellg();
        file.seekg(0, ios::beg);
        char *buf = (char *)malloc(size + 1);
        if (buf != 0) {
            file.read(buf, size);
            if (!file.bad()) {
                buf[size] = 0;
                int line = ParseDoc(buf, handler);
                if (line != 0)
                    FUN_004bbce0("Error Reading Xml file %s at line %d", path.data(), line);
            } else
                FUN_004bbce0("Error loading xml file %s", name.data());
            free(buf);
        } else
            FUN_004bbce0("Could not allocate xml buffer %d, %s", size, name.data());
    } else
        FUN_004bbce0("Could not open xml file %s", name.data());
}
#endif
#endif

// Gives the line of the first error, 0 for none.
// FUNCTION v1522 0x006a28b0
// FUNCTION v26 0x0054f4e0
#if VERSION > 7
int ParseXml(const char *text, Manager_00538370 *handler)
#else
int ParseDoc(const char *text, Manager_00538370 *handler)
#endif
{
    static Parser reader;
    try {
#if VERSION > 7
#if VERSION > 8
        Class_005340b0 *root = reader.FUN_00538110(text, strlen(text));
        handler->V2(root);
#else
        reader.Start_v1512(text, strlen(text));
        handler->V2(reader.Take_v1512());
#endif
#else
        reader.FUN_00538110(text, strlen(text));
        Class_005340b0 *root = reader.GetRoot();
        if (handler->V1())
            FUN_00538370()->V2(root);
        else
            handler->V2(root);
#endif
    } catch (CyXml::Exception &e) {
        return e.line;
    }
    return 0;
}

#if VERSION > 7
// The same for a text of a given length.
// FUNCTION v1512 0x0052e530
// FUNCTION v1522 0x006a2990
int ParseBuffer(const char *text, int size, Manager_00538370 *handler)
{
    static Parser reader;
    try {
#if VERSION > 8
        Class_005340b0 *root = reader.FUN_00538110(text, size);
        handler->V2(root);
#else
        reader.Start_v1512(text, size);
        handler->V2(reader.Take_v1512());
#endif
    } catch (CyXml::Exception &e) {
        return e.line;
    }
    return 0;
}

// What writes the tree again: a file, an attribute and a node (src/engine/CyXmlElement.cpp), as far as they are used here.
class Class_004c0630 {
public:
    int FUN_004c0630();
    int FUN_004c0930(const char *s);
    int FUN_v1512_004eeeb0(unsigned short c);
};
class CyXml::Attribute {
public:
    virtual ~Attribute();
    virtual const CYString &Name();
    virtual const CYString &Value();
#if VERSION > 8
    virtual void v0c();
#endif
    virtual bool Hidden();
};
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::_Vector_iterator<CyXml::Attribute *, std::allocator<CyXml::Attribute *> >::_Vector_iterator() {}
#endif
class Text_v1512_00533ed0 {
public:
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_04;
    CYString m_08;
};
class CyXml::Element {
public:
    virtual ~Element();
    virtual bool V1();
    virtual bool V2(CyXml::Element *child) = 0;
#if VERSION > 8
    virtual void v0c() = 0;
#endif
    virtual std::vector<CyXml::Element *> *Children() = 0;
    virtual CyXml::Element *V4(const char *name, int skip) = 0;
    virtual CyXml::Element *V5(const char *name, int skip);
#if VERSION > 8
    virtual void v1c() = 0;
#endif
    virtual std::vector<CyXml::Attribute *> *Attributes() = 0;
    CYString m_04;
    Text_v1512_00533ed0 m_08;
};
#if VERSION > 8
static
#endif
int FUN_v1512_0052e910(const CYString &s, Class_004c0630 *file);

// Writes a node with its attributes, its text and all below it.
#if VERSION > 8
// (FITTED: no copies of these; the program has no free places for them)
template <> __declspec(dllimport) __forceinline std::_Vector_iterator<CyXml::Element *, std::allocator<CyXml::Element *> >::_Vector_iterator() {}
#endif
// FUNCTION v1512 0x0052e6e0
int FUN_v1512_0052e6e0(CyXml::Element *node, Class_004c0630 *file, int indent)
#if VERSION > 8
{
    int i;
    i = indent;
    while (i != 0) {
        i--;
        file->FUN_004c0930("\t");
    }
    file->FUN_004c0930("<");
    CYString name(node->m_04);
    FUN_v1512_0052e910(name, file);
    std::vector<CyXml::Attribute *> *attributes = node->Attributes();
    if (attributes != 0 && attributes->size() != 0) {
        std::vector<CyXml::Attribute *>::iterator it;
        for (it = attributes->begin(); it != attributes->end(); ++it) {
            if (!(*it)->Hidden()) {
                file->FUN_004c0930(" ");
#if VERSION > 8
                const CYString &title = (*it)->Name();     // FITTED: the reference
                CYString s(title);
#else
                CYString s((*it)->Name());
#endif
                FUN_v1512_0052e910(s, file);
                file->FUN_004c0930("=\"");
                s = (*it)->Value();
                FUN_v1512_0052e910(s, file);
                file->FUN_004c0930("\"");
            }
        }
    }
    CYString text(node->m_08.FUN_00533ff0());
    std::vector<CyXml::Element *> *children = node->Children();
    if (text.length() == 0 && (children == 0 || children->size() == 0)) {
        file->FUN_004c0930("/>\r\n");
    } else {
    file->FUN_004c0930(">");
    if (text.length() != 0)
        FUN_v1512_0052e910(text, file);
    if (children != 0 && children->size() > 0) {
        file->FUN_004c0930("\r\n");
        std::vector<CyXml::Element *>::iterator it;
        for (it = children->begin(); it != children->end(); ++it)
            FUN_v1512_0052e6e0(*it, file, indent + 1);
        i = indent;
        while (i != 0) {
            i--;
            file->FUN_004c0930("\t");
        }
    }
    file->FUN_004c0930("</");
    FUN_v1512_0052e910(name, file);
    file->FUN_004c0930(">\r\n");
    }
    return file->FUN_004c0630();
}
#else
{
    int i;
    for (i = indent; i != 0; i--)
        file->FUN_004c0930("\t");
    file->FUN_004c0930("<");
    CYString name(node->m_04);
    FUN_v1512_0052e910(name, file);
    std::vector<CyXml::Attribute *> *attributes = node->Attributes();
    if (attributes != 0 && attributes->size() != 0) {
        for (std::vector<CyXml::Attribute *>::iterator it = attributes->begin(); it != attributes->end(); ++it) {
            if (!(*it)->Hidden()) {
                file->FUN_004c0930(" ");
                CYString s((*it)->Name());
                FUN_v1512_0052e910(s, file);
                file->FUN_004c0930("=\"");
                s = (*it)->Value();
                FUN_v1512_0052e910(s, file);
                file->FUN_004c0930("\"");
            }
        }
    }
    file->FUN_004c0930(">");
    CYString text(node->m_08.FUN_00533ff0());
    if (text.length() != 0)
        FUN_v1512_0052e910(text, file);
    std::vector<CyXml::Element *> *children = node->Children();
    if (children != 0) {
        file->FUN_004c0930("\r\n");
        for (std::vector<CyXml::Element *>::iterator it = children->begin(); it != children->end(); ++it)
            FUN_v1512_0052e6e0(*it, file, indent + 1);
        for (i = indent; i != 0; i--)
            file->FUN_004c0930("\t");
    }
    file->FUN_004c0930("</");
    FUN_v1512_0052e910(name, file);
    file->FUN_004c0930(">\r\n");
    return file->FUN_004c0630();
}
#endif

// Writes a text; the three characters that mean something get their names.
// FUNCTION v1512 0x0052e910
#if VERSION > 8
static
#endif
int FUN_v1512_0052e910(const CYString &s, Class_004c0630 *file)
{
    int i = 0;
    int n = s.length();
    while (n--) {
#if VERSION > 8
        CYChar c = CHAR_AT(s, i);
#else
        CYChar c;
        c = CHAR_AT(s, i);
#endif
        if (c == '<')
            file->FUN_004c0930("&lt;");
        else if (c == '>')
            file->FUN_004c0930("&gt;");
        else if (c == '&')
            file->FUN_004c0930("&amp;");
        else
            file->FUN_v1512_004eeeb0(c.wide);
        i++;
    }
    return file->FUN_004c0630();
}
#endif

#else
// FUNCTION 0x00538380
void LoadFromXml(const CYString &path, Manager_00538370 *handler)
{
    static char bytes[400000];
    static Parser xmlParser;
    CYString name(path);
    RWFile file(name, "rb");
    if (file.isValid() && !file.Error()) {
        file.Read(bytes);
        try {
            xmlParser.FUN_00538110(bytes, strlen(bytes));
            Class_005340b0 *root = xmlParser.GetRoot();
            if (handler->V1())
                FUN_00538370()->V2(root);
            else
                handler->V2(root);
        } catch (CyXml::Exception &e) {
            int line = e.line;
            FUN_004bbce0("Error Reading Xml file %s at line %d", path.data(), line);
        }
    } else {
        FUN_004bbce0("Could not open xml file %s", name.data());
    }
}

#include <iostream>
#endif

#if VERSION > 8
inline bool SameText(const CYString &a, const char *b) { return a == b; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0050e5e0 {
    int Get() const;
    int m_00;
};
// FUNCTION v902 0x0050e5e0
int Part_v902_0050e5e0::Get() const
{
    if (0) LoadFromXml(*(CYString *)0, 0);      // (no code; FITTED: the function comes a round later)
    return m_00;
}
#endif
