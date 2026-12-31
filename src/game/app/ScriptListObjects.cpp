// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// $ListObjects(): an object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv). Up to 1.0.0.4 it was a part of
// ScriptOperations.cpp.
// AT 0x005c48c0 ??0GplAgentRef@@QAE@XZ
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v26 0x004247d0 ??1?$RWTValOrderedVector@UFound@@@@QAE@XZ
// AT v26 0x00425080 ??1?$RWTValOrderedVector@PAVIter_00540cc0@@@@QAE@XZ
// AT v26 0x00425110 ??0?$RWTValOrderedVector@UFound@@@@QAE@XZ
// AT v26 0x00425160 ?_Destroy@?$vector@UFound@@V?$allocator@UFound@@@std@@@std@@IAEXPAUFound@@0@Z
// AT v26 0x00425650 ?insert@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QAEXPAPAVIter_00540cc0@@IABQAV3@@Z
// AT v26 0x00425310 ?erase@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QAEPAPAVIter_00540cc0@@PAPAV3@0@Z
// AT v26 0x00425350 ?_Destroy@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@IAEXPAPAVIter_00540cc0@@0@Z
// AT v26 0x00425360 ?insert@?$vector@UFound@@V?$allocator@UFound@@@std@@@std@@QAEXPAUFound@@IABU3@@Z
// AT v26 0x004255b0 ?reserve@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QAEXI@Z
// AT v26 0x00425170 ?insert@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QAEPAPAVIter_00540cc0@@PAPAV3@ABQAV3@@Z
// AT v26 0x00425860 ?size@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QBEIXZ
// AT v26 0x00425880 ?_Ucopy@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@IAEPAPAVIter_00540cc0@@PBQAV3@0PAPAV3@@Z
// AT v26 0x004258b0 ?_Ufill@?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@IAEXPAPAVIter_00540cc0@@IABQAV3@@Z
// AT v26 0x004258e0 ?_Construct@std@@YAXPAPAVIter_00540cc0@@ABQAV2@@Z
// AT v26 0x00425920 ?_Sort@std@@YAXPAUFound@@00@Z
// AT v26 0x00425a60 ?_Unguarded_insert@std@@YAXPAUFound@@U2@@Z
// AT v26 0x00425aa0 ?_Insertion_sort_1@std@@YAXPAUFound@@00@Z
// AT v1512 0x00427720 ??1?$RWTValOrderedVector@PAVIter_00540cc0@@@@QAE@XZ
// INLINE v1512 0x00427770 ??1?$vector@PAVIter_00540cc0@@V?$allocator@PAVIter_00540cc0@@@std@@@std@@QAE@XZ
// AT v1512 0x004280e0 ?_Sort@std@@YAXPAUFound@@00@Z
// AT v1512 0x00428300 ?_Unguarded_insert@std@@YAXPAUFound@@U2@@Z
// AT v1512 0x00428350 ?_Insertion_sort_1@std@@YAXPAUFound@@00@Z
#include "common/version.h"
#if VERSION > 8
#define NO_COPY __declspec(dllimport) __forceinline      // FITTED: this object has no copy of these
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 7
#include "common/angle.h"          // this order and <windows.h> below: for the order of the functions (FITTED)
#include <vector>
#include <stddef.h>
#else
#include <stddef.h>
#include "common/angle.h"
#include <vector>
#endif
#include <algorithm>
#include <list>
#include <map>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#if VERSION > 7
#include <windows.h>
#endif
#include "rw/tpdlist.h"
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvmmap.h"
// These headers are a later release than the game's: their list asks for sizeof(Node) nodes at a time, the game's for one.
#undef RW_ALLOC_TYPE
#define RW_ALLOC_TYPE(T, A, oA, N, H) oA.allocate(1, H)
#include "rw/tvslist.h"
#include "rw/tvvector.h"
#include "cglib/CYString.h"
#include "common/unitevents.h"
#pragma hdrstop
#include <windows.h>
#include <complex>
#include <limits>
#include <strstream>

