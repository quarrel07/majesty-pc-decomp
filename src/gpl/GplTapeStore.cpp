// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj542 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x0061e4bc ??_7GTS_OperandNode@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x006ffbe4 __Wios_init
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#if VERSION > 7
#include <math.h>   // FITTED: the order of the initializers
#include "rw/tvhset.h"
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include "gpl/GplTapeStore.h"
#if VERSION > 8
#include <stddef.h>      // (the precompiled part ends behind this line)
#include "common/through.h"
#endif

// FUNCTION 0x005de240
inline void FUN_005de240(GTS_Frame *p, const GTS_Frame &q)
{
    new ((void *)p) GTS_Frame(q);
}

#if VERSION > 8
// FUNCTION v1522 0x005933e0
#else
// FUNCTION 0x005dc360
#endif
GTS_OperandNode::GTS_OperandNode() : m_04(11), m_08(0), m_0c(0), m_14(0)
{
}

#if VERSION > 8
// FUNCTION v1522 0x00593420
#else
// FUNCTION 0x005dc3c0
#endif
GTS_OperandNode::GTS_OperandNode(const GTS_OperandNode &o) : m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_10(o.m_10), m_14(o.m_14)
{
}

#if VERSION > 8
// FUNCTION v1522 0x00593460
#else
// FUNCTION 0x005dc400
#endif
GTS_OperandNode::GTS_OperandNode(int a) : m_04(a), m_08(0), m_0c(0), m_14(0)
{
}

#if VERSION > 8
// FUNCTION v1522 0x005934a0
#else
// FUNCTION 0x005dc440
#endif
GTS_OperandNode::GTS_OperandNode(int a, int b, int c) : m_04(a), m_08(c), m_0c(0), m_14(b)
{
}

#if VERSION > 8
// FUNCTION v1522 0x005934e0
#else
// FUNCTION 0x005dc480
#endif
GTS_OperandNode::GTS_OperandNode(int a, int b) : m_04(a), m_08(b), m_0c(0), m_14(2)
{
}

#if VERSION > 8
// FUNCTION v1522 0x00593520
#else
// FUNCTION 0x005dc4c0
#endif
#if VERSION > 8
GTS_OperandNode::GTS_OperandNode(int a, Number_005dc360 b) : m_04(a), m_08(0), m_0c(b), m_14(0)
#else
GTS_OperandNode::GTS_OperandNode(int a, unsigned b) : m_04(a), m_08(0), m_0c(b), m_14(0)
#endif
{
}

#if VERSION > 8
// FUNCTION v1522 0x00593560
#else
// FUNCTION 0x005dc500
#endif
GTS_OperandNode::GTS_OperandNode(int a, const CYString &s) : m_04(a), m_08(0), m_0c(0), m_10(s), m_14(0)
{
}

// FUNCTION 0x005dc540
GTS_OperandNode::~GTS_OperandNode()
{
}

// FUNCTION 0x005dc550
GTS_OperandNode &GTS_OperandNode::operator=(const GTS_OperandNode &o)
{
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_14 = o.m_14;
    m_10 = o.m_10;
    return *this;
}

// FUNCTION 0x005dc590
int GTS_OperandNode::FUN_005dc590()
{
    return m_08;
}

// FUNCTION 0x005dc5a0
void GTS_OperandNode::FUN_005dc5a0(int v)
{
    m_08 = v;
}

// FUNCTION 0x005dc5b0
int GTS_OperandNode::FUN_005dc5b0()
{
    return m_14;
}

// FUNCTION 0x005dc5c0
void GTS_OperandNode::FUN_005dc5c0(int v)
{
    m_14 = v;
}

// FUNCTION 0x005dc5d0
int GTS_OperandNode::FUN_005dc5d0()
{
    return m_04;
}

// FUNCTION 0x005dc5e0
void GTS_OperandNode::FUN_005dc5e0(int *p)
{
    m_04 = *p;
}

// FUNCTION 0x005dc5f0
int GTS_OperandNode::FUN_005dc5f0()
{
    return m_08;
}

