// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj351 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x006fa888 ?_Nil@?$_Tree@PAVClass_0053a2b0@@PAV1@U_Kfn@?$set@PAVClass_0053a2b0@@U?$rw_deref_compare@U?$less@VClass_0053a2b0@@@std@@VClass_0053a2b0@@@@V?$allocator@PAVClass_0053a2b0@@@std@@@std@@U?$rw_deref_compare@U?$less@VClass_0053a2b0@@@std@@VClass_0053a2b0@@@@V?$allocator@PAVClass_0053a2b0@@@4@@std@@1PAU_Node@12@A
// AT 0x006fa88c ?_Nilrefs@?$_Tree@PAVClass_0053a2b0@@PAV1@U_Kfn@?$set@PAVClass_0053a2b0@@U?$rw_deref_compare@U?$less@VClass_0053a2b0@@@std@@VClass_0053a2b0@@@@V?$allocator@PAVClass_0053a2b0@@@std@@@std@@U?$rw_deref_compare@U?$less@VClass_0053a2b0@@@std@@VClass_0053a2b0@@@@V?$allocator@PAVClass_0053a2b0@@@4@@std@@1IA
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
#if VERSION > 7 && VERSION <= 8
#include <tchar.h>   // FITTED: the order of the initializers
#include "rw/regexp.h"
#endif
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "rw/cstring.h"
#include "rw/tpset.h"
#include "cglib/CYString.h"
#include "engine/NamedColors.h"
#if VERSION > 8
#include <stddef.h>               // (the precompiled part reaches to here)
#endif

// FUNCTION 0x0053a2b0
Class_0053a2b0::Class_0053a2b0(const unsigned *rgba, const CYString &name)
{
#if VERSION > 8
    Set_0053a450(rgba, name);
#else
    m_00 = *rgba;
    m_04 = name;
#endif
}

// FUNCTION 0x0053a310
Class_0053a2b0::Class_0053a2b0(unsigned r, unsigned g, unsigned b, unsigned a)
{
#if VERSION > 8
    Color(r, g, b, a);
#else
    m_00 = (((a << 8 | b) << 8 | g) << 8) | r;
#endif
}

// FUNCTION 0x0053a350
Class_0053a2b0::Class_0053a2b0(unsigned r, unsigned g, unsigned b, unsigned a, const CYString &name)
{
#if VERSION > 8
    Set_0053a470(r, g, b, a, name);
#else
    m_00 = (((a << 8 | b) << 8 | g) << 8) | r;
    m_04 = name;
#endif
}

// FUNCTION 0x0053a3d0
Class_0053a2b0::Class_0053a2b0(const Class_0053a2b0 &o)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    Set_0053a450(&o.m_00, o.Name());
#else
    Set_0053a450(&o.m_00, o.m_04);
#endif
#else
    m_00 = o.m_00;
    m_04 = o.m_04;
#endif
}

// FUNCTION 0x0053a430
Class_0053a2b0 &Class_0053a2b0::Assign_0053a430(const Class_0053a2b0 &o)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    Set_0053a450(&o.m_00, o.Name());
#else
    Set_0053a450(&o.m_00, o.m_04);
#endif
#else
    m_00 = o.m_00;
    m_04 = o.m_04;
#endif
    return *this;
}

// FUNCTION 0x0053a450
void Class_0053a2b0::Set_0053a450(const unsigned *rgba, const CYString &name)
{
#if VERSION > 8
    Color(rgba);
#else
    m_00 = *rgba;
#endif
    m_04 = name;
}

// FUNCTION 0x0053a470
void Class_0053a2b0::Set_0053a470(unsigned r, unsigned g, unsigned b, unsigned a, const CYString &name)
{
#if VERSION > 8
    Color(r, g, b, a);
#else
    m_00 = (((a << 8 | b) << 8 | g) << 8) | r;
#endif
    m_04 = name;
}

// FUNCTION 0x0053a4b0
CYString Class_0053a2b0::Format_0053a4b0() const
{
    char buf[5];
#if VERSION > 8
    const char *p = (const char *)&m_00;
    FUN_005e87cd(buf, "%c%c%c%c", p[0], p[1], p[2], p[3]);
#else
    FUN_005e87cd(buf, "%c%c%c%c", (char)m_00, (char)(m_00 >> 8), (char)(m_00 >> 16), (char)(m_00 >> 24));
#endif
    return CYString(buf);
}