struct Base_006fa87c_04;
class Class_004b0450;
class Class_00539060;
class Class_0053b360;
class Class_005c24d0;
class Class_005c56d0;
struct Entry_0054d8a0;
struct Footprint_004250b0;
class GSUnit;
class GplAgentRef;
class GplCoord;
class GplFunction;
class GplList;
class GplString;
class GplType;
class Graves_00480900;
struct Holder_0054d8d0;
class IdMap_004c1700;
class Iter_00540cc0;
class Kinds_v26_005e83c0;
class Listener_00424fc0;
class MapInfo_00548bc0;
class Obj_005e1590;
struct Pair_423930;
class Player_006fa87c;
struct Point2;
class Pool_v26_005e5f90;
class Quest_004b7a90;
struct Rect_004250b0;
class Root_006fa87c;
class Script_005d4770;
class Sub_006fa87c;
class Table_005cb4b0;
struct View_006fa87c;

extern "C" int __cdecl FUN_005e9e30(const char *a, const char *b);
class GplException {
public:
    GplException(int code, const CYString &what, const char *msg, ...);
    GplException(const char *msg, ...);
    ~GplException();
    CYString m_00;
    int m_04;
    CYString m_08;
};

struct Pair_423930 {
#if VERSION > 8
    NO_COPY int X() const { return m_00; }
    NO_COPY int Y() const { return m_04; }
#else
    int X() const { return m_00; }
    int Y() const { return m_04; }
#endif
#if VERSION > 8
    Pair_423930();
#else
    Pair_423930() {}
#endif
    Pair_423930(int a, int b);
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};

typedef Pair_423930 Pair2;
struct Point2 {
    Point2() {}
    void SetX(int x) { m_00 = x; }
    void SetY(int y) { m_04 = y; }
    Point2(const Point2 &o);
    int m_00;
    int m_04;
};

// Written out of line right after FUN_0041dda0, the first function that copies one (0x41e5e0).
inline Point2::Point2(const Point2 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
}

// The result of the number conversion (a four-byte value handed back through a hidden pointer).
struct GplNum_005cf0c0 {
    GplNum_005cf0c0() {}
    int m_00;
};

class GplType {
public:
    GplType() {}
    virtual ~GplType() {}
    GplType &operator=(const GplType &o);
    virtual void v1();
    virtual CYString v2();
    virtual CYString v3();
    virtual void v4();
    virtual void v5();
    virtual GplType *v6(GplType *o);
    virtual void v7(const CYString &text);
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void v8();
    virtual int *v9();
    virtual char *v10();
    virtual CYString *v11();
    virtual RWTValDlist<GplType *> *v12();
    virtual int *v13();
    virtual Pair2 *v14();
    virtual void v15();
    virtual GplType *v16();
    virtual GplString *v17();
    virtual GplList *v18();
    virtual void v19();
    virtual GplFunction *v20();
    virtual GplCoord *v21();
    virtual GplAgentRef *v22();
    virtual int v23();
    virtual bool v24();
    virtual CYString v25();
    virtual GplNum_005cf0c0 v26();
    int m_04;
#if VERSION > 8
    NO_COPY int Type() { return m_04; }
#else
    int Type() { return m_04; }
#endif
};

#if VERSION > 8
class GplArgs : public std::vector<GplType **> {
public:
    __declspec(noinline) GplType **operator[](int i) { return *(const const_iterator &)(begin() + i); }     // LIKELY; called, not inline: 0042ec20
};
#else
typedef std::vector<GplType **> GplArgs;
#endif
class Handle_0054d8a0 {
public:
    Holder_0054d8d0 **FUN_0054d8a0(int key);
    Holder_0054d8d0 *FUN_0054d8d0(int key);
    void FUN_0054db30(GSUnit *u, int key);
    void FUN_0054d960(GSUnit *a, GSUnit *b, int c);
    Entry_0054d8a0 *m_00;
};

struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
};

#if VERSION > 8
#define IDLESS_FROM_LESS
#endif
#include "common/proptable.h"

class GenUnit {
public:
    virtual ~GenUnit();
};

class IsoGenUnit : public GenUnit {
public:
    virtual ~IsoGenUnit();
};

