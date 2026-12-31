// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj370 of the link (config/1.0.0.4/sources.tsv): GSUnit (part).
// AT 0x004c86d0 ??0Vec3_00438ae0@@QAE@ABUPoint3@@@Z
#include "common/version.h"

#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/desctable.h"

class GSUnit;

// The object a unit points at (its type tag is the low half of m_08).
struct Link_00554340 {
    int m_00, m_04;
    unsigned m_08;
};

// Manager that runs a callback over the units (another object file).
class Mgr_00656d14 {
public:
    int FUN_004c6370(int (__cdecl *cb)(GSUnit *, int, int), int x, int y);
};
extern Mgr_00656d14 *g_00656d14;

struct Mask_00554300 {
    unsigned m_00, m_04;
};

class Owner_00554190 {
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
    
#if VERSION < V1_0_0_26
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual int V27(int a);
    virtual void V28();
    virtual void V29();
    virtual void V30();
#endif
    virtual unsigned V31(int a);
};
class Obj_00554190 {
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

// Sound classes (src/engine/GE_SoundManager.cpp).
struct Point3 {
    Point3() {}
    Point3(const Point3 &o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;
};
struct Vec3_00438ae0 {
    Vec3_00438ae0(const Point3 &p);
    int x, y, z;
};
struct Rec_00585010 {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    float Volume() const;
#endif
    char m_00[0x38];
    float m_38;
};
class Class_00585010 {
public:
    Rec_00585010 *FUN_00585010(int a);
};
class GameDescData {
public:
    virtual ~GameDescData();
    unsigned m_04;
    int m_08;
    int m_0c;
    int m_10;
    Class_00585010 *m_14;
};
class SoundList_006fac48 : public DescList<GameDescData> {
public:
    GameDescData *Find(unsigned id)
    {
        RecIter it = Look(id);
        if (!Valid(it))
            return 0;
        return (*it).second;
    }
};
extern SoundList_006fac48 *g_006fac48;
class Inner_0053ff60 {
public:
    char m_00[0x34];
#if VERSION >= V1_0_0_26
    char v26_34[8];
#endif
#if VERSION > 7
    int m_v1512_3c;
#endif
    int m_34;
};
class GE_Sound {
public:
    virtual ~GE_Sound();
    virtual bool V1(const Vec3_00438ae0 *pos, float volume, bool loop);
    virtual void V2();
    virtual void V3();
    void SetTag(int tag)
    {
        if (m_0c)
            m_0c->m_34 = tag;
    }
    GameDescData *m_04;
    int m_08;
    Inner_0053ff60 *m_0c;
};
class GE_SoundManager {
public:
    virtual ~GE_SoundManager();
    virtual GE_Sound *V1(GameDescData *desc, int id, const Vec3_00438ae0 *pos, float volume, bool loop, int tag);
    bool m_04;
#if VERSION > 8
    char m_08[0x24];
    float m_1c;
#else
    char m_08[0x14];
    float m_1c;
#endif
};
extern GE_SoundManager *gF_006fa8bc;
void __cdecl FUN_005470d0(int id);

struct Kind_00553fb0 {
#if VERSION > 8
    char m_00[0x7c];
    unsigned m_60;
#else
    char m_00[0x60];
    unsigned m_60;
#endif
};
struct Type_00553fb0 {
    char m_00[0x14];
    Kind_00553fb0 *m_14;
};

class GenUnit {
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
#if VERSION >= V1_0_0_26
    virtual void v26_17();
#endif
    virtual void V23();
    virtual void V24();
    virtual void V25();
#if VERSION < V1_0_0_26
    virtual void V26();
#endif
    virtual int V27(int a);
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
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's class of a unit lacks these 19)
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
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_6b_0();
    virtual void v26_6b_1();
    virtual void v26_6b_2();
    virtual void v26_6b_3();
#endif
    virtual bool FUN_00553fb0(int id, unsigned key, float volume);
#if VERSION > 8
    virtual char V108(unsigned a);
#else
    virtual char V108(int a);
#endif
    virtual void V109();
    virtual bool V110(unsigned a, unsigned b);
    int m_04, m_08;
    unsigned m_0c;
    char m_pad10[VERSION > 8 ? 0x18 : 0x8];
    Owner_00554190 *m_18;
    char m_pad1c[VERSION > 8 ? 4 : 0x14];       // 1.5.2.28-gog has m_30 where 1.5.1.2 has it, though the map in front grew by 10h
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_30[0xc];
#else
    char v26_30[8];
#endif
#endif
    Link_00554340 *m_30;
    int m_34;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char m_pad38[VERSION > 8 ? 0x2c : 0x1c];
#else
    char m_pad38[0x20];
#endif
#else
    char m_pad38[0x28];
#endif
    int m_60;
    char m_pad64[0xc];
    int m_70;
    char m_pad74[0xc];
    Type_00553fb0 *m_80;
    Obj_00554190 *m_84;
#if VERSION > 8 && PROGRAM_OF_9 == 2
    __declspec(dllimport) __forceinline Obj_00554190 *Level() const { return m_84; }       // (FITTED: the editor has no copy)
#else
    Obj_00554190 *Level() const { return m_84; }
#endif
    void FUN_00557d80();
    Point3 FUN_0054bd50();
    int LairId() const { return m_60; }
};

class IsoGenUnit : public GenUnit {
public:
};

class GSUnit : public IsoGenUnit {
public:
};

int __cdecl FUN_005542c0(GSUnit *u, int id);
int __cdecl FUN_00554340(GSUnit *u, int id, Mask_00554300 *m);

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df2a0 {
    int f();
    char pad0[0x40];
    int m;
};

#endif

#if VERSION <= 8
// FUNCTION 0x00553fb0
bool GenUnit::FUN_00553fb0(int id, unsigned key, float volume)
{
    if (key != 0 || (key = m_80->m_14->m_60) != 0) {
        GameDescData *desc = g_006fac48->Rec(key);
        if (desc) {
            FUN_00557d80();
            if (V27(Level()->V9()) <= 0) {
                float v;
                if (volume == 0.0) {
                    if (id == 0)
                        return false;
                    if (desc->m_14 == 0)
                        return false;
                    Rec_00585010 *r = desc->m_14->FUN_00585010(id);
                    if (r == 0)
                        return false;
                    v = r->m_38;
                } else
                    v = volume;
                if (v != 10000.0)
                    return false;
            }
            if ((id & 0xffff) != 0x5647 || !V110(0x5647, 0xffff)) {
                if (id == 0)
                    id = -1;
                Vec3_00438ae0 spot(FUN_0054bd50());
                bool own = m_70 == Level()->V9();
                GE_Sound *s = gF_006fa8bc->V1(desc, id, &spot, volume, own, m_60);
                if (s) {
                    s->V1(&spot, volume, own);
                    float mode = gF_006fa8bc->m_1c;
                    if (own) {
                        if (mode == 10000.0 || mode == 10001.0)
                            FUN_005470d0(LairId());
                    }
                    s->SetTag(LairId());
                    s->V3();
                    return true;
                }
            }
        }
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00554190
char GenUnit::V108(int a)
{
    char r = 0;
    if (a == 0) {
        unsigned c = m_18->V31(0);
        if (c >= 0x50 && c <= 0x59)
            a = c * 0x1000000 - 0x1fbdb2bf;
        else if (c >= 0xc0 && c <= 0xc9)
            a = c * 0x1000000 + 0x70414d41;
        else if (c >= 0xd0 && c <= 0xd9)
            a = c * 0x1000000 + 0x604e4d41;
        else if (c >= 0x40 && c <= 0x49)
            a = c * 0x1000000 - 0xfb6b2bf;
        else if (c >= 0x60 && c <= 0x69)
            a = c * 0x1000000 - 0x2fbbb2bf;
        if (a == 0) {
            V109();
            goto out;
        }
    }
    ((GSUnit *)this)->FUN_00557d80();
    if (V27(m_84->V9()) == 0) {
        V109();
        goto out;
    }
    if (V110(a, -1) == 0) {
        V109();
        if (FUN_00553fb0(a, 0, 0) != 0)
            r = 1;
    }
out:
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005542a0
void GenUnit::V109()
{
    g_00656d14->FUN_004c6370((int (__cdecl *)(GSUnit *, int, int))FUN_005542c0, m_60, 0);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005df310 {
    Small_v1522_005df310(int a, int b);
    int x, y;
};

#endif

#if VERSION <= 8
// FUNCTION 0x005542c0
int __cdecl FUN_005542c0(GSUnit *u, int id)
{
    if (u->m_34 == id && u->m_30 != 0 && (u->m_30->m_08 & 0xffff) == 0x4d41) {
#if VERSION > 7
        u->V24();
#else
        u->V23();
#endif
        u->m_0c |= 2;
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00554300
bool GenUnit::V110(unsigned a, unsigned b)
{
    Mask_00554300 m;
    m.m_00 = a;
    m.m_04 = b;
    return g_00656d14->FUN_004c6370((int (__cdecl *)(GSUnit *, int, int))FUN_00554340, m_60, (int)&m) != 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00554340
int __cdecl FUN_00554340(GSUnit *u, int id, Mask_00554300 *m)
{
    if (u->m_34 == id && u->m_30 != 0 && (u->m_30->m_08 & m->m_04) == m->m_00)
        return 1;
    return 0;
}
#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION v1522 0x005df2a0
int Small_v1522_005df2a0::f()
{
    return m;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a2690 {
    void Set(int v);
    char m_00[0x40];
    int m_40;
};
// FUNCTION v902 0x004a2690
void Part_v902_004a2690::Set(int v)
{
    m_40 = v;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a26a0 {
    int Get() const;
    char m_00[0x3c];
    int m_3c;
};
// FUNCTION v902 0x004a26a0
int Part_v902_004a26a0::Get() const
{
    return m_3c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a26b0 {
    void Mark();
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x004a26b0
void Part_v902_004a26b0::Mark()
{
    m_0c |= 2;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a26c0 {
    int Get() const;
    char m_00[0xc];
    int m_0c;
};
// FUNCTION v902 0x004a26c0
int Part_v902_004a26c0::Get() const
{
    return m_0c;
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_004a26d0 {
    int Get() const;
    char m_00[0x8];
    int m_08;
};
// FUNCTION v902 0x004a26d0
int Part_v902_004a26d0::Get() const
{
    return m_08;
}
#endif

// FUNCTION 0x005542c0
int __cdecl FUN_005542c0(GSUnit *u, int id)
{
    if (u->m_34 == id && u->m_30 != 0 && (u->m_30->m_08 & 0xffff) == 0x4d41) {
        u->V24();
        u->m_0c |= 2;
    }
    return 0;
}

// FUNCTION 0x005542a0
void GenUnit::V109()
{
    g_00656d14->FUN_004c6370((int (__cdecl *)(GSUnit *, int, int))FUN_005542c0, m_60, 0);
}

// FUNCTION v1522 0x005df310
Small_v1522_005df310::Small_v1522_005df310(int a, int b)
{
    x = a;
    y = b;
}

// FUNCTION 0x00554340
int __cdecl FUN_00554340(GSUnit *u, int id, Mask_00554300 *m)
{
    if (u->m_34 == id && u->m_30 != 0 && (u->m_30->m_08 & m->m_04) == m->m_00)
        return 1;
    return 0;
}

// FUNCTION 0x00554300
bool GenUnit::V110(unsigned a, unsigned b)
{
    Mask_00554300 m;
    m.m_00 = a;
    m.m_04 = b;
    return g_00656d14->FUN_004c6370((int (__cdecl *)(GSUnit *, int, int))FUN_00554340, m_60, (int)&m) != 0;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2

inline float Rec_00585010::Volume() const
{
    return m_38;
}
#endif

// FUNCTION 0x00554190
char GenUnit::V108(unsigned a)
{
    char r = 0;
    if (a == 0) {
        unsigned c = m_18->V31(a);
        if (c >= 0x50 && c <= 0x59)
            a = ((c - 0x50) << 24) + 0x30424d41;
        else if (c >= 0xc0 && c <= 0xc9)
            a = ((c - 0xc0) << 24) + 0x30414d41;
        else if (c >= 0xd0 && c <= 0xd9)
            a = ((c - 0xd0) << 24) + 0x304e4d41;
        else if (c >= 0x40 && c <= 0x49)
            a = ((c - 0x40) << 24) + 0x30494d41;
        else if (c >= 0x60 && c <= 0x69)
            a = ((c - 0x60) << 24) + 0x30444d41;
        if (a == 0) {
            V109();
            goto out;
        }
    }
    ((GSUnit *)this)->FUN_00557d80();
    if (V27(m_84->V9()) == 0) {
        V109();
        goto out;
    }
    if (V110(a, -1) == 0) {
        V109();
        if (FUN_00553fb0(a, 0, 0.0f) != 0)
            r = 1;
    }
out:
    return r;
}

// FUNCTION 0x00553fb0
bool GenUnit::FUN_00553fb0(int id, unsigned key, float volume)
{
    if (key != 0 || (key = m_80->m_14->m_60) != 0) {
        GameDescData *desc = g_006fac48->Rec(key);
        if (desc) {
            FUN_00557d80();
            if (V27(Level()->V9()) <= 0) {
                float v;
                if (volume == 0.0) {
                    if (id == 0)
                        return false;
                    if (desc->m_14 == 0)
                        return false;
                    Rec_00585010 *r = desc->m_14->FUN_00585010(id);
                    if (r == 0)
                        return false;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    v = r->m_38;
#else
                    v = r->Volume();
#endif
                } else
                    v = volume;
                if (v != 10000.0)
                    return false;
            }
            if ((id & 0xffff) != 0x5647u || !V110(id & 0xffff, 0xffff)) {
                if (id == 0)
                    id = -1;
                Vec3_00438ae0 spot(FUN_0054bd50());
                bool own = m_70 == Level()->V9();
                GE_Sound *s = gF_006fa8bc->V1(desc, id, &spot, volume, own, m_60);
                if (s) {
                    s->V1(&spot, volume, own);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                    float mode = gF_006fa8bc->m_1c;
                    if (own) {
                        if (mode == 10000.0 || mode == 10001.0)
                            FUN_005470d0(m_60);
                    }
#endif
                {
                    int tag = m_60;
                    if (s->m_0c)
                        s->m_0c->m_34 = tag;
                }
                    s->V3();
                    return true;
                }
            }
        }
    }
    return false;
}
#endif
