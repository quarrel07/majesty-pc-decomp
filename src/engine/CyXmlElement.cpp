// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj347 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x0066d430 ??0Attribute@CyXml@@QAE@XZ
// AT v1522 0x0066d450 ?V1@Attribute@CyXml@@UAEAAVCYString@@XZ
// AT v1522 0x0066d460 ?V2@Attribute@CyXml@@UAEAAVCYString@@XZ
// AT v1522 0x0066d490 ??0AttributeNull@CyXml@@QAE@XZ
// AT v1522 0x0066e7f0 ?Append@Element@CyXml@@QAEXABVCYString@@@Z
// AT v1522 0x0066f780 ?V4@ElementTag@CyXml@@UAEPAVElement@2@PBDH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532cda ??H@YA?AVRWCString@@ABV0@0@Z
// AT 0x00532ce0 ??H@YA?AVRWCString@@ABV0@PBD@Z
// AT 0x00532cf2 ??0RWCString@@QAE@D@Z
// AT 0x006005d0 ??H@YA?AVRWCString@@PBDABV0@@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION > 8
#include <wchar.h>
#include <windows.h>
#include <shlobj.h>
#include <tchar.h>
#include <vector>            // FITTED: the order of the functions
#endif
#if VERSION > 7
#include <limits>            // FITTED: the order of the initializers
#include <complex>           // FITTED
#include <vector>            // FITTED
#endif
#include <iostream>
#include <vector>
#include <string.h>
#if VERSION > 8
#include "cglib/CYString.h"        // (in the precompiled part: its functions come late)
#endif
#include "common/angle.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26 && VERSION <= 7
#include "engine/CyXmlElement.h"
#endif

// Rogue Wave's string class; its members are in the program's own library code.
class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    RWCString(char c);
    RWCString(const RWCString &s);
    ~RWCString();
    RWCString &operator=(const RWCString &s);
    RWCString &replace(unsigned pos, unsigned n, const char *s, unsigned ln);
    enum caseCompare { exact, ignoreCase };
    int compareTo(const RWCString &s, caseCompare cmp = exact) const;
    operator const char *() const { return data_; }
    unsigned length() const { return ((const unsigned *)data_)[-1]; }
    RWCString &operator+=(const RWCString &s) { return replace(length(), 0, s.data_, s.length()); }
    RWCString &append(const char *s) { return replace(length(), 0, s, strlen(s)); }
    RWCString &operator+=(const char *s) { return append(s); }
    char *data_;
};
CYString operator+(const CYString &a, const CYString &b);
CYString operator+(const CYString &a, const char *b);
CYString operator+(const char *a, const CYString &b);

extern "C" char *__cdecl FUN_005f593e(int value, char *buf, int radix);
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

#if VERSION < V1_0_0_26 || VERSION > 7
#include "engine/CyXmlElement.h"
#endif