#if VERSION > 7
// FITTED (LIKELY only that the look-up's result goes through one more reference than in Prop): Found_'s second parameter is one value more in the
// first look-up of FUN_00421b50, and the map gets its register before the loop's counter. Seek and not Find: the original calls the copy of Seek in
// ScriptOperations.
inline void Found_(IdMap_004c1700::const_iterator &to, const IdMap_004c1700::const_iterator &from) { to = from; }
#if VERSION > 8
#define ValueIn(m, code) ((IdMap_004c1700 &)(m)).Get(code)
#else
inline int ValueIn(const IdMap_004c1700 &m, unsigned long code)
{
    IdMap_004c1700::const_iterator i;
    Found_(i, m.Seek(code));
    if (m.Valid(i))
        return (*i).second;
    return 0;
}
#endif
#endif

class GSUnit : public IsoGenUnit {
public:
    GSUnit(int a, int b);
    virtual ~GSUnit();
    virtual void V1();
    virtual void V2();
    virtual bool V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
    virtual void V8(int a);
    virtual int V9();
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
    virtual void V21(unsigned *p);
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
    virtual char V32();
    virtual void V33();
    virtual void V34();
    virtual void v26_23();
    virtual int V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42(int a, int code);
    virtual void V43(int a, int b);
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual Footprint_004250b0 *V47(int a);
    virtual void V48();
    virtual void V49();
    virtual void V50(int a);
    virtual bool V51(Rect_004250b0 *r);
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56(struct Point2 *out);
    virtual void V57(struct Point2 *out);
    virtual void V58(int a, GSUnit *b, int c);
    virtual void V59(int a, int b);
    virtual void V60(int a, int b, GSUnit *c, Pair_423930 p, int d);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67(int a, int b);
    virtual void V68(int a, Pair_423930 p, int b, int c);
    virtual void V69(int a, GSUnit *u, int b, int c, int d);
    virtual void V70();
    virtual void V71();
    virtual void V72(unsigned long id, int v);
    virtual void V73();
    virtual void V74(int a, int b, int c, int d, int e, int f);
    virtual void V75(int a, int b, int c, int d, int e, int f, int g);
    virtual void V76(int a);
    virtual char V77(int a);
    virtual void V78();
    virtual void V79();
    virtual void V80(int a, GSUnit *t, Pair_423930 p);
    virtual void V81();
    virtual void V82(class GameDescData *r, struct Triple_00420420 *out);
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
    virtual void V96(int a, int b);
    virtual void v26_61();
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
    virtual void v26_67_0();
    virtual void v26_67_1();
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
    virtual GSUnit *V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
    virtual void V117();
    virtual void V118();
    virtual void v26_77_0();
    virtual void v26_77_1();
    virtual void V119();
    virtual void V120(const CYString &s);
    virtual void V121();
    virtual char V122(int a, int b);
    virtual void V123();
    virtual void V124();
    virtual void V125();
    virtual void V126();
    virtual void V127();
    virtual void V128();
    void FUN_0042b270(int a, int code);
    void FUN_00541bd0(GSUnit *o);
    Pair2 *FUN_0054bf40(Pair2 *out);
    Pair2 FUN_0054bf40();
    void FUN_0054c060(Pair2 *p);
    Vec3_00548bc0 FUN_0054bd50();
    int FUN_0054c4e0(const Pair2 &a, GSUnit *b, const Pair2 &c);
    Pair2 FUN_0054c6d0();
#if VERSION > 8
    // The square of the way between two units, from edge to edge. LIKELY in the class: it stands among the copies of this file's object.
    // FUNCTION v1522 0x004371c0
    __declspec(noinline) int FUN_v1522_004371c0(GSUnit *u)
    {
        Pair2 at;               // FITTED: nobody uses it
        return FUN_0054c4e0(FUN_0054c6d0(), u, u->FUN_0054c6d0());
    }
#endif
    GSUnit *FUN_00541eb0();
    GSUnit *FUN_0042cd70();
    void FUN_0042cb20(int a, int b);
    void FUN_0042ccc0(int a, bool b);
    void FUN_0042cc70();
    char FUN_0042cca0();
    GSUnit *FUN_0042cdb0();
    int FUN_00541860(int a, int b);
    IdMap_004c1700 m_04;
    IdMap_004c1700 &Table() { return m_04; }
#if VERSION > 8
    NO_COPY int GetValue(unsigned long code) const { return ValueIn(m_04, code); }
#elif VERSION > 7
    int GetValue(unsigned long code) const { return ValueIn(m_04, code); }
#else
    int GetValue(unsigned long code) const { return m_04.Prop(code); }
#endif
#if VERSION > 8
    NO_COPY int Owner() const { return m_70; }
#else
    int Owner() const { return m_70; }
#endif
    int LairId() const { return m_60; }
    int PosX() { return FUN_0054bf40().m_00; }
    void SetProp(int code, int v) { m_04.FUN_004c10d0(code, v); }
#if VERSION > 8
    bool FindProp(unsigned long code, unsigned long &v) const { if (m_04.findValue(code, (long &)v)) return true; v = 0; return false; }
#else
    bool FindProp(unsigned long code, unsigned long &v) const { if (m_04.findValue(code, v)) return true; v = 0; return false; }
#endif
#if VERSION > 8
    int GetProp(unsigned long code) const { long v; if (!m_04.findValue(code, v)) v = 0; return v; }
#else
    int GetProp(unsigned long code) const { unsigned long v; if (!m_04.findValue(code, v)) v = 0; return v; }
#endif
    int PropOrZero(unsigned long code) const { unsigned long v; FindProp(code, v); return v; }
    char m_pad_14[4];
    Listener_00424fc0 *m_18;
    char m_pad_1c[0x38];
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    unsigned m_64;
    int m_68;
    unsigned m_6c;
    int m_70;
#if VERSION > 8
    NO_COPY int Get74() const { return m_74; }
#else
    int Get74() const { return m_74; }
#endif
    int m_74;
    char m_pad_78[8];
    Class_0053b360 *m_80;
    class Sub_006fa87c *m_84;
    char m_pad_88[0xc];
    Handle_0054d8a0 m_94;
    char m_pad_98[0x40];
    CYString m_d8;
    char m_pad_dc[0x64];
};

