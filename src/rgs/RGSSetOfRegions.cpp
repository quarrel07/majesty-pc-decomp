// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// AT 0x006fe154 __Wios_init
// AT 0x006fe150 ?_Nil@?$_Tree@KU?$pair@$$CBKVClass_005b6410@@@std@@U_Kfn@?$map@KVClass_005b6410@@U?$less@K@std@@V?$allocator@VClass_005b6410@@@3@@2@U?$less@K@2@V?$allocator@VClass_005b6410@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe14c ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVClass_005b6410@@@std@@U_Kfn@?$map@KVClass_005b6410@@U?$less@K@std@@V?$allocator@VClass_005b6410@@@3@@2@U?$less@K@2@V?$allocator@VClass_005b6410@@@2@@std@@1IA
// AT 0x00532ce0 ??H@YA?AVRWCString@@ABV0@PBD@Z
// AT 0x00532cc2 ??ARWCString@@QAEAADI@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// Object obj496 of the link (config/1.0.0.4/sources.tsv).
// AT 0x004c0610 ??1Writer_004c0610@@QAE@XZ
// AT 0x004c0d60 ??1Item_004c0d60@@QAE@XZ
// AT 0x005b6410 ??0Class_005b6410@@QAE@XZ
// AT 0x005b6450 ??0Class_005b6410@@QAE@ABV0@@Z
// AT 0x005b6510 ??1Class_005b6410@@QAE@XZ
// AT 0x005b6520 ??4Class_005b6410@@QAEAAV0@ABV0@@Z
// AT v26 0x005c2c90 ?find@?$map@KVClass_005b6410@@U?$less@K@std@@V?$allocator@VClass_005b6410@@@3@@std@@QBE?AVconst_iterator@?$_Tree@KU?$pair@$$CBKVClass_005b6410@@@std@@U_Kfn@?$map@KVClass_005b6410@@U?$less@K@st
#if VERSION > 7
#include <windows.h>  // FITTED: the order of the initializers
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include <windows.h>
#include "rw/cstring.h"
#include "common/angle.h"
#include "rw/tvmap.h"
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
struct B_005a63f0;
class Stream_005b78b0;

extern "C" void __cdecl FUN_004bb6a0(const char *text, ...);

