// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj546 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0061e5d4 ??_7GplInteger@@6B@
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005caf50 ??1GplInteger@@UAE@XZ

// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <vector>
#include "cglib/CYString.h"
#include "gpl/GplInteger.h"
// A whole number with a fixed point number.
#if VERSION > 8         // (the program has no copies of their own of the operators)
#define COMPARE(a, op, b) ((a << 10) op (b).v)
#endif

#if VERSION > 8
// (LIKELY the names)
struct Short_v1522 {
    short Get() const;
    short m_00;
};

#endif

// FUNCTION 0x005dfdb0
GplInteger::GplInteger()
{
    m_04 = 1;
    m_08 = 0;
}

// FUNCTION 0x005dfdd0
GplInteger::GplInteger(long v)
{
    m_04 = 1;
    m_08 = v;
}

// FUNCTION 0x005dfdf0
GplInteger::GplInteger(int v)
{
    m_04 = 1;
    m_08 = v;
}

// FUNCTION 0x005dfe10
GplInteger::GplInteger(const GplInteger &o)
{
    m_04 = 1;
    m_08 = o.m_08;
}

// FUNCTION 0x005dfe30
GplType *GplInteger::v6(GplType *o)
{
    m_08 = o->v23();
    return this;
}

// FUNCTION 0x005dfe50
bool GplInteger::v5(GplType *o)
{
#if VERSION > 8
    return m_08 == o->v23() ? true : false;
#else
    return m_08 == o->v23();
#endif
}

#if VERSION <= 8
// FUNCTION 0x005dfe70
void GplInteger::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = (*f->m_18)->v23();
        break;
    case 1:
        m_08 *= (*f->m_18)->v26().Int();
        break;
    case 2:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            m_08 /= d.Int();
        }
        break;
    case 3:
        m_08 %= *(*f->m_18)->v9();
        break;
    case 4:
        m_08 += (*f->m_18)->v26().Int();
        break;
    case 5:
        m_08 -= (*f->m_18)->v26().Int();
        break;
    case 9:
        *(*f->m_10)->v10() = (*f->m_18)->m_04 == 2 ? false : m_08 == *(*f->m_18)->v9();
        break;
    case 10:
        {
            int a = m_08;
#if VERSION > 8
            *(*f->m_10)->v10() = COMPARE(a, !=, (*f->m_18)->v26());
#else
            *(*f->m_10)->v10() = a != (*f->m_18)->v26();
#endif
        }
        break;
    case 11:
        {
            int a = m_08;
#if VERSION > 8
            *(*f->m_10)->v10() = COMPARE(a, <, (*f->m_18)->v26());
#else
            *(*f->m_10)->v10() = a < (*f->m_18)->v26();
#endif
        }
        break;
    case 12:
        {
            int a = m_08;
#if VERSION > 8
            *(*f->m_10)->v10() = COMPARE(a, >, (*f->m_18)->v26());
#else
            *(*f->m_10)->v10() = a > (*f->m_18)->v26();
#endif
        }
        break;
    case 13:
        {
            int a = m_08;
#if VERSION > 8
            *(*f->m_10)->v10() = COMPARE(a, <=, (*f->m_18)->v26());
#else
            *(*f->m_10)->v10() = a <= (*f->m_18)->v26();
#endif
        }
        break;
    case 14:
        {
            int a = m_08;
#if VERSION > 8
            *(*f->m_10)->v10() = COMPARE(a, >=, (*f->m_18)->v26());
#else
            *(*f->m_10)->v10() = a >= (*f->m_18)->v26();
#endif
        }
        break;
    case 15:
        if ((*f->m_18)->m_04 == 2) {
            int a = m_08;
            Fixed_004e3cf9 r = a + (*f->m_18)->v26();
            *(*f->m_10)->v13() = r;
        } else {
            int a = m_08;
            int r = (a + (*f->m_18)->v26()).Int();
            *(*f->m_10)->v9() = r;
        }
        break;
    case 16:
        if ((*f->m_18)->m_04 == 2) {
            int a = m_08;
            Fixed_004e3cf9 r = a - (*f->m_18)->v26();
            *(*f->m_10)->v13() = r;
        } else {
            int a = m_08;
            int r = (a - (*f->m_18)->v26()).Int();
            *(*f->m_10)->v9() = r;
        }
        break;
    case 17:
        if ((*f->m_18)->m_04 == 2) {
            int a = m_08;
            Fixed_004e3cf9 r = a * (*f->m_18)->v26();
            *(*f->m_10)->v13() = r;
        } else {
            int a = m_08;
            int r = (a * (*f->m_18)->v26()).Int();
            *(*f->m_10)->v9() = r;
        }
        break;
    case 18:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            if ((*f->m_18)->m_04 == 2) {
                int a = m_08;
                Fixed_004e3cf9 r = a / d;
                *(*f->m_10)->v13() = r;
            } else {
                int a = m_08;
                int r = (a / d).Int();
                *(*f->m_10)->v9() = r;
            }
        }
        break;
    case 19:
        *(*f->m_10)->v9() = m_08 % *(*f->m_18)->v9();
        break;
    case 21:
        m_08++;
        break;
    case 22:
        m_08--;
        break;
    case 23:
        *(*f->m_10)->v9() = -m_08;
        break;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on INTEGER type");
    }
}
#endif

// FUNCTION 0x005e04f0
CYString GplInteger::v2()
{
    return CYString("integer");
}

// FUNCTION 0x005e0520
CYString GplInteger::v3()
{
    char buf[0x1c];
    return CYString(FUN_005f59c7(m_08, buf, 10));
}

// FUNCTION 0x005e0560
void GplInteger::v4()
{
    m_08 = 0;
}

