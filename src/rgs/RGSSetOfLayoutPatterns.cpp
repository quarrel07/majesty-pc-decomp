// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// AT v1512 0x00604b60 ??1Value_005a2d40@@UAE@XZ
// AT 0x006fe168 ?_Nil@?$_Tree@KU?$pair@$$CBKVValue_005a2d40@@@std@@U_Kfn@?$map@KVValue_005a2d40@@U?$less@K@std@@V?$allocator@VValue_005a2d40@@@3@@2@U?$less@K@2@V?$allocator@VValue_005a2d40@@@2@@std@@1PAU_Node@12@A
// AT 0x006fe164 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVValue_005a2d40@@@std@@U_Kfn@?$map@KVValue_005a2d40@@U?$less@K@std@@V?$allocator@VValue_005a2d40@@@3@@2@U?$less@K@2@V?$allocator@VValue_005a2d40@@@2@@std@@1IA
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x006fe170 _?$S47@?1??LookupA@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@K@Z@4EA
// AT 0x005a9cc0 _$E4
// AT v1522 0x007e0cd0 ?none@?3??LookupA@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@K@Z@4V3@A
// AT v1522 0x007e0d58 ?none@?4??FUN_v1522_00542950@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@H@Z@4V3@A
// AT 0x004c0d60 ??1Item_004c0d60@@QAE@XZ
// AT 0x005a28d0 ??0Value_005a2d40@@QAE@XZ
// AT 0x005a2a10 ??0Value_005a2d40@@QAE@ABV0@@Z
// AT 0x005a2bf0 ??1Value_005a2d40@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006fe171 __Wios_init
// AT 0x00532ce0 ??H@YA?AVRWCString@@ABV0@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532cc2 ??ARWCString@@QAEAADI@Z
// AT 0x005a2d40 ??4Value_005a2d40@@QAEAAV0@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// Object of the link (config/1.0.0.4/sources.tsv): a table from an id to a polymorphic value.
// AT v26 0x005c6900 ?end@?$RW_VBase@V?$map@KVValue_005a2d40@@U?$less@K@std@@V?$allocator@VValue_005a2d40@@@3@@std@@V?$RWTValMap@KVValue_005a2d40@@U?$less@K@std@@@@@@QBE?AVconst_iterator@?$_Tree@KU?$pair@$$CBKVValue_005a2d40@@@std@@U_Kfn@?$map@KVValue_005a2d40@@U?$less@K@std@@V?$allocator@VValue_005a2d40@@@3@@2@U?$less@K@2@V?$allocator@VValue_005a2d40@@@2@@std@@XZ
#include "common/version.h"
#if VERSION == V1_0_0_26
#include <fstream>      // in front of <iostream>: the place of its initializers is FITTED
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if EXPANSION && VERSION <= V1_1_0_11
#include "rw/tvordvec.h"    // for the order of the functions (FITTED)
#endif
#include <map>
#include "rw/tvmap.h"
#if VERSION != V1_0_0_26
#pragma hdrstop     // where the precompiled part ends is FITTED
#endif
#define CYCHAR_OF_BYTE
#include "cglib/CYString.h"
#include "rgs/tagchars.h"
#if VERSION > 8
#include "common/through.h"
inline bool AtMost(const unsigned short &a, const char &b) { Through((class Class_Stream_004c0dc0 *)0); return a <= b; }
inline bool AtLeast(const unsigned short &a, const char &b) { Through((class Class_Stream_004c0dc0 *)0); return a >= b; }
#include "rgs/charsof.h"
#define CH(i) (((const CharsOf &)text).f(i).wide)
#if PROGRAM_OF_9 == 2
#undef TAG_CHAR          // (FindTag opens the character there)
#define TAG_CHAR(s, i) (*(const unsigned char *)&(s).at(i))
#endif
#endif
#if VERSION > 8         // (the program has no copy of the two)
#define MakeTag(a, b, c, d) ((((d) << 8 | (c)) << 8 | (b)) << 8 | (a))
#define SetChar(s, i, c) \
    if ((s).isWide()) \
        (s).wide_[i] = (c); \
    else \
        (s).narrow_[i] = (c)
