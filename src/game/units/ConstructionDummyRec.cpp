// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): ConstructionDummyRec.
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#endif

struct Rect_00428820 {
    int a, b, c, d;
};

// The unit base class (full declaration in another object file); only what is used here.
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
struct Class_00555e50_Arg;
class Class_00581b40;
struct Class_Obj14;
class GSOrderStack;
class GSUnit;
class GenUnit;
struct Holder_00541680;
class IdMap_004c1700;
struct Point2;
struct Point3;
struct Rect_0042b110;
struct Rect_00555740;
#if VERSION < V1_0_0_26
class RWCString;
typedef RWCString CYString;
#endif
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
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual void FUN_00557cc0(int, int);
    virtual void V45();
    virtual bool V46();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual void V49();
    virtual void V50(int a);
    virtual bool V51(Rect_00428820 *r);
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
    virtual GenUnit *V113();
    virtual bool V114C(GenUnit *);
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
    virtual GenUnit *V113();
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
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual int FUN_00429020(int);
    virtual void V50(int a);
    virtual bool V51(Rect_00428820 *r);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int, int);
    virtual void V73(int, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
    virtual GSOrderStack *V87(int);
    virtual bool V117();
    virtual bool V118();
#if VERSION >= V1_0_0_26
    virtual bool v26_77_0();
    virtual void v26_77_1(int, int, int);
#endif
#if VERSION >= V1_0_0_26
    // The first copy of 00428940, the one all vtables use.
    // FUNCTION v26 0x004295a0
    virtual CYString V119()
    {
        return CYString();
    }
#else
    virtual void V119();
#endif
    virtual void V120(const CYString &);
    virtual bool V121();
    virtual bool V122(int, int);
    virtual void V1ec();
    virtual void V124(int *r, int a);
    virtual int V125();
    virtual int V126();
    virtual void V127();
    virtual void V128(Rect_0042b110 *, Rect_0042b110 *);
    void FUN_00542300(int a);
    char m_pad[VERSION > 8 ? 0x6c : 0x5c];
    int m_60;
};

class Class_00416750 {
public:
    char m_pad[0xc];
    int m_0c;
};
class Class_00415740 {
public:
    Class_00416750 *FUN_00416750();
};
extern "C" Class_00415740 *FUN_00415740(void);
extern "C" int *FUN_00438c80(void);
extern "C" void FUN_0042a9d0(GSUnit *u, int a, Rect_00428820 *r);
extern "C" void FUN_0042ac00(GSUnit *u, int a, int b, Rect_00428820 *r, int c);

class ConstructionDummyRec : public GSUnit {
public:
    ConstructionDummyRec();
    ConstructionDummyRec(int a);
    ConstructionDummyRec(int a, int b);
    ConstructionDummyRec &operator=(const ConstructionDummyRec &o);
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual void V50(int a);
    virtual bool V51(Rect_00428820 *r);
#if VERSION >= V1_0_0_26
    
#else
    virtual void V119();
#endif
};

#if VERSION < V1_0_0_26
// AT 0x00428940 ?V119@ConstructionDummyRec@@UAEXXZ
#endif
// AT 0x0042b670 ??0GSUnit@@QAE@HH@Z
// AT 0x0042b720 ??1GSUnit@@UAE@XZ
// AT 0x00415740 _FUN_00415740
// AT 0x00438c80 _FUN_00438c80
// AT 0x0042a9d0 _FUN_0042a9d0
// AT 0x0042ac00 _FUN_0042ac00
#if VERSION <= 8
// FUNCTION 0x00428700
ConstructionDummyRec::ConstructionDummyRec(int a, int b)
    : GSUnit(a, b)
{
    m_60 = -1;
#if VERSION > 8
    int owner = FUN_00415740()->FUN_00416750()->m_0c;
    FUN_00542300(owner);
#else
    FUN_00542300(FUN_00415740()->FUN_00416750()->m_0c);
#endif
}
#endif

// FUNCTION 0x004287a0
ConstructionDummyRec::ConstructionDummyRec()
    : GSUnit(0, 0)
{
}

// FUNCTION 0x004287c0
ConstructionDummyRec::ConstructionDummyRec(int a)
    : GSUnit(0, 0)
{
}

// FUNCTION 0x004287e0
ConstructionDummyRec &ConstructionDummyRec::operator=(const ConstructionDummyRec &o)
{
    return *this;
}

// FUNCTION 0x004287f0
bool ConstructionDummyRec::V51(Rect_00428820 *r)
{
    r->a = r->b = r->c = r->d = 0;
    return false;
}

// FUNCTION 0x00428810
void ConstructionDummyRec::V42(int a, int b)
{
}

// FUNCTION 0x00428820
void ConstructionDummyRec::V50(int a)
{
    Rect_00428820 r;
#if VERSION > 8
    int *res = FUN_00438c80();
    int v = *res;
#else
    int v = *FUN_00438c80();
#endif
    V124((int *)&r, v);
    FUN_0042a9d0(this, a, &r);
}

// FUNCTION 0x00428860
void ConstructionDummyRec::V43(int a, int b)
{
    Rect_00428820 r;
#if VERSION > 8
    int *res = FUN_00438c80();
    int v = *res;
#else
    int v = *FUN_00438c80();
#endif
    V124((int *)&r, v);
    FUN_0042ac00(this, a, b, &r, 0);
}

#if VERSION > 8
// FUNCTION v1522 0x00442c40
void GenUnit::V11()
{
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00442c50 {
    int f();
    char pad0[0xc];
    int m;
};
// FUNCTION v1522 0x00442c50
int Small_v1522_00442c50::f()
{
    return m;
}

// FUNCTION 0x00428700
ConstructionDummyRec::ConstructionDummyRec(int a, int b)
    : GSUnit(a, b)
{
    m_60 = -1;
    int owner = FUN_00415740()->FUN_00416750()->m_0c;
    FUN_00542300(owner);
}
#endif

