// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj539 of the link (config/1.0.0.4/sources.tsv).
#if VERSION > 8
// AT 0x00424bc0 ??1GplString@@UAE@XZ
#endif
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x005e0740 ??0Elem_005e0740@@QAE@XZ
// AT 0x005e0790 ??1Elem_005e0740@@QAE@XZ
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x00532cfe ?assertElement@RWCString@@IBEXI@Z
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005c7810 ??1GplException@@QAE@XZ
// AT 0x005e1590 ??0GplTapeMachine@@QAE@PAVElem_005e0740@@H@Z
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005c7040 ??1?$RWTValDlist@U?$pair@VRWCString@@PAVGplFunction@@@std@@@@QAE@XZ
// AT v26 0x005e3720 ??1?$RWTValDlist@U?$pair@VCYString@@PAVGplFunction@@@std@@@@QAE@XZ
// AT 0x005d4e60 ??0?$RWTValDlist@U?$pair@VRWCString@@PAVGplFunction@@@std@@@@QAE@XZ
// AT v26 0x005fa0d0 ??0?$RWTValDlist@U?$pair@VCYString@@PAVGplFunction@@@std@@@@QAE@XZ
// AT 0x006ffb00 _$S60
// AT 0x006ffb01 _$S71
// AT 0x006ffb14 __Wios_init
// AT 0x0061e480 ??_7GplTapeMachineContainer@@6B@
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e878c _atexit
// AT 0x006fe5a4 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplTapeMachine@@@std@@U_Kfn@?$map@VRWCString@@PAVGplTapeMachine@@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@3@@std@@1PAU_Node@12@A
// AT 0x006ffbc0 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplTapeMachine@@@std@@U_Kfn@?$map@VRWCString@@PAVGplTapeMachine@@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@3@@std@@1IA
// AT 0x005d55c0 ?_Inc@const_iterator@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@PAVGplTapeMachine@@@std@@U_Kfn@?$map@VRWCString@@PAVGplTapeMachine@@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@std@@@3@Vstring_less_ci@@V?$allocator@PAVGplTapeMachine@@@3@@std@@QAEXXZ
// AT 0x006ffbbc ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@J@std@@U_Kfn@?$map@VRWCString@@JVstring_less_ci@@V?$allocator@J@std@@@3@Vstring_less_ci@@V?$allocator@J@3@@std@@1PAU_Node@12@A
// AT 0x006ffbb8 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@J@std@@U_Kfn@?$map@VRWCString@@JVstring_less_ci@@V?$allocator@J@std@@@3@Vstring_less_ci@@V?$allocator@J@3@@std@@1IA
// AT v26 0x005e36e0 ??_G?$pair@VCYString@@PAVGplFunction@@@std@@QAEPAXI@Z
// AT v26 0x005fb870 ??_G?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@QAEPAXI@Z
#if VERSION > 7      // FITTED: the order of the initializers
#include <ctype.h>
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <math.h>        // FITTED: the length of the text in front of <xutility>
#endif
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8      // FITTED: the three headers, whose length gives CYString::operator[] its place among the maps' functions
#include <algorithm>
#include <time.h>
#include <sys/stat.h>
#define CYSTRING_DATA_FIRST
#include "cglib/CYString.h"      // (in front of the library's wrappers: the order of the functions)
#endif
#include <map>
#include <list>
#include <string.h>
#include <vector>
#include <utility>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvdlist.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include "common/nameless.h"
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#if VERSION > 8
#include "gpl/GplTapeMachineContainer_v1522.h"
#endif
#if VERSION > 7      // FITTED: the order of the initializers
#include <windows.h>
#include <complex>
#endif
#if VERSION > 7
// FITTED: 34 numbers more before the guards, as declarations the original's sources have and ours do not (src/common/statics.h); with them
// the guards stand in the original's order.
class UnknownStatics_005d4200 {
    static int s_0, s_1, s_2, s_3, s_4, s_5, s_6, s_7, s_8, s_9,
        s_10, s_11, s_12, s_13, s_14, s_15, s_16, s_17, s_18, s_19,
        s_20, s_21, s_22, s_23, s_24, s_25, s_26, s_27, s_28, s_29,
        s_30, s_31, s_32, s_33;
};
#endif