// Keeps the script values that are free, by type.
class Pool_v26_005e5f90 {
public:
    class GplType *FUN_v26_005e5f90(int type);
    void FUN_005c8b60(class GplType *value);
};

class Class_005c24d0 {
public:
    char m_00[8];
    Table_005cb4b0 *m_08;
    char m_0c[0xc];
    Kinds_v26_005e83c0 *m_18;
#if VERSION <= 7
    char m_1c[4];
#endif
    Pool_v26_005e5f90 *m_20;
#if VERSION > 8
    NO_COPY Pool_v26_005e5f90 *&Factory() { return m_20; }
#else
    Pool_v26_005e5f90 *&Factory() { return m_20; }
#endif
    char m_24[8];
    void *m_2c;
    void *m_30;
    Class_005c56d0 *FUN_005c24e0(CYString *name);
    void *Table() { return m_2c; }
    int FUN_005c2440(CYString *a, CYString *b);
    int FUN_005c2530(int a);
    void FUN_005c2540(int a);
};

Class_005c24d0 *FUN_005c29d0();
class GplAgentRef : public GplType {
public:
    GplAgentRef();
    GplAgentRef(int id);
#if VERSION > 8
    virtual ~GplAgentRef();     // called, not in line (FITTED)
#endif
    GSUnit *FUN_005c50f0();
    GplType *FUN_005c4b20(const CYString &name);
    Class_005c56d0 *FUN_005c4a00();
    int FUN_005c4bc0();
    char FUN_005c49a0();
    int FUN_005c4a30();
    int m_08;
    void *m_0c;
};

class Iter_00540cc0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9();
    virtual void V10(); virtual void V11();
    virtual void V12(int (*cb)(GSUnit *u), int a, int b);
};

class Class_004b0450 {
public:
    int FUN_004b0450(int a);
    void FUN_004b0480(int a, int b);
    int FUN_004b04c0();
};

