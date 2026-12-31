// The classes of src/gpl/GplInterpreter.cpp: the script interpreter's values, tables and operations, then the profiler's tables.
// FITTED: this order of the classes puts the template members in the original's order. GplTapeStore::Count does it too: it
// is the member GplTapeStoreContainer.cpp and GplTapeMachineContainer.cpp ask for the number of statements. The accessors' names are made up.
#ifndef OBJ_005BCDC0_H
#define OBJ_005BCDC0_H
#include "common/version.h"

// A stack entry of the profiler: only its name (offset 8) is used here.
struct Frame_005bdc00 {
    char m_00[8];
    CYString *m_08;
};

#if VERSION <= 8            // (2018: in front of Tail_v1522)
struct Rec_005be1e0 {
    Rec_005be1e0() : a(0), b(1), c(0) {}
    CYString FUN_00404380() { return s; }
    CYString s;
    int a;
    int b;
    int c;
};
#endif

// ---- The script interpreter's values and operation records ----

class GplException {
public:
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

#if VERSION > 8
struct Rec_005be1e0 {
    Rec_005be1e0(const Rec_005be1e0 &o) : s(o.s), a(o.a), b(o.b), c(o.c) {}
    Rec_005be1e0();
    CYString FUN_00404380();
    CYString s;
    int a;
    int b;
    int c;
};
#if BUILD_OF_9 == 1
// FITTED: which headers stand here. That about 30,000 of the front end's output does is MEASURED (ROOT/build/auxsweep.py's numbers): the record's constructor (0054acd0) is
// written in front of the containers' two _Kfn (0054ad00, 0054ad10), Head behind them, and the breakpoint maps' copies (0054add0 to 0054adf0) between Arguments and Code.
#include "rw/wstring.h"
// (FITTED: nothing calls it and it leaves no copy. ~RWTValOrderedVector, which the compiler makes, is numbered behind the first function that needs it, and 0054f5f0 stands in front of
// the maps' two _Tree_ptr, 0054f630 and 0054f660; the frames' begin() in front of it keeps their members in front of this vector's. Which function of the authors did it: NOT KNOWN)
class GTS_Frame;
class GplType;
inline void Ask_v1524(RWTValOrderedVector<GTS_Frame> *p) { p->begin(); RWTValOrderedVector<GplType **> v; }
#include "rw/re.h"
#include "gpl/GplInterpreter_frame_v1522.h"      // (Head between the record and Tail_v1522: 0054acd0, 0054ad20, 0054ad30)
#endif
// (FITTED: a class of its own with its own assignment: the copies of a vector of functions walk by an address inside it. What it is: NOT KNOWN)
struct Tail_v1522 {
    Tail_v1522 &operator=(const Tail_v1522 &o)
    {
        m_00 = o.m_00;
        m_04 = o.m_04;
        m_08 = o.m_08;
        m_0c = o.m_0c;
        return *this;
    }
    int m_00, m_04, m_08, m_0c;
};
inline CYString Rec_005be1e0::FUN_00404380() { return s; }
inline Rec_005be1e0::Rec_005be1e0() : a(0), b(1), c(0) {}
#endif
struct GplOp_005bcf90;
class GplType;
class Class_Fix_004e3d20;
class GplAgentRef;
class GplFunction;

#if VERSION > 8
// The numbers of the attributes that a unit has.
class Tags_v1522 {
public:
    bool FUN_v1522_0043ceb0(unsigned long id);
    int m_00;
};
#endif
// The unit an agent stands for (the game object's own virtual table).
class GplUnit_005c56d0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69();
    virtual void V70(); virtual void V71();
    virtual void V72(unsigned long id, int v);
    int FUN_00541860(int tag, int n);
#if VERSION > 8
    Tags_v1522 m_04;
#endif
};

class GplAgentRef {
public:
    GplUnit_005c56d0 *FUN_005c50f0();
#if VERSION > 8
    int FUN_005c4a30();
#endif
};

// The pending-argument list of a function value.
class GplArgsList_005cfa60 {
public:
    void FUN_005cfa60(std::vector<GplType **> *a);
    char m_00[0x20];
};

