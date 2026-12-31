// The classes of src/game/debug/GplDebugView_Profiler.cpp in 1.5.2.28: a header of their own, inside the precompiled part (LIKELY: the order of the functions; the file name is ours).
#ifndef OBJ_004077D0_V1522_H
#define OBJ_004077D0_V1522_H
#include "common/version.h"
// FITTED: asked for in a header, deallocate() stands behind the file's templates in the queue, and the containers' destructors come a round later.
inline void Ask2_v1522(std::allocator<std::_Aux_cont> *p, std::_Aux_cont *q, unsigned int n) { p->deallocate(q, n); }
class GplDebugView_BaseController {
public:
    GplDebugView_BaseController(int a);
    GplDebugView_BaseController(int a, int b);
    virtual ~GplDebugView_BaseController() = 0;
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
    virtual void v1522_0c();
    int FUN_00403ce0(int id, int cmd, int a, int b);
    int m_04;
    void *m_08;
    void *m_0c;
    char m_10;
};

class Class_Table_005baf40 {
public:
    unsigned size() const { return m_0c; }
    char m_00[0xc];
    unsigned m_0c;
};
class GplTapeStoreContainer {
public:
    const CYString &FUN_v1522_00571330(unsigned index);      // the name of a script
    char m_00[0x20];
    unsigned m_20;                              // how many there are
};
class Class_ControlList;                       // the window with the controls (src/game/ui/MainFrameController.cpp)
typedef Class_ControlList Window_v1522_006651d0;
extern "C" __declspec(dllimport) int __cdecl sprintf_s(char *buf, unsigned size, const char *fmt, ...);
class Class_005baf40 {
public:
    CYString FUNH_005baf40(int index);
    int FUN_005bb280(const CYString &name);
    int FUN_005bb1c0(const CYString &name);
    int FUN_005bb1f0(const CYString &name);
    CYString FUN_005bb150(const CYString &name, int n);
    char m_00[4];
    Class_Table_005baf40 m_04;
};
class Class_005c29d0 {
public:
    char m_00[0x10];
#define Names Table      // (one name for the copy: 0040d320, the first of 004's back half)
    Class_005baf40 *&Names() { return m_10; }
    Class_005baf40 *m_10;
};
extern "C" Class_005c29d0 *__cdecl FUN_005c29d0();
extern "C" int __cdecl sprintf(char *buf, const char *fmt, ...);
extern "C" char __cdecl FUN_005c70a0(int flag);
extern "C" void __cdecl FUN_005bde20();
extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);

