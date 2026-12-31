// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// AT 0x006fe3c8 ?_Nil@?$_Tree@KU?$pair@$$CBKVRGSFractalSettings@@@std@@U_Kfn@?$map@KVRGSFractalSettings@@U?$less@K@std@@V?$allocator@VRGSFractalSettings@@@3@@2@U?$less@K@2@V?$allocator@VRGSFractalSettings@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe3c4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVRGSFractalSettings@@@std@@U_Kfn@?$map@KVRGSFractalSettings@@U?$less@K@std@@V?$allocator@VRGSFractalSettings@@@3@@2@U?$less@K@2@V?$allocator@VRGSFractalSettings@@@2@@std@@1IA
// AT 0x005e878c _atexit
// AT 0x006fe3cc __Wios_init
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532cc2 ??ARWCString@@QAEAADI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// Object obj520 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0610 ??1Writer_004c0610@@QAE@XZ
// AT 0x004c0d60 ??1Item_004c0d60@@QAE@XZ
// AT 0x005b7670 ??0RGSFractalSettings@@QAE@XZ
// AT 0x005b7820 ??0RGSFractalSettings@@QAE@ABV0@@Z
// AT 0x005b7860 ??1RGSFractalSettings@@QAE@XZ
// AT 0x005b7870 ??4RGSFractalSettings@@QAEAAV0@ABV0@@Z
// AT v26 0x005d3d30 ?find@?$map@KVRGSFractalSettings@@U?$less@K@std@@V?$allocator@VRGSFractalSettings@@@3@@std@@QBE?AVconst_iterator@?$_Tree@KU?$pair@$$CBKVRGSFractalSettings@@@std@@U_Kfn@?$map@KVRGSFractalSettings@@U?$less@K@st
// AT v26 0x005d2e90 ??0RGSSetOfFractalSettings@@QAE@ABV0@@Z
#if VERSION > 7
#include <windows.h>  // FITTED: the order of the initializers
#endif
#if VERSION > 7
#include "rw/slist.h"  // FITTED: the order of the initializers
#endif
#include "common/version.h"
// FITTED, not evidence: from 1.0.0.26 on this header puts the initializers of <iostream> where the original has them.
#if VERSION >= V1_0_0_26
#include <math.h>
#endif
#include <iostream>
#include "common/angle.h"
#include <vector>
#include <map>
#include "rw/tvmap.h"
#define CYCHAR_OF_BYTE
#include "cglib/CYString.h"
#include "rgs/tagchars.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2     // (as in src/rgs/RGSSetOfLayoutPatterns.cpp, whose object stands behind this one here)
#include "common/through.h"
inline bool AtMost(const unsigned short &a, const char &b) { Through((class Class_Stream_004c0dc0 *)0); return a <= b; }
inline bool AtLeast(const unsigned short &a, const char &b) { Through((class Class_Stream_004c0dc0 *)0); return a >= b; }
#include "rgs/charsof.h"
#define CH(i) (((const CharsOf &)text).f(i).wide)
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
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };
#endif
#define ID_LESS IdLess_v1522
#else
#define ID_LESS std::less<unsigned long>
#endif

#if VERSION > 8
// The archive's reader and writer have the names the finished objects give them: LINK keeps one copy a name.
#define Item_004c0d60 Class_004c0d80
#define Writer_004c0610 Class_004c0630
#endif
struct B_005b9040;
class Stream_005b78b0;

extern "C" void __cdecl FUN_004bb6a0(const char *text, ...);

// The value of the table: a small record with a virtual function, four numbers and a string (members are in RGSRecords's range).
class RGSFractalSettings {
public:
    RGSFractalSettings();
    RGSFractalSettings(const RGSFractalSettings &o);
    ~RGSFractalSettings();
    RGSFractalSettings &operator=(const RGSFractalSettings &o);
    virtual void V0();
    int FUN_005b7a70();
#if VERSION > 8
    bool operator==(const RGSFractalSettings &o) const;
    bool operator!=(const RGSFractalSettings &o) const { return !(*this == o); }
#endif
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION >= V1_0_0_26
    char m_14[12];
#else
    char m_14[4];
#endif
};

