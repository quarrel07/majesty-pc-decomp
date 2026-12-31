// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// AT 0x00555550 ??0IsoGenUnit@@QAE@HH@Z
// AT 0x00555640 ??1IsoGenUnit@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00555550 ??0Class_00555550@@QAE@HH@Z
// AT 0x00555640 ??1Class_00555550@@UAE@XZ
// AT 0x00615188 ??_7GSUnit@@6B@
// AT 0x004cef40 ??0Class_004cef40@@QAE@XZ
// AT 0x004cf4b0 ??1Class_004cef40@@QAE@XZ
// AT 0x004d24e0 ??1Class_004d24e0@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532cec ??8@YA_NABVRWCString@@PBD@Z
// AT 0x00497eb0 ??0GSOrderStack@@QAE@H@Z
// Object obj029 of the link (config/1.0.0.4/sources.tsv): GSUnit (part).

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if EXPANSION
#include <map>
#pragma hdrstop
#include <limits>     // FITTED: for the place of the initializers
#endif

struct Rect_0042bbb0 {
    int m_00, m_04, m_08, m_0c;
};

struct Detail_0042bbb0 {
    char m_pad[VERSION > 8 ? 0x24 : 0x14];
    Rect_0042bbb0 m_14;
    char m_pad3[0x3c - 0x24];
    unsigned m_3c;
    char m_pad4[VERSION > 8 ? 0x30 : 0x24];
    unsigned m_64;
    void FUN_0055d050();
};

struct Holder_0042bb70 {
    char m_pad[4];
    unsigned long m_04;
    int m_08;
    char m_pad2[0x14 - 0x0c];
    Detail_0042bbb0 *m_14;
    int m_18;
};

struct Info_0042bda0 {
    char m_pad[8];
    int m_08;
};

struct Class_Obj14 {
    char m_pad[0x14];
    Info_0042bda0 *m_14;
};

struct Class_006568a8 {
    char m_pad[0x10];
    int m_10;
};

extern Class_006568a8 *gQYX_006568a8;

class Class_00541eb0 {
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
    virtual void V27(int a);
};

class GSOrderStack {
public:
    GSOrderStack(int owner);
    char m_pad[VERSION > 8 ? 0x24 : 0x14];
};

// Objects reached through a unit; only the members used here are declared.
class RWCString {
public:
    RWCString();
    ~RWCString();
    char *m_00;
};
bool operator==(const CYString &a, const char *b);

// A record of a unit's death as the statistics take it (src/game/app/PlayerScore.cpp).
class GE_Level;
struct Record_004abbd0 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION >= V1_0_0_26
    CYString m_14;
    CYString m_94;
#else
    char m_14[0x80];
    char m_94[0x80];
#endif
    int m_114;
#if VERSION > 8
    Record_004abbd0();
#else
#if VERSION >= V1_0_0_26
    Record_004abbd0()
    {
        m_00 = 0;
        m_04 = 0;
        m_08 = 0;
        m_0c = 0;
        m_10 = 0;
#else
    Record_004abbd0() : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0)
    {
#endif
#if VERSION < V1_0_0_26
        m_14[0] = 0;
        m_94[0] = 0;
#endif
        m_114 = 0;
    }
#endif
#if VERSION >= V1_0_0_26
    ~Record_004abbd0();
#endif
#if VERSION > 8
    void Clear_v1522();             // nothing calls it; its name is ours
#endif
};
class Class_004abf90 {
public:
    void FUN_004abc20(GE_Level *level, int id, Record_004abbd0 *r);
    void FUN_004ac0f0();
    void FUN_004ac140();
};
class GS_Player {
public:
    void FUN_004295c0(const CYString &name, int id, int how);
    char m_00[0xc];
    int m_0c;
#if EXPANSION
    char m_10[VERSION > 8 ? 0x40 : 0x20];
#if VERSION > 8
    std::map<unsigned long, int, std::less<unsigned long>, std::allocator<int> > v107_30;      // (the allocator is the library wrapper's)
#else
    std::map<unsigned long, int> v107_30;       // units of each kind that died
#endif
#if VERSION > 8
    void FUN_v1522_00448300(unsigned long kind);
#endif
    char v107_40[VERSION > 8 ? 0xb0 : 0xa8];
#else
    char m_10[0xc4];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[8];
#endif
    Class_004abf90 m_d4;
};
class GE_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual GS_Player *V6(int id);
#if EXPANSION
    virtual int V7(int which);
