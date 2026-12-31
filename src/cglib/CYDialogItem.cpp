// CL_FLAGS: /O2 /GX /Ob2
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// AT v1522 0x00476df0 ?Redraw@Class_004de520@@QAEXXZ
// (this file's own copy differs by one scratch register from the one LINK takes, VehicleDesc's)
// AT 0x004155a0 ?erase@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@QAE?AViterator@12@V312@0@Z
// AT v1522 0x006dec60 ??1Class_004fe860@@QAE@XZ
#if VERSION > 7
#include <math.h>   // FITTED: the order of the initializers
#include "rw/tvhdict.h"
#endif
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#pragma hdrstop
#endif
#include "common/angle.h"
#include "cglib/CYString.h"
#include <string.h>
#include <list>
#include <map>
#if AUTOMENU && VERSION >= V1_0_0_26
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <mmsystem.h>
#if VERSION >= V1_0_0_26
#if AUTOMENU               // (either one: FITTED for the initializers' place, between 004def70 and 004df000)
#include <queue>
#else
#include <limits>
#endif
#endif
// Object obj241 of the link (config/1.0.0.4/sources.tsv).
// The window/widget base class: all of its virtual functions (vtable 0x619a3c) are in this file.

struct Rect_004de820 {
    int l, t, r, b;
#if VERSION <= 8
    void Offset(int dx, int dy)
    {
        l += dx;
        r += dx;
        t += dy;
        b += dy;
    }
    bool Overlaps(const Rect_004de820 &o) const { return l < o.r && r > o.l && t < o.b && b > o.t; }
#endif
};

#if VERSION > 8
// Written out: a copy of an inline function of these would stand in the program.
#define OFFSET(q, x, y) do { int dy = (y), dx = (x); (q).l += dx; (q).r += dx; (q).t += dy; (q).b += dy; } while (0)
#endif

class Class_004de520;
#if VERSION > 8
class Child_r31;        // Class_004de520 by the name src/cglib/CYDialog.cpp has for it; the list's functions have their copies there
typedef std::list<Child_r31 *> WindowList;
WindowList::iterator __cdecl FUN_004bbe00(WindowList &l, Child_r31 *w);
#if VERSION > 8 && PROGRAM_OF_9 == 2
// A copy that nothing calls, of a function that only goes on to copyTo (the class and both names are ours). FITTED for its place: its class is made here, and To is asked for
// one step behind the text; Ask leaves no copy.
template <class S> struct Text_v902 : public S {
    bool To(char *to, int room) const { return this->copyTo(to, room); }
    __declspec(dllimport) __forceinline static void Ask(const Text_v902 *) { struct L { __declspec(dllimport) static bool Of(const Text_v902 *p) { return p->To(0, 0); } }; if (0) L::Of(0); }
};
typedef char Made_v902[sizeof(Text_v902<CYString>)];
#endif
#define ITEM(i) ((Class_004de520 *)*(i))
#define CHILD(w) ((Child_r31 *&)(w))
#else
typedef std::list<Class_004de520 *> WindowList;
WindowList::iterator __cdecl FUN_004bbe00(WindowList *a1, Class_004de520 *a2);
#endif

// The mouse event the window handlers receive.
struct Class_004de520_Event {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18;
    Class_004de520 *m_1c;
};

// The reader the window constructors take (a stream with a cursor into the saved ints).
#if VERSION > 8
#if PROGRAM_OF_9 == 2
// The number at the same place of an object of another file, by its name there (its copy, 0044ee40, is the program's).
class Class_Map_00430a30 {
public:
    __declspec(dllimport) __forceinline void SetKind(int kind) { m_a4 = kind; }      // FITTED: the editor has no copy of it
    char m_00[0xa4];
    int m_a4;
};
#endif
struct StreamBase_v1522 {
    int Peek() const;             // (what a stream is first, as in src/cglib/CYDialog.cpp, whose object has the first copies of Skip and Next)
    int m_00;
    int *m_04;
    void Skip();
};
struct Stream_00500aa0 : public StreamBase_v1522 {
    int Next();
};
struct Class_004de520_Reader : public Stream_00500aa0 {};
#else
struct Class_004de520_Reader {
    int m_00;
    int *m_04;
    int Next() { return *m_04++; }
    void Skip() { m_04++; }
};
#endif

#if VERSION > 8
#define Bit(v, n) ((bool)(((unsigned)(v) >> (n)) & 1))
#else
static inline bool Bit(unsigned v, int n)
{
    return ((v >> n) & 1) != 0;
}
#endif

#if VERSION > 8
char IsEmpty(const struct Rect_004de820 *r);
#else
static inline char IsEmpty(const struct Rect_004de820 *r);
#endif

// Sub-objects of the window, each with a constructor and destructor elsewhere.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0061932c ??_7Parser_004ff310@@6B@
// AT 0x005018f0 ??0Class_005018f0@@QAE@HH@Z
// AT v26 0x004f3c20 ??0Class_005018f0@@QAE@HHH@Z
// AT 0x00501b00 ??1Class_005018f0@@UAE@XZ
// AT 0x004c1a40 ??0Table_004c1980@@QAE@ABV0@@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x005069d0 ??0Class_005069d0@@QAE@XZ
// AT 0x004fe390 ??0Class_004fe560@@QAE@XZ
// AT 0x004fe400 ??1Class_004fe560@@QAE@XZ
// AT 0x00500700 ??0Class_00500700@@QAE@XZ
// AT 0x004dced0 ??0Class_004dcfe0@@QAE@XZ
// AT 0x004dcfb0 ??1Class_004dcfe0@@QAE@XZ
// AT 0x004ceb30 ??0Class_004ceb30@@QAE@XZ
// AT 0x0050c000 ??0Class_0050c000@@QAE@XZ
// AT 0x005004e0 ??0Class_005005a0@@QAE@XZ
// AT 0x005004f0 ??1Class_005005a0@@QAE@XZ
// AT 0x004fe860 ??0Class_004fe860@@QAE@XZ
// AT 0x004fe870 ??1Class_004fe860@@QAE@XZ
// AT 0x00500290 ??0Class_00500290@@QAE@XZ
// AT 0x005002f0 ??1Class_00500290@@QAE@XZ

// The sub-object at +0x138 of the window.
class Class_004c0c20;
#if VERSION > 8
// A thing whose first member is its state (its copy is obj016's).
class Class_00415820 {
public:
    int State() const;
    int m_00;
};
#endif
struct Class_005005a0 {
    void FUN_00500630(Class_004c0c20 *a1);
    Class_005005a0();
    ~Class_005005a0();
#if VERSION <= 8
    int Get() const { return m_00; }
#endif
    int m_00;
    int m_04;
    unsigned char FUN_005005a0(int a1);
    void FUN_00500520(Class_005005a0 *a1);
};

struct Class_004fe860 {
    void FUN_004fec00(int a1, int a2);
    void FUN_004ff310(int a1, int a2);
    void FUN_004ff140(Class_004c0c20 *a1);
    unsigned FUN_004feeb0();
#if VERSION >= V1_0_0_26
    CYChar FUN_004fef50();
    void FUN_004fefb0(CYString *to);
#else
    unsigned FUN_004fef50();
    void FUN_004fefb0(char *buf, int w);
#endif
    Class_004fe860();
    ~Class_004fe860();
    int m_00;
};

struct Class_00500290 {
    void FUN_005003b0(int a1);
    void FUN_00500420(Class_004c0c20 *a1);
    void FUN_00500320(Class_00500290 *a1);
    Class_00500290();
    ~Class_00500290();
    int m_00;
    int m_04;
};

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The point's test. In the editor src/engine/GameView.cpp has it as an ordinary function (Inside_v902_004d1ee0): no copy here.
struct Rect_00565a50 { int l, t, r, b; };
__declspec(dllimport) __forceinline bool Holds_v1522(const Rect_00565a50 *q, int x, int y)
{
    if (x >= q->l && x < q->r)
        return y >= q->t && y < q->b;
    return false;
}
#endif
#if VERSION > 8
inline char IsEmpty(const Rect_004de820 *r)
#else
static inline char IsEmpty(const Rect_004de820 *r)
#endif
{
    if (r->l >= r->r || r->t >= r->b)
        return 1;
    return 0;
}

class Class_004c0c20;
class Class_00500700 {
public:
#if VERSION > 8
    // Small members of 2018, in the order of the program. That they are this class's is LIKELY (the places fit, one group after the other as the classes stand here); the names are ours.
    int Flags() const;
    int Has(int mask) const;
    void SetFlags(int v);
    void Add(int flags);
    int Low5() const;
#endif
    Class_00500700();
    virtual void V0(const Class_00500700 *src);
    virtual void V1(Class_004c0c20 *w, unsigned a2);
    unsigned m_04;
    int m_08;
};

class Class_004ceb30 {
public:
    Class_004ceb30();
    char m_pad[0x2c];
};

// The play state of the picture (a flag word and a count).
class Class_0050c000 {
public:
#if VERSION > 8
    // Small members of 2018, in the order of the program. That they are this class's is LIKELY (the places fit, one group after the other as the classes stand here); the names are ours.
    void SetBit0();
    void ClearBit0();
    unsigned Bit1() const;
    int Kind() const;
    void Set04(int v);
#endif
    Class_0050c000();
    char FUN_0050c020();
#if VERSION > 8
    void SetState(int v);
#else
    void SetState(int v)
    {
        m_00 = v;
        if (v == 0)
            m_0c |= 1;
        else
            m_0c &= ~1;
    }
#endif
    unsigned m_00;
    int m_04;
    int m_08;
    unsigned m_0c;
};

#if VERSION > 8
// (see the small functions above)
#endif

// The sub-object at +0xcc of the window (state, image and text handling), 0x6c bytes.
struct Class_004dcfe0 {
#if VERSION > 8
    // Small members of 2018, in the order of the program. That they are this class's is LIKELY (the places fit, one group after the other as the classes stand here); the names are ours.
    int Kind() const;
    int Get10() const;
    int Get14() const;
    void Set1c(int value);
    bool Has2c() const;
#endif
    void FUN_004dd0a0(int a1);
    void FUN_004dd940(int a1);
    void FUN_004ddd10(Class_004c0c20 *a1);
    Class_004dcfe0();
    ~Class_004dcfe0();
    int m_00;
    Class_00500700 m_04;
    int m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c;
    Class_004ceb30 m_30;
    Class_0050c000 m_5c;
    void FUN_004dcfe0(int a1);
    void FUN_004dd030(int a1);
    void FUN_004dd080(int a1);
    bool FUN_004dd420(int a1, Rect_004de820 *a2);
    char FUN_004dd440(int a1, int *a2, int *a3);
    void FUN_004dda50();
    void FUN_004dda90(int a1);
    void FUN_004dd950();
    void FUN_004dd8d0(Rect_004de820 *a1, int a2);
    char FUN_004ddc20(int a1);
    void FUN_004dd190(int a1);
    void FUN_004dd2d0(int a1);
    int FUN_004ddb80(int a1, int a2, int a3);
    void FUN_004dd0b0(Class_004dcfe0 *a1);
};

// The style table lookup object (embedded at +4 and at +0x3c of the owner).
struct Class_004fe290 {
#if VERSION > 8
    // Small members of 2018, in the order of the program. That they are this class's is LIKELY (the places fit, one group after the other as the classes stand here); the names are ours.
    void Clear08();
    int Has(int mask) const;
    char Low08() const;
#endif
    unsigned m_00, m_04, m_08;
    Class_004fe290 *FUN_004fe290(unsigned a1, unsigned a2, unsigned a3);
};

#if VERSION > 8
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055c840
int Class_00500700::Flags() const
{
    return m_04;
}
#endif
inline int Class_00415820::State() const { return m_00; }
// FUNCTION v1522 0x00670c20
inline int Class_00500700::Has(int mask) const
{
    return m_04 & mask;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055c870
void Class_00500700::SetFlags(int v)
{
    m_04 = v;
}
// FUNCTION v902 0x0055c880
void Class_00500700::Add(int flags)
{
    m_04 |= flags;
}
// FUNCTION v902 0x0055c890
int Class_00500700::Low5() const
{
    return m_04 & 0x1f;
}
#endif
// FUNCTION v1522 0x00670c30
void Class_0050c000::SetBit0()
{
    m_0c |= 1;
}
// FUNCTION v1522 0x00670c40
void Class_0050c000::ClearBit0()
{
    m_0c &= ~1;
}
// FUNCTION v1522 0x00670c50
unsigned Class_0050c000::Bit1() const
{
    return m_0c >> 1 & 1;
}
inline void Class_0050c000::SetState(int v)
{
    m_00 = v;
    if (v == 0)
        m_0c |= 1;
    else
        m_0c &= ~1;
}
// FUNCTION v1522 0x00670c80
inline int Class_0050c000::Kind() const
{
    return m_00;
}
// FUNCTION v1522 0x00670c90
inline void Class_0050c000::Set04(int v)
{
    m_04 = v;
}
// FUNCTION v1522 0x00670ca0
inline int Class_004dcfe0::Kind() const
{
    return m_00;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055c920
int Class_004dcfe0::Get10() const
{
    return m_10;
}
// FUNCTION v902 0x0055c930
int Class_004dcfe0::Get14() const
{
    return m_14;
}
// FUNCTION v902 0x0055c940
void Class_004dcfe0::Set1c(int value)
{
    m_1c = value;
}
// FUNCTION v902 0x0055c950
bool Class_004dcfe0::Has2c() const
{
    return m_2c != 0;
}
#endif
// FUNCTION v1522 0x00670cb0
void Class_004fe290::Clear08()
{
    m_08 = 0;
}
// FUNCTION v1522 0x00670cc0
int Class_004fe290::Has(int mask) const
{
    return m_08 & mask;
}
// FUNCTION v1522 0x00670cd0
char Class_004fe290::Low08() const
{
    return m_08;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055c990
int StreamBase_v1522::Peek() const
{
    return *m_04;
}
#endif
inline int Stream_00500aa0::Next() { int v = *m_04; m_04++; return v; }
inline void StreamBase_v1522::Skip() { m_04++; }
#endif

struct Class_004fe560 {
    void FUN_004fe4c0(int a1, int a2, int a3);
    void FUN_004fe700(Class_004c0c20 *a1);
    Class_004fe560();
    ~Class_004fe560();
    int m_00;
    unsigned *FUN_004fe560(int a1);
    void FUN_004fe440(int a1, const Class_004fe290 &a2);
    void FUN_004fe5a0(Class_004fe560 *a1);
};

// The owner of a window (m_08).
class Class_004bd230 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(Class_004de520 *a1); virtual void V7(); virtual void V8();
#if !AUTOMENU_10
 virtual void V9();
    virtual void V10();
    virtual void V11();
#endif
    virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(Rect_004de820 *a1);
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25();
    virtual int V26(); virtual void V27(); virtual int V28(); virtual void V29(); virtual void V30();
    virtual int V31(int a1);
    void FUN_004bd230(Rect_004de820 *r);
    unsigned FUN_004bde50(int a1, int a2);
    Class_004de520 *FUN_004bc350(int a1, int a2);
    Class_004de520 *FUN_004bea90();
    Class_004de520 *FUN_004bead0(Class_004de520 *a1);
    int FUN_004bce30();
    int m_04, m_08;
    char m_pad[0x3c - 0xc];
    Class_004fe560 m_3c;
#if AUTOMENU_10
    char m_pad40[0x58 - 0x40];
#else
    char m_pad40[0x5c - 0x40];
#endif
    Class_004de520 *m_5c;
    char m_pad60[0x70 - 0x60];
    Class_004de520 *m_70;
    char m_pad74[0x78 - 0x74];
    int m_78, m_7c;
    char m_pad80[0x104 - 0x80];
#if VERSION >= V1_0_0_26
    char v26_104[0xc];
    Class_005005a0 m_104;
#else
    int m_104;
#endif
};

struct Class_005069d0 {
    void FUN_00506ec0(Class_004c0c20 *a1);
    Class_005069d0();
    int m_00;
    int m_04;
    void FUN_00506e70(int a1);
    int FUN_00506c30(int a1);
    void FUN_00506cc0(int a1);
};
extern "C" int __cdecl FUN_00506f80();
extern "C" int __cdecl FUN_00506f50(int a1);


#if VERSION > 8
#define FUN_00501040 FUN_v1522_006dbd40
#endif
#if VERSION > 8
#define FUN_00501000 FUN_v1522_006dbcf0
#endif
// The stream writer the save routine writes tags and values to.
class Class_004c0c20 {
public:
    void FUN_004c0d10();
    void FUN_004c0c20();
    void FUN_004c0c70();
    void FUN_004c0930(const char *a1);
    void FUN_004c0980(const char *a1);
    void FUN_004c0b20(int a1);
    void FUN_004c0ba0(int a1);
};
// A name table: writes the name of a value to the stream.
// The reader for the saved dialog text (tokens and values).
class Class_005018f0 {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_005018f0(class Class_004c0d80 *a1, int a2, int a3);
#else
#if VERSION >= V1_0_0_26
    Class_005018f0(int a1, int a2, int a3);
#else
    Class_005018f0(int a1, int a2);
#endif
#endif
    virtual ~Class_005018f0();
#if VERSION > 7
    virtual bool V1(const CYString *a1, const CYString *a2, bool a3, bool a4, bool a5, bool a6, bool a7);
#if VERSION > 8
    virtual bool V2(const CYString *, const CYString *, bool, bool, bool, bool); virtual bool V3(const CYString *, const CYString *, bool, bool); virtual char V4();
#endif
    char FUN_v26_00514940(CYString **a1);
    char FUN_v26_00514ce0(CYString **a1, int *a2, char *a3);
#elif VERSION >= V1_0_0_26
    virtual char V1(const CYString *a1, const CYString *a2, int a3, int a4, int a5, int a6);
    char FUN_v26_00514940(CYString **a1);
    char FUN_v26_00514ce0(CYString **a1, int *a2, char *a3);
#else
    virtual char V1(const char *a1, const char *a2, int a3, int a4, int a5, int a6);
    char FUN_005011f0(char **a1);
#endif
    char FUN_00501080(int *a1);
    char FUN_00501150(int *a1);
    char FUN_005013e0(char **a1, int *a2, char *a3);
    char FUN_00500db0(Rect_004de820 *a1);
    char FUN_00500d50(int *a1);
    char FUN_00500f60(int *a1);
    char FUN_00500fa0(unsigned *a1);
    char FUN_00501000(int *a1);
    char FUN_00501570(int *a1);
    char FUN_00501040(int *a1);
    char FUN_005011b0(int *a1);
    int m_04;
    char m_08;
    int m_0c, m_10, m_14;
#if VERSION >= V1_0_0_26
    int v26_18;
#endif
};
extern "C" void __cdecl FUN_005e8b95(void *a1);
#if VERSION >= V1_0_0_26
extern CYString *gA_v26_006c1340, *gA_v26_006c133c;
#else
extern char g_00648258[], g_00648260[];
#endif

#if VERSION > 8
#define gO_00697be8 gO_v1522_007defc4
#endif
#if VERSION > 8
#define gM_00697bec gM_v1522_007defa0
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
struct Part_v1522_00673e60 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x00673e60
int Part_v1522_00673e60::Get() const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    return m_00;
}
#endif
// The reader with the dialog scripts' separators and comment mark.
class Parser_004ff310 : public Class_005018f0 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    Parser_004ff310(int a1) : Class_005018f0((Class_004c0d80 *)a1, 0x200, 0) {}
#else
    Parser_004ff310(int a1);
#endif
#else
    Parser_004ff310(int a1, int a2, int a3 = 0) : Class_005018f0(a1, a2, a3) {}
#endif
#if VERSION > 8
    virtual char V4() { return V1(gA_v26_006c1340, gA_v26_006c133c, 0, 0, 0, 0, 0); }       // (the name of 202, which has the copy)
#define NextToken() Parser_004ff310::V4()
#elif VERSION > 7
    char NextToken() { return V1(gA_v26_006c1340, gA_v26_006c133c, 0, 0, 0, 0, 0); }
#else
    char NextToken() { return V1(gA_v26_006c1340, gA_v26_006c133c, 0, 0, 0, 0); }
#endif
#else
    Parser_004ff310(int a1, int a2) : Class_005018f0(a1, a2) {}
    char NextToken() { return V1(g_00648258, g_00648260, 0, 0, 0, 0); }
#endif
};
#if VERSION > 8
inline void UseParser_v1522() { Parser_004ff310 p(0); }     // FITTED, never called: the parser's destructor is made here, in front of the functions that use it
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
class Palette_004fe570 {
public:
    void FUN_004fe4c0(int a, int b, int c);
    void *m_00;
};
struct Part_v1522_00673e80 {
    void Set(int a, int b, int c);
    int m_00;
    Palette_004fe570 m_04;
};
// FUNCTION v1522 0x00673e80
void Part_v1522_00673e80::Set(int a, int b, int c)
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    m_04.FUN_004fe4c0(a, b, c);
}

