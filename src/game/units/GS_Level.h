// The class of a level and what it holds, as src/game/units/GS_Level.cpp sees them. From 1.0.0.26 on they stand in a header of the
// precompiled part: their inline functions come last in the object.
#ifndef OBJ_0047FD30_H
#define OBJ_0047FD30_H
#include "common/version.h"

// The order of the set of ids.
#if VERSION <= 8
struct IdLess_00480600 {
    bool operator()(unsigned long a, unsigned long b) const { return a < b; }
};
#endif
typedef RWTValSet<unsigned long, IdLess_00480600> IdSet_00480600;

// An object with a vtable, found through the level's object table; only the slot used here.
class Obj_004808d0 {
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
#if VERSION >= V1_0_0_26
    char m_04[VERSION > 8 ? 0x78 : 0x6c - 4];
    int m_6c;
#endif
};

// A 20-byte member object of the level (not identified yet).
struct Blob_00480900 {
    int m_00[5];
};

// The two parts the level holds in the blobs, each with a constructor and destructor of its own.
class Table_004b71c0 : public Blob_00480900 { public:
    Table_004b71c0();
    ~Table_004b71c0();
#if VERSION > 8
    char v1522_14[0x10];        // the map's object is this much longer in Visual C++ 2008
#endif
};
struct Part_00481a60 : Blob_00480900 {
    Part_00481a60();
    ~Part_00481a60();
#if VERSION > 8
    char v1522_14[8];           // the vector's object is this much longer in Visual C++ 2008
#endif
};

// Eight values with a constructor of its own.
struct Masks_004b03d0 {
    Masks_004b03d0();
    int m_00[8];
};

// A registered thing and the slot that takes it (as in UnitIMG.cpp).
class Class_Reg_004cc9c0;
class Slot_004cdfe0 {
public:
    void FUN_004cdfe0(int a, Class_Reg_004cc9c0 *g);
    int m_00;
};
extern "C" Class_Reg_004cc9c0 *__cdecl FUN_004cd2c0(int a);

// An 8-byte value (a position or size) with a copy constructor of its own; passed by value.
#if VERSION > 8       // (one type, one name: the finished objects call it so)
#define Rect_0041e5e0 Point2
struct Rect_0041e5e0 {
#else
class Rect_0041e5e0 {
public:
#endif
#if VERSION > 8
    Rect_0041e5e0(const Rect_0041e5e0 &o) : m_00(o.m_00), m_04(o.m_04) {}
#else
    Rect_0041e5e0(const Rect_0041e5e0 &o);
#endif
    int m_00;
    int m_04;
};

class Result_00480820 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2(int a);
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

// An object that creates things (vtable slot 25).
class Maker_00480820 {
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
    virtual Result_00480820 *V25(int a, int b, int c, int d, Rect_0041e5e0 r, int e, int f);
};


// Things the economy loop in FUN_00480f90 works on (not identified yet).
class Unit_00480f90 {
public:
    char m_pad[VERSION > 8 ? 0x7c : 0x6c];
    unsigned m_6c;
};

class Item_00480f90 {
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
    virtual void V31();
    virtual void V32();
    virtual void V33();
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
    virtual void V45();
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
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72(int key, int value);
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void V94();
    virtual void V95();
    virtual void V96();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107();
    virtual void V108();
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void V119();
    virtual void V120();
    virtual void V121();
    virtual void V122();
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual Unit_00480f90 *V126();
    int FUN_00541860(int key, int arg);
};

struct Node_00480f90 {
    Node_00480f90 *next;
    Node_00480f90 *prev;
    Item_00480f90 *item;
};

struct List_00480f90 {
    char m_00[0x10];
    Node_00480f90 *m_10;
    Node_00480f90 *m_14;
};

class Mgr_00480f90 {
public:
    List_00480f90 *FUN_00539060(int a, int b);
};

// A stream and the wrapper that holds it (as in GS_Player.cpp).
class Stream_004c0630 {
public:
    void FUN_004c07a0(int v);
    void FUN_004c0750(unsigned v);
    void FUN_004c0e50(unsigned *n);
    void FUN_004c0e00(unsigned long *v);
};

struct Archive_00480a90 {
    int m_00;
    Stream_004c0630 *m_04;
    char m_pad[0x2c];
    int m_34;
};

// Reads one value from the game's configuration by name (also used in GS_Player.cpp, there without the vtable).
class GS_Level;

// The game's dialog object and the services the periodic checks use (declared as in the other files).
class Class_00416750 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07();
#endif
    virtual int v7(int a);
    int FUN_00429640(int a, int b);
};

