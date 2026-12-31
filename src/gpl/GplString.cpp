// CL_FLAGS: /O2 /GX /YX+ /Ob2
// CL_FLAGS 1.5.2.28: /EHsc
// AT v1512 0x004e3840 ?reserve@CYString@@QAEHH@Z
// Object obj530 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532cda ??H@YA?AVRWCString@@ABV0@0@Z
// AT 0x005c84a0 ?append@RWCString@@QAEAAV1@PBDI@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"

// Only what is written inline is expanded in this file.
#pragma auto_inline(off)

// Library code (not in this object): the runtime's atexit-style registration and static-object helpers.
#if VERSION > 8
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char *a, const char *b);
#define FUN_005e9e30 _stricmp            // (the import's first name; the second one asks LINK for one object more than the program has)
#else
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);
#endif

// The script values' common base (its own type information has no name beyond this).
// (= 0 in 2018: the program's table has __purecall there)
class GplType {
public:
    GplType() {}
    virtual ~GplType();
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;
#else
    virtual void v1(void *ctx, int op);
#endif
    virtual CYString v2();
    virtual CYString v3();
#if VERSION > 8
    virtual void v4() = 0;
    virtual bool v5(class GplValue_005c7fa0 *o) = 0;
    virtual GplType *v6(class GplValue_005c7fa0 *o) = 0;
#else
    virtual void v4();
    virtual bool v5(class GplValue_005c7fa0 *o);
    virtual GplType *v6(class GplValue_005c7fa0 *o);
#endif
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(class Arg_0057c800 *a);
#else
    virtual void v8(class Arg_0057c800 *a);
#endif
    virtual void v9(); virtual bool *v10(); virtual CYString *v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    CYString *Text() { return v11(); }
    int m_04;
};

class GplValue_005c7fa0 {
public:
    virtual ~GplValue_005c7fa0();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
#if VERSION > 7
    virtual void v1512_64();
#endif
    virtual CYString v25();
    virtual void v26();
};

class Arg_0057c800 {
public:
#if VERSION > 7
    // the writer's and the reader's: two functions for one from 2011 on
    int FUN_004c07a0(unsigned long v);
    int FUN_v26_004cd470(unsigned int v);
    int FUN_v1512_004eef00(bool v);
    int FUN_004c0630();
    int FUN_004c0e50(void *p);
    int FUN_v26_004cdd00(void *p);
    int FUN_v1512_004ef9d0(bool *p);
    int FUN_004c0d80();
#endif
    void Fn_0057c800(CYString *s);
};

// The interpreter's operand frame: where a script operation finds its result and argument values.
struct GplFrame_005c8040 {
    char m_00[0x10];
    class GplType **m_10;
    int m_14;
    class GplType **m_18;
    GplType *Result() const { return *m_10; }
#if VERSION > 8
    GplType *Arg() const;
#else
    GplType *Arg() const { return *m_18; }
#endif
};
#if VERSION > 8
// What uses Arg() stands in a later group, because Arg() is defined behind the last function. FITTED: only for the places.
#define LATER if (0) ((GplFrame_005c8040 *)0)->Arg();
#endif

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class GplString : public GplType {
public:
    GplString(const char *s);
    GplString(const GplString &o);
    GplString(const CYString &s);
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplValue_005c7fa0 *o);
    virtual GplType *v6(GplValue_005c7fa0 *o);
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    int Len_005c83d0();
    const char *Data_005c83e0();
    const char *Data_005c83f0();
    CYString m_08;
};




#if VERSION > 8
// FUNCTION 0x005c8380
CYString GplString::v2()
{
    return CYString("string");
}

// FUNCTION 0x005c83b0
CYString GplString::v3()
{
    return m_08;
}
#endif
// FUNCTION 0x005c7e30
GplString::GplString(const char *s)
{
#if VERSION > 8
    LATER
#endif
    m_04 = 3;
    m_08 = CYString(s);
}

#if VERSION > 8
// FUNCTION v1522 0x00577b60
#else
// FUNCTION 0x005c7ec0
#endif
GplString::GplString(const GplString &o)
{
#if VERSION > 8
    LATER
#endif
    m_04 = 3;
    m_08 = o.m_08;
}

