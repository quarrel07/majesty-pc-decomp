// CL_FLAGS: /O2 /GX /Ob2 /GR
// AT 0x0042be00 ?V122@GSUnit@@UAEDHI@Z
// Object obj037 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0055d440 ??0GEUnitList@@QAE@HHH@Z
// AT 0x005e878c _atexit
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006544c4 ?_Nil@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1PAU_Node@12@A
// AT 0x006544e4 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKK@std@@U_Kfn@?$map@KKU?$less@K@std@@V?$allocator@K@2@@2@U?$less@K@2@V?$allocator@K@2@@std@@1IA
// AT 0x0042b670 ??0GSUnit@@QAE@HH@Z
// AT 0x0042b720 ??1GSUnit@@UAE@XZ
// AT 0x00541bd0 ?V114@GSUnit@@UAE_NPAV1@@Z
// AT 0x0042b110 ?V51@GSUnit@@UAE_NPAURect_0042a9d0@@@Z
// AT 0x0042b270 ?V42@GSUnit@@UAEXHH@Z
// AT 0x0055d440 ??0Class_0055d440@@QAE@HHH@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x005e8b95 _free
// AT 0x005e87cd _sprintf
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x004c1a40 ??0IdMap_004c1700@@QAE@ABV0@@Z
#include "common/version.h"
#include <istream>
#include "common/unitevents.h"
#include "common/angle.h"
#include <map>
#include <list>
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include <vector>
#endif
#include <stdio.h>
#include <stdlib.h>
#include "rw/tvslist.h"
#include "rw/cstring.h"
#include "rw/wstring.h"      // for the numbers of the guards ($S53, $S55; FITTED)
#include "cglib/CYString.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing calls it; whose it is: NOT KNOWN; the finished versions have it in src/game/app/ScriptAttributeNames.cpp)
struct Small_v1522_0042bb20 {
    Small_v1522_0042bb20(int a, int b, int c);
    int m_00;
    int m_04;
    int m_08;
    bool m_0c;
};

// FUNCTION v902 0x0046a070
Small_v1522_0042bb20::Small_v1522_0042bb20(int a, int b, int c) : m_00(a), m_04(b), m_08(c), m_0c(true)
{
}
#endif
#include "common/scriptcall.h"
#include "common/desctable.h"
#if VERSION > 8
#include "rw/tvmap.h"
#endif

// The binary data stream the chunks are written to and read from (another object file).
class Class_Stream_004c0dc0 {
public:
    void FUN_004c0e00(unsigned *v);
#if VERSION > 8
    void FUN_004c0e50(unsigned long *v);
#else
    void FUN_004c0e50(int *v);
#endif
    int FUN_004c0d80();
    char *FUN_004c0f50();
    void FUN_004c0750(unsigned v);
    void FUN_004c07a0(int v);
    void FUN_004c06d0(const char *s);
    int FUN_004c0630();
};

// Writer context of a save (another object file): its streams, the version read and a count of the chunks written.
class Class_Writer_00412790 {
public:
    int m_00, m_04, m_08, m_0c, m_10, m_14;
    Class_Stream_004c0dc0 *m_18;
    Class_Stream_004c0dc0 *m_1c;
    int m_20;
    int m_24;
};

// The header of a data chunk, and its extended form (in the type information as BLKHeader and BLKHeaderEx).
class BLKHeader {
public:
#if VERSION > 8
    BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size);
#else
    BLKHeader(unsigned tag, Class_Stream_004c0dc0 *s) : m_18(s)
    {
        m_1c = 0;
        Set_00430070(tag, 0);
    }
#endif
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    void Set_00430070(unsigned tag, int b);
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_Stream_004c0dc0 *m_18;
    int m_1c;
};

class BLKHeaderEx : public BLKHeader {
public:
#if VERSION > 8
    BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count);
#else
    BLKHeaderEx(unsigned tag, Class_Stream_004c0dc0 *s, int version) : BLKHeader(tag, s)
    {
        FUN_00430090(version, 0);
    }
#endif
    void FUN_00430090(int version, int b);
    int FUN_004c03f0();
    void FUN_004c04e0();
    int m_20;
    int m_24;
};

struct Rect_0042a9d0 {
    int left, top, right, bottom;
};

#if VERSION > 8
#define Point2 Pair_423930          // (the name that the other files give the copy at 0042bcf0, which is this file's too)
#endif
struct Point2 {
#if VERSION > 8
    Point2(const Point2 &o) : x(o.x), y(o.y) {}
#else
    Point2(const Point2 &o);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline     // (FITTED: the editor has no place for a copy)
#endif
    Point2() {}
    int x, y;
};
struct Point3 {
    int x, y, z;
};

