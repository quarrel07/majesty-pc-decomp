// The classes of src/gpl/GplFunction.cpp.
#ifndef OBJ_005D32A0_H
#define OBJ_005D32A0_H
#include "common/version.h"

// Library code (not in this object).
// The name of the function that does nothing: three of the places that use it have their own copy of the text.
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);


#if VERSION > 8
// The error's text, for the traces (FUN_005c7860 of the exceptions' file).
class GplString {
public:
    ~GplString();
    const char *FUN_005c83e0();
    void *m_00;
    int m_04;
    CYString m_08;
};
#endif
class GplException {
public:
#if VERSION > 8
    GplString FUN_005c7860();
#endif
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

// The archive a value is written to or read from.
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
    void FUN_0057c780(bool *b);
    void FUN_0057c800(CYString *s);
    int FUN_0057c870();
};
class GplAgentRef;
class GplFunction;

// The script values' common base (its own type information has no name beyond this).
class GplAgentRef;
class GplString;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;      // (its slot in 0074e64c is _purecall)
#else
    virtual void v1(void *ctx, int op);
#endif
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(GplType *o) = 0;
    virtual GplType *v6(GplType *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(class Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual int &v9();
    virtual bool *v10();
    virtual CYString *v11();
    virtual void *v12();
    virtual float *v13();
    virtual void *v14();
    virtual void *v15();
    virtual void *v16();
    virtual GplString &v17();
    virtual void *v18();
    virtual void *v19();
    virtual GplFunction *v20();
    virtual void *v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};

// The interpreter's operand frame: where a script operation finds its result and argument values.
struct GplFrame_005c8040 {
    char m_00[4];
    GplType *m_04;
    char m_08[8];
    GplType **m_10;
    int m_14;
    GplType **m_18;
};

extern "C" {
}
#if VERSION >= V1_0_0_26
extern class Class_005d1de0 *g_v26_006c7a3c;     // the type "NullFunction" (src/gpl/GTMArgumentVector.cpp)
#define gEY_006ffae8 g_v26_006c7a3c
#else
extern "C" {
class Class_005d1de0 *gEY_006ffae8;
}
#endif
extern "C" {
}

typedef std::vector<GplType **> GplValues;        // the values an operation works on

#if VERSION > 7
#include "common/gpllist_v1512.h"
#else
class List_005cf540 {
public:
    List_005cf540();
#if VERSION >= V1_0_0_26
    List_005cf540(const GplValues &src, bool refer);
#endif
    ~List_005cf540();
    void FUN_005d0990(Arg_0057c800 *a);
#if VERSION > 7
    void FUN_v1512_00636df0(Arg_0057c800 *a);
#endif
    CYString FUN_005d0970();
    void FUN_005cfb10();
    char m_00[0x20];
};
#endif

class Class_005d1de0 {
public:
    void FUN_005d1de0(List_005cf540 *l);
#if VERSION > 8
    const CYString &FUN_v1522_0058fe60();       // the name of the store it is in
#endif
    CYString m_00;
};

class Table_005cb2f0 {
public:
    bool FUN_005cb4b0(const CYString &name);
    Class_005d1de0 *FUN_005cb2f0(const CYString &name);
};
#if VERSION > 8

const CYString &FUN_v1522_0063bfa0();       // the empty text
#endif

class Class_005c24d0 {
public:
    char m_00[8];
    Table_005cb2f0 *m_08;
};

Class_005c24d0 *FUN_005c29d0();

struct Schedule_005d2760 {
#if VERSION > 8
    Schedule_005d2760(unsigned now);
    bool FUN_v1522_00592140(unsigned now);
    unsigned FUN_v1522_00592180();
    bool FUN_v1522_00592190();
    void FUN_v1522_005921a0(unsigned kind);
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline Schedule_005d2760() {}       // (FITTED: no copy) (the program has no place for one that clears it: its owner does)
#else
    Schedule_005d2760() : m_00(0), m_04(0), m_08(0), m_0c(0) {}
#endif
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
    void FUN_005e0680(Arg_0057c800 *a);
#if VERSION > 7
    void FUN_v1512_00644940(Arg_0057c800 *a);
#endif
    unsigned Kind() { return m_08 & ~0x80; }
    bool Active() { return (m_08 & ~0x80) != 0; }
    int Suspended() { return m_08 & 0x80; }
    bool Due(unsigned now) { return m_08 != 0 && !Suspended() && now - m_04 >= m_00; }
    bool Once() { return (m_08 & ~0x80) == 1; }
#if VERSION >= V1_0_0_26
    const char *Pause() { return Suspended() > 0 ? "(s)" : ""; }
    const char *How() { return Kind() == 1 ? "once @" : "@"; }
#else
    const char *Pause() { return Suspended() > 0 ? "(suspended)" : ""; }
    const char *How() { return Kind() == 1 ? "once at" : "every"; }
#endif
#if VERSION > 8
    unsigned Time();
#else
    unsigned Time() { return m_00; }
#endif
    void Stop() { m_08 = 0; }
    int Left(unsigned now)
    {
        return m_04 <= now ? m_00 - (now - m_04) : m_04 - now + m_00;
    }
};

// The script function value: the function it names, a replacement and the schedule it runs on.
class GplFunction : public GplType {
public:
    GplFunction();
    GplFunction(const CYString &name);
    GplFunction(const GplFunction &o);
#if VERSION >= V1_0_0_26
    GplFunction(GplFunction *function, GplValues *args);
#endif
    virtual ~GplFunction() {}
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
#if VERSION > 8
    virtual void v4();
#endif
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    virtual GplFunction *v20();
    virtual void v7(const CYString &name);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
#if VERSION > 8
    const CYString &FUN_v1522_00592100();
#endif
    void FUN_005d2ec0();
    void FUN_005d2fb0(const CYString &name);
    int FUN_005d2cf0();
    void FUN_005d2d10();
#if VERSION > 8
#define IsNull FUN_005d2e20       // (one function there)
    const char *Name() { return FUN_005d2e20() ? "NullFunction" : m_08->m_00.data(); }
#elif VERSION >= V1_0_0_26
    bool IsNull() { return gEY_006ffae8 == m_08 || m_08 == 0; }
    const char *Name() { return IsNull() ? "NullFunction" : m_08->m_00.data(); }
#else
    bool IsNull() { return FUN_005d2e20(); }
    const char *Name() { return FUN_005d2e20() ? "NullFunction" : m_08->m_00.data(); }
#endif
    bool FUN_005d2e20();
    void Settle()
    {
        if (m_0c) {
            m_08 = m_0c;
            m_0c = 0;
        }
    }
#if VERSION > 7
    bool FUN_005d2d50(unsigned now, int *late);
    bool FUN_v1512_006392f0(unsigned now, int *late);
#else
    void FUN_005d2d50(unsigned now);
#endif
#if VERSION > 7
#if VERSION > 8
    void SetKind(int kind);
#else
    void SetKind(int kind) { m_04 = kind; }
#endif
#endif
    Class_005d1de0 *m_08;
    Class_005d1de0 *m_0c;
    List_005cf540 m_10;
#if VERSION <= 7
    char m_30[4];
#endif
    Schedule_005d2760 m_34;
    char m_44;
};

// The functions whose names are looked up when all are known.
typedef std::pair<CYString, GplFunction *> Pair_006ffba8;
extern RWTValDlist<Pair_006ffba8> mR_006ffba8;
extern unsigned g_00650f40;
bool FUN_005c70a0(unsigned mask);
void __cdecl FUN_005c7260(const char *fmt, ...);

#if VERSION > 8         // (macros: the program has no copies of their own of them)
#define Exists(name) (ai = FUN_005c29d0(), ai->m_08->FUN_005cb4b0(name))
#define Find(name) (ai = FUN_005c29d0(), ai->m_08->FUN_005cb2f0(name))
#define SetFlag(flag) g_00650f40 |= flag
#else
static inline bool Exists(const CYString &name)
{
    return FUN_005c29d0()->m_08->FUN_005cb4b0(name);
}

static inline Class_005d1de0 *Find(const CYString &name)
{
    return FUN_005c29d0()->m_08->FUN_005cb2f0(name);
}

static inline void SetFlag(unsigned flag)
{
    g_00650f40 |= flag;
}
#endif

#endif