// A table of records by number; the first virtual function lists them.
class RGSSetOfFractalSettings {
public:
    RGSSetOfFractalSettings();
    RGSSetOfFractalSettings(const RGSSetOfFractalSettings &o);
#if VERSION > 7
    virtual ~RGSSetOfFractalSettings();
#else
    ~RGSSetOfFractalSettings();
#endif
    RGSSetOfFractalSettings &operator=(const RGSSetOfFractalSettings &o);
    virtual void V0();
#if VERSION > 8
    const RGSFractalSettings &FUN_v1522_0055a930(int n) const;
    RGSFractalSettings &Changed_v1522_0055a8c0(int n);
#endif
    bool FUN_005b9410(RGSFractalSettings &v);
    RGSFractalSettings &FUN_005b9440(unsigned long key);
    void FUN_005b9450(unsigned long key);
    int FUN_005b9550();
#if VERSION > 8
    bool operator==(const RGSSetOfFractalSettings &o) const;
    int Size() const { return m_04.std().size(); }
    bool Has(unsigned long key) const { RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::const_iterator it; it = m_04.std().find(key); return it == m_04.end(); }
#endif
#if VERSION > 8
    void Clear();
#else
    void Clear() { m_04.std().erase(m_04.begin(), m_04.end()); }
#endif
#if VERSION > 8
    void LoadItem(std::istream *s, const unsigned long &key);
#else
    void LoadItem(Stream_005b78b0 *s, const unsigned long &key);
#endif
#if VERSION >= V1_0_0_26
    unsigned long FUN_005b95c0(const CYString &name);
#else
    unsigned long FUN_005b95c0(CYString name);
#endif
#if VERSION > 8
    RGSFractalSettings &FUN_005b9560(unsigned long key);
#else
    RGSFractalSettings &FUN_005b9560(int n);
#endif
    bool FUN_005b9040(void *a, B_005b9040 *b);
#if VERSION > 8
    bool FUN_005b90f0(unsigned a, void *b);
#else
    bool FUN_005b90f0(int a, int b);
#endif
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS > m_04;
};



// What the table is read from (not identified yet): a source of items found by name and number.
class Item_004c0d60 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Item_004c0d60(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0)
#else
    Item_004c0d60(Stream_005b78b0 *s) : m_00(s), m_04(0), m_08(0), v26_09(0)
#endif
#if VERSION > 7
        , m_14(0), m_18(-1)
#endif
    {
    }
#else
#if VERSION > 8
    Item_004c0d60(std::istream *s) : m_00(s), m_04(0), m_08(0) {}
#else
    Item_004c0d60(Stream_005b78b0 *s) : m_00(s), m_04(0), m_08(0) {}
#endif
#endif
    ~Item_004c0d60();
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
#if VERSION > 8
    std::istream *m_00;
#else
    Stream_005b78b0 *m_00;
#endif
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#if VERSION > 7
    int m_14;
    int m_18;
#endif
#endif
};

#if VERSION > 8
void __cdecl FUN_005b7990(std::istream *s, RGSFractalSettings *v);
#else
void __cdecl FUN_005b7990(Stream_005b78b0 *s, RGSFractalSettings *v);
#endif

// What the reader tells about an entry: its number first.
struct Info_004ca8e0 {
    unsigned long m_00;
#if VERSION > 8
    short m_04[8];
#else
    int m_04[4];
#endif
};

class Reader_004ca8e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual bool V2(int a, int b, int c, Info_004ca8e0 *d);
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
    virtual Item_004c0d60 *V13(int a, int b, int c, int d);
};

Reader_004ca8e0 *__cdecl FUN_004ca8e0();

// What the table writes to and reads from (not identified yet).
#if VERSION > 8
void __cdecl FUN_005b78b0(std::ostream *s, RGSFractalSettings *v);
#else
void __cdecl FUN_005b78b0(Stream_005b78b0 *s, RGSFractalSettings *v);
#endif

class Holder_005b9040 {
public:
    int FUN_004c0630();
#if VERSION > 8
    std::ostream *m_00;
#else
    Stream_005b78b0 *m_00;
#endif
};

class Y_005b9040 {
public:
    void FUN_004ea510(B_005b9040 *b, int key, int z);
    void FUN_004ea590(B_005b9040 *b);
};

class X_005b9040 {
public:
    Y_005b9040 *FUN_004e9ac0(void *a, int i);
};

struct B_005b9040 {
    char m_00[8];
    Holder_005b9040 *m_08;
    X_005b9040 *m_0c;
};

// A block of a stream: a count, then items.
class Writer_004c0610 {
public:
#if VERSION > 8
    Writer_004c0610(std::ostream *s) : m_00(s), m_04(0), m_08(0)
#else
    Writer_004c0610(Stream_005b78b0 *s) : m_00(s), m_04(0), m_08(0)
#endif
#if VERSION > 7
        , m_0c(0)
#endif
    {
    }
    ~Writer_004c0610();
    void FUN_004c07a0(int n);
    void FUN_004c0750(int key);
#if VERSION > 8
    std::ostream *m_00;
#else
    Stream_005b78b0 *m_00;
#endif
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};



// FUNCTION 0x005b8bb0
RGSSetOfFractalSettings::RGSSetOfFractalSettings()
{
}

#if VERSION > 8
// FUNCTION v1522 0x0055bf50
#else
// FUNCTION 0x005b8c40
#endif
RGSSetOfFractalSettings::RGSSetOfFractalSettings(const RGSSetOfFractalSettings &o)
    : m_04(o.m_04)
{
}

