// The script values' base and the text value, read in the precompiled part of obj020: their inline functions stand near its end.
#ifndef GPLVALUES_H
#define GPLVALUES_H
#include "cglib/CYString.h"
#include "common/version.h"
#include "rw/tvdlist.h"

struct Pair_423930 {
    int X() const { return m_00; }
    int Y() const { return m_04; }
    Pair_423930() {}
    Pair_423930(int a, int b);
#ifdef PAIR_COPY_LATER          // (src/game/app/ScriptOperations.cpp for 2018: the body stands further down)
    Pair_423930(const Pair_423930 &o);
#else
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
#endif
    int m_00;
    int m_04;
};
typedef Pair_423930 Pair2;
struct GplNum_005cf0c0 {
    GplNum_005cf0c0() {}
    int m_00;
};
class GplCoord;
class GplAgentRef;
class GplFunction;
class GplList;

// The script values' common base.
class GplString;
typedef GplString Str_005c83e0;
class GplInteger;
class GplInteger;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    GplType &operator=(const GplType &o);
#if VERSION > 8
#ifndef _INC_TCHAR       // pure in 2018; ScriptOperations.cpp, which alone has tchar.h, makes objects of classes that leave them out (FITTED)
    virtual void v1() = 0;
#else
    virtual void v1();
#endif
#else
    virtual void v1();
#endif
    virtual CYString v2();
    virtual CYString v3();
#if VERSION > 8
#if defined GPLTYPE_PURE          // (for a file with tchar.h whose table of this class is not the first: the two that nobody defines)
    virtual void v4() = 0;
    virtual void v5();
    virtual GplType *v6(GplType *o) = 0;
#elif !defined _INC_TCHAR
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual GplType *v6(GplType *o) = 0;
#else
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
#endif
#else
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
#endif
#if VERSION >= V1_0_0_26
    virtual void v7(const CYString &text);
#else
    virtual void v7();
#endif
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void v8();
    virtual int *v9();
    virtual char *v10();
    virtual CYString &v11();
    virtual RWTValDlist<GplType *> *v12();
    virtual int *v13();
    virtual Pair2 *v14();
    virtual GplInteger &v15();
    virtual GplType *v16();
    virtual GplString &v17();
    virtual GplList *v18();
    virtual void v19();
    virtual GplFunction *v20();
    virtual GplCoord *v21();
    virtual GplAgentRef *v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual GplNum_005cf0c0 v26();
    int m_04;
    int Type() { return m_04; }
};
class GplString : public GplType {
public:
    GplString(const char *s);
    virtual ~GplString() {}
    virtual void v1();
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
#if VERSION >= V1_0_0_26
    virtual void v7(const CYString &text);
#else
    virtual void v7();
#endif
    virtual void v8();
    virtual CYString &v11() { return m_08; }
    virtual CYString v25() { return m_08; }
    virtual GplString &v17() { return *this; }
    const char *FUN_005c83e0();
#if VERSION == 8
    virtual int v1512_20(void *a);
#endif
    CYString m_08;
};
#endif
