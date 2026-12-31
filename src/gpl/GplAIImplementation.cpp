// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj523 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005cc180 ??0Class_005cc180@@QAE@XZ
// AT 0x005cc470 ??1Class_005cc180@@QAE@XZ
// AT 0x005cb010 ??0GplFunctionSet@@QAE@XZ
// AT 0x005d92e0 ??0GplSymbols@@QAE@XZ
// AT 0x005ba6f0 ??0GplTapeStoreContainer@@QAE@XZ
// AT 0x005d4410 ??0GplTapeMachineContainer@@QAE@XZ
// AT 0x005d6570 ??0GplDataInitializationTable@@QAE@XZ
// AT 0x006fe5ac ?_Nil@?$_Tree@UElem_005c2e80@@U1@U_Kfn@?$set@UElem_005c2e80@@U?$less@UElem_005c2e80@@@std@@V?$allocator@UElem_005c2e80@@@3@@std@@U?$less@UElem_005c2e80@@@4@V?$allocator@UElem_005c2e80@@@4@@std@@1PAU_Node@12@A
// AT 0x006fe5a8 ?_Nilrefs@?$_Tree@UElem_005c2e80@@U1@U_Kfn@?$set@UElem_005c2e80@@U?$less@UElem_005c2e80@@@std@@V?$allocator@UElem_005c2e80@@@3@@std@@U?$less@UElem_005c2e80@@@4@V?$allocator@UElem_005c2e80@@@4@@std@@1IA
// AT 0x005e878c _atexit
// AT 0x006fe5f4 _?$S3@?1??Instance_005c29d0@@YAAAVImplementation@GplAI@@XZ@4EA
// AT 0x006fe5b8 _?manager@?1??Instance_005c29d0@@YAAAVImplementation@GplAI@@XZ@4V23@A
// AT 0x0057c620 ??0Archive_0057c620@@QAE@H@Z
// AT 0x0057c6e0 ??1Archive_0057c620@@QAE@XZ
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005c7810 ??1GplException@@UAE@XZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
#if !EXPANSION
// AT v26 0x005df450 ?_Inc@const_iterator@?$_Tree@VCYString@@U?$pair@$$CBVCYString@@UValue_v26_005e9270@@@std@@U_Kfn@?$map@VCYString@@UValue_v26_005e9270@@Vstring_less_ci@@V?$allocator@UValue_v26_005e9270@@@std@@@3@Vstring_less_ci@@V?$allocator@UValue_v26_005e9270@@@3@@std@@QAEXXZ
#endif
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// FITTED, not evidence: which headers stand before and behind #pragma hdrstop is chosen so that the initializers fall where the
// original has them (the compiler numbers the functions of the precompiled part apart).
#include "common/version.h"
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/tvref.h"
#elif VERSION >= V1_0_0_26
#include <math.h>
#endif
#include <iostream>
#include "rw/regexp.h"     // for the numbers of the guards (FITTED)
#pragma hdrstop
#include <istream>
#include "common/angle.h"
#include <string.h>
#include <set>
#include <map>
#include <new>
#include "cglib/CYString.h"
#include <windows.h>

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    unsigned length() const { return ((const unsigned *)m_00)[-1]; }
    const char *data() const { return m_00; }
    char *m_00;
};

// An element of the set the manager keeps (not identified yet): a name and two words.
struct Elem_005c2e80 {
    CYString m_00;
    int m_04;
    int m_08;
};
inline bool operator<(const Elem_005c2e80 &a, const Elem_005c2e80 &b);
#if VERSION >= V1_0_0_26
typedef std::set<Elem_005c2e80>::iterator SetIterator_005c20c0;      // FITTED for the order of the functions: the set's stand before the map's
#endif

#if VERSION < V1_0_0_26
inline bool operator==(const CYString &a, const CYString &b)
{
    return a.length() == b.length() && !memcmp(a.data(), b.data(), a.length());
}
#endif

extern int gG_006fa894;

