// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj548 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x005e87cd _sprintf
// AT 0x005e878c _atexit
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005dc700 ??0Class_005e12d0@@QAE@ABV0@@Z
// AT 0x005e12d0 ??1Class_005e12d0@@QAE@XZ
// AT 0x005c7510 ??0GplErr_005c7510@@QAA@PBDZZ
// AT 0x005c7810 ??1GplErr_005c7510@@QAE@XZ
// AT 0x00701058 _?$S47@?1??FUN_005e15e0@Class_005e1730@@QAEHPAUSrc_005e15e0@@@Z@4EA
// AT 0x00701030 _?gUY_00701030@?1??FUN_005e15e0@Class_005e1730@@QAEHPAUSrc_005e15e0@@@Z@4VClass_005e0740@@A
// AT 0x0061e658 ??_7GplTapeMachine@@6B@
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ

#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include "common/version.h"
#if VERSION > 8                 // the texts are made with the functions that know the buffer's size
#include <stdio.h>
#include "common/version.h"
class GplType;
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
#endif
#include <stdarg.h>
#define sprintf(to, ...) sprintf_s(to, sizeof to, __VA_ARGS__)
#define vsprintf(to, format, values) vsprintf_s(to, sizeof to, format, values)
#endif

class Class_005d2fb0;

// A script value of one word kept by value.
struct Fix_005dc600 {
    Fix_005dc600(int v = 0) : m_00(v) {}
#if VERSION <= 8
    Fix_005dc600 &operator=(const Fix_005dc600 &o) { m_00 = o.m_00; return *this; }
#endif
    int m_00;
};

// The base of the script values (virtual destructor, deleted through its slot).
class GplType {
public:
    virtual ~GplType();
    virtual void V1();
    virtual void V2();
    virtual CYString V3();
    virtual void V4();
    virtual void V5();
    virtual void V6(GplType *src);
    virtual void V7();
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void V8();
    virtual int &V9();
    virtual bool &V10();
    virtual CYString &V11();
    virtual void V12();
    virtual Fix_005dc600 &V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual Class_005d2fb0 &V20();
#if VERSION > 8
    __declspec(dllimport) __forceinline int Type() const { return m_04; }          // (FITTED: no copy)
#else
    int Type() const { return m_04; }
#endif
    int m_04;
    int m_08;
    int m_0c;
};

// The base of the interpreter's objects (its constructor and destructor are here).
class GplTapeMachine {
public:
    GplTapeMachine(int a, int b);
    virtual ~GplTapeMachine();
    int m_04;
    int m_08;
    int m_0c;
};

// The function value.
class Class_005d2fb0 {
public:
    void FUN_005d2fb0(const CYString &name);
};

void FUN_005c7230(const char *fmt, ...);
CYString FUN_005e1840(int op, int n);
#if VERSION >= V1_0_0_26
// From 1.0.0.26 the values are pooled: a factory held by the game makes and takes them back.
class Class_005c84e0 {
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
    GplType *FUN_005c89d0(int type);
};
class Class_005c29d0 {
public:
#if VERSION > 7
    char m_00[0x1c];
#else
    char m_00[0x20];
#endif
    Class_005c84e0 *m_20;
    Class_005c84e0 *&Factory() { return m_20; }
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION > 8         // (the program has no copy of it)
#define FUN_005c9d10(type) FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type)
#else
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type); }
#endif
#define Release(g) FUN_005c29d0()->Factory()->FUN_005c8b60(g)
#else
GplType *FUN_005c9d10(const int &type);
#define Release(g) delete (g)
#endif
GplType *FUN_005c9c70(const int &type);
#if VERSION <= 8
extern "C" int sprintf(char *buf, const char *fmt, ...);
#endif
#if VERSION > 8
int gIW_00701060;
int gAIW_0070105c;
char gE_006ffca4[5000];
#else
char gABY_006ffc24[128];
char gE_006ffca4[5000];
#endif

// A statement's head: its operation, a name and a list of numbers.
#if VERSION > 8
#define Class_005e12d0 Class_005dc6c0       // (one class: its name in src/gpl/GplTapeStore.h, whose copy of the destructor is the program's)
#endif
class Class_005e12d0 {
public:
    Class_005e12d0(const Class_005e12d0 &o);
    ~Class_005e12d0();
    int FUN_005dcd90();
    int FUN_005dcdb0();
#if VERSION > 8
    const CYString &FUN_005dcdf0();
#else
    CYString FUN_005dcdf0();
#endif
    RWTValOrderedVector<int> &FUN_005dce20();
    int m_00;
    int m_04;
    CYString m_08;
    RWTValOrderedVector<int> m_0c;
    int m_1c;
};