// A table from a tag to a number (IdTable.cpp).
#if VERSION > 8
struct IdLess_v1522 { bool operator()(const unsigned long &a, const unsigned long &b) const { return a < b; } };    // as in src/common/proptable.h
class IdMap_004c1700 : public RWTValMap<unsigned long, long, IdLess_v1522> {
#else
class IdMap_004c1700 {
#endif
public:
    IdMap_004c1700(const IdMap_004c1700 &o);
#if VERSION > 8
    ~IdMap_004c1700() {}            // (written here, not made by the compiler: else it stands behind VehicleRec::V3, its first user, and puts that a round later; FITTED)
    typedef std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > Map;
#else
    typedef std::map<unsigned long, unsigned long> Map;
#endif
    bool FUN_004c1980(unsigned key, int *out);
    Map::iterator FUN_004c19e0(int n);
    void FUN_004c10d0(unsigned key, int val);
#if VERSION <= 8
    void Set(unsigned key, int val) { FUN_004c10d0(key, val); }
#endif
    void FUN_004c1570(const IdMap_004c1700 *o);
    void FUN_004c1c60(const IdMap_004c1700 *o);
    int Get(unsigned key)
    {
        int v;
        return FUN_004c1980(key, &v) ? v : 0;
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Map::iterator begin() { return RWTValMap<unsigned long, long, IdLess_v1522>::begin(); }     // (0046acd0 and 0046acf0, a round behind the base's own, 0046ac10 and 0046ac30)
    Map::iterator end() { return RWTValMap<unsigned long, long, IdLess_v1522>::end(); }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Map::iterator begin() { return m_00.begin(); }
    Map::iterator end() { return m_00.end(); }
#endif
#if VERSION > 8
    __declspec(property(get=std)) Map &m_00;
#else
    Map m_00;
#endif
};

// The counts a player keeps (PlayerScore.cpp, Class_004abf90): units of each kind made and lost.
class Class_004abf90 {
public:
    void FUN_004ac000(int n, unsigned key);
    void FUN_004ac080(unsigned key);
    unsigned FUN_004ac160(unsigned key);
#if VERSION > 8
    int Count140(unsigned key) { int k = FUN_004ac160(key); int v; if (m_140.FUN_004c1980(k, &v)) return v; return 0; }
    int Count150(unsigned key) { int k = FUN_004ac160(key); int v; if (m_150.FUN_004c1980(k, &v)) return v; return 0; }
#else
    int Count140(unsigned key) { int k = FUN_004ac160(key); int v; return m_140.FUN_004c1980(k, &v) ? v : 0; }
    int Count150(unsigned key) { int k = FUN_004ac160(key); int v; return m_150.FUN_004c1980(k, &v) ? v : 0; }
#endif
#if VERSION >= V1_0_0_26
    char m_00[0x58];
#else
    char m_00[0x140];
#endif
    IdMap_004c1700 m_140;
    IdMap_004c1700 m_150;
};

// A player of the level.
class Player_0042f240 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
#if VERSION >= V1_0_0_26
    virtual void v26_05();
#endif
    virtual void V5(unsigned tag, int n);
    virtual void V6();
    virtual int V7(unsigned tag);
    char m_04[8];
    int m_0c;
    char m_10[VERSION > 8 ? 0xfc : 0xc4];
#if VERSION > 8
    __declspec(dllimport) __forceinline int Id() { return m_0c; }          // (FITTED: no copy)
#else
    int Id() { return m_0c; }
#endif
#if EXPANSION
    int FUN_v107_0042dc50();
    int FUN_v107_0042dca0();
    char v107_30[0x14];
#endif
#if VERSION >= V1_0_0_26
    char v26_d4[8];
#endif
    Class_004abf90 m_d4;
};

class GSUnit;
class GEUnitList;

class Class_00538970;

// The list of listeners kept by the level (another object file).
class Class_00539060_obj {
public:
    typedef std::list<Class_00538970 *>::iterator Iter;
    Iter FUN_00539010(int id, Iter *start);
};

// The game level (its functions are in other objects).
class GE_Level {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual Player_0042f240 *V6(int player);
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_00539060_obj *Units() const { return m_84; }
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
    Class_00539060_obj *Units() { return m_84; }
#endif
    char m_04[VERSION > 8 ? 0x88 : 0x80];
    Class_00539060_obj *m_84;
};

// The numbers a kind of vehicle starts with.
struct VehicleData_0042f3d0 {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34, m_38, m_3c;
    int m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c, m_60, m_64, m_68;
    unsigned m_6c;
#if VERSION <= 8
    int Get64() const { return m_64; }
#endif
    int Get5c() const { return m_5c; }
    char m_70[VERSION > 8 ? 0x20 : 0x10];
    IdMap_004c1700 m_80;
    IdMap_004c1700 m_90;
    IdMap_004c1700 m_a0;
};

// The description of a kind of unit.
#if VERSION > 8 && PROGRAM_OF_9 == 2
// AT v902 0x004ee030 ?FUN_v902_004ee030@@YAXHPBDHH@Z
void __cdecl FUN_v902_004ee030(int line, const char *file, int a, int b);
#endif
struct Kind_0042f240 {
    int m_00;
    unsigned m_04;
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
    const CYString *m_10;
#else
    const char *m_10;
#endif
    int m_14;
    VehicleData_0042f3d0 *m_18;
    VehicleData_0042f3d0 *Data() const { return m_18; }
};

// The group a unit carries (another object file).
class Handle_0054d8a0 {
public:
    void FUN_0054d960(GSUnit *a, GSUnit *b, int c);
    void *m_00;
};

// The unit base class (full declaration in another object file); only what is used here.
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
struct Class_00555e50_Arg;
class Class_00581b40;
struct Class_Obj14;
class GSOrderStack;
struct Holder_00541680;
class IdMap_004c1700;
struct Rect_0042b110;
struct Rect_00555740;
template <class T1> class RWTPtrOrderedVector;
class GenUnit {
public:
    virtual ~GenUnit();
    virtual bool V1(unsigned long);
    virtual bool V2(bool a);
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
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual void FUN_00557cc0(int, int);
    virtual void V45();
    virtual bool V46();
    virtual int FUN_00429020(int);
    virtual void V48(int);
    virtual void V49();
    virtual void V50(int a);
    virtual bool V51(Rect_0042a9d0 *r);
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
    virtual void V72A(unsigned int a, int b);
    virtual void V73(int, int);
    virtual GenUnit *V74(int kind, int time, int a, int b, int c, int d);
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