#endif
#if VERSION <= V1_0_0_26
#include "rw/regexp.h"     // for the numbers of the guards (FITTED; without it from 1.0.0.28 on)
#endif
#if VERSION == V1_0_0_26
#include "rw/re.h"       // for the numbers of the guards (FITTED)
#include "rw/rwdate.h"   // for the numbers of the guards (FITTED)
#pragma hdrstop     // where the precompiled part ends is FITTED
#include "rw/tvset.h"
#endif
#if VERSION == V1_0_0_26     // (its place in .bss goes by the name; there it stands behind the guard)
// AT 0x006fe178 _?gAG_006fe178@?1??LookupA@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@K@Z@4V3@A
#define gAA_006fe178 gAG_006fe178
#else
// AT 0x006fe178 _?gAA_006fe178@?1??LookupA@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@K@Z@4V3@A
#endif
#include "rgs/RGSSetOfLayoutPatterns.h"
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
#endif
// The archive item the table is read from (another object file).
class Item_004c0d60 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
#if VERSION > 8
    Item_004c0d60(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Item_004c0d60(ostream *s) : m_00(s), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#endif
#else
#if VERSION > 8
    Item_004c0d60(std::istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#else
    Item_004c0d60(ostream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#endif
#else
#if VERSION > 8
    Item_004c0d60(std::istream *s) : m_00(s), m_04(0), m_08(0) {}
#else
    Item_004c0d60(ostream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
#endif
    ~Item_004c0d60();
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
#if VERSION > 8
    std::istream *m_00;
#else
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
#if VERSION > 8
std::istream *FUN_005a3260(std::istream *is, Value_005a2d40 *v);
#else
ostream *FUN_005a3260(ostream *is, Value_005a2d40 *v);
#endif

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
std::ostream *FUN_005a2fb0(std::ostream *os, Value_005a2d40 *v);
#else
ostream *FUN_005a2fb0(ostream *os, Value_005a2d40 *v);
#endif

// The chunk archive the table is saved into (other object files); only what is used here.
class Chunk_004ea510 {
public:
    void FUN_004ea510(class Arc_005a96f0 *ar, unsigned long key, int z);
    void FUN_004ea590(class Arc_005a96f0 *ar);
};
class Index_004e9ac0 {
public:
    Chunk_004ea510 *FUN_004e9ac0(int a, int i);
};
class Sink_004c0630 {
public:
#if VERSION > 8
    std::ostream *m_00;
#else
    ostream *m_00;
#endif
    int FUN_004c0630();
};
class Arc_005a96f0 {
public:
    char m_00[8];
    Sink_004c0630 *m_08;
    Index_004e9ac0 *m_0c;
};

class RGSSetOfLayoutPatterns {
public:
    RGSSetOfLayoutPatterns();
    RGSSetOfLayoutPatterns(const RGSSetOfLayoutPatterns &o);
    RGSSetOfLayoutPatterns &operator=(const RGSSetOfLayoutPatterns &o);
#if VERSION > 7
    virtual ~RGSSetOfLayoutPatterns();
#else
    ~RGSSetOfLayoutPatterns();
#endif
    virtual void Dump();
    int Size();
    bool Has(unsigned long key);
#if VERSION > 8
    friend std::ostream *FUN_005a9870(std::ostream *os, RGSSetOfLayoutPatterns *t);
#else
    friend ostream *FUN_005a9870(ostream *os, RGSSetOfLayoutPatterns *t);
#endif
#if VERSION >= V1_0_0_26
    unsigned long FindTag(const CYString &name);
#else
    unsigned long FindTag(CYString name);
#endif
    bool Save(int a, Arc_005a96f0 *ar);
    Value_005a2d40 *LookupA(unsigned long key);
#if VERSION > 8
    Value_005a2d40 *FUN_v1522_00542760(unsigned long key);          // the same for a set that is not const, and none stays none
#endif
    bool Get(unsigned long key, Value_005a2d40 *out);
#if VERSION > 8
    bool Load(int a, void *b);
#else
    bool Load(int a, int b);
#endif
    bool Add(Value_005a2d40 *v);
    Value_005a2d40 *At(int n);
#if VERSION > 8
    // AT v1522 0x00542950 ?Changed_v1522_00542950@RGSSetOfLayoutPatterns@@QAEPAVValue_005a2d40@@H@Z
    Value_005a2d40 *Changed_v1522_00542950(int n);     // the same for a set that is not const
#endif
    bool GetAt(unsigned int n, Value_005a2d40 *out);
    void Remove(unsigned long key);
#if VERSION > 8
    typedef RWTValMap<unsigned long, Value_005a2d40, ID_LESS > Map_v1522;
    bool Holds(unsigned long key) const { Map_v1522::const_iterator it; it = m_04.std().find(key); return it != m_04.end(); }
    void LoadItem(std::istream *is, const unsigned long &key) { FUN_005a3260(is, &m_04[key]); }
#else
    void LoadItem(ostream *is, const unsigned long &key) { FUN_005a3260(is, &m_04[key]); }
#endif
    void Clear() { m_04.std().erase(m_04.begin(), m_04.end()); }

    RWTValMap<unsigned long, Value_005a2d40, ID_LESS > m_04;
#if VERSION > 8
    Value_005a2d40 *FUN_v1522_00542950(int n);
#endif
};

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


// FUNCTION 0x005a9260
RGSSetOfLayoutPatterns::RGSSetOfLayoutPatterns()
{
}

// FUNCTION 0x005a92f0
RGSSetOfLayoutPatterns::RGSSetOfLayoutPatterns(const RGSSetOfLayoutPatterns &o)
    : m_04(o.m_04)
{
}

// FUNCTION 0x005a9460
RGSSetOfLayoutPatterns::~RGSSetOfLayoutPatterns()
{
}

// FUNCTION 0x005a9550
RGSSetOfLayoutPatterns &RGSSetOfLayoutPatterns::operator=(const RGSSetOfLayoutPatterns &o)
{
#if VERSION > 7
    if (this == &o)
        return *this;
    m_04 = o.m_04;
    return *this;
#else
    if (this != &o) {
        m_04 = o.m_04;
        return *this;
    }
    return *this;
#endif
}

// FUNCTION 0x005a96f0
bool RGSSetOfLayoutPatterns::Save(int a, Arc_005a96f0 *ar)
{
    int n = m_04.entries();
#if VERSION > 8
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it = m_04.std().begin();
#endif
    for (int i = 0; i < n; i++) {
        Chunk_004ea510 *c = ar->m_0c->FUN_004e9ac0(a, i);
        if (c != 0) {
#if VERSION >= V1_0_0_26
            c->FUN_004ea510(ar, (*it).second.FUN_005a4c70(), 0);
#else
            c->FUN_004ea510(ar, (*it).first, 0);
#endif
            FUN_005a2fb0(ar->m_08->m_00, &(*it).second);
            c->FUN_004ea590(ar);
            it++;
        }
    }
    return ar->m_08->FUN_004c0630() == 0;
}

// FUNCTION 0x005a97a0
#if VERSION > 8
bool RGSSetOfLayoutPatterns::Load(int a, void *b)
#else
bool RGSSetOfLayoutPatterns::Load(int a, int b)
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
            Value_005a2d40 *v = &m_04[info.m_00];
            FUN_005a3260(item->m_00, v);
#else
            LoadItem(item->m_00, info.m_00);
#endif
            delete item;
        }
    }
    return true;
}


// FUNCTION 0x005a9870
#if VERSION > 8
std::ostream *FUN_005a9870(std::ostream *os, RGSSetOfLayoutPatterns *t)
#else
ostream *FUN_005a9870(ostream *os, RGSSetOfLayoutPatterns *t)
#endif
{
    unsigned long n = t->m_04.entries();
    const RGSSetOfLayoutPatterns *c = t;
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::const_iterator it = c->m_04.begin();
    Class_004c0630 w(os);
    w.FUN_004c07a0(n);
    while (it != c->m_04.end()) {
#if VERSION >= V1_0_0_26
        // the key written is the one the value holds
        w.FUN_004c0750(((Value_005a2d40 *)&(*it).second)->FUN_005a4c70());
#else
        w.FUN_004c0750((*it).first);
#endif
        FUN_005a2fb0(os, (Value_005a2d40 *)&(*it).second);
        it++;
    }
    return os;
}

// FUNCTION 0x005a9940
#if VERSION > 8
std::istream *FUN_005a9940(std::istream *is, RGSSetOfLayoutPatterns *t)
#else
ostream *FUN_005a9940(ostream *is, RGSSetOfLayoutPatterns *t)
#endif
{
    Item_004c0d60 reader(is);
    int count;
    reader.FUN_004c0e50(&count);
    t->m_04.std().erase(t->m_04.begin(), t->m_04.end());
    Value_005a2d40 value;
    unsigned long key;
    for (int i = 0; i < count; i++) {
        reader.FUN_004c0e00((int *)&key);
        FUN_005a3260(is, &value);
#if VERSION > 8
        t->m_04[key] = value;
#else
        t->m_04[key].FUN_005a2d40(&value);
#endif
    }
    return is;
}

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#endif

// FUNCTION 0x005a9b20
int RGSSetOfLayoutPatterns::Size()
{
    return m_04.entries();
}

#if VERSION > 8
// FUNCTION v1522 0x00542760
Value_005a2d40 *RGSSetOfLayoutPatterns::FUN_v1522_00542760(unsigned long key)
{
    Map_v1522::iterator it = m_04.std().find(key);
    if (it != m_04.end())
        return &(*it).second;
    return 0;
}
#endif

#if VERSION > 8
// FUNCTION 0x005a9b30
Value_005a2d40 *RGSSetOfLayoutPatterns::LookupA(unsigned long key)
{
    const Map_v1522 &m = m_04;
    Map_v1522::const_iterator it = m.std().find(key);
    if (it != m.end())
        return (Value_005a2d40 *)&(*it).second;
    static Value_005a2d40 none;
    if (none.FUN_005a4c90().length() == 0) {
        CYString name("NoNameFound");
        none.FUN_005a4cb0(name);
    }
    return &none;
}
#else
// FUNCTION 0x005a9b30
Value_005a2d40 *RGSSetOfLayoutPatterns::LookupA(unsigned long key)
{
    static Value_005a2d40 gAA_006fe178;
    CYString name("NoNameFound");
    gAA_006fe178.FUN_005a4cb0(name);
    if (m_04.contains(key))
        return &m_04[key];
    return &gAA_006fe178;
}
#endif


// FUNCTION 0x005a9cd0
bool RGSSetOfLayoutPatterns::Has(unsigned long key)
{
    return m_04.contains(key) ? true : false;
}

// FUNCTION 0x005a9d20
bool RGSSetOfLayoutPatterns::Get(unsigned long key, Value_005a2d40 *out)
{
    return m_04.findValue(key, *out);
}

// FUNCTION 0x005a9d90
bool RGSSetOfLayoutPatterns::Add(Value_005a2d40 *v)
{
    m_04[v->FUN_005a4c70()].FUN_005a2d40(v);
    return true;
}

// FUNCTION 0x005a9dc0
Value_005a2d40 *RGSSetOfLayoutPatterns::At(int n)
{
#if VERSION > 8
    if ((unsigned)n >= m_04.entries())
        return 0;
#endif
#if VERSION > 8
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it = m_04.std().begin();
#endif
    if (n > 0) {
        int k = n;
        do {
            it++;
            k--;
        } while (k != 0);
    }
    return &(*it).second;
}

#if VERSION > 8
// FUNCTION v1522 0x00542950
Value_005a2d40 *RGSSetOfLayoutPatterns::FUN_v1522_00542950(int n)
{
    if ((unsigned)n >= m_04.entries()) {
        static Value_005a2d40 none;
        if (none.FUN_005a4c90().length() == 0) {
            CYString name("NoNameFound");
            none.FUN_005a4cb0(name);
        }
        return &none;
    }
    Map_v1522::iterator it;
    it = m_04.begin();
    if (n > 0) {
        int k = n;
        do {
            it++;
            k--;
        } while (k != 0);
    }
    return &(*it).second;
}

#endif
// FUNCTION 0x005a9e20
bool RGSSetOfLayoutPatterns::GetAt(unsigned int n, Value_005a2d40 *out)
{
    if (n >= m_04.entries())
        return false;
#if VERSION > 8
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it;
    it = m_04.begin();
#else
    RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it = m_04.std().begin();
#endif
    if ((int)n > 0) {
        unsigned int k = n;
        do {
            it++;
            k--;
        } while (k != 0);
    }
    out->FUN_005a2d40(&(*it).second);
    return true;
}

// FUNCTION 0x005a9e90
void RGSSetOfLayoutPatterns::Remove(unsigned long key)
{
#if VERSION > 8
    m_04.removeAll(key);
#else
    m_04.std().erase(key);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005c64b0
// FUNCTION v1522 0x00543210
unsigned long RGSSetOfLayoutPatterns::FindTag(const CYString &name)
{
    unsigned long none = 0x20525245;
    CYString text(name);
    if (text.length() <= 4)
        text += "xxxx";
    for (int i = 0; i < 4; i++) {
#if VERSION > 8
        if (!(AtLeast(CH(i), 'a') && AtMost(CH(i), 'z')) && !(AtLeast(CH(i), 'A') && AtMost(CH(i), 'Z')))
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
// FUNCTION 0x005a9f90
unsigned long RGSSetOfLayoutPatterns::FindTag(CYString name)
{
    if ((int)name.length() <= 4)
        name = name + "xxxx";
    if (!(name[0u] >= 'a' && name[0u] <= 'z') && !(name[0u] >= 'A' && name[0u] <= 'Z'))
        name[0u] = 'x';
    for (int i = 1; i < 4; i++)
        if (name[(unsigned)i] == ' ')
            name[(unsigned)i] = 'x';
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

// FUNCTION 0x005aa260
void RGSSetOfLayoutPatterns::Dump()
{
    int n = m_04.entries();
    FUN_004bb6a0(" num nodes: %d", n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        FUN_v1522_00542950(i)->V0();
#else
        RWTValMap<unsigned long, Value_005a2d40, ID_LESS >::iterator it = m_04.std().begin();
        for (int k = i; k > 0; k--)
            it++;
        (*it).second.V0();
#endif
    }
    FUN_004bb6a0("\n\n");
}