#if VERSION < V1_0_0_26
// The script function value (only what the interpreter touches).
class GplFunction {
public:
    void FUN_005d2d10();
    void FUN_005d2fb0(const CYString &s);
    char m_00[0x10];
    GplArgsList_005cfa60 m_10;
};
#endif

class Arg_0057c800;

// The script values' common base.
class GplCoord;
class GplFloat;
class GplList;
class GplString;
class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
#if VERSION > 8
    GplType &operator=(const GplType &o);
#endif
#if VERSION > 8
    virtual void v1(void *op, int code) = 0;      // (its slot in 0074e64c is _purecall)
#else
    virtual void v1(void *op, int code);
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
    virtual char *v10();
    virtual CYString *v11();
    virtual RWTPtrDlist<GplType> *v12();
    virtual Class_Fix_004e3d20 *v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual GplString &v17();
    virtual GplList &v18();
    virtual GplFloat &v19();
    virtual GplFunction *v20();
    virtual GplCoord &v21();
    virtual GplAgentRef *v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual float v26();
    int FUN_005c41c0();
#if VERSION > 8
    __declspec(dllimport) __forceinline int Type() { return m_04; }          // (FITTED: no copy)
#else
    int Type() { return m_04; }
#endif
    void SetInt(int n) { *v9() = n; }
    void SetText(const CYString &s) { *v11() = s; }
    int m_04;
};

typedef std::vector<GplType **> GplArgs;

#if VERSION >= V1_0_0_26
// The script's list value, as a class that holds its list (FITTED: the guards' numbers show that the list class is complete before
// the first static in 1.0.0.26; in 1.0.0.4 it is so only from FUN_005bcf90 on).
class GplList_v26 {
public:
    RWTPtrDlist<GplType> m_00;
};
#endif

#if VERSION >= V1_0_0_26
// The script function value; a call works on its own copy, made with the arguments.
#if VERSION > 8
// (0055ea40 is its Factory(): in front of the list's functions; the name is the one that the finished files have for it)
#define Class_005c24d0 Class_005c29d0
class Table_005cb2f0;
class GplTapeMachine;
class GplTapeStore;
class GplTapeStoreContainer;
class GplTapeMachineContainer;
class Protos_005d6a10;
class Class_005c84e0;
class Class_005c24d0 {
public:
    char m_00[8];
    Table_005cb2f0 *m_08;
    char m_0c[4];
    GplTapeStoreContainer *m_10;
    GplTapeMachineContainer *m_14;
    Protos_005d6a10 *m_18;
    Class_005c84e0 *m_20;
    Class_005c84e0 *&Factory() { return m_20; }
};
// (in front of the lists of values: the program has the frames' vector in front of theirs, wave after wave)
class Vec_005bb3a0 : public RWTValOrderedVector<GTS_Frame> {
public:
    void FUN_005bb3a0(int i);
    GTS_Frame &At(int i) { FUN_005bb3a0(i); return std()[i]; }
};
class GplTapeStore {
public:
    GplTapeStore();
    virtual ~GplTapeStore();
    Vec_005bb3a0 m_04;
    // (Count by length() and the const operator[]: the frames' five functions from 0055f740 to 0055f7c0 stand in this order)
    int Count() const { return m_04.length(); }
    GTS_Frame &operator[](int i) { return m_04[i]; }
    const GTS_Frame &operator[](int i) const { return m_04[i]; }
    // (nothing here calls these two: what they ask of the vector puts its begin() and the iterator's += in the program's order; FITTED)
    RWTValOrderedVector<GTS_Frame>::iterator Begin() { return m_04.begin(); }
    GTS_Frame &Last() { return m_04.std().back(); }
};
#include "gpl/GplInterpreter_list_v1522.h"
#elif VERSION > 7
#include "common/gpllist_v1512.h"
#else
class List_005cf540 {
public:
    ~List_005cf540();
    char m_00[0x24];
};
#endif
class GplFunction : public GplType {
public:
    GplFunction(GplFunction *f, GplArgs *args);
#if VERSION > 8
    GplFunction(const GplFunction &o);       // not in the class: the program has it at 005929a0, in the object of src/gpl/GplFunction.cpp
#endif
    // FUNCTION 0x005cafb0
    virtual ~GplFunction() {}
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
    // FUNCTION 0x005cb000
    virtual GplFunction *v20() { return this; }
#if VERSION > 8
    bool Named_v1522() const { return m_08 != 0; }
    int Number_v1522() const { return m_08; }     // (the program has this copy, 0055eaa0, beside Id's of an earlier object)
    List_005cf540 &Arguments() { return m_10; }
#elif VERSION > 7
    // The forms below are FITTED: for the place of the deleting destructor, which stands two templates further: an inline member here, nobody's in this file
    List_005cf540 &Arguments() { return m_10; }
    int Id() const { return m_08; }
#endif
    void FUN_005d2d10();
    void FUN_005d2fb0(const CYString &s);
    int m_08;
    int m_0c;
    List_005cf540 m_10;
#if VERSION > 8
    Tail_v1522 m_44;             // (its assignment is the copy at 0055ea10)
    bool m_54;
#else
    char m_34[0x14];
#endif
};
#if VERSION > 8
inline List_005cf540::~List_005cf540() {}
#endif
#endif