#if VERSION > 8
// A script value that is a text (src/gpl/GplType.cpp has the full class).
class GplString {
public:
    GplString(const GplString &o);
    virtual ~GplString();
    const char *Data_005c83e0();
    int m_04[4];
};
void Trace_005c7230(const char *format, ...);

// The scripts that run, innermost last: how many, and the end of the last.
#if BUILD_OF_9 == 1
#include <vector>
class GplFunction;
extern std::vector<GplFunction *> g_v1522_007e26c0;      // the functions that run, innermost last
inline int Depth_v1522_0040e240() { return g_v1522_007e26c0.size(); }
#else
int Depth_v1522_0040e240();
#endif
void Pop_v1522_00429700();
// AT v1522 0x0040e240 ?Depth_v1522_0040e240@@YAHXZ
// AT v1522 0x00429700 ?Pop_v1522_00429700@@YAXXZ
// AT v1522 0x00579210 ?FUN_005c7860@GplException@@QAE?AVGplString@@XZ
#endif

#if VERSION >= V1_0_0_26
class GplException {
public:
    GplException(const char *msg, ...);
    GplException(const GplException &o);
#if VERSION > 8
    ~GplException();
    GplString FUN_005c7860();
    char m_00[0x1c];
#else
    virtual ~GplException();
    char m_04[0x18];
#endif
};

// The tables order their names without regard to case.
class string_less_ci {
public:
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b, CYString::ignoreCase) < 0; }
};

// The prototypes of the agents (src/gpl/GplDataSet.cpp has the full classes).
class GplDataSet {
public:
    CYString FUN_005d6ea0(const CYString &attr) const;
    CYString FUN_005d6fb0();
};
#if VERSION > 8
typedef std::pair<int, CYString> Value_v26_005e9270;     // (as in GplDataSet.cpp)
#else
struct Value_v26_005e9270 {
    int m_00;
    CYString m_04;
};
#endif
class Elem_v26_005e7800 {
public:
    typedef std::map<CYString, Value_v26_005e9270, string_less_ci> Attribs;

    Attribs::iterator FUN_v26_005e9120();
    Attribs::iterator FUN_v26_005e9130();
};

class GplType {                 // the script values' common base (src/gpl/GplType.cpp has the full class)
public:
    virtual ~GplType() {}
    virtual void v1(void *ctx, int op) = 0;
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4() = 0;
    virtual bool v5(void *o) = 0;
    virtual GplType *v6(void *o) = 0;
    virtual void v7(const CYString &s);
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void v8(void *a);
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
    virtual void *v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int m_04;
};
#endif

// An entry of the table (not identified yet): a flag at +0x28.
class Class_005c5f20 {
public:
#if VERSION >= V1_0_0_26
    void FUN_005c5590(const CYString &name, GplType *value);
#endif
    int FUN_005c5710();
    void FUN_005c5f20(const CYString &s, int t);
    void FUN_005c5fa0(const CYString &s, int c, int t);
    char m_pad[0x28];
#if VERSION >= V1_0_0_26
    char v26_28[VERSION > 8 ? 0x18 : 8];
#endif
    char m_28;
#if VERSION > 7
    char m_31;
#endif
};

class Archive_0057c620;
#if VERSION > 7
#include "gpl/gplarchive_v1512.h"
#endif

#if VERSION > 8
// Behind the last function of the object in front, and nothing calls it; of which class it is is not known (FITTED).
struct Part_v1522_00573cd0 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x00573cd0
int Part_v1522_00573cd0::Get() const
{
    return m_00;
}
#endif

// The table the manager keeps in m_04 (not identified yet).
class Class_005cc180 {
public:
    Class_005cc180();
    ~Class_005cc180();
    Class_005c5f20 *FUN_005cc790(int key);
    int FUN_005cc7f0(int key);
    int FUN_005cc880(int key);
    Class_005c5f20 *FUN_005cc630();
    void FUN_005cc710(int id, const CYString &name);
    int FUN_005ccaa0();
    char FUN_005ccb00(int key);
#if VERSION > 7
    int FUN_v1512_006336f0(Class_004c0630 *a);
#if VERSION > 8
    int FUN_005ccd90(Class_004c0d80 *a);          // (its name in src/gpl/GplScheduler.cpp)
#define FUN_v1512_006338a0 FUN_005ccd90
#else
    int FUN_v1512_006338a0(Class_004c0d80 *a);
#endif
#else
    void FUN_005ccd90(Archive_0057c620 *ar);
#endif
    char m_pad[VERSION > 8 ? 0x9c : 0x4c];
};