typedef std::map<CYString, long, string_less_ci> NameMap_005d4d90;
#if VERSION > 7
#define mG_006ffb98 mBX_v1512_00721a90    // (its name gives its place in .bss)
#endif

class GplTapeMachine;

void __cdecl FUN_005c7230(const char *fmt, ...);

class Elem_005e0740 {
public:
    Elem_005e0740();
    ~Elem_005e0740();
#if VERSION >= V1_0_0_26
    char m_00[0x24];
#else
    char m_00[0x28];
#endif
};

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
#if VERSION >= V1_0_0_26
// A statement's head: what it does, and to which name.
class Class_005dc6c0 {
public:
    int FUN_005dcd90();
#if VERSION > 8
    const CYString &FUN_v1522_00592e60();
#define FUN_005dcdf0 FUN_v1522_00592e60
#else
    CYString FUN_005dcdf0();
#endif
    int m_00;
    int m_04;
    CYString m_08;              // the name
};
class Operand_005dd500 {
public:
    int FUN_005dc5d0();
};
#endif

// A script statement record.
class GTS_Frame {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
    Class_005dc6c0 *FUN_005dd730() { return (Class_005dc6c0 *)((char *)this + 0x64); }
#else
    Class_005dc6c0 *FUN_005dd730();
#endif
    Operand_005dd500 *FUN_005dd500(int i);
#endif
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
#if VERSION > 8
    char m_04[0x90];
#elif VERSION >= V1_0_0_26
    char m_04[0x88];
#else
    char m_04[0x68];
#endif
};

// One script: its statements.
class GplTapeStore {
public:
    GplTapeStore();
    virtual ~GplTapeStore();
    GTS_Frame &operator[](int i) { return m_04[i]; }
    int Count() const { return m_04.entries(); }
#if VERSION > 8
    // FUNCTION v1522 0x005899a0
    RWTValOrderedVector<GTS_Frame>::iterator Begin() { return m_04.begin(); }
    // FUNCTION v1522 0x005899d0
    RWTValOrderedVector<GTS_Frame>::iterator End() { return m_04.end(); }
#endif
    RWTValOrderedVector<GTS_Frame> m_04;
};
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
typedef RWTValMap<CYString, GplTapeMachine *, string_less_ci> ObjMap_005d4410;
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
// The class that owns the loaded functions (named after its constructor).
class GplTapeMachineContainer : public ObjMap_005d4410 {
public:
    GplTapeMachineContainer();
    virtual ~GplTapeMachineContainer();
    void FUN_005d4a20();
#if VERSION > 8       // (written out: the program has no copy of it)
#define Add insert
#else
    void Add(const CYString &name, GplTapeMachine *const &obj) { insert(name, obj); }
#endif
    void FUN_005d4770(class GplTapeStoreContainer *src);
    Elem_005e0740 *m_14;
    int m_18;
    int m_1c;
};
#endif

// Types of the script engine named by their first function (not identified yet).
class Value_005c9d10 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
#if VERSION > 7
    virtual void v1512_24();
#endif
    virtual int *v9();
};
#if VERSION >= V1_0_0_26
// The values are pooled: a factory held by the game makes them.
class Class_005c84e0 {
public:
    Value_005c9d10 *FUN_v26_005e5f90(int type);
};
#else
Value_005c9d10 *__cdecl FUN_005c9d10(int *kind);
#endif

class Res_005cb2f0 {
public:
    void FUN_005d1e00(Value_005c9d10 **out);
#if VERSION > 8
    CYString m_00;
#endif
};

class GplTapeStore;
class Holder_005da510 {
public:
    int FUN_005da510();
};
class Holder_005d96c0 {
public:
    Holder_005da510 *FUN_005d96c0(CYString *name);
};

class Table_005cb4b0 {
public:
    void FUN_005cb3b0(CYString *name, void (__cdecl *cb)(), int a, GplTapeMachine *b, GplTapeStore *c);
    bool FUN_005cb4b0(const CYString &name);
    Res_005cb2f0 *FUN_005cb2f0(const CYString &name);
};

#if VERSION >= V1_0_0_26
class Fields_005e8470 {
public:
    void FUN_v26_005e9140(const CYString &name, int kind, const CYString &value);
};
class Kinds_005e8470 {
public:
    void FUN_v26_005e7ee0(const CYString &name);
    Fields_005e8470 *FUN_v26_005e8470(const CYString &name);
};
#endif