// The registry of attribute values of an agent (GplAgent.cpp declares the same class).
class Item_005cc630 {
public:
    void FUN_005c5590(const CYString &name, GplType *d);
    GplType *FUN_005c5790(const CYString &key);
};
extern "C" int __cdecl FUN_005e8975(int c);
extern "C" int __cdecl FUN_005e9c27(const char *s);
int *__cdecl FUN_0053a5d0(CYString *name);

// A fixed-point number and the value cell that takes it.
struct Fixed_004c8a99 {
    Fixed_004c8a99() {}
    Fixed_004c8a99(int x) : v(x) {}
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};
Fixed_004c8a99 FUN_004c8ad0(const RWCString &s);
class Class_Fix_004e3d20 {
public:
    void FUN_004e3d20(const Fixed_004c8a99 &v);
};

// The dispatcher of the engine's tables.
class Table_005cb2f0 {
public:
    int FUN_005cb350(int a);
};

// The compiled script of one function: its operations and their number (GplTapeMachineContainer.cpp has its constructor).
class GplTapeMachine {
public:
    virtual ~GplTapeMachine();
#if VERSION > 8
    GplOp_005bcf90 *End();
#else
    int Count() const { return m_08; }
#endif
    GplOp_005bcf90 *m_04;
    int m_08;
};

// A record of the statement lists (GplTapeStoreContainer.cpp declares the same classes).
class Class_005dc6c0 {
public:
#if VERSION > 8
    const CYString &FUN_005dcdf0();
#else
    CYString FUN_005dcdf0();
#endif
#if VERSION > 8
    int FUN_005dcdb0();
    void FUN_005dcdc0(int v);
    int FUN_005dcdd0();
    const CYString &FUN_v1522_00592e60();
#endif
    CYString m_00;
};
#if VERSION <= 8            // (2018: in front, below Frame_005bdc00)
class GTS_Frame {
public:
    GTS_Frame();
    GTS_Frame(const GTS_Frame &o);
    virtual ~GTS_Frame();
    Class_005dc6c0 *FUN_005dd730();
#if VERSION > 8
    class GTS_OperandNode *FUN_005dd500(int i);
    Class_005dc6c0 *Head() { return (Class_005dc6c0 *)(m_04 + 0x60); }
#endif
#if VERSION > 8
    char m_04[0x90];
#elif VERSION >= V1_0_0_26
    char m_04[0x88];
#else
    char m_04[0x68];
#endif
};
#endif
#if VERSION <= 8            // (2018: in front of the list)
#if VERSION >= V1_0_0_26
// the statements' bounds check is called, not expanded (as in GplTapeMachine)
class Vec_005bb3a0 : public RWTValOrderedVector<GTS_Frame> {
public:
    void FUN_005bb3a0(int i);
    GTS_Frame &At(int i) { FUN_005bb3a0(i); return std()[i]; }
};
#endif
class GplTapeStore {
public:
    GplTapeStore();
    virtual ~GplTapeStore();
#if VERSION >= V1_0_0_26
    Vec_005bb3a0 m_04;
#else
    RWTValOrderedVector<GTS_Frame> m_04;
#endif
    int Count() const { return m_04.entries(); }
};
#endif
#if VERSION > 8             // (whole in GplInterpreter_v1522.h, behind the precompiled part)
class GplTapeStoreContainer;
class GplTapeMachineContainer;
#else
class GplTapeStoreContainer : public RWTValMap<CYString, GplTapeStore *, string_less_ci> {
public:
    virtual ~GplTapeStoreContainer();
};