class Class_00415740 {
public:
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

class Svc_006fa8bc {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4(int a, int b, int c, int d);
};

struct Obj_00480ba0 {
    char m_pad[VERSION > 8 ? 0x80 : 0x70];
    int m_70;
};

struct Node_00480ba0 {
    Node_00480ba0 *next;
    Node_00480ba0 *prev;
    Obj_00480ba0 *item;
};

struct List_00480ba0 {
    char m_00[0x10];
    Node_00480ba0 *m_10;
    Node_00480ba0 *m_14;
};

class Mgr_00539060 {
public:
    List_00480ba0 *FUN_00539060(int a, int b);
};

struct Level_006fa87c {
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Mgr_00539060 *m_84;
};

struct Root_006fa87c {
    int m_00;
    GS_Level *m_04;
    char m_08[8];
    Level_006fa87c *m_10;
};

extern int gG_006fa894;
extern Root_006fa87c *gE_006fa87c;
extern Svc_006fa8bc *gF_006fa8bc;
Class_00415740 *FUN_00415740();
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
char __cdecl FUN_004afd80(Obj_00480ba0 *o);
char __cdecl FUN_00426990(int a, int b, RWTValOrderedVector<unsigned long> *v);

#if VERSION > 8
// (Whose these two are: NOT KNOWN.)
struct Class_v1522_004bea90 {
    void FUN_v1522_004bea90(int a) { m_0c = a; }
    char m_00[0xc];
    int m_0c;
};
struct Class_v1522_004beaa0 {
    void FUN_v1522_004beaa0(int a) { m_148 &= ~a; }
    char m_00[0x148];
    int m_148;
};
#endif

// The base of the game's periodic checks (GS_Player.cpp has the same class).
class Pseudo_LowPriorityThread {
public:
    virtual void V0();
    virtual void V1();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
#if VERSION > 8
    char On() { return m_14 != 0; }
    void Stop() { m_14 = 0; }
    bool Due()
    {
        bool due = false;
        if (m_14 != 0) {
            m_10 = gG_006fa894;
            if (m_10 - m_04 > m_08) {
                m_04 = gG_006fa894;
                due = true;
            }
        }
        return due;
    }
#else
    void Stop() { m_14 = 0; }
#endif
};

class Thread_LowTreasury : public Pseudo_LowPriorityThread {
public:
    virtual void V1();
};

class Thread_NeedHeroes : public Pseudo_LowPriorityThread {
public:
    virtual void V1();
};

class Thread_ElvesAvailable : public Pseudo_LowPriorityThread {
public:
    virtual void V1();
};

class Thread_DwarvesAvailable : public Pseudo_LowPriorityThread {
public:
    virtual void V1();
};

class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &key);
    ~Class_005c7d40();
    int FUN_005c7d70();
    virtual void V0();
    int m_04;
};

class GS_Level;
void __cdecl FUN_00428e00(GS_Level *l);
void __cdecl FUN_00425e70(GS_Level *l);
void __cdecl FUN_0042f090(GS_Level *l);
void __cdecl FUN_00429360(GS_Level *l);
void __cdecl FUN_0042e7b0(GS_Level *l);
void __cdecl FUN_0042d780(GS_Level *l);
void __cdecl FUN_0042e500(GS_Level *l);
void __cdecl FUN_00430200(GS_Level *l);

class Class_00429580;
class Class_00539060;
class Class_88;
class Class_Disp_80;
class GE_Level;
class GenUnit;
class GS_Level;
class Handler_00539060;
class Item_Slot;
class Obj_30;
struct Point3;
struct Rec_5c;
struct Rect_0041e5e0;
class Unit_00541130;
class GE_Level {
public:
    GE_Level();
    GE_Level(int a, int b, int c, int d);
    virtual ~GE_Level();
    Obj_004808d0 *FUN_00540ce0(int id);
    virtual void V1();
    virtual void V2();
    virtual char V3();
    virtual void V4();
    virtual Class_00429580 *FUN_004804f0(int idx);
    virtual Item_Slot *V6(int);
    virtual int V7(int);
    virtual void V8(int);
    virtual int V9();
    virtual Item_Slot *V10();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual const CYString &V11();
    virtual void V12(const CYString &);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION >= V1_0_0_26
    virtual const CYString &FUN_00480030();
#else
    virtual CYString FUN_00480030();
#endif
    virtual void FUN_00480060(const CYString &s);
#endif
    virtual void V13(Obj_30 *);
    virtual void V14();
    virtual int V15(int, int, int);
    virtual void V16(Rec_5c *);
    virtual bool V17(unsigned int);
    virtual unsigned int V18();
    virtual unsigned int V19();
    virtual void V20(unsigned int);
    virtual unsigned int V21();
    virtual unsigned int V22();
    virtual void V23(unsigned int);
    virtual void FUN_00428d40(int, int);
    virtual GenUnit *V25(int, int, int, int, Rect_0041e5e0, int, int);
    virtual GenUnit *V26(int, int, int, int, Point3, int, int);
    virtual void V27(GenUnit *, int, int);
    virtual void FUN_00481130();
    virtual void V29(Handler_00539060 *, int, int);
    virtual void V30(Unit_00541130 *, int);
    virtual void V31(GenUnit *);
    virtual void V32();
    virtual void FUN_0057c3c0();
    virtual void V34();
    virtual void V35();
    virtual char V36(GE_Level *level, int a);
    virtual GS_Level *FUN_00480480(int a);
    virtual char V38(int);
    virtual char V39(int, int, int);
    virtual char V40(Class_Disp_80 *, int);
    virtual char V41(int, int);
    virtual void V42(Class_88 *);
    virtual char V43(Class_00539060 *);
};

