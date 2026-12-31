// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT v1522 0x00452fe0 ??1?$RWTValOrderedVector@E@@QAE@XZ
// The mods: what a file says of one, the lists of those that are there and those that are on, and the dialog that turns them on.
// New in 1.5.2.28-gog. The functions this object has from the older versions are in SoundStart.cpp.
#include "common/version.h"
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define DATACONFIG_ELSEWHERE
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "rw/tvordvec.h"
#include "common/sum_v1512.h"
#endif
#include "common/modfiles_v1522.h"
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include "engine/ObjList_part.h"     // FITTED: it asks for a library function there, by the order
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include <windows.h>
#include <list>
#include <map>
#endif
#include <vector>
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#include <strmif.h>      // (IID_IAMFilterGraphCallback stands in front of this object's strings)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/angle.h"
#endif
// Nothing calls this and it leaves no copy: FITTED, a constant of the precompiled part comes into this object only when something here refers to it.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline const void *Ask_v1522_00534640() { return &IID_IAMFilterGraphCallback; }
#endif
void FUN_004b9b50();
int FUN_004bb3b0();
const char *FUN_v1522_006792c0(int language);
// The checksum of a run of bytes (src/common/sum_v1512.h has the class with the functions that are used there).
#if VERSION <= 8 || PROGRAM_OF_9 != 2
template <class T> class RWTValOrderedVector : public std::vector<T> {};
class Sum_v1512 {
public:
    Sum_v1512() : m_00(-1), m_04(0), m_18(false) {}
    unsigned FUN_v1512_00513500(int n, const void *p);
    unsigned m_00;
    int m_04;
    RWTValOrderedVector<unsigned char> m_data;
    bool m_18;
};
#endif

#if VERSION > 8
template <> template <> __declspec(dllimport) __forceinline std::list<CYString>::_Const_iterator<true> std::list<CYString>::_Const_iterator<true>::operator++(int) { std::list<CYString>::_Const_iterator<true> t = *this; ++*this; return t; }         // (FITTED: no copy)
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
template <> __declspec(dllimport) __forceinline std::bidirectional_iterator_tag std::_Iter_cat(const std::list<FileList_v1522>::const_iterator &) { return std::bidirectional_iterator_tag(); }      // (FITTED: no copy: all places with its bytes are finished files' by other names)

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004511d0 {
    int *At();
    char m_00[0xc4];
    int m_c4;
};
// FUNCTION v902 0x004511d0
int *Part_v902_004511d0::At()
{
    return &m_c4;
}

#endif
// FUNCTION v1522 0x00534870
const char *Modding::Definition::Tag() const
{
    return "Mod";
}

// FUNCTION v1522 0x00534880
const char *Modding::Definition::NameTag() const
{
    return "Name";
}

// FUNCTION v1522 0x00534890
const char *Modding::Definition::DisplayNameTag() const
{
    return "DisplayName";
}

// FUNCTION v1522 0x005348a0
const char *Modding::Definition::DescriptionTag() const
{
    return "Description";
}

// FUNCTION v1522 0x005348b0
const char *Modding::Definition::ShortText() const
{
    return "IDTXT_MOD_SHORT_DESCRIPTION";
}

// FUNCTION v1522 0x005348c0
const char *Modding::Definition::LongText() const
{
    return "IDTXT_MOD_LONG_DESCRIPTION";
}

// FUNCTION v1522 0x005348d0
const char *Modding::Definition::DisplayNameText() const
{
    return "IDTXT_MOD_DISPLAY_NAME";
}

