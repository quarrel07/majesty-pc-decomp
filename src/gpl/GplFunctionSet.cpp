// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj532 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005cf770 ??1List_005cf540@@QAE@XZ
// AT 0x005d1e20 ??0Class_005d1de0@@QAE@ABVRWCString@@P6AXPAXHH@ZHH@Z
// AT 0x005e878c _atexit
// AT 0x006ffa8c __Wios_init
// AT 0x006ffa88 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@UEntry_005cb010@@@std@@U_Kfn@?$map@VRWCString@@UEntry_005cb010@@Vstring_less_ci@@V?$allocator@UEntry_005cb010@@@std@@@3@Vstring_less_ci@@V?$allocator@UEntry_005cb010@@@3@@std@@1PAU_Node@12@A
// AT 0x006ffa84 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@UEntry_005cb010@@@std@@U_Kfn@?$map@VRWCString@@UEntry_005cb010@@Vstring_less_ci@@V?$allocator@UEntry_005cb010@@@std@@@3@Vstring_less_ci@@V?$allocator@UEntry_005cb010@@@3@@std@@1IA
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// FITTED, not evidence: which headers stand before and behind #pragma hdrstop is chosen so that the initializers fall where the
// original has them (the compiler numbers the functions of the precompiled part apart).
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <math.h>        // FITTED: the length of the text in front of <xutility>
#endif
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/version.h"
#include "common/angle.h"
#include <stddef.h>
#include <map>
#include <vector>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#if VERSION > 8
#define CYSTRING_DATA_FIRST     // (compareTo is compiled in the first round there)
#endif
#include "cglib/CYString.h"
#pragma hdrstop
#if VERSION > 8
#include "gpl/GplFunctionSet.h"
#else
#include "common/nameless.h"
#endif
#include <math.h>
#include <fstream>
#if VERSION > 8
#include "common/nameless.h"           // (behind the precompiled part)
#endif

// Library code (not in this object).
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
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    virtual void v1(void *ctx, int op);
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
    virtual void *v12();
    virtual float *v13();
    virtual void *v14();
    virtual void *v15();
    virtual void *v16();
    virtual void *v17();
    virtual void *v18();
    virtual void *v19();
    virtual void *v20();
    virtual void *v21();
    virtual GplAgentRef *v22();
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


class List_005cf540 {
public:
    ~List_005cf540();
    char m_00[0x20];
};

#if VERSION <= 8
typedef void (__cdecl *CommandFn_005cb3b0)(void *p, int a, int b);

// A named script command (its members are in GTMArgumentVector.cpp).
class Class_005d1de0 {
public:
    Class_005d1de0(const CYString &name, CommandFn_005cb3b0 fn, int b, int a);
    CYString m_00;
    int m_04;
    int m_08;
    CommandFn_005cb3b0 m_0c;
};
#endif

// What the command table keeps for a name: the command and the type it returns.
#if VERSION > 8
typedef std::pair<Class_005d1de0 *, int> Entry_005cb010;
#else
struct Entry_005cb010 {
    Entry_005cb010() {}
    Entry_005cb010(Class_005d1de0 *p, int type) : m_00(p), m_04(type) {}
    Class_005d1de0 *m_00;
    int m_04;
};
#endif

typedef std::map<CYString, Entry_005cb010, string_less_ci> Map_005cb010;

// The table of script commands by name.
class GplFunctionSet {
public:
    GplFunctionSet();
    virtual ~GplFunctionSet();
    Class_005d1de0 *FUN_005cb2f0(const CYString &name);
    int FUN_005cb350(const CYString &name);
    void FUN_005cb3b0(const CYString &name, CommandFn_005cb3b0 fn, int type, int a, int b);
    bool FUN_005cb4b0(const CYString &name);
    Map_005cb010 m_04;
};

// FUNCTION 0x005cb010
GplFunctionSet::GplFunctionSet()
{
}

// FUNCTION 0x005cb0c0
GplFunctionSet::~GplFunctionSet()
{
    for (Map_005cb010::iterator it = m_04.begin(); it != m_04.end(); it++)
#if VERSION > 8
        delete (*it).second.first;
#else
        delete (*it).second.m_00;
#endif
}

// FUNCTION 0x005cb2f0
Class_005d1de0 *GplFunctionSet::FUN_005cb2f0(const CYString &name)
{
    Map_005cb010::iterator it = m_04.find(name);
    if (it != m_04.end())
#if VERSION > 8
        return (*it).second.first;
#else
        return (*it).second.m_00;
#endif
    return 0;
}

// FUNCTION 0x005cb350
int GplFunctionSet::FUN_005cb350(const CYString &name)
{
    Map_005cb010::iterator it = m_04.find(name);
    if (it != m_04.end())
#if VERSION > 8
        return (*it).second.second;
#else
        return (*it).second.m_04;
#endif
    return 10;
}

// FUNCTION 0x005cb3b0
void GplFunctionSet::FUN_005cb3b0(const CYString &name, CommandFn_005cb3b0 fn, int type, int a, int b)
{
    if (m_04.find(name) == m_04.end()) {
        Class_005d1de0 *p = new Class_005d1de0(name, fn, b, a);
        m_04.insert(std::pair<const CYString, Entry_005cb010>(name, Entry_005cb010(p, type)));
    }
}

// FUNCTION 0x005cb4b0
bool GplFunctionSet::FUN_005cb4b0(const CYString &name)
{
    Map_005cb010::iterator it = m_04.find(name);
    return it != m_04.end();
}
