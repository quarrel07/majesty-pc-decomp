// The classes of src/gpl/GplList.cpp.
#ifndef OBJ_005D3FB0_H
#define OBJ_005D3FB0_H
#include "common/version.h"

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
    void Fn_0057c830(int x);
    int Fn_0057c870();
    void Fn_0057c840();
};
#if VERSION > 7
// A block of the saved game: its version, written before and closed after.
class Block_v1512_00665df0 {
public:
    Block_v1512_00665df0(int version);
    ~Block_v1512_00665df0();
    int FUN_v1512_00665e20(Arg_0057c800 *a);
    int FUN_v1512_00665e60(Arg_0057c800 *a);
    int FUN_v1512_00665ed0(Arg_0057c800 *a);
    int FUN_v1512_00665f10(Arg_0057c800 *a);
    int m_00;
    int m_04;
    int m_08;
};
// AT v1512 0x00665df0 ??0Block_v1512_00665df0@@QAE@H@Z
// AT v1512 0x00665e10 ??1Block_v1512_00665df0@@QAE@XZ
#endif
class GplAgentRef;
class GplList;

// The script values' common base (its own type information has no name beyond this).
struct Coord_005cf0c0;
class GplAgentRef;
class GplBoolean;
class GplCoord;
class GplFloat;
class GplFunction;
class GplInteger;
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
    virtual CYString &v11();
    virtual RWTValDlist<GplType *> *v12();
    virtual float &v13();
    virtual Coord_005cf0c0 &v14();
    virtual GplInteger &v15();
    virtual GplBoolean &v16();
    virtual GplString &v17();
    virtual GplList *v18();
    virtual GplFloat &v19();
    virtual GplFunction &v20();
    virtual GplCoord &v21();
    virtual GplAgentRef &v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
#if VERSION > 7
#if VERSION > 8
    __declspec(dllimport) __forceinline int Type() const { return m_04; }          // (FITTED: no copy)
#else
    int Type() const { return m_04; }
#endif
#endif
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

CYString FUN_00532cda(const CYString &a, const CYString &b);
#if VERSION >= V1_0_0_26
CYString FUN_v26_0041f510(const CYString &a, const CYString &b);
#endif

#if VERSION >= V1_0_0_26
class Class_005c84e0 {          // the factory of the script values (they are pooled from 1.0.0.26 on)
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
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
#define FUN_005c9d10(type) FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type)
#define RELEASE(g) FUN_005c29d0()->Factory()->FUN_005c8b60(g)
#else
GplType *FUN_005c9d10(const int &type);
#define RELEASE(g) delete (g)
#endif

// The script list value: its elements, owned.
class GplList : public GplType {
public:
    GplList();
    GplList(const GplList &o);
    virtual ~GplList();
    virtual void v1(void *ctx, int op);
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(Arg_0057c800 *a);
    virtual int v8(Arg_0057c800 *a);
#else
    virtual void v8(Arg_0057c800 *a);
#endif
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
    // FUNCTION 0x005d4060
    virtual GplList *v18() { return this; }
    // FUNCTION 0x005d4070
    virtual RWTValDlist<GplType *> *v12() { return &m_08; }
#if VERSION > 8
#define Clear FUN_005d35d0      // (one function)
#else
    void Clear()
    {
        RWTValDlist<GplType *>::iterator it;
        for (it = m_08.begin(); it != m_08.end(); it++)
            RELEASE(*it);
        m_08.clear();
    }
#endif
    void FUN_005d35d0();
    RWTValDlist<GplType *> m_08;
};

#endif
