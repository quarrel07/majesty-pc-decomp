// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj541 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x005dac70 ??0SymbolEntry@@QAE@ABV0@@Z
// AT 0x00532c86 ?compareTo@RWCString@@QBEHABV1@W4caseCompare@1@@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x006ffbdc ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@VSymbolEntry@@@std@@U_Kfn@?$map@VRWCString@@VSymbolEntry@@U?$less@VRWCString@@@std@@V?$allocator@VSymbolEntry@@@4@@3@U?$less@VRWCString@@@3@V?$allocator@VSymbolEntry@@@3@@std@@1PAU_Node@12@A
// AT 0x006ffbd8 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@VSymbolEntry@@@std@@U_Kfn@?$map@VRWCString@@VSymbolEntry@@U?$less@VRWCString@@@std@@V?$allocator@VSymbolEntry@@@4@@3@U?$less@VRWCString@@@3@V?$allocator@VSymbolEntry@@@3@@std@@1IA
// AT 0x006ffbe0 __Wios_init
#include "common/version.h"
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <complex>     // these four for the place of the initializers (FITTED)
#include <limits>
#include <valarray>
#include <iomanip.h>
#elif VERSION >= V1_0_0_26
#include <complex>     // for the order of the functions (FITTED)
#endif
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include <windows.h>
#include "rw/tvordvec.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#endif
#include "rw/cstring.h"
#include <vector>
#include <map>
#include <list>
#if VERSION > 8
#if PROGRAM_OF_9 == 1
// The function without code of the calls below, whose text stands at the end of the file: here the token class's empty one, whose first copy stands in the program's own part (0041ee80). FITTED
class ANTLRAbstractToken {
public:
    virtual void ref();
    virtual void deref();
};
#define NoCode_005dae10() ((ANTLRAbstractToken *)0)->ANTLRAbstractToken::ref()
#define ENDS_005dae10 inline void ANTLRAbstractToken::ref()
#define CYSTRING_EQUAL_ASKS if (0) NoCode_005dae10();
#endif
#endif
#include "cglib/CYString.h"

#include "gpl/gplarchive_v1512.h"
#if VERSION > 8
#include "common/nameless_v1522.h"
#endif

class Archive_0057c620 {
public:
    void FUN_0057c830(int version);
    void FUN_0057c720(int *p);
    void FUN_0057c800(CYString &s);
    void FUN_0057c840();
    int FUN_0057c870();
};

#if VERSION > 8
#if PROGRAM_OF_9 != 1
#include "gpl/askless_v1522.h"
#define NoCode_005dae10() AskLess_v1522<Key_v1522_00426410>::Ask1()
#define ENDS_005dae10 template <> inline void AskLess_v1522<Key_v1522_00426410>::Ask1()
#endif
#endif

// One named flag: a number and its name (not identified yet).
class __Declaration {
public:
    __Declaration();
    __Declaration(const CYString &name, int n);
    __Declaration(const __Declaration &o);
    virtual ~__Declaration();
    __Declaration &operator=(const __Declaration &o);
    int FUN_005da890();
    void FUN_005da8a0(int n);
    CYString FUN_005da8b0();
    void FUN_005da8d0(const CYString &s);
#if VERSION > 7
    int FUN_v1512_006418f0(Class_004c0630 *a);
    int FUN_005da8e0(Class_004c0d80 *a);
#else
    void FUN_005da8e0(Archive_0057c620 *ar);
#endif
    int m_04;
    CYString m_08;
};