    virtual void V80();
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
    virtual bool V114(GSUnit *u);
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
    virtual bool V2(bool a);
    virtual bool V3();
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
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual int FUN_00429020(int);
    virtual void V50(int a);
    virtual bool V51(Rect_0042a9d0 *r);
    virtual void FUN_0042c1b0(int);
    virtual bool V63(Class_Obj14 *, int *);
    virtual int V66(Class_Obj14 *);
    virtual void V72A(unsigned int a, int b);
    virtual void V73(int, int);
    virtual void V80();
    virtual int V84(int, int);
    virtual int V85();
    virtual int V86();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual GSOrderStack *V87(int);
#endif
    virtual GSUnit *V113();
    virtual bool V114(GSUnit *u);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int v902_102(int);
#endif
    virtual bool V117();
    virtual bool V118();
#if VERSION >= V1_0_0_26
    virtual bool v26_77_0();
    virtual void v26_77_1(int turn, int every, int slow);
#endif
    virtual CYString V119();
#if VERSION >= V1_0_0_26
    virtual void V120(const CYString &name);
#else
    virtual void V120(CYString name);
#endif
    virtual bool V121();
    virtual char V122(int a, unsigned flags);
    virtual void V1ec();
    virtual void V124(int *, int);
    virtual int V125();
#if VERSION >= V1_0_0_26
    virtual int V126();
#else
    virtual void V126();
#endif
    virtual void V127();
    virtual void V128(Rect_0042b110 *, Rect_0042b110 *);
    int FUN_00541860(unsigned tag, int n);
#if VERSION <= 8
    IdMap_004c1700 &Table() { return m_04; }
#endif
    Point2 FUN_0054bf40();
    void FUN_0054c060(Point2 *p);
    Point3 FUN_0054bd50();
    void FUN_0054bfa0(const Point3 &p);
    int FUN_004261c0();
    int FUN_00426140(int a);
    int FUN_00426090(int a);
    int FUN_004261a0();
    GSUnit *FUN_00425fb0();
    IdMap_004c1700 m_04;
    char m_14[0x48];
    int m_5c;
    int m_60;
    unsigned m_64;
    char m_68[4];
    unsigned m_6c;
    int m_70;
    char m_74[0xc];
    Kind_0042f240 *m_80;
    GE_Level *m_84;
    char m_88[0xc];
    Handle_0054d8a0 m_94;
    char m_98[0x40];
    CYString m_d8;
    char m_dc[0x64];
};

// One thing a vehicle carries: what it is, when it was put in, and a number.
struct KnownSpell_0041fb70 {
    unsigned m_00;
    int m_04;
    int m_08;
#if EXPANSION
    bool m_v107_0c;     // whether the unit may cast it
#endif
};
#if VERSION > 8 && PROGRAM_OF_9 != 2
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> template <> __declspec(dllimport) __forceinline std::list<KnownSpell_0041fb70>::_Nodeptr std::list<KnownSpell_0041fb70>::_Const_iterator<true>::_Mynode() const
{
    return this->_Ptr;
}
#endif

class VehicleRec : public GSUnit {
public:
    VehicleRec(int a);
    virtual ~VehicleRec();
    virtual bool V3();
    virtual void V11();
    virtual void V42(int a, int b);
    virtual void V43(int a, int b);
    virtual void V50(int a);
    virtual bool V51(Rect_0042a9d0 *r);
    virtual GSUnit *V113();
#if VERSION >= V1_0_0_26
    virtual void v26_77_1(int turn, int every, int slow);
#endif
    virtual CYString V119();
    virtual char V122(int a, unsigned flags);
    void FUN_0042ec10(Class_Writer_00412790 *w);
    void FUN_0042ecf0(Class_Writer_00412790 *r);
    void FUN_0042ee00(Class_Writer_00412790 *r);
    void FUN_0042ef10(Class_Writer_00412790 *r);
#if VERSION >= V1_0_0_26
    char v26_148[VERSION > 8 ? 0x10 : 8];
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    std::list<KnownSpell_0041fb70> &Carried() { return m_140; }     // (the editor holds a copy, 0046a090; the name is ours)
#endif
    std::list<KnownSpell_0041fb70> m_140;       // not a Rogue Wave list now
#else
    RWTValSlist<KnownSpell_0041fb70> m_140;
#endif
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
    char m_pad_08[VERSION > 8 ? 0x44 : 0x2c];
};

class VehicleList : public GEUnitList {
public:
#if VERSION > 8
#if PROGRAM_OF_9 == 2
    VehicleList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, ((0 ? (void)((VehicleRec *)0)->VehicleRec::V3() : (void)0), (int)c)) {}     // FITTED: the 0 puts the copy behind that function
#endif
#if PROGRAM_OF_9 != 2
    VehicleList(int a, int b, Class_00538970 *c) : GEUnitList(a, b, (int)c)
    {
        if (0)
            ((VehicleRec *)0)->VehicleRec::V3();     // FITTED: puts the copy behind that function
    }
#endif
#else
    VehicleList(int a, int b, Class_00538970 *const &c) : GEUnitList(a, b, Id(c)) {}
#endif
    static int Id(Class_00538970 *p) { return (int)p; }
    virtual bool V3(int a, GSUnit *u);
};

// The names a unit of one kind can be given (another object file).
class Obj_004b3a70 {
public:
#if VERSION >= V1_0_0_26
    const CYString *FUN_004b47a0(int a, int b);
#else
    const char *FUN_004b47a0(int id, int n);
#endif
    int FUN_004b4640(int id);
};
Obj_004b3a70 *__cdecl FUNC_004b3a70();

// The state machine of GameStates.cpp: the strings and the messages to the players.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00416300(int a, int b, int c, void *d);
};
Class_00415740 *FUN_00415740();

// What is to be told to a script when something happens, found by its name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(GSUnit *u);
    void FUN_005c7c90();
    void FUN_005c7ce0();
    int m_00[VERSION > 8 ? 15 : 11];
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};

// The kinds of unit, by their tags (the map's own record type is the base, GameDescData).
class GameDescData;
class Class_006fa8b4 : public DescTable<GameDescData> {
public:
    Kind_0042f240 *Find(unsigned int key)
    {
        RecIter it = m_08.std().find(key);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        if (it != m_08.std().end())
#else
        if (it != EndRec())
#endif
            return (Kind_0042f240 *)(*it).second;
        return 0;
    }
};

extern Class_006557f4 *gG_006557f4;
extern Class_006fa8b4 *gG_006fa8b4;
extern int gG_006fa894;