#if VERSION > 8
// FUNCTION v1522 0x0055be50
#else
// FUNCTION 0x005b8db0
#endif
RGSSetOfFractalSettings::~RGSSetOfFractalSettings()
{
}

// FUNCTION 0x005b8ea0
RGSSetOfFractalSettings &RGSSetOfFractalSettings::operator=(const RGSSetOfFractalSettings &o)
{
    if (this == &o)
        return *this;
    m_04 = o.m_04;
    return *this;
}

// FUNCTION 0x005b9040
bool RGSSetOfFractalSettings::FUN_005b9040(void *a, B_005b9040 *b)
{
    int n = m_04.entries();
#if VERSION > 8
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = m_04.std().begin();
#endif
    for (int i = 0; i < n; i++) {
        Y_005b9040 *y = b->m_0c->FUN_004e9ac0(a, i);
        if (y) {
            y->FUN_004ea510(b, (*it).first, 0);
            FUN_005b78b0(b->m_08->m_00, &(*it).second);
            y->FUN_004ea590(b);
            it++;
        }
    }
    return b->m_08->FUN_004c0630() == 0;
}

#if VERSION > 8
inline void RGSSetOfFractalSettings::LoadItem(std::istream *s, const unsigned long &key)
#else
inline void RGSSetOfFractalSettings::LoadItem(Stream_005b78b0 *s, const unsigned long &key)
#endif
{
    FUN_005b7990(s, &m_04[key]);
}

#if VERSION > 8
// FUNCTION 0x005b9450
void RGSSetOfFractalSettings::FUN_005b9450(unsigned long key)
{
    m_04.std().erase(key);
}

inline void RGSSetOfFractalSettings::Clear()
{
    m_04.std().erase(m_04.begin(), m_04.end());
}
#endif

