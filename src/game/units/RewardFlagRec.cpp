// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj036 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0042b670 ??0GSUnit@@QAE@HH@Z
// AT 0x0042b720 ??1GSUnit@@UAE@XZ
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00541bd0 ?V114@GSUnit@@UAE_NPAV1@@Z
// AT 0x005e87cd _sprintf
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"      // (Through(0) in a function: FITTED, it makes no code and puts the function among the late ones, as the program has them)
#endif

#include <iostream>
#include "common/angle.h"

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

struct Rect_0042c8a0 {
    int l, t, r, b;
};

// A text to draw (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    void FUN_004cfda0(int font);
    void FUN_004cf9a0(const char *s);
    void FUN_004cfd80();
    void FUN_004cfe30(int color);
    void FUN_004d0d20(int *w, int *h, int width);
    int m_00;
#if VERSION >= V1_0_0_26
    char v26_04[8];
#endif
    Rect_0042c8a0 m_04;
    int m_14;
};

// The picture of a kind of unit: its box, worked out when first needed.
struct Class_0042c590_Sub {
    void FUN_0055d050();
#if VERSION < 9       // (the program of 2018 has no copy of either)
    bool Flag(int n) const { return ((m_3c >> n) & 1) != 0; }
    Rect_0042c8a0 &Box()
    {
        if (!Flag(2))
            FUN_0055d050();
        return m_04;
    }
#endif
    int m_00;
    Rect_0042c8a0 m_04;
    char m_14[0x28];
    unsigned m_3c;
};

// The kind record of a unit (another object file); only its picture.
class Class_0042e8a0_Rec {
public:
    char m_00[0x14];
    struct Class_0042c590_Sub *m_14;
};

// The unit base class (full declaration in another object file); only what is used here.
struct Rect_0042a9d0 {
    int a, b, c, d;
};

class GSUnit;
void FUN_0042a9d0(GSUnit *u, int a, Rect_0042a9d0 *r);
void FUN_0042ac00(GSUnit *u, int a, int b, Rect_0042a9d0 *r, int c);

class CYString;
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
struct Class_00555e50_Arg;
class Class_00581b40;
struct Class_Obj14;
class GSOrderStack;
struct Holder_00541680;
class IdMap_004c1700;
struct Point2;
struct Point3;
struct Rect_0042b110;
struct Rect_00555740;
struct Sprite_0055d050;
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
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
    virtual void V43(int a, int b);
    virtual void FUN_00557cc0(int, int);
    virtual void V45();
    virtual bool V46();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual void V49();
    virtual void V50(int a);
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
    virtual void V72A(unsigned int, int);
    virtual void V73(int, int);
    virtual GenUnit *V74(int, int, int, int, int, int);
    virtual GenUnit *V75(int, int, int, int, int, int, int);
    virtual void FUN_005564e0(int);
    virtual bool V77(int);
    virtual void FUN_00556650();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V79(int);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V79(int);
#endif

    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
    virtual bool FUN_00555370(Point3 *, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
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
    virtual void V43(int a, int b);
    virtual int FUN_00429020(int);
    virtual void V50(int a);
    virtual bool V51(Rect_0042b110 *);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int, int);
    virtual void V73(int, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual GSOrderStack *V87(int);
#endif
    virtual GSUnit *V113();
    virtual bool V114(GSUnit *a);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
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
    int FUN_00541860(int tag, int def);
    char m_pad[VERSION > 8 ? 0x68 : 0x58];
    int m_5c;
    char m_pad2[0x80 - 0x60];
    Class_0042e8a0_Rec *m_80;
    char m_pad3[0xd4 - 0x84];
    unsigned m_d4;
    int m_d8;
#if VERSION >= V1_0_0_26
    char v26_dc[8];
#endif
    Class_004cef40 m_dc;
    char m_pad4[VERSION > 8 ? 0x54 : 0x4c];
};

class RewardFlagRec : public GSUnit {
public:
    RewardFlagRec(int a);
    virtual GSUnit *V113();
    
    virtual void V50(int a);
    virtual void V43(int a, int b);
    virtual void V127();
#if VERSION >= V1_0_0_26
    
#endif
    void FUN_0042e700(Class_Writer_00412790 *w);
    void FUN_0042e710(Class_Writer_00412790 *r);
    void FUN_0042e720(Class_Writer_00412790 *r);
};

#include <list>
#include <stdio.h>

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

