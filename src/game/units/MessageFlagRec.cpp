// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj033 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0042b670 ??0GSUnit@@QAE@HH@Z
// AT 0x0042b720 ??1GSUnit@@UAE@XZ
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00541bd0 ?V114@GSUnit@@UAE_NPAV1@@Z
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#include "common/through.h"
#endif

// The binary data stream the chunks are written to (another object file); the members used here.
class Class_Stream_004c0dc0 {
public:
    void FUN_004c0e00(int *v);
    void FUN_004c0e50(int *v);
    void FUN_004c0ea0(int *v);
    int FUN_004c0d80();
    void FUN_004c0750(int v);
    void FUN_004c07a0(int v);
    void FUN_004c0840(int v);
    int FUN_004c0630();
};

// Writer context of a save (another object file): its stream and a count of the chunks written.
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// The header of a data chunk, the extended form (vtable 0x6147a8, in the type information as BLKHeaderEx); the

class GSUnit;

// What a unit is linked to (another object file).
class Class_0054d960 {
public:
    void FUN_0054d960(GSUnit *a, GSUnit *b, int c);
    int m_00;
};

// The unit base class (full declaration in another object file); only what is used here.
struct Box_00557c50;
class CYString;
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
struct Class_00555e50_Arg;
class Class_00581b40;
struct Class_Obj14;
class GSOrderStack;
class GSUnit;
struct Holder_00541680;
class IdMap_004c1700;
struct Point2;
struct Point3;
struct Rect_0042b110;
struct Rect_00555740;
struct Sprite_0055d050;
class GSUnit;
template <class T1> class RWTPtrOrderedVector;
class GenUnit {
public:
    virtual ~GenUnit();
    virtual bool V1(unsigned long);
    virtual bool V2(bool);
    virtual bool V3();
    virtual bool V4(bool);
    virtual bool V5();
    virtual bool V6B();
    virtual int V7();
    virtual void V8(int);
    virtual void V9();
    virtual void V10(int);
    virtual void V11();
    virtual void V12();
    virtual int V13();
    virtual void FUN_00558070();
    virtual Holder_00541680 *V15(int);
    virtual Holder_00541680 *V16(int, int *);
    virtual int V17(int);
    virtual bool V18(int);
    virtual int V19(unsigned int, int);
    virtual bool FUN_00557c10(unsigned int *);
    virtual void FUN_00557c20(const unsigned int *);
    virtual void FUN_00557c30();
    virtual void V23(char, char);
    virtual void V24();
    virtual int V25(int);
    virtual void V26(int);
    virtual void V27(int);
    virtual void V28(char);
    virtual void V29();
    virtual bool V30();
    virtual bool V31(int);
    virtual bool FUN_005580a0();
    virtual int V33();
    virtual bool V34(GSUnit *);
#if VERSION >= V1_0_0_26
    virtual int v26_23();
#endif
    virtual int FUN_00558130();
    virtual void V36();
    virtual void V37();
    virtual void V38(Point2 *);
    virtual int FUN_005580f0(int);
    virtual int FUN_00558110(int);
    virtual void V41(int, int);
    virtual void FUN_0042b270(Sprite_0055d050 *, int);
    virtual void FUN_00557ca0(int, int);
    virtual void FUN_00557cc0(int, int);
    virtual void V45();
    virtual bool V46();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual void V49();
    virtual bool FUN_00557c80(Box_00557c50 *);
    virtual bool V51(Rect_0042b110 *);
    virtual Point3 V52(int, int, int);
    virtual void V53(int, Rect_00555740 *, int);
    virtual bool V54(int, Point3 *);
    virtual bool V55(int, int *);
    virtual bool V56(int *);
    virtual bool V57(int *);
    virtual void V58(int, int, int);
    virtual void V59(int, int);
    virtual void V60(int, int, int, Class_0041e5e0, int);
    virtual void FUN_0042c1b0(int);
    virtual void V62(int, int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V64(int, int);
    virtual int V65(int, int);
    virtual int V66(Class_Obj14 *);
    virtual void V67(int, int);
    virtual void V68(int, Class_0041e5e0, int, int);
    virtual void V69(int, int, int, int, int);
    virtual void V70(int, int, int, int, int);
    virtual void V71(IdMap_004c1700);
    virtual void V72A(unsigned int key, int value);
    virtual void V73(int a, int b);
    virtual GenUnit *V74(int, int, int, int, int, int);
    virtual GenUnit *V75(int, int, int, int, int, int, int);
    virtual void FUN_005564e0(int);
    virtual bool V77(int);
    virtual void FUN_00556650();
    virtual void V79(int);
    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
    virtual bool FUN_00555370(Point3 *, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
    virtual GSOrderStack *V87(int);
    virtual void V88(int);
    virtual int V89(int);
    virtual Class_00581b40 *V90(int);
    virtual void V91();
    virtual void V92(int);
    virtual void V93(int, int, int);
    virtual void V94(int, int);
    virtual int V95(int, int);
    virtual void V96(int, int);
#if VERSION >= V1_0_0_26
    virtual Class_00541d00_Item *FUN_v26_0056c3c0(int);
#endif
    virtual Class_00541d00_Item *V97(int, Class_00541d00_Item *);
    virtual bool V98(int);
    virtual bool V99();
    virtual void V100(int);
    virtual void V101();
    virtual int V102(int, int, int, int);
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0056c390();
    virtual void FUN_v26_0056bb60(int);
#endif
    virtual int V103(Class_004c0d80 *);
    virtual int V104(Class_004c0d80 *);
    virtual bool V105();
    virtual bool V106();
    virtual bool FUN_00553fb0(int, unsigned int, float);
    virtual char V108(unsigned int);
    virtual void V109();
    virtual bool V110(unsigned int, unsigned int);
    virtual void V111(Class_004c0d80 *);
    virtual void V112(Class_004c0d80 *);
    virtual GSUnit *V113();
    virtual bool V114(GSUnit *a);
    virtual void V115();
    virtual void V116();
};

class IsoGenUnit : public GenUnit {
public:
    virtual ~IsoGenUnit();
    virtual void V45();
    virtual void V48(int);
    virtual Point3 V52(int, int, int);
    virtual void V53(int, Rect_00555740 *, int);
    virtual bool V54(int, Point3 *);
    virtual bool V55(int, int *);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
};

class GSUnit : public IsoGenUnit {
public:
    GSUnit(int a, int b);
    virtual ~GSUnit();
    virtual bool V2(bool);
    virtual void V9();
    virtual void V10(int);
    virtual void V12();
    virtual void V27(int);
    virtual bool V31(int);
    virtual int V33();
    virtual bool V34(GSUnit *);
#if VERSION >= V1_0_0_26
    virtual int v26_23();
#endif
    virtual void V41(int, int);
    virtual void FUN_0042b270(Sprite_0055d050 *, int);
    virtual int FUN_00429020(int);
    virtual bool V51(Rect_0042b110 *);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int key, int value);
    virtual void V73(int a, int b);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
    virtual GSOrderStack *V87(int);
    virtual GSUnit *V113();
    virtual bool V114(GSUnit *a);
    virtual bool V117();
    virtual bool V118();
#if VERSION >= V1_0_0_26
    virtual bool v26_77_0();
    virtual void v26_77_1(int, int, int);
#endif
    virtual CYString V119();
    virtual void V120(const CYString &);
    virtual bool V121();
    virtual bool V122(int, int);
    virtual void V1ec();
    virtual void V124(int *, int);
    virtual int V125();
    virtual int V126();
    virtual void V127();
    virtual void V128(Rect_0042b110 *, Rect_0042b110 *);
    char m_pad[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    char m_pad2[0x94 - 0x60];
    Class_0054d960 m_94;
    char m_pad3[0x140 - 0x98];
#if VERSION >= V1_0_0_26
    char v26_140[VERSION > 8 ? 0x18 : 0x10];
#endif
};

class MessageFlagRec : public GSUnit {
public:
    MessageFlagRec(int a);
    virtual GSUnit *V113();
    
#if VERSION >= V1_0_0_26
    
#endif
    void FUN_0042d6c0(Class_Writer_00412790 *w);
    void FUN_0042d6d0(Class_Writer_00412790 *r);
    void FUN_0042d6e0(Class_Writer_00412790 *r);
};

#include <list>

class Class_00538970;

// The list of listeners kept by the level (another object file).
class Class_00539060_obj {
public:
    typedef std::list<Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
};

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
class ObjList {
public:
    virtual bool V0(unsigned long, void *);
    virtual bool V1(unsigned long);
    virtual void V2();
};

class GEUnitList : public ObjList {
public:
    GEUnitList(int a, int b, int c);
#if VERSION > 8
    ~GEUnitList();
#endif
    

    virtual bool V3(int a, GSUnit *u);
    virtual void FUN_0055d470();
    virtual void FUN_0055d5b0();
    virtual void FUN_0055d550();
    virtual GSUnit *FUN_0055d5f0(GSUnit *);
    virtual void FUN_0055d640();
    virtual void FUN_0055d6a0(char);
    virtual void *FUN_0055d710(int);
    virtual GSUnit *FUN_0055d720(int);
    virtual bool FUN_0055d750(int (*)(GSUnit *, int, int), int, int);
    virtual RWTPtrOrderedVector<GSUnit> *FUN_0055d7a0();
    virtual void FUN_0055d4b0(int, int, char);
    int m_04;
#if VERSION > 8
    char m_pad_08[0x44];
#else
    char m_pad_08[0x2c];
#endif
};

// A place on the map (copied out of line, 0x41e5e0).
#if VERSION > 8
#define Point2 Pair_423930          // (one type in the program: it has one copy of their copy constructors)
#endif
struct Point2 {
#if VERSION > 8
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
    int x, y;
};

class GE_Level {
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
    virtual GSUnit *V25(int a, unsigned kind, int b, int c, Point2 p, int player, int d);
    unsigned char FUN_0055dbe0(GEUnitList *r);
    GSUnit *FUN_00540ce0(int id);
    char m_04[VERSION > 8 ? 0x88 : 0x80];
    Class_00539060_obj *m_84;
};

class MessageFlagList : public GEUnitList {
public:
#if VERSION > 8
    MessageFlagList(int a, int b, Class_00538970 *c);
#else
    MessageFlagList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
    static int Id(Class_00538970 *p) { return (int)p; }
#endif
    virtual bool V3(int a, GSUnit *u);
};

// FUNCTION 0x0042d5f0
GSUnit *MessageFlagRec::V113()
{
    MessageFlagRec *p = new MessageFlagRec(0);
    GSUnit::V114(p);
    return p;
}

// FUNCTION 0x0042d670
MessageFlagRec::MessageFlagRec(int a) : GSUnit(a, 0x4647534d)
{
}

// FUNCTION 0x0042d6c0
void MessageFlagRec::FUN_0042d6c0(Class_Writer_00412790 *w)
{
#if VERSION > 8
    Through(w->m_18)->FUN_004c0630();        // (Through is FITTED for the order of the functions)
#else
    w->m_18->FUN_004c0630();
#endif
}

// FUNCTION 0x0042d6d0
void MessageFlagRec::FUN_0042d6d0(Class_Writer_00412790 *r)
{
#if VERSION > 8
    Through(r->m_1c)->FUN_004c0d80();
#else
    r->m_1c->FUN_004c0d80();
#endif
}

// FUNCTION 0x0042d6e0
void MessageFlagRec::FUN_0042d6e0(Class_Writer_00412790 *r)
{
    // Both save versions read the same; the compiler merges the branches but keeps the read of the version.
#if VERSION > 8
    Class_Stream_004c0dc0 *s = Through(r->m_1c);
#else
    Class_Stream_004c0dc0 *s = r->m_1c;
#endif
    if (r->m_20 < 2)
        s->FUN_004c0d80();
    else
        s->FUN_004c0d80();
}

// FUNCTION 0x0042d700
MessageFlagRec *FUN_0042d700(int a)
{
    return new MessageFlagRec(a);
}

// FUNCTION 0x0042d760
bool MessageFlagList::V3(int a, GSUnit *u)
{
    return u->m_5c == 0x4647534d;
}

#if VERSION <= 8
// FUNCTION 0x0042d780
int FUN_0042d780(GE_Level *lv)
{
    MessageFlagList *p = new MessageFlagList(0x4647534d, 1, *lv->m_84->FUN_00539010(3, 0));
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
#endif

// The message panel (another object file).
class Class_00432f20 {
public:
#if VERSION > 7
    char m_00[0x1c];
    int m_18;
#else
    char m_00[0x18];
    int m_18;
#endif
};
class Class_00655c98 {
public:
    Class_00432f20 *FUN_00432f20(int kind);
    void FUN_004330d0(GSUnit *u, int a);
};
extern Class_00655c98 *g_00655c98;

class Class_006fa8bc {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(unsigned a, unsigned b, int c, int d);
};
extern Class_006fa8bc *gF_006fa8bc;
extern int g_006433a8;

extern "C" char __cdecl FUN_0054b870(GSUnit *u, int a, int b, int c, int d, int e);
void __cdecl FUN_00498240(GSUnit *u, int a);

// FUNCTION 0x0042d830
void FUN_0042d830(GE_Level *lv, int attr, GSUnit *from, Point2 p)
{
#if VERSION > 8
    GSUnit *u = ((GE_Level *)Through((Class_Stream_004c0dc0 *)lv))->V25(0x4647534d, 0x31455241, 0, 0, p, -1, 0);      // (Through is FITTED for the order of the functions)
#else
    GSUnit *u = lv->V25(0x4647534d, 0x31455241, 0, 0, p, -1, 0);
#endif
    if (u == 0)
        return;
    if (from != 0) {
        from->m_94.FUN_0054d960(u, from, 1);
        u->V73(0, 0);
    }
    FUN_0054b870(u, 0x40, 0, 0, 0, 0);
    FUN_00498240(u, 1);
    if (attr != 0)
        u->V72A(0x4d5041, attr);
    if (g_006433a8) {
        int id = g_00655c98->FUN_00432f20(1)->m_18;
        if (id == 0 || id == 0x656e6f6e || lv->FUN_00540ce0(id)->m_5c != 0x4647534d)
            g_00655c98->FUN_004330d0(u, 1);
    }
    gF_006fa8bc->vf_10(0x3230454d, 0x30454245, 0, 0);
#if EXPANSION
    u->V6B();
#endif
}

#if VERSION > 8
MessageFlagList::MessageFlagList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)Through((Class_Stream_004c0dc0 *)c)) {}       // (Through is FITTED for the order of the functions)

// FUNCTION 0x0042d780
int FUN_0042d780(GE_Level *lv)
{
    MessageFlagList *p = new MessageFlagList(0x4647534d, 1, *lv->m_84->FUN_00539010(3, 0));
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}
#endif
#endif
