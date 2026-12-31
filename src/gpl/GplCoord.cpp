// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj534 of the link (config/1.0.0.4/sources.tsv): a coordinate pair value (type 7).
// AT v26 0x004f3ec0 ??1Class_005018f0@@UAE@XZ
// AT v1512 0x0051fc40 ?V1@Class_005018f0@@UAE_NPBD0_N1111@Z
// AT 0x005c98b0 ??_EGplCoord@@UAEPAXI@Z
// AT 0x005477d0 ??1GplCoord@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061e368 ??_7GplCoord@@6B@
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005e9c27 _atoi
// AT 0x00600600 ?first@RWCStringRef@@ABEID@Z
// AT 0x006005fa ??RRWCString@@QBE?AVRWCSubString@@II@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@

#if VERSION > 8
#include "common/through.h"      // (Through(0) in a function: FITTED, it makes no code and puts the function among the late ones, as the program has them)
#endif
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "rw/cstring.h"
#include <stdlib.h>
#if VERSION > 8
#if BUILD_OF_9 == 1
#define atoi(s) (Through((Class_Stream_004c0dc0 *)0), atoi(s))        // FITTED: CYString::toInt's copy is one of the late functions here
#endif
#endif
#include "cglib/CYString.h"
#if VERSION > 8
#if BUILD_OF_9 == 1
#undef atoi
#endif
#endif
#include "gpl/GplCoord.h"

// FUNCTION 0x005cf0c0
GplCoord::GplCoord()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    m_04 = 7;
    m_08.m_00 = 0;
    m_08.m_04 = 0;
}

// FUNCTION 0x005cf0e0
GplCoord::GplCoord(int a, int b)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    m_04 = 7;
    m_08.m_00 = a;
    m_08.m_04 = b;
}

// FUNCTION 0x005cf100
GplCoord::GplCoord(const GplCoord &o)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    m_04 = 7;
    m_08.m_00 = o.m_08.m_00;
    m_08.m_04 = o.m_08.m_04;
}

// FUNCTION 0x005cf130
GplType *GplCoord::v6(GplType *o)
{
    m_08 = *o->v14();
    return this;
}

// FUNCTION 0x005cf150
bool GplCoord::v5(GplType *o)
{
#if VERSION > 8
    return m_08.m_00 == o->v14()->m_00 && m_08.m_04 == o->v14()->m_04 ? true : false;
#else
    return m_08.m_00 == o->v14()->m_00 && m_08.m_04 == o->v14()->m_04;
#endif
}

// FUNCTION 0x005cf190
void GplCoord::v1(void *ctx, int op)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = *(*f->m_18)->v14();
        return;
    case 9:
        *(*f->m_10)->v10() = m_08.m_00 == (*f->m_18)->v14()->m_00 && m_08.m_04 == (*f->m_18)->v14()->m_04;
        return;
    case 10:
        *(*f->m_10)->v10() = m_08.m_00 != (*f->m_18)->v14()->m_00 || m_08.m_04 != (*f->m_18)->v14()->m_04;
        return;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on COORD type");
    }
}

// FUNCTION 0x005cf2b0
CYString GplCoord::v2()
{
    return CYString("coord");
}

// FUNCTION 0x005cf2e0
CYString GplCoord::v3()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    char a[28];
    char b[28];
#if VERSION >= V1_0_0_26
    return FUN_v26_0041f510(FUN_v26_0041f510(CYString(FUN_005f59c7(m_08.m_00, a, 10)), CYString(", ")), CYString(FUN_005f59c7(m_08.m_04, b, 10)));
#else
    return FUN_00532cda(FUN_00532cda(CYString(FUN_005f59c7(m_08.m_00, a, 10)), CYString(", ")), CYString(FUN_005f59c7(m_08.m_04, b, 10)));
#endif
}

// FUNCTION 0x005cf3e0
void GplCoord::v4()
{
    m_08.m_00 = 0;
    m_08.m_04 = 0;
}

#if VERSION > 7
// FUNCTION v1512 0x00635c20
int GplCoord::v1512_20(Arg_0057c800 *a)
{
    a->FUN_004c07a0(m_08.m_00);
    return a->FUN_004c07a0(m_08.m_04);
}

// FUNCTION 0x005cf3f0
int GplCoord::v8(Arg_0057c800 *a)
{
    a->FUN_004c0e50(&m_08.m_00);
    return a->FUN_004c0e50(&m_08.m_04);
}
#else
// FUNCTION 0x005cf3f0
void GplCoord::v8(Arg_0057c800 *s)
{
    s->FUN_0057c740(&m_08.m_00);
    s->FUN_0057c740(&m_08.m_04);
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
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw
#if VERSION > 7
                    , bool v1512_7
#endif
                    );
    CYString &Word();
    CYString *m_04;
    char m_08;
    int m_0c, m_10, m_14, m_18;
};
#endif

#if VERSION > 7
#define V1_MORE , 0
#else
#define V1_MORE
#endif
// FUNCTION 0x005cf420
void GplCoord::v7(const CYString &s)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
#if VERSION >= V1_0_0_26
    Class_005018f0 in(s, 0);
    in.V1(0, 0, 0, 0, 0, 0 V1_MORE);
    m_08.m_00 = in.Word().toInt();
    in.V1(0, 0, 0, 0, 0, 0 V1_MORE);
    m_08.m_04 = in.Word().toInt();
#else
    m_08.m_00 = atoi(s);
    size_t i = s.first(',') + 1;
    m_08.m_04 = atoi(s(i, s.length() - i).startData());
#endif
}