// FUNCTION v1522 0x005348e0
Modding::Definition::Definition() : m_24(0)
{
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00535080
void Modding::Definition::FUN_v1522_00535080(const CYString &name)
{
    m_14 = name;
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    if (m_24->FUN_v1522_004f9080(e, NameTag(), 0)->IsNull())
        m_24->FUN_v1522_004f92e0(e, NameTag());
    e = m_24->FUN_v1522_004f90c0(e, NameTag(), 0);
    if (!e->IsNull())
        e->Text(name);
}

// FUNCTION v1522 0x00535140
unsigned long Modding::Definition::FUN_v1522_00535140() const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataConfig c(e, m_24->Folder());
            return c.FUN_v1522_004fa6b0();
        }
    }
    return 0;
}
#endif
// FUNCTION v1522 0x00534940
void Modding::Definition::FUN_v1522_00534940(unsigned long base)
{
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    e = m_24->FUN_v1522_004f90c0(e, "DataConfiguration", 0);
    if (e->IsNull())
        return;
    if (m_24->FUN_v1522_004f9080(e, "Dataset", 0)->IsNull())
        m_24->FUN_v1522_004f92e0(e, "Dataset");
    e = m_24->FUN_v1522_004f90c0(e, "Dataset", 0);
    if (base == 0x406c6552)
        e->SetAttr("base", "MajestyExpansion");
    else if (base == 0x20594e41)
        e->SetAttr("base", "Any");
    else
        e->SetAttr("base", "Majesty");
}

// FUNCTION v1522 0x00534b20
void Modding::Definition::FUN_v1522_00534b20()
{
    if (m_24->FUN_v1522_004f8f80(Tag(), m_04)->IsNull())
        m_24->FUN_v1522_004fa410(Tag(), m_04);
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (!e->IsNull() && m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0)->IsNull())
        m_24->FUN_v1522_004f92e0(e, "DataConfiguration");
}

// FUNCTION v1522 0x00534c00
const CyXml::Element *Modding::Definition::FUN_v1522_00534c00() const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull())
        return m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x00534fe0
Modding::Definition::Definition(const Definition &o)
{
    if (0) std::swap(*(char *)0, *(char *)0);       // FITTED: it waits a round
    m_04 = o.m_04;
    m_14 = o.m_14;
    m_20 = o.m_20;
    m_24 = o.m_24;
    if (m_24)
        ++m_24->m_00;
}

// FUNCTION v1522 0x00535ce0
Modding::Definition::~Definition()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) FUN_v1522_00535a50(*(CYString *)0, 0);      // FITTED: a round later
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) FUN_v1522_00535ee0(0, *(CYString *)0, 0);   // FITTED: a round later
#endif
    ModFile *f = m_24;
    if (f && --f->m_00 <= 0)
        delete f;
}

// FUNCTION v1522 0x00535d60
CYString Modding::Definition::FUN_v1522_00535d60(const char *which, int language, bool raw) const
{
    const CyXml::Element *e = FUN_v1522_005355c0(DescriptionTag(), language);
    CYString s;
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, which, 0);
        if (!e->IsNull())
            s = const_cast<CyXml::Element *>(e)->m_10.FUN_00533ff0();
        if (s.length() == 0) {
            if (_stricmp(which, "Short") == 0)
                s = FUN_v1522_006613b0()->FUN_v1522_00662f90(ShortText());
            else if (_stricmp(which, "Long") == 0)
                s = FUN_v1522_006613b0()->FUN_v1522_00662f90(LongText());
        }
        if (s.length() != 0 && !raw) {
            CYString out;
            s.unescape(out);
            return out;
        }
    }
    return s;
}

// FUNCTION v1522 0x00535ee0
void Modding::Definition::FUN_v1522_00535ee0(const char *which, const CYString &s, int language)
{
    CyXml::Element *e = FUN_v1522_00535710(DescriptionTag(), language);
    if (e) {
        CYString out;
        s.unescape(out);            // (nothing reads it: the text goes in as it came)
        CyXml::Element *c = e->Child(which, 0);
        if (!c->IsNull())
            c->Text(s);
        else
            m_24->FUN_v1522_004f92e0(e, which)->Text(s);
    }
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00535080
void Modding::Definition::FUN_v1522_00535080(const CYString &name)
{
    m_14 = name;
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    if (m_24->FUN_v1522_004f9080(e, NameTag(), 0)->IsNull())
        m_24->FUN_v1522_004f92e0(e, NameTag());
    e = m_24->FUN_v1522_004f90c0(e, NameTag(), 0);
    if (!e->IsNull())
        e->Text(name);
}

// FUNCTION v1522 0x00535140
unsigned long Modding::Definition::FUN_v1522_00535140() const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataConfig c(e, m_24->Folder());
            return c.FUN_v1522_004fa6b0();
        }
    }
    return 0;
}
#endif

