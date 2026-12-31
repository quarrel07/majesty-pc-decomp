// The classes of src/game/units/game_unit.cpp.
#ifndef OBJ_00429080_H
#define OBJ_00429080_H
#include "common/version.h"
#include "common/polygon.h"
#include "common/desctable.h"

// A unit-like object (virtuals of GSUnit's derived classes): only what is used here.
class Class_00428920 {
public:
    virtual unsigned V78();
    virtual void V7c();
    virtual CYString V80();
    char m_04[VERSION > 8 ? 0x70 : 0x60];
    unsigned m_64;
};

// The list of all units.
struct ListRec_00428dd0 {
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
};

// The base of the objects kept in the level's list (15 virtual slots, 0x34 bytes).
class GSUnit;
class GSUnit;
template <class T1> class RWTPtrOrderedVector;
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
    

    virtual bool V3(int a, ListRec_00428dd0 *r);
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

#if VERSION > 8
class Class_00542400 {
public:
    int FUN_00542400(int unused);
};

// The changed names of 2018: a text for a name, looked up by the name (LIKELY).
class Class_v1522_006613b0 {
public:
    bool FUN_v26_00429f50(const char *name);
    const CYString &FUN_v1522_00662f90(const char *name);
};
Class_v1522_006613b0 *__cdecl FUN_v1522_006613b0();
#endif

class GE_Level {
public:
    unsigned char FUN_0055dbe0(GEUnitList *r);
};

class AllUnitsList : public GEUnitList {
public:
#if VERSION > 8
    AllUnitsList(int a, int b, int c);
#else
    AllUnitsList(int a, int b, int c) : GEUnitList(a, b, c) {}
#endif
    virtual bool V3(int a, ListRec_00428dd0 *r);
};

struct Rect_00428e90 {
    int l, t, r, b;
};

// A unit's picture set (src/game/units/GSUnitDraw.cpp).
class Class_004cc970 {
public:
    bool FUN_004ccd80(int id, int index, int k, Rect_00428e90 *out);
};
class Class_004ce1e0 {
public:
    Class_004cc970 *FUN_004ce1e0(unsigned k);
};
struct Level_00428e90 {
    char m_00[VERSION > 8 ? 0x98 : 0x90];
    Class_004ce1e0 m_90;
};
int FUN_0042a9c0();

class Class_006faa38 {
public:
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18(Class_004cc970 *pics, Polygon_00523d80 *out, int id, int index, int k);
    virtual void V1c(Polygon_00523d80 *pts, int *out);
};
extern Class_006faa38 *g_006faa38;

// The level.
class GS_Level;

// A unit record: only what the level's factory sets.
struct Unit_00428d40 {
    char m_00[VERSION > 8 ? 0x6c : 0x5c];
    int m_5c;
    char m_60[0xc];
    int m_6c;
};

Unit_00428d40 *__cdecl FUN_00425df0(GS_Level *l);
Unit_00428d40 *__cdecl FUN_0042eff0(GS_Level *l);
Unit_00428d40 *__cdecl FUN_004292f0(GS_Level *l);
Unit_00428d40 *__cdecl FUN_0042e740(GS_Level *l);
Unit_00428d40 *__cdecl FUN_0042d700(GS_Level *l);
void __stdcall FUN_00540f20(int kind, int p);

class GS_Level {
public:
    void FUN_00428d40(int kind, int p);
};

// A unit's data block; only what is used here.
class Class_0055d160 {
public:
    void FUN_0055d160();
#if VERSION > 8
    int Shape_v1522();              // nothing calls it; its name is ours
#endif
    char m_00[0x2c];
    int m_2c;
    char m_30[0xc];
    unsigned char m_3c;
};

struct Class_00428cd0_Info {
    char m_00[0x10];
    unsigned m_10;
    char m_14[0xc];
    int m_20;
};

// What a kind of unit is (src/game/app/ScriptOperations.cpp).
class GameDescData {
public:
    int FUN_0053b3e0(char *buf);
    unsigned Id() const { return m_04; }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int First_v902() const { return m_00; }       // (its name is ours; what it gives is NOT KNOWN)
#endif
    int m_00;
    unsigned m_04;
#if VERSION >= V1_0_0_26
    const CYString *Name() const { return m_10; }
    int m_08;
    int m_0c;
    const CYString *m_10;
#else
    int m_08;
    char m_0c[8];
#endif
    Class_0055d160 *m_14;
    Class_00428cd0_Info *m_18;
};

// The list of all kinds, by id (src/game/app/ScriptOperations.cpp).
#if VERSION >= V1_0_0_26
class Table_0053be00 : public DescTable<GameDescData> {
public:
    GameDescData *Kind(unsigned int code) { RecIter i = LookRec(code); return i != EndRec() ? (*i).second : 0; }
};
#else
typedef DescTable<GameDescData> Table_0053be00;
#endif
extern Table_0053be00 *gG_006fa8b4;