// One operand of a statement.
class GTS_OperandNode {
public:
    int FUN_005dc590();
    int FUN_005dc5b0();
    int FUN_005dc5d0();
    int FUN_005dc5f0();
    Fix_005dc600 FUN_005dc600();
#if VERSION > 8
    const CYString &FUN_005dc610();
#else
    CYString FUN_005dc610();
#endif
};

// A statement as it was read (0x6c bytes).
class GTS_Frame {
public:
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
    GTS_OperandNode &FUN_005dd500(int i);
    Class_005e12d0 &FUN_005dd730();
    char m_04[0x68];
#if VERSION >= V1_0_0_26
    char v26_6c[VERSION > 8 ? 0x28 : 0x20];
#endif
};
bool operator==(const GTS_Frame &a, const GTS_Frame &b);
bool operator<(const GTS_Frame &a, const GTS_Frame &b);

// The list of statements with its index check.
class Vec_005bb3a0 : public RWTValOrderedVector<GTS_Frame> {
public:
    void FUN_005bb3a0(int i);
    GTS_Frame &At(int i) { FUN_005bb3a0(i); return begin()[i]; }
};

// The statements of one script.
struct Src_005e15e0 {
    int m_00;
    Vec_005bb3a0 m_04;
};

class Class_005e1730;

// The arguments of a call.
class GplIndex : public RWTValOrderedVector<GplType **> {
public:
    ~GplIndex() { clear(); }
};

// Class_005e0740: three owned objects, each reachable through a slot pointer, selected by a number 0..2.
class Class_005e0740 {
public:
    Class_005e0740();
    Class_005e0740(const Class_005e0740 &src);
    ~Class_005e0740();
    void SetPtr_005e0d80(int which, GplType *value);
    void Set_005e0dc0(int which, GplType **value);
    GplType *Get_005e0df0(int which);
    GplType **GetPtr_005e0e20(int which);
    CYString FUN_005e1300();
    Class_005e0740 &operator=(const Class_005e0740 &src);
    void FUN_005e0e40(Class_005e1730 *list, Src_005e15e0 *src, int index);
    GplType **GetSlot() { return m_10; }
    int m_00;
    GplType *m_04;
    GplType *m_08;
    GplType *m_0c;
    GplType **m_10;
    GplType **m_14;
    GplType **m_18;
    int m_1c;
#if VERSION < V1_0_0_26
    CYString m_20;
#endif
    GplIndex *m_24;
};

void __cdecl FUN_005d4ca0(const CYString &name, Class_005e0740 *op, int which);
int __cdecl FUN_005d4d90(const CYString &name);

#if VERSION <= 8
int gAIW_0070105c;
int gIW_00701060;
#endif

// The error a script stops with.
class GplErr_005c7510 {
public:
    GplErr_005c7510(const char *fmt, ...);
    ~GplErr_005c7510();
    CYString m_00;
    int m_04;
    CYString m_08;
};

#if VERSION > 8
class GameDescData {            // (FITTED: the size's getter by a finished name that has a place; its own has none)
public:
    __declspec(dllimport) int Kind() const;
    int m_00, m_04, m_08;
};
#endif
// Class_005e1730: a list of Class_005e0740 entries.
class Class_005e1730 {
public:
    void Dump_005e1730();
    int FUN_005e15e0(Src_005e15e0 *src);
    int m_00;
    Class_005e0740 &At(int i) { return m_04[i]; }
#if VERSION > 8
    Class_005e0740 &Last_v1522();
    __declspec(dllimport) int Count_v1522() const;        // (FITTED: no copy)
    int Size_v1522() const;
    void FUN_v1522_00597110(const Class_005e0740 &op);
#endif
    Class_005e0740 *m_04;
    int m_08;
};

// FUNCTION 0x005e0740
Class_005e0740::Class_005e0740()
    : m_00(0x18), m_04(0), m_08(0), m_0c(0), m_1c(0)
{
    m_24 = 0;
    m_10 = &m_04;
    m_14 = &m_08;
    m_18 = &m_0c;
}

// FUNCTION 0x005e0790
Class_005e0740::~Class_005e0740()
{
    if (m_00 != 0x1a && m_00 != 0x14)
        Release(m_04);
    Release(m_08);
    Release(m_0c);
    delete m_24;
}

