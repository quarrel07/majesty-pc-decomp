// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj525 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e1c27 ??1Init@ios_base@std@@QAE@XZ
// AT 0x005e2e84 ??1_Winit@std@@QAE@XZ
// AT 0x006fe60c __Wios_init
// AT 0x0070193e ??_B?1???id@?$ctype@G@std@@$D@@9@51
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include <stddef.h>
#include "cglib/CYString.h"
#include "gpl/GplAgentRef.h"

#if VERSION > 8
// The record's flag is read through a small function that stands behind all others (LIKELY): who calls it stands behind who does not.
#define m_20 Gone_v1522()
// FITTED: no code; the constructors stand among them.
#define WAITS if (0) m_0c->Gone_v1522()
#endif

// FUNCTION 0x005c48c0
GplAgentRef::GplAgentRef()
{
#if VERSION > 8
    WAITS;
#endif
    m_04 = 5;
    m_08 = -1;
    m_0c = 0;
}

// FUNCTION 0x005c48e0
GplAgentRef::GplAgentRef(int id)
{
#if VERSION > 8
    WAITS;
#endif
    m_04 = 5;
    m_08 = id;
    m_0c = FUN_005c29d0()->FUN_005c24d0(id);
}

#if VERSION > 8
// FUNCTION v1522 0x0056dad0
#else
// FUNCTION 0x005c4940
#endif
GplAgentRef::GplAgentRef(const GplAgentRef &o) : m_08(o.m_08), m_0c(o.m_0c)
{
#if VERSION > 8
    WAITS;
#endif
    m_04 = 5;
}

// FUNCTION 0x005c4970
bool GplAgentRef::FUN_005c4970()
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    return m_0c && !m_0c->m_20;
}

// FUNCTION 0x005c49a0
int GplAgentRef::FUN_005c49a0()
{
#if VERSION > 8
    if (FUN_005c4970()) {
        {
            if (FUN_005c50f0())
#else
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20) {
        m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
        if (m_0c && !m_0c->m_20) {
            if (m_0c->FUN_005c56d0())
#endif
                return 1;
        }
    }
    return 0;
}

// FUNCTION 0x005c4a00
Class_005c56d0 *GplAgentRef::FUN_005c4a00()
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (!m_0c || m_0c->m_20)
        return 0;
    return m_0c;
}

// FUNCTION 0x005c4a30
int GplAgentRef::FUN_005c4a30()
{
    return m_08;
}

// FUNCTION 0x005c4a40
void GplAgentRef::FUN_005c4a40(const CYString &name)
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20) {
        m_0c->FUN_005c5740(name);
        return;
    }
    throw GplException(-1, CYString(""), "Tried to name a non-existent agent");
}

// FUNCTION 0x005c4ae0
CYString GplAgentRef::FUN_005c4ae0()
{
    if (m_0c)
        return m_0c->FUN_005c5750();
    return CYString("??");
}

// FUNCTION 0x005c4b20
GplType *GplAgentRef::FUN_005c4b20(const CYString &name)
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        return m_0c->FUN_005c5790(name);
    throw GplException(-1, CYString(""), "Tried to get attribute \"%s\"from a non-existent agent ", (const char *)name);
}

// FUNCTION 0x005c4bc0
int GplAgentRef::FUN_005c4bc0()
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        return m_0c->FUN_005c5780();
    throw GplException(-1, CYString(""), "Tried to get GameObjectID for non-existent agent");
}

// FUNCTION 0x005c4c50
void GplAgentRef::FUN_005c4c50(int id)
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20) {
        m_0c->FUN_005c5770(id);
        return;
    }
    throw GplException(-1, CYString(""), "Tried to set GameObjectID on a non-existent agent");
}

// FUNCTION 0x005c4cf0
GplType *GplAgentRef::v6(GplType *o)
{
    GplAgentRef *a = &o->v22();
    m_08 = a->m_08;
    m_0c = a->m_0c;
    return this;
}

// FUNCTION 0x005c4d10
bool GplAgentRef::v5(GplType *o)
{
#if VERSION > 8
    return m_08 == o->v22().m_08 ? true : false;
#else
    return m_08 == o->v22().m_08;
#endif
}