// The game's thread objects (GS_Player.cpp has the full class); 0x234 bytes.
class Class_00429580 {
public:
    Class_00429580();
    virtual ~Class_00429580();
#if VERSION >= V1_0_0_26
    void FUN_00429580(int v) { m_c4 = v; }
#else
    void FUN_00429580(int v);
#endif
    int m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8 && PROGRAM_OF_9 == 2
    char m_pad[0x5c - 0x10];                      // (the editor's player ends here)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    char m_pad[(VERSION > 8 ? 0xf4 : 0xc4) - 0x10];
#if EXPANSION
    char v107_30[0x14];
#endif
#endif
    int m_c4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    char m_pad_c8[(VERSION > 8 ? 0x17c : 0x154) - 0xc8];
#endif
#else
    char m_pad[0x234 - 0x10];
#endif
};

class GS_Level : public GE_Level {
public:
    GS_Level();
    GS_Level(int a, int b, int c, int d);
    virtual Class_00429580 *FUN_004804f0(int idx);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    
    
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION >= V1_0_0_26
    // FUNCTION v26 0x00483740
    virtual const CYString &FUN_00480030()
    {
        return m_ec;
    }
#else
    // FUNCTION 0x00480030
    virtual CYString FUN_00480030()
    {
        return CYString(m_ec);
    }
#endif
    // FUNCTION 0x00480060
    virtual void FUN_00480060(const CYString &s)
    {
        m_ec = s;
    }
#endif
    virtual void FUN_00428d40(int, int);
    virtual void FUN_00481130();
    virtual void V32();
    virtual void V34();
    virtual void V35();
    virtual GS_Level *FUN_00480480(int a);
    virtual char FUN_0047fd90();
    void FUN_00480e60();
    void FUN_00480f90();
    void FUN_00540e70();
    void FUN_00480600(unsigned long k);
    void FUN_00480780();
    void FUN_004806c0(unsigned long k);
    bool FUN_00480720(unsigned long k);
#if EXPANSION
    bool FUN_v107_0048ebf0(int player, unsigned type, int *left);
    bool FUN_v107_0048eca0(int player, unsigned type);
#endif
#if VERSION <= 8
    bool HasKey(unsigned long k)
    {
        std::set<unsigned long, IdLess_00480600> *m = &m_b4.std();
        std::set<unsigned long, IdLess_00480600>::iterator it = m->find(k);
        return it != m->end();
    }
#endif
    void FUN_0055e460();
    int FUN_004805a0();
    void FUN_004805b0(int a);
    int FUN_004805c0();
    void FUN_004805d0(int a);
    int FUN_004805e0();
    void FUN_004805f0(int a);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Blob_00480900 *FUN_004808f0();
#endif
#if VERSION >= V1_0_0_26
    void FUN_004808d0(GE_Level *level, int id);
#endif
    Blob_00480900 *FUN_00480900();
    Class_00429580 *m_04[8];
    char m_pad[VERSION > 8 ? 0x68 : 0x60];
    Mgr_00480f90 *m_84;
    char m_pad2[0x08];
    Slot_004cdfe0 m_90;
    int m_94;
    int m_98;
    int m_9c;
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    IdSet_00480600 m_b4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Table_004b71c0 m_c4;
    Part_00481a60 m_d8;
    CYString m_ec;
    Masks_004b03d0 m_f0;
#endif
    int m_110;
};

#endif