#if VERSION > 8
// FITTED: a template with dllimport members, so that the four getters leave no copy (the program has none of its own for them).
template <class T> class Registry_v1522 {
public:
    int m_00;
    int m_04;
    __declspec(dllimport) __forceinline Table_005cb4b0 *&GetTable() { return m_08; }
    __declspec(dllimport) __forceinline Holder_005d96c0 *&GetHolder() { return m_0c; }
    Table_005cb4b0 *m_08;
    Holder_005d96c0 *m_0c;
    __declspec(dllimport) __forceinline Kinds_005e8470 *&GetKinds() { return v26_18; }
    char v26_10[0x8];
    Kinds_005e8470 *v26_18;
    __declspec(dllimport) __forceinline Class_005c84e0 *const &Factory() const { return v26_20; }
    Class_005c84e0 *v26_20;
};
class Registry_005c29d0 : public Registry_v1522<int> {
};
#else
class Registry_005c29d0 {
public:
    int m_00;
    int m_04;
    Table_005cb4b0 *&GetTable() { return m_08; }
    Holder_005d96c0 *&GetHolder() { return m_0c; }
    Table_005cb4b0 *m_08;
    Holder_005d96c0 *m_0c;
#if VERSION >= V1_0_0_26
    Kinds_005e8470 *&GetKinds() { return v26_18; }
    char v26_10[0x8];
    Kinds_005e8470 *v26_18;
#if VERSION <= 7
    int v26_1c;
#endif
#if VERSION > 8
    Class_005c84e0 *const &Factory() const { return v26_20; }
#endif
    Class_005c84e0 *v26_20;
#endif
};
#endif
Registry_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define FUN_005c9d10(type) (FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type))
#else
inline Value_005c9d10 *FUN_005c9d10(int type) { return FUN_005c29d0()->v26_20->FUN_v26_005e5f90(type); }
#endif
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
class GplFunction {
public:
    void FUN_005d2fb0(const CYString &name);
};
#endif

class Sink_005e0d80 {
public:
    void FUN_005e0d80(int a, Value_005c9d10 *v);
};

// An error report of the script engine (written in src/gpl/GplException.cpp).
#if VERSION > 8
// The error's text, for the traces.
class GplString {
public:
    virtual ~GplString();
    const char *Data_005c83e0();
    int m_04;
    CYString m_08;
};
// AT v1522 0x00579210 ?FUN_005c7860@GplException@@QAE?AVGplString@@XZ
#endif
class GplException {
public:
    GplException(const char *fmt, ...);
    ~GplException();
#if VERSION > 8
    GplString FUN_005c7860();
#endif
#if VERSION >= V1_0_0_26
    char m_00[28];
#else
    char m_00[12];
#endif
};

struct Const_0053be00 {
    int m_00;
    int m_04;
};
class Table_0053be00 {
public:
    Const_0053be00 *FUN_0053be00(const char *name);
};
extern Table_0053be00 *gG_006fa8b4;
int *__cdecl FUN_0053a5d0(CYString *name);
void __cdecl FUN_005c7260(const char *fmt, ...);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern unsigned g_00650f40;
void FUN_005d4a90();
#if VERSION > 8
#define FUN_005e87cd(buf, ...) sprintf_s(buf, sizeof(buf), __VA_ARGS__)
#else
char gC_006ffb18[128];
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
typedef std::pair<CYString, GplFunction *> Pair_006ffba8;
#endif

typedef RWTValMap<CYString, GplTapeStore *, string_less_ci> ScriptMap_005ba6f0;

// The table of the scripts by name.
class GplTapeStoreContainer {
public:
    virtual ~GplTapeStoreContainer();
    ScriptMap_005ba6f0 m_04;
};

class GplTapeMachine {
public:
    GplTapeMachine(Elem_005e0740 *base, int count);
    virtual ~GplTapeMachine();
    void FUN_005e1730();
    unsigned FUN_005e15e0(GplTapeStore *s);
    char m_04[0xc];
};

int gB_006ffbb4;
int __cdecl FUN_005c8ae0(int x);
#if VERSION > 8
void __cdecl FUN_v1522_00567bf0();
#define FUN_005bcf90 FUN_v1522_00567bf0        // the interpreter of this version
#else
void __cdecl FUN_005bcf90();
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
typedef std::pair<Sink_005e0d80 *, int> Use_005d4ca0;
typedef std::pair<CYString, Use_005d4ca0> Entry_005d4ca0;
#endif

