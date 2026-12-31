// The declarations of src/gpl/GplDispatcherHandle.cpp up to the list of script values: in 1.5.1.2 they belong to the precompiled part, so
// that the inline functions of the list stand behind the initializers.
#include "common/version.h"
// Library code (not in this object).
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
    virtual void v1(void *ctx, int op) = 0;      // (its slot in 0074e64c is _purecall)
#line 38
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
    virtual int *v9();
    virtual bool *v10();
    virtual CYString *v11();
    virtual std::list<GplType *> *v12();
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

extern "C" unsigned g_006fe480;
#if VERSION <= 8
char gCWY_006ffa10[100];
#endif

// A script value naming a unit by its id (another object file).
class GplAgentRef : public GplType {
public:
    GplAgentRef(int id);
#if VERSION > 8
    ~GplAgentRef() {}
    virtual void v1(void *ctx, int op);
#line 95
    virtual CYString v3();
    virtual void v4();
    virtual bool v5(GplType *o);
    virtual GplType *v6(GplType *o);
#endif
    int m_08;
    void *m_0c;
};

#if VERSION >= V1_0_0_26
class Class_005c84e0 {          // the factory of the script values (they are pooled from 1.0.0.26 on)
public:
    GplType *FUN_v26_005e5f90(int type);
};
struct Class_v26_005def10 {
#if VERSION > 7
    char m_00[0x1c];
    Class_005c84e0 *m_20;
#else
    char m_00[0x20];
    Class_005c84e0 *m_20;
#endif
};
GplType *FUN_005c9d10(int type);   // defined below, once the singleton is declared
#else
GplType *FUN_005c9d10(const int &type);
#endif

// A unit as the script lists see it: its property map at +4.
#include "common/proptable.h"

inline IdMap_004c1700::const_iterator Past(const IdMap_004c1700 &m) { IdMap_004c1700::const_iterator i = m.end(); return i; }
class Unit_005c7b30 {
public:
    virtual ~Unit_005c7b30();
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#if VERSION > 8
    int GetValue(unsigned long code) { const IdMap_004c1700 &m = m_04; IdMap_004c1700::const_iterator i = m.Find(code); if (i != m.end()) return (*i).second; return 0; }
#else
    int GetValue(unsigned long code) { IdMap_004c1700 &m = m_04; IdMap_004c1700::iterator i = m.Find(code); if (i != m.end()) return (*i).second; return 0; }
#endif
#else
    int GetValue(unsigned long code) const { const IdMap_004c1700 &m = m_04; IdMap_004c1700::const_iterator i = m.Find(code); if (i != Past(m)) return (*i).second; return 0; }
#endif
    IdMap_004c1700 m_04;
};

class GplType;
#if VERSION > 8
#define Iter_005d00f0 Fix       // (the number with a point; the copy of its constructor has this name in the finished objects)
#endif
struct Iter_005d00f0 {
    Iter_005d00f0(const Iter_005d00f0 &o) { m_00 = o.m_00; }
    int m_00;
};

class Node_005cf960 {
public:
    char m_00[4];
    GplType ***m_04;
    GplType *&Value() { return **m_04; }
};

// The list of script values held by a script reference (its members are in another object).
#if VERSION > 7
#define GPLLIST_FLOAT Iter_005d00f0
#include <vector>
#include "rw/tvordvec.h"
#if VERSION > 8
class GplType;
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
#endif
#include "common/gpllist_v1512.h"
#else
class List_005cf540 {
public:
    List_005cf540();
    List_005cf540(const List_005cf540 &o);
    ~List_005cf540();
    void FUN_005cfb10();
    Node_005cf960 *FUN_005cf960();
    void FUN_005cfd00();
    void FUN_005cfe10(int a);
    void FUN_005cff30(int a);
    void FUN_005d0010(int a);
    void FUN_005d00f0(Iter_005d00f0 a);
    void FUN_005d01d0(int a);
    void FUN_005d04b0(int a, int b);
    void FUN_005d0790(GplType *v);
    char m_00[0x20];
};
#endif