// FUNCTION 0x005b90f0
#if VERSION > 8
bool RGSSetOfFractalSettings::FUN_005b90f0(unsigned a, void *b)
#else
bool RGSSetOfFractalSettings::FUN_005b90f0(int a, int b)
#endif
{
    Clear();
    int i = 0;
    Info_004ca8e0 info;
#if VERSION > 8
    while (FUN_004ca8e0()->V2((int)b, a, i++, &info)) {
        Item_004c0d60 *item = FUN_004ca8e0()->V13((int)b, a, info.m_00, 0);
#else
    while (FUN_004ca8e0()->V2(b, a, i++, &info)) {
        Item_004c0d60 *item = FUN_004ca8e0()->V13(b, a, info.m_00, 0);
#endif
        if (item) {
#if VERSION > 8
            RGSFractalSettings *v = &m_04[info.m_00];
            FUN_005b7990(item->m_00, v);
#else
            LoadItem(item->m_00, info.m_00);
#endif
            delete item;
        }
    }
    return true;
}

// FUNCTION 0x005b91c0
#if VERSION > 8
std::ostream *__cdecl FUN_005b91c0(std::ostream *out, RGSSetOfFractalSettings *c)
#else
Stream_005b78b0 *__cdecl FUN_005b91c0(Stream_005b78b0 *out, RGSSetOfFractalSettings *c)
#endif
{
    int n = c->m_04.entries();
#if VERSION > 8
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = c->m_04.begin();
#else
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = c->m_04.std().begin();
#endif
    Writer_004c0610 w(out);
    w.FUN_004c07a0(n);
#if VERSION > 8
    for (int i = 0; i < n; i++) {
#else
    for (int i = n; i > 0; i--) {
#endif
        w.FUN_004c0750((*it).first);
        FUN_005b78b0(out, &(*it).second);
        it++;
    }
    return out;
}

// FUNCTION 0x005b9290
#if VERSION > 8
std::istream *__cdecl FUN_005b9290(std::istream *in, RGSSetOfFractalSettings *c)
#else
Stream_005b78b0 *__cdecl FUN_005b9290(Stream_005b78b0 *in, RGSSetOfFractalSettings *c)
#endif
{
    Item_004c0d60 reader(in);
    int count;
    reader.FUN_004c0e50(&count);
    c->m_04.std().erase(c->m_04.begin(), c->m_04.end());
    unsigned long key;
    for (int i = 0; i < count; i++) {
        reader.FUN_004c0e00((int *)&key);
        if (key != 0x454e4f4e) {
            FUN_005b7990(in, &c->m_04[key]);
        }
    }
    return in;
}

// FUNCTION 0x005b9410
bool RGSSetOfFractalSettings::FUN_005b9410(RGSFractalSettings &v)
{
    m_04[v.FUN_005b7a70()] = v;
    return true;
}

#if VERSION > 8
// FUNCTION 0x005b9560
RGSFractalSettings &RGSSetOfFractalSettings::FUN_005b9560(unsigned long key)
{
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = m_04.std().find(key);
    if (it != m_04.end())
        return (*it).second;
    return *(RGSFractalSettings *)0;
}
#endif

// FUNCTION 0x005b9440
RGSFractalSettings &RGSSetOfFractalSettings::FUN_005b9440(unsigned long key)
{
#if VERSION > 8
    const RWTValMap<unsigned long, RGSFractalSettings, ID_LESS > &m = m_04;
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::const_iterator it = m.std().find(key);
    if (it != m.end())
        return (RGSFractalSettings &)(*it).second;
    static RGSFractalSettings none;
    return none;
#else
    return m_04[key];
#endif
}

#if VERSION <= 8
// FUNCTION 0x005b9450
void RGSSetOfFractalSettings::FUN_005b9450(unsigned long key)
{
    m_04.std().erase(key);
}
#endif

#if VERSION > 8
#endif


// FUNCTION 0x005b9550
int RGSSetOfFractalSettings::FUN_005b9550()
{
    return m_04.entries();
}

#if VERSION <= 8
// FUNCTION 0x005b9560
RGSFractalSettings &RGSSetOfFractalSettings::FUN_005b9560(int n)
{
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = m_04.std().begin();
    for (int i = n; i > 0; i--)
        it++;
    return (*it).second;
#endif
#if VERSION <= 8
}
#endif
#if VERSION > 8
// FUNCTION v1522 0x0055a8c0
RGSFractalSettings &RGSSetOfFractalSettings::Changed_v1522_0055a8c0(int n)
{
    if (m_04.entries() <= n)
        return *(RGSFractalSettings *)0;
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it;
    it = m_04.begin();
    for (int i = 0; i < n; i++)
        it++;
    return (*it).second;
}

// FUNCTION v1522 0x0055a930
const RGSFractalSettings &RGSSetOfFractalSettings::FUN_v1522_0055a930(int n) const
{
    if (m_04.entries() <= n)
        return *(const RGSFractalSettings *)0;
    RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::const_iterator it;
    it = m_04.begin();
    for (int i = 0; i < n; i++)
        it++;
    return (*it).second;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
// FUNCTION v1522 0x0055b050
#else
// FUNCTION v26 0x005d3830
#endif
unsigned long RGSSetOfFractalSettings::FUN_005b95c0(const CYString &name)
{
    unsigned long none = 0x20525245;
    CYString text(name);
    if (text.length() <= 4)
        text += "xxxx";
    for (int i = 0; i < 4; i++) {
#if VERSION > 8
#if PROGRAM_OF_9 == 2
        if (!(AtLeast(CH(i), 'a') && AtMost(CH(i), 'z')) && !(AtLeast(CH(i), 'A') && AtMost(CH(i), 'Z')))
#else
        if ((text.at(i).wide < 'a' || text.at(i).wide > 'z') && (text.at(i).wide < 'A' || text.at(i).wide > 'Z'))
#endif
#else
        if ((text.at(i) < 'a' || text.at(i) > 'z') && (text.at(i) < 'A' || text.at(i) > 'Z'))
#endif
            SetChar(text, i, 'x');
    }
    unsigned long code = text.toTag();
    if (!m_04.contains(code))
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
            if (!m_04.contains(code))
                return code;
        }
    }
    return none;
}
#else
// FUNCTION 0x005b95c0
unsigned long RGSSetOfFractalSettings::FUN_005b95c0(CYString name)
{
    unsigned long code = ((((int)name[3u] << 8 | (int)name[2u]) << 8 | (int)name[1u]) << 8) | (int)name[0u];
    if (!m_04.contains(code))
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
            if (!m_04.contains(code))
                return code;
        }
    }
    return 0x20525245;
}
#endif

// FUNCTION 0x005b9800
void RGSSetOfFractalSettings::V0()
{
    int n = m_04.entries();
    FUN_004bb6a0(" num nodes: %d", n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        const_cast<RGSFractalSettings &>(FUN_v1522_0055a930(i)).V0();
#else
        RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::iterator it = m_04.std().begin();
        for (int j = i; j > 0; j--)
            it++;
        (*it).second.V0();
#endif
    }
    FUN_004bb6a0("\n\n");
}

#if VERSION > 8
// FUNCTION v1522 0x0055a9f0
bool RGSSetOfFractalSettings::operator==(const RGSSetOfFractalSettings &o) const
{
    if (m_04.entries() != o.m_04.entries())
        return false;
    for (RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::const_iterator it = m_04.begin(); it != m_04.end(); ++it) {
        RWTValMap<unsigned long, RGSFractalSettings, ID_LESS >::const_iterator found = o.m_04.std().find((*it).first);
        if (found == o.m_04.end() || (*it).second != (*found).second)
            return false;
    }
    return true;
}
#endif
