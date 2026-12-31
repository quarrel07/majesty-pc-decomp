// CL_FLAGS: /O2 /GX /Ob2 /YX+
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x004ed290 ??0ElementTag@CyXml@@QAE@ABVCYString@@@Z
// The program's settings tree: one element, made when it is first asked for (up to 1.1.0.11 in CyXmlParser.cpp).
#include "common/version.h"
#if VERSION > 7
#include "common/angle.h"
#include <iostream>
#include "cglib/CYString.h"

namespace CyXml {
// A node that keeps attributes and children (src/engine/CyXmlElement.h).
class ElementTag {
public:
    ElementTag(const CYString &name);
    virtual ~ElementTag();
    char m_04[VERSION > 8 ? 0x58 : 0x48];
};
}

#if VERSION > 8
static CyXml::ElementTag *gA_v1512_0071c67c;
#else
CyXml::ElementTag *gA_v1512_0071c67c;
#endif

// FUNCTION 0x00538370
CyXml::ElementTag *FUN_00538370()
{
    if (gA_v1512_0071c67c == 0)
        gA_v1512_0071c67c = new CyXml::ElementTag("Root");
    return gA_v1512_0071c67c;
}

// FUNCTION v1512 0x00596280
void FUN_v1512_00596280()
{
    if (gA_v1512_0071c67c)
        delete gA_v1512_0071c67c;
    gA_v1512_0071c67c = 0;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00494d30 {
    int *At();
    char m_00[0xa8];
    int m_a8;
};
// FUNCTION v902 0x00494d30
int *Part_v902_00494d30::At()
{
    return &m_a8;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005b6760 {
    int f();
    char pad0[0x4];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005b6760
int Small_v1522_005b6760::f()
{
    return m;
}
#endif
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005b6770 {
    int f();
    char pad0[0x8];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x005b6770
int Small_v1522_005b6770::f()
{
    return m;
}
#endif
#endif