void __cdecl FUN_0042a9d0(GSUnit *u, int a, Rect_0042a9d0 *r);
void __cdecl FUN_0042ac00(GSUnit *u, int a, int b, Rect_0042a9d0 *r, int c);
Point2 __cdecl FUN_0054f060(char *ok, GE_Level *level, GSUnit *u, Point2 p, int a, int b, bool (__cdecl *test)(int, int));
void __cdecl FUN_004952f0(unsigned kind, int *cost);
void __cdecl FUN_00479dc0(CYText text, int player, char flag);
char __cdecl FUN_004afda0(GSUnit *u);
void __cdecl FUN_00426540(GE_Level *level, GSUnit *u, int a);
void __cdecl FUN_004962d0(GSUnit *u);
#if VERSION > 8 && PROGRAM_OF_9 == 2
bool __cdecl FUN_0042f1d0(int kind);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
int __cdecl FUN_0042f1d0(int kind);
#endif
bool __cdecl FUN_0042f8f0(int a, int b);

#if VERSION <= 8
// The unit if it is a building, else 0.
inline GSUnit *AsBuilding(GSUnit *u)
{
    int kind = u->m_5c;
    return kind == 0 ? u : 0;
}
#endif

#if VERSION >= V1_0_0_26 && VERSION <= 8
// The text is fetched before the rest.
inline void Refuse(CYText text, int player) { FUN_00479dc0(text, player, 1); }
#endif

#include <iostream>

// FUNCTION 0x0042ea80
GSUnit *VehicleRec::V113()
{
    VehicleRec *p = new VehicleRec(0);
    GSUnit::V114(p);
    p->m_d8 = m_d8;
    return p;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FITTED: something in front of the loops below asks for a vector and for these of the map; which text did: NOT KNOWN. Nothing calls this and no copy is left of it.
inline void Ask_v902(IdMap_004c1700::Map *map)
{
    std::vector<unsigned char> bytes;
    IdMap_004c1700::Map::const_iterator it(0, map);
    map->erase(map->begin());
}
#endif
// FUNCTION 0x0042eb20
VehicleRec::VehicleRec(int a) : GSUnit(a, 1)
{
}

// FUNCTION 0x0042eb80
VehicleRec::~VehicleRec()
{
}

// FUNCTION 0x0042ec10
void VehicleRec::FUN_0042ec10(Class_Writer_00412790 *w)
{
    Class_Stream_004c0dc0 *s = w->m_18;
    w->m_24++;
#if VERSION > 8
    BLKHeaderEx hdr(s, 0x44434553, 0, 2, 0);
#else
    BLKHeaderEx hdr(0x44434553, s, 2);
#endif
    if (hdr.FUN_004c03f0() == 0) {
#if VERSION >= V1_0_0_26
        m_d8.store((Class_004c0630 *)s);
#else
        s->FUN_004c06d0(m_d8.data());
#endif
#if VERSION > 8
        s->FUN_004c07a0(m_140.size());
#if VERSION > 8 && PROGRAM_OF_9 == 2
        std::list<KnownSpell_0041fb70>::iterator it;           // (the copies of both kinds of iterator, one round apart, show it)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        std::list<KnownSpell_0041fb70>::const_iterator it;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
#define NEXT_SPELL ++it
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#define NEXT_SPELL ++(std::list<CYString>::const_iterator &)it          // (as its * below)
#endif
#else
        s->FUN_004c07a0(m_140.entries());
        RWTValSlist<KnownSpell_0041fb70>::iterator it;
#endif
#if VERSION > 8
        for (it = m_140.begin(); it != m_140.end(); NEXT_SPELL) {
#else
        for (it = m_140.begin(); it != m_140.end(); ++it) {
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
            s->FUN_004c0750((*it).m_00);
            s->FUN_004c07a0((*it).m_04);
            s->FUN_004c07a0((*it).m_08);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8           // (the iterator's own * has no free place; this one, of 001, has the same bytes)
            s->FUN_004c0750(((KnownSpell_0041fb70 &)*(std::list<CYString>::const_iterator &)it).m_00);
            s->FUN_004c07a0(((KnownSpell_0041fb70 &)*(std::list<CYString>::const_iterator &)it).m_04);
            s->FUN_004c07a0(((KnownSpell_0041fb70 &)*(std::list<CYString>::const_iterator &)it).m_08);
#else
            s->FUN_004c0750((*it).m_00);
            s->FUN_004c07a0((*it).m_04);
            s->FUN_004c07a0((*it).m_08);
#endif
#endif
        }
        hdr.FUN_004c04e0();
    }
    s->FUN_004c0630();
}

// FUNCTION 0x0042ecf0
void VehicleRec::FUN_0042ecf0(Class_Writer_00412790 *r)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
#if VERSION >= V1_0_0_26
    m_d8.restore((Class_004c0d80 *)s);
#else
    char *name = s->FUN_004c0f50();
    m_d8 = CYString(name);
    free(name);
#endif
    int n;
#if VERSION > 8
    s->FUN_004c0e50((unsigned long *)&n);
#else
    s->FUN_004c0e50(&n);
#endif
    for (int i = 0; i < n; i++) {
        unsigned id;
        int v;
        s->FUN_004c0e00(&id);
#if VERSION > 8
        s->FUN_004c0e50((unsigned long *)&v);
#else
        s->FUN_004c0e50(&v);
#endif
        KnownSpell_0041fb70 c;
        c.m_00 = id;
        c.m_04 = 0;
        c.m_08 = v;
#if EXPANSION
        c.m_v107_0c = true;
#endif
#if VERSION > 8
#if PROGRAM_OF_9 == 2
        Carried().push_back(c);
#else
        m_140.push_back(c);
#endif
#else
        m_140.append(c);
#endif
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x0042ee00
void VehicleRec::FUN_0042ee00(Class_Writer_00412790 *r)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
#if VERSION >= V1_0_0_26
    m_d8.restore((Class_004c0d80 *)s);
#else
    char *name = s->FUN_004c0f50();
    m_d8 = CYString(name);
    free(name);
#endif
    int n;
#if VERSION > 8
    s->FUN_004c0e50((unsigned long *)&n);
#else
    s->FUN_004c0e50(&n);
#endif
    for (int i = 0; i < n; i++) {
        unsigned id;
        int v;
        int w;
        s->FUN_004c0e00(&id);
#if VERSION > 8
        s->FUN_004c0e50((unsigned long *)&v);
        s->FUN_004c0e50((unsigned long *)&w);
#else
        s->FUN_004c0e50(&v);
        s->FUN_004c0e50(&w);
#endif
        KnownSpell_0041fb70 c;
        c.m_00 = id;
        c.m_04 = v;
        c.m_08 = w;
#if EXPANSION
        c.m_v107_0c = true;
#endif
#if VERSION > 8
        m_140.push_back(c);
#else
        m_140.append(c);
#endif
    }
    s->FUN_004c0d80();
}

// FUNCTION 0x0042ef10
void VehicleRec::FUN_0042ef10(Class_Writer_00412790 *r)
{
    Class_Stream_004c0dc0 *s = r->m_1c;
    int version = r->m_20;
    if (version == 1)
        FUN_0042ecf0(r);
    if (r->m_20 == 2)
        FUN_0042ee00(r);
    else
        s->FUN_004c0d80();
}

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0044ced0 {
    int f();
    char pad0[0x6c];
    int m;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x0044ced0
int Small_v1522_0044ced0::f()
{
    if (0)
        ((VehicleRec *)0)->VehicleRec::V122(0, 0);     // FITTED: puts the function behind that one
    return m;
}
#endif
#endif

// FUNCTION 0x0042ef50
bool VehicleRec::V51(Rect_0042a9d0 *r)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0)
        ((VehicleRec *)0)->VehicleRec::V122(0, 0);     // FITTED: puts the function behind that one
#endif
    GSUnit::V51(r);
    bool empty = r->left >= r->right || r->top >= r->bottom;
    return !empty;
}

// FUNCTION 0x0042ef90
void VehicleRec::V42(int a, int b)
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0)
        ((VehicleRec *)0)->VehicleRec::V122(0, 0);     // FITTED: puts the function behind that one
