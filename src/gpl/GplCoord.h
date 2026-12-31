// The classes of src/gpl/GplCoord.cpp.
#ifndef OBJ_005CF480_H
#define OBJ_005CF480_H
#include "common/version.h"

class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

extern "C" char *__cdecl FUN_005f59c7(int value, char *buf, int radix);
CYString FUN_00532cda(const CYString &a, const CYString &b);
#if VERSION >= V1_0_0_26
CYString FUN_v26_0041f510(const CYString &a, const CYString &b);
#endif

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
    void FUN_0057c740(int *v);
};

struct Pair2 {
    int m_00;
    int m_04;
};
class GplCoord;

// The script values' common base (its own type information has no name beyond this).
class GplAgentRef;
class GplBoolean;
class GplFloat;
class GplFunction;
class GplInteger;
class GplList;
class GplString;
class GplTypeList;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    virtual void v1(void *ctx, int op) = 0;       // (its table has _purecall there)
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
    virtual CYString &v11();
    virtual GplTypeList &v12();
    virtual float &v13();
    virtual Pair2 *v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord *v21();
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

// The script value that holds a place on the map.
class GplCoord : public GplType {
public:
    GplCoord();
    GplCoord(int a, int b);
    GplCoord(const GplCoord &o);
    virtual ~GplCoord() {}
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
    virtual Pair2 *v14() { return &m_08; }
    virtual GplCoord *v21() { return this; }
    Pair2 m_08;
};

#endif