// The unit's sound/effect sub-object at +4.
struct Class_004c10d0 {
    void FUN_004c10d0(int code, int value);
    char m_00[VERSION > 8 ? 0x8c : 0x7c];
};

// A unit-like object whose virtual at 0x1ec fills the cache.
#if VERSION > 8
class Name_0053b3e0;
class Obj_004abe60 {                        // the unit under the name that src/game/app/PlayerScore.cpp has for it: one function, one name
public:
    Name_0053b3e0 *GetType() const { return m_80; }
    char m_00[0x90];
    Name_0053b3e0 *m_80;
};
#endif
class GSUnit {
public:
#if VERSION >= V1_0_0_26
    GameDescData *Kind() const { return m_80; }
#endif
    virtual ~GSUnit();
    virtual void V4();
    virtual void V8(int a);
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual char V7c(int a);
    virtual char V80();
    virtual void V84();
    virtual void V88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4();
    virtual void Ve8();
    virtual void Vec();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10c();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11c();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12c();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13c();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual void V14c();
    virtual void V150();
    virtual void V154();
    virtual void V158();
    virtual void V15c();
    virtual void V160();
    virtual void V164();
    virtual void V168();
    virtual void V16c();
    virtual void V170();
    virtual void V174();
    virtual void V178();
    virtual void V17c();
    virtual void V180();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V184();
    virtual void V188();
    virtual void V18c();
    virtual void V190();
    virtual void V194();
    virtual void V198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V19c();
    virtual void V1a0();
    virtual void V1a4();
    virtual void V1a8();
    virtual void V1ac();
    virtual void V1b0();
    virtual void V1b4();
    virtual void V1b8();
    virtual void V1bc();
    virtual void V1c0();
#endif
    virtual void V1c4();
    virtual void V1c8();
    virtual void V1cc();
    virtual void V1d0();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual void V1d4();
    virtual void V1d8();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual CYString V1dc();
    virtual void V1e0();
    virtual void V1e4();
    virtual void V1e8();
    virtual void V1ec();
    virtual void V1f0(Rect_00428e90 *out, int a);
    virtual int FUN_00429020(int a);
    Class_004c10d0 m_04;
    GameDescData *m_80;
    Level_00428e90 *m_84;
    char m_88[0xb0];
#if VERSION >= V1_0_0_26
    char v26_138[0x10];
#endif
#if VERSION > 8
    int v1522_158[2];
#endif
    int m_138;
    int m_13c;
};

class Class_00429020 : public GSUnit {
public:
public:
#if VERSION >= V1_0_0_26
#endif
    virtual ~Class_00429020();
    virtual void V4();
    virtual void V8(int a);
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
    virtual char V7c(int a);
    virtual char V80();
    virtual void V84();
    virtual void V88();
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V8c();
    virtual void V90();
    virtual void V94();
    virtual void V98();
    virtual void V9c();
    virtual void Va0();
    virtual void Va4();
    virtual void Va8();
    virtual void Vac();
    virtual void Vb0();
    virtual void Vb4();
    virtual void Vb8();
    virtual void Vbc();
    virtual void Vc0();
    virtual void Vc4();
    virtual void Vc8();
    virtual void Vcc();
    virtual void Vd0();
    virtual void Vd4();
    virtual void Vd8();
    virtual void Vdc();
    virtual void Ve0();
    virtual void Ve4();
    virtual void Ve8();
    virtual void Vec();
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
    virtual void V108();
    virtual void V10c();
    virtual void V110();
    virtual void V114();
    virtual void V118();
    virtual void V11c();
    virtual void V120();
    virtual void V124();
    virtual void V128();
    virtual void V12c();
    virtual void V130();
    virtual void V134();
    virtual void V138();
    virtual void V13c();
    virtual void V140();
    virtual void V144();
    virtual void V148();
    virtual void V14c();
    virtual void V150();
    virtual void V154();
    virtual void V158();
    virtual void V15c();
    virtual void V160();
    virtual void V164();
    virtual void V168();
    virtual void V16c();
    virtual void V170();
    virtual void V174();
    virtual void V178();
    virtual void V17c();
    virtual void V180();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor has none of these 19)
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V184();
    virtual void V188();
    virtual void V18c();
    virtual void V190();
    virtual void V194();
    virtual void V198();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V19c();
    virtual void V1a0();
    virtual void V1a4();
    virtual void V1a8();
    virtual void V1ac();
    virtual void V1b0();
    virtual void V1b4();
    virtual void V1b8();
    virtual void V1bc();
    virtual void V1c0();
#endif
    virtual void V1c4();
    virtual void V1c8();
    virtual void V1cc();
    virtual void V1d0();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual void V1d4();
    virtual void V1d8();
#if VERSION >= V1_0_0_26
    virtual void v26_77_0();
    virtual void v26_77_1();
#endif
    virtual CYString V1dc();
    virtual void V1e0();
    virtual void V1e4();
    virtual void V1e8();
    
    virtual void V1f0(Rect_00428e90 *out, int a);
    friend void __cdecl FUN_00428cd0(Class_00429020 *p);
};

#endif