// FUNCTION 0x005e0860
Class_005e0740::Class_005e0740(const Class_005e0740 &src)
    : m_00(src.m_00), m_04(src.m_04 ? FUN_005c9d10(src.m_04->Type()) : 0),
      m_08(src.m_08 ? FUN_005c9d10(src.m_08->Type()) : 0), m_0c(src.m_0c ? FUN_005c9d10(src.m_0c->Type()) : 0),
#if VERSION >= V1_0_0_26
      m_1c(src.m_1c), m_24(0)
#else
      m_1c(src.m_1c), m_20(src.m_20), m_24(0)
#endif
{
    if (m_04)
        m_04->V6(src.m_04);
    if (m_08)
        m_08->V6(src.m_08);
    if (m_0c)
        m_0c->V6(src.m_0c);
    if (*src.m_10 == src.m_04)
        m_10 = &m_04;
    else if (*src.m_10 == src.m_08)
        m_10 = &m_08;
    else if (*src.m_10 == src.m_0c)
        m_10 = &m_0c;
    else
        m_10 = src.m_10;
    m_14 = *src.m_14 == src.m_08 ? &m_08 : src.m_14;
    m_18 = *src.m_18 == src.m_0c ? &m_0c : src.m_18;
    if (src.m_24 != 0) {
#if VERSION >= V1_0_0_26
        m_24 = (GplIndex *)new RWTValOrderedVector<GplType **>;
#else
        m_24 = new GplIndex;
#endif
        *m_24 = *src.m_24;
    }
}

// FUNCTION 0x005e0b20
Class_005e0740 &Class_005e0740::operator=(const Class_005e0740 &src)
{
    m_04 = src.m_04 ? FUN_005c9d10(src.m_04->Type()) : 0;
    m_08 = src.m_08 ? FUN_005c9d10(src.m_08->Type()) : 0;
    m_0c = src.m_0c ? FUN_005c9d10(src.m_0c->Type()) : 0;
    m_00 = src.m_00;
    m_1c = src.m_1c;
    m_24 = 0;
#if VERSION < V1_0_0_26
    m_20 = src.m_20;
#endif
    if (*src.m_10 == src.m_04)
        m_10 = &m_04;
    else if (*src.m_10 == src.m_08)
        m_10 = &m_08;
    else if (*src.m_10 == src.m_0c)
        m_10 = &m_0c;
    else
        m_10 = src.m_10;
    m_14 = *src.m_14 == src.m_08 ? &m_08 : src.m_14;
    m_18 = *src.m_18 == src.m_0c ? &m_0c : src.m_18;
    if (src.m_24 != 0) {
        m_24 = new GplIndex;
        *m_24 = *src.m_24;
    }
    return *this;
}

// FUNCTION 0x005e0d80
void Class_005e0740::SetPtr_005e0d80(int which, GplType *value)
{
    switch (which) {
    case 0:
        m_08 = value;
        m_14 = &m_08;
        break;
    case 1:
        m_0c = value;
        m_18 = &m_0c;
        break;
    case 2:
        m_04 = value;
        m_10 = &m_04;
        break;
    }
}

// FUNCTION 0x005e0dc0
void Class_005e0740::Set_005e0dc0(int which, GplType **value)
{
    switch (which) {
    case 0:
        m_14 = value;
        break;
    case 1:
        m_18 = value;
        break;
    case 2:
        m_10 = value;
        break;
    }
}

// FUNCTION 0x005e0df0
GplType* Class_005e0740::Get_005e0df0(int which)
{
    switch (which) {
    case 0:
        return *m_14;
    case 1:
        return *m_18;
    case 2:
        return *m_10;
    }
    return *m_10;
}

// FUNCTION 0x005e0e20
GplType** Class_005e0740::GetPtr_005e0e20(int which)
{
    switch (which) {
    case 0:
        return m_14;
    case 1:
        return m_18;
    case 2:
        return m_10;
    }
    return m_10;
}

#if VERSION >= V1_0_0_26 && VERSION <= 8
inline void Set(CYString &d, const CYString &s) { d = s; }
#else
#define Set(d, s) (d) = (s)
#endif

