// What src/engine/GE_ActionDescList.cpp uses of the files of XML's form in 1.5.2.28: the classes and functions of src/common/descfiles_v1522.h that it names,
// without the classes that src/engine/GE_ActionDescList_part.h has already.
#ifndef PART_0053EA80_XML_H
#define PART_0053EA80_XML_H
#include "common/version.h"
#include "common/modfiles_v1522.h"
#include "common/gameparts_v1522.h"
class IdNames : public std::map<CYString, unsigned, string_less_ci> {};
struct Game_v1522 {
    int m_00[8];
    IdNames m_20;
};
Game_v1522 *FUN_v1522_005c6ba0();
struct ScriptRef {
    const char *m_00;
    unsigned m_04;
    unsigned m_08;
};
struct EngineRec {
    unsigned m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    int m_1c, m_20, m_24, m_28;
    unsigned m_2c, m_30, m_34, m_38;
    ScriptRef m_3c;
};
struct DescriptionRec {
    int m_00, m_04;
    int m_08;
    int m_0c, m_10;
    EngineRec *m_14;
};
// The look-up of src/common/desctable.h without the headers of Rogue Wave: the map as RWTValMap makes it, with an allocator of the value alone.
template <class T>
class DescTable {
public:
    typedef std::map<unsigned long, T *, std::less<unsigned long>, std::allocator<T *> > ById;
    T *Rec(unsigned long id)
    {
        typename ById::iterator i = m_08.find(id);
        if (i != m_08.end())
#if VERSION > 8
            return (*i).second;
#else
            return i->second;
#endif
        return 0;
    }
    int m_00[2];
    CYString m_v1522_08;
    ById m_08;
};
bool FUN_v1522_005c4cb0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c4ee0(const CyXml::Element *in, const char *tag, int *a, int *b);
bool FUN_v1522_005c5ae0(const CyXml::Element *in, const char *tag, const NumberNames *t, unsigned *out);
bool FUN_v1522_005c5c10(const CyXml::Element *in, const char *tag, ScriptRef *out);
bool FUN_v1522_005c5cc0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6040(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c60e0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6110(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *out);
bool FUN_v1522_005c6240(const CyXml::Element *e, const char *name, int *out);
bool FUN_v1522_005c67c0(const CyXml::Element *in, const char *tag, IdNames *t, unsigned *a, unsigned *b, unsigned *c);
bool FUN_v1522_005c6c50(CyXml::Element *in, const char *tag, CyXml::Element **out);
bool FUN_v1522_005c6f00(CyXml::Element *e, const char *name, int v);
bool FUN_v1522_005c73b0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c7c50(CyXml::Element *in, const char *tag, int lo, int hi);
bool FUN_v1522_005c8030(CyXml::Element *in, const char *tag, const ScriptRef *r);
bool FUN_v1522_005c80b0(CyXml::Element *in, const char *tag, const NumberNames *t, unsigned bits);
bool FUN_v1522_005c8130(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8700(CyXml::Element *in, const char *tag, IdNames *t, unsigned a, unsigned b, unsigned c);
bool FUN_v1522_005c8c10(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8ca0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
bool FUN_v1522_005c8cd0(CyXml::Element *in, const char *tag, IdNames *t, unsigned id);
#endif