// FUNCTION v1522 0x00535220
bool Modding::Definition::FUN_v1522_00535220(DataFiles *out, const DataFiles *o) const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataConfig c(e, m_24->Folder());
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            out->FUN_v1522_004fd970(m_04, m_14);
#endif
            c.FUN_v1522_004ffd40(out, o);
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x00535320
void Modding::Definition::FUN_v1522_00535320(int kind, int what, const PathList *name)
{
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    e = m_24->FUN_v1522_004f90c0(e, "DataConfiguration", 0);
    if (e->IsNull())
        return;
    DataConfig c(e, m_24->Folder());
    c.FUN_v1522_004fdcf0(kind, what, name);
}

// FUNCTION v1522 0x00535400
void Modding::Definition::FUN_v1522_00535400(int kind, int what, const PathList *name)
{
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    e = m_24->FUN_v1522_004f90c0(e, "DataConfiguration", 0);
    if (e->IsNull())
        return;
    DataConfig c(e, m_24->Folder());
    c.FUN_v1522_004fc940(kind, what, name);
}

// FUNCTION v1522 0x005354e0
void Modding::Definition::FUN_v1522_005354e0(int kind, int what, const NamedLists *name)
{
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (e->IsNull())
        return;
    e = m_24->FUN_v1522_004f90c0(e, "DataConfiguration", 0);
    if (e->IsNull())
        return;
    DataConfig c(e, m_24->Folder());
    c.FUN_v1522_004fdfb0(kind, what, name);
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00534c60
ModKey::ModKey()
{
}

// FUNCTION v1522 0x00534cb0
ModKey::ModKey(const GUID &id) : m_00(id)
{
}

// FUNCTION v1522 0x00534d20
ModKey::ModKey(const GUID &id, const CYString &name) : m_00(id), m_10(name)
{
}

// FUNCTION v1522 0x00534d90
ModKey::ModKey(const ModKey &o) : m_00(o.m_00), m_10(o.m_10)
{
}
#endif

// FUNCTION v1522 0x005355c0
const CyXml::Element *Modding::Definition::FUN_v1522_005355c0(const char *tag, int language) const
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) std::swap(*(char *)0, *(char *)0);      // FITTED: a round later
#endif
    const CyXml::Element *found = 0;
    if (language == -1) {
        FUN_004b9b50();
        language = FUN_004bb3b0();
    }
    const char *name = FUN_v1522_006792c0(language);
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        int i = 0;
        const CyXml::Element *c = m_24->FUN_v1522_004f9080(e, tag, i);
        while (!c->IsNull()) {
            const CyXml::Attribute *a = c->Attr("lang");
            if (!a->IsNull()) {
                const CYString &text = a->Value();
                const CYString *v;
                bool same = text.compareTo(name, CYString::exact) == 0;
                if (same || (v = &a->Value(), v->compareTo("en_US", CYString::exact)) == 0)
                    found = c;
                if (same)
                    break;
            }
            c = m_24->FUN_v1522_004f9080(e, tag, ++i);
        }
        if (found)
            return found;
    }
    return &g_v1522_007db4b8;
}

// FUNCTION v1522 0x00535710
CyXml::Element *Modding::Definition::FUN_v1522_00535710(const char *tag, int language)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) std::swap(*(char *)0, *(char *)0);       // FITTED: it waits a round
#endif
    if (language == -1) {
        FUN_004b9b50();
        language = FUN_004bb3b0();
    }
    const char *name = FUN_v1522_006792c0(language);
    CyXml::Element *e = m_24->FUN_v1522_004f9000(Tag(), m_04);
    if (!e->IsNull()) {
        int i = 0;
        CyXml::Element *c = m_24->FUN_v1522_004f90c0(e, tag, i);
        while (!c->IsNull()) {
            CyXml::Attribute *a = c->Attr("lang");
            if (!a->IsNull()) {
                const CYString &text = a->Value();
                const CYString *v;
                bool same = text.compareTo(name, CYString::exact) == 0;
                if (same)
                    return c;
            }
            c = m_24->FUN_v1522_004f90c0(e, tag, ++i);
        }
        c = m_24->FUN_v1522_004f92e0(e, tag);
        c->SetAttr("lang", name);
        return c;
    }
    return 0;
}

