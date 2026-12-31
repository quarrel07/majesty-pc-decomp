// A name and a value of a text in XML's form (src/engine/CyXmlElement.cpp). From 1.0.0.26 on these classes stand in a header of the precompiled
// part: their inline functions come last in the object.
#ifndef OBJ_00533BF0_H
#define OBJ_00533BF0_H
#include "common/version.h"

// The base of a name and a value, and of the null objects the lookups return when they find nothing.
#if VERSION >= V1_0_0_26
#define gW_00698dac gB_00698dac       // the name is MADE UP, for its place in .bss behind gD_00698dbc there
#endif
extern CYString &gW_00698dac;

#if VERSION > 7
#define YES_NO bool
#else
#define YES_NO int
#endif
class CyXml {
public:
    class Attribute;
    class AttributeNull;
    class AttributeLeaf;
    class Element;
    class ElementTag;
    class ElementSimple;
    class ElementComment;
    class ElementNull;
};

class CyXml::Attribute {
public:
#if VERSION > 8
    Attribute()
    {
    }
#endif
    // FUNCTION 0x00533e20
    virtual ~Attribute()
    {
    }
    // FUNCTION 0x00533cd0
    virtual CYString &V1()
    {
        return gW_00698dac;
    }
    // FUNCTION 0x00533ce0
    virtual CYString &V2()
    {
        return gW_00698dac;
    }
#if VERSION > 8
    virtual void SetValue(const CYString &value) = 0;
#endif
    virtual YES_NO V3() = 0;
};

#if VERSION < V1_0_0_26 || VERSION > 8
// The null name and value.
class CyXml::AttributeNull : public CyXml::Attribute {
public:
#if VERSION <= 8
    AttributeNull();
#endif
#if VERSION > 8
    // FUNCTION v1522 0x0066d4f0
    virtual void SetValue(const CYString &value)
    {
    }
#endif
    // FUNCTION 0x00533d20
    virtual YES_NO V3()
    {
        return true;
    }
};
#endif

// A name and a value (an attribute).
class CyXml::AttributeLeaf : public CyXml::Attribute {
public:
    AttributeLeaf(const CYString &name, const CYString &value);
#if VERSION > 8
    virtual void SetValue(const CYString &value);
#endif
    // FUNCTION 0x00533e30
    virtual YES_NO V3()
    {
        return false;
    }
#if VERSION < V1_0_0_26
    // FUNCTION 0x00533e40
    virtual CYString &V1()
    {
        return m_04;
    }
    // FUNCTION 0x00533e50
    virtual CYString &V2()
    {
        return m_08;
    }
#else
    virtual CYString &V1();
    virtual CYString &V2();
#endif
    CYString m_04;
    CYString m_08;
};

#if VERSION >= V1_0_0_26 && VERSION <= 8
// The null name and value.
class CyXml::AttributeNull : public CyXml::Attribute {
public:
    AttributeNull();
    // FUNCTION 0x00533d20
    virtual YES_NO V3()
    {
        return true;
    }
};
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x00533e40
inline CYString &CyXml::AttributeLeaf::V1()
{
    return m_04;
}

// FUNCTION 0x00533e50
inline CYString &CyXml::AttributeLeaf::V2()
{
    return m_08;
}
#endif

#endif
