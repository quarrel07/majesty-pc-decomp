// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj537 of the link (config/1.0.0.4/sources.tsv).
// AT v1512 0x0051fc40 ?V1@Class_005018f0@@UAE_NPBD0_N1111@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x00600612 ??0RWCTokenizer@@QAE@ABVRWCString@@@Z
// AT 0x0060060c ??RRWCTokenizer@@QAE?AVRWCSubString@@PBD@Z
// AT 0x00532c9e ??0RWCString@@QAE@ABVRWCSubString@@@Z
// AT 0x00600606 ?strip@RWCString@@QAE?AVRWCSubString@@W4stripType@1@D@Z
// AT v26 0x004f3ec0 ??1Class_005018f0@@UAE@XZ
#include "common/version.h"
#if EXPANSION && VERSION <= V1_1_0_11
#include <math.h>       // in front of <iostream>: the place of its initializers is FITTED
#endif
#if VERSION > 7
#include <math.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include <stddef.h>
#include "rw/cstring.h"
#include "rw/ctoken.h"
#include "rw/tvdlist.h"
#include <list>
#include "cglib/CYString.h"
#include "gpl/GplList.h"
#pragma hdrstop
#include <math.h>
#include <windows.h>

// Library code (not in this object).
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

#include <math.h>
#include <windows.h>

#if VERSION <= 8        // (in 1.5.2.28-gog it stands with an earlier object's: src/gpl/GplFunction.cpp)
int g_006ffaf0;
#endif

// FUNCTION 0x005d3340
GplList::GplList()
{
#if VERSION > 8
    if (0) this->~GplList();      // (no code; FITTED: the function waits for it)
#endif
    m_04 = 4;
}

// FUNCTION 0x005d33d0
GplList::GplList(const GplList &o)
{
#if VERSION > 8
    if (0) GplList();      // (no code; FITTED: the function waits for it)
#endif
    m_04 = 4;
    RWTValDlist<GplType *>::const_iterator it;
    for (it = o.m_08.begin(); it != o.m_08.end(); ++it) {
        int type = (*it)->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*it);
        m_08.append(c);
    }
}

// FUNCTION 0x005d34e0
GplList::~GplList()
{
#if VERSION > 8
    if (0) m_08.clear();      // (no code; FITTED: the function waits for it)
#endif
#if VERSION < V1_0_0_26
    Clear();
#endif
}

// FUNCTION 0x005d35d0
#if VERSION > 8
void GplList::FUN_005d35d0()
{
    RWTValDlist<GplType *>::iterator it;
    for (it = m_08.begin(); it != m_08.end(); it++)
        RELEASE(*it);
    m_08.clear();
}
#else
void GplList::FUN_005d35d0()
{
    Clear();
}
#endif

// FUNCTION 0x005d3630
GplType *GplList::v6(GplType *o)
{
    Clear();
    RWTValDlist<GplType *>::iterator it;
    for (it = o->v12()->begin(); it != o->v12()->end(); ++it) {
        int type = (*it)->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*it);
        m_08.append(c);
    }
    return this;
}

// FUNCTION 0x005d3740
bool GplList::v5(GplType *o)
{
#if VERSION > 8
    RWTValDlist<GplType *>::iterator a;
    a = o->v12()->begin();
    RWTValDlist<GplType *>::iterator b;
    b = m_08.begin();
#else
    RWTValDlist<GplType *>::iterator a = o->v12()->begin();
    RWTValDlist<GplType *>::iterator b = m_08.begin();
#endif
    while (a != o->v12()->end() && b != m_08.end()) {
        if (!(*a)->v5(*b))
            return false;
        ++a;
        ++b;
    }
    return true;
}

// FUNCTION 0x005d37a0
void GplList::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        v6(*f->m_18);
        return;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on LIST type");
    case 4:
    case 6: {
        int type = (*f->m_18)->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*f->m_18);
        m_08.append(c);
        return;
    }
    case 5: {
        GplType *a = *f->m_18;
        RWTValDlist<GplType *>::iterator it;
        for (it = m_08.begin(); it != m_08.end(); ++it) {
            if ((*it)->v5(a)) {
                RELEASE(*it);
#if VERSION > 8
                ((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > &)m_08).std().erase(it);
                it = m_08.begin();
                if (it == m_08.end())
                    return;
            }
        }
        return;
#else
                m_08.std().erase(it);
                it = m_08.begin();
            }
        }
        return;
#endif
    }
    case 9: {
#if VERSION > 8
        GplType *r = *f->m_10;
        GplType *a = *f->m_18;
        *r->v10() = v5(a);
#else
        GplType *a = *f->m_18;
        GplType *r = *f->m_10;
        bool b = v5(a);
        *r->v10() = b;
#endif
        return;
    }
    case 10: {
#if VERSION > 8
        GplType *r = *f->m_10;
        GplType *a = *f->m_18;
        *r->v10() = !v5(a);
#else
        GplType *a = *f->m_18;
        GplType *r = *f->m_10;
        bool b = v5(a);
        *r->v10() = !b;
#endif
        return;
    }
    }
}

// FUNCTION 0x005d3980
CYString GplList::v2()
{
    return CYString("list");
}

