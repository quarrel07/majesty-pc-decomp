// The classes of src/gpl/GplAgentRef.cpp.
#ifndef OBJ_005C5180_H
#define OBJ_005C5180_H
#include "common/version.h"

// Library code (not in this object).
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    RWCString(const RWCString &o);
    ~RWCString();
    RWCString &operator=(const RWCString &o);
    operator const char *() const { return m_00; }
    unsigned length() const { return ((unsigned *)m_00)[-1]; }
    char *m_00;
};

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

class Arg_0057c800;
class GplAgentRef;

// The script values' common base (its own type information has no name beyond this).
class GplFunction;
class GplString;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;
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
    virtual GplFunction &v20();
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

extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern "C" char *__cdecl FUN_005f59c7(int value, char *buf, int radix);
CYString FUN_00532cda(const CYString &a, const CYString &b);

// The game object an agent record stands for.
class Class_0053b360 {
public:
    void FUN_0053b360(char *buf);
};

#if VERSION > 8
// What an agent's object is known by: a description that holds the name.
struct Name_v1522_0056e090 {
    char m_00[0xc];
    CYString *m_0c;
};
#endif

class GplObj_005c56d0 {
public:
#if VERSION > 8
    char m_00[0x90];
    Name_v1522_0056e090 *m_80;
#else
    char m_00[0x80];
    Class_0053b360 *m_80;
#endif
};

// An agent's record in the game's agent table.
class Class_005c56d0 {
public:
    GplObj_005c56d0 *FUN_005c56d0();
    void FUN_005c5740(const CYString &s);
    CYString FUN_005c5750();
    void FUN_005c5770(int id);
    int FUN_005c5780();
    GplType *FUN_005c5790(const CYString &name);
#if VERSION > 8
    char m_00[0x24];
#else
    char m_00[0x14];
#endif
    CYString m_14;
    int m_18;
    int m_1c;
#if VERSION > 8
    bool Gone_v1522();
    bool m_20;
#else
    char m_20;
#endif
};

// The agent table.
class Class_005c24d0 {
public:
    Class_005c56d0 *FUN_005c24d0(int id);
};

Class_005c24d0 *FUN_005c29d0();

// The script value that refers to an agent: its id and the table's record, looked up again on use.
class GplAgentRef : public GplType {
public:
    GplAgentRef();
    GplAgentRef(int id);
    GplAgentRef(const GplAgentRef &o);
    virtual ~GplAgentRef() {}
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual GplAgentRef &v22() { return *this; }
    bool FUN_005c4970();
    int FUN_005c49a0();
    Class_005c56d0 *FUN_005c4a00();
    int FUN_005c4a30();
    void FUN_005c4a40(const CYString &name);
    CYString FUN_005c4ae0();
    GplType *FUN_005c4b20(const CYString &name);
    int FUN_005c4bc0();
    void FUN_005c4c50(int id);
    GplObj_005c56d0 *FUN_005c50f0();
    int m_08;
    Class_005c56d0 *m_0c;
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
    void Fn_0057c720(int *p);
};

#endif