// Two lists of them, a name and two numbers.
class SymbolEntry {
public:
    SymbolEntry();
    SymbolEntry(const CYString &name, int a, int b);
    virtual ~SymbolEntry();
    void FUN_005d9d70(const __Declaration &e);
    __Declaration *FUN_005d9f40(int i);
    __Declaration *FUN_005d9f60(const CYString &name);
    bool FUN_005da080(const CYString &name);
    int FUN_005da0f0();
    void FUN_005da110(const __Declaration &e);
    __Declaration *FUN_005da2e0(int i);
    __Declaration *FUN_005da300(const CYString &name);
    bool FUN_005da420(const CYString &name);
    int FUN_005da490();
    void FUN_005da4b0(int n);
    int FUN_005da4c0();
    void FUN_005da4d0(const CYString &s);
    CYString FUN_005da4e0();
    void FUN_005da500(int n);
    int FUN_005da510();
#if VERSION > 7
    int FUN_v1512_006413e0(Class_004c0630 *a);
    int FUN_005da520(Class_004c0d80 *a);
#else
    void FUN_005da520(Archive_0057c620 *ar);
#endif
    RWTValOrderedVector<__Declaration> m_04;
    RWTValOrderedVector<__Declaration> m_14;
    CYString m_24;
    int m_28;
    int m_2c;
};

extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

// A list of flags looked up by name (not identified yet).
class Class_005daa20 {
public:
    Class_005daa20();
    ~Class_005daa20();
    std::list<__Declaration>::iterator FUN_005da9b0();
    std::list<__Declaration>::iterator FUN_005da9c0();
    void FUN_005da9d0(const __Declaration &e);
    void FUN_005dab40();
    __Declaration *FUN_005daa20(const CYString &name);
    bool FUN_005daad0(const CYString &name);
    std::list<__Declaration> m_00;
};

typedef std::map<CYString, SymbolEntry> Map_005d92e0;

class GplSymbols {
public:
    GplSymbols();
    virtual ~GplSymbols();
    void FUN_005d9490(int i, const SymbolEntry &v, const CYString &key);
    Map_005d92e0::iterator FUN_005d9450(int i);
    Map_005d92e0::iterator FUN_005d9470(int i);
    SymbolEntry *FUN_005d96c0(const CYString &name);
    bool FUN_005d9780(const CYString &name) const;
#if VERSION > 7
    int FUN_v1512_00640530(Class_004c0630 *a);
    int FUN_005d9860(Class_004c0d80 *a);
#else
    void FUN_005d9860(Archive_0057c620 *ar);
#endif
    Map_005d92e0 m_04[4];
};

#if VERSION > 8
// The library's own body, written out here so that it is taken two rounds later: the constructors of the map stand behind those
// of the list in the program. FITTED
#if VERSION > 8
#if BUILD_OF_9 == 1
#define Late_v1522 Late_v1524_00511700      // (the name of QuestData.cpp, whose copy has a place in 1.5.2.24)
#endif
#endif
#if PROGRAM_OF_9 == 1
#define Late_v1522() ((ANTLRAbstractToken *)0)->ANTLRAbstractToken::deref()          // (the token class's other empty one, 0041ee90)
#define LATE_005dae10 inline void ANTLRAbstractToken::deref()
#else
#define LATE_005dae10 inline void Late_v1522()
LATE_005dae10;
#endif
namespace std {
template <> inline _Aux_cont *allocator<_Aux_cont>::allocate(size_type _Count)
{
    if (0) Late_v1522();
    return (_Allocate(_Count, (pointer)0));
}
}
LATE_005dae10
{
    if (0) NoCode_005dae10();
}
#endif
// FUNCTION 0x005d92e0
GplSymbols::GplSymbols()
{
}

#if VERSION > 8
// FUNCTION v1522 0x0058fd20
#else
// FUNCTION 0x005d9430
#endif
GplSymbols::~GplSymbols()
{
}

// FUNCTION 0x005d9450
Map_005d92e0::iterator GplSymbols::FUN_005d9450(int i)
{
    return m_04[i].begin();
}

// FUNCTION 0x005d9470
Map_005d92e0::iterator GplSymbols::FUN_005d9470(int i)
{
    return m_04[i].end();
}