#if VERSION > 8
// FUNCTION v1522 0x00577be0
#else
// FUNCTION 0x005c7f30
#endif
GplString::GplString(const CYString &s)
{
#if VERSION > 8
    LATER
#endif
    m_04 = 3;
    m_08 = s;
}

// FUNCTION 0x005c7fa0
GplType *GplString::v6(GplValue_005c7fa0 *o)
{
#if VERSION > 8
    LATER
#endif
    m_08 = o->v25();
    return this;
}

// FUNCTION 0x005c8000
bool GplString::v5(GplValue_005c7fa0 *o)
{
#if VERSION > 8
    LATER
#endif
    return FUN_005e9e30(m_08, o->v25()) == 0;
}

#if VERSION > 8
#define Set(d, s) (d) = (s)
#elif VERSION >= V1_0_0_26
inline void Set(CYString &d, const CYString &s) { d = s; }
#else
#define Set(d, s) d = s
#endif

// FUNCTION 0x005c8040
void GplString::v1(void *ctx, int op)
{
    GplFrame_005c8040 *f = (GplFrame_005c8040 *)ctx;
    switch (op) {
    case 0:
        m_08 = *f->Arg()->v11();
        return;
    case 4:
        {
#if VERSION > 8
            CYString *s = f->Arg()->v11();
#else
            CYString *s = f->Arg()->Text();
#endif
            m_08 += *s;
        }
        return;
    case 9:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) == 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) == 0;
#endif
        }
        return;
    case 10:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) != 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) != 0;
#endif
        }
        return;
    case 11:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) < 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) < 0;
#endif
        }
        return;
    case 12:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) > 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) > 0;
#endif
        }
        return;
    case 13:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) <= 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) <= 0;
#endif
        }
        return;
    case 14:
        {
#if VERSION > 8
            GplType *a = f->Arg();
            GplType *r = f->Result();
            *r->v10() = FUN_005e9e30(m_08, *a->v11()) >= 0;
#else
            CYString *s = f->Arg()->Text();
            *f->Result()->v10() = FUN_005e9e30(m_08, *s) >= 0;
#endif
        }
        return;
    case 15:
        Set(*f->Result()->v11(), m_08 + *f->Arg()->v11());
        return;
    case 20:
        {
            GplType *a = f->Arg();
            Set(*f->Result()->v11(), m_08 + CYString("'") + *a->v11());
        }
        return;
    default:
        throw GplException(-1, CYString(""), "Unsupported operation attempted on STRING type");
    }
}

#if VERSION <= 8
// FUNCTION 0x005c8380
CYString GplString::v2()
{
    return CYString("string");
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c83b0
CYString GplString::v3()
{
    return m_08;
}
#endif

#if VERSION > 8
// FUNCTION 0x005c8400
void GplString::v4()
{
#if VERSION > 7
    m_08.reserve(0);
#else
    m_08.remove(0);
#endif
}
#endif

// FUNCTION 0x005c83d0
int GplString::Len_005c83d0()
{
#if VERSION > 8
    LATER
#endif
    return m_08.length();
}

// FUNCTION 0x005c83e0
const char *GplString::Data_005c83e0()
{
#if VERSION > 8
    LATER
#endif
    return m_08;
}

// FUNCTION 0x005c83f0
const char *GplString::Data_005c83f0()
{
#if VERSION > 8
    LATER
#endif
    return m_08;
}

#if VERSION <= 8
// FUNCTION 0x005c8400
void GplString::v4()
{
#if VERSION > 7
    m_08.reserve(0);
#else
    m_08.remove(0);
#endif
}
#endif

#if VERSION > 7
// FUNCTION v1512 0x0062a430
int GplString::v1512_20(Arg_0057c800 *a)
{
    return m_08.FUN_v1512_004e6730(a);
}

// FUNCTION v1512 0x0062a440
int GplString::v8(Arg_0057c800 *a)
{
    return m_08.FUN_v1512_004e6e30(a);
}
#else
// FUNCTION 0x005c8420
void GplString::v8(Arg_0057c800 *a)
{
    a->Fn_0057c800(&m_08);
}
#endif

// FUNCTION 0x005c8430
void GplString::v7(const CYString &s)
{
#if VERSION > 8
    LATER
#endif
    m_08 = s;
}

#if VERSION > 8
inline GplType *GplFrame_005c8040::Arg() const { return *m_18; }
#endif