#endif
};

// The parts of a unit's picture.
class Parts_0042ba90 {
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
    
#if VERSION < V1_0_0_26
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
#endif
    virtual int V19(int part);
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25(int part, int frame);
};

// The random number generator.
class Class_004c7710 {
public:
    int FUN_004c7710(int n);
};
Class_004c7710 *FUN_005a06f0();

// The game-state machine (src/game/app/GameStates.cpp).
#if VERSION > 8
bool operator!=(const CYString &a, const char *b);
#endif
class GSUnit;
class Class_00415820 {
public:
    void FUN_00417a10(GSUnit *u);
    void FUN_00417c20(GSUnit *u, int b);
    void FUN_00416300(int a, int b, int c, int d);
};
Class_00415820 *FUN_00415740();
extern "C" Class_00415820 *gOW_006544fc;

class List_0054d800 {
public:
    void FUN_0054d800(int a, bool (*cb)(GSUnit *), int b, int c);
};

// A text to draw (its functions are in TextBlock.cpp).
class Class_004cef40 {
public:
    Class_004cef40();
    ~Class_004cef40();
    char m_00[VERSION > 8 ? 0x64 : 0x5c];
};

// A grid of bits (its functions are in BitGrid.cpp).
class Class_004d24e0 {
public:
    ~Class_004d24e0();
};

int __cdecl FUN_004afea0(GSUnit *u);
bool FUN_0042ba70(GSUnit *u);

// The class GSUnit is made from; its functions are in other objects.
struct Box_00557c50;
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
struct Class_00555e50_Arg;
class Class_00581b40;
class GenUnit;
struct Holder_00541680;
class IdMap_004c1700;
struct Point2;
struct Point3;
struct Rect_0042b110;
struct Rect_00555740;
struct Sprite_0055d050;
class GenUnit {
public:
    virtual ~GenUnit();
    virtual bool V1(unsigned long);
    virtual bool V2(bool dead);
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
    virtual void V27(int a);
    virtual void V28(char);
    virtual void V29();
    virtual bool V30();
    virtual bool V31(int a);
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
    virtual bool V63(Class_Obj14 *o, int *out);
    virtual int V64(int, int);
    virtual int V65(int, int);
    virtual int V66(Class_Obj14 *o);
    virtual void V67(int, int);
    virtual void V68(int, Class_0041e5e0, int, int);
    virtual void V69(int, int, int, int, int);
    virtual void V70(int, int, int, int, int);
    virtual void V71(IdMap_004c1700);
    virtual void V72A(unsigned int, int);
    virtual void V73(int a, int b);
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
    virtual int V84(int a, int b);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
    virtual GSOrderStack *V87(int i);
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
    virtual GenUnit *V113();
    virtual bool V114C(GenUnit *);
    virtual void V115();
    virtual void V116();
};

struct Class_00555e50_Arg;
struct Point3;
struct Rect_00555740;
struct Sprite_0055d050;
class IsoGenUnit : public GenUnit {
public:
    IsoGenUnit(int owner, int kind);
    virtual ~IsoGenUnit();
    virtual bool V2(bool dead);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
    virtual void V10(int);
    
    virtual void V12();
    virtual void V27(int a);
    virtual bool V31(int a);
    virtual int V33();
    virtual bool V34(GSUnit *);
#if VERSION >= V1_0_0_26
    virtual int v26_23();
#endif
    virtual void V41(int, int);
    virtual void FUN_0042b270(Sprite_0055d050 *, int);
    virtual void V45();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual bool V51(Rect_0042b110 *);
    virtual Point3 V52(int, int, int);
    virtual void V53(int, Rect_00555740 *, int);
    virtual bool V54(int, Point3 *);
    virtual bool V55(int, int *);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *o, int *out);
    virtual int V66(Class_Obj14 *o);
    virtual void V72A(unsigned int, int);
    virtual void V73(int a, int b);
    virtual Point3 V81(Class_00555e50_Arg *);
    virtual bool V82(Class_00555e50_Arg *, Point3 *);
    virtual int V84(int a, int b);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual GSOrderStack *V87(int i);
