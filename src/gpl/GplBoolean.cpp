// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object GplBoolean of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e9e30 __strcmpi
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x0061e4e4 ??_7GplBoolean@@6B@
// AT 0x005caf60 ??1GplBoolean@@UAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include <string.h>
#include "cglib/CYString.h"
#include "gpl/GplBoolean.h"
#if VERSION > 8
#define _strcmpi _stricmp          // (the old name goes through an object of the library that the program does not have)
#endif
#if VERSION > 8
#include "common/through.h"
#endif
// AT v26 0x0067709c ?g_v26_0067709c@@3PADA
// AT v26 0x005e4c90 ??0GplException@@QAA@PBDZZ

#if VERSION > 8
// FUNCTION v1522 0x00598da0
#else
// FUNCTION 0x005df200
#endif
GplBoolean::GplBoolean()
{
    m_04 = 6;
    m_08 = 0;
}

// FUNCTION 0x005df220
GplBoolean::GplBoolean(int v)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    m_04 = 6;
    m_08 = v != 0;
}

// FUNCTION 0x005df240
bool GplBoolean::FUN_005df240()
{
    return m_08 != 0;
}

// FUNCTION 0x005df250
bool GplBoolean::FUN_005df250()
{
    return m_08 != 0;
}

// FUNCTION 0x005df260
void GplBoolean::V1(Frame_005df260 *f, int op)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    switch (op) {
    case 0:
        V6(*f->m_18);
        return;
#if VERSION > 8
    case 7:
        {
            int v = m_08 || *(*f->m_18)->V10();
            *(*f->m_10)->V10() = v;
        }
        break;
    case 8:
        {
            int v = m_08 && *(*f->m_18)->V10();
            *(*f->m_10)->V10() = v;
        }
        break;
    case 9:
        {
            GplType *r = *f->m_10;
            GplType *o = *f->m_18;
            *r->V10() = V5(o);
        }
        break;
    case 10:
        {
            GplType *r = *f->m_10;
            GplType *o = *f->m_18;
            *r->V10() = !V5(o);
        }
        break;
#else
    case 7:
        *(*f->m_10)->V10() = m_08 || *(*f->m_18)->V10();
        break;
    case 8:
        *(*f->m_10)->V10() = m_08 && *(*f->m_18)->V10();
        break;
    case 9:
        {
            GplType *o = *f->m_18;
            *(*f->m_10)->V10() = V5(o);
        }
        break;
    case 10:
        {
            GplType *o = *f->m_18;
            *(*f->m_10)->V10() = !V5(o);
        }
        break;
#endif
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on BOOLEAN type");
    }
}

// FUNCTION 0x005df3b0
GplType *GplBoolean::V6(GplType *o)
{
    m_08 = o->V24();
    return this;
}

// FUNCTION 0x005df3d0
bool GplBoolean::V5(GplType *o)
{
#if VERSION > 8
    return m_08 == o->V24() ? true : false;
#else
    return m_08 == o->V24();
#endif
}

// FUNCTION 0x005df3f0
CYString GplBoolean::V2()
{
    return CYString("boolean");
}

// FUNCTION 0x005df420
CYString GplBoolean::V3()
{
    return m_08 ? CYString("true") : CYString("false");
}

// FUNCTION 0x005df4e0
void GplBoolean::V4()
{
    m_08 = 0;
}

#if VERSION > 7
// FUNCTION v1512 0x006437d0
int GplBoolean::v1512_20(Writer_0057c780 *w)
{
    return w->FUN_v1512_004eef00(*(bool *)&m_08);
}

// FUNCTION v1512 0x006437e0
int GplBoolean::V8(Writer_0057c780 *w)
{
    return w->FUN_v1512_004ef9d0((bool *)&m_08);
}
#else
// FUNCTION 0x005df4f0
void GplBoolean::V8(Writer_0057c780 *w)
{
    w->FUN_0057c780(&m_08);
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION > 8
#define First_v26(t) (t)[0].wide
#define g_v26_0067709c "false"
#define g_0064d5b0 "true"
#else
inline unsigned short First_v26(const CYString &t) { return t.isWide() ? t.wide_[0] : t.narrow_[0]; }
#endif
#endif

// FUNCTION 0x005df500
void GplBoolean::V7(char **s)
#if VERSION >= V1_0_0_26
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    // only "true", "false", "1", "0" and nothing are taken now
    const CYString &t = *(const CYString *)s;
    if (_strcmpi(t.data(), g_v26_0067709c) == 0 || t.length() == 0 ||
        (t.length() == 1 && First_v26(t) == '0')) {
        m_08 = 0;
        return;
    }
    if (_strcmpi(t.data(), g_0064d5b0) != 0 &&
        !(t.length() == 1 && First_v26(t) == '1'))
        throw GplException("Error initializing boolean value to %s", t.data());
    m_08 = 1;
}
#else
{
    const char *p = *s;
    if (_strcmpi(p, g_0064d5b0) == 0)
        m_08 = 1;
    else
        m_08 = 0;
}
#endif
