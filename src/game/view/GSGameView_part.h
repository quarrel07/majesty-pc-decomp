// What stands in front of the end of the precompiled part of 1.5.2.28 (by the order of the functions); the older versions read the same lines in the .cpp file.
class Class_00433510_Child {
public:
    virtual ~Class_00433510_Child();
    int m_04;
    int m_08;
};

class Class_00433510_Owner {
public:
    char m_00[VERSION > 8 ? 0x60 : 0x50];
    Class_00433510_Child *m_50;
};

class Class_00433a20 {
public:
    int FUN_00433a20();
    void FUN_00433a30(int v);
    char m_00[0x10];
    int m_0c;
};

struct Rect_00434340 {
    int left, top, right, bottom;
};
inline bool Holds_v1522(const Rect_00434340 *box, int x, int y)
{
    if (x >= box->left && x < box->right && y >= box->top && y < box->bottom)
        return true;
    return false;
}

struct Point2 {
    Point2() {}
    Point2(int ax, int ay) : x(ax), y(ay) {}
    union { int x, m_00; };       // (the .cpp has the fields under both names)
    union { int y, m_04; };
};
class Class_00434340_Target {
public:
    virtual ~Class_00434340_Target();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23(int x, int y, int a, int b);
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29(int a);
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33(int *x, int *y);
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void v26_2d_0();
    virtual void v26_2d_1();
    virtual void v26_2d_2();
    virtual void v26_2d_3();
    virtual void v26_2d_4();
    virtual void v26_2d_5();
    virtual void v26_2d_6();
    virtual void v26_2d_7();
    virtual void v26_2d_8();
    virtual void v26_2d_9();
    virtual void v26_2d_10();
    virtual void V45(int a);
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    
    virtual int V60(int a);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65(int a);
    int FUN_00565b30(int x, int y);
    char m_04[VERSION > 8 ? 0x30 : 0x20];
    Rect_00434340 m_24;
    int m_34;
    int m_38;
    char m_3c[0x14];
    int m_50;
    int m_54;
    int m_58;
    Rect_00434340 GetRect() { return m_24; }
#define Area() m_24
    bool Inside(int x, int y) { Rect_00434340 r = Area(); return x >= r.left && x < r.right && y >= r.top && y < r.bottom; }
};
class Class_View_00431050 : public Class_00434340_Target {
public:
    Point2 Pos() const { return Point2(m_34, m_38); }
};


// The three kinds of view the game view makes (their constructors are in other objects).
class GSIsoGameView_ctor : public Class_00434340_Target {
public:
    GSIsoGameView_ctor(int a, int b, int *c, int d, unsigned e);
    char m_5c[0x120 - 0x5c];
    char v26_120[VERSION > 8 ? 0x28 : 0x20];
};
class GSOverheadGameView_ctor : public Class_00434340_Target {
public:
    GSOverheadGameView_ctor(int a, int b, int *c, int d, unsigned e);
    char m_5c[(VERSION > 8 ? 0xb0 : 0xa0) - 0x5c];
};
class GSCy3DGameView_ctor : public Class_00434340_Target {
public:
    GSCy3DGameView_ctor(int a, int b, int *c, int d, int e, int f, unsigned g);
    char m_5c[8];
};

struct Class_006faa44 {
    int Zoom();
    char m_00[0x74];
    int m_74;
};
extern "C" {
extern Class_006faa44 *gS_006faa44;
extern int gNX_00656894;
}


class GSGameView;
class Unit_00434840;

// The mouse cursor object (not identified here) and the object that keeps the views.
class Cursor_0043b2a0 {
public:
    virtual int V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual int V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15(int a);
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20(int a, int b);
    bool FUN_0043b5c0(GSGameView *v);
    void FUN_0043b710(int a);
};

class Views_00432f20 {
public:
    GSGameView *FUN_00432f20(int a);
    void FUN_00433180(int code, int b);
};

extern "C" {
Cursor_0043b2a0 *__cdecl FUN_0043b2a0(void);
void __cdecl FUN_004c5a00(int *a, int *b);
extern Views_00432f20 *g_00655c98;
}

class GSGameView {
public:
    GSGameView(int type, int a, int b, int *c, int d, unsigned e);
    virtual ~GSGameView();
    virtual void FUN_00433d70(unsigned long, int, int, int);
    bool FUN_00433a40();
    void FUN_00433b60(int code);
    