// FUNCTION 0x005d9490
void GplSymbols::FUN_005d9490(int i, const SymbolEntry &v, const CYString &key)
{
    m_04[i].insert(Map_005d92e0::value_type(key, v));
}

// FUNCTION 0x005d96c0
SymbolEntry *GplSymbols::FUN_005d96c0(const CYString &name)
{
#if VERSION > 8
    Map_005d92e0::iterator it;
    it = m_04[0].find(name);
    if (it == m_04[0].end()) {
        it = m_04[1].find(name);
        if (it == m_04[1].end()) {
            it = m_04[2].find(name);
            it == m_04[2].end();        // (the comparison of a check that is compiled out)
        }
    }
    return &(*it).second;
#else
    Map_005d92e0::iterator it;
    it = m_04[0].find(name);
    if (it == m_04[0].end()) {
        Map_005d92e0::iterator b = m_04[1].find(name);
        if (b == m_04[1].end()) {
            Map_005d92e0::iterator c = m_04[2].find(name);
            return &c->second;
        }
        return &b->second;
    }
    return &it->second;
#endif
}

// FUNCTION 0x005d9780
bool GplSymbols::FUN_005d9780(const CYString &name) const
{
#if VERSION > 8
    Map_005d92e0::const_iterator it;
    if ((it = m_04[0].find(name)) == m_04[0].end()) {
        if ((it = m_04[1].find(name)) == m_04[1].end()) {
            if ((it = m_04[2].find(name)) == m_04[2].end())
                return false;
        }
    }
    return true;
#else
    Map_005d92e0::const_iterator a = m_04[0].find(name);
    if (a == m_04[0].end()) {
        Map_005d92e0::const_iterator b = m_04[1].find(name);
        if (b == m_04[1].end()) {
            Map_005d92e0::const_iterator c = m_04[2].find(name);
            if (c == m_04[2].end())
                return false;
        }
    }
    return true;
#endif
}