#if VERSION > 7
// FUNCTION v1512 0x00644770
int GplInteger::v1512_20(Arg_0057c800 *a)
{
    return a->FUN_004c07a0(m_08);
}

// FUNCTION v1512 0x00644780
int GplInteger::v8(Arg_0057c800 *a)
{
    unsigned long v;
    a->FUN_004c0e50(&v);
    m_08 = v;
    return a->FUN_004c0d80();
}
#else
// FUNCTION 0x005e0570
void GplInteger::v8(Arg_0057c800 *s)
{
    s->FUN_0057c720(&m_08);
}
#endif

// FUNCTION 0x005e0580
void GplInteger::v7(const CYString &s)
{
#if VERSION >= V1_0_0_26
    // a number, or the name of a color
    if (s.length() != 0) {
#if VERSION > 8
        // LIKELY: the character's number is asked for by a function of its own, which this object is the first to have
        if (FUN_005e8975((unsigned short)((const Short_v1522 &)s.at(0)).Get())) {
#else
        if (FUN_005e8975(s.at(0))) {
#endif
            m_08 = FUN_005e9c27(s);
        } else {
            int *value = FUN_0053a5d0(&s);
            if (value == 0)
                throw GplException("Error initializing attribute to value \"%s\"", s.data());
            m_08 = *value;
        }
    }
#else
    m_08 = FUN_005e9c27(s);
#endif
}
// AT v1522 0x004a72d0 ??DFixed_004e3cf9@@QBE?AU0@ABU0@@Z
// AT v1522 0x004c3bf0 ??KFixed_004e3cf9@@QBE?AU0@ABU0@@Z

#if VERSION > 8
Fixed_004e3cf9 GplInteger::v26()
{
    Fixed_004e3cf9 f;
    f.v = m_08 << 10;
    return f;
}

// FUNCTION 0x005dfe70
void GplInteger::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = (*f->m_18)->v23();
        break;
    case 1:
        m_08 *= (*f->m_18)->v26().Int();
        break;
    case 2:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            m_08 /= d.Int();
        }
        break;
    case 3:
        m_08 %= *(*f->m_18)->v9();
        break;
    case 4:
        m_08 += (*f->m_18)->v26().Int();
        break;
    case 5:
        m_08 -= (*f->m_18)->v26().Int();
        break;
    case 9:
        {
            GplType *o = *f->m_18;
            *(*f->m_10)->v10() = o->m_04 == 2 ? false : m_08 == *o->v9();
        }
        break;
    case 10:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            *r->v10() = COMPARE(a, !=, o->v26());
#else
            *r->v10() = a != o->v26();
#endif
        }
        break;
    case 11:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            *r->v10() = COMPARE(a, <, o->v26());
#else
            *r->v10() = a < o->v26();
#endif
        }
        break;
    case 12:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            *r->v10() = COMPARE(a, >, o->v26());
#else
            *r->v10() = a > o->v26();
#endif
        }
        break;
    case 13:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            *r->v10() = COMPARE(a, <=, o->v26());
#else
            *r->v10() = a <= o->v26();
#endif
        }
        break;
    case 14:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            *r->v10() = COMPARE(a, >=, o->v26());
#else
            *r->v10() = a >= o->v26();
#endif
        }
        break;
    case 15:
        if ((*f->m_18)->m_04 == 2) {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            Fixed_004e3cf9 sum;
            sum.v = (a << 10) + o->v26().v;
            *r->v13() = sum;
#else
            *r->v13() = a + o->v26();
#endif
        } else {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            Fixed_004e3cf9 sum;
            sum.v = (a << 10) + o->v26().v;
            *r->v9() = sum.Int();
#else
            *r->v9() = (a + o->v26()).Int();
#endif
        }
        break;
    case 16:
        if ((*f->m_18)->m_04 == 2) {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            Fixed_004e3cf9 sum;
            sum.v = (a << 10) - o->v26().v;
            *r->v13() = sum;
#else
            *r->v13() = a - o->v26();
#endif
        } else {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            int a = m_08;
#if VERSION > 8
            Fixed_004e3cf9 sum;
            sum.v = (a << 10) - o->v26().v;
            *r->v9() = sum.Int();
#else
            *r->v9() = (a - o->v26()).Int();
#endif
        }
        break;
    case 17:
        if ((*f->m_18)->m_04 == 2) {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            Fixed_004e3cf9 a(m_08);
            *r->v13() = a * o->v26();
        } else {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            Fixed_004e3cf9 a(m_08);
            *r->v9() = (a * o->v26()).Int();
        }
        break;
    case 18:
        {
            Fixed_004e3cf9 d = (*f->m_18)->v26();
            if (d.v == 0)
                throw GplException(-1, CYString(""), "Divide by zero error.");
            if ((*f->m_18)->m_04 == 2) {
                GplType *r = *f->m_10;
                Fixed_004e3cf9 a(m_08);
                *r->v13() = a / d;
            } else {
                GplType *r = *f->m_10;
                Fixed_004e3cf9 a(m_08);
                *r->v9() = (a / d).Int();
            }
        }
        break;
    case 19:
        {
            GplType *o = *f->m_18;
            GplType *r = *f->m_10;
            *r->v9() = m_08 % *o->v9();
        }
        break;
    case 21:
        m_08++;
        break;
    case 22:
        m_08--;
        break;
    case 23:
        *(*f->m_10)->v9() = -m_08;
        break;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on INTEGER type");
    }
}

// FUNCTION v1522 0x005999f0
inline short Short_v1522::Get() const
{
    return m_00;
}

inline GplType::GplType() {}

inline Fixed_004e3cf9::Fixed_004e3cf9() : v(0) {}
#endif
