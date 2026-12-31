// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj362 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006548f0 ?_Nil@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1PAU_Node@12@A
// AT 0x006fa898 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIPAVGameDescData@@@std@@U_Kfn@?$map@IPAVGameDescData@@U?$less@I@std@@V?$allocator@PAVGameDescData@@@3@@2@U?$less@I@2@V?$allocator@PAVGameDescData@@@2@@std@@1IA
// AT 0x006fa93c _?$S57@?1??FUN_005491f0@@YAXAAV?$vector@PAPAVGplType@@V?$allocator@PAPAVGplType@@@std@@@std@@@Z@4EA
// AT 0x006fa9a8 _?gHY_006fa9a8@?1??FUN_005491f0@@YAXAAV?$vector@PAPAVGplType@@V?$allocator@PAPAVGplType@@@std@@@std@@@Z@4HA
// AT 0x006005f4 ?compareTo@RWCString@@QBEHPBDW4caseCompare@1@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00617220 ??_7Message@@6B@
// AT 0x005c7510 ??0GplException@@QAA@PBDZZ
// AT 0x005c75f0 ??0GplException@@QAA@HABVRWCString@@PBDZZ
// AT 0x005e8b5b __CxxThrowException@8
// AT 0x00627268 __TI1?AVGplException@@
// AT 0x004c89c0 _FUN_004c89c0
// AT 0x005cf0e0 ??0GplCoord@@QAE@HH@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x005c48c0 ??0GplAgentRef@@QAE@XZ
// AT 0x005c48e0 ??0GplAgentRef@@QAE@H@Z
// AT 0x005e88d0 __ftol
// AT 0x005c3a70 ??4GplType@@QAEAAV0@ABV0@@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT v1522 0x007e42c4 ?$S1@?1??FUN_005491f0@@YAXAAVGplArgs@@@Z@4IA
// AT v1522 0x0041a080 ??9?$_Vector_const_iterator@UItem_0054d8d0@@V?$allocator@UItem_0054d8d0@@@std@@@std@@QBE_NABV01@@Z
#if VERSION > 7
#include "rw/slist.h"   // FITTED: the order of the initializers
#include "rw/zone.h"
#endif
#include "common/version.h"
#include <iostream>
#include <stddef.h>
#include "common/angle.h"
#include <list>
#include <map>
#if VERSION > 8
#include "rw/tvdlist.h"
#else
#include "rw/tpdlist.h"
#endif
#if VERSION > 7
#include "rw/tvordvec.h"
#endif
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "common/desctable.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "engine/ScriptOperationsEngine_props.h"
#endif
#include "common/proptable.h"
// FITTED for the numbers of the guards: these two keep the number in 005491f0, which gives it its place in .bss.
#include "rw/wstring.h"
#include "rw/colldate.h"
#pragma hdrstop
#if EXPANSION && VERSION <= V1_1_0_11
#include "rw/tvslist.h"      // these two FITTED: for the place of the initializers
#include "rw/tvsrtvec.h"
#elif EXPANSION
#include "rw/tvset.h"       // FITTED: for the place of the initializers
#endif
// FITTED: these behind #pragma hdrstop put the initializers of <iostream> between 00548570 and 00548640.
#include <math.h>
#if VERSION >= V1_0_0_26
#include "rw/re.h"           // (in 1.0.0.26 between 005470d0 and 00547340)
#include <limits>
#endif
#if VERSION >= V1_0_0_26 && VERSION != V1_0_0_28 && VERSION <= V1_1_0_11
#include <sstream>          // FITTED: for the place of the initializers
#endif
#if VERSION < V1_0_0_26 || VERSION == V1_0_0_28 || VERSION > V1_1_0_11
#include "rw/tvhdict.h"     // FITTED: for the place of the initializers
#endif
#if !EXPANSION && VERSION > V1_1_0_11
#include "rw/tvhset.h"      // FITTED: for the place of the initializers
#endif

#if VERSION > 8
#include "engine/ScriptOperationsEngine_part.h"
#include <stddef.h>      // (the precompiled part reaches to here)
#endif
#if VERSION <= 8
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

class Packet;
class Class_0057c7b0;

class Message {
public:
    int m_04;
#if VERSION <= 7
    virtual void V0(Class_0057c7b0 *s) = 0;
#endif
    virtual ~Message() {}
    virtual Packet *V2() = 0;
    virtual void V3(Packet *p) = 0;
    virtual void V4(Packet *p) = 0;
    virtual unsigned short V5() = 0;
};