extern "C" void __cdecl FUN_005bd5b0(Class_005c5f20 *p, int a);

bool FUN_005c70a0(unsigned mask);
extern unsigned g_00650f40;

class GplFunctionSet {
public:
    GplFunctionSet();
    virtual ~GplFunctionSet();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
};
class GplSymbols {
public:
    GplSymbols();
    virtual ~GplSymbols();
    char m_pad[VERSION > 8 ? 0x80 : 0x40];
};
class GplTapeStoreContainer {
public:
    GplTapeStoreContainer();
    virtual ~GplTapeStoreContainer();
    char m_pad[VERSION > 8 ? 0x30 : 0x28];
#if VERSION >= V1_0_0_26
    char v26_2c[0x10];
#endif
};
class GplTapeMachineContainer {
public:
    GplTapeMachineContainer();
    virtual ~GplTapeMachineContainer();
    char m_pad[VERSION > 8 ? 0x2c : 0x1c];
};
class GplDataInitializationTable {
public:
    GplDataInitializationTable();
    virtual ~GplDataInitializationTable();
#if VERSION >= V1_0_0_26
    GplDataSet *FUN_005d6a10(const CYString &name);
    Elem_v26_005e7800 *FUN_v26_005e8470(const CYString &name);
#endif
    char m_pad[VERSION > 8 ? 0x30 : 0x10];
#if VERSION >= V1_0_0_26
    char v26_14[0x10];
#endif
};

// The stream the manager is saved to and loaded from (not identified yet).
class Archive_0057c620 {
public:
    Archive_0057c620(int mode);
    ~Archive_0057c620();
    void FUN_0057c830(int version);
    void FUN_0057c740(int *p);
    void FUN_0057c7b0(int *p);
    void FUN_0057c840();
    int FUN_0057c860();
    int FUN_0057c880();
    int FUN_0057c890();
    void FUN_0057c8a0(int a);
    char m_pad[8];
};

class Class_004c7710 {
public:
#if VERSION > 8
    __declspec(dllimport) __forceinline int Get() const { return m_04; }          // (FITTED: no copy)
#else
    int Get() const { return m_04; }
#endif
#if VERSION > 8
    __declspec(dllimport) __forceinline Class_004c7710() {}          // (FITTED: no copy)
#else
    Class_004c7710() { FUN_004c7790(0); }
#endif
    int FUN_004c7710(int a);
    int FUN_004c7790(int a);
    int m_00;
    int m_04;
#if VERSION <= 8
    char m_pad[0xc];
#endif
};

#if VERSION >= V1_0_0_26
// AT v26 0x005e5ea0 ??1Class_005c84e0@@QAE@XZ
// AT v26 0x005e5e20 ??0Class_005c84e0@@QAE@XZ
class Class_005c84e0 {          // the script values' pool
public:
    Class_005c84e0();
    ~Class_005c84e0();
    GplType *FUN_005c8820(int kind);
    char m[VERSION > 8 ? 0x118 : 0xc8];
};
#endif
// the program's own names (type information of 1.1): the facade GplAI (src/gpl/GplAI.cpp) and what it keeps
#if EXPANSION
class GplAI {
public:
    class Implementation;
#if VERSION > 8
    char m_00[0x20];
#else
    char m_00[0x10];
#endif
    Implementation *m_10;
};
#else
class GplAI {
public:
    class Implementation;
};
#endif

#if VERSION > 8
class Resource_v1522 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
#endif