#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
typedef RWTValDlist<Pair_006ffba8> List_005c7040;
#endif

// The names waiting to be resolved, and the named numbers: static members (each class has
// its own flag byte for their destructors).
class Class_005d4a90 {
public:
    static List_005c7040 mR_006ffba8;
    static RWTValDlist<Entry_005d4ca0> mI_006ffb08;
};

class Class_005d4d70 {
public:
    static NameMap_005d4d90 mG_006ffb98;
};

// Asks for the list's constructor before the two static members below, so that they share one flag byte (FITTED: what asked
// for it is not known; nothing calls this and nothing is written for it).
#if VERSION <= 8       // (1.5.2.28: src/gpl/GplTapeMachineContainer_v1522.h)
inline void Unused_005c7040() { List_005c7040 list; }
#endif
List_005c7040 Class_005d4a90::mR_006ffba8;
RWTValDlist<Entry_005d4ca0> Class_005d4a90::mI_006ffb08;
NameMap_005d4d90 Class_005d4d70::mG_006ffb98;

// FUNCTION 0x005d4410
GplTapeMachineContainer::GplTapeMachineContainer() : m_14(0), m_18(0), m_1c(0)
{
}

// FUNCTION 0x005d44c0
GplTapeMachineContainer::~GplTapeMachineContainer()
{
    for (ObjMap_005d4410::iterator it = begin(); it != end(); it++)
        delete (*it).second;
    delete [] m_14;
}

#if VERSION >= V1_0_0_26
void FUNP_v26_005f9b10(const CYString &name, GplTapeStore *script);

