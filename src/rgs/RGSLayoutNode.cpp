// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj501 of the link (config/1.0.0.4/sources.tsv).

// AT 0x005abf70 ??0RGSNode@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005abfb0 ??0RGSNode@@QAE@IPAX@Z
// AT 0x005abf90 ??0RGSNode@@QAE@ABV0@@Z
// AT 0x005abfd0 ??1RGSNode@@QAE@XZ
// AT 0x005ac040 ?V0@RGSNode@@UAEXXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e87cd _sprintf
// AT 0x004c0610 ??1Class_004c0630@@QAE@XZ
// AT 0x004c0d60 ??1Class_004c0d80@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT v1512 0x0060d6c0 ??1RGSNode@@UAE@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include "common/version.h"
#if VERSION > 7
#include <limits>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#if PROGRAM_OF_9 == 2
#include <set>
#include "common/idset.h"
enum { SET_BEFORE_THE_CHARACTERS = sizeof(std::set<unsigned long, IdLess_00480600>) };       // FITTED: see RGSLayoutNode::FUN_005acbc0
#endif
#include "rgs/RGSLayoutNode.h"
#endif
#include "rw/tvordvec.h"
#include <vector>
#include <map>


#include "rw/cstring.h"
#include "cglib/CYString.h"

// A Rogue Wave Tools.h++ 7 value vector of characters; FUN_005acee0 has the bytes of its bounds check.
typedef RWTValOrderedVector<char> CharVec;

#if VERSION <= 8        // (else src/rgs/RGSLayoutNode.h)
// The base of RGSLayoutNode (not identified yet).
class RGSNode {
public:
    RGSNode();
    RGSNode(unsigned a, void *b);
    RGSNode(const RGSNode &o);
#if VERSION > 7
    virtual ~RGSNode();
#else
    ~RGSNode();
#endif
    virtual void V0();
    int m_04;
    int m_08;
};
#endif

void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);

// The game's save stream writer (Archives.cpp has the full class); it is built in place here.
#if VERSION > 8
typedef std::ostream ostream;       // (one type in 2018: the copies of the inline constructors)
#else
class ostream;
#endif
#if VERSION > 8
typedef std::istream istream;       // (one type in 2018: the copies of the inline constructors)
#else
class istream;
#endif
extern "C" void __cdecl FUN_004d2ce0(char **p);

// The game's save stream reader (Archives.cpp has the full class); it is built in place here.
class Class_004c0d80 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0), m_0c(0), m_v1512_18(-1) {}
#else
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Class_004c0d80(istream *is) : m_00(is), m_04(0), m_08(0) {}
#endif
    ~Class_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    char *FUN_004c0f50();
    istream *m_00;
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

class Class_004c0630 {
public:
#if VERSION > 7
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0), m_0c(0) {}
#else
    Class_004c0630(ostream *os) : m_00(os), m_04(0), m_08(0) {}
#endif
    ~Class_004c0630();
    int FUN_004c06d0(const char *s);
    int FUN_004c07a0(unsigned long v);
    int FUN_004c0750(int v);
    int FUN_004c08f0(const void *p, int n);
    ostream *m_00;
    int m_04;
    char m_08;
#if VERSION > 7
    int m_0c;
#endif
};

// The game's table of things by id (as in Base_GuildController.cpp).
class GameDescData;
#if VERSION > 8
#include "common/desctable.h"
typedef DescTable<GameDescData> Class_006fa8b4;
#else
class Class_006fa8b4 {
public:
    char m_pad[8];
    std::map<unsigned, GameDescData *> m_08;
};
#endif
extern Class_006fa8b4 *gG_006fa8b4;

#if VERSION <= 8        // (else src/rgs/RGSLayoutNode.h)
class RGSLayoutNode : public RGSNode {
public:
    RGSLayoutNode();
#if VERSION >= V1_0_0_26
    RGSLayoutNode(const CYString &name, unsigned a, void *b, char c);
#if VERSION > 8
    RGSLayoutNode(const CYString &name, unsigned a, void *b);
#endif
#else
    RGSLayoutNode(CYString name, unsigned a, void *b, char c);
#endif
    RGSLayoutNode(const RGSLayoutNode &o);
    RGSLayoutNode &operator=(const RGSLayoutNode &o);
#if VERSION > 7
    virtual ~RGSLayoutNode();
#else
    ~RGSLayoutNode();
#endif
    char FUN_005acb50(int idx);
    void FUN_005acbc0(char c);
    char FUN_005acd50(char c);
    void FUN_005acd90();
    int FUN_005acdd0();
    void FUN_005acde0(CYName s);
    CYName FUN_005ace30();
    virtual void V0();
    unsigned long FUN_005ac000();
    friend ostream *__cdecl FUN_005ac780(ostream *os, RGSLayoutNode *o);
    friend istream *__cdecl FUN_005ac900(istream *is, RGSLayoutNode *o);
istream *__cdecl FUN_005ac900(istream *is, RGSLayoutNode *o);
    bool FUN_005ace50();
    CYString m_0c;
    CharVec m_10;
};
#endif

ostream *__cdecl FUN_005ac780(ostream *os, RGSLayoutNode *o);

// FUNCTION 0x005ac0f0
RGSLayoutNode::RGSLayoutNode()
    : m_0c("none")
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    m_10.append('\0');
#else
    m_10.insert('\0');
#endif
#else
    m_10.insert('a');
#endif
}

// FUNCTION 0x005ac310
RGSLayoutNode::RGSLayoutNode(const RGSLayoutNode &o)
    : RGSNode(o), m_0c(o.m_0c), m_10(o.m_10)
{
}

