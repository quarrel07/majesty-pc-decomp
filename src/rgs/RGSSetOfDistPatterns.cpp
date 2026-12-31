// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj497 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005a1430 ??0RGSDistributionPattern@@QAE@ABV0@@Z
// AT 0x005a1500 ??1RGSDistributionPattern@@QAE@XZ
// AT 0x005a1580 ??4RGSDistributionPattern@@QAEAAV0@ABV0@@Z
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Item_004ca8e0@@QAE@XZ
// AT 0x004bb6a0 _FUN_004bb6a0
// AT 0x005a1400 ??0RGSDistributionPattern@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532cc2 ??ARWCString@@QAEAADI@Z
// AT 0x00532ce0 ??H@YA?AVRWCString@@ABV0@PBD@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006fe15c ?_Nil@?$_Tree@IU?$pair@$$CBIVRGSDistributionPattern@@@std@@U_Kfn@?$map@IVRGSDistributionPattern@@U?$less@I@std@@V?$allocator@VRGSDistributionPattern@@@3@@2@U?$less@I@2@V?$allocator@VRGSDistributionPattern@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe160 __Wios_init
// AT 0x006fe158 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIVRGSDistributionPattern@@@std@@U_Kfn@?$map@IVRGSDistributionPattern@@U?$less@I@std@@V?$allocator@VRGSDistributionPattern@@@3@@2@U?$less@I@2@V?$allocator@VRGSDistributionPattern@@@2@@std@@1IA
// AT 0x0061dfe8 ??_7RGSSetOfDistPatterns@@6B@
// AT v1512 0x00601960 ??1RGSDistributionPattern@@UAE@XZ
#include "common/version.h"
#if VERSION > 7
// (1.5.2.28: the precompiled part ends here)
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
// FITTED, not evidence: from 1.0.0.26 on this header puts the initializers of <iostream> where the original has them.
#if VERSION >= V1_0_0_26
#include "rw/tvordvec.h"
#endif
#include "common/angle.h"
#include <windows.h>
#include "rw/tvmap.h"
#include "rw/cstring.h"
#define CYCHAR_OF_BYTE
#include "cglib/CYString.h"
#include "rgs/tagchars.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "rgs/charsof.h"
#endif
#if VERSION > 8         // (the program has no copy of the two)
#define MakeTag(a, b, c, d) ((((d) << 8 | (c)) << 8 | (b)) << 8 | (a))
#define SetChar(s, i, c) \
    if ((s).isWide()) \
        (s).wide_[i] = (c); \
    else \
        (s).narrow_[i] = (c)
#endif
#if VERSION > 8
// The order of the ids: a structure of its own, not std::less (its temporary is cleared); the name is ours.
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };      // (FITTED: the editor has no copy of its own)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };        // (as in src/common/proptable.h: its copy stands at 004b63a0)
#endif
#define ID_LESS IdLess_v1522
#else
#define ID_LESS std::less<unsigned int>
#endif

// The base of the lists: its constructors and destructor are in another object file (obj489).
class RGSPattern {
public:
    RGSPattern();
    RGSPattern(const RGSPattern &o);
    RGSPattern &operator=(const RGSPattern &o);
#if VERSION > 7
    virtual ~RGSPattern();
#else
    ~RGSPattern();
#endif
    virtual void V0();
    unsigned FUN_005a4c70();
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    char m_10[12];
    char m_14[12];
#else
    int m_10;
    int m_14;
#endif
};

// A list of elements (vtable 0x0061df74; obj489 holds it).
class RGSDistributionPattern : public RGSPattern {
public:
#if VERSION > 8
    bool operator==(const RGSDistributionPattern &o) const;
    bool operator!=(const RGSDistributionPattern &o) const { return !(*this == o); }
#endif
    RGSDistributionPattern();
    RGSDistributionPattern(const RGSDistributionPattern &o);
#if VERSION > 7
    virtual ~RGSDistributionPattern();
#else
    ~RGSDistributionPattern();
#endif
    RGSDistributionPattern &operator=(const RGSDistributionPattern &o);
    char m_18[VERSION > 8 ? 0x18 : 0x10];
};