#endif
    if (~(m_64 >> (VERSION > 8)) & (VERSION > 8 ? 1 : 2))
        GSUnit::V42(a, b);
}

// FUNCTION 0x0042efb0
void VehicleRec::V50(int a)
{
    FUN_0042a9d0(this, a, 0);
}

// FUNCTION 0x0042efd0
void VehicleRec::V43(int a, int b)
{
    FUN_0042ac00(this, a, b, 0, 0);
}

// FUNCTION 0x0042eff0
VehicleRec *__cdecl FUN_0042eff0(int a)
{
    return new VehicleRec(a);
}

// FUNCTION 0x0042f080
bool VehicleList::V3(int a, GSUnit *u)
{
    return u->m_5c == 1;
}

// FUNCTION 0x0042f090
int __cdecl FUN_0042f090(GE_Level *lv)
{
#if VERSION > 8
    VehicleList *p = new VehicleList(1, 1, *lv->Units()->FUN_00539010(3, 0));
#else
    VehicleList *p = new VehicleList(1, 1, *lv->m_84->FUN_00539010(3, 0));
#endif
    if (p)
        return lv->FUN_0055dbe0(p);
    return 0;
}

#if VERSION >= V1_0_0_26 && VERSION <= 8
inline bool IsBlank(const CYString &s) { return s.length() == 0 || s.data() == 0; }
#endif


// FUNCTION 0x0042f140
CYString VehicleRec::V119()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return m_d8;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0)
        ((VehicleRec *)0)->VehicleRec::V122(0, 0);     // FITTED: puts the function behind that one
#endif
    int id;
#if VERSION >= V1_0_0_26
    bool named;
#if VERSION > 8
    const CYString &old = m_d8;
    if ((old.length() == 0 || old.data() == 0) && (named = m_04.FUN_004c1980(0x1005041, &id))) {
#else
    if (IsBlank(m_d8) && (named = m_04.FUN_004c1980(0x1005041, &id))) {
#endif
#else
    if (m_d8.length() == 0 && m_04.FUN_004c1980(0x1005041, &id)) {
#endif
        int n = FUN_00541860(0x4555041, m_80->m_18->m_64);
        if (n)
            m_d8 = FUNC_004b3a70()->FUN_004b47a0(id, n);
    }
    return m_d8;
#endif
}

// FUNCTION 0x0042f1d0
#if VERSION > 8 && PROGRAM_OF_9 == 2
bool __cdecl FUN_0042f1d0(int kind)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
int __cdecl FUN_0042f1d0(int kind)
#endif
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return kind == 0x316b5641 || kind == 0x326b5641 || kind == 0x336b5641;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (kind == 0x316b5641 || kind == 0x326b5641 || kind == 0x336b5641)
        return 1;
    return 0;
#endif
}

#if !EXPANSION
// FUNCTION 0x0042f200
bool __cdecl FUN_0042f200(unsigned kind)
{
    bool r = false;
    if ((kind & 0xffff) == 0x5641) {
        unsigned c = kind & 0xff0000;
        if ((c >= 0x410000 && c <= 0x4e0000) || (c >= 0x630000 && c <= 0x650000))
            r = true;
    }
    return r;
}
#endif

#if EXPANSION
bool FUN_v107_004c3a40(int type);