class GplAI::Implementation {
public:
    Implementation();
    virtual ~Implementation();
    int FUN_005c24d0(int key);
    int FUN_005c24e0(int key);
    int FUN_005c24f0(int key);
    void FUN_005c2500(int key);
    int FUN_005c2510();
    void FUN_005c2520();
    int FUN_005c2530(int a);
    int FUN_005c2540(int a);
#if VERSION >= V1_0_0_26
    Class_005c5f20 *FUN_v26_005de7c0(const CYString &name, const CYString &b);
#else
    Class_005c5f20 *FUN_005c2440(int a, const CYString &b);
#endif
    void FUN_005c2550(int key, CYString s);
    void FUN_005c25d0(int key, CYString s, int c);
    void FUN_005c2650(int key);
    void FUN_005c2680(int key);
#if VERSION > 7
    void FUN_005c26b0(Class_004c0630 *a);
    void FUN_005c2770(Class_004c0d80 *a);
#else
    void FUN_005c26b0(int *a, int *b);
    void FUN_005c2770(int mode);
#endif
    void FUN_005c2920();
    int FUN_005c2a20();
    Class_005cc180 *m_04;
    GplFunctionSet *m_08;
    GplSymbols *m_0c;
    GplTapeStoreContainer *m_10;
    GplTapeMachineContainer *m_14;
    GplDataInitializationTable *m_18;
#if VERSION <= 7
    std::set<Elem_005c2e80> *m_1c;
#endif
#if VERSION >= V1_0_0_26
    Class_005c84e0 *m_20;
#else
    int m_20;
#endif
    Class_004c7710 m_24;
#if VERSION > 8
    int m_v1522_28, m_v1522_2c, m_v1522_30;
#endif
    int m_38;
#if VERSION > 8
    void FUN_v1522_00573db0(Resource_v1522 *res);
    void FUN_v1522_00573de0(Resource_v1522 *res);
    void FUN_v1522_00573e10(int a);
    void FUN_v1522_00573e20(int a);
    int m_v1522_38, m_v1522_3c;
    bool m_v1522_40, m_v1522_41;
    // FITTED: a member written in the class that lets both go (nothing calls it, so the program has no copy): `delete` of the two types stands in front of
    // everything else of the object (00573ce0, 00573d00).
    void Free_v1522() { delete m_04; delete m_20; }
#endif
};

#if EXPANSION
GplAI *FUN_005c4170();
GplAI::Implementation &Instance_005c29d0();
#elif VERSION >= V1_0_0_26
// made on first use
// AT v26 0x006c6558 ?g_v26_006c6558@@3PAVImplementation@GplAI@@A
GplAI::Implementation *g_v26_006c6558;
GplAI::Implementation &Instance_005c29d0();
#endif

#if VERSION < V1_0_0_26
// One operation of a compiled script; src/gpl/GplInterpreter.h has all its fields.
struct GplOp_005bcf90 {
    CYString FUN_005c20a0();
    char m_00[0x20];
    CYString m_20;
};

// FUNCTION 0x005c20a0
CYString GplOp_005bcf90::FUN_005c20a0()
{
    return m_20;
}
#endif

#if VERSION > 8
// AT v1522 0x00564a40 ?FUN_v1522_00564a40@@YAXXZ
void FUN_v1522_00564a40();