struct Box_v1522_00673e90 { int m_00, m_04, m_08, m_0c; };
struct Part_v1522_00673e90 {
    void Move(Box_v1522_00673e90 *r) const;
    int m_00, m_04, m_08;
};
// FUNCTION v1522 0x00673e90
void Part_v1522_00673e90::Move(Box_v1522_00673e90 *r) const
{
    Through((Class_Stream_004c0dc0 *)0);          // FITTED: a call that makes no code; the function comes a round later
    int y = m_08, x = m_04;
    r->m_00 += x;
    r->m_08 += x;
    r->m_04 += y;
    r->m_0c += y;
}
#endif
class Class_005016b0 {
public:
    char FUN_00501730(Class_005018f0 *a1, int *a2);
    void FUN_005016b0(Class_004c0c20 *a1, int a2);
};
extern Class_005016b0 gI_00697bcc, g_00697bd0, gN_00697be4, gO_00697be8, gM_00697bec, gE_00697bf4, gR_00697bfc, gH_00697c04;
extern "C" void __cdecl FUN_00500cf0(Class_004c0c20 *a1, int a2, int a3, int a4, int a5);
// A table from a tag to a number (IdTable.cpp).
#if VERSION > 8
#include "rw/tvmap.h"
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 2
struct IdLess_v1522 { __declspec(dllimport) __forceinline bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };      // (FITTED: the editor has no copy of its own)
#else
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
#endif
#define Table_004c1980 IdMap_004c1700        // (the class's name in the finished files)
class Table_004c1980 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class Table_004c1980 : public std::map<unsigned long, unsigned long> {
#endif
public:
    Table_004c1980() {}
    Table_004c1980(const Table_004c1980 &o);
    void FUN_004c10d0(unsigned key, int val);
#if VERSION > 8
    void Remove(unsigned long key) { std().erase(key); }
#else
    void Remove(unsigned long key) { erase(key); }
#endif
    char FUN_004c1980(unsigned a1, int *a2);
};

// The tip object made by the global factory g_00656d14.
class Class_00656d14_tip {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
#if VERSION > 7
    virtual void V5();
    virtual void V8(int a1);
    virtual void V6(); virtual void V7();
#else
    virtual void V5(); virtual void V6();
#if !AUTOMENU_10
 virtual void V7();
#endif
    virtual void V8(int a1);
#endif
    virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20();
#if !AUTOMENU_10
 virtual void V21();
#endif
#if VERSION > 7
    virtual void v1512_58();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_16();
#endif
#if VERSION > 7
    virtual void V22(int a1, int a2);
#else
    virtual void V22(int a1);
#endif
    virtual void V23();
    int m_04, m_08;
    unsigned m_0c;
};

class Class_00656d14 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16();
#if !AUTOMENU_10
 virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_18();
#if VERSION > 7
    virtual void v1512_64();
#endif
#endif
    virtual Class_00656d14_tip *V24(int a1, int a2);
};
extern Class_00656d14 *g_00656d14;

// The global singleton returned by FUN_004b9b50.
class Class_004b9b50 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual int V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(class Class_00500700 *a1, Rect_004de820 *a2);
    virtual void V16(); virtual void V17(char **a1); virtual char *V18(char *a1, int a2); virtual int V19(int a1); virtual void V20(int a1);
    virtual Class_004de520 *V21();
    virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual int V26();
    virtual void V27(); virtual int V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33();
    virtual int V34();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    unsigned Flags();
#endif
    int m_04, m_08, m_0c;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int m_10[5];
    unsigned m_24;
#endif
};
Class_004b9b50 *FUN_004b9b50();
extern "C" void __cdecl FUN_004d6320();
extern "C" int __cdecl FUN_004c3410(int a1, int a2, int a3);
extern "C" void __cdecl FUN_004f5f50(const char *a1);
class Class_004de520;
extern "C" void __cdecl FUN_004d19c0(int a1, int a2, int a3, int a4, unsigned a5);
extern "C" void __cdecl FUN_004bc7f0(Rect_004de820 *a1, Rect_004de820 *a2, int a3);
extern "C" int __cdecl FUN_005e87cd(char *a1, const char *a2, ...);
extern "C" void __cdecl FUN_004d6370();
extern "C" void __cdecl FUN_004ced30(Rect_004de820 *a1, Rect_004de820 *a2);

#if VERSION >= V1_0_0_26
static inline void DeleteList(WindowList *p)
{
    delete p;
}

#endif
static inline void DeleteTable(Table_004c1980 *p)
{
    delete p;
}


#ifndef AUTOMENU_10
#define AUTOMENU_10 0
#endif
// The text block the paint routine lays out and draws (TextBlock.cpp).
// AT 0x004cf120 ??0Class_004cef40@@QAE@PADH@Z
// AT v26 0x004db210 ??0Class_004cef40@@QAE@PBVCYString@@@Z
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
class Releasable_004cfdd0;
class Display_00696e90;
class Class_004cef40 {
public:
#if VERSION >= V1_0_0_26
    Class_004cef40(const CYString *s);
#else
    Class_004cef40(char *s, int own);
#endif
    void SetFlags(unsigned v) { m_14 = v; }
    ~Class_004cef40();
    void FUN_004cf9a0(const char *s);
    void FUN_004cfe70(int color, int start, int end);
#if VERSION >= V1_0_0_26
    void FUN_004cfa50(const CYString *s);
    char FUN_004d15f0(CYChar ch, int *outIdx, char exact, int start);
#else
    char FUN_004d15f0(char ch, int *outIdx, char exact, int start);
#endif
    void FUN_004cfdd0(Releasable_004cfdd0 *h);
    void FUN_004cfe30(int v);
    void FUN_004cfe50(int v);
    unsigned char *FUN_004d0540(int dx, int dy, Display_00696e90 *dst);
#if VERSION >= V1_0_0_26
    CYString *m_00;
    char m_pad04[8];
#else
    char *m_00;
#endif
    Rect_004de820 m_04;
    unsigned m_14;
#if VERSION > 8
    char m_pad18[0x4c];
#else
    char m_pad18[AUTOMENU_10 ? 0x3c : 0x44];
#endif
};
extern Rect_004de820 gE_00656e08;
extern "C" char __cdecl FUN_004cedd0(Rect_004de820 *a, Rect_004de820 *b);
int FUN_004d2c60(const char *s);
int FUN_004d2cc0(int n);
void FUN_004d2d00(int a);
extern "C" void __cdecl FUN_004d2da0(char *dst, const char *src, int n);