    bool FUN_004342b0(int *px, int *py);
    void FUN_00434340(int a, int b);
    int FUN_00434360(int a);
    void FUN_00434380(int a);
    int FUN_004343a0();
    int FUN_00434460();
    int FUN_00434520(char fwd, char kind);
    int FUN_004346d0(char fwd);
    int FUN_00434840(char a);
#define Selected() m_40
    int Current() const { return m_34; }
    int Target() const { return m_18; }
    void SetFollow(bool v) { m_2c = v; }
#define SetRing(v) m_14 = (v)
#define Select(id) m_08->V29(id)
    int FUN_00434970();
    int FUN_004349f0();
    void FUN_00434a70();
    void FUN_00434aa0();
    bool FUN_00434ad0();
    void Remove(std::pair<unsigned long, int> k);
#define AllKeys() ((const RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &)m_44)
    int m_04;
    Class_00434340_Target *m_08;
    unsigned m_v1512_0c;              // which of the four small views it is, from 1 on
    unsigned m_0c;
    int m_10;
    DWORD m_14;
    int m_18;
    int m_1c;
    Point2 m_20;
    unsigned m_28;
    bool m_2c;
    bool m_2d;
    bool m_2e;
    int m_30;
    int m_34;
    int m_38;
    int m_3c;
    int m_40;
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > &Keys() { return m_44; }
    typedef RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > KeySet_v1522;
    KeySet_v1522::iterator Begin_v1522();
    KeySet_v1522::iterator End_v1522();
    void AddKey(std::pair<unsigned long, int> key);
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_44;
};

class Handle_004d4370 {
public:
    void FUN_004d4d10(int id);
    int FUN_004d4c70(void (*cb)(), int a, GSGameView *v);
};
Handle_004d4370 *FUN_004d4370();
void FUN_0047db20();

class Class_006557dc_Sub;

class Class_006557dc {
public:
    char m_00[4];
    Class_006557dc_Sub *m_04;
};

extern "C" Class_006557dc *g_006557dc;

int __cdecl FUN_v1512_00483760(int row, int column);   // the number of a control

// Declarations for the cycling functions (the list of the game's objects, the object's map of codes).

// (src/common/proptable.h with the bodies of Find and Get left to the .cpp: the program has the functions that call Get
// in the round behind it)
#ifndef PROPTABLE_H
#define PROPTABLE_H
#include "rw/tvmap.h"
#include "common/version.h"
struct IdLess_v1522 : public std::less<unsigned long> {};
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
public:
    IdMap_004c1700() {}
    const_iterator End() const { return this->end(); }
    const_iterator Find(unsigned long code) const { return ((const RW_VBase<container_type, this_type> *)this)->std().find(code); }
    __declspec(noinline) int Get(unsigned long code);
};
#endif
#include "common/fixsqrt.h"
class Unit_00434840 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual char V31(int a);
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void v26_23();
    virtual int V35();
    IdMap_004c1700 m_04;
    char m_pad[0x6c - 0x04 - sizeof(IdMap_004c1700)];
    int m_5c;
    int m_60;
    unsigned m_64;
    char m_68[8];
    int m_70;
    Point2 FUN_0054bf40();
    int FUN_0054c4e0(Point2 *a, Unit_00434840 *o, Point2 *b);
    int Distance_v1522(Point2 *a, Unit_00434840 *o, Point2 *b) { return FUN_004c89c0(FUN_0054c4e0(a, o, b), 0); }
    unsigned GetFlags() const { return m_64; }
};
class Class_006557dc_Sub {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual int V25(int a, int b, int c, int d);
    int Show_v1522(int id, int on) { return V25(id, 0xb, on, 0) != 0; }
};
// FITTED: nothing calls these; they ask for the library's functions of the key set in this part, in this order.
class Keys_v1522 {
public:
    typedef std::pair<unsigned long, int> Key; typedef RWTValSet<Key, std::less<Key> > Set;
    Set::const_iterator CB() const { return m_00.begin(); }
    Set::const_iterator CE() const { return m_00.end(); }
    void A(Key k) { m_00.insert(k); }
    void R(Key k) { m_00.remove(k); }
    RWTValSet<std::pair<unsigned long, int>, std::less<std::pair<unsigned long, int> > > m_00;
};