// The functions' table: a map of compiled scripts under the owner's virtual table.
class GplTapeMachineContainer : public RWTValMap<CYString, GplTapeMachine *, string_less_ci> {
public:
    virtual ~GplTapeMachineContainer();
};
#endif

// The prototype of an agent (the program's agent table gives it out by name).
class Proto_005d6a10 {
public:
    CYString FUN_005d6fb0();
    CYString FUN_005d6ea0(const CYString &attr);
};
class Protos_005d6a10 {
public:
    Proto_005d6a10 *FUN_005d6a10(const CYString *name);
};

#if VERSION >= V1_0_0_26
// From 1.0.0.26 the values are pooled: a factory held by the game makes and takes them back.
class Class_005c84e0 {
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
    GplType *FUN_v26_005e6010(int type);
};
#endif
#if VERSION <= 8            // (2018: in front of the list)
class Class_005c24d0 {
public:
    char m_00[8];
    Table_005cb2f0 *m_08;
    char m_0c[4];
#if VERSION > 8
    bool FindObj(const CYString &k, GplTapeMachine *&out);
    bool FindStore(const CYString &k, GplTapeStore *&out);
#else
    bool FindObj(const CYString &k, GplTapeMachine *&out) { return m_14->findValue(k, out); }
#endif
    GplTapeStoreContainer *m_10;
    GplTapeMachineContainer *m_14;
    Protos_005d6a10 *m_18;
#if VERSION >= V1_0_0_26
#if VERSION <= 7
    char m_1c[4];
#endif
    Class_005c84e0 *m_20;
    Class_005c84e0 *&Factory() { return m_20; }
#endif
};
#endif
Class_005c24d0 *__cdecl FUN_005c29d0();

#if VERSION >= V1_0_0_26
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type); }
#if VERSION > 8         // (no copy of it in the program)
#define FUN_005c9c70(type) FUN_005c29d0()->Factory()->FUN_v26_005e6010(type)
#else
inline GplType *FUN_005c9c70(int type) { return FUN_005c29d0()->Factory()->FUN_v26_005e6010(type); }
#endif
#define ReleaseValue(g) FUN_005c29d0()->Factory()->FUN_005c8b60(g)
#else
GplType *__cdecl FUN_005c9c70(const int &type);
GplType *__cdecl FUN_005c9d10(const int &type);
#define ReleaseValue(g) delete (g)
#endif
int __cdecl FUN_005de550(int op, int a, int b);
#if VERSION > 8
extern unsigned g_006fe480;
#else
extern int g_006fe480;
#endif