// A name with a counter that is added to it.
class Class_00533ed0 {
public:
    Class_00533ed0();
    void FUN_00533f20(const CYString &s);
    void FUN_00533f40(const CYString &s);
    void FUN_00533f50(char c);
    void FUN_00533fc0(const int &n);
    void FUN_00533fe0(const int &n);
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Class_00534640_Visitor {
public:
    virtual void V0();
    virtual void V1(CyXml::Element *node);
};

typedef std::vector<CyXml::Attribute *> AttrList;
#if VERSION > 8
typedef AttrList::iterator AIv;
#endif
int FUN_00535580();
void FUN_00535570(const int &v);

// A node of the tree: a name, a value and its full name; the derived classes keep the attributes and children.
class CyXml::Element {
public:
    Element();
    Element(const CYString &name);
    virtual ~Element();
    virtual bool V1();
    virtual bool V2(CyXml::Element *child) = 0;
    virtual std::vector<CyXml::Element *> *V3() = 0;
#if VERSION > 8
    virtual const std::vector<CyXml::Element *> *V3() const = 0;
#endif
    virtual CyXml::Element *V4(const char *name, int skip) = 0;
#if VERSION > 8
    virtual const CyXml::Element *V4(const char *name, int skip) const = 0;
#endif
    virtual CyXml::Element *V5(const char *name, int skip);
    virtual AttrList *V6() = 0;
    virtual CyXml::Attribute *V7(const char *name) = 0;
#if VERSION > 8
    virtual const CyXml::Attribute *V7(const char *name) const = 0;
#endif
    virtual void V8(const CYString &name, const CYString &value) = 0;
    virtual void V9(Class_00534640_Visitor *v);
    CYString FUN_005341b0(int indent);
    CyXml::Element *FUN_00535250(const char *name, int skip);
    CYString m_04;
    Class_00533ed0 m_08;
#if VERSION > 8
    void Append(const CYString &s)        // (the name is ours)
    {
        m_08.FUN_00533f20(s);
    }
#endif
};

#if VERSION >= V1_0_0_26 && VERSION <= 8
inline bool SameText(const CYString &a, const char *b)
{
    return a.compareTo(b, CYString::exact) == 0;
}
#endif

// The place in a vector of nodes. The older versions write the pointer it is there: named as the vector's, it moves functions.
#if VERSION > 8
typedef std::vector<CyXml::Element *>::iterator ElementIter;
#else
typedef CyXml::Element **ElementIter;
#endif

// A node that keeps attributes and children.
class CyXml::ElementTag : public CyXml::Element {
public:
    ElementTag(const CYString &name);
    virtual ~ElementTag();
    virtual bool V2(CyXml::Element *child);
    virtual std::vector<CyXml::Element *> *V3();
#if VERSION > 8
    virtual const std::vector<CyXml::Element *> *V3() const;
#endif
    virtual CyXml::Element *V4(const char *name, int skip);
#if VERSION > 8
    virtual const CyXml::Element *V4(const char *name, int skip) const;
#endif
    virtual CyXml::Element *V5(const char *name, int skip);
    virtual AttrList *V6();
    virtual CyXml::Attribute *V7(const char *name);
#if VERSION > 8
    virtual const CyXml::Attribute *V7(const char *name) const;
#endif
    virtual void V8(const CYString &name, const CYString &value);
    bool FUN_00534a90(const char *name, ElementIter *it);
    AttrList m_14;
    std::vector<CyXml::Element *> m_24;
};

// A node without attributes or children.
class CyXml::ElementSimple : public CyXml::Element {
public:
    ElementSimple(const CYString &name);
    virtual bool V2(CyXml::Element *child);
    virtual std::vector<CyXml::Element *> *V3();
#if VERSION > 8
    virtual const std::vector<CyXml::Element *> *V3() const;
#endif
    virtual CyXml::Element *V4(const char *name, int skip);
#if VERSION > 8
    virtual const CyXml::Element *V4(const char *name, int skip) const;
#endif
    virtual AttrList *V6();
    virtual CyXml::Attribute *V7(const char *name);
#if VERSION > 8
    virtual const CyXml::Attribute *V7(const char *name) const;
#endif
    virtual void V8(const CYString &name, const CYString &value);
};

#if VERSION <= 8
class CyXml::ElementComment : public CyXml::ElementSimple {
public:
    ElementComment(const CYString &text);
};
#endif

// The null node.
class CyXml::ElementNull : public CyXml::ElementSimple {
public:
    ElementNull();
    virtual bool V1();
};

CyXml::ElementNull gK_00698d98;
CyXml::AttributeNull gA_00698db8;

#if VERSION > 8
class CyXml::ElementComment : public CyXml::ElementSimple {
public:
    ElementComment(const CYString &text);
};
#endif

#if VERSION <= 8
// FUNCTION 0x00533d10
inline CyXml::AttributeNull::AttributeNull()
{
}
#endif

CYString gO_00698db0;
CyXml::Element &gO_00698db4 = gK_00698d98;
CyXml::Attribute &gD_00698dbc = gA_00698db8;
CYString &gW_00698dac = gO_00698db0;

// FUNCTION 0x00533db0
CyXml::AttributeLeaf::AttributeLeaf(const CYString &name, const CYString &value)
    : m_04(name), m_08(value)
{
}

#if VERSION > 8
// FUNCTION v1522 0x0066e120
void CyXml::AttributeLeaf::SetValue(const CYString &value)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    m_08 = value;
}
#endif