#if VERSION >= V1_0_0_26
typedef CYString WindowText;
#else
typedef char WindowText;
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
// The parent's getter: these programs have its first copy in another object. In which: NOT KNOWN; this one has the same bytes.
class Footprint_004250b0 {
public:
    int X() const { return m_0c; }
    char m_00[0xc];
    int m_0c;
};
#define Get0c() ((Class_004de520 *)((const Footprint_004250b0 *)this)->X())
#endif
#if VERSION < 9
// The messages a window sends itself. Macros here: inline functions move the initializers of these versions.
#define Has(mask) m_04 & (mask)
#define Kind() m_00
#define Set04(v) m_04 = (v)
#define Redraw() FUN_004e1160(8, 0, 0)
#define State() FUN_004e1160(0x59, 0, 0)
#define Send32(v) FUN_004e1160(0x32, v, 0)
#define Send1d(a, b) FUN_004e1160(0x1d, a, b)
#define Get18() m_18
#define Has0c() (m_0c != 0)
#define Get0c() m_0c
#define Get1c() m_1c
#define SetRect(r) FUN_004e1160(0xd, 0, (int)(r))
#define SetText(s) FUN_004e1160(0xf, 0, (s))
#define SetName(s) FUN_004e1160(0x39, 0, (s))
#define SetTextString(s) FUN_004e1160(0x5c, 0, (s))
#define SetNameString(s) FUN_004e1160(0x5e, 0, (s))
#define SetFont(v) FUN_004e1160(0x11, 0, (v))
#define SetImage(n, v) FUN_004e1160(0x40, n, (v))
#define SetFlags42(v) FUN_004e1160(0x42, 0, (v))
#define Send4e(v) FUN_004e1160(0x4e, 0, (v))
#else
// (The window by the names the finished files have for it: src/game/ui/MenuMain.cpp and src/game/ui/HeroController.cpp have the copies of these two.)
#define SLOTS8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
class Class_004fbf60 {
public:
    SLOTS8(a) SLOTS8(b) SLOTS8(c) SLOTS8(d)
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();
    virtual int Send(int message, int a, int b);
    void Redraw_v1522() { Send(8, 0, 0); }
};
class Class_Control {
public:
    SLOTS8(a) SLOTS8(b) SLOTS8(c) SLOTS8(d)
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6();
    virtual int Send(int message, int a, int b);
#if PROGRAM_OF_9 == 2
    void FUN_v1522_004a3150(int id);
#else
    void FUN_v1522_004a3150(int id) { Send(0x11, 0, id); }
#endif
};
#undef SLOTS8
#define Redraw() ((Class_004fbf60 *)this)->Redraw_v1522()
#define SetFont(v) ((Class_Control *)this)->FUN_v1522_004a3150(v)
#endif
class Class_004de520 {
public:
#if VERSION > 8
    // Small members of 2018, in the order of the program. That they are this class's is LIKELY (the places fit, one group after the other as the classes stand here); the names are ours.
    Class_004fe560 *Ref04();
    int Send1c_v1522(int a, int b, int c);
    int Send1c(int a);
    int Send1d(int a, int b);
    int Send18();
    int Send26(int a, int b);
    int Send60(int a, int b);
    int Send27(int a);
    int Send9(int a, int b);
    int Send32(int a);
    int Send3(int a);
    int Get3c();
    int Get10() const;
    unsigned Bit30() const;
    void Set14(int value);
    int Get14() const;
    int Get28() const;
    void Set2c(int value);
    int Get2c() const;
    int Get80() const;
    int Get38() const;
    void Set4c(int value);
    void Set50(int value);
    int Get50() const;
    void Set54(int value);
    int Get54() const;
    void Set58(int value);
    int Get58() const;
    void Set5c(int v);
    int Get5c();
    void Set68(int v);
    int Get68() const;
    void Set6c(int value);
    int Get6c() const;
    void Set7c(int value);
    int Get7c() const;
    void Set9c(int value);
    int Get94() const;
    Rect_004de820 *Ref84();
    int Get18() const;
    int Get1c() const;
    int Get20() const;
#if PROGRAM_OF_9 == 2
    Class_004de520 *Get0c() const;
#endif
    bool Has0c();
    int *Ref3c();
#endif
    unsigned FUN_004de520(int a1, int a2);
    Class_004de520 *FUN_004e2250(int a1);
    Class_004de520 *FUN_004e2290(int a1);
    void FUN_004def70(Rect_004de820 *a1);
    Class_004de520();
#if VERSION > 8
    Class_004de520(int a1, int a2);        // (the types that the seven files of its derived classes have)
    Class_004de520(void *a1, int a2);
#else
    Class_004de520(Class_004de520_Reader *a1, int a2);
    Class_004de520(int a1, int a2);
#endif
    virtual ~Class_004de520();  // slot 0 (FUN_004e04b0 deleting)
    virtual char FUN_004e0680();  // slot 1
    virtual char FUN_004e02a0();  // slot 2
    virtual char FUN_004dfd90();  // slot 3
    virtual int FUN_004de5a0(int a1);  // slot 4
#if VERSION >= V1_0_0_26
    virtual Class_004bd230 *Owner();        // the window it lies in
    virtual void SetOwner(Class_004bd230 *w);
#else
    Class_004bd230 *Owner() { return m_08; }
#endif
    virtual int FUN_004de650(int a1);  // slot 5
    virtual int FUN_004de6f0();  // slot 6
    virtual void FUN_004de850(Rect_004de820 *a1);  // slot 7
    virtual void FUN_004de8c0(Rect_004de820 *a1);  // slot 8
    virtual void FUN_004deab0(Rect_004de820 *a1);  // slot 9
    virtual char FUN_004dec80();  // slot 10
    virtual char FUN_004deca0();  // slot 11
    virtual char FUN_004dec40();  // slot 12
    virtual char FUN_004dec50();  // slot 13
    virtual int FUN_004dec70();  // slot 14
    virtual char FUN_004dec60();  // slot 15
    virtual char FUN_004dec90();  // slot 16
    virtual int FUN_004debe0();  // slot 17
    virtual int FUN_004dec20();  // slot 18
    virtual void FUN_004dec30(int a1);  // slot 19
    virtual int FUN_004de7a0(int a1);  // slot 20
    virtual int FUN_004de7b0();  // slot 21
    virtual int FUN_004de970(int a1, int a2, int a3);  // slot 22
    virtual char FUN_004de9d0();  // slot 23
    virtual int FUN_004de9e0(int a1, int a2);  // slot 24
    virtual int FUN_004de9f0(int a1);  // slot 25
    virtual int FUN_004dea00(int a1, int a2, int a3);  // slot 26
    virtual int FUN_004dea10(int a1, int a2, int a3);  // slot 27
    virtual int FUN_004debd0(int a1, int a2, int a3, int a4);  // slot 28
    virtual void FUN_004dea30(unsigned a1);  // slot 29
    virtual void FUN_004deeb0(int a1);  // slot 30
#if VERSION >= V1_0_0_26
    // The item under a point: its part, and the place within that part.
    virtual Class_004de520 *PartAt(int x, int y, int *part, int *dx, int *dy);
#endif
    virtual void FUN_004e0f90(int a1, int a2, int a3, int a4);  // slot 31
    virtual void FUN_004e0fa0(int a1, int a2, int a3, int a4);  // slot 32
    virtual int FUN_004deb50(int a1, int a2);  // slot 33
    virtual int FUN_004deba0(int a1, Rect_004de820 *a2);  // slot 34
    virtual int FUN_004debc0(int a1);  // slot 35
    virtual int FUN_004e1160(int a1, int a2, int a3);  // slot 36
#if VERSION > 8
    int FUN_v1522_006727f0();
#endif
    virtual int FUN_004e11a0(int a1, int a2, int a3);  // slot 37
    virtual int FUN_004de980(int a1);  // slot 38
    virtual int FUN_004de950(int a1, Rect_004de820 *a2);  // slot 39
    virtual int FUN_004de990(int a1);  // slot 40
    virtual int FUN_004de910();  // slot 41
    virtual int FUN_004de920();  // slot 42
    virtual int FUN_004de930();  // slot 43
    virtual int FUN_004de940();  // slot 44
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_004edde0(int a1, int a2);
#endif
    virtual int FUN_004dea20(int a1, int a2);  // slot 45
    virtual int FUN_004deaa0(int a1);  // slot 46
    virtual int FUN_004de9a0(int a1, int a2);  // slot 47
    // FUNCTION 0x004e0420
    virtual int FUN_004e0420(int a1)
    {
        return 0;
    }  // slot 48
    virtual int FUN_004de9b0(int a1, int a2);  // slot 49
    virtual int FUN_004de9c0(int a1, int a2);  // slot 50
    virtual void FUN_004de820(Rect_004de820 *a1);  // slot 51
    // FUNCTION 0x004e0430
    virtual void FUN_004e0430(Rect_004de820 *a1)
    {
        FUN_004e1160(1, 0, (int)a1);
    }  // slot 52
    virtual void FUN_004defd0(int a1);  // slot 53
    // FUNCTION 0x004e0450
    virtual void FUN_004e0450(int a1)
    {
        FUN_004e1160(0xb, a1, 0);
    }  // slot 54
#if VERSION > 8
    virtual bool FUN_004df000();  // slot 55
#else
    virtual int FUN_004df000();  // slot 55
#endif
    // FUNCTION 0x004e0470
    virtual int FUN_004e0470()
    {
        return FUN_004e1160(0xc, 0, 0) != 0;
    }  // slot 56
    virtual void FUN_004e0a40();  // slot 57
    virtual void FUN_004decb0(int a1);  // slot 58
#if VERSION > 8
    virtual void FUN_004dedc0(unsigned char a1);  // slot 59
#else
    virtual void FUN_004dedc0(char a1);  // slot 59
#endif
    virtual void FUN_004ded60();  // slot 60
    virtual void FUN_004dee50();  // slot 61
    virtual void FUN_004dee20(Rect_004de820 *a1);  // slot 62
    virtual int FUN_004df010();  // slot 63
    virtual void FUN_004e0d00();  // slot 64
    virtual char FUN_004df9c0(Rect_004de820 *a1);  // slot 65
    virtual char FUN_004df960(int a1, int a2, char a3);  // slot 66
    virtual void FUN_004dfeb0(int a1, int a2);  // slot 67
#if VERSION >= V1_0_0_26
    // The text (m_30) and the name (m_98), as strings and as the C strings of before.
    virtual int FUN_v26_004f0620(CYString *to);
    virtual int FUN_v26_004f05b0(char *to, int room);
    virtual void FUN_v26_004f02d0(const CYString *s);
    virtual void FUN_v26_004f0210(const char *s);
    virtual void FUN_004e0e00(int a1, unsigned char a2);
    virtual void FUN_v26_004f0460(const CYString *s);
    virtual void FUN_v26_004f0390(const char *s);
    virtual int FUN_v26_004f06b0(CYString *to);
    virtual int FUN_v26_004f0670(char *to, int room);
#else
    virtual int FUN_004e0e90(char *a1, int a2);  // slot 68
    virtual void FUN_004e0d50(char *a1);  // slot 69
    virtual void FUN_004e0e00(int a1, unsigned char a2);  // slot 70
    virtual void FUN_004e0db0(char *a1);  // slot 71
    virtual int FUN_004e0f00(char *a1, int a2);  // slot 72
#endif
    virtual void FUN_004de5f0(char a1, char a2);  // slot 73
    virtual int FUN_004e0d40(int a1);  // slot 74
    virtual void FUN_004df920(int a1);  // slot 75
#if VERSION > 8
    virtual void FUN_004dff30(unsigned char a1);  // slot 76
#else
    virtual void FUN_004dff30(char a1);  // slot 76
#endif
    virtual void FUN_004df060(int a1, int a2);  // slot 77
    virtual void FUN_004df0c0(int a1);  // slot 78
    virtual void FUN_004e1150(int a1);  // slot 79
    virtual void FUN_004df100(int a1);  // slot 80
    virtual int FUN_004de7e0(int a1);  // slot 81
    virtual int FUN_004de800();  // slot 82
    virtual int FUN_004dee10();  // slot 83
    virtual void FUN_004ded00();  // slot 84
    virtual unsigned FUN_004dffa0(int a1);  // slot 85
    virtual char FUN_004dfcf0(char a1, int *a2, char a3);  // slot 86
    virtual int FUN_004dfd20(int a1, int a2);  // slot 87
    virtual void FUN_004dfb10(int a1, int a2, int a3);  // slot 88
    virtual int FUN_004dfa40(int a1, int a2, int a3);  // slot 89
    virtual void FUN_004e0220();  // slot 90
    virtual void FUN_004dffd0();  // slot 91
    virtual int FUN_004e0090(int a1, int a2, int a3);  // slot 92
    virtual void FUN_004e00b0(Class_004de520_Event *a1);  // slot 93
    virtual int FUN_004e01b0(int a1, int a2, int a3, int a4, int a5, int a6);  // slot 94
    virtual char FUN_004e01d0(int a1, int a2, int a3, int a4, int a5);  // slot 95
    virtual int FUN_004e0d20(int a1, int a2, int a3);  // slot 96
    virtual char FUN_004e0d30(int a1);  // slot 97
    virtual void FUN_004df930(int a1);  // slot 98
    virtual void FUN_004df3d0(int a1);  // slot 99
    virtual void DrawButton(int a1, Rect_004de820 *a2);  // slot 100
    virtual void DrawArrow(int a1, int a2, Rect_004de820 *a3);  // slot 101
    virtual void FUN_004df880(Rect_004de820 *a1);  // slot 102
#if VERSION > 8
    virtual bool FUN_004df8c0(Rect_004de820 *a1);
#else
    virtual char FUN_004df8c0(Rect_004de820 *a1);  // slot 103
#endif
    virtual void FUN_004de710(int a1);  // slot 104
    virtual void FUN_004de740();  // slot 105
    virtual void FUN_004de720(int a1);  // slot 106
    virtual void FUN_004de750(int a1);  // slot 107
    virtual void FUN_004de760(int a1);  // slot 108
    virtual void FUN_004de790();  // slot 109
    virtual void FUN_004de770(int a1);  // slot 110
    virtual void FUN_004de810(int a1);  // slot 111
    // FUNCTION 0x004e0490
    virtual WindowText *FUN_004e0490()
    {
        return m_30;
    }  // slot 112
    // FUNCTION 0x004e04a0
    virtual WindowText *FUN_004e04a0()
    {
        return m_98;
    }  // slot 113
    virtual void FUN_004e0f70(int a1, int a2, int a3);  // slot 114
    virtual void FUN_004e0f80(int a1, int a2, int a3);  // slot 115
    virtual void FUN_004e1900(unsigned a1);  // slot 116
    virtual void FUN_004e1930();  // slot 117
#if VERSION >= V1_0_0_26
    virtual Class_004de520 *Outermost();     // the outermost one
#endif
    virtual char FUN_004e22d0(Class_004de520 *a1, Class_004de520 *a2);  // slot 118
    virtual void FUN_004e2400(Class_004de520 *a1);  // slot 119
    virtual void FUN_004e0fb0(int a1);  // slot 120
    virtual void FUN_004e1050(int a1);  // slot 121
    virtual int FUN_004e1070(int a1);  // slot 122
    virtual void FUN_004e10a0(int a1);  // slot 123
    virtual int FUN_004e1130();  // slot 124
    virtual void FUN_004e0760(Class_004de520 *a1);  // slot 125
    virtual Class_004de520 * FUN_004e09d0();  // slot 126
    virtual void FUN_004e1940(Class_004de520_Reader *a1, int a2);  // slot 127
    virtual char FUN_004e21f0(Class_004de520_Reader *a1, int a2);  // slot 128
    virtual char FUN_004e3320(int a1, int a2);  // slot 129
    virtual char FUN_004e3050(int a1);  // slot 130
    virtual void FUN_004e2480(Class_004c0c20 *a1);  // slot 131
    virtual void FUN_004e3040(Class_004c0c20 *a1);  // slot 132
#if VERSION >= V1_0_0_26
    virtual void SetParent(Class_004de520 *w);
    int FUN_v26_004ee5c0(int a1, const char *s);
    int FUN_v26_004ee600(int a1, const CYString *s);
    void FUN_v26_004ee640(Class_004de520 *w);
#else
    void SetOwner(Class_004bd230 *w) { m_08 = w; }
    void SetParent(Class_004de520 *w) { m_0c = w; }
#endif

#if VERSION > 8
    // The messages a window sends itself (called in part)
    int State() { return FUN_004e1160(0x59, 0, 0); }
#if PROGRAM_OF_9 == 2
    int SetCurrent_v1522(int i, int a);
#endif
    bool SetRect(Rect_004de820 *r);
    int SetText(int s);
    int SetTextString(int s);
    int SetNameString(int s);
    int SetImage(int n, int v);
    int SetFlags42(int v);
    int SetName(int s);
    int Send4e(int v);
#endif
#if VERSION <= 8
    void ReadItems(Class_004de520_Reader *r, int a2)
    {
        m_28 = r->Next();
        while (*r->m_04 != -1)
            FUN_004e1940(r, a2);
        r->Skip();
    }
#endif

#if VERSION <= 8
    void RemoveKey(unsigned long key)
    {
        if (m_a4)
            m_a4->Remove(key);
    }
#endif
#if VERSION > 7
    void SetTable(Table_004c1980 *t) { m_a4 = t; }     // FITTED: one inline call more between: after the table's delete
#endif
    void FreeChildren()
    {
        if (m_a0) {
            Class_004de520 *p;
            while ((p = FUN_004e2290(0)) != 0)
                delete p;
            delete m_a0;
        }
    }
    Class_004fe560 m_04;
    Class_004bd230 *m_08;
    Class_004de520 *m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    WindowText *m_30;
    int (__cdecl *m_34)(Class_004de520 *a1, int a2, int a3, int a4);
    unsigned m_38;
    int m_3c;
    int m_40;
    int m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int m_64;
    int m_68;
    int m_6c;
    int m_70;
    int m_74;
    int m_78;
    int m_7c;
    int m_80;
    Rect_004de820 m_84;
    int m_94;
    WindowText *m_98;
    Class_004de520 *m_9c;
    WindowList *m_a0;
    Table_004c1980 *m_a4;
    Class_00656d14_tip *m_a8;
    Class_005069d0 *m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    Class_00500700 m_c0;
    Class_004dcfe0 m_cc;
    Class_005005a0 m_138;
    Class_004fe860 m_140;
    Class_00500290 m_144;
    WindowText *m_14c;
    char m_150;
};