#endif
    virtual GenUnit *V113();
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
    virtual bool V122(int a, int b);
    virtual void V1ec();
    virtual void V124(int *r, int pad);
    virtual int V125();
    virtual int V126();
    virtual void V127();
    virtual void V128(Rect_0042b110 *, Rect_0042b110 *);
    char m_pad[VERSION > 8 ? 0x24 : 0x14];
    Parts_0042ba90 *m_18;
    char m_1c[0x40];
    int m_5c;
    int m_60;
    char m_64[8];
    int m_6c;
    int m_70;
    char m_74[0xc];
    Holder_0042bb70 *m_80;
    GE_Level *m_84;
    GSOrderStack *m_88[3];
    List_0054d800 m_94;
    char m_98[0x28];
    void FUN_00554e70(int i);
    void FUN_00541e00();
    int FUN_00541680();
    int FUN_00541690();
    int FUN_00541860(int a, int b);
    int FUN_005416f0(int a, int b);
    int FUN_00541730(Class_Obj14 *o);
    bool FUN_00541740(Class_Obj14 *o, int *out);
    GSUnit *FUN_00541eb0();
    void FUN_00557fc0(int a);
    int FUN_0054bf40(void *out);
    void FUN_0054c060(int v);
};

class GSUnit : public IsoGenUnit {
public:
#if VERSION >= V1_0_0_26
    bool FUN_00542340();
#endif
    GSUnit(int owner, int kind);
    virtual ~GSUnit();
    virtual bool V2(bool dead);
    virtual void V12();
    virtual void V41(int, int);
    virtual void FUN_0042b270(Sprite_0055d050 *, int);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's units have no orders)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual GSOrderStack *V87(int i);
#endif
#endif
    Holder_0042bb70 *FUN_0042b660();
    GSUnit *FUN_0042cd70();
    int m_c0;
    char m_c4[0x10];
    int m_d4;
    CYString m_d8;
    Class_004cef40 m_dc;
#if VERSION >= V1_0_0_26
    char v26_140[8];
#endif
    Class_004d24e0 *m_138;
    int m_13c;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V9();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V9();
#endif
    virtual void V10(int);
    virtual void V27(int);
    virtual bool V31(int);
    virtual int V33();
    virtual bool V34(GSUnit *);
#if VERSION >= V1_0_0_26
    virtual int v26_23();
#endif
    virtual int FUN_00429020(int);
    virtual bool V51(Rect_0042b110 *);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int, int);
    virtual void V73(int, int);
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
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
};

#if VERSION > 8
// (from 1.5.2.28 on in line: the program keeps the copy of an earlier object)
inline Holder_0042bb70 *GSUnit::FUN_0042b660()
{
    return m_80;
}
#else
// FUNCTION 0x0042b660
Holder_0042bb70 *GSUnit::FUN_0042b660()
{
    return m_80;
}
#endif

