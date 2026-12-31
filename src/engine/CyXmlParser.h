// The reader of a text in XML's form (src/engine/CyXmlParser.cpp) and the classes it makes, as far as it uses them. From 1.0.0.26 on they stand
// in a header of the precompiled part: the functions of the last block come last in the object.
#ifndef OBJ_005382D0_H
#define OBJ_005382D0_H
#include "common/version.h"

class CyXml {
public:
    class Exception {
    public:
        int line;
        int col;
    };
#if VERSION > 7
    class Element;
    class Attribute;
#endif
    class Parser;     // (the type information of 1.1.0.7 gives the name)
};

typedef CyXml::Parser Parser;

// Attribute objects (declared in CyXmlElement.cpp; only what is used here).
class Class_00533cf0 {
public:
    virtual ~Class_00533cf0();
    int m_pad[1];
};

class Class_00533db0 : public Class_00533cf0 {
public:
    Class_00533db0(const CYString &name, const CYString &value);
    int m_pad2[1];
#if VERSION >= V1_0_0_26
    char v26_0c[0x10];
#endif
};

// A name and a text accumulator (declared in CyXmlElement.cpp; only what is used here).
class Class_00533ed0 {
public:
    void FUN_00533f20(const CYString &s);
    void FUN_00533f50(char c);
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Class_005340b0 {
public:
    virtual ~Class_005340b0();
    virtual bool V1();
    virtual bool V2(Class_005340b0 *child);
    CYString FUN_005341b0(int indent);
    const CYString &GetName() const { return m_04; }
    Class_00533ed0 &GetText() { return m_08; }
    CYString m_04;
    Class_00533ed0 m_08;
};

// The comment node; the constructor is in CyXmlElement.cpp.
class Class_00535030 : public Class_005340b0 {
public:
    Class_00535030(const CYString &text);
};

// An element node: its attribute vector is used here.
class Class_00534710 : public Class_005340b0 {
public:
    Class_00534710(const CYString &name);
    virtual ~Class_00534710();
#if VERSION > 8
    std::vector<CyXml::Attribute *> m_14;           // (one copy of the vector's functions for all files)
#else
    std::vector<Class_00533cf0 *> m_14;
#endif
    std::vector<Class_005340b0 *> m_24;
};


class Class_005362d0 {
public:
    void FUN_005362d0(CYString &dest, int trim);
    Parser *m_00;
    const char *m_04;
    int m_08[2];
    Class_005362d0() {}
    inline Class_005362d0(Parser *s);
    inline void Restore();
    inline void Set(const char *p);
};

#if VERSION > 8         // the character tests under the names of GuidText.cpp
inline bool IsDigit_v1522(char c)
{
    return c >= '0' && c <= '9';
}
inline bool IsHex_v1522(char c)
{
    return IsDigit_v1522(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}
inline int Hex_v1522(char c)
{
    if (IsDigit_v1522(c))
        return c - '0';
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    return c - 'A' + 10;
}
#define IsDigit IsDigit_v1522
#define IsHex IsHex_v1522
#define HexVal Hex_v1522
#endif
class CyXml::Parser {
public:
    Parser();
    virtual ~Parser();
    void FUN_00535650();
    char FUN_00535670();
    void FUN_005356c0();
    bool FUN_005356e0(const char *s);
    bool FUN_00535750(const char *s);
    bool FUN_005357f0(int *out);
    bool FUN_005359e0(char c);
    bool FUN_00535a50();
    bool FUN_00536b60(char *out);
    bool FUN_005379a0(Class_005340b0 *parent);
    void FUN_00537b40(Class_00534710 *elem);
    Class_00534710 *FUN_00537e00();
    Class_005340b0 *FUN_00537f40();
    Class_005340b0 *FUN_00538110(const char *buf, int len);
    bool FUN_00537760(Class_005340b0 *elem);
    bool FUN_005373c0(Class_005340b0 *node);
    Class_00534710 *FUN_00537580();
    bool FUN_005371d0(Class_00534710 *elem);
    bool FUN_00536ee0(CYString &out);
    bool FUN_00536480();
    bool FUN_00536080(CYString &out);
    bool FUN_00535cd0();
    bool FUN_00535ef0();
    bool FUN_00535b10(const char *name);
    bool FUN_00536660();
    bool FUN_00536340(CYString &out);
    bool FUN_00536a50(CYString &out);
    void FUN_00536780();
    Class_00535030 *FUN_00536840();
    bool FUN_005358c0(int *out);
#if VERSION <= 8
    static bool IsName(char c);
#endif
#if VERSION <= 8
    static bool IsHex(char c);
    static int HexVal(char c);
#endif
    bool FUN_00538280(const CYString &name, char *out);

#if VERSION > 8         // (FITTED: no copy of it here: at its place stands 006322e0, obj481's own)
    __declspec(dllimport) __forceinline inline const char *GetPos() const { return m_08; }
#else
    inline const char *GetPos() const { return m_08; }
#endif
#if VERSION <= 8
    static inline bool IsDigit(char c)
    {
        return c >= '0' && c <= '9';
    }
    static inline bool IsAlpha(char c)
    {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }
#endif
#if VERSION > 8         // (IsUpper would leave a copy the program has not)
    // AT v1522 0x006a0520 ?IsWs@Parser@CyXml@@SA_ND@Z
    static inline bool IsWs(char c)
    {
        return c == ' ' || c == '\t' || c == '\r' || c == '\n';
    }
    // AT v1522 0x006a0540 ?IsAlpha@Parser@CyXml@@SA_ND@Z
    static inline bool IsAlpha(char c)
    {
        return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
    }
    // AT v1522 0x006a0560 ?IsAlnum@Parser@CyXml@@SA_ND@Z
    static inline bool IsAlnum(char c)
    {
        return IsAlpha(c) || IsDigit(c);
    }
    // AT v1522 0x006a0590 ?IsName@Parser@CyXml@@SA_ND@Z
    static inline bool IsName(char c)
    {
        return IsAlnum(c) || c == '_' || c == '.' || c == ':' || c == '-';
    }
#define IsUpper(c) ((unsigned char)((c) - 'A') <= 'Z' - 'A')
#else
    static inline bool IsUpper(char c)
    {
        return c >= 'A' && c <= 'Z';
    }
#endif
    static inline int ToLower(char c)
    {
#if VERSION > 8
        if (c >= 'A' && c <= 'Z')
#else
        if (IsUpper(c))
#endif
            return c + 32;
        return c;
    }
    static inline bool IsChar(char c)
    {
        return c == '\t' || c == '\n' || c == '\r' || c >= ' ';
    }
#if VERSION <= 8
    static inline bool IsWs(char c)
    {
        return c == ' ' || c == '\t' || c == '\r' || c == '\n';
    }
#endif

    Class_005340b0 *GetRoot() const { return m_1c.get(); }
#if VERSION > 7
    void Start_v1512(const char *buf, int len);
    Class_005340b0 *Take_v1512() { return m_1c.release(); }
#endif
    const char *m_04;
    const char *m_08;
    const char *m_0c;
    int m_10;
    int m_14;
    CYString m_18;
    std::auto_ptr<Class_005340b0> m_1c;
};

#if VERSION > 8         // (nothing calls these; whose they are: NOT KNOWN; their place is by the order: FITTED)
struct Small_v1522_006a0610 {
    void f(char c);
    char pad00[0x10];
    Class_00533ed0 m_10;
};

// FUNCTION v1522 0x006a0610
void Small_v1522_006a0610::f(char c)
{
    m_10.FUN_00533f50(c);
}

struct Small_v1522_006a0620 {
    Small_v1522_006a0620(int a, int b);
    int m_00;
    int m_04;
};

// FUNCTION v1522 0x006a0620
Small_v1522_006a0620::Small_v1522_006a0620(int a, int b) : m_00(a), m_04(b)
{
}

struct Part_v1522_006a0640 {
    int Get() const;
    int m_00;
};

// FUNCTION v1522 0x006a0640
int Part_v1522_006a0640::Get() const
{
    return m_00;
}
#endif

inline Class_005362d0::Class_005362d0(Parser *s) : m_00(s), m_04(s->m_08)
{
}
inline void Class_005362d0::Set(const char *p)
{
    m_04 = p;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (and in the editor this one: the copy at 0044fb00)
class NameGeneratorIMP;
class NameGenerator {
public:
    void Set(NameGeneratorIMP *p) { m_04 = p; }
    int m_00;
    NameGeneratorIMP *m_04;
};
#endif
#if VERSION > 8         // (FITTED: Set has no free place under its own name; this one, of 001_2, has the same bytes)
class GplDebugView_BaseController;
class GplDebugView_GetViewAboveVisitor {
public:
    void Of(GplDebugView_BaseController *c) { m_04 = c; }
    int m_00;
    GplDebugView_BaseController *m_04;
};
#endif
inline void Class_005362d0::Restore()
{
    m_00->m_08 = m_04;
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_006a0680 {
    void f();
    int *m_00;
    int m_04;
};

// FUNCTION v1522 0x006a0680
void Small_v1522_006a0680::f()
{
    m_04 = m_00[2];
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x00536e80
inline bool CyXml::Parser::IsHex(char c)
{
    return IsDigit(c) || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

// FUNCTION 0x00536eb0
inline int CyXml::Parser::HexVal(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    return c - 'A' + 10;
}

#endif
#if VERSION <= 8
// FUNCTION 0x00536290
inline bool CyXml::Parser::IsName(char c)
{
    return IsAlpha(c) || IsDigit(c) || c == '_' || c == '.' || c == ':' || c == '-';
}
#endif

// FUNCTION 0x005362d0
inline void Class_005362d0::FUN_005362d0(CYString &dest, int trim)
{
    dest = CYString(m_04, m_00->m_08 - m_04 - trim);
}
#endif

#endif