// The value of the table: a record with a number, a string and four more numbers (its members are in RGSRecords's range).
class Class_005b6410 {
public:
    Class_005b6410();
    Class_005b6410(const Class_005b6410 &o);
    ~Class_005b6410();
    Class_005b6410 &operator=(const Class_005b6410 &o);
    void FUN_005b6680();
    int FUN_005b6580();
    int m_00;
#if VERSION >= V1_0_0_26
    char m_04[12];
#else
    char m_04[4];
#endif
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

typedef RWTValMap<unsigned long, Class_005b6410, ID_LESS > Map_005a5be0;

inline void EraseKey(Map_005a5be0 &m, const unsigned long &key)
{
    m.remove(key);
}

// A table of records by number; the first virtual function lists them.
class RGSSetOfRegions {
public:
    RGSSetOfRegions();
    RGSSetOfRegions(const RGSSetOfRegions &o);
#if VERSION > 7
    virtual ~RGSSetOfRegions();
#else
    ~RGSSetOfRegions();
#endif
    RGSSetOfRegions &operator=(const RGSSetOfRegions &o);
#if VERSION >= V1_0_0_26
    unsigned FUN_005a6180(const CYString &name);
#else
    unsigned FUN_005a6180(CYString name);
#endif
    Map_005a5be0 &Table() { return m_04; }
    void Clear() { m_04.std().erase(m_04.begin(), m_04.end()); }
#if VERSION > 8
    void LoadItem(std::istream *in, const unsigned long &key);
#else
    void LoadItem(Stream_005b78b0 *in, const unsigned long &key);
#endif
    virtual void V0();
#if VERSION > 8
    const Class_005b6410 &FUN_v1522_00545090(int n) const;
#endif
    bool FUN_005a6070(Class_005b6410 &v);
#if VERSION > 8
    bool FUN_005a64a0(int a, void *b);
#else
    bool FUN_005a64a0(int a, int b);
#endif
    Class_005b6410 &FUN_005a60a0(unsigned long key);
#if VERSION > 8
    Class_005b6410 &FUN_v1522_00545870(unsigned long key);          // the same for a set that is not const
#endif
    void FUN_005a60b0(unsigned long key);
    int FUN_005a6110();
    bool FUN_005a67c0(unsigned long key);
    Class_005b6410 &FUN_005a6120(int n);
#if VERSION > 8
    bool Has(unsigned long key) const { Map_005a5be0::const_iterator it; it = m_04.std().find(key); return it != m_04.end(); }
#endif
    bool FUN_005a63f0(void *a, B_005a63f0 *b);
    bool FUN_005b90f0(int a, int b);
    Map_005a5be0 m_04;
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
    void FUN_004c0e00(unsigned long *v);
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
void __cdecl FUN_005b67d0(std::istream *s, Class_005b6410 *v);
#else
void __cdecl FUN_005b67d0(Stream_005b78b0 *s, Class_005b6410 *v);
#endif

// What the reader says about one item: its number first (the rest is not used here).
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
void __cdecl FUN_005b66f0(std::ostream *s, Class_005b6410 *v);
#else
void __cdecl FUN_005b66f0(Stream_005b78b0 *s, Class_005b6410 *v);
#endif

class Holder_005a63f0 {
public:
    int FUN_004c0630();
#if VERSION > 8
    std::ostream *m_00;
#else
    Stream_005b78b0 *m_00;
#endif
};

class Y_005a63f0 {
public:
    void FUN_004ea510(B_005a63f0 *b, int key, int z);
    void FUN_004ea590(B_005a63f0 *b);
};

class X_005a63f0 {
public:
    Y_005a63f0 *FUN_004e9ac0(void *a, int i);
};

struct B_005a63f0 {
    char m_00[8];
    Holder_005a63f0 *m_08;
    X_005a63f0 *m_0c;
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



// FUNCTION 0x005a5be0
RGSSetOfRegions::RGSSetOfRegions()
{
}

// FUNCTION 0x005a5c70
RGSSetOfRegions::RGSSetOfRegions(const RGSSetOfRegions &o)
    : m_04(o.m_04)
{
}

// FUNCTION 0x005a5de0
RGSSetOfRegions::~RGSSetOfRegions()
{
}

// FUNCTION 0x005a5ed0
RGSSetOfRegions &RGSSetOfRegions::operator=(const RGSSetOfRegions &o)
{
    if (this == &o)
        return *this;
    m_04 = o.m_04;
    return *this;
}

// FUNCTION 0x005a6070
bool RGSSetOfRegions::FUN_005a6070(Class_005b6410 &v)
{
    m_04[v.FUN_005b6580()] = v;
    return true;
}

// FUNCTION 0x005a60a0
Class_005b6410 &RGSSetOfRegions::FUN_005a60a0(unsigned long key)
{
#if VERSION > 8
    const Map_005a5be0 &m = m_04;
    Map_005a5be0::const_iterator it = m.std().find(key);
    if (it != m.end())
        return (Class_005b6410 &)(*it).second;
    return *(Class_005b6410 *)0;
#else
    return m_04[key];
#endif
}

#if VERSION > 8
#endif

// FUNCTION 0x005a60b0
void RGSSetOfRegions::FUN_005a60b0(unsigned long key)
{
#if VERSION > 8
    m_04.remove(key);
#else
    EraseKey(m_04, key);
#endif
}

// FUNCTION 0x005a6110
int RGSSetOfRegions::FUN_005a6110()
{
    return m_04.entries();
}

#if VERSION > 8
// The same for a table that does not change.
// FUNCTION v1522 0x00545090
const Class_005b6410 &RGSSetOfRegions::FUN_v1522_00545090(int n) const
{
    if (m_04.entries() <= n)
        return *(const Class_005b6410 *)0;
    Map_005a5be0::const_iterator it;
    it = m_04.begin();
    for (int i = 0; i < n; i++)
        it++;
    return (*it).second;
}

// FUNCTION 0x005a6570
std::ostream *__cdecl FUN_005a6570(std::ostream *out, RGSSetOfRegions *c)
{
    int n = c->m_04.entries();
    Map_005a5be0::const_iterator it = ((const RGSSetOfRegions *)c)->m_04.begin();
    Writer_004c0610 w(out);
    w.FUN_004c07a0(n);
#if VERSION > 8
    for (int j = 0; j < n; j++) {
#else
    for (int i = n; i > 0; i--) {
#endif
        w.FUN_004c0750((*it).first);
        FUN_005b66f0(out, (Class_005b6410 *)&(*it).second);
        it++;
    }
    return out;
}
#endif

#if VERSION > 8
// FUNCTION 0x005a6810
void RGSSetOfRegions::V0()
{
    int n = m_04.entries();
    FUN_004bb6a0(" num nodes: %d", n);
    for (int i = 0; i < n; i++) {
        const_cast<Class_005b6410 &>(((const RGSSetOfRegions *)this)->FUN_v1522_00545090(i)).FUN_005b6680();
    }
    FUN_004bb6a0("\n\n");
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00545870
Class_005b6410 &RGSSetOfRegions::FUN_v1522_00545870(unsigned long key)
{
    Map_005a5be0::iterator it = m_04.std().find(key);
    if (it != m_04.end())
        return (*it).second;
    return *(Class_005b6410 *)0;
}
#endif

// FUNCTION 0x005a6120
Class_005b6410 &RGSSetOfRegions::FUN_005a6120(int n)
{
#if VERSION > 8
    if (m_04.entries() <= n)
        return *(Class_005b6410 *)0;
    Map_005a5be0::iterator it;
    it = m_04.begin();
    for (int i = 0; i < n; i++)
        it++;
#else
    Map_005a5be0::iterator it = m_04.begin();
    for (int i = n; i > 0; i--)
        it++;
#endif
    return (*it).second;
}

// FUNCTION 0x005a6180
#if VERSION >= V1_0_0_26
unsigned RGSSetOfRegions::FUN_005a6180(const CYString &name)
{
    CYString text(name);
    if (text.length() <= 4)
        text += "xxxx";
    unsigned long code = MakeTag(TAG_CHAR(text, 0), TAG_CHAR(text, 1), TAG_CHAR(text, 2), TAG_CHAR(text, 3));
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
    return 0x20525245;
}
#else
unsigned RGSSetOfRegions::FUN_005a6180(CYString name)
{
    unsigned long none = 0x20525245;
    if ((int)name.length() <= 4)
        name = name + "xxxx";
    unsigned long code = ((((int)name[3u] << 8 | (int)name[2u]) << 8 | (int)name[1u]) << 8) | (int)name[0u];
    if (!m_04.contains(code))
        return code;
    char first = 'a';
    char last = 'z';
    for (int pos = 3; pos >= 0; pos--) {
        for (char ch = first; ch < last; ch++) {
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
    return none;
}
#endif

// FUNCTION 0x005a63f0
bool RGSSetOfRegions::FUN_005a63f0(void *a, B_005a63f0 *b)
{
    int n = m_04.entries();
#if VERSION > 8
    Map_005a5be0::iterator it;
    it = m_04.begin();
#else
    Map_005a5be0::iterator it = m_04.begin();
#endif
    for (int i = 0; i < n; i++) {
        Y_005a63f0 *y = b->m_0c->FUN_004e9ac0(a, i);
        if (y) {
            y->FUN_004ea510(b, (*it).first, 0);
            FUN_005b66f0(b->m_08->m_00, &(*it).second);
            y->FUN_004ea590(b);
            it++;
        }
    }
    return b->m_08->FUN_004c0630() == 0;
}

#if VERSION > 8
inline void RGSSetOfRegions::LoadItem(std::istream *in, const unsigned long &key)
#else
inline void RGSSetOfRegions::LoadItem(Stream_005b78b0 *in, const unsigned long &key)
#endif
{
    FUN_005b67d0(in, &m_04[key]);
}

// FUNCTION 0x005a64a0
#if VERSION > 8
bool RGSSetOfRegions::FUN_005a64a0(int a, void *b)
#else
bool RGSSetOfRegions::FUN_005a64a0(int a, int b)
#endif
{
#if VERSION > 8
    m_04.std().erase(m_04.begin(), m_04.end());
#else
    Clear();
#endif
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
            Class_005b6410 *v = &m_04[info.m_00];
            FUN_005b67d0(item->m_00, v);
#else
            LoadItem(item->m_00, info.m_00);
#endif
            delete item;
        }
    }
    return true;
}

#if VERSION <= 8
// FUNCTION 0x005a6570
Stream_005b78b0 *__cdecl FUN_005a6570(Stream_005b78b0 *out, RGSSetOfRegions *c)
{
    int n = c->m_04.entries();
    Map_005a5be0::iterator it = c->m_04.begin();
    Writer_004c0610 w(out);
    w.FUN_004c07a0(n);
#if VERSION > 8
    for (int j = 0; j < n; j++) {
#else
    for (int i = n; i > 0; i--) {
#endif
        w.FUN_004c0750((*it).first);
        FUN_005b66f0(out, &(*it).second);
        it++;
    }
    return out;
}
#else
std::ostream *__cdecl FUN_005a6570(std::ostream *out, RGSSetOfRegions *c);
#endif

// FUNCTION 0x005a6640
#if VERSION > 8
std::istream *__cdecl FUN_005a6640(std::istream *in, RGSSetOfRegions *c)
#else
Stream_005b78b0 *__cdecl FUN_005a6640(Stream_005b78b0 *in, RGSSetOfRegions *c)
#endif
{
    Item_004c0d60 reader(in);
    int count;
    unsigned long key;
    reader.FUN_004c0e50(&count);
    c->m_04.std().erase(c->m_04.begin(), c->m_04.end());
    for (int i = 0; i < count; i++) {
        reader.FUN_004c0e00(&key);
        FUN_005b67d0(in, &c->m_04[key]);
    }
    return in;
}

// FUNCTION 0x005a67c0
bool RGSSetOfRegions::FUN_005a67c0(unsigned long key)
{
    return m_04.contains(key) ? true : false;
}

#if VERSION <= 8
// FUNCTION 0x005a6810
void RGSSetOfRegions::V0()
{
    int n = m_04.entries();
    FUN_004bb6a0(" num nodes: %d", n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        const_cast<Class_005b6410 &>(((const RGSSetOfRegions *)this)->FUN_v1522_00545090(i)).FUN_005b6680();
#else
        Map_005a5be0::iterator it = m_04.begin();
        for (int j = i; j > 0; j--)
            it++;
        (*it).second.FUN_005b6680();
#endif
    }
    FUN_004bb6a0("\n\n");
}
#endif
