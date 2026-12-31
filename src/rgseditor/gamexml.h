// The game's tree of XML, as far as the editor reads and writes it (src/common/modfiles_v1522.h has the rest).
#pragma once
#include <vector>
#include "rgseditor/checkedstring.h"

class Manager_00538370;
class Class_004c0630;

class Class_00533ed0 {                              // the text of a node
public:
    void FUN_00533f40(const CYString &s);
    CYString &FUN_00533ff0();
    CYString m_00;
    int m_0c;
    CYString m_10;
};

namespace CyXml {
class Attribute;
class Element;
class ElementTag;
}

class CyXml::Attribute {
public:
    virtual ~Attribute();
    virtual CYString &Name();
    virtual const CYString &Value() const;
    virtual void SetValue(const CYString &value);
    virtual bool IsNull() const;
};

class CyXml::Element {
public:
    virtual ~Element();
    virtual bool IsNull() const;
    virtual bool Add(Element *child);
    virtual const std::vector<Element *> *Children() const;
    virtual std::vector<Element *> *Children();
    // (of two functions of one name the later one stands first in the table)
    virtual Element *Child(const char *name, int skip);
    virtual const Element *Child(const char *name, int skip) const;
    virtual Element *Remove(const char *name, int skip);
    virtual void v20();
    virtual Attribute *Attr(const char *name);
    virtual const Attribute *Attr(const char *name) const;
    virtual void SetAttr(const CYString &name, const CYString &value);
    virtual void v30();

    const CYString &Name() const { return m_name; }
    Class_00533ed0 &Value() const { return const_cast<Element *>(this)->m_text; }
    void Text(const CYString &s) { m_text.FUN_00533f40(s); }

private:
    CYString m_name;
    Class_00533ed0 m_text;
};

class CyXml::ElementTag : public CyXml::Element {
public:
    ElementTag(const CYString &name);
    virtual ~ElementTag();
    int m_2c[12];
};

extern CyXml::Element &g_v1522_007db4b8;            // the node that stands for "not there"

int __cdecl LoadFromXml(const CYString &path, Manager_00538370 *to);
int __cdecl ParseBuffer(const char *text, int size, Manager_00538370 *to);
int __cdecl FUN_v1512_0052e6e0(CyXml::Element *from, Class_004c0630 *out, int depth);     // writes it