// FUNCTION 0x005d39b0
CYString GplList::v3()
{
    CYString s("{ ");
    RWTValDlist<GplType *>::iterator it;
    for (it = m_08.begin(); it != m_08.end(); ++it) {
        CYString sep;
#if VERSION > 8       // (the const end: the program has the -- of the plain iterator first in obj362)
        sep = it == --((const RWTValDlist<GplType *> &)m_08).end() ? CYString(" ") : CYString(", ");
#else
        sep = it == --m_08.end() ? CYString(" ") : CYString(", ");
#endif
#if VERSION >= V1_0_0_26
        s += FUN_v26_0041f510((*it)->v3(), sep);
#else
        s += FUN_00532cda((*it)->v3(), sep);
#endif
    }
    s += CYString("}");
    return s;
}

// FUNCTION 0x005d3b80
void GplList::v4()
{
    RWTValDlist<GplType *>::iterator it;
    for (it = m_08.begin(); it != m_08.end(); ++it)
        RELEASE(*it);
    m_08.clear();
}

#if VERSION > 7
// FUNCTION v1512 0x00639fd0
int GplList::v1512_20(Arg_0057c800 *a)
{
    Block_v1512_00665df0 b(0);
    b.FUN_v1512_00665e20(a);
#if VERSION > 8
    a->FUN_004c07a0(m_08.std().size());
#else
    a->FUN_004c07a0(m_08.entries());
#endif
#if VERSION > 8
    for (RWTValDlist<GplType *>::const_iterator it = m_08.begin(); it != m_08.end(); ++it) {
#else
    for (RWTValDlist<GplType *>::iterator it = m_08.begin(); it != m_08.end(); ++it) {
#endif
        a->FUN_004c07a0((*it)->Type());
        (*it)->v1512_20(a);
    }
    return b.FUN_v1512_00665e60(a);
}

// FUNCTION 0x005d3be0
int GplList::v8(Arg_0057c800 *a)
{
    Block_v1512_00665df0 b(0);
    b.FUN_v1512_00665ed0(a);
#if VERSION > 8
    int type;
#endif
    int count;
    a->FUN_004c0e50(&count);
    for (int i = 0; i < count; i++) {
#if VERSION > 8
#else
        int type;
#endif
        a->FUN_004c0e50(&type);
        GplType *c = FUN_005c9d10(type);
        c->v8(a);
        m_08.append(c);
    }
    return b.FUN_v1512_00665f10(a);
}
#else
// FUNCTION 0x005d3be0
void GplList::v8(Arg_0057c800 *a)
{
    int type;
    a->Fn_0057c830(0);
    if (a->Fn_0057c870() == 0) {
        int count = m_08.entries();
        a->Fn_0057c720(&count);
        RWTValDlist<GplType *>::iterator it;
        for (it = m_08.begin(); it != m_08.end(); ++it) {
            type = (*it)->m_04;
            a->Fn_0057c720(&type);
            (*it)->v8(a);
        }
    } else {
        int count;
        a->Fn_0057c720(&count);
        int i = 0;
        if (0 < count) {
            do {
                a->Fn_0057c720(&type);
#if VERSION >= V1_0_0_26
                GplType *c = FUN_005c9d10(type);
#else
                int type2 = type;
                GplType *c = FUN_005c9d10(type2);
#endif
                c->v8(a);
                m_08.append(c);
                i++;
            } while (i < count);
        }
    }
    a->Fn_0057c840();
}
#endif

#if VERSION >= V1_0_0_26
// AT v26 0x004f3cd0 ??0Class_005018f0@@QAE@ABVCYString@@H@Z
// AT v26 0x004f4100 ?V1@Class_005018f0@@UAE_NPBD0_N111@Z
// AT v26 0x004f4e50 ?Word@Class_005018f0@@QAEAAVCYString@@XZ
// The text reader of CYToken.cpp, on a string.
class Class_005018f0 {
public:
    Class_005018f0(const CYString &s, int size);
    virtual ~Class_005018f0();
#if VERSION > 7
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512);
#else
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
#endif
    CYString &Word();
    CYString *m_04;
    char m_08;
    int m_0c, m_10, m_14, m_18;
};
#endif

// FUNCTION 0x005d3d10
void GplList::v7(const CYString &s)
{
#if VERSION >= V1_0_0_26
    Class_005018f0 in(s, 0);
    CYString word;
#if VERSION > 7
    while (in.V1(0, 0, 0, 0, 0, 0, 0)) {
#else
    while (in.V1(0, 0, 0, 0, 0, 0)) {
#endif
        const CYString &next = in.Word();
        if (next.length() == 0 || next.data() == 0)
            break;
        word = in.Word();
        GplType *c = FUN_005c9d10(3);
        c->v7(word);
        m_08.append(c);
    }
#else
    RWCTokenizer next(s);
    CYString word;
    while (!(word = next(",")).isNull()) {
        GplType *c = FUN_005c9d10(3);
        word = word.strip(CYString::both, ' ');
        word = word.strip(CYString::both, '"');
        c->v7(word);
        m_08.append(c);
    }
#endif
}