// FUNCTION v1522 0x005358b0
CYString Modding::Definition::FUN_v1522_005358b0(const char *tag, int language) const
{
    const CyXml::Element *e = FUN_v1522_005355c0(tag, language);
    if (!e->IsNull()) {
        CYString s(const_cast<CyXml::Element *>(e)->m_10.FUN_00533ff0());
        if (s.length() != 0) {
            CYString out;
            s.unescape(out);
            return out;
        }
    }
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x005359b0
CYString Modding::Definition::FUN_v1522_005359b0(int language) const
{
    CYString s = FUN_v1522_005358b0(DisplayNameTag(), language);
    if (s.length() == 0)
        s = FUN_v1522_006613b0()->FUN_v1522_00662f90(DisplayNameText());
    return s;
}

// FUNCTION v1522 0x00535a50
void Modding::Definition::FUN_v1522_00535a50(const CYString &s, int language)
{
    CyXml::Element *e = FUN_v1522_00535710(DisplayNameTag(), language);
    if (e)
        e->Text(s);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00534c60
ModKey::ModKey()
{
}

// FUNCTION v1522 0x00534cb0
ModKey::ModKey(const GUID &id) : m_00(id)
{
}

// FUNCTION v1522 0x00534d20
ModKey::ModKey(const GUID &id, const CYString &name) : m_00(id), m_10(name)
{
}

// FUNCTION v1522 0x00534d90
ModKey::ModKey(const ModKey &o) : m_00(o.m_00), m_10(o.m_10)
{
}
#endif
// FUNCTION v1522 0x00536b10
unsigned __cdecl FUN_v1522_00536b10(const GUID &id)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
#endif
    if (id.Data1 != 0 && id.Data2 == 0 && id.Data3 == 0 && id.Data4[0] == 0 && id.Data4[1] == 0 && id.Data4[2] == 0 && id.Data4[3] == 0 &&
        id.Data4[4] == 0 && id.Data4[5] == 0 && id.Data4[6] == 0 && id.Data4[7] == 0)
        return id.Data1;
    Sum_v1512 s;
    return s.FUN_v1512_00513500(sizeof id, &id);
}

// FUNCTION v1522 0x00536bd0
void Modding::Definition::FUN_v1522_00536bd0()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
#endif
    m_20 = FUN_v1522_00536b10(m_04);
}

// FUNCTION v1522 0x00536bf0
void Modding::Definition::FUN_v1522_00536bf0(const GUID &id)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_04 = id;
    FUN_v1522_00536bd0();
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
    m_04 = id;
    m_20 = FUN_v1522_00536b10(m_04);
}
#endif

// FUNCTION v1522 0x00536c20
void Modding::Definition::FUN_v1522_00536c20(GUID id, ModFile *file)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_v1522_00536bf0(id);
    m_24 = file;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
    m_04 = id;
    m_20 = FUN_v1522_00536b10(m_04);
    m_24 = file;
#endif
    if (!file)
        file = new ModFile;         // (as the program has it: nothing keeps the new one)
    if (m_24)
        ++m_24->m_00;
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (e->IsNull())
        return;
    e = m_24->FUN_v1522_004f9080(e, NameTag(), 0);
    if (!e->IsNull())
        m_14 = const_cast<CyXml::Element *>(e)->m_10.FUN_00533ff0();
}

// FUNCTION v1522 0x00536d50
void Modding::Definition::FUN_v1522_00536d50(GUID id, unsigned long base)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_v1522_00536bf0(id);
    m_24 = new ModFile;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
    m_04 = id;
    m_20 = FUN_v1522_00536b10(m_04);
    m_24 = new ModFile;