class Sub_006fa87c {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4();
    virtual void V5();
    virtual Player_006fa87c *V6(int id);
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
    virtual GSUnit *V25(int a, int b, int c, int d, Point2 p, int e, int f);
    virtual GSUnit *V26(int a, int type, int b, int c, struct Triple_00420420 p, int owner, int d);
    virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(GSUnit *u, int a);
    class Graves_00480900 *FUN_00480900();
    MapInfo_00548bc0 *m_88v() { return (MapInfo_00548bc0 *)m_80; }
    GSUnit *FUN_00540ce0(int id);
    Iter_00540cc0 *FUN_00540cc0(int a);
    class Quest_004b7a90 *FUN_004808f0();
    int FUN_004805a0();
    void FUN_00480600(int a);
    void FUN_004806c0(int a);
    int FUN_004805e0();
    char m_04[VERSION > 8 ? 0x50 : 0x48];
    int m_4c;
    char m_50[0xc];
    int m_5c;
    char m_60[0x20];
    View_006fa87c *m_80;
    Class_00539060 *m_84;
    MapInfo_00548bc0 *m_88;
    char m_8c[0x64];
    char v26_f0[VERSION > 8 ? 0x30 : 8];
    Class_004b0450 m_f0;
#if VERSION > 8
    NO_COPY Class_004b0450 *Teams() { return &m_f0; }
#else
    Class_004b0450 *Teams() { return &m_f0; }
#endif
};

class Root_006fa87c {
public:
    virtual void v0();
    Base_006fa87c_04 *m_04;
    int m_08, m_0c;
    Sub_006fa87c *Level() { return m_10; }
    Sub_006fa87c *FUN_0054b030();
    Sub_006fa87c *FUN_00424840();
    Sub_006fa87c *m_10;
};

extern Root_006fa87c *gE_006fa87c;

class Class_0053a2b0 *FUN_0053a540(const unsigned long &id);

// What $ListObjects() is looking for, and what it found, by distance.
#if VERSION > 8                    // (the compiler lays them down from the last to the first)
extern "C" {
GSUnit *gT_006548e4;
const char *gAG_00654868;
int gAT_00654874;
int gN_00654844;
int gZ_00654838;
Class_004b0450 *gX_0065486c;
const CYString *gY_00654840;
const CYString *gD_00654834;
}
int gB_v26_0067e690[5];          // what the values are values of
int gG_v26_0067e67c[5];          // the values
int gAB_v26_0067e618;             // how many values are asked for
extern "C" {
bool g_00654831;
bool g_00654830;
}
bool gI_v26_0067e622;            // whether distances are measured from a place
extern Pair2 gAGX_v26_0067e670;    // that place, in cells
#else
extern "C" {
bool g_00654830;
}
extern "C" {
bool g_00654831;
}
extern "C" {
const CYString *gD_00654834;
}
extern "C" {
int gZ_00654838;
}
extern "C" {
const CYString *gY_00654840;
}
extern "C" {
int gN_00654844;
}
extern "C" {
const char *gAG_00654868;
}
extern "C" {
Class_004b0450 *gX_0065486c;
}
extern "C" {
int gAT_00654874;
}
extern "C" {
GSUnit *gT_006548e4;
}
bool gI_v26_0067e622;            // whether distances are measured from a place
extern Pair2 gAGX_v26_0067e670;    // that place, in cells
int gAB_v26_0067e618;             // how many values are asked for
int gG_v26_0067e67c[5];          // the values
int gB_v26_0067e690[5];          // and what they are values of
#endif
struct Found {
#if VERSION > 7
    Found(int dist, int id, GplType *type) : m_00(dist), m_v1512_04(id), m_04(type) {}
#else
    Found(int dist, GplType *type) : m_00(dist), m_04(type) {}
#endif
#if VERSION > 7
    bool operator<(const Found &o) const
    {
        if (m_00 == o.m_00)
            return m_v1512_04 < o.m_v1512_04;
        return m_00 < o.m_00;
    }
#else
    bool operator<(const Found &o) const { return m_00 < o.m_00; }
#endif
    int m_00;
#if VERSION > 7
    int m_v1512_04;                 // whose it is
#endif
    GplType *m_04;
};
#if VERSION > 8
inline Pair_423930::Pair_423930() {}          // FITTED: here, behind the class of the unit, whose function 004371c0 has to wait for it
#endif
static RWTValOrderedVector<Found> gC_00654858;
Pair2 gAGX_v26_0067e670;           // that place, in cells
CYString gB_006548e0("type");
CYString gP_00654870("title");
CYString gX_00654878("subtype");

inline RWTValDlist<GplType *> *ListArg(GplArgs &args, int i)
{
    GplType **p = args[i];
    RWTValDlist<GplType *> *list = (*p)->v12();
    return list;
}
inline const char *TextArg(GplArgs &args, int i)
{
    GplType **p = args[i];
    const CYString &text = *(*p)->v11();
    return text;
}

