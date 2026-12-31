// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// Object obj374 of the link (config/1.0.0.4/sources.tsv).

// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/desctable.h"
#if VERSION > 8
#include "common/proptable.h"
#endif

class GenUnit;

// A cell of the map and a place in the world.
struct Point2 {
    Point2() {}
    Point2(const Point2 &o);
    int x, y;
};
struct Point3 {
    Point3 &operator-=(const Point3 &o)
    {
        x -= o.x;
        y -= o.y;
        z -= o.z;
        return *this;
    }
    Point3 &operator=(const Point3 &o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    int x, y, z;
};

// The data a unit description points to.
#if VERSION >= V1_0_0_26
// The name of a GPL function to call for a unit.
class Class_0054e9d0 {
public:
    bool HasName() const { return m_00 != 0 && *m_00 != 0; }
    bool FUN_0054eb20(GenUnit *u);
    char *m_00;
    int m_04, m_08, m_0c;
};
#endif
struct Data_005560f0 {
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0x90 : 0x74];
    Class_0054e9d0 m_74;
    int m_ac;
#else
    char m_00[0x8c];
    bool HasScript() const { return m_8c[0] != 0; }
    char m_8c[0x20];
    int m_ac;
#endif
    int m_b0;
};

// A unit's description (the record of the description table).
class GameDescData {
public:
#if VERSION > 8
    int Kind() const { return m_08; }
#else
    int GetKind() const { return m_08; }
#endif
    char m_00[8];
    int m_08;
    char m_0c[8];
    Data_005560f0 *m_14;
};

// The table of unit descriptions: a map from the id to the record.
typedef DescTable<GameDescData> Table_0053be00;
extern Table_0053be00 *gG_006fa8b4;

// What V9 of a unit's part m_18 gives.
class Frame_005560f0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
#if VERSION >= V1_0_0_26
    virtual void v26_08_0();
    virtual void v26_08_1();
    virtual void v26_08_2();
    virtual void v26_08_3();
    virtual void v26_08_4();
    virtual void v26_08_5();
    virtual void v26_08_6();
    virtual void v26_08_7();
    virtual void v26_08_8();
    virtual void v26_08_9();
#endif
    virtual int v8();
    int m_04;
#if VERSION >= V1_0_0_26
    char v26_08[0x18];
    short m_08;
#else
    int m_08;
#endif
};

// The owner of a unit's picture.
struct Owner_005560f0 {
    char m_00[0x188];
    int m_188;
};

// A unit's picture (member m_18).
class Picture_005560f0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); 
#if VERSION < V1_0_0_26
    virtual void v7(); virtual void v8();
#endif

#if VERSION > 8
#define HAS_PROP(u, code) ((u)->m_04.Get(code) != 0)
#endif

    virtual Frame_005560f0 *v9(int a, int b);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); 
#if VERSION < V1_0_0_26
    virtual void v22(); virtual void v23(); virtual void v24();
#endif
    virtual void v25(int a, int b);
    char m_04[0x10];
    Owner_005560f0 *m_14;
};

// The world a unit is in (member m_84).
class World_005564e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual GenUnit *v25(int a, int id, int b, int c, Point2 cell, int owner, int flags);
    GenUnit *FUN_00540ce0(int id);
};

class Class_0058f130 {
public:
    virtual void v0();
#if VERSION > 8
    virtual void v1522_1();
#endif
    virtual bool v1();
};
Class_0058f130 *__cdecl FUN_0058f130();
void __cdecl FUN_0058c170(GenUnit *u, int a, int b);
void __cdecl FUN_0058bf50(GenUnit *u);
void __cdecl FUN_0058c140(GenUnit *u, int a, int b);
void __cdecl FUN_0058bfe0(GenUnit *u, int a, int b);
#if VERSION >= V1_0_0_26
#include "common/orderstack.h"
typedef void *OrderArg;
#else
typedef int OrderArg;
void __cdecl FUN_00554af0(GenUnit *u, int a, int b);
#endif

// A call of one of the game's scripts by name.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ab0(GenUnit *u);
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[15];
#else
    int m_00[11];
#endif
};

