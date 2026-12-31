// The texts of the program in the player's language (1.5.2.28-gog): a table of texts by number for each language, a set of tables that one file fills,
// and the one place that asks the sets in turn, the last one first.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>
#include <list>
#include <map>
#include "cglib/CYString.h"
#include "common/nameless.h"

// The numbers of the names that were read (a name's number is else its tag, its value or its sum).
typedef std::map<CYString, unsigned, string_less_ci> NameMap;
// A table of ids by name (src/common/descfiles_v1522.h).
class IdTable_v1522 : public NameMap {
};
class IdNames : public NameMap {
public:
    unsigned FUN_v1522_00678ca0(const CYString &name);
};
unsigned long FUN_v1522_00678b30(const CYString &name);
unsigned long FUN_v1522_00678c20(const char *name);
const CYString &FUN_v1522_0063bfa0();           // an empty string
class Mgr_004ca8e0;
Mgr_004ca8e0 *__cdecl FUN_004ca8e0();
void __cdecl FUN_004f5de0();

// What is held by a count. (Its two members stand together there, in front of the library's; the name is ours.)
template <class T> struct Held_v1522 {
    Held_v1522() : m_00(0) {}
    T *AddRef() { ++m_00; return (T *)this; }
    int Release();
    int m_00;                                   // how many hold it
};
template <class T> int Held_v1522<T>::Release()
{
    int n = --m_00;
    if (n <= 0)
        delete (T *)this;
    return n;
}

// AT v1522 0x0063f810 ?unescape@CYString@@QBEXAAV1@@Z
// The texts of one language.
class TextTable : public Held_v1522<TextTable> {
public:
    TextTable();
    TextTable(int language, IdNames *names);
    int Language() const { return m_08; }
    const CYString &FUN_v1522_00662c10(unsigned long id) const;
    const CYString *FUN_v1522_00662c90(unsigned long id) const;
    bool FUN_v1522_00662d00(unsigned long id) const;
    bool FUN_v1522_00662d50(unsigned long id);
    bool FUN_v1522_00662dc0(const CYString &name);
    bool FUN_v1522_00662de0(const char *name);
    void FUN_v1522_00663550(unsigned long id, const CYString &text);
    void FUN_v1522_006635e0(const CYString &name, const CYString &text);
    IdNames *m_04;
    int m_08;                                   // the language
    std::map<unsigned, CYString> m_0c;
};

// Tables, at most one for a language.
class TextSet {
public:
    TextSet();
    TextSet(IdNames *names);
    ~TextSet();
    unsigned Count() const;
    std::list<TextTable *>::const_reverse_iterator Last() const;
    std::list<TextTable *>::const_reverse_iterator BehindFirst() const;
    TextTable *FUN_v1522_006627e0(int language) const;
    TextTable *FUN_v1522_00662e00(int language);
    void FUN_v1522_00662e90(TextTable *table);
    TextTable *FUN_v1522_006638d0(int language);
    void FUN_v1522_006639f0();
    IdNames *m_00;
    std::list<TextTable *> m_04;
};

// FUNCTION v1522 0x006639f0
void TextSet::FUN_v1522_006639f0()
{
    for (std::list<TextTable *>::iterator it = m_04.begin(); it != m_04.end(); ++it)
        (*it)->Release();
    m_04.clear();
}

// FUNCTION v1522 0x006627a0
std::list<TextTable *>::const_reverse_iterator TextSet::Last() const
{
    return m_04.rbegin();
}

// FUNCTION v1522 0x006627c0
std::list<TextTable *>::const_reverse_iterator TextSet::BehindFirst() const
{
    return m_04.rend();
}

// All the program's texts.
class Texts {
public:
    Texts();
    ~Texts();
    bool FUN_v1522_00662870(int language) const;
    const CYString &FUN_v1522_00662ed0(unsigned long id) const;
    const CYString &FUN_v1522_00662f90(const char *name) const;
    bool FUN_v1522_00662fc0(unsigned long id, CYString *out) const;
    bool FUN_v1522_006630a0(const char *name, CYString *out) const;
    bool FUN_v1522_006630d0(unsigned long id) const;
    bool FUN_v1522_006631a0(const char *name) const;
    bool FUN_v1522_006633d0(TextSet *set);
    void FUN_v1522_006636f0(TextSet *set);
    void FUN_v1522_00663af0();
    int FUN_v1522_00663c20(int language);
    int m_00;                                   // the language
    TextSet m_04;                               // the tables that have it
    std::list<TextSet *> m_24;
    IdTable_v1522 m_40;
};

Texts *g_v1522_007e9ad0;
// The table of no language. (Nothing refers to it but its own making: seen at 007db354; its name is ours.)
static TextTable g_noTexts(-1, 0);

// FUNCTION v1522 0x00661330
void FUN_v1522_00661330()
{
    FUN_004ca8e0();
    FUN_004f5de0();
}

// FUNCTION v1522 0x00663c40
Texts::Texts() : m_00(-1)
{
}

// (nothing calls these three)
// FUNCTION v1522 0x006617f0
unsigned TextSet::Count() const
{
    return m_04.size();
}