// FUNCTION 0x00533ed0
Class_00533ed0::Class_00533ed0()
    : m_04(0)
{
}

// FUNCTION 0x00533f20
void Class_00533ed0::FUN_00533f20(const CYString &s)
{
    m_00 += s;
}

// FUNCTION 0x00533f40
void Class_00533ed0::FUN_00533f40(const CYString &s)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    m_00 = s;
}

// FUNCTION 0x00533f50
void Class_00533ed0::FUN_00533f50(char c)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
#if VERSION >= V1_0_0_26
    m_00 += CYChar((unsigned char)c);
#else
    CYString t(c);
    m_00 += t;
#endif
}

// FUNCTION 0x00533fc0
void Class_00533ed0::FUN_00533fc0(const int &n)
{
    m_04 += n;
}

// FUNCTION 0x00533fe0
void Class_00533ed0::FUN_00533fe0(const int &n)
{
    m_04 = n;
}

// FUNCTION 0x00533ff0
CYString &Class_00533ed0::FUN_00533ff0()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
#endif
    if (m_04) {
        char buf[28];
        m_08 = m_00 + CYString(FUN_005f593e(m_04, buf, 10));
    } else {
        m_08 = m_00;
    }
    return m_08;
}

// FUNCTION 0x005340b0
CyXml::Element::Element()
{
}

// FUNCTION 0x00534140
CyXml::Element::Element(const CYString &name)
    : m_04(name)
{
}