#endif
#if VERSION <= 8
// FUNCTION 0x005c20c0
GplAI::Implementation::Implementation()
{
#if VERSION > 8
    FUN_v1522_00564a40();
#endif
    m_04 = new Class_005cc180;
    m_08 = new GplFunctionSet;
    m_0c = new GplSymbols;
    m_10 = new GplTapeStoreContainer;
    m_14 = new GplTapeMachineContainer;
    m_18 = new GplDataInitializationTable;
#if VERSION <= 7
    m_1c = new std::set<Elem_005c2e80>;
#endif
#if VERSION > 8
    m_v1522_28 = 0;
    m_v1522_2c = 0;
    m_v1522_30 = 30;
#endif
#if VERSION >= V1_0_0_26
    m_20 = new Class_005c84e0;
#else
    m_20 = 0;
#endif
    m_38 = 1;
    m_24.FUN_004c7790(gG_006fa894);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c22e0
GplAI::Implementation::~Implementation()
{
    delete m_04;
    delete m_08;
    delete m_0c;
    delete m_10;
    delete m_14;
    delete m_18;
#if VERSION <= 7
    delete m_1c;
#endif
#if VERSION >= V1_0_0_26
    delete m_20;
#endif
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005de7c0
Class_005c5f20 *GplAI::Implementation::FUN_v26_005de7c0(const CYString &name, const CYString &b)
{
    Class_005c5f20 *agent = m_04->FUN_005cc630();
#if VERSION > 8
    try {
#endif
    GplDataSet *data = Instance_005c29d0().m_18->FUN_005d6a10(name);
    if (data == 0)
        throw GplException("couldn't find initialization data");
    CYString type = data->FUN_005d6fb0();
    Elem_v26_005e7800 *proto = Instance_005c29d0().m_18->FUN_v26_005e8470(type);
    if (proto == 0)
        throw GplException("couldn't find prototype data");
    for (Elem_v26_005e7800::Attribs::iterator it = proto->FUN_v26_005e9120(); it != proto->FUN_v26_005e9130(); it++) {
        const CYString &attr = (*it).first;
        CYString text = data->FUN_005d6ea0(attr);
#if VERSION > 8
        int kind = (*it).second.first;
#else
        int kind = (*it).second.m_00;
#endif
        GplType *value = Instance_005c29d0().m_20->FUN_005c8820(kind);
        value->v7(text);
        agent->FUN_005c5590(attr, value);
    }
#if VERSION > 8
    } catch (GplException &e) {
        Trace_005c7230("MakeAgent() couldn't create an agent of type %s: Reason: %s\n", name.data(), e.FUN_005c7860().Data_005c83e0());
        while (Depth_v1522_0040e240() > 0)
            Pop_v1522_00429700();
    }
#endif
    if (agent && b.length() && b.data())
        m_04->FUN_005cc710(agent->FUN_005c5710(), b);
    return agent;
}
#else
// FUNCTION 0x005c2440
Class_005c5f20 *GplAI::Implementation::FUN_005c2440(int a, const CYString &b)
{
    Class_005c5f20 *p = m_04->FUN_005cc630();
    FUN_005bd5b0(p, a);
    if (p) {
        int same = b == CYString("");
        if (!same)
            m_04->FUN_005cc710(p->FUN_005c5710(), b);
    }
    return p;
}

#endif

// FUNCTION 0x005c24d0
int GplAI::Implementation::FUN_005c24d0(int key)
{
    return (int)m_04->FUN_005cc790(key);
}

// FUNCTION 0x005c24e0
int GplAI::Implementation::FUN_005c24e0(int key)
{
    return m_04->FUN_005cc7f0(key);
}

// FUNCTION 0x005c24f0
int GplAI::Implementation::FUN_005c24f0(int key)
{
    return m_04->FUN_005cc880(key);
}

// FUNCTION 0x005c2500
void GplAI::Implementation::FUN_005c2500(int key)
{
}

// FUNCTION 0x005c2510
int GplAI::Implementation::FUN_005c2510()
{
    return m_04->FUN_005ccaa0();
}

// FUNCTION 0x005c2520
void GplAI::Implementation::FUN_005c2520()
{
}

// FUNCTION 0x005c2530
int GplAI::Implementation::FUN_005c2530(int a)
{
    return m_24.FUN_004c7710(a);
}

// FUNCTION 0x005c2540
int GplAI::Implementation::FUN_005c2540(int a)
{
    return m_24.FUN_004c7790(a);
}

#if VERSION > 8
// FUNCTION 0x005c2a20
int GplAI::Implementation::FUN_005c2a20()
{
    return m_38++;
}

// The two resources of the program's data, let go when another comes.
// FUNCTION v1522 0x00573db0
void GplAI::Implementation::FUN_v1522_00573db0(Resource_v1522 *res)
{
    if (m_v1522_28)
        ((Resource_v1522 *)m_v1522_28)->v2();
    m_v1522_28 = (int)res;
}

// FUNCTION v1522 0x00573de0
void GplAI::Implementation::FUN_v1522_00573de0(Resource_v1522 *res)
{
    if (m_v1522_2c)
        ((Resource_v1522 *)m_v1522_2c)->v2();
    m_v1522_2c = (int)res;
}

// (LIKELY this class's: they stand between its functions and nothing calls them)
// FUNCTION v1522 0x00573e10
void GplAI::Implementation::FUN_v1522_00573e10(int a)
{
    m_v1522_40 = true;
    m_v1522_41 = false;
}

// FUNCTION v1522 0x00573e20
void GplAI::Implementation::FUN_v1522_00573e20(int a)
{
    m_v1522_40 = false;
    m_v1522_41 = true;
}

// FUNCTION 0x005c20c0
GplAI::Implementation::Implementation()
{
    m_24.FUN_004c7790(0);
    FUN_v1522_00564a40();
    m_04 = new Class_005cc180;
    m_08 = new GplFunctionSet;
    m_0c = new GplSymbols;
    m_10 = new GplTapeStoreContainer;
    m_14 = new GplTapeMachineContainer;
    m_18 = new GplDataInitializationTable;
    m_v1522_28 = 0;
    m_v1522_2c = 0;
    m_v1522_30 = 30;
    m_20 = new Class_005c84e0;
    m_38 = 1;
    m_24.FUN_004c7790(gG_006fa894);
}

// FUNCTION 0x005c22e0
GplAI::Implementation::~Implementation()
{
    delete m_04;
    delete m_08;
    delete m_0c;
    delete m_10;
    delete m_14;
    delete m_18;
    delete m_20;
}
#endif

// FUNCTION 0x005c2550
#if VERSION > 8
// FUNCTION v1522 0x00574080
#endif
void GplAI::Implementation::FUN_005c2550(int key, CYString s)
{
    if (m_04->FUN_005ccb00(key))
        m_04->FUN_005cc790(key)->FUN_005c5f20(s, gG_006fa894);
}

#if VERSION > 8
// FUNCTION v1522 0x00574100
#else
// FUNCTION 0x005c25d0
#endif
#if VERSION > 8
// FUNCTION v1522 0x00574100
#endif
void GplAI::Implementation::FUN_005c25d0(int key, CYString s, int c)
{
    if (m_04->FUN_005ccb00(key))
        m_04->FUN_005cc790(key)->FUN_005c5fa0(s, c, gG_006fa894);
}

// FUNCTION 0x005c2650
void GplAI::Implementation::FUN_005c2650(int key)
{
#if VERSION > 7
    Class_005c5f20 *f = m_04->FUN_005cc790(key);
    if (f) {
        f->m_28 = 1;
        f->m_31 = 0;
    }
#else
    if (m_04->FUN_005ccb00(key))
        m_04->FUN_005cc790(key)->m_28 = 1;
#endif
}

// FUNCTION 0x005c2680
void GplAI::Implementation::FUN_005c2680(int key)
{
#if VERSION > 7
    Class_005c5f20 *f = m_04->FUN_005cc790(key);
    if (f) {
        f->m_28 = 0;
        f->m_31 = 1;
    }
#else
    if (m_04->FUN_005ccb00(key))
        m_04->FUN_005cc790(key)->m_28 = 0;
#endif
}

#if VERSION > 7
// FUNCTION 0x005c26b0
void GplAI::Implementation::FUN_005c26b0(Class_004c0630 *a)
{
    Block_v1512_00665df0 block(3);
    block.FUN_v1512_00665e20(a);
    a->FUN_004c07a0(m_24.Get());
    m_04->FUN_v1512_006336f0(a);
    a->FUN_004c0750(m_38);
    block.FUN_v1512_00665e60(a);
}

// FUNCTION 0x005c2770
void GplAI::Implementation::FUN_005c2770(Class_004c0d80 *a)
{
#if VERSION > 8
    FUN_005c2920();
#else
    delete m_04;
    m_04 = new Class_005cc180;
    m_38 = 1;
    if (FUN_005c70a0(0x400))
        g_00650f40 &= ~4;
    else
        g_00650f40 |= 4;
#endif
    Block_v1512_00665df0 block;
    block.FUN_v1512_00665ed0(a);
    if (block.m_00 == 1) {
        int v;
        int x;
        a->FUN_004c0e50(&v);
        a->FUN_v26_004cdd00(&x);
        m_24.FUN_004c7790(v);
        m_04->FUN_v1512_006338a0(a);
    } else if (block.m_00 == 2) {
        int v;
        int x;
        a->FUN_004c0e50(&v);
        a->FUN_v26_004cdd00(&x);
        m_04->FUN_v1512_006338a0(a);
        a->FUN_004c0e50(&m_38);
    } else if (block.m_00 == 3) {
        int v;
        a->FUN_004c0e50(&v);
        m_24.FUN_004c7790(v);
        m_04->FUN_v1512_006338a0(a);
        a->FUN_004c0e50(&m_38);
    }
    block.FUN_v1512_00665f10(a);
}

#else
// FUNCTION 0x005c26b0
void GplAI::Implementation::FUN_005c26b0(int *a, int *b)
{
    Archive_0057c620 ar(0);
    ar.FUN_0057c830(3);
    int v = m_24.Get();
    ar.FUN_0057c740(&v);
    m_04->FUN_005ccd90(&ar);
    ar.FUN_0057c740(&m_38);
    ar.FUN_0057c840();
    *a = ar.FUN_0057c880();
    *b = ar.FUN_0057c890();
}

// FUNCTION 0x005c2770
void GplAI::Implementation::FUN_005c2770(int mode)
{
    delete m_04;
    m_04 = new Class_005cc180;
    m_38 = 1;
    if (FUN_005c70a0(0x400))
        g_00650f40 &= ~4;
    else
        g_00650f40 |= 4;
    Archive_0057c620 ar(1);
    ar.FUN_0057c8a0(mode);
    if (ar.FUN_0057c860() == 1) {
        int x;
        ar.FUN_0057c830(1);
        ar.FUN_0057c740(&mode);
        ar.FUN_0057c7b0(&x);
        m_24.FUN_004c7790(mode);
        m_04->FUN_005ccd90(&ar);
    } else if (ar.FUN_0057c860() == 2) {
        int x;
        ar.FUN_0057c830(2);
        ar.FUN_0057c740(&mode);
        ar.FUN_0057c7b0(&x);
        m_04->FUN_005ccd90(&ar);
        ar.FUN_0057c740(&m_38);
    } else if (ar.FUN_0057c860() == 3) {
        ar.FUN_0057c830(3);
        ar.FUN_0057c740(&mode);
        m_24.FUN_004c7790(mode);
        m_04->FUN_005ccd90(&ar);
        ar.FUN_0057c740(&m_38);
    }
    ar.FUN_0057c840();
}

#endif

// FUNCTION 0x005c2920
void GplAI::Implementation::FUN_005c2920()
{
    delete m_04;
    m_04 = new Class_005cc180;
    m_38 = 1;
    if (FUN_005c70a0(0x400))
        g_00650f40 &= ~4;
    else
        g_00650f40 |= 4;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x005c29d0
GplAI::Implementation &Instance_005c29d0()
{
    static GplAI::Implementation manager;
    return manager;
}
#elif EXPANSION
// FUNCTION v107 0x005f0680
GplAI::Implementation &Instance_005c29d0()
{
    return *FUN_005c4170()->m_10;
}
#else
// FUNCTION v26 0x005def10
GplAI::Implementation &Instance_005c29d0()
{
    if (g_v26_006c6558 == 0)
        g_v26_006c6558 = new GplAI::Implementation;
    return *g_v26_006c6558;
}

// FUNCTION v26 0x005def80
void FUN_v26_005def80()
{
    if (g_v26_006c6558)
        delete g_v26_006c6558;
    g_v26_006c6558 = 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005c2a20
int GplAI::Implementation::FUN_005c2a20()
{
    return m_38++;
}
#endif