// FUNCTION 0x005dc600
#if VERSION > 8
Number_005dc360 GTS_OperandNode::FUN_005dc600()
#else
Handle_005dc360 GTS_OperandNode::FUN_005dc600()
#endif
{
    return m_0c;
}

// FUNCTION 0x005dc610
#if VERSION > 8
const CYString &GTS_OperandNode::FUN_005dc610()
#else
CYString GTS_OperandNode::FUN_005dc610()
#endif
{
    return m_10;
}

#if VERSION > 7
// FUNCTION v1512 0x0063a810
int GTS_OperandNode::FUN_v1512_0063a810(Class_004c0630 *a)
{
    a->FUN_004c07a0(m_08);
#if VERSION > 8
    a->FUN_v26_004cd470(((const Class_00584d10 &)m_0c).Get00());
#else
    a->FUN_v26_004cd470(m_0c.m_00);
#endif
    m_10.FUN_v1512_004e6730(a);
    unsigned char c0 = m_04;
    unsigned char c1 = m_14;
    a->FUN_v26_004cd660(c0);
    a->FUN_v26_004cd660(c1);
    return a->FUN_004c0630();
}

// FUNCTION 0x005dc630
int GTS_OperandNode::FUN_005dc630(Class_004c0d80 *a)
{
    int n;
    a->FUN_004c0e50(&n);
    m_08 = n;
    int v;
    a->FUN_v26_004cdd00(&v);
#if VERSION > 8
    ((Fixed_004e3cf9 &)m_0c).Raw(v);
#else
    m_0c = v;
#endif
    m_10.FUN_v1512_004e6e30(a);
    unsigned char c0;
    unsigned char c1;
    a->FUN_v26_004cde00(&c0);
    a->FUN_v26_004cde00(&c1);
    m_04 = c0;
    m_14 = c1;
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005dc630
void GTS_OperandNode::FUN_005dc630(Class_0057c720 *ar)
{
    ar->FUN_0057c720(&m_08);
#if VERSION > 8
    int v = m_0c.v;
#else
    int v = m_0c.m_00;
#endif
    ar->FUN_0057c720(&v);
#if VERSION > 8
    m_0c.v = v;
#else
    m_0c = v;
#endif
    ar->FUN_0057c800(&m_10);
    unsigned char c0 = m_04;
    unsigned char c1 = m_14;
    ar->FUN_0057c7c0(&c0);
    ar->FUN_0057c7c0(&c1);
    m_04 = c0;
    m_14 = c1;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00593a50
#else
// FUNCTION 0x005dc6c0
#endif
Class_005dc6c0::Class_005dc6c0() : m_00(24), m_04(0), m_1c(-1)
{
}

// FUNCTION 0x005dc700
Class_005dc6c0::Class_005dc6c0(const Class_005dc6c0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08), m_0c(o.m_0c), m_1c(o.m_1c)
{
}

#if VERSION > 8
// FUNCTION v1522 0x00593ac0
#else
// FUNCTION 0x005dc7c0
#endif
Class_005dc6c0::Class_005dc6c0(int a, int b) : m_1c(-1)
{
    m_00 = a;
    m_04 = b;
}

// FUNCTION 0x005dc800
Class_005dc6c0::Class_005dc6c0(int a, const CYString &name, int b, const RWTValOrderedVector<int> &args) : m_04(0)
{
#if VERSION > 8
    m_1c = -1;
    m_00 = a;
#else
    m_00 = a;
    m_1c = -1;
#endif
    m_08 = name;
    m_0c = args;
    m_04 = b;
}

#if VERSION > 8
// FUNCTION v1522 0x00594480
#else
// FUNCTION 0x005dc9f0
#endif
Class_005dc6c0::Class_005dc6c0(int a, const RWTValOrderedVector<int> &args) : m_04(0), m_1c(-1)
{
    m_00 = a;
    m_0c = args;
}

// FUNCTION 0x005dcbc0
Class_005dc6c0 &Class_005dc6c0::operator=(const Class_005dc6c0 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_1c = o.m_1c;
    return *this;
}

// FUNCTION 0x005dcd90
int Class_005dc6c0::FUN_005dcd90()
{
    return m_00;
}

#if VERSION > 8
// FUNCTION v1522 0x00592e10
#else
// FUNCTION 0x005dcda0
#endif
void Class_005dc6c0::FUN_005dcda0(int v)
{
    m_00 = v;
}

// FUNCTION 0x005dcdb0
int Class_005dc6c0::FUN_005dcdb0()
{
    return m_04;
}

// FUNCTION 0x005dcdc0
void Class_005dc6c0::FUN_005dcdc0(int v)
{
    m_04 = v;
}

// FUNCTION 0x005dcdd0
int Class_005dc6c0::FUN_005dcdd0()
{
    return m_1c;
}

// FUNCTION 0x005dcde0
void Class_005dc6c0::FUN_005dcde0(int v)
{
    m_1c = v;
}

// FUNCTION 0x005dcdf0
#if VERSION > 8
const CYString &Class_005dc6c0::FUN_005dcdf0()
#else
CYString Class_005dc6c0::FUN_005dcdf0()
#endif
{
    return m_08;
}

// FUNCTION 0x005dce10
void Class_005dc6c0::FUN_005dce10(const CYString &s)
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
#else
#endif
#endif
    m_08 = s;
}

// FUNCTION 0x005dce20
RWTValOrderedVector<int> *Class_005dc6c0::FUN_005dce20()
{
    return &m_0c;
}

#if VERSION > 7
// FUNCTION v1512 0x0063b060
int Class_005dc6c0::FUN_v1512_0063b060(Class_004c0630 *a)
{
    a->FUN_004c07a0(m_04);
    m_08.FUN_v1512_004e6730(a);
    short line = m_1c;
    a->FUN_v26_004cd560(line);
    unsigned char n = m_0c.entries();
    a->FUN_v26_004cd660(n);
    for (int i = 0; i < n; i++) {
        short v = m_0c[i];
        a->FUN_v26_004cd560(v);
    }
    unsigned char kind = m_00;
    a->FUN_v26_004cd660(kind);
    return a->FUN_004c0630();
}

// FUNCTION 0x005dce30
int Class_005dc6c0::FUN_005dce30(Class_004c0d80 *a)
{
    int k;
    a->FUN_004c0e50(&k);
    m_04 = k;
    m_08.FUN_v1512_004e6e30(a);
    short v;
    short line;
    a->FUN_v26_004cdcb0(&line);
    m_1c = line;
    unsigned char n;
    a->FUN_v26_004cde00(&n);
    if (n != 0) {
        m_0c.resize(m_0c.entries() + n);
        for (int i = 0; i < n; i++) {
            a->FUN_v26_004cdcb0(&v);
            m_0c.append(v);
        }
    }
    unsigned char kind;
    a->FUN_v26_004cde00(&kind);
    m_00 = kind;
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005dce30
void Class_005dc6c0::FUN_005dce30(Class_0057c720 *ar)
{
    ar->FUN_0057c720(&m_04);
    ar->FUN_0057c800(&m_08);
    short line = m_1c;
    ar->FUN_0057c730(&line);
    m_1c = line;
    unsigned char n;
    short v;
    if (!ar->FUN_0057c870()) {
        n = m_0c.entries();
        ar->FUN_0057c7c0(&n);
        for (int i = 0; i < n; i++) {
            v = m_0c[i];
            ar->FUN_0057c730(&v);
        }
    } else {
        ar->FUN_0057c7c0(&n);
        for (int i = 0; i < n; i++) {
            ar->FUN_0057c730(&v);
            m_0c.append(v);
        }
    }
    unsigned char kind = m_00;
    ar->FUN_0057c7c0(&kind);
    m_00 = kind;
}
#endif

// FUNCTION 0x005dd0c0
GTS_Frame::GTS_Frame()
{
}

// FUNCTION 0x005dd1b0
GTS_Frame::GTS_Frame(const GTS_Frame &o) : m_04(o.m_04), m_1c(o.m_1c), m_34(o.m_34), m_4c(o.m_4c)
{
}

// FUNCTION 0x005dd300
GTS_Frame::GTS_Frame(const Class_005dc6c0 &b, const GTS_OperandNode &a0, const GTS_OperandNode &a1, const GTS_OperandNode &a2) : m_04(a0), m_1c(a1), m_34(a2), m_4c(b)
{
}

// FUNCTION 0x005dd460
GTS_Frame::~GTS_Frame()
{
}

// FUNCTION 0x005dd500
GTS_OperandNode *GTS_Frame::FUN_005dd500(int i)
{
    switch (i) {
    case 0:
        return &m_1c;
    case 1:
        return &m_34;
    case 2:
        return &m_04;
    }
    return &m_1c;
}

// FUNCTION 0x005dd530
void GTS_Frame::FUN_005dd530(int i, const GTS_OperandNode &a)
{
    switch (i) {
    case 0:
        m_1c = a;
        break;
    case 1:
        m_34 = a;
        break;
    case 2:
        m_04 = a;
        break;
    }
}

#if VERSION > 7
// FUNCTION v1512 0x0063b7a0
int GTS_Frame::FUN_v1512_0063b7a0(Class_004c0630 *a)
{
    m_04.FUN_v1512_0063a810(a);
    m_1c.FUN_v1512_0063a810(a);
    m_34.FUN_v1512_0063a810(a);
    m_4c.FUN_v1512_0063b060(a);
    return a->FUN_004c0630();
}

// FUNCTION 0x005dd5c0
int GTS_Frame::FUN_005dd5c0(Class_004c0d80 *a)
{
    m_04.FUN_005dc630(a);
    m_1c.FUN_005dc630(a);
    m_34.FUN_005dc630(a);
    m_4c.FUN_005dce30(a);
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005dd5c0
void GTS_Frame::FUN_005dd5c0(Class_0057c720 *ar)
{
    m_04.FUN_005dc630(ar);
    m_1c.FUN_005dc630(ar);
    m_34.FUN_005dc630(ar);
    m_4c.FUN_005dce30(ar);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00592eb0 {
    Small_v1522_00592eb0();
};

// FUNCTION v1522 0x00592eb0
Small_v1522_00592eb0::Small_v1522_00592eb0()
{
}
#endif
#if VERSION <= 8
// FUNCTION 0x005dd730
Class_005dc6c0 *GTS_Frame::FUN_005dd730()
{
    return &m_4c;
}
#endif

// FUNCTION 0x005dd740
void GTS_Frame::FUN_005dd740(const Class_005dc6c0 &b)
{
    m_4c = b;
}

#if VERSION > 8
#if PROGRAM_OF_9 == 1
// (whose the comparisons 00428140 and 00428440 are: NOT KNOWN; LIKELY of a class made from the list's iterator. Nothing calls them; the name is ours)
template <class It> struct Place_v901 : It {
    bool operator==(const Place_v901 &o) const
    {
        if (0) ++*(typename It::_Mybase *)0;        // (FITTED, no code; for the order: a round later)
        _SCL_SECURE_VALIDATE(this->_Has_container() && this->_Same_container(o));
        return this->_Myptr == o._Myptr;
    }
    bool operator!=(const Place_v901 &o) const { return !(*this == o); }
};
#endif
#endif
// FUNCTION 0x005dd910
GplTapeStore::GplTapeStore()
{
#if VERSION > 8
#if PROGRAM_OF_9 == 1
    if (0) {        // (no code; FITTED: asks for the copies of small functions that nothing calls)
        typedef RWTValOrderedVector<GTS_Frame>::iterator It;
        (*(It *)0)++;
        *(Place_v901<It> *)0 != *(Place_v901<It> *)0;
        ((List_v901_00427e80 *)0)->At();
    }
#endif
#endif
}

#if VERSION <= 8
// FUNCTION 0x005dd930
GplTapeStore::~GplTapeStore()
{
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x0063bc50
int GplTapeStore::FUN_v1512_0063bc50(Class_004c0630 *a)
{
    a->FUN_004c07a0(m_04.entries());
#if VERSION > 8
    RWTValOrderedVector<GTS_Frame>::iterator it;
    it = m_04.begin();
#if PROGRAM_OF_9 == 1
    typedef Place_v901<RWTValOrderedVector<GTS_Frame>::iterator> Place;
    for (; (Place &)it != (const Place &)m_04.end(); it++)        // FITTED: for the order of the small functions
#else
    for (; it != m_04.end(); it++)
#endif
#else
    for (RWTValOrderedVector<GTS_Frame>::iterator it = m_04.begin(); it != m_04.end(); it++)
#endif
#if VERSION > 8
        (*it).FUN_v1512_0063b7a0(a);
#else
        it->FUN_v1512_0063b7a0(a);
#endif
    return a->FUN_004c0630();
}

// FUNCTION 0x005dd980
int GplTapeStore::FUN_005dd980(Class_004c0d80 *a)
{
    int n;
    a->FUN_004c0e50(&n);
    if (n != 0) {
        m_04.resize(m_04.entries() + n);
        for (int i = 0; i < n; i++) {
            GTS_Frame stmt;
            stmt.FUN_005dd5c0(a);
            m_04.append(stmt);
        }
    }
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005dd980
void GplTapeStore::FUN_005dd980(Class_0057c720 *ar)
{
    if (!ar->FUN_0057c870()) {
        int n = m_04.entries();
        ar->FUN_0057c720(&n);
        for (RWTValOrderedVector<GTS_Frame>::iterator it = m_04.begin(); it != m_04.end(); it++)
            it->FUN_005dd5c0(ar);
    } else {
        int n;
        ar->FUN_0057c720(&n);
        for (int i = 0; i < n; i++) {
            GTS_Frame stmt;
            stmt.FUN_005dd5c0(ar);
            m_04.std().push_back(stmt);
        }
    }
}
#endif

#if VERSION > 8
// AT v1522 0x00563ac0 ?At_v1522@Frames_v1522@@QAEAAVGTS_Frame@@I@Z
struct Frames_v1522 {
    GTS_Frame &At_v1522(unsigned i);
};
// FUNCTION v1522 0x00594300
GTS_OperandNode *FUN_005ddc10(GplTapeStore *store, int n, int i)
{
#if VERSION > 8
    if (0) RWTValOrderedVector<int>(*(const RWTValOrderedVector<int> *)0);        // FITTED: no code; only for its place, a round later
#endif
    while (true) {
        GTS_OperandNode *a = ((Frames_v1522 &)store->m_04).At_v1522(n).FUN_005dd500(i);
        if (a->m_04 != 10)
            return a;
        i = a->m_14;
        n = a->m_08;
    }
}
#else
// FUNCTION 0x005ddc10
GTS_OperandNode *FUN_005ddc10(GplTapeStore *g, int index, int which)
{
    for (;;) {
        GTS_OperandNode *a = g->m_04[index].FUN_005dd500(which);
        if (a->FUN_005dc5d0() != 10)
            return a;
        which = a->FUN_005dc5b0();
        index = a->FUN_005dc590();
    }
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00594350
const CYString &GplTapeStore::FUN_v1522_00594350()
{
    return ((GTS_Frame &)At_v1522(1)).FUN_005dd730()->FUN_005dcdf0();
#else
// FUNCTION 0x005ddc70
CYString GplTapeStore::FUN_005ddc70()
{
    return m_04[1].FUN_005dd730()->FUN_005dcdf0();
#endif
}

#if VERSION > 8
// FUNCTION v1522 0x00594360
const CYString &GplTapeStore::FUN_v1522_00594360()
{
    return ((GTS_Frame &)At_v1522(0)).FUN_005dd730()->FUN_005dcdf0();
#else
// FUNCTION 0x005ddd40
CYString GplTapeStore::FUN_005ddd40()
{
    return m_04[0].FUN_005dd730()->FUN_005dcdf0();
#endif
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Items_v1522_00593320 {
    int Count() const;
    int m_00[3];
    void **m_0c;
    void **m_10;
};

// FUNCTION v1522 0x00593320
int Items_v1522_00593320::Count() const
{
#if PROGRAM_OF_9 == 1
    if (0) std::_Iter_cat(*(std::vector<int>::iterator *)0);      // FITTED, no code: a round later
#else
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    return m_10 - m_0c;
}
#endif