// FUNCTION v107 0x00434080
bool __cdecl FUN_v107_00434080(int kind)
{
    return FUN_v107_004c3a40(kind);
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION v902 0x0046a1c0
void VehicleRec::V11()
{
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042f240
void VehicleRec::V11()
{
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (0)
        ((VehicleRec *)0)->VehicleRec::V122(0, 0);     // FITTED: puts the function behind that one
#endif
    if (m_80->m_18->m_6c & 0x40) {
        Player_0042f240 *pl = m_84->V6(m_70);
#if VERSION >= V1_0_0_26
        const CYString *format = &FUN_00415740()->FUN_00416790(TEXT_ID(0xb7));
        const CYString *name = m_80->m_10;
#else
        CYString s("");
        CYString fmt(FUN_00415740()->FUN_00416790(TEXT_ID(0xb7)));
        CYString name(m_80->m_10);
#endif
        int n = pl->m_d4.Count140(m_80->m_04);
        n += pl->m_d4.Count150(m_80->m_04);
#if VERSION >= V1_0_0_26
        CYString s;
        FUN_v26_004d3ae0(&s, format, name->print(), n);
#else
        char buf[0x100];
        sprintf(buf, fmt.data(), name.data(), n);
        s = buf;
#endif
        V120(s);
    }
}
#endif

#if VERSION > 8
// (in front of V3 in the program of 2018)
// FUNCTION 0x0042f8f0
bool __cdecl FUN_0042f8f0(int a, int b)
{
    return a != b;
}

// FUNCTION 0x0042f840
char VehicleRec::V122(int a, unsigned flags)
{
    char ok;
    Point2 p;
    GE_Level *level = m_84;
    if (FUN_0042f1d0(m_6c))
        p = FUN_0054f060(&ok, level, this, FUN_0054bf40(), 0, 0, FUN_0042f8f0);
    else
        p = FUN_0054f060(&ok, level, this, FUN_0054bf40(), 0, 0, 0);
#if VERSION >= V1_0_0_26
    if (ok) {
#else
    if (ok)
#endif
        FUN_0054c060(&p);
#if VERSION >= V1_0_0_26
        GSUnit::V122(a, flags);
    }
#endif
    return ok;
}
#endif

// FUNCTION 0x0042f3d0
bool VehicleRec::V3()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int k = m_80->m_08;
    if (k != 3)
        FUN_v902_004ee030(0x19c, "..\\AP\\Src\\vehicles.c", 0, 0);      // (the editor's checks are on)
#endif
    VehicleData_0042f3d0 *d = m_80->m_18;
    m_04.FUN_004c10d0(0x555041, d->m_10);
    m_04.FUN_004c10d0(0x1555041, d->m_10);
    m_04.FUN_004c10d0(0x3555041, d->m_14);
    m_04.FUN_004c10d0(0x2555041, d->m_58);
    m_04.FUN_004c10d0(0xa565041, d->m_0c);
    m_04.FUN_004c10d0(0xc565041, d->m_18);
    m_04.FUN_004c10d0(0xd565041, d->m_1c);
    m_04.FUN_004c10d0(0xe565041, d->m_20);
    m_04.FUN_004c10d0(0xf565041, 0);
    m_04.FUN_004c10d0(0x10565041, 0);
    m_04.FUN_004c10d0(0x3565041, d->m_24);
    m_04.FUN_004c10d0(0x11565041, d->m_28);
    m_04.FUN_004c10d0(0x2565041, d->m_2c);
    m_04.FUN_004c10d0(0x4565041, d->m_30);
    m_04.FUN_004c10d0(0x1565041, d->m_34);
    m_04.FUN_004c10d0(0x565041, d->m_38);
    m_04.FUN_004c10d0(0x8565041, d->m_3c);
    m_04.FUN_004c10d0(0x5565041, d->m_40);
    m_04.FUN_004c10d0(0x6565041, d->m_44);
    m_04.FUN_004c10d0(0x7565041, d->m_48);
    m_04.FUN_004c10d0(0x9565041, d->m_4c);
    m_04.FUN_004c10d0(0x12565041, d->m_50);
    m_04.FUN_004c10d0(0x15565041, d->m_54);
    m_04.FUN_004c10d0(0x2f565041, d->m_68);
    m_04.FUN_004c10d0(0x9555041, d->m_6c & 2);
    m_04.FUN_004c10d0(0xa555041, d->m_6c & 0x10);
    if (d->m_6c & 8)
        m_04.FUN_004c10d0(0x1d565041, 1);
    IdMap_004c1700 t(d->m_90);
    IdMap_004c1700::Map::iterator it = t.FUN_004c19e0(0);
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (it != ((std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > &)t).end())        // (FITTED: 009's name; the class's own end() has no free place)
#else
    if (it != t.end())
#endif
        m_04.FUN_004c10d0(0x1a565041, (*it).second);
    t.FUN_004c1c60(&d->m_80);
    it = t.FUN_004c19e0(0);
#if VERSION > 8 && PROGRAM_OF_9 != 2
    if (it != ((std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > &)t).end())        // (FITTED: 009's name; the class's own end() has no free place)
#else
    if (it != t.end())
#endif
        m_04.FUN_004c10d0(0x19565041, (*it).second);
    t.FUN_004c1c60(&d->m_a0);
#if VERSION > 8
    std::list<KnownSpell_0041fb70> &list = m_140;
#else
    RWTValSlist<KnownSpell_0041fb70> &list = m_140;
#endif
#if VERSION > 8 && PROGRAM_OF_9 != 2
    for (it = ((RWTValMap<unsigned long, long, IdLess_v1522> *)&t)->begin(); it != ((std::map<unsigned long, long, IdLess_v1522, std::allocator<long> > &)t).end(); ++it) {
#else
    for (it = t.begin(); it != t.end(); ++it) {
#endif
        unsigned id = (*it).second;
        KnownSpell_0041fb70 c;
        c.m_00 = id;
        c.m_04 = gG_006fa894;
        c.m_08 = 0;
#if EXPANSION
        c.m_v107_0c = true;
#endif
#if VERSION > 8
        list.push_back(c);
#else
        list.append(c);
#endif
    }
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor stops here)
#if EXPANSION
    Player_0042f240 *pl = m_84->V6(m_70);
    for (int i = 0; i < 4; i++) {
#if VERSION > 8
        Player_0042f240 *other;
        if (i != pl->Id() && (other = m_84->V6(i)) != 0) {
#else
        if (i != pl->Id() && m_84->V6(i)) {
#endif
            int kind = m_80->m_18->m_64;
            if (kind == pl->FUN_v107_0042dc50()) {
                int time = pl->FUN_v107_0042dca0();
                V74(kind, time, 0, 0, 2, 0);
            }
        }
    }
#else
    m_84->V6(m_70);
#endif
    int id;
    bool named = m_04.FUN_004c1980(0x1005041, &id);
#if VERSION >= V1_0_0_26
    if ((m_d8.length() == 0 || m_d8.data() == 0) && !named) {
#else
    if (m_d8.length() == 0 && !named) {
#endif
        int list = m_80->m_18->m_64;
#if VERSION < V1_0_0_26
        CYString s("");
#endif
        if (list != 0)
            m_04.FUN_004c10d0(0x1005041, FUNC_004b3a70()->FUN_004b4640(list));
        else
            V11();
    }
#endif
    return true;
}

#if VERSION <= 8
// FUNCTION 0x0042f840
char VehicleRec::V122(int a, unsigned flags)
{
    char ok;
    Point2 p;
    GE_Level *level = m_84;
    if (FUN_0042f1d0(m_6c))
        p = FUN_0054f060(&ok, level, this, FUN_0054bf40(), 0, 0, FUN_0042f8f0);
    else
        p = FUN_0054f060(&ok, level, this, FUN_0054bf40(), 0, 0, 0);
#if VERSION >= V1_0_0_26
    if (ok) {
#else
    if (ok)
#endif
        FUN_0054c060(&p);
#if VERSION >= V1_0_0_26
        GSUnit::V122(a, flags);
    }
#endif
    return ok;
}

// FUNCTION 0x0042f8f0
bool __cdecl FUN_0042f8f0(int a, int b)
{
    return a != b;
}
#endif

#if EXPANSION
bool FUN_v107_004c3a60(int type);
#endif
// FUNCTION 0x0042f900
GSUnit *__cdecl FUN_0042f900(GE_Level *level, unsigned kind, int a, Point2 p, int player, unsigned flags, int b,
                             IdMap_004c1700 props, int builderId)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return 0;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor creates none)
    int cost;
    if (!(flags & 2) && !(flags & 4))
        FUN_004952f0(kind, &cost);
    else
        cost = 0;
    if (player == 7)
        cost = 0;
    Player_0042f240 *pl = level->V6(player);
    Class_00415740 *game = FUN_00415740();
    GSUnit *builder = 0;
    GSUnit *unit = 0;
    if (builderId != 0) {
        GSUnit *u = level->FUN_00540ce0(builderId);
#if VERSION > 8
        if (u != 0) {
            int type = u->m_5c;
            builder = type == 0 ? u : 0;
        }
#else
        if (u != 0)
            builder = AsBuilding(u);
#endif
    }
    if (pl != 0 && pl->V7(0x505041) < cost) {
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
        CYText text = game->FUN_00416790(0x1f);
        FUN_00479dc0(text, player, 1);
#elif VERSION >= V1_0_0_26
        Refuse(game->FUN_00416790(0x1f), player);
#else
        FUN_00479dc0(game->FUN_00416790(0x1f), player, 1);
#endif
#if EXPANSION
    } else if (builder == 0 || builder->FUN_004261c0() == 0 || FUN_v107_004c3a60(kind)) {
#else
    } else if (builder == 0 || builder->FUN_004261c0() == 0) {
#endif
        unit = level->V25(1, kind, 0, a, p, player, 0);
        if (unit != 0) {
            SCRIPT_CALL Class_005c7a30 event("Generate_Character_Attributes");
            if (unit->V122(b, flags)) {
                if (builderId > 0) {
                    GSUnit *from = unit->m_84->FUN_00540ce0(builderId);
                    from->m_94.FUN_0054d960(unit, from, 100);
                    if (flags & 2) {
                        int v = from->FUN_00541860(0xc425041, 0);
                        if (v != 0)
                            unit->m_04.FUN_004c10d0(0x1005041, v);
                    }
                }
                if (cost != 0) {
                    if (pl != 0) {
                        pl->V5(0x505041, cost);
                        pl->m_d4.FUN_004ac000(cost, kind);
                    }
                } else if (FUN_004afda0(unit) && pl != 0) {
                    pl->m_d4.FUN_004ac080(unit->m_80->m_04);
                }
                unit->V2(0);
                unit->m_04.FUN_004c1570(&props);
                unit->FUN_0054bfa0(unit->FUN_0054bd50());
#if VERSION < V1_0_0_26
                if (flags & 8)
                    FUN_00426540(level, unit, b);
#endif
                if (pl != 0) {
                    int id = pl->m_0c;
                    FUN_00415740()->FUN_00416300(id, 0, 0xb435358, 0);
                }
                if (flags & 1) {
                    event.FUN_005c7c90();
                    event.FUN_005c7ab0(unit);
                    event.FUN_005c7ce0();
                }
#if EXPANSION
                unit->V6B();
#endif
                if (builderId != 0)
                    FUN_00415740()->FUN_00416300(builderId, 1, 0x435358, unit);
                FUN_00415740()->FUN_00416300(player, 0, 0x8435358, (void *)unit->m_60);
            } else {
                unit->V12();
                unit = 0;
            }
        }
    }
    return unit;
#endif
}

// FITTED: 0042fd00 needs this much text for its last calls to be taken inline: the player's message written out as in 0042f900,
// and the unit's table read through Table(), an accessor other files have (BuildingRec.cpp). 1.1 needs 17 more: the locals
// kinds, unit and now and the test of unit make no code.
// FUNCTION 0x0042fd00
void __cdecl FUNAH_0042fd00(GE_Level *level, unsigned kind, int a, Point2 p, int player, int count, int b,
                          IdMap_004c1700 props, int builderId)
{
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor creates none)
    GSUnit *from = level->FUN_00540ce0(builderId);
#if VERSION >= V1_0_0_26
    if (from != 0 && from->FUN_00541860(0xd425041, 0) == 0
        && (builderId == 0 || level->FUN_00540ce0(builderId)->FUN_004261c0() == 0)) {
#else
    if (from != 0 && from->FUN_00541860(0xd425041, 0) == 0) {
#endif
        Player_0042f240 *pl = level->V6(player);
        Class_00415740 *game = FUN_00415740();
        int cost;
        FUN_004952f0(kind, &cost);
        if (pl->V7(0x505041) < cost) {
            gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
#if VERSION > 8
            CYText text = game->FUN_00416790(0x1f);
            FUN_00479dc0(text, player, 1);
#elif VERSION >= V1_0_0_26
            Refuse(game->FUN_00416790(0x1f), player);
#else
            FUN_00479dc0(game->FUN_00416790(0x1f), player, 1);
#endif
        } else {
            if (cost != 0 && pl != 0) {
                pl->V5(0x505041, cost);
                int id = pl->Id();
                FUN_00415740()->FUN_00416300(id, 0, 0xb435358, 0);
                pl->m_d4.FUN_004ac000(cost, kind);
            }
#if VERSION > 8
            VehicleData_0042f3d0 *d = ((Kind_0042f240 *)gG_006fa8b4->Rec(kind))->m_18;
#else
            Class_006fa8b4 *kinds = gG_006fa8b4;
            VehicleData_0042f3d0 *d = kinds->Find(kind)->Data();
#endif
            if (builderId != 0) {
                GSUnit *u = level->FUN_00540ce0(builderId);
#if EXPANSION
#if VERSION > 8
                if (u->FUN_00426140(0) + u->FUN_00426090(0) >= u->FUN_004261a0() && !FUN_v107_004c3a60(kind)) {
#else
                if (u->FUN_00426090(0) + u->FUN_00426140(0) >= u->FUN_004261a0() && !FUN_v107_004c3a60(kind)) {
#endif
#else
                if (u->FUN_00426090(0) + u->FUN_00426140(0) >= u->FUN_004261a0()) {
#endif
                    GSUnit *w = u->FUN_00425fb0();
                    if (w != 0) {
                        SCRIPT_CALL Class_005c7a30 gA_006549f0("Unit_Dismiss_Gravestone_fast");
                        gA_006549f0.FUN_005c7c90();
                        gA_006549f0.FUN_005c7ab0(w);
                        gA_006549f0.FUN_005c7ce0();
                    }
                }
            }
            GSUnit *unit = from;
            if (unit != 0 && d != 0) {
#if VERSION > 8
                unit->m_04.FUN_004c10d0(0xe425041, kind);
                unit->m_04.FUN_004c10d0(0xf425041, count);
                if (d->m_64 != 0) {
                    int name = FUNC_004b3a70()->FUN_004b4640(d->m_64);
                    unit->m_04.FUN_004c10d0(0xc425041, name);
                }
#else
                unit->Table().Set(0xe425041, kind);
                unit->Table().Set(0xf425041, count);
#if VERSION > V1_0_0_26
                if (d->Get64() != 0) {
                    int name = FUNC_004b3a70()->FUN_004b4640(d->Get64());
                    unit->Table().Set(0xc425041, name);
                }
#else
                if (d->Get64() != 0)
                    unit->Table().Set(0xc425041, FUNC_004b3a70()->FUN_004b4640(d->Get64()));
#endif
#endif
                int now = gG_006fa894;
                unit->V72A(0x38425041, now);
                unit->V72A(0xd425041, d->m_5c);
#if VERSION >= V1_0_0_26
                FUN_v26_004991e0()->FUN_004962d0(unit);
#else
                FUN_004962d0(unit);
#endif
            }
        }
    }
#endif
}

#if VERSION >= V1_0_0_26
// A vehicle's turn: poison takes a point of its health, else it may mend by one.
// FUNCTION v26 0x00431160
void VehicleRec::v26_77_1(int turn, int every, int slow)
{
    VehicleData_0042f3d0 *data = (VehicleData_0042f3d0 *)V126();
    if (data) {
        int health = FUN_00541860(0x555041, 0);
        int poison = FUN_00541860(0x1b565041, 0);
        int n = 0;
        if (health <= 0) {
            if (poison > 0)
            V72A(0x1b565041, 0);
        } else if (poison > 0 && (every <= 0 || turn % every == 0)) {
            V72A(0x1b565041, poison - 1);
            n = -1;
        }
        if (n == 0 && health > 0 && (data->m_6c & 1) && FUN_00541860(0x2e565041, 0) == 0) {
            int t = FUN_00541860(0x21565041, 0) + slow;
            if (t <= 0 || turn % t == 0) {
                n = 1;
                int most = FUN_00541860(0x1555041, 0);
                if (health + 1 > most)
                    n = most - health;
            }
        }
        if (n)
            V72A(0x555041, health + n);
    }
}
#endif

#if VERSION > 8
// (in line: the program keeps the copies of an earlier object)
inline BLKHeader::BLKHeader(Class_Stream_004c0dc0 *s, unsigned tag, int size) : m_18(s)
{
    m_1c = 0;
    m_04 = tag;
    m_08 = size;
    m_0c = 8;
    m_14 = 0;
}
#else
// FUNCTION 0x00430070
inline void BLKHeader::Set_00430070(unsigned tag, int b)
{
    m_04 = tag;
    m_08 = b;
    m_0c = 8;
    m_14 = 0;
}
#endif

#if VERSION > 8
inline BLKHeaderEx::BLKHeaderEx(Class_Stream_004c0dc0 *s, unsigned tag, unsigned size, int version, int count) : BLKHeader(s, tag, size)
{
    m_20 = version;
    m_24 = count;
    m_0c = 0x10;
}
#else
// FUNCTION 0x00430090
inline void BLKHeaderEx::FUN_00430090(int version, int b)
{
    m_20 = version;
    m_24 = b;
    m_0c = 0x10;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005da530 _kRadiansPerDegree
// AT v902 0x00615354 __bad_alloc_Message
