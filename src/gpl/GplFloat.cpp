// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj545 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061e55c ??_7GplFloat@@6B@
// AT 0x0065101c ??_C@_05PIME@float?$AA@
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x004e3d30 ?FUN_004e3d30@@YA?AUFixed_004e3cf9@@ABVRWCString@@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005ea668 __gcvt
// AT 0x005caf70 ??1GplFloat@@UAE@XZ
// AT v26 0x005ff670 ??_GGplFloat@@UAEPAXI@Z

#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "cglib/CYString.h"
#include "gpl/GplFloat.h"
#if VERSION > 8
#define ZERO(x) x = Fixed_004e3cf9()
#endif

// FUNCTION 0x005df600
GplFloat::GplFloat()
{
    m_04 = 2;
#if VERSION > 8
    ZERO(m_08);
#else
    m_08 = 0;
#endif
}

// FUNCTION 0x005df620
#if VERSION > 8
GplFloat::GplFloat(const int *p)
#else
GplFloat::GplFloat(const int *p) : m_08(0)
#endif
{
    m_04 = 2;
#if VERSION > 8
    m_08.v = *p;
#else
    m_08 = *p;
#endif
}

// FUNCTION 0x005df650
#if VERSION > 8
GplFloat::GplFloat(const GplFloat &o)
#else
GplFloat::GplFloat(const GplFloat &o) : m_08(0)
#endif
{
    m_04 = 2;
    m_08 = o.m_08;
}

// FUNCTION 0x005df680
GplType *GplFloat::v6(GplType *o)
{
    m_08 = o->v26();
    return this;
}

// FUNCTION 0x005df6a0
bool GplFloat::v5(GplType *o)
{
    return m_08 == o->v26();
}

#if VERSION > 8
// FUNCTION 0x005df6d0
void GplFloat::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = (*f->m_18)->v26();
        break;
    case 1:
        m_08 *= (*f->m_18)->v26();
        break;
    case 2:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            m_08 /= d;
        }
        break;
    case 4:
        m_08 += (*f->m_18)->v26();
        break;
    case 5:
        m_08 -= (*f->m_18)->v26();
        break;
    case 9:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 == o->v26();
        }
        break;
    case 10:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 != o->v26();
        }
        break;
    case 11:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 < o->v26();
        }
        break;
    case 12:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 > o->v26();
        }
        break;
    case 13:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 <= o->v26();
        }
        break;
    case 14:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v10() = m_08 >= o->v26();
        }
        break;
    case 15:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v13() = m_08 + o->v26();
        }
        break;
    case 16:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            r->v13()->v = m_08.v - o->v26().v;
        }
        break;
    case 17:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v13() = m_08 * o->v26();
        }
        break;
    case 18:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            GplType *r = *f->m_10;
            *r->v13() = m_08 / d;
        }
        break;
    case 21:
        m_08.v += 0x400;
        break;
    case 22:
        m_08.v -= 0x400;
        break;
    case 23:
        *(*f->m_10)->v13() = -m_08;
        break;
    default:
        throw GplException("Unsupported operation attempted on FLOAT type");
    }
}
#else
// FUNCTION 0x005df6d0
void GplFloat::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = (*f->m_18)->v26();
        break;
    case 1:
        m_08 = m_08 * (*f->m_18)->v26();
        break;
    case 2:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            m_08 = m_08 / d;
        }
        break;
    case 4:
        m_08 = m_08 + (*f->m_18)->v26();
        break;
    case 5:
        m_08 = m_08 - (*f->m_18)->v26();
        break;
    case 9:
        *(*f->m_10)->v10() = m_08 == (*f->m_18)->v26();
        break;
    case 10:
        *(*f->m_10)->v10() = m_08 != (*f->m_18)->v26();
        break;
    case 11:
        *(*f->m_10)->v10() = m_08 < (*f->m_18)->v26();
        break;
    case 12:
        *(*f->m_10)->v10() = m_08 > (*f->m_18)->v26();
        break;
    case 13:
        *(*f->m_10)->v10() = m_08 <= (*f->m_18)->v26();
        break;
    case 14:
        *(*f->m_10)->v10() = m_08 >= (*f->m_18)->v26();
        break;
    case 15:
        *(*f->m_10)->v13() = m_08 + (*f->m_18)->v26();
        break;
    case 16:
        *(*f->m_10)->v13() = m_08 - (*f->m_18)->v26();
        break;
    case 17:
        *(*f->m_10)->v13() = m_08 * (*f->m_18)->v26();
        break;
    case 18:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            *(*f->m_10)->v13() = m_08 / d;
        }
        break;
    case 21:
        m_08.v += 0x400;
        break;
    case 22:
        m_08.v -= 0x400;
        break;
    case 23:
        *(*f->m_10)->v13() = Fixed_004e3cf9(-m_08.v);
        break;
    default:
        throw GplException("Unsupported operation attempted on FLOAT type");
    }
}
#endif

// FUNCTION 0x005dfbb0
CYString GplFloat::v2()
{
    return CYString("float");
}

// FUNCTION 0x005dfbe0
CYString GplFloat::v3()
{
    char buf[0x1c];
#if VERSION > 8
    if (0) m_08.Raw();         // FITTED: no code; it stands among those that call the number's members
    float f = (float)m_08.v * 0.0009765625f;
    return CYString(FUN_005ea668(f, 10, buf));
#else
    return CYString(_gcvt((float)m_08.v * 0.0009765625f, 10, buf));
#endif
}