#if VERSION > 8
// (behind the class, with the small functions between them: FITTED, by the order of the functions)
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055caa0
Class_004fe560 *Class_004de520::Ref04()
{
    return &m_04;
}
inline int Class_004de520::SetCurrent_v1522(int i, int a) { return FUN_004e1160(0x1b, i, a); }
// FUNCTION v902 0x0055cad0
int Class_004de520::Send1c_v1522(int a, int b, int c)
{
    if (0) ((Class_004de520 *)0)->SetCurrent_v1522(0, 0);       // FITTED: a use without code; the copy stands in front of this one
    return FUN_004e1160(0x1c, c, (unsigned short)a | b << 16);
}
// FUNCTION v902 0x0055cb00
int Class_004de520::Send1c(int a)
{
    return FUN_004e1160(0x1c, a, 0);
}
#endif
// FUNCTION v1522 0x00670ce0
inline int Class_004de520::Send1d(int a, int b)
{
    return FUN_004e1160(0x1d, a, b);
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cb40
int Class_004de520::Send18()
{
    return FUN_004e1160(0x18, 0, 0);
}
// FUNCTION v902 0x0055cb60
int Class_004de520::Send26(int a, int b)
{
    return FUN_004e1160(0x26, -1, b);
}
// FUNCTION v902 0x0055cb80
int Class_004de520::Send60(int a, int b)
{
    return FUN_004e1160(0x60, a, b);
}
// FUNCTION v902 0x0055cba0
int Class_004de520::Send27(int a)
{
    return FUN_004e1160(0x27, a, 0);
}
#endif
inline bool Class_004de520::SetRect(Rect_004de820 *r) { return FUN_004e1160(0xd, 0, (int)r) != 0; }
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cbe0
int Class_004de520::Send9(int a, int b)
{
    return FUN_004e1160(9, b, a);
}
#endif
inline int Class_004de520::SetText(int s) { return FUN_004e1160(0xf, 0, s); }
inline int Class_004de520::SetTextString(int s) { return FUN_004e1160(0x5c, 0, s); }
inline int Class_004de520::SetName(int s) { return FUN_004e1160(0x39, 0, s); }
inline int Class_004de520::SetNameString(int s) { return FUN_004e1160(0x5e, 0, s); }
// FUNCTION v1522 0x00670d20
inline int Class_004de520::Send32(int a)
{
    return FUN_004e1160(0x32, a, 0);
}
// FUNCTION v1522 0x00670d40
int Class_004de520::Send3(int a)
{
    return FUN_004e1160(3, a, 0);
}
inline int Class_004de520::SetImage(int n, int v) { return FUN_004e1160(0x40, n, v); }
inline int Class_004de520::SetFlags42(int v) { return FUN_004e1160(0x42, 0, v); }
inline int Class_004de520::Send4e(int v) { return FUN_004e1160(0x4e, 0, v); }
// FUNCTION v1522 0x00670d80
int Class_004de520::Get3c()
{
    return m_3c;
}
#if PROGRAM_OF_9 == 2
inline void Class_Control::FUN_v1522_004a3150(int id) { Send(0x11, 0, id); }
// FUNCTION v902 0x0055cd50
int Class_004de520::Get10() const
{
    return m_10;
}
#endif
// FUNCTION v1522 0x00670d90
unsigned Class_004de520::Bit30() const
{
    return (unsigned)m_10 >> 30 & 1;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cd70
void Class_004de520::Set14(int value)
{
    m_14 = value;
}
// FUNCTION v902 0x0055cd80
int Class_004de520::Get14() const
{
    return m_14;
}
// FUNCTION v902 0x0055cd90
int Class_004de520::Get28() const
{
    return m_28;
}
#endif
// FUNCTION v1522 0x00670da0
void Class_004de520::Set2c(int value)
{
    m_2c = value;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cdb0
int Class_004de520::Get2c() const
{
    return m_2c;
}
// FUNCTION v902 0x0055cdc0
int Class_004de520::Get80() const
{
    return m_80;
}
// FUNCTION v902 0x0055cdd0
int Class_004de520::Get38() const
{
    return m_38;
}
#endif
// FUNCTION v1522 0x00670db0
void Class_004de520::Set4c(int value)
{
    m_4c = value;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cdf0
void Class_004de520::Set50(int value)
{
    m_50 = value;
}
#endif
// FUNCTION v1522 0x00670dc0
int Class_004de520::Get50() const
{
    return m_50;
}
// FUNCTION v1522 0x00670dd0
void Class_004de520::Set54(int value)
{
    m_54 = value;
}
// FUNCTION v1522 0x00670de0
int Class_004de520::Get54() const
{
    return m_54;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055ce30
void Class_004de520::Set58(int value)
{
    m_58 = value;
}
#endif
// FUNCTION v1522 0x00670df0
int Class_004de520::Get58() const
{
    return m_58;
}
// FUNCTION v1522 0x00670e00
void Class_004de520::Set5c(int v)
{
    m_5c = v;
}
// FUNCTION v1522 0x00670e10
int Class_004de520::Get5c()
{
    return m_5c;
}
// FUNCTION v1522 0x00670e20
void Class_004de520::Set68(int v)
{
    m_68 = v;
}
// FUNCTION v1522 0x00670e30
int Class_004de520::Get68() const
{
    return m_68;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055ce90
void Class_004de520::Set6c(int value)
{
    m_6c = value;
}
#endif
// FUNCTION v1522 0x00670e40
int Class_004de520::Get6c() const
{
    return m_6c;
}
// FUNCTION v1522 0x00670e50
void Class_004de520::Set7c(int value)
{
    m_7c = value;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cec0
int Class_004de520::Get7c() const
{
    return m_7c;
}
#endif
// FUNCTION v1522 0x00670e60
void Class_004de520::Set9c(int value)
{
    m_9c = (Class_004de520 *)value;
}
// FUNCTION v1522 0x00670e70
int Class_004de520::Get94() const
{
    return m_94;
}
// FUNCTION v1522 0x00670e80
Rect_004de820 *Class_004de520::Ref84()
{
    return &m_84;
}
// FUNCTION v1522 0x00670e90
inline int Class_004de520::Get18() const
{
    return m_18;
}
// FUNCTION v1522 0x00670ea0
inline int Class_004de520::Get1c() const
{
    return m_1c;
}
#if PROGRAM_OF_9 == 2
// (the name that src/cglib/CYDialogTextboxItem.cpp has for these bytes; the program has its copy here)
// FUNCTION v902 0x0055cf20
inline unsigned Class_004b9b50::Flags()
{
    return m_24;
}
#else
// (the name that the finished 251 has for these bytes)
struct Class_Entry_004ea2b0 {
    struct Page_v26 *Page() const;
    char m_00_[0x24];
    struct Page_v26 *m_24;
};
// FUNCTION v1522 0x00670eb0
inline struct Page_v26 *Class_Entry_004ea2b0::Page() const
{
    return m_24;
}
#endif
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cf30
int Class_004de520::Get20() const
{
    return m_20;
}
// FUNCTION v902 0x0055cf40
inline Class_004de520 *Class_004de520::Get0c() const { return m_0c; }
#endif
// FUNCTION v1522 0x00670ec0
inline bool Class_004de520::Has0c()
{
#if PROGRAM_OF_9 == 2
    if (0) ((Class_004b9b50 *)0)->Flags();            // FITTED: a use without code; the copy stands in front of this one
#else
    if (0) ((Class_Entry_004ea2b0 *)0)->Page();       // FITTED: a use without code; the copy stands in front of this one
#endif
    return m_0c != 0;
}
#if PROGRAM_OF_9 == 2
// FUNCTION v902 0x0055cf60
int *Class_004de520::Ref3c()
{
    return &m_3c;
}
#endif
#endif

#if VERSION > 8
#include "common/through.h"
#endif

// FUNCTION 0x004de520
unsigned Class_004de520::FUN_004de520(int a1, int a2)
{
    unsigned v = 0x80000000;
    unsigned *p = m_04.FUN_004fe560(a1);
    if (p)
        v = p[a2];
    if (!p || (v & 0x60000000) != 0) {
        if (Has0c()) {
            unsigned u = Get0c()->FUN_004de520(a1, a2);
            if ((u & 0x60000000) == 0)
                return u;
            if (v & 0x20000000)
                v = u;
        }
        if (Owner()) {
            unsigned u = Owner()->FUN_004bde50(a1, a2);
            if ((u & 0x60000000) == 0)
                return u;
            if (v & 0x20000000)
                v = u;
        }
    }
    return v;
}

// FUNCTION 0x004de5a0
int Class_004de520::FUN_004de5a0(int a1)
{
    unsigned *p = m_04.FUN_004fe560(a1);
    if (p)
        return (int)p;
    if (Has0c())
        return Get0c()->FUN_004de5a0(a1);
    if (Owner())
#if VERSION >= V1_0_0_26
    {
        Class_004bd230 *w = Owner();
        return (int)w->m_3c.FUN_004fe560(a1);
    }
#else
        return (int)Owner()->m_3c.FUN_004fe560(a1);
#endif
    return 0;
}

// FUNCTION 0x004de5f0
void Class_004de520::FUN_004de5f0(char a1, char a2)
{
#if VERSION > 8
    int n = m_78;
    if (!a2) {
        if (a1)
            n++;
        else
            n--;
    } else if (!a1) {
        if (n == 1)
            n = 0;
    } else if (n == 0) {
        n = 1;
    }
#else
    int n = m_78;
    if (!a2) {
        if (a1)
            n++;
        else
            n--;
    } else if (a1) {
        if (n != 0)
            n--;
    } else if (n == 0) {
        n = 1;
    }
#endif
    if (n == 1 || n == 0) {
#if VERSION > 8
        if (n == 1)
            m_78 = n;
#else
        if (n == 1)
            m_78 = 1;
#endif
        Redraw();
    }
    m_78 = n;
}

// FUNCTION 0x004de650
int Class_004de520::FUN_004de650(int a1)
{
    if (FUN_004de6f0() != a1) {
        int ok = 1;
        switch (a1) {
        case 0:
            m_10 &= ~0x14;
            break;
        case 1:
            m_10 = (m_10 & ~4) | 0x10;
            break;
        case 2:
            m_10 = (m_10 & ~0x10) | 4;
            break;
        default:
            ok = 0;
        }
        int r = State();
        m_cc.FUN_004dda90(r);
        if (m_cc.m_5c.Kind() == 1)
            m_cc.m_1c = 0;
        m_cc.m_5c.m_0c &= ~2;
        return ok;
    }
    return 1;
}

// FUNCTION 0x004de6f0
int Class_004de520::FUN_004de6f0()
{
    if (m_10 & 4)
        return 2;
    if (m_10 & 0x10)
        return 1;
    return 0;
}

// FUNCTION 0x004de710
void Class_004de520::FUN_004de710(int a1)
{
    m_10 |= a1;
}

// FUNCTION 0x004de720
void Class_004de520::FUN_004de720(int a1)
{
    m_10 &= ~a1;
}

// FUNCTION 0x004de740
void Class_004de520::FUN_004de740()
{
    m_10 = 0;
}

// FUNCTION 0x004de750
void Class_004de520::FUN_004de750(int a1)
{
    m_80 = a1;
}

// FUNCTION 0x004de760
void Class_004de520::FUN_004de760(int a1)
{
    m_38 |= a1;
}

// FUNCTION 0x004de770
void Class_004de520::FUN_004de770(int a1)
{
    m_38 &= ~a1;
}

// FUNCTION 0x004de790
void Class_004de520::FUN_004de790()
{
    m_38 = 0;
}

// FUNCTION 0x004de7a0
int Class_004de520::FUN_004de7a0(int a1)
{
    return FUN_004de7b0() != 0;
}

// FUNCTION 0x004de7b0
int Class_004de520::FUN_004de7b0()
{
    int v = m_138.m_00;
    if (v == 0) {
        if (Has0c())
            return Get0c()->FUN_004de7b0();
#if VERSION >= V1_0_0_26
#if VERSION > 8
        return Owner() != 0 && ((const Class_00415820 &)Owner()->m_104).State() != 0 ? ((const Class_00415820 &)Owner()->m_104).State() : 0;
#else
        return Owner() != 0 && Owner()->m_104.Get() != 0 ? Owner()->m_104.Get() : 0;
#endif
#else
        if (!m_08 || (v = m_08->m_104) == 0)
            v = 0;
#endif
    }
    return v;
}

// FUNCTION 0x004de7e0
int Class_004de520::FUN_004de7e0(int a1)
{
    return m_138.FUN_005005a0(a1);
}

// FUNCTION 0x004de800
int Class_004de520::FUN_004de800()
{
    return m_138.m_04;
}

// FUNCTION 0x004de810
void Class_004de520::FUN_004de810(int a1)
{
    m_94 = a1;
}

// FUNCTION 0x004de820
void Class_004de520::FUN_004de820(Rect_004de820 *a1)
{
    if (a1) {
        a1->l = Get18();
        a1->t = Get1c();
        a1->b = m_20 + Get1c();
        a1->r = m_24 + Get18();
    }
}

// FUNCTION 0x004de850
void Class_004de520::FUN_004de850(Rect_004de820 *a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (a1) {
        FUN_004e0430(a1);
        Rect_004de820 t;
        if (Has0c())
            Get0c()->FUN_004de850(&t);
        else if (Owner())
            Owner()->FUN_004bd230(&t);
        else
            return;
        a1->l += t.l;
        a1->r += t.l;
        a1->t += t.t;
        a1->b += t.t;
    }
}

// FUNCTION 0x004de8c0
void Class_004de520::FUN_004de8c0(Rect_004de820 *a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    FUN_004de850(a1);
    FUN_004b9b50()->V15(&m_c0, a1);
    int n = -m_94;
    a1->t -= n;
    a1->l -= n;
    a1->r += n;
    a1->b += n;
}

// FUNCTION 0x004de910
int Class_004de520::FUN_004de910()
{
    return m_50;
}

// FUNCTION 0x004de920
int Class_004de520::FUN_004de920()
{
    return m_54;
}

// FUNCTION 0x004de930
int Class_004de520::FUN_004de930()
{
    return 0;
}

// FUNCTION 0x004de940
int Class_004de520::FUN_004de940()
{
    return 0;
}

// FUNCTION 0x004de950
int Class_004de520::FUN_004de950(int a1, Rect_004de820 *a2)
{
    a2->r = 0;
    a2->l = 0;
    a2->b = 0;
    a2->t = 0;
    return 0;
}

// FUNCTION 0x004de970
int Class_004de520::FUN_004de970(int a1, int a2, int a3)
{
    return 0;
}

// FUNCTION 0x004de980
int Class_004de520::FUN_004de980(int a1)
{
    return -1;
}

// FUNCTION 0x004de990
int Class_004de520::FUN_004de990(int a1)
{
    return 2;
}

// FUNCTION 0x004de9a0
int Class_004de520::FUN_004de9a0(int a1, int a2)
{
    return 0;
}

// FUNCTION 0x004de9b0
int Class_004de520::FUN_004de9b0(int a1, int a2)
{
    return 0;
}

// FUNCTION 0x004de9c0
int Class_004de520::FUN_004de9c0(int a1, int a2)
{
    return 0;
}

// FUNCTION 0x004de9d0
char Class_004de520::FUN_004de9d0()
{
    return 0;
}

// FUNCTION 0x004de9e0
int Class_004de520::FUN_004de9e0(int a1, int a2)
{
    return 0;
}

// FUNCTION 0x004de9f0
int Class_004de520::FUN_004de9f0(int a1)
{
    return 0;
}

// FUNCTION 0x004dea00
int Class_004de520::FUN_004dea00(int a1, int a2, int a3)
{
    return 0;
}

// FUNCTION 0x004dea10
int Class_004de520::FUN_004dea10(int a1, int a2, int a3)
{
    return 0;
}


// FUNCTION 0x004dea20
int Class_004de520::FUN_004dea20(int a1, int a2)
{
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004edde0
int Class_004de520::FUN_v26_004edde0(int a1, int a2)
{
    return 0;
}
#endif

// FUNCTION 0x004dea30
void Class_004de520::FUN_004dea30(unsigned a1)
{
    if (!(m_c0.Has(0x20))) {
        FUN_004e1160(0x1b, a1, 0);
        Send32(0);
    } else {
#if VERSION > 8
        FUN_004e1160(0x1c, 0, (a1 << 16) | (unsigned short)a1);
#else
        FUN_004e1160(0x1c, 0, (a1 << 16) | (a1 & 0xffff));
#endif
        Send32(0);
    }
}

// FUNCTION 0x004deaa0
int Class_004de520::FUN_004deaa0(int a1)
{
    return 0;
}

// FUNCTION 0x004deab0
void Class_004de520::FUN_004deab0(Rect_004de820 *a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    FUN_004de850(a1);
    if (m_cc.Kind() == 1 && !(m_c0.Has(0x40000)) && m_cc.m_2c) {
        Rect_004de820 t;
        int r = State();
        if (m_cc.FUN_004dd420(r, &t)) {
#if VERSION > 8
            OFFSET(t, a1->l, a1->t);
#else
            t.Offset(a1->l, a1->t);
#endif
            FUN_004ced30(&t, a1);
        }
    }
}

// FUNCTION 0x004deb50
int Class_004de520::FUN_004deb50(int a1, int a2)
{
    Rect_004de820 r;
    FUN_004de850(&r);
    if (a1 >= r.l && a1 < r.r && a2 >= r.t && a2 < r.b)
        return 0;
    return -1;
}

// FUNCTION 0x004deba0
int Class_004de520::FUN_004deba0(int a1, Rect_004de820 *a2)
{
    FUN_004de850(a2);
    return 1;
}

// FUNCTION 0x004debc0
int Class_004de520::FUN_004debc0(int a1)
{
    return (m_c0.m_04 >> 0x15) & 1;
}

// FUNCTION 0x004debd0
int Class_004de520::FUN_004debd0(int a1, int a2, int a3, int a4)
{
    return -1;
}

// FUNCTION 0x004debe0
int Class_004de520::FUN_004debe0()
{
    if (m_b0)
        return m_b0;
    if (Has0c())
        return Get0c()->FUN_004debe0();
    if (Owner())
        return Owner()->FUN_004bce30();
    return FUN_004b9b50()->V10();
}

// FUNCTION 0x004dec20
int Class_004de520::FUN_004dec20()
{
    return m_b0;
}

// FUNCTION 0x004dec30
void Class_004de520::FUN_004dec30(int a1)
{
    m_b0 = a1;
}

// FUNCTION 0x004dec40
char Class_004de520::FUN_004dec40()
{
    return m_10 & 1;
}

// FUNCTION 0x004dec50
char Class_004de520::FUN_004dec50()
{
    return ((unsigned)m_10 >> 0x17) & 1;
}

// FUNCTION 0x004dec60
char Class_004de520::FUN_004dec60()
{
    return ((unsigned)m_10 >> 0x1c) & 1;
}

// FUNCTION 0x004dec70
int Class_004de520::FUN_004dec70()
{
    return m_78;
}

// FUNCTION 0x004dec80
char Class_004de520::FUN_004dec80()
{
    return ((unsigned)m_10 >> 2) & 1;
}

// FUNCTION 0x004dec90
char Class_004de520::FUN_004dec90()
{
    return ((unsigned)m_10 >> 7) & 1;
}

// FUNCTION 0x004deca0
char Class_004de520::FUN_004deca0()
{
    return ((unsigned)m_10 >> 4) & 1;
}

// FUNCTION 0x004decb0
void Class_004de520::FUN_004decb0(int a1)
{
    Redraw();
    m_10 = (m_10 & 0xff7fffff) | (a1 ? 0x800000 : 0);
    Redraw();
}

// FUNCTION 0x004ded00
void Class_004de520::FUN_004ded00()
{
    Class_004bd230 *parent = Owner();
    if (parent) {
#if VERSION >= V1_0_0_26
        Class_004de520 *me = m_0c;
        if (me == 0)
            me = this;
#else
        Class_004de520 *me = this;
#endif
        for (Class_004de520 *p = parent->FUN_004bea90(); p; p = parent->FUN_004bead0(p)) {
            if (p == me) {
                if (!p->FUN_004dec50())
                    p->FUN_004e1160(0x34, 1, 0);
            } else {
                if (p->FUN_004dec50())
                    p->FUN_004e1160(0x34, 0, 0);
            }
        }
    }
}

// FUNCTION 0x004ded60
void Class_004de520::FUN_004ded60()
{
    Class_004bd230 *parent = Owner();
    if (parent) {
        for (Class_004de520 *p = parent->FUN_004bea90(); p; p = parent->FUN_004bead0(p)) {
            if (p == this) {
                if (!p->FUN_004dec60())
                    p->FUN_004dedc0(1);
            } else {
                if (p->FUN_004dec60())
                    p->FUN_004dedc0(0);
            }
        }
    }
}

// FUNCTION 0x004dedc0
#if VERSION > 8
void Class_004de520::FUN_004dedc0(unsigned char a1)
#else
void Class_004de520::FUN_004dedc0(char a1)
#endif
{
    Redraw();
    m_10 = (m_10 & 0xefffffff) | (a1 ? 0x10000000 : 0);
    Redraw();
}

// FUNCTION 0x004dee10
int Class_004de520::FUN_004dee10()
{
    return FUN_004b9b50()->V34();
}

// FUNCTION 0x004dee20
void Class_004de520::FUN_004dee20(Rect_004de820 *a1)
{
    if (Owner()) {
        Owner()->V20(a1);
        return;
    }
    if (Has0c())
        Get0c()->FUN_004dee20(a1);
}

// FUNCTION 0x004dee50
void Class_004de520::FUN_004dee50()
{
    if (FUN_004dec70()) {
        Rect_004de820 r;
        if (Owner()) {
            FUN_004deab0(&r);
            Owner()->V20(&r);
            return;
        }
        if (Has0c()) {
            FUN_004deab0(&r);
            Get0c()->FUN_004dee20(&r);
        }
    }
}

// FUNCTION 0x004deeb0
void Class_004de520::FUN_004deeb0(int a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (FUN_004dec70()) {
        Rect_004de820 r;
        Send1d(a1, (int)&r);
        FUN_004def70(&r);
        FUN_004dee20(&r);
    }
}

// FUNCTION 0x004def70
void Class_004de520::FUN_004def70(Rect_004de820 *a1)
{
#if VERSION > 8
#if PROGRAM_OF_9 != 2
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
#endif
#if VERSION > 8
    OFFSET(*a1, m_18, m_1c);
#else
    a1->Offset(m_18, m_1c);
#endif
    if (m_0c)
        m_0c->FUN_004def70(a1);
#if VERSION >= V1_0_0_26
    else if (Owner()) {
        Class_004bd230 *w = Owner();
#if VERSION > 8
        OFFSET(*a1, w->m_04, w->m_08);
#else
        a1->Offset(w->m_04, w->m_08);
#endif
    }
#else
    else if (Owner())
        a1->Offset(Owner()->m_04, Owner()->m_08);
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    if (0) THROUGH_ASK;      // (FITTED: the same; in front, the two Offsets would become one piece of code)
#endif
#endif
}

// FUNCTION 0x004defd0
void Class_004de520::FUN_004defd0(int a1)
{
    Redraw();
    m_10 = (m_10 & 0xfffffffe) | (a1 != 0);
}

// FUNCTION 0x004df000
#if VERSION > 8
bool Class_004de520::FUN_004df000()
#else
int Class_004de520::FUN_004df000()
#endif
{
#if VERSION > 8
    unsigned char c = m_10;     // FITTED: a byte of its own, or the whole word is loaded
    c &= 1;
    return c;
#else
    return m_10 & 0xffffff01;
#endif
}

// FUNCTION 0x004df010
int Class_004de520::FUN_004df010()
{
    int v;
    if (m_28 == 1 || m_28 == 2)
        v = (FUN_004dec40() != 0) * 3;
    else
        v = 0;
    if (FUN_004b9b50()->V21() == this)
        v += 6;
    return FUN_004de6f0() + v;
}

// FUNCTION 0x004df060
void Class_004de520::FUN_004df060(int a1, int a2)
{
    Redraw();
    m_cc.FUN_004dda50();
    m_cc.FUN_004dd030(a1);
    if (a2)
        m_cc.FUN_004dcfe0(a2);
    m_cc.FUN_004dd950();
    Redraw();
}

// FUNCTION 0x004df0c0
void Class_004de520::FUN_004df0c0(int a1)
{
    Redraw();
    m_cc.FUN_004dd080(a1);
    Redraw();
}

// FUNCTION 0x004df100
void Class_004de520::FUN_004df100(int a1)
{
    if (a1 != m_3c) {
        FUN_004e1160(0x4f, 0, (int)&a1);
        int old = m_3c;
        if (a1 != old) {
            m_3c = a1;
            FUN_004e1160(0x50, 0, old);
        }
    }
}

#if VERSION >= V1_0_0_26
// Adds a line to what it holds, at the end.
// FUNCTION v26 0x004ee5c0
int Class_004de520::FUN_v26_004ee5c0(int a1, const char *s)
{
    int i = FUN_004e1160(0x26, -1, 0);
    if (i != -1)
        FUN_004e1160(0x60, i, (int)s);
    return i;
}

// FUNCTION v26 0x004ee600
int Class_004de520::FUN_v26_004ee600(int a1, const CYString *s)
{
    int i = FUN_004e1160(0x26, -1, 0);
    if (i != -1)
        FUN_004e1160(0x60, i, (int)s);
    return i;
}

// Ties a scroll bar and what it moves.
// FUNCTION v26 0x004ee640
void Class_004de520::FUN_v26_004ee640(Class_004de520 *w)
{
    if (m_9c != 0)
        m_9c->m_9c = 0;
    m_9c = w;
    if (w != 0) {
        w->m_9c = this;
        FUN_004e1160(0x32, 1, 0);
    }
}
#endif

// FUNCTION 0x004df140
void Class_004de520::DrawButton(int a1, Rect_004de820 *a2)
{
    unsigned v = m_c0.m_04 & 0x1f;
    if (v == 0) {
        FUN_004d19c0(a2->l + 1, a2->t + 1, a2->r - 1, a2->b - 1, FUN_004de520(0, a1));
        FUN_004d19c0(a2->l, a2->t, a2->r, a2->t + 1, FUN_004de520(1, a1));
        FUN_004d19c0(a2->l, a2->t, a2->l + 1, a2->b - 1, FUN_004de520(1, a1));
        FUN_004d19c0(a2->l, a2->b - 1, a2->r, a2->b, FUN_004de520(2, a1));
        FUN_004d19c0(a2->r - 1, a2->t + 1, a2->r, a2->b, FUN_004de520(2, a1));
        return;
    }
    if (v == 2 && (m_c0.Has(0x40000)))
        m_cc.FUN_004dd8d0(a2, a1);
}

// FUNCTION 0x004df240
void Class_004de520::DrawArrow(int a1, int a2, Rect_004de820 *a3)
{
    if (a1 != 0 && a1 != 2) {
        int n = (a3->r - a3->l) / 3;
        int x = (a3->r - a3->l - n) / 2 + a3->l;
#if VERSION > 8
        int off = 0;          // FITTED: numbered before y, so y is the base of y + off
        int y = (a3->b - a3->t) / 2 + a3->t;
#else
        int y = (a3->b - a3->t) / 2 + a3->t;
        int off;
#endif
        if (a1 == 1) {
            off = 0;
            a1 = 1;
        } else {
            off = n - 1;
            a1 = -1;
        }
        while (n--) {
            FUN_004d19c0(x, y - off, x + 1, y + off, FUN_004de520(0xd, a2));
            x++;
            off += a1;
        }
    } else {
        int n = (a3->b - a3->t) / 3;
        int y = (a3->b - a3->t - n) / 2 + a3->t;
        int x = (a3->r - a3->l) / 2 + a3->l;
        int off;
        if (a1 == 0) {
            off = 0;
            a1 = 1;
        } else {
            off = n - 1;
            a1 = -1;
        }
        while (n--) {
            FUN_004d19c0(x - off, y, x + off + 1, y + 1, FUN_004de520(0xd, a2));
            y++;
            off += a1;
        }
    }
}

#if VERSION > 8
#define HasAll(v, m) (((v) & (m)) == (m))
#else
static inline bool HasAll(int v, int m)
{
    return (v & m) == m;
}
#endif

// FUNCTION 0x004df3d0
void Class_004de520::FUN_004df3d0(int a1)
{
    Rect_004de820 rc = *(Rect_004de820 *)a1;
#if VERSION > 8
    if (!(rc.l < gE_00656e08.r && rc.r > gE_00656e08.l && rc.t < gE_00656e08.b && rc.b > gE_00656e08.t))
#else
    if (!rc.Overlaps(gE_00656e08))
#endif
        return;
    int w, h;
    Rect_004de820 d;
    int flags = 0;
    if (!FUN_004e0490())
        return;
    Releasable_004cfdd0 *font = (Releasable_004cfdd0 *)FUN_004de7b0();
    if (!font)
        return;
    int style = State();
    if (m_84.r && m_84.b && !(FUN_004de6f0() == 2 && (m_10 & 0x20000000))) {
        d.l = m_84.l;
        d.t = m_84.t;
        d.r = m_84.r == -1 ? m_84.l - rc.l + rc.r : d.l + m_84.r;
        d.b = m_84.b == -1 ? m_84.t - rc.t + rc.b : d.t + m_84.b;
#if VERSION > 8
        OFFSET(d, rc.l, rc.t);
#else
        d.Offset(rc.l, rc.t);
#endif
        FUN_004cedd0(&rc, &d);
    } else if (!(m_cc.m_04.Has(0x40000))) {
#if VERSION > 8
        m_cc.FUN_004dd440(State(), &w, &h);
#else
        int frame = State();
        m_cc.FUN_004dd440(frame, &w, &h);
#endif
        w += 4;
        h += 4;
        switch (m_80) {
        case 2:
            flags = 1;
        case 1:
        case 3:
            rc.t += h;
            break;
        case 4:
            rc.r -= w;
            break;
        case 6:
            flags = 1;
        case 5:
        case 7:
            rc.b -= h;
            break;
        case 8:
            rc.l += w;
            break;
        case 0:
        case 9:
            flags = 1;
            break;
        }
    } else {
        switch (m_80) {
#if VERSION > 8
        case 0:
            flags = 1;
            break;
        case 1:
            flags = 1;
            break;
        case 2:
            flags = 1;
            break;
        case 3:
            flags = 0x20;
            break;
        case 4:
            flags = 0x20;
            break;
        case 5:
            flags = 0x20;
            break;
        case 6:
            flags = 1;
            break;
        case 7:
            flags = 0;
            break;
        case 8:
            flags = 0;
            break;
        case 9:
            flags = 1;
            break;
#else
        case 3:
        case 4:
        case 5:
            flags = 0x20;
            break;
        case 7:
        case 8:
            flags = 0;
            break;
        case 0:
        case 1:
        case 2:
        case 6:
        case 9:
            flags = 1;
            break;
#endif
        }
    }
    int color = FUN_004b9b50()->V19(style);
    if (IsEmpty(&rc))
        return;
#if VERSION >= V1_0_0_26
    Class_004cef40 text(FUN_004e0490());
#else
    Class_004cef40 text(FUN_004e0490(), 0);
#endif
    text.m_04 = rc;
#if VERSION > 8         // (the program has no copy of the accessor in a file in front of this one)
    unsigned shown = m_38 | flags | 8;
    text.m_14 = shown;
#else
    text.SetFlags(m_38 | flags | 8);
#endif
    text.FUN_004cfe50(0xff);
    text.FUN_004cfe30(FUN_004de520(3, color));
    text.FUN_004cfdd0(font);
    if (m_140.FUN_004feeb0()) {
        int mode = FUN_004debe0();
        int index;
        if (HasAll(mode, 2) && text.FUN_004d15f0(m_140.FUN_004fef50(), &index, 0, 0)) {
            text.FUN_004cfe70(FUN_004de520(4, color), index, index);
        } else if (HasAll(mode, 4)) {
#if VERSION >= V1_0_0_26
            CYString key;
            m_140.FUN_004fefb0(&key);
            if (key.length() != 0) {
                CYString full;
                if (text.m_00 != 0) {
                    full += *text.m_00;
                    full += " ";
                }
                full += "(";
                full += key;
                full += ")";
                text.FUN_004cfa50(&full);
            }
#else
            char key[0x100];
            m_140.FUN_004fefb0(key, 0x100);
            if (FUN_004d2c60(key)) {
                mode = FUN_004d2c60(key);
                mode += FUN_004d2c60(text.m_00) + 3;
                int n = mode;
                char *full = (char *)FUN_004d2cc0(n);
                if (full) {
                    n++;
                    FUN_004d2da0(full, text.m_00, n);
                    FUN_004d2da0(full, " (", n);
                    FUN_004d2da0(full, key, n);
                    FUN_004d2da0(full, ")", n);
                    text.FUN_004cf9a0(full);
                    FUN_004d2d00((int)full);
                }
            }
#endif
        }
    }
    text.FUN_004d0540(0, 0, 0);
}

#if VERSION < V1_0_0_26
#include <iostream>
#endif


// FUNCTION 0x004df880
void Class_004de520::FUN_004df880(Rect_004de820 *a1)
{
    m_84.l = a1->l;
    m_84.t = a1->t;
    m_84.r = a1->r - a1->l;
    m_84.b = a1->b - a1->t;
}

// FUNCTION v1522 0x006744b0
// FUNCTION 0x004df8c0
#if VERSION > 8
bool Class_004de520::FUN_004df8c0(Rect_004de820 *a1)
#else
char Class_004de520::FUN_004df8c0(Rect_004de820 *a1)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    a1->l = m_84.l;
    a1->r = m_84.r + a1->l;
    a1->t = m_84.t;
    a1->b = m_84.b + a1->t;
#if VERSION > 8
    bool nothing = a1->l >= a1->r || a1->t >= a1->b;
    return !nothing;
#else
    return !IsEmpty(a1);
#endif
}

// FUNCTION 0x004df920
void Class_004de520::FUN_004df920(int a1)
{
}

// FUNCTION 0x004df930
void Class_004de520::FUN_004df930(int a1)
{
    if (FUN_004dec70() > 0) {
        FUN_004d6320();
        FUN_004e1160(3, a1, 0);
        FUN_004d6370();
    }
}

// FUNCTION 0x004df960
char Class_004de520::FUN_004df960(int a1, int a2, char a3)
{
    Rect_004de820 r;
    if (Owner())
        Owner()->FUN_004bd230(&r);
    if (a3) {
        m_18 = a1;
        m_1c = a2;
        return 1;
    }
    m_18 += a1;
    m_1c += a2;
    return 1;
}

// FUNCTION 0x004df9c0
char Class_004de520::FUN_004df9c0(Rect_004de820 *a1)
{
    if (a1) {
        Redraw();
        m_1c = a1->t;
        m_18 = a1->l;
#if VERSION > 8
        if ((a1->b - a1->t) > 0)
            m_20 = (a1->b - a1->t);
#else
        int h = a1->b - a1->t;
        if (h > 0)
            m_20 = h;
#endif
        int w = a1->r - a1->l;
        if (w > 0)
            m_24 = w;
        FUN_004df960(m_18, m_1c, 1);
        Redraw();
        return 1;
    }
    return 0;
}

// FUNCTION 0x004dfa40
int Class_004de520::FUN_004dfa40(int a1, int a2, int a3)
{
    if (a1 == 0x3d) {
        int r = FUN_004dfd20(a2, 0);
        if (r != -1) {
            if (m_a8)
                FUN_004e1160(0x58, 0, 0);
            if (FUN_004b9b50()->m_0c && g_00656d14) {
                m_a8 = g_00656d14->V24(0, r);
                if (m_a8) {
                    m_a8->V8(1);
#if VERSION > 7
                    m_a8->V22(0, 1);
#else
                    m_a8->V22(0);
#endif
                    return 1;
                }
            }
        }
    } else if (m_a8) {
        if (a1 == 0x57) {
            m_a8->V23();
            return 1;
        }
        if (a1 == 0x58) {
            m_a8->m_0c |= 2;
            m_a8 = 0;
        }
    }
    return 1;
}

// FUNCTION 0x004dfb10
void Class_004de520::FUN_004dfb10(int a1, int a2, int a3)
{
#if VERSION > 8
    a1 = (unsigned char)a1 << 8 | (unsigned char)a3;
#else
    a1 = MAKEWORD(a3, a1);
#endif
    if (a2 != -1) {
        if (!m_a4)
            m_a4 = new Table_004c1980;
        m_a4->FUN_004c10d0(a1, a2);
    } else {
#if VERSION > 8
        if (m_a4)
            m_a4->Remove(a1);
#else
        RemoveKey(a1);
#endif
    }
}

// FUNCTION 0x004dfcf0
char Class_004de520::FUN_004dfcf0(char a1, int *a2, char a3)
{
    if (m_a4)
        return m_a4->FUN_004c1980(((unsigned char)a1 << 8) | (unsigned char)a3, a2);
    return 0;
}

// FUNCTION 0x004dfd20
int Class_004de520::FUN_004dfd20(int a1, int a2)
{
    int out;
    if (!FUN_004dfcf0(a1, &out, 0)) {
        if (Has0c()) {
            out = Get0c()->FUN_004dfd20(a1, 0);
        } else if (Owner() != 0) {
#if VERSION > 8
            int key = (((m_28 << 8) | (unsigned char)a1) << 8) | (unsigned char)a2;
#else
            int key = (((m_28 << 8) | (a1 & 0xff)) << 8) | (a2 & 0xff);
#endif
            out = Owner()->V31(key);
        }
    }
    return out;
}

// FUNCTION 0x004dfd90
char Class_004de520::FUN_004dfd90()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (!Owner() && !Has0c())
        return 0;
    if (m_10 & 0xc000000) {
        int p, q;
        if (!m_cc.FUN_004dd440(0, &q, &p)) {
            p = q = 10;
        }
        if (m_10 & 0x4000000)
            m_20 = p;
        if (m_10 & 0x8000000)
            m_24 = q;
    }
    Rect_004de820 r1;
    Rect_004de820 r2;
    if (Has0c()) {
        Get0c()->FUN_004e0430(&r1);
    } else {
        Owner()->FUN_004bd230(&r1);
#if VERSION > 8
        OFFSET(r1, -r1.l, -r1.t);
#else
        r1.Offset(-r1.l, -r1.t);
#endif
    }
    FUN_004e0430(&r2);
    FUN_004bc7f0(&r1, &r2, 0);
    FUN_004df960(r2.l, r2.t, 1);
    m_cc.FUN_004dd950();
    FUN_004e1160(6, 0, 0);
    return 1;
}

// FUNCTION 0x004dfeb0
void Class_004de520::FUN_004dfeb0(int a1, int a2)
{
    if (!FUN_004dec80() && ((a2 && !FUN_004deca0()) || (!a2 && FUN_004deca0()))) {
        Redraw();
        FUN_004de650(a2 != 0);
        m_70 = a1;
        Redraw();
        FUN_004e1160(0x32, 0, 0);
    }
}

// FUNCTION 0x004dff30
#if VERSION > 8
void Class_004de520::FUN_004dff30(unsigned char a1)
#else
void Class_004de520::FUN_004dff30(char a1)
#endif
{
    if ((a1 && !FUN_004dec80()) || (!a1 && FUN_004dec80())) {
        Redraw();
        FUN_004de650(a1 ? 2 : 0);
        Redraw();
        Send32(0);
    }
}

// FUNCTION 0x004dffa0
unsigned Class_004de520::FUN_004dffa0(int a1)
{
    if (FUN_004dec80() && !FUN_004dec70())
        return 0;
    if (m_10 & 2)
        return 1;
    return 0;
}

// FUNCTION 0x004dffd0
void Class_004de520::FUN_004dffd0()
{
    if (m_cc.m_2c) {
        if (m_cc.Kind() == 1) {
            Class_0050c000 *g = &m_cc.m_5c;
            if (g->m_00 > 1 && !Bit(m_cc.m_5c.m_0c, 1) && g->FUN_0050c020()) {
                Redraw();
                if (!m_cc.FUN_004ddc20(State()))
                    g->m_0c |= 2;
                Redraw();
            }
        } else if (m_cc.Kind() == 2) {
#if VERSION > 8
            m_cc.FUN_004ddc20(State());
#else
            m_cc.FUN_004ddc20(State());
#endif
        }
    }
}

// FUNCTION 0x004e0090
int Class_004de520::FUN_004e0090(int a1, int a2, int a3)
{
    return m_cc.FUN_004ddb80(a1, a2, a3);
}

// FUNCTION 0x004e00b0
void Class_004de520::FUN_004e00b0(Class_004de520_Event *a1)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) Holds_v1522(0, 0, 0);        // FITTED: a use without code; the editor's text in front is as much longer as this function
#endif
    if (!(a1->m_14 & 0x20)) {
        m_b4 = timeGetTime() + (m_bc ? m_bc : FUN_004b9b50()->V28());
        FUN_004e1160(0x2f, 0, (int)a1);
        FUN_004ded00();
    }
    FUN_004e0220();
    FUN_004e1160(9, a1->m_1c == this && a1->m_08 == a1->m_18, a1->m_08);
    if (a1->m_1c == this)
        FUN_004dea30(FUN_004debd0(a1->m_00, a1->m_04, 0, 0));
    if ((a1->m_14 & 0x20) && Bit(m_10, 30) && (unsigned)m_b4 <= timeGetTime()) {
        m_b4 = timeGetTime() + (m_b8 ? m_b8 : FUN_004b9b50()->V26());
        FUN_004e1160(0x2f, 0, (int)a1);
    }
}

// FUNCTION 0x004e01b0
int Class_004de520::FUN_004e01b0(int a1, int a2, int a3, int a4, int a5, int a6)
{
    return FUN_004e1160(0x45, a3, a6);
}

// FUNCTION 0x004e01d0
char Class_004de520::FUN_004e01d0(int a1, int a2, int a3, int a4, int a5)
{
    if (!FUN_004dec80() && !(m_10 & 0x80) && FUN_004dec70() > 0) {
        if (FUN_004deb50(a1, a2) == a3)
            return 1;
    }
    return 0;
}

// FUNCTION 0x004e0220
void Class_004de520::FUN_004e0220()
{
    Class_004bd230 *s = Owner();
    if (s->m_5c == s->m_70 && s->m_7c == s->m_78 && FUN_004de6f0() != 1) {
        s->m_5c->FUN_004e1160(0x3d, 0, s->m_7c);
        return;
    }
    if (!(s->m_5c == s->m_70 && s->m_7c == s->m_78) && FUN_004de6f0() == 1)
        s->m_5c->FUN_004e1160(0x3d, 1, s->m_7c);
}

// FUNCTION 0x004e02a0
char Class_004de520::FUN_004e02a0()
{
    m_78 = 1;
    m_08 = 0;
    m_0c = 0;
    m_a0 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1c = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    m_4c = 0;
    m_50 = 0;
    m_54 = 0;
    m_58 = 0;
    m_5c = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    m_80 = 0;
    m_84.l = 0;
    m_84.t = 0;
    m_84.r = 0;
    m_84.b = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_14c = 0;
    m_150 = 0;
    m_a4 = 0;
    m_a8 = 0;
    m_ac = 0;
    m_b0 = 0;
    m_b4 = 0;
    m_b8 = 0;
    m_bc = 0;
    m_7c = 9;
    FUN_004e0680();
    return 1;
}

// FUNCTION 0x004e0380
Class_004de520::Class_004de520()
{
    FUN_004e02a0();
}

// FUNCTION 0x004e04d0
#if VERSION > 8
Class_004de520::Class_004de520(int a1, int a2)
#else
Class_004de520::Class_004de520(Class_004de520_Reader *a1, int a2)
#endif
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    FUN_004e02a0();
#if VERSION > 8
    FUN_004e21f0((Class_004de520_Reader *)a1, a2);
#else
    ReadItems(a1, a2);
#endif
}

// FUNCTION 0x004e05d0
#if VERSION > 8
Class_004de520::Class_004de520(void *a1, int a2)
#else
Class_004de520::Class_004de520(int a1, int a2)
#endif
{
    FUN_004e02a0();
#if VERSION > 8
    FUN_004e3320((int)a1, a2);
#else
    FUN_004e3320(a1, a2);
#endif
}

// FUNCTION 0x004e0680
char Class_004de520::FUN_004e0680()
{
    Class_004fe290 t;
    m_04.FUN_004fe440(3, *t.FUN_004fe290(0xc0000000, 0xc0ffffff, 0xc03f3f3f));
    m_04.FUN_004fe440(5, *t.FUN_004fe290(0xc0ffffff, 0xc0ffffff, 0xc07f7f7f));
    m_04.FUN_004fe440(8, *t.FUN_004fe290(0xc0ffffff, 0xc0ffffff, 0xc03f3f3f));
    m_04.FUN_004fe440(9, *t.FUN_004fe290(
#if AUTOMENU_10
                                0x400000ff, 0x400000ff,
#else
                                0x40ffffff, 0x40ffffff,
#endif
                                0xc07f7f7f));
    m_04.FUN_004fe440(0xe, *t.FUN_004fe290(0xc0000000, 0xc000ff00, 0xc03f3f3f));
    m_04.FUN_004fe440(0xf, *t.FUN_004fe290(0xc0ffffff, 0xc0ffffff, 0xc07f7f7f));
    return 1;
}

// FUNCTION 0x004e0760
void Class_004de520::FUN_004e0760(Class_004de520 *a1)
{
    m_18 = a1->m_18;
    m_1c = a1->m_1c;
    m_20 = a1->m_20;
    m_24 = a1->m_24;
    m_10 = a1->m_10;
    m_14 = a1->m_14;
    m_150 = a1->m_150;
    m_38 = a1->m_38;
    m_3c = a1->m_3c;
    m_40 = a1->m_40;
    m_44 = a1->m_44;
    m_138.FUN_00500520(&a1->m_138);
    m_144.FUN_00500320(&a1->m_144);
    m_cc.FUN_004dd0b0(&a1->m_cc);
    m_c0.V0(&a1->m_c0);
    m_4c = a1->m_4c;
    m_50 = a1->m_50;
    m_54 = a1->m_54;
    m_58 = a1->m_58;
    m_5c = a1->m_5c;
    m_64 = a1->m_64;
    m_04.FUN_004fe5a0(&a1->m_04);
    m_68 = a1->m_68;
    m_6c = a1->m_6c;
    m_70 = a1->m_70;
    m_74 = a1->m_74;
    m_78 = a1->m_78;
    m_7c = a1->m_7c;
    m_a4 = 0;
    if (a1->m_a4)
        m_a4 = new Table_004c1980(*m_a4);
    m_80 = a1->m_80;
    m_84 = a1->m_84;
    m_94 = a1->m_94;
#if VERSION >= V1_0_0_26
    FUN_v26_004f02d0(a1->m_30);
    FUN_v26_004f0460(a1->m_98);
    if (a1->m_14c != 0) {
        if (m_14c == 0)
            m_14c = new CYString(*a1->m_14c);
        else
            *m_14c = *a1->m_14c;
    } else {
        delete m_14c;
        m_14c = 0;
    }
#else
    FUN_004b9b50()->V17(&m_30);
    if (a1->m_30)
        m_30 = FUN_004b9b50()->V18(a1->m_30, 0);
    FUN_004b9b50()->V17(&m_98);
    if (a1->m_98)
        m_98 = FUN_004b9b50()->V18(a1->m_98, 0);
    FUN_004b9b50()->V17(&m_14c);
    if (a1->m_14c)
        m_14c = FUN_004b9b50()->V18(a1->m_14c, 0);
#endif
    m_b4 = a1->m_b4;
    m_b8 = a1->m_b8;
    m_bc = a1->m_bc;
    m_cc.FUN_004dd950();
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
struct Part_v1522_00674a50 {
    void * Destroy(unsigned flags);
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00674a50
void * Part_v1522_00674a50::Destroy(unsigned flags)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (flags & 1)
        operator delete(this);
    return this;
}
#endif
#endif

// FUNCTION 0x004e09d0
Class_004de520 *Class_004de520::FUN_004e09d0()
{
    Class_004de520 *p = new Class_004de520;
    p->FUN_004e0760(this);
    return p;
}

// FUNCTION 0x004e0a40
void Class_004de520::FUN_004e0a40()
{
}

#if VERSION > 8 && PROGRAM_OF_9 != 2
// The number at the same place of an object of another file, by its name there (its copy, 0044ee40, is the program's).
class Class_Map_00430a30 {
public:
    void SetKind(int kind) { m_a4 = kind; }
    char m_00[0xa4];
    int m_a4;
};
#endif
// FUNCTION 0x004e0a50
Class_004de520::~Class_004de520()
{
    if (FUN_004b9b50()->V21() == this)
        FUN_004b9b50()->V20(0);
#if VERSION >= V1_0_0_26
    if (m_a0) {
        Class_004de520 *p;
        while ((p = FUN_004e2290(0)) != 0)
            delete p;
#if VERSION > 8
        delete m_a0;
#else
        DeleteList(m_a0);
#endif
    }
#else
    FreeChildren();
#endif
#if VERSION >= V1_0_0_26
    delete m_30;
    delete m_98;
    delete m_14c;
#else
    FUN_004b9b50()->V17(&m_30);
    FUN_004b9b50()->V17(&m_98);
    FUN_004b9b50()->V17(&m_14c);
#endif
    Class_004de520::FUN_004e1160(0x58, 0, 0);
    if (m_9c)
        m_9c->m_9c = 0;
    if (Has0c())
        Get0c()->FUN_004e2400(this);
#if VERSION >= V1_0_0_26
    if (Owner())
        Owner()->V6(this);
#else
    if (m_08)
        m_08->V6(this);
#endif
    if (m_ac)
        delete m_ac;
    m_ac = 0;
#if VERSION > 8
    delete m_a4;
#else
    if (m_a4) {
#if VERSION >= V1_0_0_26
        delete m_a4;
#else
        DeleteTable(m_a4);
#endif
    }
#endif
#if VERSION > 7
#if VERSION > 8
    ((Class_Map_00430a30 *)this)->SetKind(0);
#else
    SetTable(0);
#endif
#else
    m_a4 = 0;
#endif
}

// FUNCTION 0x004e0d00
void Class_004de520::FUN_004e0d00()
{
#if VERSION > 8
    m_cc.FUN_004dd2d0(State());
#else
    m_cc.FUN_004dd2d0(State());
#endif
}

// FUNCTION 0x004e0d20
int Class_004de520::FUN_004e0d20(int a1, int a2, int a3)
{
    return a2;
}

// FUNCTION 0x004e0d30
char Class_004de520::FUN_004e0d30(int a1)
{
    return 0;
}

// FUNCTION 0x004e0d40
int Class_004de520::FUN_004e0d40(int a1)
{
    return 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004f0210
void Class_004de520::FUN_v26_004f0210(const char *s)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (s != 0) {
        if (m_30 == 0)
            m_30 = new CYString(s);
        else
            *m_30 = s;
    } else {
        delete m_30;
        m_30 = 0;
    }
    FUN_004e1160(0x1c, 3, 0);
    Redraw();
}

// FUNCTION v26 0x004f02d0
void Class_004de520::FUN_v26_004f02d0(const CYString *s)
{
    if (s != 0) {
        if (m_30 == 0)
            m_30 = new CYString(*s);
        else
            *m_30 = *s;
    } else {
        delete m_30;
        m_30 = 0;
    }
    FUN_004e1160(0x1c, 3, 0);
    Redraw();
}

// FUNCTION v26 0x004f0390
void Class_004de520::FUN_v26_004f0390(const char *s)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (s != 0) {
        if (m_98 == 0)
            m_98 = new CYString(*s);     // the room is the first character's code
        else
            *m_98 = s;
    } else {
        delete m_98;
        m_98 = 0;
    }
    Redraw();
}

// FUNCTION v26 0x004f0460
void Class_004de520::FUN_v26_004f0460(const CYString *s)
{
    if (s != 0) {
        if (m_98 == 0)
            m_98 = new CYString(*s);
        else
            *m_98 = *s;
    } else {
        delete m_98;
        m_98 = 0;
    }
    Redraw();
}

#else
// FUNCTION 0x004e0d50
void Class_004de520::FUN_004e0d50(char *a1)
{
    FUN_004b9b50()->V17(&m_30);
    if (a1)
        m_30 = FUN_004b9b50()->V18(a1, 0);
    FUN_004e1160(0x1c, 3, 0);
    Redraw();
}

// FUNCTION 0x004e0db0
void Class_004de520::FUN_004e0db0(char *a1)
{
    FUN_004b9b50()->V17(&m_98);
    if (a1)
        m_98 = FUN_004b9b50()->V18(a1, 0);
    Redraw();
}

#endif

// FUNCTION 0x004e0e00
void Class_004de520::FUN_004e0e00(int a1, unsigned char a2)
{
    char buf[32];
    if (a2 & 4) {
        if (a1 == 0 && (a2 & 3) == 0)
            FUN_005e87cd(buf, "%ul", a1);
        else
            FUN_005e87cd(buf, "+%ul", a1);
    } else if (a2 & 1) {
        if (a1 > 0 || ((a2 & 3) && a1 == 0))
            FUN_005e87cd(buf, "+%d", a1);
        else
            FUN_005e87cd(buf, "%d", a1);
    } else
        FUN_005e87cd(buf, "%d", a1);
    SetText((int)buf);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004f05b0
int Class_004de520::FUN_v26_004f05b0(char *to, int room)
{
    if (FUN_004e0490() != 0) {
        if (to != 0) {
            if (FUN_004e0490()->length() < room) {
                CYString *s = FUN_004e0490();
#if VERSION > 8 && PROGRAM_OF_9 == 2
                if (0) Text_v902<CYString>::Ask(0);      // FITTED: no code (To's copy, 0055ff60)
#endif
                s->copyTo(to, room);
                return 1;
            }
        } else {
            return FUN_004e0490()->length();
        }
    }
    return 0;
}

// FUNCTION v26 0x004f0620
int Class_004de520::FUN_v26_004f0620(CYString *to)
{
    if (FUN_004e0490() != 0) {
        if (to != 0) {
            FUN_004e0490()->copyTo(to);
            return 1;
        }
        return FUN_004e0490()->length();
    }
    return 0;
}

// FUNCTION v26 0x004f0670
int Class_004de520::FUN_v26_004f0670(char *to, int room)
{
    if (m_98 != 0) {
        if (to != 0) {
            if (m_98->length() < room) {
                m_98->copyTo(to, room);
                return 1;
            }
        } else {
            return m_98->length();
        }
    }
    return 0;
}

// FUNCTION v26 0x004f06b0
int Class_004de520::FUN_v26_004f06b0(CYString *to)
{
    if (m_98 != 0) {
        if (to != 0) {
            *to = *m_98;
            return 1;
        }
        return m_98->length();
    }
    return 0;
}
#else
// FUNCTION 0x004e0e90
int Class_004de520::FUN_004e0e90(char *a1, int a2)
{
    char *s = FUN_004e0490();
    if (s) {
        if (a1) {
            if ((int)strlen(s) < a2) {
                strcpy(a1, s);
                return 1;
            }
        } else {
            return strlen(s);
        }
    }
    return 0;
}

// FUNCTION 0x004e0f00
int Class_004de520::FUN_004e0f00(char *a1, int a2)
{
    char *s = m_98;
    if (s) {
        if (a1) {
            if ((int)strlen(s) < a2) {
                strcpy(a1, s);
                return 1;
            }
        } else {
            return strlen(s);
        }
    }
    return 0;
}

#endif

// FUNCTION 0x004e0f70
void Class_004de520::FUN_004e0f70(int a1, int a2, int a3)
{
}

// FUNCTION 0x004e0f80
void Class_004de520::FUN_004e0f80(int a1, int a2, int a3)
{
}

// FUNCTION 0x004e0f90
void Class_004de520::FUN_004e0f90(int a1, int a2, int a3, int a4)
{
}

// FUNCTION 0x004e0fa0
void Class_004de520::FUN_004e0fa0(int a1, int a2, int a3, int a4)
{
}

// FUNCTION 0x004e0fb0
void Class_004de520::FUN_004e0fb0(int a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (!m_ac) {
        Class_005069d0 *p = new Class_005069d0;
        m_ac = p;
        p->m_00 = a1;
    } else {
        m_ac->FUN_00506cc0(a1);
    }
}

#if VERSION > 8
// Takes all lines out (a box or a list).
// FUNCTION v1522 0x006727f0
int Class_004de520::FUN_v1522_006727f0()
{
    while (FUN_004e1160(0x18, 0, 0) > 0)
        FUN_004e1160(0x27, 0, 0);
    return 0;
}
#endif

// FUNCTION 0x004e1050
void Class_004de520::FUN_004e1050(int a1)
{
    if (m_ac)
        m_ac->FUN_00506e70(a1);
}

// FUNCTION 0x004e1070
int Class_004de520::FUN_004e1070(int a1)
{
    if (m_ac)
        return m_ac->FUN_00506c30(a1);
    return FUN_00506f50(a1);
}

// FUNCTION 0x004e10a0
void Class_004de520::FUN_004e10a0(int a1)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (!m_ac)
        m_ac = new Class_005069d0;
    m_ac->m_00 = a1;
}

// FUNCTION 0x004e1130
int Class_004de520::FUN_004e1130()
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    if (m_ac)
        return m_ac->m_00;
    return FUN_00506f80();
}

// FUNCTION 0x004e1150
void Class_004de520::FUN_004e1150(int a1)
{
    m_34 = (int (__cdecl *)(Class_004de520 *, int, int, int))a1;
}

// FUNCTION 0x004e1160
int Class_004de520::FUN_004e1160(int a1, int a2, int a3)
{
    if (m_34)
        return m_34(this, a1, a2, a3);
    return FUN_004e11a0(a1, a2, a3);
}

// FUNCTION 0x004e11a0
int Class_004de520::FUN_004e11a0(int a1, int a2, int a3)
{
    switch (a1) {
    case 7:
        FUN_004e1150(a3);
        return 1;
    case 3:
        FUN_004df920(a2);
        return 1;
    case 2:
        FUN_004e0a40();
        return 1;
    case 8:
        FUN_004dee50();
        return 1;
    case 9:
        FUN_004dfeb0(a3, a2);
        return 1;
    case 10:
        FUN_004dff30(a2 != 0);
        return 1;
    case 0xb:
        FUN_004defd0(a2);
        return 1;
    case 0xc:
#if VERSION > 8
        return (unsigned char)FUN_004df000();
#else
        return FUN_004df000() & 0xff;
#endif
    case 1:
        if (!a3)
            return 0;
        FUN_004de820((Rect_004de820 *)a3);
#if VERSION > 8
        return 1;
#endif
    case 0x3a:
    case 0x3b:
        return 1;
    case 0xd:
        if (a3)
            FUN_004df9c0((Rect_004de820 *)a3);
    case 0x5:
        return 0;
    case 0x6:
        return 0;
    case 0x12:
        return 0;
    case 0x13:
        return 0;
    case 0x14:
        return 0;
    case 0x20:
        return 0;
    default:
        return 0;
    case 0xe:
#if VERSION >= V1_0_0_26
        return FUN_v26_004f05b0((char *)a3, a2);
#else
        return FUN_004e0e90((char *)a3, a2);
#endif
    case 0xf:
#if VERSION >= V1_0_0_26
        FUN_v26_004f0210((const char *)a3);
#else
        FUN_004e0d50((char *)a3);
#endif
        return 1;
    case 0x46:
        FUN_004e0e00(a2, a3);
        return 1;
    case 0x10:
        return FUN_004de800();
    case 0x11:
        return FUN_004de7e0(a3);
    case 0x15:
        return m_38;
    case 0x16:
        m_38 = a2;
        return 1;
    case 0x19:
        return FUN_004de9b0(a2, a3);
    case 0x18:
        return FUN_004de940();
    case 0x17:
        return FUN_004de910();
    case 0x1a:
        return FUN_004de920();
    case 0x1b:
    case 0x1c:
        return FUN_004de970(a1, a2, a3);
    case 0x1d:
        return FUN_004de950(a2, (Rect_004de820 *)a3);
    case 0x1e:
        return FUN_004de930();
    case 0x1f:
        return FUN_004de990(a2);
    case 0x21:
        return FUN_004de9a0(a3, a2);
    case 0x22:
        return FUN_004de980(a2);
    case 0x23:
        return FUN_004dea00(a2, 0, a3);
    case 0x55:
        return FUN_004dea20(a2, a3);
    case 0x24:
        return FUN_004dea00(a2, 1, a3);
    case 0x25:
        return FUN_004dea00(a2, 2, a3);
    case 0x35:
        return FUN_004dea10(a2, 0, a3);
    case 0x36:
        return FUN_004dea10(a2, 1, a3);
    case 0x37:
        return FUN_004dea10(a2, 2, a3);
    case 0x26:
        return FUN_004de9e0(a2, a3);
    case 0x27:
        return FUN_004de9f0(a2);
    case 0x30:
        return FUN_004e0d20(a1, a2, a3);
    case 0x31:
#if VERSION >= V1_0_0_26
        FUN_v26_004ee640(Owner()->FUN_004bc350(a2, a3));
#else
        if (m_9c)
            m_9c->m_9c = 0;
        m_9c = m_08->FUN_004bc350(a2, a3);
        if (m_9c)
            m_9c->m_9c = this;
        Send32(1);
#endif
        return 1;
    case 0x32:
        return FUN_004e0d40(a2);
    case 0x33:
        return FUN_004deaa0(a2);
    case 0x34:
        FUN_004decb0(a2);
        return 0;
    case 0x38:
#if VERSION >= V1_0_0_26
        return FUN_v26_004f0670((char *)a3, a2);
#else
        return FUN_004e0f00((char *)a3, a2);
#endif
    case 0x39:
#if VERSION >= V1_0_0_26
        FUN_v26_004f0390((const char *)a3);
#else
        FUN_004e0db0((char *)a3);
#endif
        return 1;
    case 0x3c:
        FUN_004de5f0(a2 != 0, a3 != 0);
        return m_78;
    case 0x3d:
    case 0x57:
    case 0x58:
        return FUN_004dfa40(a1, a2, a3);
    case 0x3e:
        FUN_004dfb10(a2, a3, 0);
        return 1;
    case 0x3f:
        if (!a3)
            return 0;
        *(int *)a3 = m_cc.m_10;
        return 1;
    case 0x40:
        FUN_004df060(a2, a3);
        return 1;
    case 0x41:
        if (!a3)
            return 0;
        *(int *)a3 = m_cc.m_14;
        return 1;
    case 0x42:
        FUN_004df0c0(a3);
        return 1;
    case 0x43:
        if (!a3)
            return 0;
        *(int *)a3 = m_c0.m_04;
        return 1;
    case 0x44:
        Redraw();
        FUN_004e1900(a2);
        Redraw();
        return 1;
    case 0x47:
        m_10 = (a2 ? 0x2000000 : 0) | (m_10 & 0xfdffffff);
        return 1;
    case 4:
        FUN_004dffd0();
        return 1;
    case 0x4e:
        FUN_004df100(a3);
        return 1;
    case 0x51:
    case 0x52:
        m_cc.m_5c.m_0c &= ~2;
        return 1;
    case 0x54:
        return FUN_004dea00(a2, 3, a3);
    case 0x53:
        return FUN_004dea10(a2, 3, a3);
    case 0x56:
        return FUN_004de9c0(a2, a3);
    case 0x59:
        return FUN_004df010();
    case 0x5a:
        if (!FUN_004dec90() && FUN_004dec70() > 0 && (m_7c & 3))
            return FUN_004dee10();
        return 0;
#if VERSION >= V1_0_0_26
    // The same with the game's own string, and two more kinds of what it holds.
    case 0x5b:
        return FUN_v26_004f0620((CYString *)a3);
    case 0x5c:
        FUN_v26_004f02d0((const CYString *)a3);
        return 1;
    case 0x5d:
        return FUN_v26_004f06b0((CYString *)a3);
    case 0x5e:
        FUN_v26_004f0460((const CYString *)a3);
        return 1;
    case 0x5f:
        return FUN_004dea10(a2, 4, a3);
    case 0x60:
        return FUN_004dea00(a2, 4, a3);
    case 0x61:
        return FUN_004dea10(a2, 5, a3);
    case 0x62:
        return FUN_004dea00(a2, 5, a3);
    case 0x63:
        return FUN_v26_004edde0(a2, a3);
#endif
    }
}

// FUNCTION 0x004e1900
void Class_004de520::FUN_004e1900(unsigned a1)
{
    m_cc.FUN_004dd190(a1);
    m_c0.m_04 |= a1;
}

// FUNCTION 0x004e1930
void Class_004de520::FUN_004e1930()
{
    m_c0.m_04 = 0;
    m_cc.m_04.m_04 = 0;
}

#if AUTOMENU_10
extern int gB_006568d0;
#endif
// FUNCTION 0x004e1940
void Class_004de520::FUN_004e1940(Class_004de520_Reader *r, int a2)
{
#if VERSION > 8
    Through((class Class_Stream_004c0dc0 *)0);      // FITTED: a round later
#endif
    int op = *r->m_04;
#if VERSION >= V1_0_0_26
    if (op >= 0x100 && op <= 0x10c) {
#else
    if (op >= 0x100 && op <= 0x10b) {
#endif
        r->Skip();
        m_140.FUN_004fec00(r->Next(), op - 0x100);
        return;
    }
    switch (op) {
    case 7:
        r->Skip();
        if (a2) {
#if VERSION > 8
            int peek = *r->m_04;
            int text = FUN_004c3410(a2, 0, peek);
#else
            int text = FUN_004c3410(a2, 0, *r->m_04);
#endif
#if VERSION >= V1_0_0_26
            SetTextString(text);
#else
            SetText(text);
#endif
        } else {
            SetText(0);
        }
        r->Skip();
        break;
    case 1:
        r->Skip();
        SetText(r->Next());
        break;
    case 2:
        r->Skip();
        {
            Rect_004de820 rc;
            rc.l = r->Next();
            rc.t = r->Next();
            rc.r = r->Next();
            rc.b = r->Next();
            if (rc.r == -1)
                FUN_004de710(0x8000000);
            else
                rc.r += rc.l;
            if (rc.b == -1)
                FUN_004de710(0x4000000);
            else
                rc.b += rc.t;
            SetRect(&rc);
        }
        break;
    case 3:
        r->Skip();
        FUN_004de710(r->Next());
        break;
    case 4:
        r->Skip();
        m_2c = r->Next();
        break;
    case 5:
        r->Skip();
#if AUTOMENU_10
        m_140.FUN_004fec00(r->Next(), gB_006568d0);
#else
        m_140.FUN_004fec00(r->Next(), 0);
#endif
        break;
    case 6:
        r->Skip();
        m_14 = r->Next();
        break;
    case 0xa:
        r->Skip();
        FUN_004e1900(r->Next());
        break;
    case 0xd:
        r->Skip();
        SetFlags42(r->Next());
        break;
    case 0xe:
        r->Skip();
        m_cc.m_5c.Set04(r->Next());
        break;
    case 0xf:
        r->Skip();
        m_cc.m_5c.SetState(r->Next());
        break;
    case 0xc:
        r->Skip();
        SetImage(r->Next(), 0);
        break;
    case 0x11:
        r->Skip();
        m_4c = r->Next();
        break;
    case 0x13:
        r->Skip();
        Send4e(r->Next());
        break;
    case 0x1f:
        r->Skip();
        m_68 = r->Next();
        break;
    case 0x20:
        r->Skip();
        m_6c = r->Next();
        break;
    case 0x12:
        r->Skip();
        SetFont(r->Next());
        break;
    case 0xb:
        r->Skip();
        m_144.FUN_005003b0(r->Next());
        break;
    case 0x14:
        r->Skip();
        FUN_004de760(r->Next());
        break;
    case 0x15:
        r->Skip();
        m_04.FUN_004fe4c0(3, 0, r->Next());
        break;
    case 0x16:
        r->Skip();
        m_04.FUN_004fe4c0(5, 0, r->Next());
        break;
    case 0x1b:
        r->Skip();
        m_54 = r->Next();
        break;
    case 0x1c:
        r->Skip();
        m_50 = r->Next();
        break;
    case 0x1d:
        r->Skip();
        m_58 = r->Next();
        break;
    case 0x1e:
        r->Skip();
        m_5c = r->Next();
        break;
    case 0x21:
        r->Skip();
#if AUTOMENU_10
        if (a2) {
            int text = FUN_004c3410(a2, 0, r->Next());
            FUN_004e1160(0x39, 0, text);
        } else
            FUN_004e1160(0x39, 0, 0);
        break;
#endif
        if (a2) {
#if VERSION > 8
            int peek = *r->m_04;
            int text = FUN_004c3410(a2, 0, peek);
#else
            int text = FUN_004c3410(a2, 0, *r->m_04);
#endif
#if VERSION >= V1_0_0_26
            SetNameString(text);
#else
            SetName(text);
#endif
        } else {
            SetName(0);
        }
        r->Skip();
        break;
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
        r->Skip();
        {
            int n = r->Next();
            for (int i = 0; i < n; i++) {
                switch (op) {
                case 0x22:
                    m_04.FUN_004fe4c0(0xe, i, r->Next());
                    break;
                case 0x23:
                    m_04.FUN_004fe4c0(0xf, i, r->Next());
                    break;
                case 0x24:
                    m_04.FUN_004fe4c0(3, i, r->Next());
                    break;
                case 0x25:
                    m_04.FUN_004fe4c0(5, i, r->Next());
                    break;
                case 0x31:
                    m_04.FUN_004fe4c0(4, i, r->Next());
                    break;
                case 0x32:
                    m_04.FUN_004fe4c0(6, i, r->Next());
                    break;
                case 0x33:
                    m_04.FUN_004fe4c0(8, i, r->Next());
                    break;
                case 0x34:
                    m_04.FUN_004fe4c0(9, i, r->Next());
                    break;
#if !AUTOMENU_10
                default:
                    r->Skip();
                    break;
#endif
                }
            }
        }
        break;
    case 0x26:
        r->Skip();
        m_7c = r->Next();
        break;
    case 0x27:
        r->Skip();
        FUN_004dfb10(0, r->Next(), 0);
        break;
    case 0x28:
        r->Skip();
        FUN_004dfb10(1, r->Next(), 0);
        break;
    case 0x2e:
        r->Skip();
        {
            int v = r->Next();
            FUN_004dfb10(0, r->Next(), v);
        }
        break;
    case 0x2f:
        r->Skip();
        {
            int v = r->Next();
            FUN_004dfb10(1, r->Next(), v);
        }
        break;
    case 0x2c:
        r->Skip();
        FUN_004de810(r->Next());
        break;
    case 0x2d:
        r->Skip();
        FUN_004e0fb0(r->Next());
        break;
    case 0x2a:
        r->Skip();
        {
            Rect_004de820 rc;
            rc.l = r->Next();
            rc.t = r->Next();
            rc.r = r->Next() + rc.l;
            rc.b = r->Next() + rc.t;
            FUN_004df880(&rc);
        }
        break;
    case 0x2b:
        r->Skip();
        FUN_004de750(r->Next());
        m_cc.FUN_004dd940(m_80);
        break;
    case 0x30:
        r->Skip();
        FUN_004dec30(r->Next());
        break;
#if VERSION >= V1_0_0_26
    case 0x35:                      // the text as a string
        r->Skip();
        SetTextString(r->Next());
        break;
#endif
    default:
        FUN_004f5f50("Unknown opcode in CYDialog item list");
        break;
    }
}

// FUNCTION 0x004e21f0
char Class_004de520::FUN_004e21f0(Class_004de520_Reader *a1, int a2)
{
    m_28 = a1->Next();
    while (*a1->m_04 != -1)
        FUN_004e1940(a1, a2);
    a1->Skip();
    return 1;
}

// FUNCTION 0x004e2250
Class_004de520 *Class_004de520::FUN_004e2250(int a1)
{
    if (m_a0) {
#if VERSION > 8
        for (WindowList::iterator i = m_a0->begin(); i != m_a0->end(); ++i) {
            if (ITEM(i)->m_14 == a1)
                return ITEM(i);
        }
#else
        WindowList::iterator i;
        for (i = m_a0->begin(); i != m_a0->end(); ++i) {
            if ((*i)->m_14 == a1)
                return *i;
        }
#endif
    }
    return 0;
}

// FUNCTION 0x004e2290
Class_004de520 *Class_004de520::FUN_004e2290(int a1)
{
    if (m_a0) {
#if VERSION > 8
        WindowList::iterator i;
        i = m_a0->begin();
        while (i != m_a0->end() && a1--)
#else
        WindowList::iterator i = m_a0->begin();
        while (i != m_a0->end() && a1--)
#endif
            ++i;
        if (i != m_a0->end())
#if VERSION > 8
            return ITEM(i);
#else
            return *i;
#endif
    }
    return 0;
}

// FUNCTION 0x004e22d0
char Class_004de520::FUN_004e22d0(Class_004de520 *a1, Class_004de520 *a2)
{
    if (!m_a0)
        m_a0 = new WindowList;
#if VERSION > 8
    WindowList::iterator it = FUN_004bbe00(*m_a0, CHILD(a2));
#else
    WindowList::iterator it = FUN_004bbe00(m_a0, a2);
#endif
#if VERSION >= V1_0_0_26
    a1->SetOwner(Owner());
    a1->SetParent(this);
#else
    a1->m_08 = m_08;
    a1->m_0c = this;
#endif
    if (it == m_a0->end())
#if VERSION > 8
        m_a0->push_back(CHILD(a1));
#else
        m_a0->push_back(a1);
#endif
    else
#if VERSION > 8
        m_a0->insert(it, CHILD(a1));
#else
        m_a0->insert(it, a1);
#endif
    return 1;
}

// FUNCTION 0x004e2400
void Class_004de520::FUN_004e2400(Class_004de520 *a1)
{
    if (m_a0) {
#if VERSION > 8
        m_a0->remove(CHILD(a1));
#else
        m_a0->remove(a1);
#endif
        a1->SetOwner(0);
        a1->SetParent(0);
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004f1d20
Class_004de520 *Class_004de520::Outermost()
{
    Class_004de520 *w = this;
    while (w->m_0c != 0)
        w = w->m_0c;
    return w;
}

// FUNCTION v26 0x004f1d40
void Class_004de520::SetParent(Class_004de520 *w)
{
    m_0c = w;
}

// FUNCTION v26 0x004f1d50
Class_004de520 *Class_004de520::PartAt(int x, int y, int *part, int *dx, int *dy)
{
    Class_004de520 *found = 0;
    if (dx != 0)
        *dx = 0;
    if (dy != 0)
        *dy = 0;
    if ((m_10 & 0x80) == 0 && FUN_004dec70() > 0) {
        if (m_a0 != 0) {
            int best = 0;
#if VERSION > 8
            for (WindowList::reverse_iterator it = m_a0->rbegin(); it != m_a0->rend(); ++it) {
#else
            WindowList::iterator it = m_a0->end();
            while (--it != m_a0->end()) {
#endif
#if VERSION > 8
                Class_004de520 *w = ITEM(it);
#else
                Class_004de520 *w = *it;
#endif
                if ((w->m_10 & 0x80) == 0 && w->FUN_004dec70() > 0) {
                    int i = w->FUN_004deb50(x, y);
                    if (i != -1 && (found == 0 || w->FUN_004debc0(i) > best)) {
                        if (w->FUN_004de9d0()) {
                            int r = w->FUN_004debd0(x, y, (int)dx, (int)dy);
                            if (r != -1 && w->FUN_004e1160(0x1f, r, 0) != 2) {
                                i = 0;
                                found = w;
                            }
                        } else {
                            found = w;
                        }
                        if (found != 0) {
                            Rect_004de820 r;
                            found->FUN_004deba0(i, &r);
                            *part = i;
                            if (dx != 0)
                                *dx = x - r.l;
                            if (dy != 0)
                                *dy = y - r.t;
                            best = found->FUN_004debc0(*part);
                        }
                    }
                }
            }
        }
#if VERSION > 8
        if (found == 0) {
#else
        if (found != 0)
            return found;
#endif
        int i = FUN_004deb50(x, y);
        if (i != -1) {
            if (FUN_004de9d0()) {
                int r = FUN_004debd0(x, y, (int)dx, (int)dy);
                if (r != -1 && FUN_004e1160(0x1f, r, 0) != 2) {
                    i = 0;
                    found = this;
                }
            } else {
                found = this;
            }
            if (found != 0) {
                Rect_004de820 r;
                found->FUN_004deba0(i, &r);
                *part = i;
                if (dx != 0)
                    *dx = x - r.l;
                if (dy != 0)
                    *dy = y - r.t;
            }
#if VERSION > 8
        }
#endif
        }
    }
    return found;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
#endif

// FUNCTION v26 0x004f1f70
Class_004bd230 *Class_004de520::Owner()
{
    if (m_08 != 0)
        return m_08;
    if (Has0c())
        return Get0c()->Owner();
    return 0;
}

// FUNCTION v26 0x004f1f90
void Class_004de520::SetOwner(Class_004bd230 *w)
{
    m_08 = w;
}
#endif

// FUNCTION 0x004e2480
void Class_004de520::FUN_004e2480(Class_004c0c20 *w)
{
    gI_00697bcc.FUN_005016b0(w, m_28);
    w->FUN_004c0c70();
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 2);
    w->FUN_004c0c20();
    FUN_00500cf0(w, m_18, m_1c, m_24, m_20);
    if (m_84.r != 0 && m_84.b != 0) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x2a);
        w->FUN_004c0c20();
        FUN_00500cf0(w, m_84.l, m_84.t, m_84.r, m_84.b);
    }
    if (FUN_004e0490()) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 7);
        w->FUN_004c0c20();
#if VERSION >= V1_0_0_26
        FUN_004e0490()->writeQuoted((Class_004c0630 *)w);
#else
        w->FUN_004c0980(FUN_004e0490());
#endif
        w->FUN_004c0c70();
    }
    if (FUN_004e04a0()) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x21);
        w->FUN_004c0c20();
#if VERSION >= V1_0_0_26
        FUN_004e04a0()->writeQuoted((Class_004c0630 *)w);
#else
        w->FUN_004c0980(FUN_004e04a0());
#endif
        w->FUN_004c0c70();
    }
    if (m_c0.m_04 & 0x1f) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0xa);
    w->FUN_004c0c20();
    gR_00697bfc.FUN_005016b0(w, m_c0.m_04 & 0x1f);
    w->FUN_004c0c70();
    }
    m_c0.V1(w, 0x40);
    m_c0.V1(w, 0x80);
    m_c0.V1(w, 0x40000);
    m_c0.V1(w, 0x10000);
    m_c0.V1(w, 0x20000);
    m_c0.V1(w, 0x80000);
    m_c0.V1(w, 0x100000);
    m_c0.V1(w, 0x200000);
    m_c0.V1(w, 0x80000000);
    m_c0.V1(w, 0x40000000);
    m_c0.V1(w, 0x20000000);
    if (m_28 == 2) {
        w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 4);
    w->FUN_004c0c20();
    w->FUN_004c0ba0(m_2c);
    w->FUN_004c0c70();
    }
    m_cc.FUN_004ddd10(w);
    if (m_28 == 5 || m_28 == 0) {
        if (m_38 & 0x1) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x14);
    w->FUN_004c0c20();
    gM_00697bec.FUN_005016b0(w, 0x1);
    w->FUN_004c0c70();
        }
        if (m_38 & 0x8) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x14);
    w->FUN_004c0c20();
    gM_00697bec.FUN_005016b0(w, 0x8);
    w->FUN_004c0c70();
        }
        if (m_38 & 0x20) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x14);
    w->FUN_004c0c20();
    gM_00697bec.FUN_005016b0(w, 0x20);
    w->FUN_004c0c70();
        }
        if (m_38 & 0x2) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x14);
    w->FUN_004c0c20();
    gM_00697bec.FUN_005016b0(w, 0x2);
    w->FUN_004c0c70();
        }
    }
    if (m_38 & 4) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x14);
    w->FUN_004c0c20();
    gM_00697bec.FUN_005016b0(w, 4);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x80) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x80);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x2) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 2);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x400) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x400);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x4) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 4);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x1000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x1000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x1) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 1);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x8) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 8);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x10) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x10);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x20) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x20);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x40) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x40);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x100) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x100);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x800) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x800);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x1000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x1000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x800000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x800000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x10000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x10000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x2000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x2000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x20000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x20000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0xc000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, m_10 & 0xc000000);
    w->FUN_004c0c70();
    }
    if (m_10 & 0x40000000) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 3);
    w->FUN_004c0c20();
    gE_00697bf4.FUN_005016b0(w, 0x40000000);
    w->FUN_004c0c70();
    }
    if (m_80) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x2b);
    w->FUN_004c0c20();
    g_00697bd0.FUN_005016b0(w, m_80);
    w->FUN_004c0c70();
    }
    if (m_68 || m_6c) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x1f);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_68);
    w->FUN_004c0c70();
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x20);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_6c);
    w->FUN_004c0c70();
    }
    m_140.FUN_004ff140(w);
    if (FUN_004dec20()) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x30);
    w->FUN_004c0c20();
    gN_00697be4.FUN_005016b0(w, FUN_004dec20());
    w->FUN_004c0c70();
    }
    if (m_14) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 6);
        w->FUN_004c0c20();
        if (m_14c) {
            if (m_150) {
#if VERSION >= V1_0_0_26
                m_14c->write((Class_004c0630 *)w);
#else
                w->FUN_004c0930(m_14c);
#endif
                w->FUN_004c0c20();
                w->FUN_004c0930("= ");
                w->FUN_004c0ba0(m_14);
            } else {
#if VERSION >= V1_0_0_26
                m_14c->write((Class_004c0630 *)w);
#else
                w->FUN_004c0930(m_14c);
#endif
            }
        } else {
            w->FUN_004c0ba0(m_14);
        }
        w->FUN_004c0c70();
    } else if (m_14c) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 6);
        w->FUN_004c0c20();