// FUNCTION 0x0042b670
GSUnit::GSUnit(int owner, int kind) : IsoGenUnit(owner, kind), m_c0(0), m_138(0), m_13c(-1)
#if VERSION > 8 && PROGRAM_OF_9 == 2
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
{
    m_d4 = 0;
}
#endif

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline void DropGrid_v1522(Class_004d24e0 *g) { delete g; }       // FITTED: the grid's deleting destructor stands here in the program
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0042b720
GSUnit::~GSUnit()
{
    for (int i = 0; i < 3; i++)
        FUN_00554e70(i);
    gOW_006544fc->FUN_00417c20(this, 1);
    if (m_138 != 0)
        delete m_138;
    m_138 = 0;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042b7d0
GSOrderStack *GSUnit::V87(int i)
{
    if (m_88[i] == 0)
        m_88[i] = new GSOrderStack((int)this);
    return m_88[i];
}

#endif
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004480b0 {
    int f();
    char pad0[0x94];
    int m;
};
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x0042b840
void GSUnit::V12()
{
    GE_Level *level = m_84;
    int id = m_60;
    Class_00415820 *ui = FUN_00415740();
    GSUnit *home = FUN_0042cd70();
    GSUnit *owner = FUN_00541eb0();
    if (owner != 0)
        owner->m_94.FUN_0054d800(1, FUN_0042ba70, 0, 0);
    ui->FUN_00417a10(this);
    GS_Player *player = level->V6(V7());
    int tag = 0;
    int who = 0;
    if (player != 0) {
        if (V31(0)) {
#if VERSION > 8
            tag = 0x2435358;
            who = m_70;
#else
            who = m_70;
            tag = 0x2435358;
#endif
        } else if (FUN_005580a0()) {
            switch (FUN_004afea0(this)) {
            case 1: {
                CYString name = V119();
                #if VERSION > 8
                if (name != "") {
#else
                if (!(name == "")) {
#endif
                    int rank = FUN_00541860(0xb565041, 0);
                    player->FUN_004295c0(name, m_6c, rank);
                }
                if (FUN_00541860(0x1c565041, 0) == 0)
                    player->m_d4.FUN_004ac0f0();
                Record_004abbd0 rec;
                int pid = player->m_0c;
                GE_Level *where = m_84;
                player->m_d4.FUN_004abc20(where, pid, &rec);
                tag = 0xb435358;
                who = m_70;
                break;
            }
            case 2:
#if VERSION > 8
                player->m_d4.FUN_004ac140();
                tag = 0xb435358;
                who = m_70;
#else
                player->m_d4.FUN_004ac140();
                who = m_70;
                tag = 0xb435358;
#endif
                break;
#if EXPANSION
            case 4: {
                for (int i = 0; i < level->V7(-1); i++) {
                    GS_Player *each = level->V6(i);
                    if (each != 0) {
#if VERSION > 8
                        unsigned long kind = m_80->m_04;
                        each->v107_30[kind]++;
#else
                        each->v107_30[m_80->m_04]++;
#endif
                        // FITTED: a compiled-out block whose weight lets the inliner go one step further into operator[]
                        if (0) { tag = who + 1; who = tag + 1; tag = who + 1; }
                    }
                }
                ui->FUN_00416300(id, 1, 0xe435358, 0);
                break;
            }
#endif
            }
        }
    }
    FUN_00541e00();
    if (home != 0)
        ui->FUN_00416300(home->m_60, 1, 0x1435358, id);
    ui->FUN_00416300(id, 1, 0x7435358, 0);
    if (tag != 0)
        ui->FUN_00416300(who, 0, tag, 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0042ba70
bool FUN_0042ba70(GSUnit *u)
{
    if (u->m_80->m_08 == 4)
        u->V73(0, 0);
    return false;
}
#else
bool FUN_0042ba70(GSUnit *u);
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
inline Record_004abbd0::~Record_004abbd0()
{
}
#endif
#endif

#if VERSION > 8
#endif

#if VERSION <= 8
// FUNCTION 0x0042ba90
bool GSUnit::V2(bool dead)
{
    m_d4 = 0;
#if VERSION >= V1_0_0_26
    int n = 0;
    if (!FUN_00542340()) {
        Class_004c7710 *rnd = FUN_005a06f0();
        n = rnd->FUN_004c7710(m_18->V19(0));
    }
#else
    Class_004c7710 *rnd = FUN_005a06f0();
    int n = rnd->FUN_004c7710(m_18->V19(0));
#endif
    if (m_80->m_14->m_64 & 4)
        m_18->V25(0, n);
    if (!dead)
        return V3();
    return true;
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Record_004abbd0::~Record_004abbd0()
{
}

__declspec(noinline) inline bool operator!=(const CYString &a, const char *b)      // LIKELY (its place beside V12)
{
    return !(a == b);
}

// FUNCTION v1522 0x004480b0
int Small_v1522_004480b0::f()
{
    return m;
}

// FUNCTION v1522 0x004480c0
void Record_004abbd0::Clear_v1522()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_114 = 0;
}

#endif
// FUNCTION 0x0042b720
GSUnit::~GSUnit()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (m_138 != 0)
        delete m_138;
    m_138 = 0;
}

// FUNCTION v902 0x004503e0
int GSUnit::v902_102(int)
{
    return 0;
}

// The editor's units die without a word.
// FUNCTION 0x0042b840
void GSUnit::V12()
{
    GenUnit::V12();
}

// FUNCTION 0x0042ba90
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (int i = 0; i < 3; i++)
        FUN_00554e70(i);
    gOW_006544fc->FUN_00417c20(this, 1);
    if (m_138 != 0)
        delete m_138;
    m_138 = 0;
}

// FUNCTION 0x0042ba70
bool FUN_0042ba70(GSUnit *u)
{
    if (u->m_80->m_08 == 4)
        u->V73(0, 0);
    return false;
}

// FUNCTION 0x0042ba90
#endif
bool GSUnit::V2(bool dead)
{
    m_d4 = 0;
#if VERSION >= V1_0_0_26
    int n = 0;
    if (!FUN_00542340()) {
        Class_004c7710 *rnd = FUN_005a06f0();
        n = rnd->FUN_004c7710(m_18->V19(0));
    }
#else
    Class_004c7710 *rnd = FUN_005a06f0();
    int n = rnd->FUN_004c7710(m_18->V19(0));
#endif
    if (m_80->m_14->m_64 & 4)
        m_18->V25(0, n);
    if (!dead)
        return V3();
    return true;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline Record_004abbd0::Record_004abbd0()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
    m_10 = 0;
    m_114 = 0;
}

// One more of a kind.
// FUNCTION v1522 0x00448300
void GS_Player::FUN_v1522_00448300(unsigned long kind)
{
    ++v107_30[kind];
}

// FUNCTION 0x0042b840
void GSUnit::V12()
{
    GE_Level *level = m_84;
    int id = m_60;
    Class_00415820 *ui = FUN_00415740();
    GSUnit *home = FUN_0042cd70();
    GSUnit *owner = FUN_00541eb0();
    if (owner != 0)
        owner->m_94.FUN_0054d800(1, FUN_0042ba70, 0, 0);
    ui->FUN_00417a10(this);
    GS_Player *player = level->V6(V7());
    int tag = 0;
    int who = 0;
    if (player != 0) {
        if (V31(0)) {
#if VERSION > 8
            tag = 0x2435358;
            who = m_70;
#else
            who = m_70;
            tag = 0x2435358;
#endif
        } else if (FUN_005580a0()) {
            switch (FUN_004afea0(this)) {
            case 1: {
                CYString name = V119();
                #if VERSION > 8
                if (name != "") {
#else
                if (!(name == "")) {
#endif
                    int rank = FUN_00541860(0xb565041, 0);
                    player->FUN_004295c0(name, m_6c, rank);
                }
                if (FUN_00541860(0x1c565041, 0) == 0)
                    player->m_d4.FUN_004ac0f0();
                Record_004abbd0 rec;
                int pid = player->m_0c;
                GE_Level *where = m_84;
                player->m_d4.FUN_004abc20(where, pid, &rec);
                tag = 0xb435358;
                who = m_70;
                break;
            }
            case 2:
#if VERSION > 8
                player->m_d4.FUN_004ac140();
                tag = 0xb435358;
                who = m_70;
#else
                player->m_d4.FUN_004ac140();
                who = m_70;
                tag = 0xb435358;
#endif
                break;
#if EXPANSION
            case 4: {
                for (int i = 0; i < level->V7(-1); i++) {
                    GS_Player *each = level->V6(i);
                    if (each != 0) {
#if VERSION > 8
                        unsigned long kind = m_80->m_04;
                        each->v107_30[kind]++;
#else
                        each->v107_30[m_80->m_04]++;
#endif
                        // FITTED: a compiled-out block whose weight lets the inliner go one step further into operator[]
                        if (0) { tag = who + 1; who = tag + 1; tag = who + 1; }
                    }
                }
                ui->FUN_00416300(id, 1, 0xe435358, 0);
                break;
            }
#endif
            }
        }
    }
    FUN_00541e00();
    if (home != 0)
        ui->FUN_00416300(home->m_60, 1, 0x1435358, id);
    ui->FUN_00416300(id, 1, 0x7435358, 0);
    if (tag != 0)
        ui->FUN_00416300(who, 0, tag, 0);
}
#endif
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9850 _kRadiansPerDegree
// AT v902 0x00615218 __bad_alloc_Message