class string_less_ci {
public:
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b, CYString::ignoreCase) < 0; }
};
class Class_004c0d80 {
public:
    int FUN_004c0d80();
};
// Takes a text apart (src/cglib/CYToken.cpp).
class Class_005018f0 {
public:
    Class_005018f0(const char *s, int size);
    virtual ~Class_005018f0();
    virtual bool V1(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512_g);
    virtual bool V2(const CYString *delims, const CYString *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
    CYString &Word();
    bool AtEnd() { return m_10->FUN_004c0d80() == 0x2000000a; }
    int m_04[3];
    Class_004c0d80 *m_10;
    int m_14[2];
};
class Class_ControlList {
public:
    virtual void S0();
    virtual void S1();
    virtual void S2();
    virtual void S3();
    virtual void S4();
    virtual void S5();
    virtual void S6();
    virtual void S7();
    virtual void S8();
    virtual void S9();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual int Send(int id, int cmd, int a, int b);
    bool IsOn(int id) { return Send(id, 0xc, 0, 0) != 0; }
    void FUN_v1522_00665210(int id);            // empties a list
    int FUN_v26_004c6b80(int id, int row, const class CYString *text);
    class Child_v1522_00667da0 *FUN_004bc2e0(int id);
};

// What the breakpoint table gives out for one entry (as in GplDebugView_LineDebugger.cpp).
struct Rec_005be1e0 {
    Rec_005be1e0()
    {
        b = 1;
        a = 0;
        c = 0;
    }
    CYString s;
    int a;
    int b;
    int c;
};
extern unsigned gA_006fe588;
extern unsigned gBY_006fe458;
int gE_006541c8;
extern unsigned g_00650f40;

class GplDebugView_SuperComboBase : public GplDebugView_BaseController {
public:
    GplDebugView_SuperComboBase(int a);
    virtual ~GplDebugView_SuperComboBase();
    virtual void RemoveAll_v1522();
    virtual int Selected_v1522();
    virtual int Select_v1522(int row);
    virtual int Count_v1522();
    virtual void V3(int id) = 0;
    virtual void V4(int a, int b) = 0;
    virtual void V1(unsigned int);
    virtual int V2(unsigned int);
};

// A node of the program's settings tree (CyXmlElement.cpp declares it fully).
class Class_005340b0 {
public:
    virtual ~Class_005340b0();
    virtual bool V1();
    CYString FUN_005341b0(int indent);
    Class_005340b0 *FUN_00535250(const char *name, int skip);
};
class Manager_00538370 {
public:
    Class_005340b0 *FUN_00535250(const char *name, int skip);
};
extern "C" Class_005340b0 *__cdecl FUN_00538370();

// 00411df0 (`mov eax, [ecx]; ret`, nothing calls it) is a function of some template that is used between the profiler's two maps and the map of the lines. This one is made up (FITTED),
// and so is the way that asks for it, which leaves no copy.
template <class T> struct Held_v1522_00411df0 {
    T *operator->() const { return m; }
    T *m;
};
// These two stand in front of the profiler's own maps, by the order of the functions.
extern std::map<CYString, unsigned, string_less_ci> gIZ_006fe440;
extern std::map<CYString, unsigned, string_less_ci> gO_006fe410;
#if EXPANSION
// A map from a code to a number, set by an inline function: FITTED, for the order of the functions (std::_Construct's copies).
inline void SetNumber(RWTValMap<unsigned long, int, std::less<unsigned long> > &m, unsigned long code, int value) { m[code] = value; }
#endif
// FITTED: 00411df0 is asked for three rounds behind the text. The three steps are functions under finished names (Rogue Wave's list, src/game/debug/GplDebugView.cpp).
namespace std { template <class T, class A> class list; }
template <class T> class RWTValDlist {
    typedef ::std::list<T, ::std::allocator<T> > List;
public:
    List &std() { if (0) ((Held_v1522_00411df0<GplTapeStoreContainer> *)0)->operator->(); return *(List *)this; }
    const List &std() const { if (0) &((RWTValDlist *)0)->std(); return *(const List *)this; }
};
template <class T, class A> class RW_VBase<std::list<T, A>, RWTValDlist<T> > {
public:
    ::std::list<T, A> &std() { if (0) &((const RWTValDlist<T> *)0)->std(); return *(::std::list<T, A> *)this; }
};
class GplDebugView_Profiler : public GplDebugView_BaseController {
public:
    GplDebugView_Profiler(int a);
    GplDebugView_Profiler(int a, int b);
    virtual ~GplDebugView_Profiler();
    virtual void V1(unsigned msg);
    virtual int V2(unsigned msg);
    RWTValMap<unsigned long, std::pair<CYString, CYString>, std::greater<unsigned long> > m_14;
    RWTValMap<unsigned long, int, std::greater<unsigned long> > m_24;
    int m_34;
    int m_38;
    int Count(int id) { return FUN_00403ce0(id, 0x18, 0, 0); }
    void FUNB_00406d60();
    void FUN_004068b0();
    void FUN_00407030(unsigned index);
    void FUNGW_004070b0(const CYString &name);
    void FUN_v1522_00418660();
};

class Profiler_ScriptNameCombo : public GplDebugView_SuperComboBase {
public:
    template <class T> Profiler_ScriptNameCombo(T id) : GplDebugView_SuperComboBase(id) {}      // FITTED, a template: then ??_G is numbered among the last of the first round
    virtual ~Profiler_ScriptNameCombo();
    virtual void V3(int id);
    virtual void V4(int a, int b);
};
inline Profiler_ScriptNameCombo *Make_v1522(int id) { return new Profiler_ScriptNameCombo(id); }
extern Held_v1522_00411df0<GplTapeStoreContainer> gHeld_v1522;           // (never used; the declaration decides the class's turn)
extern std::map<CYString, std::map<long, unsigned>, string_less_ci> gAAI_006fe470;
#endif