// One operation of a compiled script (0x28 bytes).
#if VERSION > 8
struct GplFrame_005c8040 {              // (the same operation under the operators' name for it)
    GplType *Arg() const;
    GplType *Result() const;
    int m_00;
    GplType *m_04;
    int m_08;
    int m_0c;
    GplType **m_10;
    GplType **m_14;
    GplType **m_18;
    int m_1c;
    GplArgs *m_24;
};
struct GplOp_005bcf90 : GplFrame_005c8040 {
#else
struct GplOp_005bcf90 {
#endif
    bool IsVar() const { return m_00 >= 0x19 && m_00 <= 0x1b; }
#if VERSION > 8
    // (in the order of the program's copies, 0055eac0 to 0055eb30)
    int Code() const { return m_00; }
    int To_v1522() const { return m_1c; }
    void SetTo_v1522(int to) { m_1c = to; }
    __declspec(dllimport) __forceinline std::list<GplType *>::iterator *It_v1522() const { return (std::list<GplType *>::iterator *)m_1c; }          // (FITTED: no copy)
    GplArgs *Args() const { return m_24; }
    void Own_v1522(GplType *v)
    {
        GplType **to = &m_04;
        *to = v;
        m_10 = to;
    }
    GplType *Value() const { return *m_14; }
#else
    int Code() const { return m_00; }
    GplType *Value() const { return *m_14; }
#endif
    CYString FUN_005c20a0();
    // the operation's own value cell
    void Own(GplType *g) { m_10 = &m_04; *m_10 = g; }
#if VERSION <= 8
    GplArgs *Args() const { return m_24; }
#endif
#if VERSION <= 8
    int m_00;
    GplType *m_04;
    int m_08;
    int m_0c;
    GplType **m_10;
    GplType **m_14;
    GplType **m_18;
    int m_1c;
#if VERSION < V1_0_0_26
    CYString m_20;
#endif
    GplArgs *m_24;
#endif
};
#if VERSION > 8
inline GplType *GplFrame_005c8040::Arg() const { return *m_18; }
inline GplType *GplFrame_005c8040::Result() const { return *m_10; }
#endif

// A compiled script: its operations and their number.
#if VERSION > 8
class Class_005e0740;
class Class_005e1730 {                  // (the same script under its own file's name; the first two are FITTED: 0055eb40 and 0055eb50 are in front of the count)
public:
    Class_005e0740 &At(int i) { return (Class_005e0740 &)m_04[i]; }
    GplOp_005bcf90 *Ops_v1522() const { return m_04; }
    int Count_v1522() const;
    int m_00;
    GplOp_005bcf90 *m_04;
    int m_08;
};
#endif
struct GplScript_005bcf90 {
    int m_00;
    GplOp_005bcf90 *m_04;
    int m_08;
};
#if VERSION > 8
inline GplOp_005bcf90 *GplTapeMachine::End() { return m_04 + ((Class_005e1730 *)this)->Count_v1522(); }     // 0055ff00
inline int Class_005e1730::Count_v1522() const { return m_08; }             // (behind End: End is of the second round)
#endif

#if VERSION <= 8            // (2018: in GplInterpreter_v1522.h)
typedef RWTValMap<int, Rec_005be1e0, std::less<int> > LineMap_005be140;
typedef RWTValMap<CYString, LineMap_005be140, string_less_ci> ScriptMap_005be140;
#endif

#if VERSION > 7
// Two more for the numbers of the guards (src/common/statics.h): the first is 208 with them. FITTED: the order of the five in .bss.
class MoreStatics_v1512 {
    static int s_0, s_1;
};
#endif
#if VERSION > 7
// The profiler's call stack, a template's class as in GplDebugView_LineDebugger.cpp (LIKELY: its constructor stands among the members of templates; the name PtrStack is made up, its hash gives the place in .bss).
template <class T>
class PtrStack : public std::vector<T> {
public:
    PtrStack(int n) { reserve(n); }
};
#if VERSION <= 8
typedef PtrStack<Frame_005bdc00 *> Stack_005be580;
#endif
#else
// The profiler's call stack: reserved at 50 entries.
class Stack_005be580 : public std::vector<Frame_005bdc00 *> {
public:
    Stack_005be580(int n);
};
#endif

#if VERSION <= 8            // (2018: in GplInterpreter_v1522.h)
typedef std::map<CYString, unsigned, string_less_ci> Times_005bdc00;
#if VERSION > 8        // (a long there: by the copies 006 has of the map's functions)
typedef std::map<CYString, std::map<long, unsigned>, string_less_ci> LineTimes_005bdc00;
#else
typedef std::map<CYString, std::map<int, unsigned>, string_less_ci> LineTimes_005bdc00;
#endif

// The profiler's tables.
class Class_005bdc00 {
public:
#if VERSION <= 8            // (2018 keeps the functions themselves in its place: g_v1522_007e2688)
    static Stack_005be580 g_006fe460;
#endif
    static LineTimes_005bdc00 gAAI_006fe470;
    static Times_005bdc00 gIZ_006fe440;
    static Times_005bdc00 gO_006fe410;
    static LineTimes_005bdc00 gHW_006fe430;
};

// The debugger's breakpoints by script and line.
class Class_005bdfa0 {
public:
    static ScriptMap_005be140 gDW_006fe420;
};
#endif

extern int gV_006fe454;
#if VERSION > 8
#define On_006fe454(m) (gV_006fe454 |= (m))
#else
inline void On_006fe454(unsigned m)
{
    gV_006fe454 |= m;
}
#endif
#endif