#if VERSION <= 8
inline bool operator<(const Class_0053a2b0 &a, const Class_0053a2b0 &b)
{
    return a.m_00 < b.m_00;
}
#endif

// The colors, ordered by their four bytes.
typedef RWTPtrSet<Class_0053a2b0, std::less<Class_0053a2b0> > ColorSet;
ColorSet *gE_006fa884;

#if VERSION > 8
// FUNCTION v1522 0x005bf0f0
ColorSet::const_iterator FUN_v1522_005bf0f0()
{
    return gE_006fa884->begin();
}

// FUNCTION v1522 0x005bf110
ColorSet::const_iterator FUN_v1522_005bf110()
{
    return gE_006fa884->end();
}
#else
// FUNCTION 0x0053a510
// FUNCTION v1522 0x005bf0f0
ColorSet::iterator FUN_0053a510()
{
#if VERSION > 8
    ColorSet::iterator it;
    return it = gE_006fa884->begin();
#else
    ColorSet::iterator it = gE_006fa884->begin();
    return it;
#endif
}

// FUNCTION 0x0053a530
// FUNCTION v1522 0x005bf110
ColorSet::iterator FUN_0053a530()
{
#if VERSION > 8
    ColorSet::iterator it;
    return it = gE_006fa884->end();
#else
    return gE_006fa884->end();
#endif
}
#endif

// FUNCTION 0x0053a540
Class_0053a2b0 *FUN_0053a540(const unsigned long &rgba)
{
    Class_0053a2b0 key(rgba);
    return (Class_0053a2b0 *)gE_006fa884->find(&key);
}

// the first color (this helper is FITTED: with this level the loop below calls _Tree::begin in 1.0.0.26)
#if VERSION <= 8
inline ColorSet::iterator FirstColor() { return FUN_0053a510(); }
#endif

#if VERSION == V1_0_0_4 || VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#define NEXT(it) (it)++
#else
// a class template's member, so that _Tree::_Min is asked for one round later (this helper is FITTED: the original's order needs that round)
template <class T> struct Step {
    static void Next(T &it) { ++it; }
};
#define NEXT(it) Step<ColorSet::iterator>::Next(it)
#endif

// FUNCTION 0x0053a5d0
Class_0053a2b0 *FindColorByName_0053a5d0(const CYString &name)
{
#if VERSION > 8
    for (ColorSet::const_iterator it = FUN_v1522_005bf0f0(); it != FUN_v1522_005bf110(); it++) {
        if ((*it)->m_04.compareTo(name, CYString::ignoreCase) == 0)
            return *it;
#else
    for (ColorSet::iterator it = FirstColor(); it != FUN_0053a530(); NEXT(it)) {
        if ((*it)->Name().compareTo(name, CYString::ignoreCase) == 0)
            return *it;
#endif
    }
    return 0;
}

inline Class_0053a2b0 *FindColor(unsigned rgba)
{
    Class_0053a2b0 key(rgba);
    return (Class_0053a2b0 *)gE_006fa884->find(&key);
}

// FUNCTION 0x0053a640
Class_0053a2b0 *FUN_0053a640(const CYString &name, unsigned r, unsigned g, unsigned b, unsigned a)
{
    if (!gE_006fa884)
        gE_006fa884 = new ColorSet;
    unsigned rgba = (((a << 8 | b) << 8 | g) << 8) | r;
#if VERSION > 8
    if (!FUN_0053a540(rgba) && name.length() > 0)
        gE_006fa884->insert(new Class_0053a2b0(r, g, b, a, name));
    return FUN_0053a540(rgba);
#else
    if (!FindColor(rgba) && name.length() > 0)
        gE_006fa884->insert(new Class_0053a2b0(&rgba, name));
    return FindColor(rgba);
#endif
}

#if VERSION > 7
// Deletes every color and the table.
// FUNCTION v1512 0x0059a2a0
void FUN_v1512_0059a2a0()
{
    if (gE_006fa884)
        gE_006fa884->clearAndDestroy();
    delete gE_006fa884;
    gE_006fa884 = 0;
}
#endif