#if VERSION > 7
// FUNCTION v1512 0x00640530
int GplSymbols::FUN_v1512_00640530(Class_004c0630 *a)
{
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665e20(a);
    CYString key;
    for (int i = 0; i < 3; i++) {
        Map_005d92e0 &m = m_04[i];
#if VERSION > 8
        a->FUN_004c07a0(m.size());
        Map_005d92e0::iterator it;
        for (it = m.begin(); it != m.end(); it++) {
#else
        a->FUN_004c07a0(m_04[i].size());
        for (Map_005d92e0::iterator it = m.begin(); it != m.end(); it++) {
#endif
            const CYString &first = (*it).first;
            key = first;
#if VERSION > 8
            key.FUN_v1512_004e6730(a);
#else
            a->Text(key);
#endif
            (*it).second.FUN_v1512_006413e0(a);
        }
    }
    return b.FUN_v1512_00665e60(a);
}

// FUNCTION 0x005d9860
int GplSymbols::FUN_005d9860(Class_004c0d80 *a)
{
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665ed0(a);
    CYString key;
    for (int j = 0; j < 3; j++) {
        int n;
        a->FUN_004c0e50(&n);
        for (int k = 0; k < n; k++) {
            key.FUN_v1512_004e6e30(a);
            Map_005d92e0::value_type p(key, SymbolEntry());
            p.second.FUN_005da520(a);
            if (m_04[j].find(key) == m_04[j].end())
                m_04[j].insert(p);
        }
    }
    return b.FUN_v1512_00665f10(a);
}
#else
// FUNCTION 0x005d9860
void GplSymbols::FUN_005d9860(Archive_0057c620 *ar)
{
    ar->FUN_0057c830(1);
    CYString key;
    if (ar->FUN_0057c870() == 0) {
        for (int i = 0; i < 3; i++) {
            int n = m_04[i].size();
            ar->FUN_0057c720(&n);
            for (Map_005d92e0::iterator it = m_04[i].begin(); it != m_04[i].end(); it++) {
                ar->FUN_0057c800(key = (*it).first);
                (*it).second.FUN_005da520(ar);
            }
        }
    } else {
        for (int j = 0; j < 3; j++) {
            int n;
            ar->FUN_0057c720(&n);
            for (int k = 0; k < n; k++) {
                ar->FUN_0057c800(key);
                Map_005d92e0::value_type p(key, SymbolEntry());
                p.second.FUN_005da520(ar);
                if (m_04[j].find(key) == m_04[j].end())
                    m_04[j].insert(p);
            }
        }
    }
    ar->FUN_0057c840();
}
#endif

// FUNCTION 0x005d9b50
SymbolEntry::SymbolEntry()
{
}

// FUNCTION 0x005d9c30
SymbolEntry::SymbolEntry(const CYString &name, int a, int b) : m_24(name)
{
    m_28 = b;
    m_2c = a;
}

// FUNCTION 0x005d9cb0
SymbolEntry::~SymbolEntry()
{
}

// FUNCTION 0x005d9d70
void SymbolEntry::FUN_005d9d70(const __Declaration &e)
{
    m_04.append(e);
}

// FUNCTION 0x005d9f40
__Declaration *SymbolEntry::FUN_005d9f40(int i)
{
    return &m_04[i];
}

#if VERSION >= V1_0_0_26
// from 1.0.0.26 on the lengths are compared first
// AT v26 0x004ccbf0 ??8@YA_NABVCYString@@PBG@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 8
#define SameName_005d9f60(a, b) ((a) == (b))       // (CYString.h has it in this version)
#else
static inline bool SameName_005d9f60(const CYString &a, const CYString &b)
{
    if (a.length() == b.length()) {
        if (b.isWide())
            return a == (const unsigned short *)b.data();
        return a == b.data();
    }
    return false;
}
#endif
#endif
#if VERSION > 8
// FUNCTION v1522 0x0058d540
#else
// FUNCTION 0x005d9f60
#endif
__Declaration *SymbolEntry::FUN_005d9f60(const CYString &name)
{
#if VERSION > 8
    std::vector<__Declaration>::iterator it;
#if VERSION > 8
    for (it = m_04.begin(); it != m_04.end(); it++) {
#else
    for (it = m_04.std().begin(); it != m_04.std().end(); ++it) {
#endif
#else
    for (std::vector<__Declaration>::iterator it = m_04.std().begin(); it != m_04.std().end(); ++it) {
#endif
#if VERSION >= V1_0_0_26
        if (SameName_005d9f60((*it).FUN_005da8b0(), name))
#else
        if ((*it).FUN_005da8b0() == name)
#endif
            return &*it;
    }
    return &m_04[0];
}

#if VERSION > 8
// FUNCTION v1522 0x0058cc20
#else
// FUNCTION 0x005da080
#endif
bool SymbolEntry::FUN_005da080(const CYString &name)
{
#if VERSION > 8
    const RWTValOrderedVector<__Declaration> &v = m_04;
    std::vector<__Declaration>::const_iterator it;
    for (it = v.begin(); it != v.end(); it++) {
#else
    for (std::vector<__Declaration>::iterator it = m_04.std().begin(); it != m_04.std().end(); ++it) {
#endif
#if VERSION > 8
        if (SameName_005d9f60(((__Declaration &)*it).FUN_005da8b0(), name))
#elif VERSION >= V1_0_0_26
        if (SameName_005d9f60((*it).FUN_005da8b0(), name))
#else
        if ((*it).FUN_005da8b0() == name)
#endif
            return true;
    }
    return false;
}

// FUNCTION 0x005da0f0
int SymbolEntry::FUN_005da0f0()
{
#if VERSION > 8
    return m_04.length();
#else
    return m_04.entries();
#endif
}

// FUNCTION 0x005da110
void SymbolEntry::FUN_005da110(const __Declaration &e)
{
    m_14.append(e);
}

// FUNCTION 0x005da2e0
__Declaration *SymbolEntry::FUN_005da2e0(int i)
{
    return &m_14[i];
}

#if VERSION > 8
// FUNCTION v1522 0x0058d700
#else
// FUNCTION 0x005da300
#endif
__Declaration *SymbolEntry::FUN_005da300(const CYString &name)
{
#if VERSION > 8
    std::vector<__Declaration>::iterator it;
    for (it = m_14.begin(); it != m_14.end(); it++) {
#else
    for (std::vector<__Declaration>::iterator it = m_14.std().begin(); it != m_14.std().end(); ++it) {
#endif
#if VERSION >= V1_0_0_26
        if (SameName_005d9f60((*it).FUN_005da8b0(), name))
#else
        if ((*it).FUN_005da8b0() == name)
#endif
            return &*it;
    }
    return &m_14[0];
}

#if VERSION > 8
// FUNCTION v1522 0x0058cd60
#else
// FUNCTION 0x005da420
#endif
bool SymbolEntry::FUN_005da420(const CYString &name)
{
#if VERSION > 8
    const RWTValOrderedVector<__Declaration> &v = m_14;
    std::vector<__Declaration>::const_iterator it;
    for (it = v.begin(); it != v.end(); it++) {
#else
    for (std::vector<__Declaration>::iterator it = m_14.std().begin(); it != m_14.std().end(); ++it) {
#endif
#if VERSION > 8
        if (SameName_005d9f60(((__Declaration &)*it).FUN_005da8b0(), name))
#elif VERSION >= V1_0_0_26
        if (SameName_005d9f60((*it).FUN_005da8b0(), name))
#else
        if ((*it).FUN_005da8b0() == name)
#endif
            return true;
    }
    return false;
}

// FUNCTION 0x005da490
int SymbolEntry::FUN_005da490()
{
#if VERSION > 8
    return m_14.length();
#else
    return m_14.entries();
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x0058a810
#else
// FUNCTION 0x005da4b0
#endif
void SymbolEntry::FUN_005da4b0(int n)
{
    m_2c = n;
}

// FUNCTION 0x005da4c0
int SymbolEntry::FUN_005da4c0()
{
    return m_2c;
}

// FUNCTION 0x005da4d0
void SymbolEntry::FUN_005da4d0(const CYString &s)
{
#if VERSION > 8
    if (0) NoCode_005dae10();      // FITTED: a round later
#endif
    m_24 = s;
}

// FUNCTION 0x005da4e0
CYString SymbolEntry::FUN_005da4e0()
{
    return m_24;
}

#if VERSION > 8
// FUNCTION v1522 0x0058a850
#else
// FUNCTION 0x005da500
#endif
void SymbolEntry::FUN_005da500(int n)
{
    m_28 = n;
}

// FUNCTION 0x005da510
int SymbolEntry::FUN_005da510()
{
    return m_28;
}

#if VERSION > 7
// FUNCTION v1512 0x006413e0
int SymbolEntry::FUN_v1512_006413e0(Class_004c0630 *a)
{
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665e20(a);
    int x = m_28;
    int y = m_2c;
    a->FUN_004c07a0(x);
    a->FUN_004c07a0(y);
    m_28 = x;
    m_2c = x;
#if VERSION > 8
    a->FUN_004c07a0(m_04.length());
#else
    a->FUN_004c07a0(m_04.entries());
#endif
    std::vector<__Declaration>::iterator it;
#if VERSION > 8
    for (it = m_04.begin(); it != m_04.end(); it++)
#else
    for (it = m_04.std().begin(); it != m_04.std().end(); ++it)
#endif
        (*it).FUN_v1512_006418f0(a);
#if VERSION > 8
    unsigned long entries = m_14.length();
    a->FUN_004c07a0(entries);
#else
    a->FUN_004c07a0(m_14.entries());
#endif
#if VERSION > 8
    for (it = m_14.begin(); it != m_14.end(); it++)
#else
    for (it = m_14.std().begin(); it != m_14.std().end(); ++it)
#endif
        (*it).FUN_v1512_006418f0(a);
    return b.FUN_v1512_00665e60(a);
}

// FUNCTION 0x005da520
int SymbolEntry::FUN_005da520(Class_004c0d80 *a)
{
    int n;
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665ed0(a);
    int x = m_28;
    int y = m_2c;
    a->FUN_004c0e50(&x);
    a->FUN_004c0e50(&y);
    m_28 = x;
    m_2c = x;
    a->FUN_004c0e50(&n);
    if (n != 0) {
#if VERSION > 8
        m_04.resize(m_04.length() + n);
#else
        m_04.resize(m_04.entries() + n);
#endif
        for (int i = 0; i < n; i++) {
#if VERSION > 8
            m_04.append(__Declaration());
            m_04.last().FUN_005da8e0(a);
#else
            m_04.append(__Declaration());
            __Declaration &d = m_04.last();
            d.FUN_005da8e0(a);
#endif
        }
    }
    a->FUN_004c0e50(&n);
    for (int j = 0; j < n; j++) {
#if VERSION > 8
        m_14.append(__Declaration());
        m_14.last().FUN_005da8e0(a);
#else
        m_14.append(__Declaration());
        __Declaration &d = m_14.last();
        d.FUN_005da8e0(a);
#endif
    }
    return b.FUN_v1512_00665f10(a);
}
#else
// FUNCTION 0x005da520
void SymbolEntry::FUN_005da520(Archive_0057c620 *ar)
{
    int n;
    ar->FUN_0057c830(1);
    int a = m_28;
    int b = m_2c;
    ar->FUN_0057c720(&a);
    ar->FUN_0057c720(&b);
    m_28 = a;
    m_2c = a;
    if (ar->FUN_0057c870() == 0) {
        n = m_04.entries();
        ar->FUN_0057c720(&n);
#if VERSION > 8
        for (std::vector<__Declaration>::iterator it = m_04.std().begin(); it != m_04.std().end(); it++)
#else
        for (std::vector<__Declaration>::iterator it = m_04.std().begin(); it != m_04.std().end(); ++it)
#endif
            (*it).FUN_005da8e0(ar);
        n = m_14.entries();
        ar->FUN_0057c720(&n);
        std::vector<__Declaration>::iterator it2;
#if VERSION > 8
        for (it2 = m_14.std().begin(); it2 != m_14.std().end(); it2++)
#else
        for (it2 = m_14.std().begin(); it2 != m_14.std().end(); ++it2)
#endif
            (*it2).FUN_005da8e0(ar);
    } else {
        ar->FUN_0057c720(&n);
        for (int i = 0; i < n; i++) {
            m_04.append(__Declaration());
            __Declaration &b = m_04.last();
            b.FUN_005da8e0(ar);
        }
        ar->FUN_0057c720(&n);
        for (int j = 0; j < n; j++) {
            m_14.append(__Declaration());
            __Declaration &c = m_14.last();
            c.FUN_005da8e0(ar);
        }
    }
    ar->FUN_0057c840();
}
#endif

// FUNCTION 0x005da7b0
__Declaration::__Declaration()
{
}

// FUNCTION 0x005da7f0
__Declaration::__Declaration(const CYString &name, int n) : m_04(n), m_08(name)
{
}

// FUNCTION 0x005da820
__Declaration::__Declaration(const __Declaration &o) : m_04(o.m_04), m_08(o.m_08)
{
}

// FUNCTION 0x005da850
__Declaration::~__Declaration()
{
}

// FUNCTION 0x005da860
__Declaration &__Declaration::operator=(const __Declaration &o)
{
#if VERSION > 8
    if (0) NoCode_005dae10();      // FITTED: a round later
#endif
    m_08 = o.m_08;
    m_04 = o.m_04;
    return *this;
}

// FUNCTION 0x005da890
int __Declaration::FUN_005da890()
{
    return m_04;
}

#if VERSION > 8
// FUNCTION v1522 0x0058a910
#else
// FUNCTION 0x005da8a0
#endif
void __Declaration::FUN_005da8a0(int n)
{
    m_04 = n;
}

// FUNCTION 0x005da8b0
CYString __Declaration::FUN_005da8b0()
{
    return m_08;
}

// FUNCTION 0x005da8d0
void __Declaration::FUN_005da8d0(const CYString &s)
{
#if VERSION > 8
    if (0) NoCode_005dae10();      // FITTED: a round later
#endif
    m_08 = s;
}

#if VERSION > 7
// FUNCTION v1512 0x006418f0
int __Declaration::FUN_v1512_006418f0(Class_004c0630 *a)
{
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665e20(a);
    int v = m_04;
    a->FUN_004c07a0(v);
    return b.FUN_v1512_00665e60(a);
}

// FUNCTION v1512 0x00641970
int __Declaration::FUN_005da8e0(Class_004c0d80 *a)
{
    Block_v1512_00665df0 b(1);
    b.FUN_v1512_00665ed0(a);
    int v;
    a->FUN_004c0e50(&v);
    m_04 = v;
    return b.FUN_v1512_00665f10(a);
}
#else
// FUNCTION 0x005da8e0
void __Declaration::FUN_005da8e0(Archive_0057c620 *ar)
{
    ar->FUN_0057c830(1);
    int v = m_04;
    ar->FUN_0057c720(&v);
    m_04 = v;
    ar->FUN_0057c840();
}
#endif

// FUNCTION 0x005da920
Class_005daa20::Class_005daa20()
{
}

// FUNCTION 0x005da950
Class_005daa20::~Class_005daa20()
{
}

// FUNCTION 0x005da9b0
std::list<__Declaration>::iterator Class_005daa20::FUN_005da9b0()
{
    return m_00.begin();
}

// FUNCTION 0x005da9c0
std::list<__Declaration>::iterator Class_005daa20::FUN_005da9c0()
{
    return m_00.end();
}

// FUNCTION 0x005da9d0
void Class_005daa20::FUN_005da9d0(const __Declaration &e)
{
    m_00.push_back(e);
}

// FUNCTION 0x005daa20
__Declaration *Class_005daa20::FUN_005daa20(const CYString &name)
{
#if VERSION > 8
    for (std::list<__Declaration>::iterator it = m_00.begin(); it != m_00.end(); it++) {
#else
    for (std::list<__Declaration>::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#endif
        if (FUN_005e9e30((*it).FUN_005da8b0(), name) == 0)
            return &*it;
    }
    return new __Declaration;
}

// FUNCTION 0x005daad0
bool Class_005daa20::FUN_005daad0(const CYString &name)
{
#if VERSION > 8
    const std::list<__Declaration> &l = m_00;
    for (std::list<__Declaration>::const_iterator it = l.begin(); it != l.end(); it++) {
        if (FUN_005e9e30(((__Declaration &)*it).FUN_005da8b0(), name) == 0)
            return true;
    }
    return false;
#else
#if VERSION > 8
    for (std::list<__Declaration>::iterator it = m_00.begin(); it != m_00.end(); it++) {
#else
    for (std::list<__Declaration>::iterator it = m_00.begin(); it != m_00.end(); ++it) {
#endif
        if (FUN_005e9e30((*it).FUN_005da8b0(), name) == 0)
            return true;
    }
    return false;
#endif
}

// FUNCTION 0x005dab40
void Class_005daa20::FUN_005dab40()
{
    while (m_00.size() > 0)
        m_00.pop_back();
}

#if VERSION > 8
ENDS_005dae10
{
}
#endif