// The unit's list of things at +0x94 (its functions are in other objects).
class Class_0054dc50_Obj;
class Class_0054d3e0 {
public:
    GenUnit *FUN_0054dc50(int a, int b);
    void FUN_0054d960(GenUnit *a, GenUnit *b, int kind);
    bool FUN_0054dd00(int key, int type, RWTValOrderedVector<unsigned long> *out);
    char m_00[0x20];
};

bool __cdecl FUN_0054ba40(GenUnit *u, unsigned int a2, unsigned int a3, int p4, int p5, int p6, int p7, int p8, int p9, int p10, int p11);

// A unit's numbers by code.
#if VERSION > 8
typedef IdMap_004c1700 PropertyMap;
#else
typedef RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > PropertyMap;
#endif

class GenUnit {
public:
    Class_0054d3e0 &Mgr() { return m_94; }
    virtual ~GenUnit();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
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
    virtual void V26(int on);
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual bool V31(int a);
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
    virtual void V48(int a1 = 0);
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual Point3 V52(int kind, int a, int b);
    virtual void V53();
    virtual bool V54(int dist, Point3 *out);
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
    virtual void FUN_005560f0(int dist, const Point3 *at);
    virtual GenUnit *V74(int a, int b, int c, int d, int e, int f);
    virtual GenUnit *V75(int a, int b, int c, int d, int e, int f, int g);
    virtual void FUN_005564e0(int key);
    virtual bool V77(int a);
    virtual void FUN_00556650();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V79(int a);
#else
    virtual void V79(int a);
#endif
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
    virtual int V95(int a, int b);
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
#if VERSION > 8
    virtual void V107(int tag, int a, float b);
#else
    virtual void V107(int tag, int a, int b);
#endif
    virtual void V108(int a);
    virtual void V109();
    virtual void V110();
    virtual void V111();
    virtual void V112();
    virtual void V113();
    virtual void V114();
    virtual void V115();
    virtual void V116();
#if VERSION <= 8
    bool HasProp(unsigned long code)
    {
        PropertyMap &m = m_04;
        PropertyMap::iterator it = m.std().find(code);
        return it != m.std().end() && (*it).second != 0;
    }
#endif
    int Order() const { return m_8c; }
    PropertyMap m_04;
    char m_14[4];
    Picture_005560f0 *m_18;
    char m_1c[0x40];
    int m_5c;
    char m_60[4];
    unsigned int m_64;
    char m_68[0x18];
    GameDescData *m_80;
    World_005564e0 *m_84;
    char m_88[4];
    int m_8c;
    char m_90[4];
    Class_0054d3e0 m_94;
    Picture_005560f0 *Picture() const { return m_18; }
#if VERSION > 8
    int OnMap() const { return !(m_64 >> 1 & 1); }
#else
    int OnMap() const { return (~m_64 >> 1) & 1; }
#endif
    GenUnit *FUN_00541eb0();
    void FUN_0054c260(const Point3 *p);
    Point3 FUN_0054bd50();
    Point2 FUN_0054bf40();
};

#if VERSION > 8
// (LIKELY the names; nothing calls it)
struct UnitNumber_v1522 {
    void Set(int n);
    char m_00[0x188];
    int m_188;
};

#endif

#if VERSION <= 8
// FUNCTION 0x005560f0
void GenUnit::FUN_005560f0(int dist, const Point3 *at)
{
    GenUnit *u = FUN_00541eb0();
    if (at != 0) {
        FUN_0054c260(at);
        return;
    }
    Point3 pos;
    int range = dist;
    if (m_80->m_08 == 4) {
        if (range == 0)
            range = m_80->m_14->m_b0;
        if (range == 0)
            range = 1;
        if (!u->V54(range, &pos)) {
            if (u->V31(0))
                pos = u->V52(0xd0, 1, 1);
            else
                pos = u->V52(8, 1, 1);
        }
    } else if (m_80->m_08 == 5) {
        Owner_005560f0 *owner = m_18->m_14;
        if (range == 0)
            range = m_80->m_14->m_ac;
        if (owner != 0)
            owner->m_188 = range;
        if (range == 0)
            range = 1;
        Frame_005560f0 *frame = u->m_18->v9(0, 0);
        if (frame != 0) {
            if (frame->v8() == 0) {
                if (!u->V54(range, &pos)) {
                    if (u->V31(0))
                        pos = u->V52(0xd0, 1, 1);
                    else
                        pos = u->V52(8, 1, 1);
                }
            } else
#if VERSION >= V1_0_0_26
                pos = u->FUN_0054bd50();
        } else
            pos = u->FUN_0054bd50();
#else
                u->FUN_0054bd50();
        } else
            u->FUN_0054bd50();
#endif
    } else
        pos = u->V52(8, 1, 1);
    pos -= u->FUN_0054bd50();
    pos.y++;
    FUN_0054c260(&pos);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005562c0