#if VERSION >= V1_0_0_26
        m_14c->write((Class_004c0630 *)w);
#else
        w->FUN_004c0930(m_14c);
#endif
        w->FUN_004c0c70();
    }
    if (m_94) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x2c);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_94);
    w->FUN_004c0c70();
    }
    if (m_3c) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x13);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_3c);
    w->FUN_004c0c70();
    }
    m_138.FUN_00500630(w);
    m_144.FUN_00500420(w);
    if (m_54) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x1b);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_54);
    w->FUN_004c0c70();
    }
    if (m_50) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x1c);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_50);
    w->FUN_004c0c70();
    }
    if (m_58) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x1d);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_58);
    w->FUN_004c0c70();
    }
    if (m_5c) {
    w->FUN_004c0d10();
    gH_00697c04.FUN_005016b0(w, 0x1e);
    w->FUN_004c0c20();
    w->FUN_004c0b20(m_5c);
    w->FUN_004c0c70();
    }
    m_04.FUN_004fe700(w);
    if (m_7c != 9) {
        w->FUN_004c0d10();
        gH_00697c04.FUN_005016b0(w, 0x26);
        w->FUN_004c0c20();
        gO_00697be8.FUN_005016b0(w, m_7c);
        w->FUN_004c0c70();
    }
    if (m_a4) {
#if VERSION > 8 && PROGRAM_OF_9 == 2
        for (Table_004c1980::iterator it = m_a4->std().begin(); it != m_a4->std().end(); ++it) {
#else
        for (Table_004c1980::iterator it = m_a4->begin(); it != m_a4->end(); ++it) {
#endif
            unsigned key = (*it).first;
            w->FUN_004c0d10();
            if (!(key & 0xff00))
                gH_00697c04.FUN_005016b0(w, 0x2e);
            else
                gH_00697c04.FUN_005016b0(w, 0x2f);
            w->FUN_004c0c20();
#if VERSION > 8
            w->FUN_004c0ba0((unsigned char)key);
#else
            w->FUN_004c0ba0(key & 0xff);
#endif
            w->FUN_004c0c20();
            w->FUN_004c0ba0((*it).second);
            w->FUN_004c0c70();
        }
    }
    if (m_ac)
        m_ac->FUN_00506ec0(w);
    FUN_004e3040(w);
    gH_00697c04.FUN_005016b0(w, -1);
    w->FUN_004c0c70();
    w->FUN_004c0c70();
}