// The forms below are FITTED: this step, the local `found` and `it`. They set what the inliner calls and expands in FUN_00421e10 in SP3 and SP4.
#if VERSION > 8
typedef std::vector<Found>::iterator AtFound;
#else
typedef Found *AtFound;
#endif
#if VERSION <= 8
inline void EraseFound(AtFound first, AtFound last) { gC_00654858.std().erase(first, last); }
#endif
inline int Distance(GSUnit *a, GSUnit *u)
{
    return a->FUN_0054c4e0(a->FUN_0054c6d0(), u, u->FUN_0054c6d0());
}
inline int Value(GSUnit *u, const int &attr) { return u->FUN_00541860(attr, 0); }

// FUNCTION 0x00421b50
int FUN_00421b50(GSUnit *u)
{
    if ((u->Get74() == 0 || g_00654831) && gT_006548e4 != u) {
        int dist;
        if (gI_v26_0067e622)
            dist = u->FUN_0054c4e0(u->FUN_0054c6d0(), 0, gAGX_v26_0067e670);
        else
#if VERSION > 8
            dist = gT_006548e4->FUN_v1522_004371c0(u);
#else
            dist = Distance(gT_006548e4, u);
#endif
        if (dist <= gAT_00654874 || gAT_00654874 < 0) {
            if (gN_00654844 != 0) {
                if (gN_00654844 > 0 && gT_006548e4->m_70 != u->m_70)
                    return 0;
                if (gN_00654844 < 0 && gT_006548e4->m_70 == u->m_70)
                    return 0;
            }
            if (gZ_00654838 != 0) {
                int team = gX_0065486c->FUN_004b0450(gT_006548e4->m_70);
                if (gZ_00654838 > 0 && team != gX_0065486c->FUN_004b0450(u->V7()))
                    return 0;
                if (gZ_00654838 < 0 && team == gX_0065486c->FUN_004b0450(u->V7()))
                    return 0;
            }
            int id = u->GetValue(0x4541);
            if (id) {
                GplAgentRef agent(id);
                GplType *type = agent.FUN_005c4b20(gB_006548e0);
                if (gAG_00654868 && FUN_005e9e30(*type->v11(), gAG_00654868) != 0)
                    return 0;
                if (gY_00654840 && (VERSION < 9 || gD_00654834)) {
                    type = agent.FUN_005c4b20(*gY_00654840);
                    if (FUN_005e9e30(*type->v11(), *gD_00654834) != 0)
                        return 0;
                }
                for (int n = gAB_v26_0067e618; n != 0; n--) {
#if VERSION > 8
#define Value(u, attr) u->FUN_00541860(attr, 0)
#endif
                    if (Value(u, gB_v26_0067e690[n - 1]) != gG_v26_0067e67c[n - 1])
                        return 0;
                }
                GplType *found = FUN_005c29d0()->Factory()->FUN_v26_005e5f90(5);
                found->v6(&GplAgentRef(u->GetValue(0x4541)));
#if VERSION > 7
                {
                    Found f(dist, u->GetValue(0x4541), found);
                    
#if VERSION > 8
#pragma inline_depth(0)         // FITTED: called, not in line: 00439b20
                    gC_00654858.append(f);
#pragma inline_depth()
#else
                    gC_00654858.append(f);
#endif

                }
#else
                gC_00654858.append(Found(dist, found));
#endif
                if (g_00654830)
                    return 1;
            }
        }
    }
    return 0;
}