// FUNCTION 0x005341b0
CYString CyXml::Element::FUN_005341b0(int indent)
{
    CYString out;
    CYString pad;
#if VERSION > 8
    for (int i = 0; i < indent; i++) {
#else
    for (int i = indent; i > 0; i--) {
#endif
#if VERSION >= V1_0_0_26
        pad += "   ";
#else
        size_t n = strlen("   ");
        pad.replace(pad.length(), 0, "   ", n);
#endif
    }
    std::vector<CyXml::Element *> *kids = V3();
    if (kids != 0) {
        out += pad + "<" + m_04 + "=\"" + m_08.FUN_00533ff0() + "\">";
        for (std::vector<CyXml::Element *>::iterator it = kids->begin(); it < kids->end(); ++it)
            out += "\n" + (*it)->FUN_005341b0(indent + 1);
        out += "\n" + pad + "</" + m_04 + ">";
    } else {
        out += pad + "<" + m_04 + "=\"" + m_08.FUN_00533ff0() + "\"/>";
    }
    return out;
}

// FUNCTION 0x00534640
void CyXml::Element::V9(Class_00534640_Visitor *v)
{
    v->V1(this);
    std::vector<CyXml::Element *> *kids = V3();
    if (kids) {
        for (std::vector<CyXml::Element *>::iterator it = kids->begin(); it != kids->end(); ++it)
            (*it)->V9(v);
    }
}

// FUNCTION 0x00534680
CyXml::Element::~Element()
{
}

// FUNCTION 0x005346f0
bool CyXml::Element::V1()
{
    return false;
}

// FUNCTION 0x00534700
CyXml::Element *CyXml::Element::V5(const char *name, int skip)
{
    return &gK_00698d98;
}

// FUNCTION 0x00534710
CyXml::ElementTag::ElementTag(const CYString &name)
    : Element(name)
{
}

// FUNCTION 0x005347c0
CyXml::ElementTag::~ElementTag()
{
    for (AttrList::iterator a = m_14.begin(); a < m_14.end(); ++a)
        delete *a;
    for (std::vector<CyXml::Element *>::iterator c = m_24.begin(); c < m_24.end(); ++c)
        delete *c;
}

// FUNCTION 0x005348b0
bool CyXml::ElementTag::V2(CyXml::Element *child)
{
    m_24.push_back(child);
    return true;
}

// FUNCTION 0x00534a70
std::vector<CyXml::Element *> *CyXml::ElementTag::V3()
{
    if (m_24.empty())
        return 0;
    return &m_24;
}

#if VERSION > 8
// FUNCTION v1522 0x0066e870
const std::vector<CyXml::Element *> *CyXml::ElementTag::V3() const
{
    if (m_24.empty())
        return 0;
    return &m_24;
}
#endif

// FUNCTION 0x00534a90
bool CyXml::ElementTag::FUN_00534a90(const char *name, ElementIter *it)
{
    while (*it < m_24.end()) {
#if VERSION > 8
        const CYString &s = (**it)->m_04;
        if (s.compareTo(name, CYString::exact) == 0)
#elif VERSION >= V1_0_0_26
        if (SameText((**it)->m_04, name))
#else
        if (FUN_005e9e30((**it)->m_04, name) == 0)
#endif
            return true;
        ++*it;
    }
    return false;
}

#if VERSION > 8
// (FITTED: no copies of these; the program has no free places for them)
template <> __declspec(dllimport) __forceinline std::_Vector_iterator<CyXml::Element *, std::allocator<CyXml::Element *> >::_Vector_iterator() {}
#endif
#if VERSION > 8
// FUNCTION v1522 0x0066f780
#else
// FUNCTION 0x00534ae0
#endif
CyXml::Element *CyXml::ElementTag::V4(const char *name, int skip)
{
#if VERSION > 8
    std::vector<CyXml::Element *>::iterator it;
    it = m_24.begin();
#else
    std::vector<CyXml::Element *>::iterator it = m_24.begin();
#endif
    for (int i = 0; i < skip; i++) {
        if (!FUN_00534a90(name, &it))
            return &gO_00698db4;
        ++it;
    }
#if VERSION > 8
    if (!FUN_00534a90(name, &it))
        return &gO_00698db4;
    return *it;
#else
    if (FUN_00534a90(name, &it))
        return *it;
    return &gO_00698db4;
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x0066f840
const CyXml::Element *CyXml::ElementTag::V4(const char *name, int skip) const
{
    ElementTag *t = (ElementTag *)this;     // FITTED: the search takes the other iterator
    std::vector<CyXml::Element *>::iterator it = t->m_24.begin();
    for (int i = 0; i < skip; i++) {
        if (!t->FUN_00534a90(name, &it))
            return &gO_00698db4;
        ++it;
    }
    if (!t->FUN_00534a90(name, &it))
        return &gO_00698db4;
    return *it;
}
#endif

// FUNCTION 0x00534b60
CyXml::Element *CyXml::ElementTag::V5(const char *name, int skip)
{
    std::vector<CyXml::Element *>::iterator it = m_24.begin();
    for (int i = 0; i < skip; i++) {
        if (!FUN_00534a90(name, &it))
            return &gO_00698db4;
        ++it;
    }
#if VERSION > 8
    if (!FUN_00534a90(name, &it))
        return &gO_00698db4;
    CyXml::Element *n = *it;
    m_24.erase(it);
    return n;
#else
    if (FUN_00534a90(name, &it)) {
        CyXml::Element *n = *it;
        m_24.erase(it);
        return n;
    }
    return &gO_00698db4;
#endif
}

// FUNCTION 0x00534c10
AttrList *CyXml::ElementTag::V6()
{
    if (m_14.empty())
        return 0;
    return &m_14;
}

#if VERSION <= 8
// FUNCTION 0x00534c30
CyXml::Attribute *CyXml::ElementTag::V7(const char *name)
{
    for (AttrList::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it)->V1().compareTo(CYString(name), CYString::ignoreCase) == 0)
            return *it;
    }
    return &gD_00698dbc;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x006700c0
CyXml::Attribute *CyXml::ElementTag::V7(const char *name)
{
    struct { const void *m_00; CyXml::Attribute **m_04; } none = {0, 0};          // (FITTED: an empty iterator, made without the constructor that has no place in the program)
    AttrList::iterator &it = (AttrList::iterator &)none;
    for (it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it)->V1().compareTo(CYString(name), CYString::ignoreCase) == 0)
            return *it;
    }
    return &gD_00698dbc;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0066f900