// A place on the board, in pixels or in cells. It comes back by value, as in the original.
struct Point2 {
    Point2() {}
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Point2(int a, int b) : m_00(a), m_04(b) {}      // (expanded in 1.0.0.28 alone, like the copy of Cell2)
#else
    Point2(int a, int b);
#endif
#if VERSION < V1_0_0_26
    // (FITTED: nobody calls these; their size puts the initializers of <iostream> in their place, see the includes)
    bool operator==(const Point2 &o) const { return m_00 == o.m_00 && m_04 == o.m_04; }
    bool operator!=(const Point2 &o) const { return !(*this == o); }
    Point2 &operator+=(const Point2 &o) { m_00 += o.m_00; m_04 += o.m_04; return *this; }
#endif
    Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
// The same as an argument by value of the move and path functions (the name of src/game/app/gplvalues.h).
struct Pair_423930 {
    Pair_423930(int a, int b) : m_00(a), m_04(b) {}
    Pair_423930(const Pair_423930 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};
#else
typedef Point2 Pair_423930;
#endif

struct Pair2 {
    int m_00;
    int m_04;
};

// A cell of the board; its copy is expanded in 1.0.0.28 alone.
struct Cell2 {
    Cell2() {}
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Cell2(const Cell2 &o) : m_00(o.m_00), m_04(o.m_04) {}
#else
    Cell2(const Cell2 &o);
#endif
    int m_00;
    int m_04;
};

// The result of the number conversion (a four-byte value handed back through a hidden pointer).
struct GplNum_005cf0c0 {
    GplNum_005cf0c0() {}
#if VERSION > 7
    int Get() const { return m_00; }
#endif
    int m_00;
};

class GplCoord;
class GplAgentRef;
class GplFunction;
class GplList;

// The script values' common base.
class Str_005c83e0 {
public:
    char *FUN_005c83e0();
    char m_pad[8];
    char *m_08;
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
    virtual void v7(const CYString *name);
#if VERSION > 7
    virtual int v1512_20(void *a);
#endif
    virtual void v8();
    virtual int *v9();
    virtual char *v10();
    virtual CYString *v11();
    virtual RWTPtrDlist<GplType> *v12();
    virtual int *v13();
    virtual Point2 *v14();
    virtual void v15();
    virtual GplType *v16();
    virtual Str_005c83e0 *v17();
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
    int Type() { return m_04; }
};
#if VERSION > 8
#define Type() m_04          // (written out: its copy has no place left)
#endif

// The script value that holds a coordinate pair.
class GplCoord : public GplType {
public:
    GplCoord(int a, int b);
#if VERSION > 8
    virtual ~GplCoord() {}
#endif
    int m_08;
    int m_0c;
};


#if VERSION > 8
// Called, not inline, in the 2018 program (0042ec20). The class's name is made up.
class GplArgs : public std::vector<GplType **> {
public:
    GplType **operator[](int i) { return *(begin() + i); }
};
#else
typedef std::vector<GplType **> GplArgs;
#endif
#if VERSION >= V1_0_0_26

// The arguments of a call as text.
class ArgList_005d1300 : public GplArgs {
public:
    CYString FUN_005d1300();
};
#endif
#if VERSION > 8       // (the program has no copy of Arg)
#define Arg(a, i) Val((a)[(i)])
#define Arg2(a, i) (*(a)[(i)])
#else
inline GplType *Arg(GplArgs &a, int i) { return *a[i]; }
#endif
inline GplType *Val(GplType **p) { return *p; }
#if !((EXPANSION && VERSION <= V1_1_0_11) || (!EXPANSION && VERSION > V1_1_0_11))
#if VERSION > 8       // (written out: the program has no copy of it)
#define AgentArg(a, i) ((*(a)[(i)])->v22())
#else
inline GplAgentRef *AgentArg(GplArgs &a, int i) { return (*a[i])->v22(); }
#endif
#endif

// The script list value.
class GplList {
public:
    void FUN_005d35d0();
};

struct Schedule_005d2760 {
    unsigned m_00;
    unsigned m_04;
    unsigned m_08;
    unsigned m_0c;
    int Fn_Due(unsigned now)
    {
#if VERSION > 8
        return m_04 > now ? m_00 - now + m_04 : m_00 - now + m_04;
#else
        unsigned t = now;
        return m_04 > t ? m_00 - t + m_04 : m_00 - t + m_04;
#endif
    }
};

// The pending-argument list of a function value.
#if VERSION > 7
#include "common/gpllist_v1512.h"
#else
class List_005cf540 {
public:
    void FUN_005cf970(GplArgs *a);
    void FUN_005cfbd0(int i);
    char m_00[0x20];
};
#endif
#endif

// The script function value: the function it names, a replacement and the schedule it runs on.
class GplFunction : public GplType {
public:
    bool FUN_005d2cf0();
    bool FUN_005d2e20();
    int m_08;
    int m_0c;
    List_005cf540 m_10;
#if VERSION <= 7
    char m_30[4];
#endif
    Schedule_005d2760 m_34;
    char m_44;
};

// The game object an agent stands for (the object's own virtual table).
struct Item_0054d8d0;
struct Holder_0054d8d0;
struct Entry_0054d8a0 {
    int m_00;
    int m_04;
    Holder_0054d8d0 **m_08;
};
class Handle_0054d8a0 {
public:
    Holder_0054d8d0 **FUN_0054d8a0(int key);
#if VERSION >= V1_0_0_26
    Holder_0054d8d0 *FUN_0054d8d0(int key);
#endif
#if VERSION > 8
    // AT v1522 0x005bb670 ?Find_v1522@Handle_0054d8a0@@QAE?AV?$_Vector_iterator@PAUHolder_0054d8d0@@V?$allocator@PAUHolder_0054d8d0@@@std@@@std@@H@Z
    std::vector<Holder_0054d8d0 *>::iterator Find_v1522(int key);
#endif
    Entry_0054d8a0 *m_00;
};

struct Vec3_00548bc0 {
    int m_00;
    int m_04;
    int m_08;
    Vec3_00548bc0() {}
    Vec3_00548bc0(const Vec3_00548bc0 &o) : m_00(o.m_00), m_04(o.m_04), m_08(o.m_08) {}
};

class MapInfo_00548bc0 {
public:
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    Cell2 *FUN_00421600(Cell2 *out, const Vec3_00548bc0 *p)
    {
        out->m_00 = p->m_00 >> 16;
        out->m_04 = p->m_04 >> 16;
        return out;
    }
#else
    Cell2 *FUN_00421600(Cell2 *out, const Vec3_00548bc0 *p);
#endif
    char FUN_00552ec0(Point2 *out, Point2 *in, int owner, int a, int b);
    char m_00[VERSION > 8 ? 0x40 : 0x38];
    int m_38;
    int m_3c;
};

struct Holder_0054d8a0 {
    char m_00[VERSION > 8 ? 0x88 : 0x80];
    MapInfo_00548bc0 *m_80;
};

struct Record_0054ace0 {
    char m_00[VERSION > 8 ? 0x7c : 0x60];
    unsigned int m_60;
    unsigned int Key() const { return m_60; }
};
struct Cell_0054ace0 {
    char m_00[0x14];
    Record_0054ace0 *m_14;
};

#if VERSION >= V1_0_0_26
// A unit's picture: only the slot used here.
class Picture_v26_00562c40 {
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
    virtual void V20(int a, int direction);
};
#endif
#if VERSION > 8
#include "common/fixsqrt.h"
#endif
class GplUnit_005c56d0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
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
    virtual void V60(int a, int b, GplUnit_005c56d0 *c, Point2 p, int d);
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67(int a, int b);
    virtual void V68(int a, Pair_423930 p, int b, int c);
    virtual void V69(int a, GplUnit_005c56d0 *u, int b, int c, int d);
    virtual void V70();
    virtual void V71();
    virtual void V72(unsigned long id, int v);
    virtual void V73();
    virtual void V74(int a, int b, int c, int d, int e, int f);
    virtual void V75(int a, int b, int c, int d, int e, int f, int g);
    virtual void V76(int a);
    virtual char V77(int a);
    virtual void V78();
#if VERSION >= V1_0_0_26
    virtual GplUnit_005c56d0 *V79(int key);
#else
    virtual void V79();
#endif
    virtual void V80(int a, GplUnit_005c56d0 *t, Point2 p);
    Point2 FUN_0054bf40();
#if VERSION >= V1_0_0_26
    Point2 FUN_0054c6d0() const;
    Point2 *FUN_0054c6d0(Point2 *out) const;     // the same, the place of the result given
#endif
    Vec3_00548bc0 FUN_0054bd50();
#if VERSION >= V1_0_0_26
    int FUN_0054c4e0(const Point2 &a, GplUnit_005c56d0 *b, const Point2 &c);
#if VERSION > 8
#endif
#else
    int FUN_0054c4e0(int *a, GplUnit_005c56d0 *b, int *c);
#endif
    GplUnit_005c56d0 *FUN_00541eb0();
#if VERSION > 8
    IdMap_004c1700 m_04;
#define GetProp(code) m_04.Get(code)        // (a macro: the program has no copy of it)
#elif VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_04;
    // (this build's code copies the place found once more)
    bool FindProp(unsigned long code, unsigned long &v) const
    {
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::const_iterator found = m_04.std().find(code);
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::const_iterator it = found;
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::const_iterator end = m_04.end();
        if (it != end) {
            v = (*it).second;
            return true;
        }
        return false;
    }
    int GetProp(unsigned long code) const { unsigned long v; if (!FindProp(code, v)) v = 0; return v; }
#else
    IdMap_004c1700 m_04;
    int GetProp(unsigned long code) const { int v = m_04.Value(code); return v; }
#endif
#if VERSION >= V1_0_0_26
    char m_pad_14[4];
    Picture_v26_00562c40 *m_18;
    char m_pad_1c[0x38];
#else
    char m_pad_14[0x40];
#endif
    int m_54;
    int m_58;
    int m_5c;
    int m_60;
    int Serial() const { return m_60; }
    unsigned m_64;
    char m_pad_68[8];
    int m_70;
    char m_pad_74[0xc];
    Cell_0054ace0 *m_80;
    Holder_0054d8a0 *m_84;
    Holder_0054d8a0 *Owner() const { return m_84; }
    char m_pad_88[0xc];
    Handle_0054d8a0 m_94;
};
#if VERSION > 8
// The same unit under the finished name of its distance function (GS_OrderMove.cpp).
class Obj_00540ce0 : public GplUnit_005c56d0 {
public:
    int FUN_v1522_004e01d0(Obj_00540ce0 *other)            // the distance in cells
    {
        Point2 at2, at1;
        const Point2 *p2 = other->FUN_0054c6d0(&at2);
        const Point2 *p1 = FUN_0054c6d0(&at1);
        return FUN_004c89c0(FUN_0054c4e0(*p1, other, *p2), 0);
    }
};
#endif

struct Item_0054d8d0 {
    GplUnit_005c56d0 *m_00;
    int m_04;
};
#if VERSION > 8
typedef std::vector<Item_0054d8d0> Items_v1522;
class Class_0054c790;
typedef std::vector<Class_0054c790 *> Groups_v1522;       // (the finished name of the groups)
#define GROUP(h) ((Holder_0054d8d0 *)*(h))
class Class_Mgr_0054d3e0 {
public:
    Groups_v1522::iterator Find_0054d8a0(int key);
};
#endif
#if VERSION > 8
// (FITTED: the list's getter has no free place under its own name; this one, of 033's file, has the same bytes)
class Random_005a06f0 {
public:
    int m_00, m_04, m_08;
    int *State() { return &m_08; }
};
#define ITEMS_0054d8d0(h) (*(std::vector<Item_0054d8d0> *)((Random_005a06f0 *)(h))->State())
#endif
struct Holder_0054d8d0 {
    Item_0054d8d0 *Begin() const { return m_0c; }
    Item_0054d8d0 *End() const { return m_10; }
#if VERSION > 8
    // AT v1522 0x0041b410 ?Begin_v1522@Holder_0054d8d0@@QAE?AV?$_Vector_iterator@UItem_0054d8d0@@V?$allocator@UItem_0054d8d0@@@std@@@std@@XZ
    Items_v1522::iterator Begin_v1522();
    // AT v1522 0x0041b440 ?End_v1522@Holder_0054d8d0@@QAE?AV?$_Vector_iterator@UItem_0054d8d0@@V?$allocator@UItem_0054d8d0@@@std@@@std@@XZ
    Items_v1522::iterator End_v1522();
#endif
    char m_00[0xc];
    Item_0054d8d0 *m_0c;
    Item_0054d8d0 *m_10;
};

class Class_005c56d0 {
public:
    GplUnit_005c56d0 *FUN_005c56d0();
    int FUN_005c5710();
    bool FUN_005c57f0(const CYString &key);
#if VERSION > 8
    void FUN_005c5590(const CYString &key, GplType *value);
    GplType *FUN_005c5790(const CYString &key);
    // AT v1522 0x00576c30 ?Remove_v1522@Class_005c56d0@@QAEXABVCYString@@@Z
    void Remove_v1522(const CYString &key);
#endif
};

class Class_005cb3b0 {
public:
    void FUN_005cb3b0(const CYString &name, void (__cdecl *cb)(GplArgs &args), int type, void *b, void *c);
};

#if VERSION >= V1_0_0_26
// The values are pooled: a factory held by the game makes them and takes them back.
class Class_005c84e0 {
public:
    void FUN_005c8b60(GplType *p);
    GplType *FUN_v26_005e5f90(int type);
};

#endif
#if VERSION > 8
#define Class_005c24d0 Class_005c29d0       // (the finished name)
#endif
class Class_005c24d0 {
public:
    Class_005c56d0 *FUN_005c24e0(CYString *name);
    int FUN_005c2440(CYString *a, CYString *b);
#if VERSION >= V1_0_0_26
    int FUN_v26_005de7c0(CYString *a, CYString *b);
#endif
    int FUN_005c2530(int a);
    void FUN_005c2540(int a);
    int m_00;
    int m_04;
    Class_005cb3b0 *m_08;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[0x14];
#endif
    Class_005c84e0 *m_20;
    Class_005c84e0 *&Factory() { return m_20; }
#if VERSION > 8
    Class_005cb3b0 *&Functions() { return m_08; }
#endif
#endif
};
Class_005c24d0 *FUN_005c29d0();

class GplAgentRef : public GplType {
public:
    GplAgentRef();
    GplAgentRef(int id);
#if VERSION > 8
    virtual __forceinline ~GplAgentRef() {}
    __forceinline GplAgentRef &operator=(const GplAgentRef &o)
    {
        GplType::operator=(o);
        m_08 = o.m_08;
        m_0c = o.m_0c;
        return *this;
    }
#endif
    GplUnit_005c56d0 *FUN_005c50f0();
    Class_005c56d0 *FUN_005c4a00();
    int FUN_005c4bc0();
    char FUN_005c49a0();
    int FUN_005c4a30();
    int m_08;
    void *m_0c;
};

struct View_006fa87c {
#if VERSION > 8
    char m_00[0x38];
#else
    char m_00[0x30];
#endif
    int m_30;
    int m_34;
};

#if VERSION > 8
#define Vec3f_005490d0 Vec3       // (the finished name)
#endif
struct Vec3f_005490d0 {
#if VERSION > 8
    Vec3f_005490d0();
#else
    Vec3f_005490d0() { m_00 = m_04 = m_08 = 0; }
#endif
    float m_00;
    float m_04;
    float m_08;
};

struct Vec3i_005490d0 {
    int m_00;
    int m_04;
    int m_08;
    void FUN_004c8800(const Vec3f_005490d0 *v);
};

class Sub_006fa87c {
public:
    GplUnit_005c56d0 *FUN_00540ce0(int id);
    char m_00[0x4c];
    int m_4c;
#if VERSION > 8
    char m_50[0x38];
#else
    char m_50[0x30];
#endif
    View_006fa87c *m_80;
};

class Root_006fa87c {
public:
    virtual void v0();
    int m_04, m_08, m_0c;
    Sub_006fa87c *FUN_0054b030();
#if VERSION > 8       // (written out: the program has no copy of it)
#define Game() m_10
#else
    Sub_006fa87c *Game() const { return m_10; }
#endif
    Sub_006fa87c *m_10;
};
extern Root_006fa87c *gE_006fa87c;
int gA_006fa9ac;
#if VERSION < V1_0_0_26
char g_006fa940[100];                    // (not used)
#endif
extern int gG_006fa894;
extern int g_00650f40;
void Trace_005c7230(const char *fmt, ...);
#if VERSION > 7
#include "common/fixsqrt.h"
#else
extern "C" int FUN_004c89c0(int a, int b);
#endif

int __cdecl FUN_0054fa10(char *out, Sub_006fa87c *s, GplUnit_005c56d0 *rec, Pair_423930 a, Pair_423930 b, int flags);
#if VERSION >= V1_0_0_26
int __cdecl FUN_v26_00567ab0(char *out, Sub_006fa87c *s, GplUnit_005c56d0 *rec, Pair_423930 a, Pair_423930 b, int flags);
#endif
char __cdecl FUN_0055ab10(Sub_006fa87c *a, GplUnit_005c56d0 *u);
#if VERSION >= V1_0_0_26
// The table of the orders' callbacks, which also gives units orders by type.
class Callbacks_v26_0059e490 {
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
    virtual void Give(GplUnit_005c56d0 *u, int a, int b, int c, int d);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();
#define FUN_00589e80(u, a, b, c) FUN_v26_0059e490()->Give(u, a, b, 0, c)
#else
void __cdecl FUN_00589e80(GplUnit_005c56d0 *u, int a, int b, int c);
#endif
class GameDescData {
public:
#if VERSION > 8
    const CYString *Name() const { return ((const CYString *const *)this)[4]; }
#endif
    int FUN_0042d5c0();
#if VERSION > 8
    __declspec(dllimport) __forceinline int GetId() const { return m_04; }          // (FITTED: no copy)
#endif
    int m_00;
    int m_04;
#if VERSION > 8
    __declspec(dllimport) __forceinline int Id() const { return m_04; }       // (FITTED: no copy)
#else
    int Id() const { return m_04; }
#endif
};
class Table_0053be00 : public DescTable<GameDescData> {
public:
    bool ValidRec(const RecIter &i) { return i != EndRec(); }
    GameDescData *FUN_0053be00(const char *name);
#if VERSION >= V1_0_0_26
    GameDescData *FUN_v26_00555400(const CYString &name);
#if VERSION <= 8       // (called by the other name in 2018: the program has no copy of this one)
    GameDescData *FUN_0053be00(const CYString &name) { return FUN_v26_00555400(name); }
#endif
#if VERSION > 8
    // AT v1522 0x0040bf20 ?Find_v1522@Table_0053be00@@QAEPAVGameDescData@@I@Z
    GameDescData *Find_v1522(unsigned id);
#endif
#endif
};
#if VERSION > 8       // (its text form is called by the other name)
#define FUN_0053be00 FUN_v26_00555400
#endif
extern Table_0053be00 *g_006fac48;
extern Table_0053be00 *g_006fac60;
class Owner_0054ace0 {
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
    virtual int V9();
};
class Unit_0054ace0 {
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
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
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
    virtual void V72();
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
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V97();
    virtual void V98();
    virtual void V99();
    virtual void V100();
    virtual void V101();
    virtual void V102();
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V103();
    virtual void V104();
    virtual void V105();
    virtual void V106();
    virtual void V107(int a, int b, float c);
};
class Effect_0054ace0 {
public:
    virtual void V0();
    virtual void V1(int a, float b, int c);
    virtual void V2();
    virtual void V3();
};
class Class_0054inner {
public:
    virtual void V0();
    virtual Effect_0054ace0 *V1(GameDescData *kind, int b, int c, float d, int e, int f);
#if VERSION > 8
    int m_04[10];
    float m_1c;
#else
    int m_04[6];
    float m_1c;
#endif
    float Speed() const { return m_1c; }
};
extern Class_0054inner *gF_006fa8bc;
#if VERSION > 8       // (written out: the program has no copy of it)
#define IsOwn(u) ((u)->m_70 == ((Owner_0054ace0 *)(u)->m_84)->V9())
#else
inline bool IsOwn(GplUnit_005c56d0 *u) { return u->m_70 == ((Owner_0054ace0 *)u->m_84)->V9(); }
#endif
inline void Note(GplUnit_005c56d0 *u, float t)
{
    if (IsOwn(u) && (t == 10000.0 || t == 10001.0))
        gA_006fa9ac = u->Serial();
}
void FUN_005491f0(GplArgs &args);
extern unsigned gV_006fe454;

extern Table_0053be00 *gG_006fa8b4;
extern Table_0053be00 *gG_006fa8a8;
void __cdecl FUN_00581640(GplUnit_005c56d0 *u);
bool __cdecl FUN_00584550(GplUnit_005c56d0 *u);
bool __cdecl FUN_0058ace0(GplUnit_005c56d0 *u, Point2 *out);
int __cdecl FUN_0058ad20(GplUnit_005c56d0 *u);
#if VERSION >= V1_0_0_26
#if VERSION > 8
#define FUN_005c9d10(type) FUN_005c29d0()->Factory()->FUN_v26_005e5f90(type)
#else
inline GplType *FUN_005c9d10(int type) { return FUN_005c29d0()->m_20->FUN_v26_005e5f90(type); }
#endif
#else
GplType *FUN_005c9d10(const int &type);
#endif
class Sound_004c7fd0 {
public:
    virtual void V0();
#if VERSION >= V1_0_0_26
    virtual void v26_01_0();
    virtual void v26_01_1(int a, int b);
    virtual void v26_01_2();
    virtual void v26_01_3();
    virtual void v26_01_4();
    virtual void v26_01_5();
    virtual void v26_01_6();
    virtual void v26_01_7();
    virtual void v26_01_8();
    virtual void v26_01_9();
    virtual void v26_01_10();
    virtual void v26_01_11();
    virtual void v26_01_12();
    virtual void v26_01_13(CYString *function);
    virtual void v26_01_14();
    virtual int v26_01_15();
#endif
    virtual void V1(int a);
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual char V9();
};
#include "common/music.h"
Sound_004c7fd0 *FUN_004c7fd0();
class Class_005c4170 {
public:
    void FUN_005c7410(void *p);
};
Class_005c4170 *FUN_005c4170();
char __cdecl FUN_0054f910(GplUnit_005c56d0 *a, GplUnit_005c56d0 *b);

struct Rect_004ced30 {
    int left, top, right, bottom;
};
bool FUN_004cedd0(Rect_004ced30 *a, Rect_004ced30 *b);
void __stdcall FUN_004d2e70(void *p, int n, int v);

void FUN_0054ace0(GplArgs &args);

// FUNCTION 0x005470b0
int FUN_005470b0()
{
    return gA_006fa9ac;
}

// FUNCTION 0x005470c0
void FUN_005470c0()
{
    gA_006fa9ac = 0;
}

#if !((EXPANSION && VERSION <= V1_1_0_11) || (!EXPANSION && VERSION > V1_1_0_11))
// How many cells a rectangle has.
#if VERSION > 8       // (written out: the program has no copy of it)
#define Cells(r) (((r).right - (r).left + 1) * ((r).bottom - (r).top + 1))
#else
inline int Cells(const Rect_004ced30 &r) { return (r.right - r.left + 1) * (r.bottom - r.top + 1); }
#endif
#endif

// FUNCTION 0x005470d0
void FUN_005470d0(int v)
{
    gA_006fa9ac = v;
}

#if (EXPANSION && VERSION <= V1_1_0_11) || (!EXPANSION && VERSION > V1_1_0_11)
// (FITTED: these two stand here for the place of the initializers of <iostream>)
inline GplAgentRef *AgentArg(GplArgs &a, int i) { return (*a[i])->v22(); }
inline int Cells(const Rect_004ced30 &r) { return (r.right - r.left + 1) * (r.bottom - r.top + 1); }
#endif

// FUNCTION 0x005470e0
void FUN_005470e0(GplArgs &args)
{
    GplType **w = args[1];
    GplAgentRef *who = (*w)->v22();
    GplCoord *path;
    if (Val(args[2])->Type() == 7)
        path = Val(args[2])->v21();
    else
        path = 0;
    GplAgentRef *target;
    if (Arg(args, 2)->m_04 == 5)
    {
        GplType **p = args[2];
        target = (*p)->v22();
    }
    else
        target = 0;
    int flags = 0;
    if (args.size() > 3) {
        CYString *s = Val(args[3])->v11();
        if (FUN_005e9e30(*s, "add_waypoint") == 0)
            flags = 1;
        if (FUN_005e9e30(*s, "loop") == 0)
            flags |= 3;
        if (FUN_005e9e30(*s, "avoid_vehicles") == 0)
            flags |= 4;
        if (FUN_005e9e30(*s, "avoid_buildings") == 0)
            flags |= 8;
        if (FUN_005e9e30(*s, "avoid_everything") == 0)
            flags |= 0xc;
    }
    int a = args.size() > 4 ? *Val(args[4])->v9() : 0;
    int b = args.size() > 4 ? *Val(args[4])->v9() : 0;
    GplUnit_005c56d0 *u = who->FUN_005c50f0();
    if (target) {
        GplUnit_005c56d0 *t = target->FUN_005c50f0();
        u->V69(0, t, b, a, flags);
        return;
    }
    if (!path)
#if VERSION >= V1_0_0_26
        throw GplException("Invalid second parameter to $Move(); type %s", Val(args[2])->v2());
#else
        throw GplException("Invalid second parameter to $Move(); type %s", (const char *)Val(args[2])->v2());
#endif
    u->V68(0, Pair_423930(path->v14()->m_00, path->v14()->m_04), b, flags);
}

// FUNCTION 0x00547340
void FUN_00547340(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    if (u) {
        u->V67(0, 0);
        return;
    }
    throw GplException(-1, CYString(""), "StopMoving() tried to stop a non-existent game-object");
}

// FUNCTION 0x005473d0
void FUN_005473d0(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    if (u) {
#if VERSION > 8
        GplType *res = Arg(args, 0);
        Sub_006fa87c *s = gE_006fa87c->m_10;
        *res->v10() = FUN_0055ab10(s, u);
#else
        Sub_006fa87c *s = gE_006fa87c->m_10;
        GplType *res = Arg(args, 0);
        char c = FUN_0055ab10(s, u);
        *res->v10() = c;
#endif
        return;
    }
    throw GplException(-1, CYString(""), "IsMoving() tried to query a non-existent game object");
}

// FUNCTION 0x00547480
void FUN_00547480(GplArgs &args)
{
    GplType **p = args[1];
    GplAgentRef *a1 = (*p)->v22();
    GplType **q = args[2];
    GplAgentRef *a2 = (*q)->v22();
    GplUnit_005c56d0 *u1 = a1->FUN_005c50f0();
    GplUnit_005c56d0 *u2 = a2->FUN_005c50f0();
    if (u1 && u2) {
#if VERSION > 8
        *Arg(args, 0)->v10() = FUN_0054f910(u1, u2);
#else
        GplType *res = Arg(args, 0);
        char c = FUN_0054f910(u1, u2);
        *res->v10() = c;
#endif
        return;
    }
    throw GplException(-1, CYString(""), "IsAdjacent() tried to query a non-existent game object");
}

#if VERSION > 8
// The value is worked out before the place it goes to.
inline void SetBool(GplType *t, bool v) { *t->v10() = v; }
#endif
// FUNCTION 0x00547540
void FUN_00547540(GplArgs &args)
{
    *Arg(args, 0)->v9() = FUN_005c29d0()->FUN_005c2530(*Arg(args, 1)->v9());
}

#if VERSION > 8
unsigned long FUN_v1522_0055c240(const char *name);
class Class_0053a2b0;
Class_0053a2b0 *FUN_0053a540(const unsigned long &id);
// The id that a script's value stands for: a number is one itself, a text gives its check sum.
// FUNCTION v1522 0x005d0b50
unsigned FUN_v1522_005d0b50(GplType *v)
{
    if (v->Type() == 1)
        return v->v23();
    if (v->Type() == 3) {
        CYString name = v->v25();
        if (name.length() == 0)
            throw GplException("Empty string passed in as ID.");
        unsigned long id = FUN_v1522_0055c240(name);
        if (id == 0 || id == -1 || FUN_0053a540(id) != 0)
            throw GplException("ID %s string hashes to a reserved value, change the ID name.", (const char *)name);
        return id;
    }
    throw GplException("Invalid parameter type passed as ID");
}

// The board's size in cells.
// FUNCTION v1522 0x005d0c80
static void BoardCells(Cell2 *cells)
{
    Vec3f_005490d0 f;
    View_006fa87c *view = gE_006fa87c->Game()->m_80;
    f.m_00 = (float)view->m_30;
    f.m_04 = (float)view->m_34;
    Vec3i_005490d0 iv;
    iv.FUN_004c8800(&f);
    cells->m_00 = iv.m_00 >> 11;
    cells->m_04 = iv.m_04 >> 11;
}
#if VERSION > 8
inline Vec3f_005490d0::Vec3f_005490d0() { m_00 = m_04 = m_08 = 0; }
#endif

#endif
// FUNCTION 0x00547580
void FUN_00547580(GplArgs &args)
{
#if VERSION > 8
    GplType *kind = *args[1];
    int n = *(*args[2])->v9();
#else
    GplType **p1 = args[1];
    GplType **p2 = args[2];
    GplType *kind = *p1;
    int n = *(*p2)->v9();
#endif
    if (n % 2 == 0)
        n++;
    int x, y;
    if (kind->m_04 == 5) {
        GplUnit_005c56d0 *u = Val(args[1])->v22()->FUN_005c50f0();
        if (u) {
            Point2 p = u->FUN_0054bf40();
            x = FUN_005c29d0()->FUN_005c2530(n) - n / 2;
            y = FUN_005c29d0()->FUN_005c2530(n) - n / 2;
            x += p.m_00 + 8;
            y += p.m_04 + 8;
        } else
            throw GplException(-1, CYString((const char *)""), "RandomCoord() tried to access a non-existent game-object");
    } else if (kind->m_04 == 7) {
        GplCoord *c = kind->v21();
        int h = n / 2;
        x = FUN_005c29d0()->FUN_005c2530(n) - h;
        y = FUN_005c29d0()->FUN_005c2530(n) - h;
        x += c->v14()->m_00;
        y += c->v14()->m_04;
    } else
        throw GplException(-1, CYString((const char *)""), "RandomCoord() was given an incorrect type as the first argument");
    {
#if VERSION > 8
    Cell2 cells;
    BoardCells(&cells);
#define ix cells.m_00
#define iy cells.m_04
#else
    Vec3f_005490d0 f;
    View_006fa87c *view = gE_006fa87c->Game()->m_80;
    f.m_00 = (float)view->m_30;
    f.m_04 = (float)view->m_34;
    Vec3i_005490d0 iv;
    iv.FUN_004c8800(&f);
    int ix = iv.m_00 >> 11;
    int iy = iv.m_04 >> 11;
#endif
    if (x < 0x30)
        x = 0x60 - x;
    if (y < 0x30)
        y = 0x60 - y;
    int xmax = ix - 0x30;
    if (x >= xmax)
        x = xmax * 2 - x;
    int ymax = iy - 0x30;
    if (y >= ymax)
        y = ymax * 2 - y;
    }
    Val(args[0])->v6(&GplCoord(x > 0 ? x : 0, y > 0 ? y : 0));
}

#if VERSION < 9
// The board's size in cells.
inline void BoardCells(Cell2 *cells)
{
    Vec3f_005490d0 f;
    View_006fa87c *view = gE_006fa87c->Game()->m_80;
    f.m_00 = (float)view->m_30;
    f.m_04 = (float)view->m_34;
    Vec3i_005490d0 iv;
    iv.FUN_004c8800(&f);
    int x = iv.m_00 >> 11;
    cells->m_04 = iv.m_04 >> 11;
    cells->m_00 = x;
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#define Inset(r, n) ((r).top += (n), (r).left += (n), (r).right -= (n), (r).bottom -= (n))
#else
inline void Inset(Rect_004ced30 &r, int n)
{
    r.top += n;
    r.left += n;
    r.right -= n;
    r.bottom -= n;
}
#endif

// FUNCTION 0x005477e0
void FUN_005477e0(GplArgs &args)
{
#if VERSION > 8
    GplType *where = Val(args[1]);
    bool whole = false;
#else
    bool whole = false;
    GplType *where = Val(args[1]);
#endif
    int inner, outer;
    if (args.size() == 3) {
        outer = *Val(args[2])->v9();
        inner = 0;
    } else if (args.size() == 4) {
        inner = *Val(args[2])->v9();
        outer = *Val(args[3])->v9();
    }
    if (outer < 0)
        whole = true;
    inner /= 16;
    outer /= 16;
    Rect_004ced30 hole;
    Rect_004ced30 area;
    if (where->Type() == 5) {
        GplUnit_005c56d0 *u = Val(args[1])->v22()->FUN_005c50f0();
        if (u != 0) {
#if VERSION >= V1_0_0_26
            Point2 at = u->FUN_0054c6d0();
            int x = at.m_00;
            int y = at.m_04;
#else
            int x = u->m_54;
            int y = u->m_58;
#endif
            area.top = area.bottom = hole.top = hole.bottom = y;
            area.left = area.right = hole.left = hole.right = x;
        } else {
            throw GplException(-1, CYString(""), "RandomCoord() tried to access a non-existent game-object");
        }
    } else if (where->Type() == 7) {
        area.top = area.bottom = hole.top = hole.bottom = where->v14()->m_04 / 16;
        area.left = area.right = hole.left = hole.right = where->v14()->m_00 / 16;
    } else {
        throw GplException(-1, CYString(""), "RandomCoord() was given an incorrect type as the first argument");
    }
    Rect_004ced30 map;
    {
        Cell2 cells;
        BoardCells(&cells);
        map.left = 0;
        map.top = 0;
        map.bottom = cells.m_04 / 16;
        map.right = cells.m_00 / 16;
        Inset(map, 3);
    }
    if (!whole) {
        hole.top -= inner;
        hole.left -= inner;
        hole.right += inner;
        hole.bottom += inner;
        area.top -= outer;
        area.left -= outer;
        area.right += outer;
        area.bottom += outer;
    } else {
        area = map;
    }
    int x, y;
    if (FUN_004cedd0(&area, &map)) {
        Rect_004ced30 above;
        Rect_004ced30 below;
        FUN_004d2e70(&below, sizeof(below), 0);
        Rect_004ced30 after = below;
        Rect_004ced30 before = below;
        int n1 = 0;
        int n2 = 0;
        int n3 = 0;
        int total;
        if (FUN_004cedd0(&hole, &area)) {
            above.top = area.top;
            above.left = area.left;
            above.bottom = hole.top - 1;
            above.right = area.right;
            before.top = hole.top;
            before.left = area.left;
            before.bottom = hole.bottom;
            before.right = hole.left - 1;
            after.top = hole.top;
            after.left = hole.right + 1;
            after.bottom = hole.bottom;
            after.right = area.right;
            below.top = hole.bottom + 1;
            below.left = area.left;
            below.bottom = area.bottom;
            below.right = area.right;
            int outerCells = Cells(area);
            int holeCells = Cells(hole);
            total = outerCells - holeCells;
            n1 = Cells(above);
            n2 = Cells(before);
            n3 = Cells(after);
        } else {
            n1 = Cells(area);
            total = n1;
            above = area;
        }
        unsigned pick = FUN_005c29d0()->FUN_005c2530(total);
        if (pick < n1) {
            unsigned w = above.right - above.left + 1;
            y = pick / w + above.top;
            x = pick % w + above.left;
        } else if (pick < n1 + n2) {
            unsigned w = before.right - before.left + 1;
            pick -= n1;
            y = pick / w + before.top;
            x = pick % w + before.left;
        } else if (pick < n1 + n2 + n3) {
            pick -= n1 + n2;
            unsigned w = after.right - after.left + 1;
            y = pick / w + after.top;
            x = pick % w + after.left;
        } else {
            unsigned w = below.right - below.left + 1;
            pick -= n1 + n2 + n3;
            y = pick / w + below.top;
            x = pick % w + below.left;
        }
    } else {
        throw GplException("RandomCoord( %s, ...) : min/max radii did not describe a non-empty area within the board extents", (const char *)where->v3());
    }
    Val(args[0])->v6(&GplCoord(x << 4, y << 4));
}

// FUNCTION 0x00547d40
void FUN_00547d40(GplArgs &args)
{
    GplType **p = args[1];
    Class_005c56d0 *rec = FUN_005c29d0()->FUN_005c24e0((*p)->v11());
    int id;
    if (rec == 0)
        id = -1;
    else
        id = rec->FUN_005c5710();
    Arg(args, 0)->v6(&GplAgentRef(id));
}

// FUNCTION 0x00547dc0
void FUN_00547dc0(GplArgs &args)
{
    if ((g_00650f40 & 2) || (Arg(args, 1)->Type() == 1 && Val(args[1])->v23() == 0x38f)) {
        for (unsigned i = 1; i < args.size(); i++)
            Trace_005c7230("%s ", (const char *)Val(args[i])->v3());
#if VERSION > 8
        Trace_005c7230("\r\n");
#else
        Trace_005c7230("\n");
#endif
    }
}

// FUNCTION 0x00547e80
void FUN_00547e80(GplArgs &args)
{
    Val(args[0])->v6(&GplCoord(*Val(args[1])->v9(), *Val(args[2])->v9()));
}

// FUNCTION 0x00547ef0
void FUN_00547ef0(GplArgs &args)
{
    GplType **q = args[1];
    GplUnit_005c56d0 *u = (*q)->v22()->FUN_005c50f0();
    if (u) {
        Point2 p = u->FUN_0054bf40();
        Arg(args, 0)->v6(&GplCoord(p.m_00, p.m_04));
        return;
    }
    throw GplException(-1, CYString(""), "LocationOf() tried to query a non-existent game-object");
}

// FUNCTION 0x00547fa0
void FUN_00547fa0(GplArgs &args)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    GplUnit_005c56d0 *u1 = Arg(args, 1)->v22()->FUN_005c50f0();
    GplUnit_005c56d0 *u2 = Arg(args, 2)->v22()->FUN_005c50f0();
    if (u1 && u2)
        { GplType *t = Arg(args, 0); int v = ((Obj_00540ce0 *)u1)->FUN_v1522_004e01d0((Obj_00540ce0 *)u2) << 4; *t->v9() = v; }
    else
        throw GplException(-1, CYString(""), "DistanceBetween() tried to query a non-existent game-object");
#else
    if (Arg(args, 1)->Type() == 5) {
        if (Arg(args, 2)->Type() == 5) {
            GplUnit_005c56d0 *u1 = Arg(args, 1)->v22()->FUN_005c50f0();
            GplUnit_005c56d0 *u2 = Arg(args, 2)->v22()->FUN_005c50f0();
            if (u1 && u2)
                { GplType *t = Arg(args, 0); int v = ((Obj_00540ce0 *)u1)->FUN_v1522_004e01d0((Obj_00540ce0 *)u2) << 4; *t->v9() = v; }
            else
                throw GplException(-1, CYString(""), "DistanceBetween() tried to query a non-existent game-object");
        } else
            throw GplException("DistanceBetweenAgents() was passed a %s type instead of an agentRef as the second parameter", (const char *)Arg(args, 2)->v2());
    } else
        throw GplException("DistanceBetweenAgents() was passed a %s type instead of an agentRef as the first parameter", (const char *)Arg(args, 1)->v2());
#endif
#else
    GplType **a = args[1];
    GplUnit_005c56d0 *u1 = (*a)->v22()->FUN_005c50f0();
    GplType **b = args[2];
    GplUnit_005c56d0 *u2 = (*b)->v22()->FUN_005c50f0();
    if (u1 && u2) {
#if VERSION >= V1_0_0_26
        Point2 at2, at1;
        const Point2 *p2 = u2->FUN_0054c6d0(&at2);
        const Point2 *p1 = u1->FUN_0054c6d0(&at1);
        int d = FUN_004c89c0(u1->FUN_0054c4e0(*p1, u2, *p2), 0);
#else
        int p2[2];
        int p1[2];
        p2[0] = u2->m_54;
        p2[1] = u2->m_58;
        p1[0] = u1->m_54;
        p1[1] = u1->m_58;
        int d = FUN_004c89c0(u1->FUN_0054c4e0(p1, u2, p2), 0);
#endif
        *Arg(args, 0)->v9() = d << 4;
        return;
    }
    throw GplException(-1, CYString(""), "DistanceBetween() tried to query a non-existent game-object");
#endif
}

// FUNCTION 0x00548090
void FUN_00548090(GplArgs &args)
{
    GplCoord *p1 = Arg(args, 1)->v21();
    GplCoord *p2 = Arg(args, 2)->v21();
#if VERSION > 8
    int d = (p2->v14()->m_04 - p1->v14()->m_04) * (p2->v14()->m_04 - p1->v14()->m_04) + (p2->v14()->m_00 - p1->v14()->m_00) * (p2->v14()->m_00 - p1->v14()->m_00);
#else
    int a = p2->v14()->m_04;
    int b = p2->v14()->m_04;
    int c = p2->v14()->m_00;
    int e = p2->v14()->m_00;
    int d = (b - p1->v14()->m_04) * (a - p1->v14()->m_04) + (e - p1->v14()->m_00) * (c - p1->v14()->m_00);
#endif
    int r = (int)sqrt((double)d);
    *Arg(args, 0)->v9() = r;
}

// FUNCTION 0x00548150
void FUN_00548150(GplArgs &args)
{
#if VERSION > 8
    int n = Arg(args, 1)->v26().Get();
    *Arg(args, 0)->v13() = FUN_004c89c0(n, 10);
#else
#if VERSION > 7
    int r = FUN_004c89c0(Arg(args, 1)->v26().Get(), 10);
#else
    GplNum_005cf0c0 n;
    n = Arg(args, 1)->v26();
    int r = FUN_004c89c0(n.m_00, 10);
#endif
    *Arg(args, 0)->v13() = r;
#endif
}

inline GplType *&Slot(GplArgs &a, int i) { return *a[i]; }

// FUNCTION 0x00548190
void FUN_00548190(GplArgs &args)
{
#if VERSION > 8
    std::list<GplType *> *l = &((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)Arg(args, 1)->v12())->std();
#else
    GplType **p = args[1];
    std::list<GplType *> *l = &(*p)->v12()->std();
#endif
    std::list<GplType *>::iterator it = l->begin();
#if VERSION > 8
    int *idx = (int *)Val(args[2])->v9();
    int i = 1;
    if (*idx <= l->size() && *idx >= i) {
        while (i < *idx) {
            i++;
            ++it;
        }
#else
    int *idx = (int *)Val(args[2])->v9();
    if (*idx <= l->size() && *idx >= 1) {
        for (int i = 1; i < *idx; ++i)
            ++it;
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
        if (Val(args[0]) != 0) {
            int type = Arg2(args, 0)->Type();
            if (type != (*it)->Type()) {
                Class_005c24d0 *types = FUN_005c29d0();
                types->Factory()->FUN_005c8b60(Val(args[0]));
                const int &kind = (*it)->Type();
                types = FUN_005c29d0();
                GplType **slot = args[0];
                *slot = types->Factory()->FUN_v26_005e5f90(kind);
            } else {
                Val(args[0])->v4();
            }
        }
#else
        GplType **result = args[0];
        if (*result != 0) {
            if ((*result)->m_04 != (*it)->m_04) {
                FUN_005c29d0()->Factory()->FUN_005c8b60(*result);
                int type = (*it)->m_04;
                GplType **slot = args[0];
                *slot = FUN_005c9d10(type);
            } else {
                (*result)->v4();
            }
        }
#endif
#else
        if (Val(args[0]) != 0) {
            if (Val(args[0])->Type() != (*it)->m_04) {
                delete Val(args[0]);
                Slot(args, 0) = FUN_005c9d10((*it)->Type());
            } else {
                Val(args[0])->v4();
            }
        }
#endif
#if VERSION > 8
        GplType *res = Val(args[0]);
        res->v6(*it);
#else
        Val(args[0])->v6(*it);
#endif
        return;
    }
    throw GplException(-1, CYString(""), "ListMember() tried to access an element # beyond its size");
}

#if VERSION >= V1_0_0_26
// AT v26 0x00564a60 ?_Advance@std@@YAXAAViterator@?$list@PAVGplType@@V?$allocator@PAVGplType@@@std@@@1@IUbidirectional_iterator_tag@1@@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// Takes the member of a number (from 1 on) out of a list.
#if VERSION < 9
template <class T>
inline T *TakeMember(RWTPtrDlist<T> *l, unsigned n) { return l->removeAt(n - 1); }
#endif
#endif

// FUNCTION 0x00548290
void FUN_00548290(GplArgs &args)
{
#if VERSION > 8
    RWTValDlist<GplType *> *l = Arg(args, 1)->v12();
    std::list<GplType *>::iterator it = ((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)l)->std().begin();
    int *n = (int *)Arg(args, 2)->v9();
    if (*n >= 1 && *n <= l->entries()) {
        GplType *gone = l->removeAt(*n - 1);
        FUN_005c29d0()->Factory()->FUN_005c8b60(gone);
        return;
    }
    throw GplException(-1, CYString(""), "RemoveListMember( %s, %d ) specified an out-of-bounds index", (const char *)Arg(args, 1)->v3(), *n);
#else
    GplType **p = args[1];
    RWTPtrDlist<GplType> *l = (*p)->v12();
    GplType **q = args[2];
    unsigned *n = (unsigned *)(*q)->v9();
    if (!(1 <= (int)*n && *n <= l->entries())) {
        GplType **r = args[1];
        throw GplException(-1, CYString((const char *)""), "RemoveListMember( %s, %d ) specified an out-of-bounds index", (const char *)(*r)->v3(), *n);
    }
#if VERSION >= V1_0_0_26
    FUN_005c29d0()->Factory()->FUN_005c8b60(TakeMember(l, *n));
#else
    delete l->removeAt(*n - 1);
#endif
#endif
}

// FUNCTION 0x005483f0
void FUN_005483f0(GplArgs &args)
{
#if VERSION > 8
    GplType *l = Arg(args, 1);
#if VERSION > 8
    *Arg(args, 0)->v9() = l->v12()->entries();
#else
    GplType *res = Arg(args, 0);
    int n = l->v12()->entries();
    *res->v9() = n;
#endif
#else
    int n = Arg(args, 1)->v12()->entries();
    *Arg(args, 0)->v9() = n;
#endif
}

// FUNCTION 0x00548420
void FUN_00548420(GplArgs &args)
{
    GplType *t = *args[1];
    CYString empty((const char *)"");
    CYString *name = Val(args[2])->m_04 == 0 ? &empty : Val(args[2])->v11();
#if VERSION >= V1_0_0_26
    if (FUN_005c29d0()->FUN_v26_005de7c0(t->v11(), name) == 0)
#else
    if (FUN_005c29d0()->FUN_005c2440(t->v11(), name) == 0)
#endif
        throw GplException(-1, CYString((const char *)""), "CreateAgent() was not able to create agent of type %s", (const char *)*t->v11());
}

#if VERSION > 7
#define ARGS_005cf970(a) (a)
#else
#define ARGS_005cf970(a) &(a)
#endif

// FUNCTION 0x00548500
void FUN_00548500(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    int v = *Arg(args, 2)->v9();
    if (!f->FUN_005d2cf0()) {
        f->m_10.FUN_005cf970(ARGS_005cf970(args));
        f->m_10.FUN_005cfbd0(1);
        f->m_10.FUN_005cfbd0(1);
    }
    f->m_34.m_00 = v;
    f->m_34.m_08 = 2;
    f->m_34.m_04 = gG_006fa894;
}

// FUNCTION 0x00548570
void FUN_00548570(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    int v = *Arg(args, 2)->v9();
    if (!f->FUN_005d2cf0()) {
        f->m_10.FUN_005cf970(ARGS_005cf970(args));
        f->m_10.FUN_005cfbd0(1);
        f->m_10.FUN_005cfbd0(1);
    }
    f->m_34.m_00 = v;
    f->m_34.m_08 = 1;
    f->m_34.m_04 = gG_006fa894;
}

// FUNCTION 0x00548640
void FUN_00548640(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    int v = *Arg(args, 2)->v9();
    if (!f->FUN_005d2cf0()) {
        f->m_10.FUN_005cf970(ARGS_005cf970(args));
        f->m_10.FUN_005cfbd0(1);
        f->m_10.FUN_005cfbd0(1);
        f->m_34.m_00 = v;
        f->m_34.m_08 = 1;
        f->m_34.m_04 = gG_006fa894;
        return;
    }
    f->m_34.m_00 = v;
    f->m_34.m_04 = gG_006fa894;
}

// FUNCTION 0x005486c0
void FUN_005486c0(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    f->m_34.m_00 = *Arg(args, 2)->v9();
}

// FUNCTION 0x005486f0
void FUN_005486f0(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    f->m_34.m_0c = f->m_34.Fn_Due(gG_006fa894);
    f->m_34.m_08 |= 0x80;
}

// FUNCTION 0x00548730
void FUN_00548730(GplArgs &args)
{
#if VERSION > 8
    GplFunction *f = Arg(args, 1)->v20();
    int t = gG_006fa894 - f->m_34.m_00;
    f->m_34.m_08 &= ~0x80;
    t += f->m_34.m_0c;
    f->m_34.m_0c = 0;
    f->m_34.m_04 = t;
#else
    GplFunction *f = Arg(args, 1)->v20();
    int t = (f->m_34.m_0c - f->m_34.m_00) + gG_006fa894;
    f->m_34.m_0c = 0;
    f->m_34.m_04 = t;
    f->m_34.m_08 &= ~0x80;
#endif
}

// FUNCTION 0x00548770
void FUN_00548770(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
    f->m_34.m_08 = 0;
}

// FUNCTION 0x00548790
void FUN_00548790(GplArgs &args)
{
    Arg(args, 1)->v18()->FUN_005d35d0();
}


// FUNCTION 0x005487b0
void FUN_005487b0(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
#if VERSION > 8
#if VERSION > 8
    *Arg(args, 0)->v10() = !f->FUN_005d2e20();
#else
    GplType *res = Arg(args, 0);
    bool b = !f->FUN_005d2e20();
    *res->v10() = b;
#endif
#else
    GplType *res = Arg(args, 0);
    bool b = f->FUN_005d2e20();
    *res->v10() = b ? 0 : 1;
#endif
}

// FUNCTION 0x005487f0
void FUN_005487f0(GplArgs &args)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    if (u == 0)
        throw GplException("DeleteGamePiece() could not delete agent#%d: no associated unit", AgentArg(args, 1)->FUN_005c4a30());
    u->V29();
    FUN_00581640(u);
    AgentArg(args, 1)->v4();
#else
    if (Arg(args, 1)->m_04 == 5) {
        GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
        if (u == 0)
            throw GplException("DeleteGamePiece() could not delete agent#%d: no associated unit", AgentArg(args, 1)->FUN_005c4a30());
        u->V29();
        FUN_00581640(u);
        AgentArg(args, 1)->v4();
    } else {
        throw GplException("DeleteGamePiece() was passed a %s type instead of an agentRef", (const char *)Arg(args, 1)->v2());
    }
#endif
#else
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    if (u == 0)
        throw GplException("DeleteGamePiece() could not delete agent#%d: no associated unit", AgentArg(args, 1)->FUN_005c4a30());
    u->V29();
    FUN_00581640(u);
    AgentArg(args, 1)->v4();
#endif
}

#if VERSION >= V1_0_0_26
#if VERSION > 8
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#endif
// FUNCTION v26 0x00561d60
void FUN_v26_00561d60(GplArgs &args)
{
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    if (u == 0)
        throw GplException("DeleteAllEffectors() was given invalid agent#%d", AgentArg(args, 1)->FUN_005c4a30());
    FUN_00581640(u);
#if VERSION > 8
    _ReadWriteBarrier();                // the call is not the last thing the program does here (FITTED)
#endif
}
#endif

// FUNCTION 0x00548880
void FUN_00548880(GplArgs &args)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    FUN_005c4170()->FUN_005c7410((void *)((IdMap_004c1700 &)u->m_04).At(0x4541));
    u->V72(0x4541, 0);
#else
    if (Arg(args, 1)->m_04 == 5) {
        GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
        FUN_005c4170()->FUN_005c7410((void *)((IdMap_004c1700 &)u->m_04).At(0x4541));
        u->V72(0x4541, 0);
    } else {
        throw GplException("DeleteAgent() was passed a %s type instead of an agentRef", (const char *)Arg(args, 1)->v2());
    }
#endif
#else
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::container_type &m = u->m_04.std();
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m.find(0x4541);
    void *p = it != m.end() ? (void *)(*it).second : 0;
    FUN_005c4170()->FUN_005c7410(p);
    u->V72(0x4541, 0);
#endif
}

// FUNCTION 0x00548910
void FUN_00548910(GplArgs &args)
{
    Arg(args, 0)->v6(&GplAgentRef());
}

#if VERSION > 8
extern "C" char __cdecl FUN_005c70a0(int mask);
#endif
// FUNCTION 0x00548960
void FUN_00548960(GplArgs &args)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    GplType *a = Arg(args, 1);
    *Arg(args, 0)->v10() = a->v22()->FUN_005c49a0();
#else
    if (Arg(args, 1)->m_04 == 5) {
        GplType *a = Arg(args, 1);
        *Arg(args, 0)->v10() = a->v22()->FUN_005c49a0();
    } else {
        *Arg(args, 0)->v10() = 0;
        if (FUN_005c70a0(0x2000))
            throw GplException("IsValidGamePiece() was passed a %s type instead of an agentRef", (const char *)Arg(args, 1)->v2());
    }
#endif
#else
    GplType *a = Arg(args, 1);
#if VERSION > 8
    *Arg(args, 0)->v10() = a->v22()->FUN_005c49a0();
#else
    GplType *res = Arg(args, 0);
    char c = a->v22()->FUN_005c49a0();
    *res->v10() = c;
#endif
#endif
}