// FUNCTION 0x005d4770
void GplTapeMachineContainer::FUN_005d4770(GplTapeStoreContainer *src)
{
    Class_005d4a90::mR_006ffba8.clear();
    Class_005d4a90::mI_006ffb08.clear();
    int total = 0;
#if VERSION > 8
    unsigned errors = 0;
#endif
    ScriptMap_005ba6f0::iterator it;
    for (it = src->m_04.begin(); it != src->m_04.end(); it++) {
        GplTapeStore *script = (*it).second;
#if VERSION > 8
        if ((*script)[0].FUN_005dd730()->FUN_005dcd90() == 0x1c || (*script)[1].FUN_005dd730()->FUN_005dcdf0()[0].wide == '#')
#else
        if ((*script)[0].FUN_005dd730()->FUN_005dcd90() == 0x1c || (*script)[1].FUN_005dd730()->FUN_005dcdf0().at(0) == '#')
#endif
            total += (*it).second->Count();
    }
    m_18 = total;
    m_14 = new Elem_005e0740[total];
#if VERSION > 8
    errors = 0;
#else
    unsigned errors = 0;
#endif
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    for (it = src->m_04.begin(); it != src->m_04.end(); ++it) {         // (one inline call less: SP4 has to expand the last clear())
#else
    for (it = src->m_04.begin(); it != src->m_04.end(); it++) {
#endif
        GplTapeStore *script = (*it).second;
#if VERSION > 8
        if (!((*script)[0].FUN_005dd730()->FUN_005dcd90() == 0x1c || (*script)[1].FUN_005dd730()->FUN_005dcdf0()[0].wide == '#')) {
#else
        if (!((*script)[0].FUN_005dd730()->FUN_005dcd90() == 0x1c || (*script)[1].FUN_005dd730()->FUN_005dcdf0().at(0) == '#')) {
#endif
            FUNP_v26_005f9b10((*it).first, (*it).second);
        } else {
            gB_006ffbb4++;
#if VERSION > 8
            GplTapeMachine *obj = new GplTapeMachine(m_14 + m_1c, (const int &)(*it).second->m_04.entries());          // FITTED: the cast; it gives the number a place of its own
#else
            GplTapeMachine *obj = new GplTapeMachine(m_14 + m_1c, (*it).second->m_04.entries());
#endif
            m_1c += (*it).second->m_04.entries();
            errors |= obj->FUN_005e15e0((*it).second);
            Add((*it).first, obj);
            int v = FUN_005c8ae0(FUN_005c29d0()->GetHolder()->FUN_005d96c0((CYString *)&(*it).first)->FUN_005da510());
#if VERSION > 8
            if ((*it).first[0].wide == '#')
#else
            if ((*it).first.at(0) == '#')
#endif
                FUN_005c29d0()->GetTable()->FUN_005cb3b0((CYString *)&(*it).first, 0, v, obj, (*it).second);
            else
                FUN_005c29d0()->GetTable()->FUN_005cb3b0((CYString *)&(*it).first, FUN_005bcf90, v, obj, (*it).second);
        }
    }
    FUN_005d4a90();
    if (errors != 0 || (g_00650f40 & 0x20) != 0)
        FUN_005c7260("There were errors loading GPL");
    Class_005d4a90::mR_006ffba8.clear();
    Class_005d4a90::mI_006ffb08.clear();
}

// FUNCTION v26 0x005f9b10
void FUNP_v26_005f9b10(const CYString &name, GplTapeStore *script)
{
#if VERSION > 7
#define empty gAL_v1512_00721a80    // (its name gives its place in .bss)
#endif
    static CYString empty;
#if VERSION > 8
    try {
#endif
    Fields_005e8470 *fields = FUN_005c29d0()->GetKinds()->FUN_v26_005e8470(name);
    if (fields == 0) {
        FUN_005c29d0()->GetKinds()->FUN_v26_005e7ee0(name);
        fields = FUN_005c29d0()->GetKinds()->FUN_v26_005e8470(name);
    }
#if VERSION > 8
        for (RWTValOrderedVector<GTS_Frame>::iterator it = script->Begin(); it != script->End(); it++) {
            GTS_Frame &frame = *it;
            Class_005dc6c0 *head = frame.FUN_005dd730();
            Operand_005dd500 *arg = frame.FUN_005dd500(0);
            const CYString &field = head->FUN_005dcdf0();
            if (head->FUN_005dcd90() == 0x1b)
                fields->FUN_v26_005e9140(field, FUN_005c8ae0(arg->FUN_005dc5d0()), empty);
        }
    } catch (GplException &e) {
        FUN_005c7230("Prototype %s :\n", e.FUN_005c7860().Data_005c83e0());
    }
#else
    for (RWTValOrderedVector<GTS_Frame>::iterator it = script->m_04.begin(); it != script->m_04.end(); it++) {
        Class_005dc6c0 *head = (*it).FUN_005dd730();
        Operand_005dd500 *arg = (*it).FUN_005dd500(0);
        CYString field = head->FUN_005dcdf0();
        if (head->FUN_005dcd90() == 0x1b)
            fields->FUN_v26_005e9140(field, FUN_005c8ae0(arg->FUN_005dc5d0()), empty);
    }
    GplException err("");
    // Two compiled-out blocks, as in 005d4a90.
    if (0) {
        CYString a("");
        FUN_005c7230("%s", (const char *)a);
    }
    if (0) {
        CYString b("");
        FUN_005c7230("%s", (const char *)b);
    }
#endif
}
#else
// FUNCTION 0x005d4770
void GplTapeMachineContainer::FUN_005d4770(GplTapeStoreContainer *src)
{
    int total = 0;
    ScriptMap_005ba6f0::iterator it;
    for (it = src->m_04.begin(); it != src->m_04.end(); ++it)
        total += (*it).second->Count();
    m_18 = total;
    m_14 = new Elem_005e0740[total];
    unsigned errors = 0;
    for (it = src->m_04.begin(); it != src->m_04.end(); ++it) {
        gB_006ffbb4++;
        GplTapeMachine *obj = new GplTapeMachine(m_14 + m_1c, (*it).second->Count());
        m_1c += (*it).second->Count();
        errors |= obj->FUN_005e15e0((*it).second);
        Add((*it).first, obj);
        int v = FUN_005c8ae0(FUN_005c29d0()->GetHolder()->FUN_005d96c0((CYString *)&(*it).first)->FUN_005da510());
        const CYString &key = (*it).first;
        if (key[0u] == '#')
            FUN_005c29d0()->GetTable()->FUN_005cb3b0((CYString *)&(*it).first, 0, v, obj, (*it).second);
        else
            FUN_005c29d0()->GetTable()->FUN_005cb3b0((CYString *)&(*it).first, FUN_005bcf90, v, obj, (*it).second);
    }
    FUN_005d4a90();
    if (errors != 0 || (g_00650f40 & 0x20) != 0)
        FUN_005c7260("There were errors loading GPL");
}
#endif

// FUNCTION 0x005d4a20
void GplTapeMachineContainer::FUN_005d4a20()
{
#if VERSION > 8
    ObjMap_005d4410::iterator it;
    it = begin();
    for (; it != end(); it++) {
#else
    for (ObjMap_005d4410::iterator it = begin(); it != end(); it++) {
#endif
        FUN_005c7230("\n**********************************************\n");
        (*it).second->FUN_005e1730();
    }
}

// FUNCTION 0x005d4a90
void FUN_005d4a90()
{
#if VERSION > 8
    static char gC_006ffb18[0x400];       // (of this function: its place in .bss)
#endif
    g_00650f40 &= ~1;
#if VERSION > 8
#if VERSION > 8
    for (std::list<Pair_006ffba8>::reverse_iterator it = Class_005d4a90::mR_006ffba8.std().rbegin(); it != Class_005d4a90::mR_006ffba8.std().rend(); it++) {
#else
    for (std::list<Pair_006ffba8>::reverse_iterator it = Class_005d4a90::mR_006ffba8.std().rbegin(); it != Class_005d4a90::mR_006ffba8.std().rend(); ++it) {
#endif
        CYString *name = &(*it).first;
        GplFunction *obj = (*it).second;
#else
    for (std::list<Pair_006ffba8>::reverse_iterator it(Class_005d4a90::mR_006ffba8.end()); it != std::list<Pair_006ffba8>::reverse_iterator(Class_005d4a90::mR_006ffba8.begin()); ++it) {
        GplFunction *obj = (*it).second;
        CYString *name = &(*it).first;
#endif
        if (FUN_005c29d0()->GetTable()->FUN_005cb4b0(*name)) {
            obj->FUN_005d2fb0(*name);
        } else {
            g_00650f40 |= 0x20;
            FUN_005c7260("Error: Function $%s() not found", (const char *)*name);
        }
    }
#if VERSION > 8
    int count = 0;
    for (std::list<Entry_005d4ca0>::reverse_iterator it2 = Class_005d4a90::mI_006ffb08.std().rbegin(); it2 != Class_005d4a90::mI_006ffb08.std().rend(); it2++, count++) {
#else
    for (std::list<Entry_005d4ca0>::reverse_iterator it2 = Class_005d4a90::mI_006ffb08.std().rbegin(); it2 != Class_005d4a90::mI_006ffb08.std().rend(); ++it2) {
#endif
#if VERSION > 8
        CYString *name = &(*it2).first;
        Sink_005e0d80 *sink = (*it2).second.first;
        int b = (*it2).second.second;
#else
        Sink_005e0d80 *sink = (*it2).second.first;
        int b = (*it2).second.second;
        CYString *name = &(*it2).first;
#endif
        Value_005c9d10 *val = 0;
        Res_005cb2f0 *res = FUN_005c29d0()->GetTable()->FUN_005cb2f0(*name);
        CYString expr(*name);
#if VERSION >= V1_0_0_26
        expr.remove(0, 1);
#else
        expr = expr.remove(0, 1);
#endif
        if (res != 0) {
#if VERSION > 8
            try {
                res->FUN_005d1e00(&val);
                sink->FUN_005e0d80(b, val);
            } catch (GplException &e) {
                FUN_005e87cd(gC_006ffb18, "#%s error: \n%s", res->m_00.data(), e.FUN_005c7860().Data_005c83e0());
                FUN_005c7260(gC_006ffb18);
            }
#else
            res->FUN_005d1e00(&val);
            sink->FUN_005e0d80(b, val);
            GplException err("");
            // Two compiled-out blocks: the original's unwind table has two states with no action under err
            // (as in 005e15e0). What they held is a guess.
            if (0) {
                CYString a("");
                FUN_005c7230("%s", (const char *)a);
            }
            if (0) {
                CYString b2("");
                FUN_005c7230("%s", (const char *)b2);
            }
#endif
        } else {
            int *p = FUN_0053a5d0(&expr);
            if (p != 0) {
#if VERSION >= V1_0_0_26
                val = FUN_005c9d10(1);
#else
                int one = 1;
                val = FUN_005c9d10(&one);
#endif
                int v = *p;
                *val->v9() = v;
                sink->FUN_005e0d80(b, val);
            } else {
#if VERSION >= V1_0_0_26
                Const_0053be00 *c;
                if (gG_006fa8b4 != 0 && (c = gG_006fa8b4->FUN_0053be00(expr)) != 0) {
#else
                Const_0053be00 *c = gG_006fa8b4->FUN_0053be00(expr);
                if (c != 0) {
#endif
#if VERSION >= V1_0_0_26
                    val = FUN_005c9d10(1);
#else
                    int one = 1;
                    val = FUN_005c9d10(&one);
#endif
                    int v = c->m_04;
                    *val->v9() = v;
                    sink->FUN_005e0d80(b, val);
                } else {
                    FUN_005e87cd(gC_006ffb18, "expression %s error: not found\n", (const char *)expr);
                    FUN_005c7260(gC_006ffb18);
                }
            }
        }
    }
}

// FUNCTION 0x005d4ca0
void FUN_005d4ca0(const CYString &name, Sink_005e0d80 *a, int b)
{
    Class_005d4a90::mI_006ffb08.append(Entry_005d4ca0(name, Use_005d4ca0(a, b)));
}

// FUNCTION 0x005d4d70
void FUN_005d4d70(const CYString &name, int value)
{
    Class_005d4d70::mG_006ffb98[name] = value;
}

// FUNCTION 0x005d4d90
int FUN_005d4d90(const CYString &name)
{
#if VERSION > 8
    if (Class_005d4d70::mG_006ffb98.find(name) != Class_005d4d70::mG_006ffb98.end())
#else
    NameMap_005d4d90::iterator end = Class_005d4d70::mG_006ffb98.end();
    NameMap_005d4d90::iterator it = Class_005d4d70::mG_006ffb98.find(name);
    if (it != end)
#endif
        return Class_005d4d70::mG_006ffb98[name];
    return 0x26;
}

#if VERSION >= V1_0_0_26
// AT v26 0x005fa040 ??A?$RW_VBase@V?$vector@VGTS_Frame@@V?$allocator@VGTS_Frame@@@std@@@std@@V?$RWTValOrderedVector@VGTS_Frame@@@@@@QAEAAVGTS_Frame@@I@Z
// AT v26 0x005fa100 ?begin@?$RW_VBase@V?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@V?$RWTValDlist@U?$pair@VCYString@@PAVGplFunction@@@std@@@@@@QAE?AViterator@?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@XZ
// AT v26 0x005fa110 ?end@?$RW_VBase@V?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@V?$RWTValDlist@U?$pair@VCYString@@PAVGplFunction@@@std@@@@@@QAE?AViterator@?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@XZ
// AT v26 0x005fa400 ?erase@?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@QAE?AViterator@12@V312@0@Z
// AT v26 0x005fa460 ?begin@?$RW_VBase@V?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@V?$RWTValDlist@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@@@@QAE?AViterator@?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@XZ
// AT v26 0x005fa470 ?end@?$RW_VBase@V?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@V?$RWTValDlist@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@@@@QAE?AViterator@?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@XZ
// AT v26 0x005fa480 ?erase@?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@QAE?AViterator@12@V312@0@Z
// AT v26 0x005e25f0 ??Eiterator@?$list@U?$pair@VCYString@@PAVGplFunction@@@std@@V?$allocator@U?$pair@VCYString@@PAVGplFunction@@@std@@@2@@std@@QAE?AV012@H@Z
// AT v26 0x005fa970 ??Eiterator@?$list@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@V?$allocator@U?$pair@VCYString@@U?$pair@PAVSink_005e0d80@@H@std@@@std@@@2@@std@@QAE?AV012@H@Z
#endif
// AT v1522 0x007e2c30 ?gAL_v1512_00721a80@?1??FUNP_v26_005f9b10@@YAXABVCYString@@PAVGplTapeStore@@@Z@4V2@A
// INLINE v1522 0x005899a0 ?Begin@GplTapeStore@@QAE?AV?$_Vector_iterator@VGTS_Frame@@V?$allocator@VGTS_Frame@@@std@@@std@@XZ
// INLINE v1522 0x005899d0 ?End@GplTapeStore@@QAE?AV?$_Vector_iterator@VGTS_Frame@@V?$allocator@VGTS_Frame@@@std@@@std@@XZ
// AT v1522 0x007e2830 ?gC_006ffb18@?1??FUN_005d4a90@@YAXXZ@4PADA

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
#endif