const CyXml::Attribute *CyXml::ElementTag::V7(const char *name) const
{
    for (AttrList::const_iterator it = m_14.begin(); it != m_14.end(); it++) {
        if ((*it)->V1().compareTo(CYString(name), CYString::ignoreCase) == 0)
            return *it;
    }
    return &gD_00698dbc;
}
#endif

// FUNCTION v1522 0x00670a80
// FUNCTION 0x00534ce0
void CyXml::ElementTag::V8(const CYString &name, const CYString &value)
{
#if VERSION > 8
    for (AttrList::iterator it = m_14.begin(); it != m_14.end(); ++it) {
        if ((*it)->V1().compareTo(name, CYString::ignoreCase) == 0) {
            (*it)->SetValue(value);
            return;
        }
    }
#endif
    m_14.push_back(new CyXml::AttributeLeaf(name, value));
}

// FUNCTION 0x00534ed0
void CyXml::ElementSimple::V8(const CYString &name, const CYString &value)
{
}

// FUNCTION 0x00534ee0
CyXml::ElementSimple::ElementSimple(const CYString &name)
    : Element(name)
{
}

// FUNCTION 0x00534fe0
bool CyXml::ElementSimple::V2(CyXml::Element *child)
{
    return false;
}

// FUNCTION 0x00534ff0
std::vector<CyXml::Element *> *CyXml::ElementSimple::V3()
{
    return 0;
}

#if VERSION > 8
// FUNCTION v1522 0x0066d940
const std::vector<CyXml::Element *> *CyXml::ElementSimple::V3() const
{
    return 0;
}
#endif

// FUNCTION 0x00535000
CyXml::Element *CyXml::ElementSimple::V4(const char *name, int skip)
{
    return &gO_00698db4;
}

#if VERSION > 8
// FUNCTION v1522 0x0066d960
const CyXml::Element *CyXml::ElementSimple::V4(const char *name, int skip) const
{
    return &gO_00698db4;
}
#endif

// FUNCTION 0x00535010
AttrList *CyXml::ElementSimple::V6()
{
    return 0;
}

// FUNCTION 0x00535020
CyXml::Attribute *CyXml::ElementSimple::V7(const char *name)
{
    return &gD_00698dbc;
}

#if VERSION > 8
// FUNCTION v1522 0x0066d990
const CyXml::Attribute *CyXml::ElementSimple::V7(const char *name) const
{
    return &gD_00698dbc;
}
#endif

// FUNCTION 0x00535030
CyXml::ElementComment::ElementComment(const CYString &text)
    : ElementSimple("!")
{
#if VERSION > 8
    Append(text);
#else
    m_08.FUN_00533f20(text);
#endif
}

// FUNCTION 0x00535180
CyXml::ElementNull::ElementNull()
    : ElementSimple("")
{
}

#if VERSION > 8
// FUNCTION 0x00535240
bool CyXml::ElementNull::V1()
{
    return true;
}

// (nothing calls it; whose it is: NOT KNOWN)
#endif

#if VERSION <= 8
// FUNCTION 0x00535240
bool CyXml::ElementNull::V1()
{
    return true;
}
#endif

// FUNCTION 0x00535250
CyXml::Element *CyXml::Element::FUN_00535250(const char *name, int skip)
{
    CyXml::Element *n = V4(name, skip);
    if (n->V1() && !FUN_00535580())
        V2(new CyXml::ElementTag(name));
    return V4(name, skip);
}