// FUNCTION 0x005c4d30
void GplAgentRef::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        {
            GplAgentRef *a = &(*f->m_18)->v22();
            m_08 = a->m_08;
            m_0c = a->m_0c;
        }
        return;
    case 20:
        {
#if VERSION > 8
            GplType **r = &f->m_04;
            *r = FUN_005c4b20(*(*f->m_18)->v11());
            f->m_10 = r;
#else
            CYString *name = (*f->m_18)->v11();
            f->m_04 = FUN_005c4b20(*name);
            f->m_10 = &f->m_04;
#endif
        }
        return;
    case 9:
#if VERSION > 8
        {
            GplType *a = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 == a->v22().m_08;
        }
#else
        *(*f->m_10)->v10() = m_08 == (*f->m_18)->v22().m_08;
#endif
        return;
    case 10:
#if VERSION > 8
        {
            GplType *a = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 != a->v22().m_08;
        }
#else
        *(*f->m_10)->v10() = m_08 != (*f->m_18)->v22().m_08;
#endif
        return;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on AGENT type");
    }
}

// FUNCTION 0x005c4ef0
CYString GplAgentRef::v2()
{
    return CYString("agent");
}

// FUNCTION 0x005c4f20
CYString GplAgentRef::v3()
{
#if VERSION > 8
    char num[28];
    if (m_08 == -1)
        return CYString("nullagent");
    GplObj_005c56d0 *obj;
    CYString buf;
    if ((obj = FUN_005c50f0()) != 0 && obj->m_80 && obj->m_80->m_0c) {
        buf = *obj->m_80->m_0c;
    } else if (FUN_005c4ae0().length() > 0) {
        buf = (const char *)FUN_005c4ae0();
    } else {
        buf = "agent(free)";
    }
#else
    char buf[48];
    char num[28];
    if (m_08 == -1)
        return CYString("nullagent");
    GplObj_005c56d0 *obj;
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20 && (obj = m_0c->FUN_005c56d0()) != 0) {
        obj->m_80->FUN_0053b360(buf);
    } else if (FUN_005c4ae0().length() > 0) {
        FUN_005e87cd(buf, "%s", (const char *)FUN_005c4ae0());
    } else {
        FUN_005e87cd(buf, "agent(free)");
    }
#endif
#if VERSION > 8
    return buf + CYString("#") + CYString(FUN_005f59c7(m_08, num, 10));
#elif VERSION >= V1_0_0_26
    return CYString(buf) + CYString("#") + CYString(FUN_005f59c7(m_08, num, 10));
#else
    return FUN_00532cda(FUN_00532cda(CYString(buf), CYString("#")), CYString(FUN_005f59c7(m_08, num, 10)));
#endif
}

// FUNCTION 0x005c50e0
void GplAgentRef::v4()
{
    m_08 = -1;
    m_0c = 0;
}

// FUNCTION 0x005c50f0
GplObj_005c56d0 *GplAgentRef::FUN_005c50f0()
{
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        return m_0c->FUN_005c56d0();
    return 0;
}

#if VERSION > 7
// FUNCTION v1512 0x00625d10
int GplAgentRef::v1512_20(Arg_0057c800 *a)
{
    a->FUN_004c07a0(m_08);
    m_0c = 0;
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        m_0c->FUN_005c56d0();
    return a->FUN_004c0630();
}

// FUNCTION v1512 0x00625d60
int GplAgentRef::v8(Arg_0057c800 *a)
{
    unsigned long id;
    a->FUN_004c0e50(&id);
    m_08 = id;
    m_0c = 0;
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        m_0c->FUN_005c56d0();
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005c5120
void GplAgentRef::v8(Arg_0057c800 *a)
{
    a->Fn_0057c720(&m_08);
    m_0c = 0;
    m_0c = FUN_005c29d0()->FUN_005c24d0(m_08);
    if (m_0c && !m_0c->m_20)
        m_0c->FUN_005c56d0();
}
#endif

// FUNCTION 0x005c5170
void GplAgentRef::v7(const CYString &s)
{
}

#if VERSION > 8
#undef m_20
// FUNCTION v1522 0x0056da30
inline bool Class_005c56d0::Gone_v1522()
{
    return m_20;
}
#endif