#if VERSION > 8
typedef std::ostream ostream;       // (one type in 2018: the copies of the inline constructors)
#else
class ostream;
#endif
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

#if VERSION > 8
// The archive's reader and writer have the names the finished objects give them: LINK keeps one copy a name.
#define Item_004ca8e0 Class_004c0d80
#endif
class Ctx_005a7b40;

// Something that writes one entry of a table (another object file).
class Class_004ea510 {
public:
    void FUN_004ea510(Ctx_005a7b40 *c, unsigned key, int flag);
    void FUN_004ea590(Ctx_005a7b40 *c);
};

// A set of writers (another object file); it tells which writer handles entry i.
class Class_004e9ac0 {
public:
    Class_004ea510 *FUN_004e9ac0(void *what, int i);
};

// Writes the saved game's data to a stream (another object file).
class Class_004c0630 {
public:
#if VERSION > 7
#if VERSION > 8
    Class_004c0630(std::ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; m_0c = 0; }
#else
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; m_0c = 0; }
#endif
#else
#if VERSION > 8
    Class_004c0630(std::ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#else
    Class_004c0630(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
#endif
    ~Class_004c0630();
    int FUN_004c0630();
    void FUN_004c0750(int v);
    void FUN_004c07a0(unsigned long v);
#if VERSION > 8
    std::ostream *m_00;
#else
    ostream *m_00;
#endif
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};
#if VERSION > 8
void __cdecl FUN_005a1860(std::ostream *os, const RGSDistributionPattern *v);
#else
void __cdecl FUN_005a1860(ostream *os, const RGSDistributionPattern *v);
#endif

// The context of a table writer: the stream writer and the set of writers.
class Ctx_005a7b40 {
public:
    char m_00[8];
    Class_004c0630 *m_08;
    Class_004e9ac0 *m_0c;
};

// What the reader hands out for one entry; its destructor is in another object file.
class Item_004ca8e0 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
    Item_004ca8e0(std::istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; m_0c = 0; m_v1512_18 = -1; }
#else
    Item_004ca8e0(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; m_0c = 0; m_v1512_18 = -1; }
#endif
#else
#if VERSION > 8
    Item_004ca8e0(std::istream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; }
#else
    Item_004ca8e0(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; v26_09 = 0; }
#endif
#endif
#else
#if VERSION > 8
    Item_004ca8e0(std::istream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#else
    Item_004ca8e0(ostream *p) { m_00 = p; m_04 = 0; m_08 = 0; }
#endif
#endif
    ~Item_004ca8e0();
    void FUN_004c0e00(unsigned *p);
    void FUN_004c0e50(int *p);
#if VERSION > 8
    std::istream *Stream() const { return m_00; }
    std::istream *m_00;
#else
    ostream *Stream() const { return m_00; }
    ostream *m_00;
#endif
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_0c;
    int m_v1512_18;
#endif
};

// What the reader tells about entry i: its name code, then four values not used here.
struct Info_005a7bf0 {
    unsigned m_00;
#if VERSION > 8
    short m_04[8];
#else
    int m_04[4];
#endif
};

// The reader service of the game (another object file); only the two slots these functions use.
class Svc_004ca8e0 {
public:
    virtual void V0();
    virtual void V1();
#if VERSION > 8
    virtual bool V2(void *b, unsigned a, int i, Info_005a7bf0 *out);
#else
    virtual bool V2(void *b, void *a, int i, Info_005a7bf0 *out);
#endif
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
    virtual void V8();
    virtual void V9();
#if VERSION > 7
    virtual void v1512_2c();
#endif
    virtual void V10();
    virtual void V11();
    virtual void V12();
#if VERSION > 8
    virtual Item_004ca8e0 *V13(void *b, unsigned a, unsigned key, int flag);
#else
    virtual Item_004ca8e0 *V13(void *b, void *a, unsigned key, int flag);
#endif
};
Svc_004ca8e0 *__cdecl FUN_004ca8e0(void);
#if VERSION > 8
void __cdecl FUN_005a1a30(std::istream *is, RGSDistributionPattern *v);
#else
void __cdecl FUN_005a1a30(ostream *is, RGSDistributionPattern *v);
#endif

// A table of lists by number (vtable 0x0061dfe8).
class RGSSetOfDistPatterns {
public:
    RGSSetOfDistPatterns();
    RGSSetOfDistPatterns(const RGSSetOfDistPatterns &o);
#if VERSION > 7
    virtual ~RGSSetOfDistPatterns();
#else
    ~RGSSetOfDistPatterns();
#endif
    virtual void V0();
    RGSSetOfDistPatterns &operator=(const RGSSetOfDistPatterns &o);
    int FUN_005a7fb0();
#if VERSION > 8
    bool operator==(const RGSSetOfDistPatterns &o) const;
    int Size() const { return m_04.std().size(); }
    bool Has(unsigned key) const { RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::const_iterator it; it = m_04.std().find(*(const unsigned long *)&key); return it == m_04.end(); }
#endif
    RGSDistributionPattern *FUN_005a7fc0(int n);
#if VERSION > 8
    RGSDistributionPattern *Changed_v1522_00547ab0(int n);
#endif
    bool FUN_005a8020(unsigned n, RGSDistributionPattern &out);
    void FUN_005a8090(unsigned key);
    bool FUN_005a7b40(void *what, Ctx_005a7b40 *c);
#if VERSION > 8
    bool FUN_005a7bf0(unsigned a, void *b);
#else
    bool FUN_005a7bf0(void *a, void *b);
#endif
#if VERSION >= V1_0_0_26
    unsigned FUN_005a80f0(const CYString &name);
#else
    unsigned FUN_005a80f0(CYString name);
#endif
    bool FUN_005a83c0(unsigned key);
    bool FUN_005a7f70(RGSDistributionPattern &v);
    RGSDistributionPattern &FUN_005a7fa0(unsigned key);
#if VERSION > 8
    RGSDistributionPattern &FUN_v1522_005479d0(unsigned key);       // the same for a set that is not const
#endif
#if VERSION > 8
    void Load(std::istream *is, const unsigned &key) { FUN_005a1a30(is, &m_04[*(const unsigned long *)&key]); }
#else
    void Load(ostream *is, const unsigned &key) { FUN_005a1a30(is, &m_04[key]); }
#endif
    void Clear() { m_04.std().erase(m_04.begin(), m_04.end()); }
#if VERSION > 8
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS > m_04;
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS > m_04;
#endif
};

// FUNCTION 0x005a76b0
RGSSetOfDistPatterns::RGSSetOfDistPatterns()
{
}

// FUNCTION 0x005a7740
RGSSetOfDistPatterns::RGSSetOfDistPatterns(const RGSSetOfDistPatterns &o)
    : m_04(o.m_04)
{
}

// FUNCTION 0x005a78b0
RGSSetOfDistPatterns::~RGSSetOfDistPatterns()
{
}

// FUNCTION 0x005a79a0
RGSSetOfDistPatterns &RGSSetOfDistPatterns::operator=(const RGSSetOfDistPatterns &o)
{
    if (this == &o)
        return *this;
    m_04 = o.m_04;
    return *this;
}

// FUNCTION 0x005a7b40
bool RGSSetOfDistPatterns::FUN_005a7b40(void *what, Ctx_005a7b40 *c)
{
    int n = m_04.entries();
#if VERSION > 8
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it = m_04.begin();
#endif
    for (int i = 0; i < n; i++) {
        Class_004ea510 *w = c->m_0c->FUN_004e9ac0(what, i);
        if (w) {
            w->FUN_004ea510(c, (*it).first, 0);
            FUN_005a1860(c->m_08->m_00, &(*it).second);
            w->FUN_004ea590(c);
#if VERSION > 8
            ++it;
#else
            it++;
#endif
        }
    }
    return c->m_08->FUN_004c0630() == 0;
}

// FUNCTION 0x005a7bf0
#if VERSION > 8
bool RGSSetOfDistPatterns::FUN_005a7bf0(unsigned a, void *b)
#else
bool RGSSetOfDistPatterns::FUN_005a7bf0(void *a, void *b)
#endif
{
    Clear();
    int i = 0;
    Info_005a7bf0 info;
#if VERSION > 8
    while (FUN_004ca8e0()->V2(b, a, i++, &info)) {
        Item_004ca8e0 *item = FUN_004ca8e0()->V13(b, a, info.m_00, 0);
#else
    while (FUN_004ca8e0()->V2(b, a, i++, &info)) {
        Item_004ca8e0 *item = FUN_004ca8e0()->V13(b, a, info.m_00, 0);
#endif
        if (item) {
#if VERSION > 8
            RGSDistributionPattern *v = &m_04[*(const unsigned long *)&info.m_00];
            FUN_005a1a30(item->m_00, v);
#else
            Load(item->Stream(), info.m_00);
#endif
            delete item;
        }
    }
    return true;
}

// FUNCTION 0x005a7cc0
#if VERSION > 8
std::ostream *__cdecl FUN_005a7cc0(std::ostream *os, const RGSSetOfDistPatterns *m)
#else
ostream *__cdecl FUN_005a7cc0(ostream *os, const RGSSetOfDistPatterns *m)
#endif
{
    int n = m->m_04.entries();
#if VERSION > 8
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::const_iterator it = m->m_04.begin();
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::const_iterator it = m->m_04.begin();
#endif
    Class_004c0630 w(os);
    w.FUN_004c07a0(n);
    for (int i = 0; i < n; i++) {
#if VERSION >= V1_0_0_26
        // The empty entry is no longer saved. The step is inside the test too, as the program has it.
        if ((*it).first != 0x454e4f4e) {
            w.FUN_004c0750((*it).first);
            FUN_005a1860(os, &(*it).second);
            it++;
        }
#else
        w.FUN_004c0750((*it).first);
        FUN_005a1860(os, &(*it).second);
        it++;
#endif
    }
    return os;
}

// FUNCTION 0x005a7d90
#if VERSION > 8
std::istream *__cdecl FUN_005a7d90(std::istream *is, RGSSetOfDistPatterns *m)
#else
ostream *__cdecl FUN_005a7d90(ostream *is, RGSSetOfDistPatterns *m)
#endif
{
    Item_004ca8e0 r(is);
    int n;
    r.FUN_004c0e50(&n);
    m->m_04.std().erase(m->m_04.begin(), m->m_04.end());
    unsigned key;
    RGSDistributionPattern value;
    for (int i = 0; i < n; i++) {
        r.FUN_004c0e00(&key);
        FUN_005a1a30(is, &value);
#if VERSION >= V1_0_0_26
        if (key != 0x454e4f4e && value.FUN_005a4c70() != 0x454e4f4e)
#if VERSION > 8
            m->m_04[*(const unsigned long *)&key] = value;
#else
            m->m_04[key] = value;
#endif
#else
        if (key != 0x454e4f4e)
            m->m_04[key] = value;
#endif
    }
    return is;
}

// FUNCTION 0x005a7f70
bool RGSSetOfDistPatterns::FUN_005a7f70(RGSDistributionPattern &v)
{
    m_04[v.FUN_005a4c70()] = v;
    return true;
}

#if VERSION > 8
// FUNCTION v1522 0x005479d0
RGSDistributionPattern &RGSSetOfDistPatterns::FUN_v1522_005479d0(unsigned key)
{
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::iterator it = m_04.std().find(*(const unsigned long *)&key);
    if (it != m_04.end())
        return (*it).second;
    return *(RGSDistributionPattern *)0;                // none
}
#endif

// FUNCTION 0x005a7fa0
RGSDistributionPattern &RGSSetOfDistPatterns::FUN_005a7fa0(unsigned key)
{
#if VERSION > 8
    const RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS > &m = m_04;
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::const_iterator it = m.std().find(*(const unsigned long *)&key);
    if (it != m.end())
        return (RGSDistributionPattern &)(*it).second;
    return *(RGSDistributionPattern *)0;                // none
#else
    return m_04[key];
#endif
}

#if VERSION > 8
#endif

// FUNCTION 0x005a7fb0
int RGSSetOfDistPatterns::FUN_005a7fb0()
{
    return m_04.entries();
}

#if VERSION > 8
// FUNCTION v1522 0x00547ab0
RGSDistributionPattern *RGSSetOfDistPatterns::Changed_v1522_00547ab0(int n)
{
#if VERSION > 8
    if (m_04.entries() <= (unsigned)n)
        return 0;
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::iterator it;
    for (it = m_04.begin(); it != m_04.end(); ++it)
        if (n-- == 0)
            return &(*it).second;
    return 0;
#else
#if VERSION > 8
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it = m_04.begin();
#endif
    for (int i = 0; i < n; i++)
        it++;
    return &(*it).second;
#endif
}
#endif

// FUNCTION 0x005a7fc0
RGSDistributionPattern *RGSSetOfDistPatterns::FUN_005a7fc0(int n)
{
#if VERSION > 8
    if (m_04.entries() <= (unsigned)n)
        return 0;
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::iterator it;
    for (it = m_04.begin(); it != m_04.end(); ++it)
        if (n-- == 0)
            return &(*it).second;
    return 0;
#else
#if VERSION > 8
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it = m_04.begin();
#endif
    for (int i = 0; i < n; i++)
        it++;
    return &(*it).second;
#endif
}

// FUNCTION 0x005a8020
bool RGSSetOfDistPatterns::FUN_005a8020(unsigned n, RGSDistributionPattern &out)
{
    if (n >= m_04.entries())
        return false;
#if VERSION > 8
    RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it = m_04.begin();
#endif
    for (int i = 0; i < (int)n; i++)
#if VERSION > 8
        ++it;
#else
        it++;
#endif
    out = (*it).second;
    return true;
}

#if VERSION <= 8
// FUNCTION 0x005a8090
void RGSSetOfDistPatterns::FUN_005a8090(unsigned key)
{
    m_04.remove(key);
}
#endif

#if VERSION > 8
typedef RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS > Map_005a76b0;
#else
typedef RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS > Map_005a76b0;
#endif
inline bool HasKey_005a76b0(const Map_005a76b0 &m, const unsigned int &id)
{
#if VERSION > 8
    return m.contains(*(const unsigned long *)&id);
#else
    return m.contains(id);
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00548310
#else
// FUNCTION 0x005a80f0
#endif
#if VERSION >= V1_0_0_26
unsigned RGSSetOfDistPatterns::FUN_005a80f0(const CYString &name)
{
    unsigned long none = 0x20525245;
    CYString text(name);
    if (text.length() <= 4)
        text += "xxxx";
    for (int i = 0; i < 4; i++) {
#if VERSION > 8
        if ((text.at(i).wide < 'a' || text.at(i).wide > 'z') && (text.at(i).wide < 'A' || text.at(i).wide > 'Z'))
#else
        if ((text.at(i) < 'a' || text.at(i) > 'z') && (text.at(i) < 'A' || text.at(i) > 'Z'))
#endif
            SetChar(text, i, 'x');
    }
    unsigned code = text.toTag();
#if VERSION > 8
    if (!m_04.contains(*(const unsigned long *)&code))
#else
    if (!m_04.contains(code))
#endif
        return code;
    for (int pos = 3; pos >= 0; pos--) {
        for (char ch = 'a'; ch < 'z'; ch++) {
            if (pos == 3)
                code = MakeTag(TAG_CHAR(text, 0), TAG_CHAR(text, 1), TAG_CHAR(text, 2), ch);
            else if (pos == 2)
                code = MakeTag(TAG_CHAR(text, 0), TAG_CHAR(text, 1), ch, TAG_CHAR(text, 3));
            else if (pos == 1)
                code = MakeTag(TAG_CHAR(text, 0), ch, TAG_CHAR(text, 2), TAG_CHAR(text, 3));
            else
                code = MakeTag(ch, TAG_CHAR(text, 1), TAG_CHAR(text, 2), TAG_CHAR(text, 3));
#if VERSION > 8
            if (!m_04.contains(*(const unsigned long *)&code))
#else
            if (!m_04.contains(code))
#endif
                return code;
        }
    }
    return none;
}
#else
unsigned RGSSetOfDistPatterns::FUN_005a80f0(CYString name)
{
    if ((int)name.length() <= 4)
        name = name + "xxxx";
    if (!(name[0u] >= 'a' && name[0u] <= 'z') && !(name[0u] >= 'A' && name[0u] <= 'Z'))
        name[0u] = 'x';
    for (int i = 1; i < 4; i++)
        if (name[(size_t)i] == ' ')
            name[(size_t)i] = 'x';
    unsigned code = ((((int)name[3u] << 8 | (int)name[2u]) << 8 | (int)name[1u]) << 8) | (int)name[0u];
    if (!HasKey_005a76b0(m_04, code))
        return code;
    for (int pos = 3; pos >= 0; pos--) {
        for (char ch = 'a'; ch < 'z'; ch++) {
            if (pos == 3)
                code = ((((int)ch << 8) | (int)name[2u]) << 8 | (int)name[1u]) << 8 | (int)name[0u];
            else if (pos == 2)
                code = (((int)name[3u] << 8 | (int)ch) << 8 | (int)name[1u]) << 8 | (int)name[0u];
            else if (pos == 1)
                code = (((int)name[3u] << 8 | (int)name[2u]) << 8 | (int)ch) << 8 | (int)name[0u];
            else
                code = (((int)name[3u] << 8 | (int)name[2u]) << 8 | (int)name[1u]) << 8 | (int)ch;
            if (!HasKey_005a76b0(m_04, code))
                return code;
        }
    }
    return 0x20525245;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00548640
#else
// FUNCTION 0x005a83c0
#endif
bool RGSSetOfDistPatterns::FUN_005a83c0(unsigned key)
{
#if VERSION > 8
    return m_04.contains(*(const unsigned long *)&key) ? true : false;
#else
    return m_04.contains(key) ? true : false;
#endif
}

#if VERSION > 8
// FUNCTION 0x005a8090
void RGSSetOfDistPatterns::FUN_005a8090(unsigned key)
{
    m_04.remove(*(const unsigned long *)&key);
}
#endif

// FUNCTION 0x005a8410
void RGSSetOfDistPatterns::V0()
{
    int n = m_04.entries();
    FUN_004bb6a0(" num nodes: %d", n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        FUN_005a7fc0(i)->V0();
#else
#if VERSION > 8
        RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it;
    it = m_04.begin();
#else
        RWTValMap<unsigned int, RGSDistributionPattern, ID_LESS >::iterator it = m_04.begin();
#endif
        for (int j = 0; j < i; j++)
            it++;
        (*it).second.V0();
#endif
    }
}

#if VERSION > 8
// FUNCTION v1522 0x00547cb0
bool RGSSetOfDistPatterns::operator==(const RGSSetOfDistPatterns &o) const
{
    if (m_04.entries() != o.m_04.entries())
        return false;
    for (RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::const_iterator it = m_04.begin(); it != m_04.end(); ++it) {
        RWTValMap<unsigned long, RGSDistributionPattern, ID_LESS >::const_iterator found = o.m_04.std().find((*it).first);
        if (found == o.m_04.end() || (*it).second != (*found).second)
            return false;
    }
    return true;
}
#endif