// FUNCTION 0x00548990
// FUNCTION v1522 0x005d0ad0
void FUN_00548990(GplArgs &)
{
}

// FUNCTION 0x005489a0
// FUNCTION v1522 0x005d0ae0
void FUN_005489a0(GplArgs &)
{
}


void FUN_00548f40(Class_005c56d0 *a1, const char *name, Class_005c56d0 *a3, const Point2 *pos);

// FUNCTION 0x005489b0
void FUN_005489b0(GplArgs &args)
{
#if VERSION > 8
    GplCoord *c1 = Arg(args, 1)->v21();
    GplCoord *c2 = Arg(args, 2)->v21();
    Str_005c83e0 *mode = Arg(args, 3)->v17();
    GplType *res = Arg(args, 4)->v16();
    GplType *who = Arg(args, 5);
    GplUnit_005c56d0 *rec = 0;
    int flags = 0x100;
    if (FUN_005e9e30(mode->FUN_005c83e0(), "check_buildings") == 0)
        flags = 0x100;
    else if (FUN_005e9e30(mode->FUN_005c83e0(), "check_static_units") == 0)
        flags = 0x200;
    else if (FUN_005e9e30(mode->FUN_005c83e0(), "check_enemy_units") == 0)
        flags = 0x400;
    else if (FUN_005e9e30(mode->FUN_005c83e0(), "check_all_units") == 0)
        flags = 0x400;
    if (who) {
        int id = who->v22()->FUN_005c4bc0();
        rec = gE_006fa87c->Game()->FUN_00540ce0(id);
        if (rec == 0)
            throw GplException(-1, CYString(""), "PathCost() referred to a non-existent game-object");
    }
    char ok;
#if VERSION > 8       // (the game through an inline call; FITTED: under the finished name of an equal copy)
    int cost = FUN_v26_00567ab0(&ok, (Sub_006fa87c *)((const GameDescData *)gE_006fa87c)->Name(), rec,
#else
    int cost = FUN_v26_00567ab0(&ok, gE_006fa87c->Game(), rec,
#endif
                            Pair_423930(c1->v14()->m_00, c1->v14()->m_04),
                            Pair_423930(c2->v14()->m_00, c2->v14()->m_04), flags);
    *Arg(args, 0)->v13() = cost << 10;
    *res->v10() = ok;
#else
    Str_005c83e0 *mode;
    GplCoord *c1;
    GplCoord *c2;
    GplType **p1 = args[1];
    c1 = (*p1)->v21();
    GplType **p2 = args[2];
    c2 = (*p2)->v21();
    GplType **p3 = args[3];
    mode = (*p3)->v17();
    GplType **p4 = args[4];
    GplType *res = (*p4)->v16();
    GplType *who = Val(args[5]);
    GplUnit_005c56d0 *rec = 0;
    int flags = 0x100;
    if (FUN_005e9e30(mode->FUN_005c83e0(), "check_buildings") == 0)
        flags = 0x100;
    else if (FUN_005e9e30(mode->FUN_005c83e0(), "check_static_units") == 0)
        flags = 0x200;
    else if (FUN_005e9e30(mode->FUN_005c83e0(), "check_enemy_units") == 0 || FUN_005e9e30(mode->FUN_005c83e0(), "check_all_units") == 0)
        flags = 0x400;
    if (who) {
        int id = who->v22()->FUN_005c4bc0();
        rec = gE_006fa87c->Game()->FUN_00540ce0(id);
        if (rec == 0)
            throw GplException(-1, CYString((const char *)""), "PathCost() referred to a non-existent game-object");
    }
    char ok;
#if VERSION >= V1_0_0_26
    int cost = FUN_v26_00567ab0(&ok, gE_006fa87c->FUN_0054b030(), rec,
#else
    int cost = FUN_0054fa10(&ok, gE_006fa87c->FUN_0054b030(), rec,
#endif
                            Pair_423930(c1->v14()->m_00, c1->v14()->m_04),
                            Pair_423930(c2->v14()->m_00, c2->v14()->m_04), flags);
    *Val(args[0])->v13() = cost << 10;
    *res->v10() = ok;
#endif
}

#if VERSION <= 8      // (written out where it is used in 2018: the program has no copies)
// A cell as a 16.16 map position, and that position in pixels.
inline Pair2 Fixed(const Pair2 &c)
{
    Pair2 r;
    r.m_00 = c.m_00 << 16;
    r.m_04 = c.m_04 << 16;
    return r;
}
inline Pair2 Pixels(const Pair2 &c)
{
    Pair2 r;
    r.m_00 = c.m_00 >> 11;
    r.m_04 = c.m_04 >> 11;
    return r;
}
#endif

// FUNCTION 0x00548bc0
void FUN_00548bc0(GplArgs &args)
{
#if VERSION > 8
    GplAgentRef *who = AgentArg(args, 1);
    GplCoord *out = Arg(args, 2)->v21();
    who->FUN_005c4bc0();
    GplUnit_005c56d0 *u = who->FUN_005c50f0();
    Vec3_00548bc0 pos = u->FUN_0054bd50();
    MapInfo_00548bc0 *mi = u->m_84->m_80;
    int cx = pos.m_00 >> 16;
    int cy = pos.m_04 >> 16;
    bool inside = 0 <= cx && cx < mi->m_38 - 1 && 0 <= cy && cy < mi->m_3c - 1;
    if (!inside)
        throw GplException(-1, CYString(""), "GetNearestHiddenCoord() called for off-map unit");
    Point2 at;
    at.m_00 = cx;
    at.m_04 = cy;
    Point2 rect;
    char ok = u->m_84->m_80->FUN_00552ec0(&rect, &at, u->m_70, FUN_005c29d0()->FUN_005c2530(0x20), 1);
    Pair2 r;
    r.m_00 = rect.m_00 << 16;
    r.m_04 = rect.m_04 << 16;
    Pair2 at16 = r;
    Pair2 q;
    q.m_00 = at16.m_00 >> 11;
    q.m_04 = at16.m_04 >> 11;
    Pair2 spot = q;
    if (ok) {
        Cell2 hi;
        BoardCells(&hi);
        if (spot.m_00 < 0x30)
            spot.m_00 = 0x30;
        if (spot.m_04 < 0x30)
            spot.m_04 = 0x30;
        if (spot.m_00 >= hi.m_00)
            spot.m_00 = hi.m_00 - 0x30;
        if (spot.m_04 >= hi.m_04)
            spot.m_04 = hi.m_04 - 0x30;
        *out = GplCoord(spot.m_00, spot.m_04);
        *Arg(args, 0)->v10() = 1;
        return;
    }
    *Arg(args, 0)->v10() = 0;
#else
    GplType **p1 = args[1];
    GplAgentRef *who = (*p1)->v22();
    GplType **p2 = args[2];
    GplCoord *out = (*p2)->v21();
    who->FUN_005c4bc0();
    GplUnit_005c56d0 *u = who->FUN_005c50f0();
    Vec3_00548bc0 pos = u->FUN_0054bd50();
    MapInfo_00548bc0 *mi = u->m_84->m_80;
    Cell2 tile;
    {
        mi->FUN_00421600(&tile, &pos);
        bool inside = 0 <= tile.m_00 && tile.m_00 < mi->m_38 - 1 && 0 <= tile.m_04 && tile.m_04 < mi->m_3c - 1;
        if (!inside)
            throw GplException(-1, CYString((const char *)""), "GetNearestHiddenCoord() called for off-map unit");
    }
    Point2 at;
    at.m_00 = pos.m_00 >> 16;
    at.m_04 = pos.m_04 >> 16;
    Pair2 rect;
    char ok = u->m_84->m_80->FUN_00552ec0((Point2 *)&rect, &at, u->m_70, FUN_005c29d0()->FUN_005c2530(0x20), 1);
    Pair2 spot = Pixels(Fixed(rect));
    if (ok) {
        BoardCells(&tile);
        Cell2 hi(tile);
        if (spot.m_00 < 0x30)
            spot.m_00 = 0x30;
        if (spot.m_04 < 0x30)
            spot.m_04 = 0x30;
        if (spot.m_00 >= hi.m_00)
            spot.m_00 = hi.m_00 - 0x30;
        if (spot.m_04 >= hi.m_04)
            spot.m_04 = hi.m_04 - 0x30;
        *out = GplCoord(spot.m_00, spot.m_04);
        *Val(args[0])->v10() = 1;
        return;
    }
    *Val(args[0])->v10() = 0;
#endif
}

// FUNCTION 0x00548e20
void FUN_00548e20(GplArgs &args)
{
    GplFunction *f = Arg(args, 1)->v20();
#if VERSION > 8
    *Arg(args, 0)->v10() = f->FUN_005d2cf0();
#else
    GplType *res = Arg(args, 0);
    char c = f->FUN_005d2cf0();
    *res->v10() = c;
#endif
}

// FUNCTION 0x00548e50
void FUN_00548e50(GplArgs &)
{
    g_00650f40 &= ~4;
}

// FUNCTION 0x00548e60
void FUN_00548e60(GplArgs &)
{
    g_00650f40 &= ~0x100;
}

// FUNCTION 0x00548e70
void FUN_00548e70(GplArgs &args)
{
#if VERSION > 8
    Class_005c56d0 *who = AgentArg(args, 1)->FUN_005c4a00();
    if (who) {
        const char **name = (const char **)Arg(args, 2)->v11();
        if (Arg2(args, 3)->Type() == 5) {
            Class_005c56d0 *tw = AgentArg(args, 3)->FUN_005c4a00();
            FUN_00548f40(who, *name, tw, 0);
        } else if (Arg2(args, 3)->Type() == 7) {
            GplType *c = Arg(args, 3);
            GplType *d = Arg(args, 3);
            Point2 pos;
            int y = c->v14()->m_04;
            pos.m_00 = d->v14()->m_00;
            pos.m_04 = y;
            FUN_00548f40(who, *name, 0, (const Point2 *)&pos);
        } else {
            throw GplException("PerformAction() parameter 2 (action type string) was wrong type");
        }
    }
#else
    Class_005c56d0 *who = Arg(args, 1)->v22()->FUN_005c4a00();
    const char **name = (const char **)Arg(args, 2)->v11();
    int tag = Arg(args, 3)->m_04;
    if (tag == 5) {
        Class_005c56d0 *tw = Arg(args, 3)->v22()->FUN_005c4a00();
        FUN_00548f40(who, *name, tw, 0);
        return;
    }
    if (tag == 7) {
        GplType **q = args[3];
        Point2 pos;
        int y = (*q)->v14()->m_04;
        pos.m_00 = (*q)->v14()->m_00;
        pos.m_04 = y;
        FUN_00548f40(who, *name, 0, (const Point2 *)&pos);
        return;
    }
    throw GplException("PerformAction() parameter 2 (action type string) was wrong type");
#endif
}

#if VERSION > 8
#define ACTION_ID(r) (r)->GetId()
#else
#define ACTION_ID(r) (r)->FUN_0042d5c0()
#endif
// FUNCTION 0x00548f40
#if VERSION > 8
static void FUN_00548f40(Class_005c56d0 *a1, const char *name, Class_005c56d0 *a3, const Point2 *pos)
{
#else
void FUN_00548f40(Class_005c56d0 *a1, const char *name, Class_005c56d0 *a3, const Point2 *pos)
{
#endif
    GplUnit_005c56d0 *u = a1->FUN_005c56d0();
#if VERSION > 8
#undef FUN_0053be00
#endif
    GameDescData *r = gG_006fa8a8->FUN_0053be00(name);
#if VERSION > 8
#define FUN_0053be00 FUN_v26_00555400
#endif
    if (r == 0)
        throw GplException("Couldn't perform action %s", name);
    if (a3 != 0) {
        GplUnit_005c56d0 *t = a3->FUN_005c56d0();
        if (u)
            u->V60(a1->FUN_005c5710(), ACTION_ID(r), t, Point2(), 0);
        else
            throw GplException("PerformAction() tried to operate on an agent that had no corresponding unit");
    } else {
        if (u)
            u->V60(a1->FUN_005c5710(), ACTION_ID(r), 0, *pos, 0);
        else
            throw GplException("PerformAction() tried to operate on an agent that had no corresponding unit");
    }
}

// FUNCTION 0x00549050
void FUN_00549050(GplArgs &args)
{
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    int v = *Arg(args, 2)->v9();
    FUN_00589e80(u, 0, v, 0);
}

// FUNCTION 0x00549090
void FUN_00549090(GplArgs &args)
{
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    int v = *Arg(args, 2)->v9();
    FUN_00589e80(u, 10, v, 0);
}

// FUNCTION 0x005490d0
void FUN_005490d0(GplArgs &args)
{
#if VERSION > 8
    Cell2 cells;
    BoardCells(&cells);
    Arg(args, 0)->v6(&GplCoord(cells.m_00, cells.m_04));
#else
    Vec3f_005490d0 f;
    View_006fa87c *view = gE_006fa87c->Game()->m_80;
    f.m_00 = (float)view->m_30;
    f.m_04 = (float)view->m_34;
    Vec3i_005490d0 iv;
    iv.FUN_004c8800(&f);
    int a = iv.m_00 >> 11;
    int b = iv.m_04 >> 11;
    Val(args[0])->v6(&GplCoord(a, b));
#endif
}

// FUNCTION 0x00549170
void FUN_00549170(GplArgs &args)
{
    GplCoord *c = Arg(args, 1)->v21();
    GplType *res = Arg(args, 0);
    *res->v9() = c->v14()->m_00;
}

// FUNCTION 0x005491b0
void FUN_005491b0(GplArgs &args)
{
    GplCoord *c = Arg(args, 1)->v21();
    GplType *res = Arg(args, 0);
    *res->v9() = c->v14()->m_04;
}

#if VERSION > 8
#define gHY_006fa9a8 gHY_v1522_007e42c0
#endif
// FUNCTION 0x005491f0
void FUN_005491f0(GplArgs &args)
{
#if VERSION > 8
    static int gHY_006fa9a8 = *Arg(args, 1)->v9();
    if (Arg2(args, 1)->Type() == 1) {
        if (gHY_006fa9a8-- <= 1)
            gV_006fe454 |= 2;
    } else if (Arg2(args, 1)->Type() == 3) {
        CYString *s = Arg(args, 1)->v11();
        if (s->compareTo("INT3", CYString::ignoreCase) == 0)
            __asm int 3;
    } else if (Arg2(args, 1)->Type() == 6) {
        if (*Arg(args, 1)->v10() == 1)
            gV_006fe454 |= 2;
    }
#else
    static int gHY_006fa9a8 = *Arg(args, 1)->v9();
    GplType *x = Arg(args, 1);
    int t = x->Type();
    if (t == 1) {
        if (gHY_006fa9a8-- <= 1)
            gV_006fe454 |= 2;
    } else if (t == 3) {
#if VERSION >= V1_0_0_26
        CYString *s = x->v11();
        if (s->compareTo("INT3", CYString::ignoreCase) == 0)
#else
        if (x->v11()->compareTo("INT3", CYString::ignoreCase) == 0)
#endif
            __asm int 3;
    } else if (t == 6) {
        if (*x->v10() == 1)
            gV_006fe454 |= 2;
    }
#endif
}

// FUNCTION 0x00549290
void FUN_00549290(GplArgs &args)
{
#if VERSION > 8
    if (args.size() >= 3) {
        Class_005c56d0 *who = AgentArg(args, 2)->FUN_005c4a00();
        if (who) {
            GplType *x = Arg(args, 1);
            *Arg(args, 0)->v10() = who->FUN_005c57f0(*x->v11());
        } else {
            *Arg(args, 0)->v10() = 0;
        }
    } else {
            throw GplException(-1, CYString(""), "HasAttribute() expected an agent and a string as parameters");
    }
#else
    GplAgentRef *a = AgentArg(args, 2);
    GplType *x = Arg(args, 1);
    GplType *res = Arg(args, 0);
    CYString *name = x->v11();
    char c = a->FUN_005c4a00()->FUN_005c57f0(*name);
    *res->v10() = c;
#endif
}

#if VERSION > 8
class GplString : public GplType {
public:
    GplString(const CYString &s);
    virtual ~GplString();
    CYString m_08;
};
int __cdecl FUN_005c3120(const GplString &name);

// AddAttribute() of the scripts: 2018 alone has it. Gives false if the agent had one of that name.
// FUNCTION v1522 0x005d3640
void FUN_v1522_005d3640(GplArgs &args)
{
    GplAgentRef *a = AgentArg(args, 1);
    CYString name(*Arg(args, 2)->v11());
    bool found = false;
    Class_005c56d0 *who = a->FUN_005c4a00();
    if (who) {
        found = who->FUN_005c57f0(name);
        if (!found) {
            GplString typeName(*Arg(args, 3)->v11());
            typeName.m_08.toUpper();
            int type = FUN_005c3120(typeName);
            if (type != 10 && type != 0) {
                GplType *value = FUN_005c9d10(type);
                if (args.size() > 4)
                    value->v6(*args[4]);
                who->FUN_005c5590(name, value);
            }
        } else if (args.size() > 4) {
            GplType *value = who->FUN_005c5790(name);
            if (value)
                value->v6(*args[4]);
        }
    }
    *Arg(args, 0)->v10() = !found;
}

// FUNCTION v1522 0x005d37e0
void FUN_v1522_005d37e0(GplArgs &args)
{
    GplAgentRef *a = AgentArg(args, 1);
    CYString name(*Arg(args, 2)->v11());
    Class_005c56d0 *who = a->FUN_005c4a00();
    if (who)
        who->Remove_v1522(name);
}

#endif
// FUNCTION 0x005492e0
void FUN_005492e0(GplArgs &args)
{
#if VERSION > 8
    int *n = (int *)Arg(args, 1)->v9();
    *Arg(args, 0)->v22() = GplAgentRef(*n);
#else
    GplType **p = args[1];
    *Arg(args, 0)->v22() = GplAgentRef(*(*p)->v9());
#endif
}

// FUNCTION 0x00549360
void FUN_00549360(GplArgs &args)
{
#if VERSION > 8
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    if (u != 0 && u->m_94.m_00 != 0) {
        Handle_0054d8a0 *m = &u->m_94;
        Groups_v1522::iterator h = ((Class_Mgr_0054d3e0 *)m)->Find_0054d8a0(0x65);
        if (h != ((Groups_v1522 *)m->m_00)->end() && GROUP(h)->Begin_v1522() != GROUP(h)->End_v1522()) {
            GplUnit_005c56d0 *x = (*GROUP(h)->Begin_v1522()).m_00;
            if (x) {
                *Arg(args, 0)->v22() = GplAgentRef(x->GetProp(0x4541));
                return;
            }
        }
    }
    *Arg(args, 0)->v22() = GplAgentRef(-1);
#else
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    if (u->m_94.m_00 != 0) {
        Holder_0054d8d0 **h = u->m_94.FUN_0054d8a0(0x65);
        if (h != u->m_94.m_00->m_08 && (*h)->Begin() != (*h)->End()) {
            GplUnit_005c56d0 *x = (*h)->Begin()->m_00;
            if (x) {
                *Arg(args, 0)->v22() = GplAgentRef(x->GetProp(0x4541));
                return;
            }
        }
    }
    *Arg(args, 0)->v22() = GplAgentRef(-1);
#endif
}

// FUNCTION 0x00549460
void FUN_00549460(GplArgs &)
{
}

// FUNCTION 0x00549470
void FUN_00549470(GplArgs &args)
{
    FUN_005c29d0()->FUN_005c2540(*Arg(args, 1)->v9());
}

// FUNCTION 0x005494a0
void FUN_005494a0(GplArgs &args)
{
#if VERSION > 8
    int duration;
    GplAgentRef *a = AgentArg(args, 1);
    CYString *name = Arg(args, 2)->v11();
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    int p = *Arg(args, 3)->v9();
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    int flags = 0;
    bool hasDuration = false;
    for (unsigned i = 4; i < args.size(); i++) {
        if ((**(args.begin() + i))->m_04 == 1) {
            duration = *Arg(args, i)->v9();
            hasDuration = true;
        } else if (Arg2(args, i)->Type() == 3) {
            if (FUN_005e9e30(*Arg(args, i)->v11(), "after") == 0)
                flags = 8;
            else if (FUN_005e9e30(*Arg(args, i)->v11(), "infinite") == 0)
                flags = 0x10;
        }
    }
    if (u) {
        if (r != 0) {
            if (hasDuration)
                u->V75(r->m_04, p, flags, 0, duration, 2, 0);
            else
                u->V74(r->m_04, p, flags, 0, 2, 0);
            return;
        }
        throw GplException("CreateEffector() could not make unit of type %s (could not find description) ", (const char *)*name);
    }
#else
    int duration;
    GplAgentRef *a = AgentArg(args, 1);
    CYString *name = Arg(args, 2)->v11();
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    int p = *Arg(args, 3)->v9();
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    int flags = 0;
    bool hasDuration = false;
    for (unsigned i = 4; i < args.size(); i++) {
        GplType *t = *args[i];
        if (t->m_04 == 1) {
            duration = *t->v9();
            hasDuration = true;
        } else if (t->m_04 == 3) {
            if (FUN_005e9e30(*t->v11(), "after") == 0)
                flags = 8;
            else if (FUN_005e9e30(*(*args[i])->v11(), "infinite") == 0)
                flags = 0x10;
        }
    }
    if (u) {
        if (r != 0) {
            if (hasDuration)
                u->V75(r->m_04, p, flags, 0, duration, 2, 0);
            else
                u->V74(r->m_04, p, flags, 0, 2, 0);
            return;
        }
        throw GplException("CreateEffector() could not make unit of type %s (could not find description) ", (const char *)*name);
    }
#endif
}

// FUNCTION 0x00549610
void FUN_00549610(GplArgs &args)
{
    GplAgentRef *a = AgentArg(args, 1);
    CYString *name = Arg(args, 2)->v11();
#if VERSION > 8
    GameDescData *r = gG_006fa8b4->FUN_v26_00555400(*name);
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    if (u && r)
        u->V76(r->m_04);
#else
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    a->FUN_005c50f0()->V76(r->m_04);
#endif
}

// FUNCTION 0x00549660
void FUN_00549660(GplArgs &args)
{
#if EXPANSION
    GplType **p1 = args[1];
    GplAgentRef *a = (*p1)->v22();
    GplType **p2 = args[2];
    CYString *name = (*p2)->v11();
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    if (r == 0)
        throw GplException("CheckEffector( %s ): couldn't find effector named %s",
                                (const char *)((ArgList_005d1300 &)args).FUN_005d1300(), (const char *)*name);
#if VERSION > 8
    int on;
    if (u) {
        int key = r->m_04;
        on = (unsigned char)u->V77(key);
    } else
        on = 0;
    *Arg(args, 0)->v10() = on;
#else
    int key = r->m_04;
    *Arg(args, 0)->v10() = u->V77(key);
#endif
#else
    GplAgentRef *a = AgentArg(args, 1);
    CYString *name = Arg(args, 2)->v11();
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    GplType *res = Arg(args, 0);
    int key = r->m_04;
    char c = u->V77(key);
    *res->v10() = c;
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00562c40
void FUN_v26_00562c40(GplArgs &args)
{
    GplType **p1 = args[1];
    GplAgentRef *a = (*p1)->v22();
    GplType **p2 = args[2];
    CYString *name = (*p2)->v11();
    GplType **p3 = args[3];
    int direction = (*p3)->v23();
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    GplUnit_005c56d0 *u = a->FUN_005c50f0();
    if (r == 0)
        throw GplException("SetEffectorDirection( %s ): couldn't find effector named %s",
                                (const char *)((ArgList_005d1300 &)args).FUN_005d1300(), (const char *)*name);
#if VERSION > 8
    if (u) {
        int key = r->m_04;
        GplUnit_005c56d0 *e = u->V79(key);
        if (e) {
            e->m_18->V20(0, direction);
            e->V49();
        }
    }
#else
    int key = r->m_04;
    GplUnit_005c56d0 *e = u->V79(key);
    if (e) {
        e->m_18->V20(0, direction);
        e->V49();
    }
#endif
}
#endif

// FUNCTION 0x005496c0
void FUN_005496c0(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    GplUnit_005c56d0 *w = u->FUN_00541eb0();
    if (w) {
#if VERSION > 8
        *Arg(args, 0)->v22() = GplAgentRef(((IdMap_004c1700 &)w->m_04).At(0x4541));
#else
        *Arg(args, 0)->v22() = GplAgentRef(w->GetProp(0x4541));
#endif
        return;
    }
    *Arg(args, 0)->v22() = GplAgentRef(-1);
}


// FUNCTION 0x005497d0
void FUN_005497d0(GplArgs &args)
{
    GplType **p1 = args[1];
    CYString *name = (*p1)->v11();
    GplType **p2 = args[2];
    GplAgentRef *who = (*p2)->v22();
    GplCoord *coord;
    if (Arg(args, 3)->Type() == 7)
    {
        GplType **q = args[3];
        coord = (*q)->v21();
    }
    else
        coord = 0;
    GplAgentRef *target;
    if (Arg(args, 3)->m_04 == 5)
    {
        GplType **q = args[3];
        target = (*q)->v22();
    }
    else
        target = 0;
    GameDescData *r = gG_006fa8b4->FUN_0053be00(*name);
    if (r) {
        GplUnit_005c56d0 *u = who->FUN_005c50f0();
        if (target) {
            u->V80(ACTION_ID(r), target->FUN_005c50f0(), Point2(0, 0));
        } else if (coord) {
            u->V80(ACTION_ID(r), 0, Point2(coord->v14()->m_00, coord->v14()->m_04));
        } else
            throw GplException(-1, CYString((const char *)""), "CreateMissile() has no valid target");
    } else
        throw GplException("CreateMissile() could not make unit of type %s (could not find description) ", (const char *)*name);
}

// FUNCTION 0x00549970
void FUN_00549970(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    if (u) {
#if VERSION > 8
        *Arg(args, 0)->v10() = FUN_00584550(u);
#else
        GplType *res = Arg(args, 0);
        char c = FUN_00584550(u);
        *res->v10() = c;
#endif
        return;
    }
    throw GplException(-1, CYString(""), "IsEnteringBuilding() tried to query a non-existent game object");
}

// FUNCTION 0x00549a10
void FUN_00549a10(GplArgs &args)
{
#if EXPANSION
#if VERSION > 8
    RWTValDlist<GplType *> *dst = (*args[0])->v12();
#else
    std::list<GplType *> &dst = (*args[0])->v12()->std();
#endif
    for (int i = 1; i < args.size(); i++) {
#if VERSION > 8
        std::list<GplType *> &a = ((RW_VBase<std::list<GplType *>, RWTValDlist<GplType *> > *)(*args[i])->v12())->std();
#else
        std::list<GplType *> &a = (*args[i])->v12()->std();
#endif
        for (std::list<GplType *>::iterator it = a.begin(); it != a.end(); ++it) {
            int type = (*it)->m_04;
            GplType *c = FUN_005c9d10(type);
            c->v6(*it);
#if VERSION > 8
            dst->append(c);
#else
            dst.push_back(c);
#endif
        }
    }
#else
    std::list<GplType *> &dst = (*args[0])->v12()->std();
    std::list<GplType *> &a = (*args[1])->v12()->std();
    std::list<GplType *> &b = (*args[2])->v12()->std();
    std::list<GplType *>::iterator it;
    for (it = a.begin(); it != a.end(); ++it) {
        int type = (*it)->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*it);
        dst.push_back(c);
    }
    for (it = b.begin(); it != b.end(); ++it) {
        int type = (*it)->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*it);
        dst.push_back(c);
    }
#endif
}

// FUNCTION 0x00549b20
void FUN_00549b20(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    Point2 pt;
#if VERSION > 8
    if (u && !FUN_0058ace0(u, &pt))
        pt = u->FUN_0054bf40();
    Arg(args, 0)->v6(&GplCoord(pt.m_00, pt.m_04));
#else
    if (!FUN_0058ace0(u, &pt))
        pt = u->FUN_0054bf40();
    Arg(args, 0)->v6(&GplCoord(pt.m_00, pt.m_04));
#endif
}

// FUNCTION 0x00549bc0
void FUN_00549bc0(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    if (u) {
#if VERSION > 8
        *Arg(args, 0)->v10() = 1 < FUN_0058ad20(u);
#else
        GplType *res = Arg(args, 0);
        int n = FUN_0058ad20(u);
        *res->v10() = 1 < n;
#endif
        return;
    }
    throw GplException(-1, CYString(""), "HasWayPoints() tried to query a non-existent game object");
}

// FUNCTION 0x00549c60
void FUN_00549c60(GplArgs &args)
{
    GplType **p = args[1];
    GplUnit_005c56d0 *u = (*p)->v22()->FUN_005c50f0();
    GplType **q = args[2];
    char on = *(*q)->v10();
    if (u) {
        if (on != 0) {
            u->m_64 &= ~0x400;
            return;
        }
        u->m_64 |= 0x400;
        return;
    }
    throw GplException(-1, CYString(""), "ShowMinimap() tried to change visibility of a non-existent game-object");
}

// FUNCTION 0x00549d20
void FUN_00549d20(GplArgs &args)
{
    int v = *Arg(args, 1)->v9();
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->v26_01_1(v, 0);
    FUN_004c7fd0()->V1(v);
#else
    if (FUN_004c7fd0()->V9())
        FUN_004c7fd0()->V1(v);
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x005633c0
void FUN_v26_005633c0(GplArgs &args)
{
    *Arg(args, 0)->v9() = FUN_004c7fd0()->v26_01_15();
}

// FUNCTION v26 0x005633f0
void FUN_v26_005633f0(GplArgs &args)
{
    FUN_004c7fd0()->v26_01_13(&Val(args[1])->v25());
}

#endif

#if VERSION > 8       // (stands here in 2018)
// FITTED: three small calls after the look-up below; with fewer of them it is taken inline a step further. Names made up.
inline Unit_0054ace0 *AsUnit(GplUnit_005c56d0 *u) { return (Unit_0054ace0 *)u; }
#if BUILD_OF_9 == 1
// (In the other two programs it stands in MessageDisplayController.cpp.)
struct Rect_00479bd0 { int l, t, r, b; };
// FUNCTION v1522 0x0046bb20
int Inflate_v1522(Rect_00479bd0 *r, int dx, int dy)
{
    r->t -= dy;
    r->l -= dx;
    r->r += dx;
    r->b += dy;
    return r->t < r->b && r->l < r->r;
}

#endif
// Three functions that nothing calls; whose they are: NOT KNOWN.
struct Small_v1522_005d0b30 {
    void f(bool on);
    void g(const int *in, int *out);
    char pad0[0x74];
    unsigned m;
};

// FUNCTION v1522 0x005d0b30
void Small_v1522_005d0b30::f(bool on)
{
    if (on)
        m &= ~0x400;
    else
        m |= 0x400;
}
#define Owner(g) ((Owner_0054ace0 *)(g)->m_10)

// FUNCTION 0x0054ace0
void FUN_0054ace0(GplArgs &args)
{
    CYString effect;
    float param = 0;
    GameDescData *kind;
    GplUnit_005c56d0 *u;
    if (Val(args[1])->Type() == 5) {
        u = AgentArg(args, 1)->FUN_005c50f0();
        if (args.size() == 3 || (args.size() == 4 && Arg(args, 3)->Type() == 2)) {
            if (u == 0)
                goto done;
            kind = g_006fac48->Rec(u->m_80->m_14->m_60);
            effect = Val(args[2])->v25();
            if (args.size() == 4)
                param = *Val(args[3])->v13() / 1024.0f;
        } else {
            kind = g_006fac48->FUN_v26_00555400(*Val(args[2])->v11());
            effect = Val(args[3])->v25();
            if (args.size() == 5)
                param = *Val(args[4])->v13() / 1024.0f;
        }
    } else {
        kind = g_006fac48->FUN_0053be00(*Val(args[1])->v11());
        effect = Val(args[2])->v25();
        u = 0;
        if (args.size() == 4) {
            int who = *Val(args[3])->v9();
            if (who != Owner(gE_006fa87c)->V9())
                goto done;
            param = 10000.0f;
        }
    }
    if (kind != 0) {
        GameDescData *r = g_006fac60->FUN_0053be00(effect);
        if (r != 0) {
            if (u != 0) {
                AsUnit(u)->V107(r->Id(), kind->Id(), param);
                float t = gF_006fa8bc->m_1c;
                bool own = IsOwn(u);
                if (own && (t == 10000.0f || t == 10001.0f))
                    gA_006fa9ac = u->m_60;
            } else {
                Effect_0054ace0 *e = gF_006fa8bc->V1(kind, r->Id(), 0, param, 0, 0);
                if (e != 0) {
                    e->V1(0, param, 0);
                    e->V3();
                }
            }
        }
    }
done:
    *Val(args[0])->v10() = 1;
}
#endif

// FUNCTION 0x00549d60
void FUN_00549d60(GplArgs &args)
{
#if VERSION > 8
    for (unsigned i = 1; i < args.size(); i++) {
        int type = (**(args.begin() + i))->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(**(args.begin() + i));
        (**(args.begin() + 0))->v12()->append(c);
    }
#else
    for (unsigned i = 1; i < args.size(); i++) {
        int type = (*args[i])->m_04;
        GplType *c = FUN_005c9d10(type);
        c->v6(*args[i]);
        Arg(args, 0)->v12()->std().push_back(c);
    }
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00563520
void FUN_v26_00563520(GplArgs &args)
{
    CYString *name = Val(args[1])->v11();
    Val(args[0])->v20()->v7(name);
}

// Gives a list of the agents in a building.
#if VERSION != V1_0_0_28 && VERSION <= V1_1_0_11     // (with the map itself the object holds two members of it that nothing in it refers to)
// A unit's properties by their codes, the finding not inlined.
class Props_v26_00423bb0 {
public:
    struct Node {
        Node *m_00, *m_04, *m_08;
        unsigned m_0c;
        int m_10;
    };
    struct Iter {
        Node *m_00;
    };
    Iter FUN_00423bb0(const unsigned &code);
    Iter FUN_00423a50();
    int Get(unsigned code)
    {
        Iter it = FUN_00423bb0(code);
        return it.m_00 != FUN_00423a50().m_00 ? it.m_00->m_10 : 0;
    }
};
#endif

// FUNCTION v26 0x00563550
void FUN_v26_00563550(GplArgs &args)
{
#if VERSION > 8
    RWTValDlist<GplType *> *list = Arg(args, 0)->v12();
    GplUnit_005c56d0 *u = AgentArg(args, 1)->FUN_005c50f0();
    if (u) {
        Holder_0054d8d0 *h = u->m_94.FUN_0054d8d0(2);
        if (h) {
            for (Items_v1522::iterator it = ITEMS_0054d8d0(h).begin(); it != ITEMS_0054d8d0(h).end(); ++it) {
                GplUnit_005c56d0 *x = (*it).m_00;
                if (x) {
                    GplType *c = FUN_005c9d10(5);
                    c->v6(&GplAgentRef(x->GetProp(0x4541)));
                    list->std().insert(list->std().end(), c);
                }
            }
        }
    }
#else
    GplType **result = args[0];
    RWTPtrDlist<GplType> *list = (*result)->v12();
    GplUnit_005c56d0 *u = Val(args[1])->v22()->FUN_005c50f0();
    Holder_0054d8d0 *h = u->m_94.FUN_0054d8d0(2);
    if (h) {
        for (Item_0054d8d0 *it = h->m_0c; it != h->m_10; ++it) {
            GplUnit_005c56d0 *x = it->m_00;
            GplType *c = FUN_005c9d10(5);
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
            c->v6(&GplAgentRef(((IdMap_004c1700 &)x->m_04).Get(0x4541)));
#else
            c->v6(&GplAgentRef(((Props_v26_00423bb0 &)x->m_04).Get(0x4541)));
#endif
            list->append(c);
        }
    }
#endif
}
#endif

#if VERSION > 8
#define m_08 Functions()
#endif
// FUNCTION 0x00549e20
void FUN_00549e20()
{
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Move"), FUN_005470e0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("StopMoving"), FUN_00547340, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("IsMoving"), FUN_005473d0, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("IsAdjacent"), FUN_00547480, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RandomNumber"), FUN_00547540, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RandomCoord"), FUN_005477e0, 7, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RetrieveAgent"), FUN_00547d40, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DebugOut"), FUN_00547dc0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("LocationOf"), FUN_00547ef0, 7, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("MakeCoord"), FUN_00547e80, 7, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DistanceBetweenAgents"), FUN_00547fa0, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DistanceBetweenCoords"), FUN_00548090, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ListMember"), FUN_00548190, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RemoveListMember"), FUN_00548290, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ListSize"), FUN_005483f0, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("CreateAgent"), FUN_00548420, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("NewThread"), FUN_00548500, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RunThread"), FUN_00548570, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RunThreadOnce"), FUN_00548640, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("SetThreadInterval"), FUN_005486c0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("SuspendThread"), FUN_005486f0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ResumeThread"), FUN_00548730, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("KillThread"), FUN_00548770, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ClearList"), FUN_00548790, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ValidFunction"), FUN_005487b0, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DeleteGamePiece"), FUN_005487f0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DeleteAgent"), FUN_00548880, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("NullAgent"), FUN_00548910, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("IsValidGamePiece"), FUN_00548960, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("LogOn"), FUN_00548990, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("LogOff"), FUN_005489a0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("PathCost"), FUN_005489b0, 2, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetNearestHiddenCoord"), FUN_00548bc0, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("IsRunning"), FUN_00548e20, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Halt"), FUN_00548e50, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("PerformAction"), FUN_00548e70, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("FadeIn"), FUN_00549050, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("FadeOut"), FUN_00549090, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetBoardExtents"), FUN_005490d0, 7, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetX"), FUN_00549170, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetY"), FUN_005491b0, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Breakpoint"), FUN_005491f0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("HasAttribute"), FUN_00549290, 6, 0, 0);
#if VERSION > 8
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("AddAttribute"), FUN_v1522_005d3640, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("RemoveAttribute"), FUN_v1522_005d37e0, 0, 0, 0);
#endif
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("AgentNumber"), FUN_005492e0, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Parent"), FUN_00549360, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("NullFunction"), FUN_00549460, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("NoDebugMessages"), FUN_00548e60, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("CreateEffector"), FUN_005494a0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DeleteEffector"), FUN_00549610, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("CheckEffector"), FUN_00549660, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetContainerAgent"), FUN_005496c0, 5, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("CreateMissile"), FUN_005497d0, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("IsEnteringBuilding"), FUN_00549970, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("AddLists"), FUN_00549a10, 4, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetNextWayPoint"), FUN_00549b20, 7, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("HasWayPoints"), FUN_00549bc0, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("ShowMinimap"), FUN_00549c60, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("PlaySound"), FUN_0054ace0, 6, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("PlayMusic"), FUN_00549d20, 0, 0, 0);
#if VERSION >= V1_0_0_26
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("LastMusicTrack"), FUN_v26_005633c0, 1, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("SetMusicStoppedCallback"), FUN_v26_005633f0, 0, 0, 0);
#endif
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Concatenate"), FUN_00549d60, 4, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("Sqrt"), FUN_00548150, 2, 0, 0);
#if VERSION >= V1_0_0_26
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("LookupFunction"), FUN_v26_00563520, 8, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("SetEffectorDirection"), FUN_v26_00562c40, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("DeleteAllEffectors"), FUN_v26_00561d60, 0, 0, 0);
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString("GetBuildingContents"), FUN_v26_00563550, 4, 0, 0);
#endif
    FUN_005c29d0()->m_08->FUN_005cb3b0(CYString(""), FUN_00549460, 0, 0, 0);
}
#if VERSION > 8
#undef m_08
#endif