// FUNCTION 0x004e3040
void Class_004de520::FUN_004e3040(Class_004c0c20 *a1)
{
}

// FUNCTION 0x004e3050
char Class_004de520::FUN_004e3050(int a1)
{
#if VERSION > 8
    Parser_004ff310 p(a1);
#else
    Parser_004ff310 p(a1, 0x200);
#endif
    WindowText *v8 = 0;
    int v30 = 0, v28 = 0, v34 = 0, v2c = 0;
    int tok;
    if (!p.NextToken())
        return 0;
    if (!gH_00697c04.FUN_00501730(&p, &tok))
        return 0;
    while (tok != 0x18) {
        switch (tok) {
        case 7:
#if VERSION >= V1_0_0_26
            delete v8;
            v8 = 0;
            if (!p.FUN_v26_00514940(&v8))
#else
            FUN_004b9b50()->V17(&v8);
            if (!p.FUN_005011f0(&v8))
#endif
                return 0;
            break;
        case 0xc:
            if (!p.FUN_00501080(&v30))
                return 0;
            break;
        case 0xd:
            if (!p.FUN_00501150(&v28))
                return 0;
            break;
        case 0x19:
            if (!p.FUN_00501150(&v34))
                return 0;
            break;
        case 0x1a:
            if (!p.FUN_00501150(&v2c))
                return 0;
            break;
        }
        if (!p.NextToken())
            return 0;
        if (!gH_00697c04.FUN_00501730(&p, &tok))
            return 0;
    }
    Class_004dcfe0 cfg;
    cfg.FUN_004dcfe0(1);
    cfg.FUN_004dd030(v30);
    cfg.FUN_004dd080(v28);
    cfg.FUN_004dd0a0(v34);
    cfg.m_1c = v2c;
    cfg.FUN_004dd940(9);
    int idx = FUN_004de9e0(-1, 0);
    if (idx != -1) {
#if VERSION >= V1_0_0_26
        if (v8 != 0)
            FUN_004e1160(0x60, idx, (int)v8);
        else
            FUN_004e1160(0x60, idx, 0);
#else
        FUN_004e1160(0x23, idx, (int)v8);
#endif
        FUN_004e1160(0x24, idx, (int)&cfg);
        FUN_004e1160(0x25, idx, 0);
    }
#if VERSION >= V1_0_0_26
    delete v8;
#else
    if (v8)
        FUN_005e8b95(v8);
#endif
    return 1;
}