// FUNCTION 0x005ac3c0
#if VERSION >= V1_0_0_26
RGSLayoutNode::RGSLayoutNode(const CYString &name, unsigned a, void *b, char c)
#else
RGSLayoutNode::RGSLayoutNode(CYString name, unsigned a, void *b, char c)
#endif
    : RGSNode(a, b), m_0c(name)
{
#if VERSION > 8
    m_10.append(c);
#else
    m_10.insert(c);
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x0054e040
RGSLayoutNode::RGSLayoutNode(const CYString &name, unsigned a, void *b) : RGSNode(a, b), m_0c(name)
{
}
#endif

// FUNCTION 0x005ac5a0
RGSLayoutNode::~RGSLayoutNode()
{
}

// FUNCTION 0x005ac610
RGSLayoutNode &RGSLayoutNode::operator=(const RGSLayoutNode &o)
{
    if (this == &o)
        return *this;
    m_08 = o.m_08;
    m_04 = o.m_04;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    return *this;
}

// FUNCTION 0x005ac780
ostream *__cdecl FUN_005ac780(ostream *os, RGSLayoutNode *o)
{
    Class_004c0630 out(os);
    out.FUN_004c0750(o->m_04);
    out.FUN_004c07a0(o->m_08);
#if VERSION >= V1_0_0_26
    o->m_0c.store(&out);
#else
    char buf[100];
    sprintf(buf, "%s", (const char *)o->m_0c);
    out.FUN_004c06d0(buf);
#endif
    int n = o->m_10.entries();
    out.FUN_004c07a0(n);
    for (int i = 0; i < n; i++) {
#if VERSION > 8
        char c = ((const CharVec &)o->m_10)[i];
#else
        char c = o->m_10[i];
#endif
        out.FUN_004c08f0(&c, 1);
    }
    return os;
}

// FUNCTION 0x005ac900
istream *__cdecl FUN_005ac900(istream *is, RGSLayoutNode *o)
{
    Class_004c0d80 in(is);
    in.FUN_004c0e00(&o->m_04);
    in.FUN_004c0e50((unsigned long *)&o->m_08);
#if VERSION >= V1_0_0_26
    o->m_0c.restore(&in);
#else
    char *s = in.FUN_004c0f50();
    o->m_0c = s;
    FUN_004d2ce0(&s);
#endif
    o->m_10.clear();
    unsigned long n;
    in.FUN_004c0e50(&n);
    char c;
    for (int i = 0; i < (int)n; i++) {
        in.FUN_004c0dc0(&c, 1);
#if VERSION > 8
        o->m_10.append(c);
#else
        o->m_10.insert(c);
#endif
    }
    return is;
}

// FUNCTION 0x005acb50
char RGSLayoutNode::FUN_005acb50(int idx)
{
    int n = m_10.entries();
    if (idx < n)
#if VERSION > 8
        return ((const CharVec &)m_10)[idx];
#else
        return m_10[idx];
#endif
#if VERSION >= V1_0_0_26
    return 0;
#else
    if (n > 0)
        return m_10[m_10.entries()];
    return 'M';
#endif
}

#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one)
template <> __declspec(dllimport) __forceinline std::pair<const long, unsigned>::pair() : first(0), second(0) {}
#endif
// FUNCTION 0x005acbc0
void RGSLayoutNode::FUN_005acbc0(char c)
{
#if VERSION > 8
#if PROGRAM_OF_9 != 2
    if (0) { std::map<long, unsigned> m; m.insert(std::map<long, unsigned>::value_type()); }       // FITTED: the library's length_error is known there before the
                                                                                      // list of characters asks for it; what asks first is NOT KNOWN
#else
    if (0) ((std::set<unsigned long, IdLess_00480600> *)0)->insert(0);     // FITTED: the same; the editor has no such map, but this set stands in an object before
#endif
    if (0) FUN_005acde0(m_0c);      // FITTED: nothing calls it there
    m_10.append(c);
#else
    m_10.insert(c);
#endif
}

// FUNCTION 0x005acd50
char RGSLayoutNode::FUN_005acd50(char c)
{
    for (unsigned i = 0; i < m_10.entries(); i++) {
#if VERSION > 8
        if (((const CharVec &)m_10)[i] == c)
#else
        if (m_10[i] == c)
#endif
            return 1;
    }
    return 0;
}

// FUNCTION 0x005acd90
void RGSLayoutNode::FUN_005acd90()
{
    m_10.std().erase(m_10.begin(), m_10.end());
}

// FUNCTION 0x005acdd0
int RGSLayoutNode::FUN_005acdd0()
{
    return m_10.entries();
}

#if VERSION <= 8        // (in the class there)
// FUNCTION 0x005acde0
void RGSLayoutNode::FUN_005acde0(CYName s)
{
    m_0c = s;
}
#endif

// FUNCTION 0x005ace30
CYName RGSLayoutNode::FUN_005ace30()
{
    return m_0c;
}

// FUNCTION 0x005ace50
bool RGSLayoutNode::FUN_005ace50()
{
#if VERSION > 8
    if (gG_006fa8b4->Rec(FUN_005ac000()))
        return true;
    return false;
#else
    unsigned long key = FUN_005ac000();
    Class_006fa8b4 *g = gG_006fa8b4;
    std::map<unsigned, GameDescData *>::iterator it = g->m_08.find(key);
    if (it != g->m_08.end() && it->second != 0)
        return true;
    return false;
#endif
}

// FUNCTION 0x005acec0
void RGSLayoutNode::V0()
{
    RGSNode::V0();
#if VERSION >= V1_0_0_26
    // the whole string object is passed
    FUN_004bb6a0("type: Layout Name : %s", m_0c);
#else
    FUN_004bb6a0("type: Layout Name : %s", (const char *)m_0c);
#endif
}
// AT v1522 0x0054dbe0 ??0?$vector@DV?$allocator@D@std@@@std@@QAE@XZ