class GE_Level {
public:
    unsigned char FUN_0055dbe0(GEUnitList *r);
    char m_pad[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060_obj *m_84;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_00539060_obj *Units() const { return m_84; }
#endif
};

class RewardFlagList : public GEUnitList {
public:
#if VERSION > 8
    RewardFlagList(int a, int b, Class_00538970 *c);
#else
    RewardFlagList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
    static int Id(Class_00538970 *p) { return (int)p; }
#endif
    virtual bool V3(int a, GSUnit *u);
};

// FUNCTION 0x0042e630
GSUnit *RewardFlagRec::V113()
{
    RewardFlagRec *p = new RewardFlagRec(0);
    GSUnit::V114(p);
    return p;
}

// FUNCTION 0x0042e6b0
RewardFlagRec::RewardFlagRec(int a) : GSUnit(a, 4)
{
}

// FUNCTION 0x0042e700
void RewardFlagRec::FUN_0042e700(Class_Writer_00412790 *w)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    Through((Class_Stream_004c0dc0 *)0);
#endif
    w->m_18->FUN_004c0630();
}

// FUNCTION 0x0042e710
void RewardFlagRec::FUN_0042e710(Class_Writer_00412790 *r)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    Through((Class_Stream_004c0dc0 *)0);
#endif
    r->m_1c->FUN_004c0d80();
}

// FUNCTION 0x0042e720
void RewardFlagRec::FUN_0042e720(Class_Writer_00412790 *r)
{
    // Both save versions read the same; the compiler merges the branches but keeps the read of the version.
    Class_Stream_004c0dc0 *s = r->m_1c;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (r->m_20 == 1)
        FUN_0042e710(r);
    else
        s->FUN_004c0d80();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (r->m_20 < 2)
        FUN_0042e710(r);
    else
        s->FUN_004c0d80();
#endif
}

// FUNCTION 0x0042e740
RewardFlagRec *FUN_0042e740(int a)
{
    return new RewardFlagRec(a);
}

// FUNCTION 0x0042e7a0
bool RewardFlagList::V3(int a, GSUnit *u)
{
    return u->m_5c == 4;
}

// FUNCTION 0x0042e7b0
int FUN_0042e7b0(GE_Level *lv)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    RewardFlagList *p = new RewardFlagList(4, 1, *lv->Units()->FUN_00539010(3, 0));
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    RewardFlagList *p = new RewardFlagList(4, 1, *lv->m_84->FUN_00539010(3, 0));
#endif
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}

// FUNCTION 0x0042e860
void RewardFlagRec::V50(int a)
{
    FUN_0042a9d0(this, a, 0);
}

// FUNCTION 0x0042e880
void RewardFlagRec::V43(int a, int b)
{
    FUN_0042ac00(this, a, b, 0, 0);
}

// FUNCTION v902 0x00462740
// FUNCTION 0x0042e8a0
void RewardFlagRec::V127()
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);
#endif
    if (!(m_d4 & 1)) {
        m_d4 |= 1;
        m_dc.FUN_004cfda0(0x37746e66);
        char buf[128];
#if VERSION > 8
        sprintf_s(buf, sizeof(buf), "%d", FUN_00541860(0x1525041, 0));
#else
        sprintf(buf, "%d", FUN_00541860(0x1525041, 0));
#endif
        m_dc.FUN_004cf9a0(buf);
        m_dc.FUN_004cfd80();
        m_dc.FUN_004cfe30(0x80ffffff);
        m_dc.m_14 = 5;
        int width, height;
        m_dc.FUN_004d0d20(&width, &height, 0);
#if VERSION > 8
        Class_0042c590_Sub *p = m_80->m_14;
        bool is = (p->m_3c >> 2 & 1) != 0;
        if (!is)
            p->FUN_0055d050();
        Rect_0042c8a0 r = p->m_04;
#else
        Rect_0042c8a0 r = m_80->m_14->Box();
#endif
        Rect_0042c8a0 box;
        box.t = r.t - height;
        box.b = box.t + height;
        box.l = -(width / 2);
        box.r = box.l + width;
        m_dc.m_04 = box;
    }
#endif
}
#if VERSION > 8

#if PROGRAM_OF_9 == 2
inline          // (/Ob1 builds in only what says so; the editor keeps the copy)
#endif
RewardFlagList::RewardFlagList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)c)
{
    Through((Class_Stream_004c0dc0 *)0);
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005da06c _kRadiansPerDegree
// AT v902 0x006152cc __bad_alloc_Message