GenUnit *GenUnit::V74(int a, int b, int c, int d, int e, int f)
{
    GameDescData *rec = gG_006fa8b4->Rec(a);
    if (rec != 0) {
#if VERSION > 8
        if (rec->Kind() != 5) {
#else
        if (rec->GetKind() != 5) {
#endif
            GenUnit *u = m_94.FUN_0054dc50(a, 1);
            if (u != 0 && u->V95(1, 9) != 0) {
                FUN_0058c170(u, b, c);
                return u;
            }
        }
        int flags = 0;
        if (e == 1 || (e == 2 && FUN_0058f130()->v1()))
            flags = 0x40;
        GenUnit *u = m_84->v25(1, a, 0, 0, FUN_0054bf40(), V7(), flags);
        if (u != 0) {
#if VERSION > 8
            m_94.FUN_0054d960(u, this, 1);
#else
            Mgr().FUN_0054d960(u, this, 1);
#endif
            u->V26(OnMap());
            int anim = Picture()->v9(0, 0)->m_08;
            u->Picture()->v25(0, anim);
            u->FUN_005560f0(d, (const Point3 *)f);
            u->V107(0x30424545, 0, 0);
            if (b == -1 || b > 0 || (c & 0x10))
                FUN_0058bf50(u);
            if (!(c & 0x10) && b != -1)
                FUN_0058c140(u, b, c);
            u->V108(0);
#if EXPANSION
            u->V6();
#endif
        }
        return u;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00556480
GenUnit *GenUnit::V75(int a, int b, int c, int d, int e, int f, int g)
{
    GenUnit *u = V74(a, b, c, d, f, g);
#if VERSION >= V1_0_0_26
    if (u != 0) {
        FUN_0054ba40(u, 1000, -1, 1, 0, 0, 1, e, 0, 0, 0);
        u->V48(1);
    }
#else
    if (u != 0)
        FUN_0054ba40(u, 1000, -1, 1, 0, 0, 1, e, 0, 0, 0);
#endif
    return u;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005564e0
void GenUnit::FUN_005564e0(int key)
{
    RWTValOrderedVector<unsigned long> ids;
    if (m_94.FUN_0054dd00(key, 1, &ids)) {
        World_005564e0 *world = m_84;
        int i = ids.entries();
        while (i--) {
            GenUnit *u = world->FUN_00540ce0(ids[i]);
            if (u != 0) {
                int from = u->Order();
                int to = u->V95(1, 9);
                if (from != 0 && to != 0)
#if VERSION >= V1_0_0_26
                    ((OrderStackView *)from)->Finish((void *)to);
#else
                    FUN_00554af0(u, from, (OrderArg)to);
#endif
                else
                    FUN_0058bfe0(u, 0, 1);
            }
        }
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00556650
void GenUnit::FUN_00556650()
{
    if (!(m_64 & 0x800)) {
        m_64 |= 0x800;
#if VERSION >= V1_0_0_26
        Class_0054e9d0 *call = &m_80->m_14->m_74;
        GenUnit *u = FUN_00541eb0();
#if VERSION > 8
        if (u != 0 && HAS_PROP(u, 0x4541) && call->HasName()) {
#else
        if (u != 0 && u->HasProp(0x4541) && call->HasName()) {
#endif
            if (m_5c == 4)
                call->FUN_0054eb20(this);
            else
                call->FUN_0054eb20(u);
        }
#else
        Data_005560f0 *data = m_80->m_14;
        GenUnit *u = FUN_00541eb0();
#if VERSION > 8
        if (u != 0 && HAS_PROP(u, 0x4541) && data->HasScript()) {
#else
        if (u != 0 && u->HasProp(0x4541) && data->HasScript()) {
#endif
            Class_005c7a30 event(data->m_8c);
            if (m_5c == 4)
                event.FUN_005c7ab0(this);
            else
                event.FUN_005c7ab0(u);
            event.FUN_005c7ce0();
        }
#endif
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00556750
bool GenUnit::V77(int a)
{
    return m_94.FUN_0054dc50(a, 1) ? true : false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00556770
void GenUnit::V79(int a)
{
    m_94.FUN_0054dc50(a, 1);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dd920 {
    struct D { char p[0x20]; short m; };
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc();
    virtual void p10(); virtual void p14(); virtual void p18();
    virtual D *V1c(int, int);
    int f(int a);
};

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dd950 {
    int f(int i);
    char pad0[0x98];
    int m[1];
};

#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005dd940 {
    int f();
    char pad0[0x3c];
    int m;
};

#endif

#if VERSION > 8
// (nothing calls it)
class GE_OrderProcessor;
GE_OrderProcessor *FUN_v26_0059e490();
struct Orders_v1522_005dde80 {
    virtual void p0(); virtual void p4(); virtual void p8(); virtual void pc(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c(); virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c(); virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c(); virtual void p50();
    virtual void V(int, int, int, int, int);
};
#endif

#if VERSION > 8   // (the order of 2018)
#if PROGRAM_OF_9 == 2     // (the editor has them without contents, in the order of 2000)
// FUNCTION 0x005560f0
void GenUnit::FUN_005560f0(int dist, const Point3 *at)
{
}

// FUNCTION 0x005562c0
GenUnit *GenUnit::V74(int a, int b, int c, int d, int e, int f)
{
    return 0;
}

// FUNCTION 0x00556480
GenUnit *GenUnit::V75(int a, int b, int c, int d, int e, int f, int g)
{
    return 0;
}

// FUNCTION 0x005564e0
void GenUnit::FUN_005564e0(int key)
{
}

// FUNCTION 0x00556650
void GenUnit::FUN_00556650()
{
}

// FUNCTION 0x00556750
bool GenUnit::V77(int a)
{
    return false;
}

// FUNCTION 0x00556770
int GenUnit::V79(int a)
{
    return 0;
}
#else
// FUNCTION v1522 0x005dd8a0
void UnitNumber_v1522::Set(int n)
{
    m_188 = n;
}

// FUNCTION 0x00556480
GenUnit *GenUnit::V75(int a, int b, int c, int d, int e, int f, int g)
{
    GenUnit *u = V74(a, b, c, d, f, g);
    if (u != 0) {
        FUN_0054ba40(u, 1000, -1, 1, 0, 0, 1, e, 0, 0, 0);
        u->V48(1);
    }
    return u;
}

// FUNCTION v1522 0x005dd920
int Small_v1522_005dd920::f(int a)
{
    return V1c(a, 0)->m;
}

// FUNCTION v1522 0x005dd940
int Small_v1522_005dd940::f()
{
    return m;
}

// FUNCTION v1522 0x005dd950
int Small_v1522_005dd950::f(int i)
{
    return m[i];
}

// FUNCTION 0x005560f0
void GenUnit::FUN_005560f0(int dist, const Point3 *at)
{
    GenUnit *u = FUN_00541eb0();
    if (at != 0) {
        FUN_0054c260(at);
        return;
    }
    Point3 pos;
    int range = dist;
    if (m_80->m_08 == 4) {
        if (range == 0)
            range = m_80->m_14->m_b0;
        if (range == 0)
            range = 1;
        if (!u->V54(range, &pos)) {
            if (u->V31(0))
                pos = u->V52(0xd0, 1, 1);
            else
                pos = u->V52(8, 1, 1);
        }
    } else if (m_80->m_08 == 5) {
        Owner_005560f0 *owner = m_18->m_14;
        if (range == 0)
            range = m_80->m_14->m_ac;
        if (owner != 0)
            owner->m_188 = range;
        if (range == 0)
            range = 1;
        Frame_005560f0 *frame = u->m_18->v9(0, 0);
        if (frame != 0) {
            if (frame->v8() == 0) {
                if (!u->V54(range, &pos)) {
                    if (u->V31(0))
                        pos = u->V52(0xd0, 1, 1);
                    else
                        pos = u->V52(8, 1, 1);
                }
            } else
                pos = u->FUN_0054bd50();
        } else
            pos = u->FUN_0054bd50();
    } else
        pos = u->V52(8, 1, 1);
    pos -= u->FUN_0054bd50();
    pos.y++;
    FUN_0054c260(&pos);
}

// FUNCTION 0x00556750
bool GenUnit::V77(int a)
{
    return m_94.FUN_0054dc50(a, 1) ? true : false;
}

// FUNCTION 0x00556770
void GenUnit::V79(int a)
{
    m_94.FUN_0054dc50(a, 1);
}

// FUNCTION 0x00556650
void GenUnit::FUN_00556650()
{
    if (!(m_64 & 0x800)) {
        m_64 |= 0x800;
        Class_0054e9d0 *call = &m_80->m_14->m_74;
        GenUnit *u = FUN_00541eb0();
        if (u != 0 && HAS_PROP(u, 0x4541) && call->HasName()) {
            if (m_5c == 4)
                call->FUN_0054eb20(this);
            else
                call->FUN_0054eb20(u);
        }
    }
}

// FUNCTION 0x005562c0
GenUnit *GenUnit::V74(int a, int b, int c, int d, int e, int f)
{
    GameDescData *rec = gG_006fa8b4->Rec(a);
    if (rec != 0) {
        if (rec->Kind() != 5) {
            GenUnit *u = m_94.FUN_0054dc50(a, 1);
            if (u != 0 && u->V95(1, 9) != 0) {
                FUN_0058c170(u, b, c);
                return u;
            }
        }
        int flags = 0;
        if (e == 1 || (e == 2 && FUN_0058f130()->v1()))
            flags = 0x40;
        GenUnit *u = m_84->v25(1, a, 0, 0, FUN_0054bf40(), V7(), flags);
        if (u != 0) {
#if VERSION > 8
            m_94.FUN_0054d960(u, this, 1);
#else
            Mgr().FUN_0054d960(u, this, 1);
#endif
            u->V26(OnMap());
            Picture_005560f0 *pic = u->Picture();
            int anim = Picture()->v9(0, 0)->m_08;
            pic->v25(0, anim);
            u->FUN_005560f0(d, (const Point3 *)f);
            u->V107(0x30424545, 0, 0);
            if (b == -1 || b > 0 || (c & 0x10))
                FUN_0058bf50(u);
            if (!(c & 0x10) && b != -1)
                FUN_0058c140(u, b, c);
            u->V108(0);
            u->V6();
        }
        return u;
    }
    return 0;
}

// FUNCTION 0x005564e0
void GenUnit::FUN_005564e0(int key)
{
    RWTValOrderedVector<unsigned long> ids;
    if (m_94.FUN_0054dd00(key, 1, &ids)) {
        World_005564e0 *world = m_84;
        int i = ids.entries();
        while (i--) {
            GenUnit *u = world->FUN_00540ce0(ids[i]);
            if (u != 0) {
#if VERSION > 8      // (the call leaves a copy that the program does not have)
                int from = u->m_8c;
#else
                int from = u->Order();
#endif
                int to = u->V95(1, 9);
                if (from != 0 && to != 0)
                    ((OrderStackView *)from)->Finish((void *)to);
                else
                    FUN_0058bfe0(u, 0, 1);
            }
        }
    }
}

// FUNCTION v1522 0x005dde80
void FUN_v1522_005dde80(int, int b, int c, int d, int e)
{
    if (0)                                      // FITTED for the order of the functions: this one stands behind it
        ((GenUnit *)0)->GenUnit::FUN_005564e0(0);
    ((Orders_v1522_005dde80 *)FUN_v26_0059e490())->V(b, c, d, 0, e);
}
#endif
#endif