// FUNCTION 0x00421e10
void FUN_00421e10(GplArgs &args, Obj_005e1590 *obj, Script_005d4770 *script)
{
    GplType **p = args[1];
    gT_006548e4 = (*p)->v22()->FUN_005c50f0();
#if VERSION > 8
    if (!gT_006548e4)
        throw GplException("$ListObjects() was given a null agent to search with");
#endif
    p = args[2];
    gAG_00654868 = *(*p)->v11();
    p = args[3];
    gAT_00654874 = *(*p)->v9();
    p = args[4];
    RWTValDlist<GplType *> *out = (*p)->v12();
    RWTValOrderedVector<Iter_00540cc0 *> lists(4);
    if (gAT_00654874 > 0) {
        int n = gAT_00654874 / 16;
        gAT_00654874 = n * n;
    }
    int owner = gT_006548e4->Owner() + 8;
    Sub_006fa87c *s = gE_006fa87c->m_10;
    lists.append(s->FUN_00540cc0(owner));
#if VERSION > 8
    int count = args.size();
#endif
    g_00654831 = false;
    gN_00654844 = 0;
    gZ_00654838 = 0;
    g_00654830 = false;
    gY_00654840 = 0;
    gD_00654834 = 0;
    gI_v26_0067e622 = false;
    gAB_v26_0067e618 = 0;
#if VERSION > 8
    if (count > 5)
#else
    int count = args.size();
    if (5 < count)
#endif
    for (int i = 5; i < count; i++) {
#if VERSION > 8
#define ARG_I (*args[i])
#else
        GplType *a = *args[i];
#define ARG_I a
#endif
        if (ARG_I->Type() == 1) {
            int mode = *(*args[i])->v9();
            switch (mode) {
            case 0:
                lists.clear();
                lists.append(s->FUN_00540cc0(0));
                lists.append(s->FUN_00540cc0(1));
                lists.append(s->FUN_00540cc0(4));
                break;
            case 1:
                gN_00654844 = 1;
                break;
            case 2:
                gN_00654844 = -1;
                break;
            case 3:
                gX_0065486c = s->Teams();
                gZ_00654838 = 1;
                break;
            case 4:
                gX_0065486c = gE_006fa87c->Level()->Teams();
                gZ_00654838 = -1;
                break;
            case 6:
                gAG_00654868 = "RewardFlag";
            case 5:
                g_00654831 = true;
                break;
            case 7:
                gY_00654840 = &gP_00654870;
                break;
            case 8:
                gY_00654840 = &gX_00654878;
                break;
            case 9:
                g_00654830 = true;
                break;
            default:
                if (!FUN_0053a540(mode))
                    throw GplException("$ListObjects() was given an unknown search modifier(==%d)", mode);
                gB_v26_0067e690[gAB_v26_0067e618] = mode;
                i++;
                gG_v26_0067e67c[gAB_v26_0067e618] = *(*args[i])->v9();
                gAB_v26_0067e618++;
                break;
            }
        } else if (ARG_I->Type() == 3) {
            gD_00654834 = ARG_I->v11();
        } else if (ARG_I->Type() == 7) {
            gI_v26_0067e622 = true;
            Pair2 *at = (*args[i])->v14();
            gAGX_v26_0067e670.m_00 = at->X() / 16;
            gAGX_v26_0067e670.m_04 = at->Y() / 16;
        }
    }
#if VERSION > 8
    gC_00654858.clear();
#else
    EraseFound(gC_00654858.begin(), gC_00654858.end());
#endif
#if VERSION > 8
    for (RWTValOrderedVector<Iter_00540cc0 *>::iterator l = lists.begin(); l != lists.end(); l++) {
#else
    for (RWTValOrderedVector<Iter_00540cc0 *>::iterator l = lists.begin(); l != lists.end(); ++l) {
#endif
        Iter_00540cc0 *it = *l;
        it->V12(FUN_00421b50, 0, 0);
    }
    out->clear();
    gC_00654858.sort();
#if VERSION > 8
    for (std::vector<Found>::iterator f = gC_00654858.begin(); f != gC_00654858.end(); f++)
#else
    for (std::vector<Found>::iterator f = gC_00654858.begin(); f != gC_00654858.end(); ++f)
#endif
        out->append((*f).m_04);
    int found = gC_00654858.entries();
#if VERSION > 8
    GplArgs::iterator first = args.begin() + 0;
    GplType **out0 = *(const GplArgs::const_iterator &)first;
    *(*out0)->v9() = found;
#else
    *(*args[0])->v9() = found;
#endif
}

// FITTED: nobody calls it. The next function of ScriptOperations.cpp has one like it. pop_front asks for list::erase early enough to stand in front of
// the insert of gC_00654858 in the object, as in 1.0.0.28.
inline GplType *TakeFirst(RWTValDlist<GplType *> *l)
{
    GplType *x = l->std().front();
    l->std().pop_front();
    return x;
}
#endif