#if VERSION < 9
// FITTED: three small calls after the look-up below; with fewer of them it is taken inline a step further. Names made up.
inline float Real(const int *v) { return *v / 1024.0f; }
inline Unit_0054ace0 *AsUnit(GplUnit_005c56d0 *u) { return (Unit_0054ace0 *)u; }
#if VERSION > 8       // (written out: the program has no copy of it)
#define Owner(g) ((Owner_0054ace0 *)(g)->m_10)
#else
template <class T> inline Owner_0054ace0 *Owner(T *g) { return (Owner_0054ace0 *)g->m_10; }
#endif

// FUNCTION 0x0054ace0
void FUN_0054ace0(GplArgs &args)
{
    CYString effect;
    float param = 0;
    GameDescData *kind;
    GplUnit_005c56d0 *u;
#if VERSION >= V1_0_0_26
    if (Val(args[1])->Type() == 5) {
#else
    if (Arg(args, 1)->Type() == 5) {
#endif
#if VERSION >= V1_0_0_26
        u = AgentArg(args, 1)->FUN_005c50f0();
#else
        GplType **p = args[1];
        u = (*p)->v22()->FUN_005c50f0();
#endif
#if VERSION > 8
        if (args.size() == 3 || (args.size() == 4 && Arg(args, 3)->Type() == 2)) {
            if (u == 0)
                goto done;
            kind = g_006fac48->Find_v1522(u->m_80->m_14->m_60);
#else
        if (args.size() == 3 || (args.size() == 4 && Arg(args, 3)->Type() == 2)) {
            Table_0053be00 *kinds = g_006fac48;
            Table_0053be00::RecIter it = kinds->LookRec(u->m_80->m_14->Key());
            kind = kinds->ValidRec(it) ? (*it).second : 0;
#endif
            effect = Val(args[2])->v25();
            if (args.size() == 4)
                param = Real(Val(args[3])->v13());
        } else {
#if VERSION >= V1_0_0_26
            kind = g_006fac48->FUN_v26_00555400(*Val(args[2])->v11());
#else
            kind = g_006fac48->FUN_0053be00(*Val(args[2])->v11());
#endif
            effect = Val(args[3])->v25();
            if (args.size() == 5)
                param = Real(Val(args[4])->v13());
        }
    } else {
        kind = g_006fac48->FUN_0053be00(*Val(args[1])->v11());
        effect = Val(args[2])->v25();
        u = 0;
        if (args.size() == 4) {
            int who = *Val(args[3])->v9();
            if (who != Owner(gE_006fa87c)->V9())
                goto done;
            param = 10000.0f;
        }
    }
    if (kind != 0) {
        GameDescData *r = g_006fac60->FUN_0053be00(effect);
        if (r != 0) {
            if (u != 0) {
                AsUnit(u)->V107(r->Id(), kind->Id(), param);
#if VERSION > 8
                float t = gF_006fa8bc->m_1c;
                bool own = IsOwn(u);
                if (own && (t == 10000.0f || t == 10001.0f))
                    gA_006fa9ac = u->Serial();
#else
                Note(u, (gF_006fa8bc->m_1c));
#endif
            } else {
                Effect_0054ace0 *e = gF_006fa8bc->V1(kind, r->Id(), 0, param, 0, 0);
                if (e != 0) {
                    e->V1(0, param, 0);
                    e->V3();
                }
            }
        }
    }
done:
    *Val(args[0])->v10() = 1;
}
#endif

// (These names stand here, not at the top, for the number of lines in front of the code: it decides the order in an older version.)
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0041e5e0 ??0Cell2@@QAE@ABU0@@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
// AT 0x00549040 ??0Point2@@QAE@XZ

// This file calls the copy at:
// AT v1522 0x0041a080 ??9?$_Vector_const_iterator@UItem_0054d8d0@@V?$allocator@UItem_0054d8d0@@@std@@@std@@QBE_NABV01@@Z

#if VERSION > 8
class Unit_00540ce0;
class Class_0045e5a0 {       // (a class of one number; the name is the finished one with this constructor)
public:
    Class_0045e5a0(Unit_00540ce0 *a);
    int v;
};

// The square root of a fixed point number.
// FUNCTION v1522 0x005d0dd0
Class_0045e5a0 FUN_v1522_005d0dd0(const Class_0045e5a0 &a)
{
    return Class_0045e5a0((Unit_00540ce0 *)FUN_004c89c0(a.v, 10));
}
inline Class_0045e5a0::Class_0045e5a0(Unit_00540ce0 *a) : v((int)a) {}

#endif
#if VERSION > 8
// (FITTED: the program has no free place for a copy of this one; made this way it leaves none)
template <> __declspec(dllimport) __forceinline std::bidirectional_iterator_tag std::_Iter_cat(const std::list<GplType *>::iterator &) { std::bidirectional_iterator_tag t; return t; }
#endif