// FUNCTION 0x004e3320
char Class_004de520::FUN_004e3320(int a1, int a2)
{
#if VERSION > 8
    Parser_004ff310 p(a1);
#else
    Parser_004ff310 p(a1, 0x200);
#endif
    int tok;
    int n;
    WindowText *s;
    int mods;
    int style;
    Rect_004de820 rc;
    int kind;
    int i;
    if (!p.NextToken())
        return 0;
    if (!gH_00697c04.FUN_00501730(&p, &tok))
        return 0;
    while (tok != -1) {
#if VERSION >= V1_0_0_26
        if (tok >= 0x100 && tok <= 0x10c) {
#else
        if (tok >= 0x100 && tok <= 0x10b) {
#endif
            m_140.FUN_004ff310(a1, tok - 0x100);
        } else {
            switch (tok) {
            case 0x7:
#if VERSION >= V1_0_0_26
                if (!p.FUN_v26_00514940(&s))
                    return 0;
                SetTextString((int)s);
                delete s;
#else
                if (!p.FUN_005011f0(&s))
                    return 0;
                SetText((int)s);
                FUN_005e8b95(s);
#endif
                break;
            case 0x21:
#if VERSION >= V1_0_0_26
                if (!p.FUN_v26_00514940(&s))
                    return 0;
                SetNameString((int)s);
                delete s;
#else
                if (!p.FUN_005011f0(&s))
                    return 0;
                SetName((int)s);
                FUN_005e8b95(s);
#endif
                break;
            case 0x2:
                if (!p.FUN_00500db0(&rc))
                    return 0;
                if (rc.r == -1)
                    FUN_004de710(0x8000000);
                else
                    rc.r += rc.l;
                if (rc.b == -1)
                    FUN_004de710(0x4000000);
                else
                    rc.b += rc.t;
                SetRect(&rc);
                break;
            case 0x3:
                if (!p.FUN_00500d50(&tok))
                    return 0;
                FUN_004de710(tok);
                break;
            case 0x4:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_2c = tok;
                break;
            case 0x5:
                m_140.FUN_004ff310(a1, 0);
                break;
            case 0x6:
#if VERSION >= V1_0_0_26
                delete m_14c;
                m_14c = 0;
#else
                FUN_004b9b50()->V17(&m_14c);
#endif
#if VERSION >= V1_0_0_26
                if (!p.FUN_v26_00514ce0(&m_14c, &tok, &m_150))
#else
                if (!p.FUN_005013e0(&m_14c, &tok, &m_150))
#endif
                    return 0;
                m_14 = tok;
                break;
            case 0xa:
                if (!p.FUN_00500f60(&tok))
                    return 0;
                FUN_004e1900(tok);
                break;
            case 0xd:
                if (!p.FUN_00501150(&tok))
                    return 0;
                SetFlags42(tok);
                break;
            case 0xe:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_cc.m_5c.Set04(tok);
                break;
            case 0xf:
                if (!p.FUN_00500fa0(&m_cc.m_5c.m_00))
                    return 0;
                break;
            case 0xc:
                if (!p.FUN_00501080(&n))
                    return 0;
                SetImage(n, 0);
                break;
            case 0x13:
                if (!p.FUN_00501150(&tok))
                    return 0;
                Send4e(tok);
                break;
            case 0x1f:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_68 = tok;
                break;
            case 0x20:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_6c = tok;
                break;
            case 0x12:
                if (!p.FUN_00501080(&n))
                    return 0;
                SetFont(n);
                break;
            case 0xb:
                if (!p.FUN_00501080(&n))
                    return 0;
                m_144.FUN_005003b0(n);
                break;
            case 0x14:
                if (!p.FUN_00501000(&tok))
                    return 0;
                FUN_004de760(tok);
                break;
            case 0x1b:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_54 = tok;
                break;
            case 0x1c:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_50 = tok;
                break;
            case 0x1d:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_58 = tok;
                break;
            case 0x1e:
                if (!p.FUN_00501150(&tok))
                    return 0;
                m_5c = tok;
                break;
            case 0x17:
                if (!FUN_004e3050(a1))
                    return 0;
                break;
            case 0x26:
                if (!p.FUN_00501040(&tok))
                    return 0;
                m_7c = tok;
                break;
            case 0x27:
                if (!p.FUN_00501080(&n))
                    return 0;
                FUN_004dfb10(0, n, 0);
                break;
            case 0x28:
                if (!p.FUN_00501080(&n))
                    return 0;
                FUN_004dfb10(1, n, 0);
                break;
            case 0x2e:
            case 0x2f:
                if (!p.FUN_00501080(&mods))
                    return 0;
                if (!p.FUN_00501080(&n))
                    return 0;
                {
                    int which = tok != 0x2e;
                    FUN_004dfb10(which, n, mods);
                }
                break;
            case 0x2c:
                if (!p.FUN_00501150(&tok))
                    return 0;
                FUN_004de810(tok);
                break;
            case 0x2d:
                if (!p.FUN_00501150(&tok))
                    return 0;
                FUN_004e0fb0(tok);
                break;
            case 0x2a:
                if (!p.FUN_00500db0(&rc))
                    return 0;
                m_84.l = rc.l;
                m_84.t = rc.t;
                m_84.r = rc.r;
                m_84.b = rc.b;
                break;
            case 0x2b:
                if (!p.FUN_005011b0(&tok))
                    return 0;
                FUN_004de750(tok);
                m_cc.FUN_004dd940(tok);
                break;
            case 0x15:
                if (!p.FUN_00501570(&tok))
                    return 0;
                m_04.FUN_004fe4c0(3, 0, tok);
                break;
            case 0x16:
                if (!p.FUN_00501570(&tok))
                    return 0;
                m_04.FUN_004fe4c0(5, 0, tok);
                break;
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x31:
            case 0x32:
            case 0x33:
            case 0x34:
                switch (tok) {
                case 0x22:
                    kind = 0xe;
                    break;
                case 0x23:
                    kind = 0xf;
                    break;
                case 0x24:
                    kind = 3;
                    break;
                case 0x25:
                    kind = 5;
                    break;
                case 0x31:
                    kind = 4;
                    break;
                case 0x32:
                    kind = 6;
                    break;
                case 0x33:
                    kind = 8;
                    break;
                case 0x34:
                    kind = 9;
                    break;
                }
                for (i = 0; !p.m_08 && i < 3; i++) {
                    if (!p.FUN_00501570(&tok))
                        return 0;
                    m_04.FUN_004fe4c0(kind, i, tok);
                }
                break;
            case 0x30:
                if (!p.NextToken())
                    return 0;
                if (!gN_00697be4.FUN_00501730(&p, &style))
                    return 0;
                FUN_004dec30(style);
                break;
            default:
                return 0;
            }
        }
        if (!p.NextToken())
            return 0;
        if (!gH_00697c04.FUN_00501730(&p, &tok))
            return 0;
    }
    return 1;
}

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A small empty function; whose it is: NOT KNOWN.
struct Part_v1522_00673e40 {
    void Nothing();
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00673e40
void Part_v1522_00673e40::Nothing()
{
}
#endif
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_00673e50 {
    void Set(int v);
    int m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00673e50
void Part_v1522_00673e50::Set(int v)
{
    m_00 = v;
}
#endif

// A copy out of a header there; of which class is not known (FITTED).
#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Part_v1522_00673e60 {
    int Get() const;
    int m_00;
};
// FUNCTION v1522 0x00673e60
int Part_v1522_00673e60::Get() const
{
    return m_00;
}
#endif

struct Part_v1522_00673e70 {
    int Get() const;
    int m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x00673e70
int Part_v1522_00673e70::Get() const
{
    return m_00;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Palette_004fe570 {
public:
    void FUN_004fe4c0(int a, int b, int c);
    void *m_00;
};
struct Part_v1522_00673e80 {
    void Set(int a, int b, int c);
    int m_00;
    Palette_004fe570 m_04;
};
// FUNCTION v1522 0x00673e80
void Part_v1522_00673e80::Set(int a, int b, int c)
{
    m_04.FUN_004fe4c0(a, b, c);
}

struct Box_v1522_00673e90 { int m_00, m_04, m_08, m_0c; };
struct Part_v1522_00673e90 {
    void Move(Box_v1522_00673e90 *r) const;
    int m_00, m_04, m_08;
};
// FUNCTION v1522 0x00673e90
void Part_v1522_00673e90::Move(Box_v1522_00673e90 *r) const
{
    int y = m_08, x = m_04;
    r->m_00 += x;
    r->m_08 += x;
    r->m_04 += y;
    r->m_0c += y;
}
#endif
#endif