#endif
    FUN_v1522_00534b20();
    FUN_v1522_00534940(base);
    if (m_24)
        ++m_24->m_00;
}
// FUNCTION v1522 0x00536e20
ModList::ModList()
{
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00536e70
Modding::Definition::Definition(GUID id, ModFile *file)
{
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
    FUN_v1522_00536c20(id, file);
}

// FUNCTION v1522 0x00536f20
Modding::Definition::Definition(GUID id, unsigned long base)
{
    if (0) ((ModList *)0)->Remove(0);      // FITTED: a round later
    FUN_v1522_00536d50(id, base);
}
#endif

// FUNCTION v1522 0x005370f0
bool Modding::Definition::FUN_v1522_005370f0(int a, int b, const char *name, FileList_v1522 *out) const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataFiles f;
            DataConfig c(e, m_24->Folder());
            c.FUN_v1522_004ffd40(&f, 0);
            *out = f.m_c4.FUN_v1522_004fc890(name);
            return out->size() > 0;
        }
    }
    return false;
}

// FUNCTION v1522 0x00537260
bool Modding::Definition::FUN_v1522_00537260(int kind, int b, PathList *out) const
{
    if (0) *(std::list<FileList_v1522> *)0 = *(std::list<FileList_v1522> *)0;      // FITTED: a round later
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataFiles f;
            DataConfig c(e, m_24->Folder());
            c.FUN_v1522_004ffd40(&f, 0);
            *out = f.FUN_v1522_004f9460(kind);
            return out->size() > 0;
        }
    }
    return false;
}

// FUNCTION v1522 0x005373a0
bool Modding::Definition::FUN_v1522_005373a0(int a, int b, NamedLists *out) const
{
    const CyXml::Element *e = m_24->FUN_v1522_004f8f80(Tag(), m_04);
    if (!e->IsNull()) {
        e = m_24->FUN_v1522_004f9080(e, "DataConfiguration", 0);
        if (!e->IsNull()) {
            DataFiles f;
            DataConfig c(e, m_24->Folder());
            c.FUN_v1522_004ffd40(&f, 0);
            *out = f.m_c4;
            return out->size() > 0;
        }
    }
    return false;
}

// FUNCTION v1522 0x00536650
Modding::Definition *ModList::Find(unsigned sum)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i)->m_20 == sum)
            return *i;
    return 0;
}

// FUNCTION v1522 0x005364a0
const Modding::Definition *ModList::Find(unsigned sum) const
{
    for (const_iterator i = begin(); i != end(); ++i)
        if ((*i)->m_20 == sum)
            return *i;
    return 0;
}

// FUNCTION v1522 0x005368b0
void ModList::Remove(unsigned sum)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i)->m_20 == sum) {
            erase(i);
            return;
        }
}

// FUNCTION v1522 0x00536930
void ModList::Move(unsigned sum, bool up)
{
    for (iterator i = begin(); i != end(); ++i)
        if ((*i)->m_20 == sum) {
            Modding::Definition *d = *i;
            if (up) {
                if (i != begin()) {
                    i = erase(i);
                    --i;
                    insert(i, d);
                }
            } else {
                ++i;
                if (i != end()) {
                    --i;
                    i = erase(i);
                    ++i;
                    insert(i, d);
                }
            }
            return;
        }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v1522 0x00536e70
Modding::Definition::Definition(GUID id, ModFile *file)
{
    FUN_v1522_00536c20(id, file);
}

// FUNCTION v1522 0x00536f20
Modding::Definition::Definition(GUID id, unsigned long base)
{
    FUN_v1522_00536d50(id, base);
}
#endif
#endif

// This file calls the copy at:
// AT v1522 0x00452d30 ??1?$vector@EV?$allocator@E@std@@@std@@QAE@XZ
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9af4 _kRadiansPerDegree
// AT v902 0x00615274 __bad_alloc_Message