// FUNCTION v1522 0x00662c10
const CYString &TextTable::FUN_v1522_00662c10(unsigned long id) const
{
    std::map<unsigned, CYString>::const_iterator it = m_0c.find(id);
    if (it != m_0c.end())
        return (*it).second;
    return FUN_v1522_0063bfa0();
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00661340 {
    int Get08();
    char pad00[0x8];
    int m_08;
};

// FUNCTION v1522 0x00661340
int Small_v1522_00661340::Get08()
{
    return m_08;
}

// FUNCTION v1522 0x00662c90
const CYString *TextTable::FUN_v1522_00662c90(unsigned long id) const
{
    std::map<unsigned, CYString>::const_iterator it = m_0c.find(id);
    if (it != m_0c.end())
        return &(*it).second;
    return 0;
}

// FUNCTION v1522 0x00662d00
bool TextTable::FUN_v1522_00662d00(unsigned long id) const
{
    return m_0c.find(id) != m_0c.end();
}

// FUNCTION v1522 0x00662d50
bool TextTable::FUN_v1522_00662d50(unsigned long id)
{
    std::map<unsigned, CYString>::iterator it = m_0c.find(id);
    if (it != m_0c.end()) {
        m_0c.erase(it);
        return true;
    }
    return false;
}

// FUNCTION v1522 0x00662dc0
bool TextTable::FUN_v1522_00662dc0(const CYString &name)
{
    return FUN_v1522_00662d50(FUN_v1522_00678b30(name));
}

// FUNCTION v1522 0x00662de0
bool TextTable::FUN_v1522_00662de0(const char *name)
{
    return FUN_v1522_00662d50(FUN_v1522_00678c20(name));
}

// FUNCTION v1522 0x00662e00
TextTable *TextSet::FUN_v1522_00662e00(int language)
{
    if (0) ((const TextSet *)this)->FUN_v1522_006627e0(language);      // FITTED: makes no code
    for (std::list<TextTable *>::iterator it = m_04.begin(); it != m_04.end(); ++it)
        if ((*it)->m_08 == language)
            return *it;
    return 0;
}

// FUNCTION v1522 0x00662e90
void TextSet::FUN_v1522_00662e90(TextTable *table)
{
    if (table) {
        table->AddRef();
        m_04.push_back(table);
    }
}

// FUNCTION v1522 0x00662ed0
const CYString &Texts::FUN_v1522_00662ed0(unsigned long id) const
{
    for (std::list<TextTable *>::const_reverse_iterator it = m_04.m_04.rbegin(); it != m_04.m_04.rend(); ++it) {
        const CYString *text = (*it)->FUN_v1522_00662c90(id);
        if (text)
            return *text;
    }
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x00662f90
const CYString &Texts::FUN_v1522_00662f90(const char *name) const
{
    if (name)
        return FUN_v1522_00662ed0(FUN_v1522_00678c20(name));
    return FUN_v1522_0063bfa0();
}

// FUNCTION v1522 0x006627e0
TextTable *TextSet::FUN_v1522_006627e0(int language) const
{
    for (std::list<TextTable *>::const_iterator it = m_04.begin(); it != m_04.end(); ++it)
        if ((*it)->m_08 == language)
            return *it;
    return 0;
}

// FUNCTION v1522 0x00662fc0
bool Texts::FUN_v1522_00662fc0(unsigned long id, CYString *out) const
{
    for (std::list<TextTable *>::const_reverse_iterator it = m_04.m_04.rbegin(); it != m_04.m_04.rend(); ++it) {
        const CYString *text = (*it)->FUN_v1522_00662c90(id);
        if (text) {
            if (out)
                *out = *text;
            return true;
        }
    }
    return false;
}

// FUNCTION v1522 0x006630a0
bool Texts::FUN_v1522_006630a0(const char *name, CYString *out) const
{
    if (name)
        return FUN_v1522_00662fc0(FUN_v1522_00678c20(name), out);
    return false;
}

// FUNCTION v1522 0x006630d0
bool Texts::FUN_v1522_006630d0(unsigned long id) const
{
    for (std::list<TextTable *>::const_reverse_iterator it = m_04.m_04.rbegin(); it != m_04.m_04.rend(); ++it)
        if ((*it)->FUN_v1522_00662c90(id))
            return true;
    return false;
}

// FUNCTION v1522 0x006631a0
bool Texts::FUN_v1522_006631a0(const char *name) const
{
    if (name)
        return FUN_v1522_006630d0(FUN_v1522_00678c20(name));
    return false;
}

// FUNCTION v1522 0x006633d0
bool Texts::FUN_v1522_006633d0(TextSet *set)
{
    if (set) {
        for (std::list<TextSet *>::iterator it = m_24.begin(); it != m_24.end(); ++it) {
            if (*it == set) {
                m_24.erase(it);
                return true;
            }
        }
    }
    return false;
}

// FUNCTION v1522 0x00663550
void TextTable::FUN_v1522_00663550(unsigned long id, const CYString &text)
{
    unsigned key = id;
    const CYString &none = FUN_v1522_0063bfa0();
    CYString &place = m_0c[key];
    place = none;
    std::map<unsigned, CYString>::iterator it = m_0c.find(id);
    if (it != m_0c.end())
        text.unescape((CYString &)(*(std::map<unsigned, CYString>::const_iterator &)it).second);       // (FITTED: the -> of iterator has no place)

}

// FUNCTION v1522 0x006635e0
void TextTable::FUN_v1522_006635e0(const CYString &name, const CYString &text)
{
    unsigned long id = m_04 ? m_04->FUN_v1522_00678ca0(name) : FUN_v1522_00678b30(name);
    FUN_v1522_00663550(id, text);
}

// FUNCTION v1522 0x00663cc0
Texts::~Texts()
{
    for (std::list<TextSet *>::iterator it = m_24.begin(); it != m_24.end(); ++it)
        delete *it;
}

// AT v1522 0x00663630 ??0TextSet@@QAE@XZ
inline TextSet::TextSet() : m_00(0) {}

// FUNCTION v1522 0x00663690
TextSet::TextSet(IdNames *names) : m_00(names) {}

// (nothing calls it; FITTED: with it the deleting destructor stands in front of the constructors)
static inline void Free_v1522(TextTable *table)
{
    delete table;
}

// FUNCTION v1522 0x00663800
TextTable::TextTable() : m_04(0), m_08(-1) {}

inline TextTable::TextTable(int language, IdNames *names) : m_04(names), m_08(language) {}

// FUNCTION v1522 0x006638d0
TextTable *TextSet::FUN_v1522_006638d0(int language)
{
    TextTable *table = FUN_v1522_00662e00(language);
    if (!table) {
        table = new TextTable(language, m_00);
        table->AddRef();
        m_04.push_back(table);
    }
    return table;
}

// FUNCTION v1522 0x00663af0
void Texts::FUN_v1522_00663af0()
{
    m_04.FUN_v1522_006639f0();
    for (std::list<TextSet *>::iterator it = m_24.begin(); it != m_24.end(); ++it) {
        TextSet *set = *it;
        TextTable *table = set->FUN_v1522_00662e00(m_00);
        if (table) {
            table->AddRef();
            m_04.m_04.push_back(table);
        }
    }
}

// FUNCTION v1522 0x00663bc0
TextSet::~TextSet()
{
    FUN_v1522_006639f0();
}

// FUNCTION v1522 0x00663c20
int Texts::FUN_v1522_00663c20(int language)
{
    m_00 = language;
    FUN_v1522_00663af0();
    return m_04.m_04.size() > 0;
}

// FUNCTION v1522 0x00663ed0
void FUN_v1522_00663ed0(Texts *texts)
{
    delete g_v1522_007e9ad0;
    g_v1522_007e9ad0 = texts;
}

// (nothing calls it; whose it is: NOT KNOWN)
unsigned long FUN_v1522_00678b30(const CYString &s);
struct Small_v1522_00661350 {
    unsigned long f(const CYString &s);
    int m;
};

// FUNCTION v1522 0x00661350
unsigned long Small_v1522_00661350::f(const CYString &s)
{
    return FUN_v1522_00678b30(s);
}

// FUNCTION v1522 0x006636f0
void Texts::FUN_v1522_006636f0(TextSet *set)
{
    if (0) ((TextTable *)0)->FUN_v1522_006635e0(*(CYString *)0, *(CYString *)0);      // FITTED: makes no code
    if (set) {
        FUN_v1522_006633d0(set);
        m_24.push_back(set);
    }
}

// (nothing calls it; whose it is: NOT KNOWN)
unsigned long FUN_v1522_00678c20(const char *s);
struct Small_v1522_00661360 {
    unsigned long f(const char *s);
    int m;
};

// FUNCTION v1522 0x00661360
unsigned long Small_v1522_00661360::f(const char *s)
{
    return FUN_v1522_00678c20(s);
}

// (nothing calls it; whose it is: NOT KNOWN; FITTED)
struct Small_v1522_00661370 {
    int f();
    int m;
};

// FUNCTION v1522 0x00661370
int Small_v1522_00661370::f()
{
    return m;
}

// FUNCTION v1522 0x00661380
unsigned long FUN_v1522_00661380(const CYString &s)
{
    return FUN_v1522_00678b30(s);
}

// FUNCTION v1522 0x00661390
unsigned long FUN_v1522_00661390(const char *s)
{
    return FUN_v1522_00678c20(s);
}

// FUNCTION v1522 0x006613a0
bool FUN_v1522_006613a0()
{
    return g_v1522_007e9ad0 != 0;
}

// FUNCTION v1522 0x006613b0
Texts *FUN_v1522_006613b0()
{
    return g_v1522_007e9ad0;
}

// FUNCTION v1522 0x00662870
bool Texts::FUN_v1522_00662870(int language) const
{
    for (std::list<TextSet *>::const_iterator it = m_24.begin(); it != m_24.end(); ++it) {
        const TextSet *set = *it;
        if (set->FUN_v1522_006627e0(language))
            return true;
    }
    return false;
}
#endif