// FUNCTION 0x005e0e40
void Class_005e0740::FUN_005e0e40(Class_005e1730 *list, Src_005e15e0 *src, int index)
{
#if VERSION > 8
    GTS_Frame &stmt = src->m_04[index];
    Class_005e12d0 head(*(Class_005e12d0 *)((char *)&stmt + 0x64));     // (in place)
#else
    GTS_Frame &stmt = src->m_04.At(index);
    Class_005e12d0 head(stmt.FUN_005dd730());
#endif
    m_00 = head.FUN_005dcd90();
    m_1c = head.FUN_005dcdb0();
#if VERSION < V1_0_0_26
    m_20 = head.FUN_005dcdf0();
#endif
    for (int i = 0; i < 3; i++) {
        int type = stmt.FUN_005dd500(i).FUN_005dc5d0();
        if (type == 10) {
            int n = stmt.FUN_005dd500(i).FUN_005dc590();
            if (n == -1) {
                GplType **slot = GetPtr_005e0e20(stmt.FUN_005dd500(i).FUN_005dc5b0());
                Set_005e0dc0(i, slot);
            } else {
                int which = stmt.FUN_005dd500(i).FUN_005dc5b0();
                GplType **slot = list->At(n).GetPtr_005e0e20(which);
                Set_005e0dc0(i, slot);
            }
        } else if (type == 9) {
            CYString name = stmt.FUN_005dd500(i).FUN_005dc610();
            FUN_005d4ca0(name, this, i);
        } else if (type != 11 && type != 12) {
#if VERSION >= V1_0_0_26
            GplType *obj = FUN_005c29d0()->Factory()->FUN_005c89d0(type);
#else
            GplType *obj = FUN_005c9c70(type);
#endif
            if (obj != 0) {
                switch (obj->m_04) {
                case 1:
                    obj->V9() = stmt.FUN_005dd500(i).FUN_005dc5f0();
                    break;
                case 2:
#if VERSION > 8
                    obj->V13().m_00 = stmt.FUN_005dd500(i).FUN_005dc600().m_00;     // (the assignment, written out)
#else
                    obj->V13() = stmt.FUN_005dd500(i).FUN_005dc600();
#endif
                    break;
                case 3:
#if VERSION > 8
                {
                    const CYString &text = stmt.FUN_005dd500(i).FUN_005dc610();
                    CYString &to = obj->V11();
                    to = text;
                }
#else
                    Set(obj->V11(), stmt.FUN_005dd500(i).FUN_005dc610());
#endif
                    break;
                case 6:
                    obj->V10() = stmt.FUN_005dd500(i).FUN_005dc5f0() != 0;
                    break;
                case 8:
                    obj->V20().FUN_005d2fb0(stmt.FUN_005dd500(i).FUN_005dc610());
                    break;
                }
            }
            SetPtr_005e0d80(i, obj);
        }
    }
    int op = m_00;
    if (op == 0x26) {
        if (*m_14 != 0)
            m_00 = FUN_005d4d90(stmt.FUN_005dd500(0).FUN_005dc610());
        m_24 = (GplIndex *)new RWTValOrderedVector<GplType **>;
        RWTValOrderedVector<int> &args = head.FUN_005dce20();
        for (unsigned j = 0; j < args.entries(); j++) {
            Class_005e0740 &arg = list->At(args[j]);
            GplType **slot = arg.GetPtr_005e0e20(2);
            m_24->append(slot);
        }
    }
}

// FUNCTION 0x005e12d0
#if VERSION > 8
inline
#endif
Class_005e12d0::~Class_005e12d0()
{
}

#if VERSION <= 8
// The operation's name.
inline const char *OpName(int op)
{
    sprintf(gE_006ffca4, "%s", (const char *)FUN_005e1840(op, 1));
    return gE_006ffca4;
}
#endif

#if VERSION > 8
// The entry added last.
// FUNCTION v1522 0x00596c50
Class_005e0740 &Class_005e1730::Last_v1522()
{
    if (0) ((RWTValOrderedVector<int> *)0)->entries();        // (FITTED: no code; compiled a round later)
    return m_04[((const GameDescData *)this)->Kind() - 1];
}

// FUNCTION 0x005e1730
void Class_005e1730::Dump_005e1730()
{
    int i = 0;
    for (Class_005e0740 *p = m_04; p != m_04 + m_08; p++, i++)
        FUN_005c7230("%4d. %s\n", i, (const char *)p->FUN_005e1300());
}
#endif