// FUNCTION 0x005dfc20
void GplFloat::v4()
{
#if VERSION > 8
    ZERO(m_08);
#else
    m_08 = 0;
#endif
}

#if VERSION > 7
// FUNCTION v1512 0x00643f10
int GplFloat::v1512_20(Arg_0057c800 *a)
{
    return a->FUN_v26_004cd470(m_08.Raw());
}

// FUNCTION v1512 0x00643f20
int GplFloat::v8(Arg_0057c800 *a)
{
    unsigned int v;
    a->FUN_v26_004cdd00(&v);
#if VERSION > 8
    m_08.Raw(v);
#else
    m_08.v = v;
#endif
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005dfc30
void GplFloat::v8(Arg_0057c800 *s)
{
    int v = m_08.v;
    s->FUN_0057c720(&v);
    m_08.v = v;
}
#endif

// FUNCTION 0x005dfc60
void GplFloat::v7(const CYString &s)
{
#if VERSION >= V1_0_0_26
    if (s.length())
#if VERSION > 8
    {
        if (0) m_08.FUN_v1522_005993c0(s);  // FITTED: no code; it stands behind the copy of that
        m_08.Raw(FUN_004e3d30((const char *)s).v);
    }
#else
        m_08 = FUN_004e3d30((const char *)s).v;
#endif
#else
    m_08 = FUN_004e3d30((const char *)s);
#endif
}
// AT v1522 0x005990f0 ??XFixed_004e3cf9@@QAEAAU0@ABU0@@Z
// AT v1522 0x00599110 ??_0Fixed_004e3cf9@@QAEAAU0@ABU0@@Z
// AT v1522 0x004a72d0 ??DFixed_004e3cf9@@QBE?AU0@ABU0@@Z
// AT v1522 0x004c3bf0 ??KFixed_004e3cf9@@QBE?AU0@ABU0@@Z

#if VERSION > 8
// The number's members stand behind the functions that call them, in the order the program has their copies.
inline Fixed_004e3cf9::Fixed_004e3cf9(const Fixed_004e3cf9 &o)
{
    *this = o;
}

inline Fixed_004e3cf9 &Fixed_004e3cf9::operator=(const Fixed_004e3cf9 &o)
{
    v = o.v;
    return *this;
}

inline unsigned int Fixed_004e3cf9::Raw() const
{
    return v;
}

inline void Fixed_004e3cf9::Raw(unsigned int x)
{
    v = x;
}

inline Fixed_004e3cf9::Fixed_004e3cf9() : v(0)
{
}

// FUNCTION v1522 0x005990b0
inline Fixed_004e3cf9::Fixed_004e3cf9(const CYString &s) : v(FUN_004e3d30(s).v)
{
}

inline Fixed_004e3cf9 &Fixed_004e3cf9::operator+=(const Fixed_004e3cf9 &o)
{
    v += o.v;
    return *this;
}

inline Fixed_004e3cf9 &Fixed_004e3cf9::operator-=(const Fixed_004e3cf9 &o)
{
    v -= o.v;
    return *this;
}

inline Fixed_004e3cf9 &Fixed_004e3cf9::operator*=(const Fixed_004e3cf9 &o)
{
    v = FUN_004e3ce0(v, o.v);
    return *this;
}

inline Fixed_004e3cf9 &Fixed_004e3cf9::operator/=(const Fixed_004e3cf9 &o)
{
    v = FUN_004e3cf9(v, o.v);
    return *this;
}

// FUNCTION v1522 0x00599130
inline bool Fixed_004e3cf9::operator==(const Fixed_004e3cf9 &o)
{
    return v == o.v;
}

// FUNCTION v1522 0x00599150
inline bool Fixed_004e3cf9::operator!=(const Fixed_004e3cf9 &o)
{
    return v != o.v;
}

// FUNCTION v1522 0x00599170
inline bool Fixed_004e3cf9::operator<(const Fixed_004e3cf9 &o)
{
    return v < o.v;
}

// FUNCTION v1522 0x00599190
inline bool Fixed_004e3cf9::operator<=(const Fixed_004e3cf9 &o)
{
    return v <= o.v;
}

// FUNCTION v1522 0x005991b0
inline bool Fixed_004e3cf9::operator>(const Fixed_004e3cf9 &o)
{
    return v > o.v;
}

// FUNCTION v1522 0x005991d0
inline bool Fixed_004e3cf9::operator>=(const Fixed_004e3cf9 &o)
{
    return v >= o.v;
}

// FUNCTION v1522 0x005993c0
inline Fixed_004e3cf9 &Fixed_004e3cf9::FUN_v1522_005993c0(const CYString &s)
{
    if (0) Fixed_004e3cf9 a(*this);        // FITTED: no code; it stands among those that copy a number
    *this = Fixed_004e3cf9(s);
    return *this;
}

// FUNCTION v1522 0x005993e0
inline Fixed_004e3cf9 Fixed_004e3cf9::operator+(const Fixed_004e3cf9 &o)
{
    Fixed_004e3cf9 r(*this);
    r += o;
    return r;
}

// FUNCTION v1522 0x00599400
inline Fixed_004e3cf9 Fixed_004e3cf9::operator-()
{
    Fixed_004e3cf9 r(*this);
    r.v = -r.v;
    return r;
}
#endif