// FUNCTION 0x005e1300
CYString Class_005e0740::FUN_005e1300()
{
    CYString result;
    CYString lhs;
    CYString rhs;
    CYString opname;
    CYString unused;
    if (*m_10 != 0)
        result = (*m_10)->V3();
    else
        result = CYString("");
    if (*m_14 != 0)
        lhs = (*m_14)->V3();
    else
        lhs = CYString("");
    if (*m_18 != 0)
        rhs = (*m_18)->V3();
    else
        rhs = CYString("");
#if VERSION > 8
    switch (m_00) {
    case 0x18:
        break;
    default:
        sprintf(gE_006ffca4, "%s", (const char *)FUN_005e1840(m_00, 1));
        opname = CYString(gE_006ffca4);
        sprintf(gE_006ffca4, "op: %s, lhs: %s, rhs: %s, result: %s", (const char *)opname, (const char *)lhs,
                (const char *)rhs, (const char *)result);
        return CYString(gE_006ffca4);
    }
#else
    if (m_00 != 0x18) {
        opname = CYString(OpName(m_00));
        sprintf(gE_006ffca4, "op: %s, lhs: %s, rhs: %s, result: %s", (const char *)opname, (const char *)lhs,
                (const char *)rhs, (const char *)result);
        return CYString(gE_006ffca4);
    }
#endif
    return CYString("");
}

// FUNCTION 0x005e1590
GplTapeMachine::GplTapeMachine(int a, int b)
    : m_04(a), m_08(0), m_0c(b)
{
}

// FUNCTION 0x005e15d0
GplTapeMachine::~GplTapeMachine()
{
}

#if VERSION > 8
// The error's text, for the traces (FUN_005c7860 of the exceptions' file).
class GplString {
public:
    ~GplString();
    const char *FUN_005c83e0();
    int m_00;
    int m_04;
    CYString m_08;
};
class GplException {
public:
    GplString FUN_005c7860();
    CYString m_00;
    int m_04;
    CYString m_08;
};

// FUNCTION 0x005e15e0
int Class_005e1730::FUN_005e15e0(Src_005e15e0 *src)
{
    if (0) std::_Distance2(src->m_04.begin(), src->m_04.begin(), gIW_00701060, std::random_access_iterator_tag());      // FITTED: it comes in front of distance there
    gIW_00701060 += std::distance(src->m_04.begin(), src->m_04.end());
    Class_005e0740 empty;
    RWTValOrderedVector<GTS_Frame>::iterator it = src->m_04.begin();
    int i = 0;
    int result = 0;
    for (; it != src->m_04.end(); it++, i++) {
        try {
            m_04[m_08] = empty;
            m_08++;
            Last_v1522().FUN_005e0e40(this, src, i);
        } catch (GplException &e) {
            FUN_005c7230("%s\n", e.FUN_005c7860().FUN_005c83e0());
            result = 1;
        }
    }
    return result;
}
#else
// FUNCTION 0x005e15e0
int Class_005e1730::FUN_005e15e0(Src_005e15e0 *src)
{
    gIW_00701060 += src->m_04.end() - src->m_04.begin();
#if VERSION >= V1_0_0_26
    Class_005e0740 gUY_00701030;
#else
    static Class_005e0740 gUY_00701030;
#endif
    int i = 0;
    for (RWTValOrderedVector<GTS_Frame>::iterator it = src->m_04.begin(); it != src->m_04.end(); it++, i++) {
        m_04[m_08] = gUY_00701030;
        m_08++;
        m_04[m_08 - 1].FUN_005e0e40(this, src, i);
        GplErr_005c7510 err("");
        // Two compiled-out blocks: the original's unwind table has two states with no action under err.
        // What they held is a guess.
        if (0) {
            CYString a("");
            FUN_005c7230("%s", (const char *)a);
        }
        if (0) {
            CYString b("");
            FUN_005c7230("%s", (const char *)b);
        }
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005e1730
void Class_005e1730::Dump_005e1730()
{
    int i = 0;
    for (Class_005e0740 *p = m_04; p != m_04 + m_08; p++, i++)
        FUN_005c7230("%4d. %s\n", i, (const char *)p->FUN_005e1300());
}
#endif


#if VERSION > 8
// Adds an entry at the end (nothing calls it).
// FUNCTION v1522 0x00597110
void Class_005e1730::FUN_v1522_00597110(const Class_005e0740 &op)
{
    m_04[m_08] = op;
    m_08++;
}
#endif

#if VERSION > 8
// The list's small functions stand behind their users.
__forceinline int Class_005e1730::Count_v1522() const { return ((const GameDescData *)this)->Kind(); }
__declspec(dllimport) __forceinline int GameDescData::Kind() const { return m_08; } // (FITTED: leaves no copy, it has no place)
#endif
