// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv).
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/debugcheck_v902.h"
#endif
#include <vector>
#if VERSION > 8
#include <map>
#include "rw/tvmap.h"
#include "cglib/CYString.h"
#include "common/desctable.h"
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A palette effect in one word: the kind in the low byte, its strength above it.
class Effect_0042c1e0 {
public:
    Effect_0042c1e0() : m_00(0xff) {}
    void SetKind(char kind) { *(char *)&m_00 = kind; }
    struct Parts { unsigned kind : 8, level : 16, rest : 8; };
    void SetLevel_v902(unsigned n) { ((Parts *)&m_00)->level = n; }
    unsigned m_00;
};

#endif
// The object a unit points at (virtual slot 0x7c gives an id).
// The pictures of a unit, by number.
class Class_004cc970 {
public:
    int FUN_004cca40(unsigned int key);
};
class Class_0042beb0_Target {
public:
    virtual void V0();
    virtual void V4();
    virtual void V8();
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
    
#if VERSION < V1_0_0_26
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void V74();
    virtual void V78();
#endif
    virtual int V7c(int a);
    virtual void V80();
    virtual void V84();
    virtual void V88();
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
    Class_004cc970 *Pics() const { return m_0c; }
#if VERSION >= V1_0_0_26
    char m_04[4];
#else
    char m_04[8];
#endif
    Class_004cc970 *m_0c;
};

// A unit-like object (a GSUnit-derived class): only what is used here.
class Class_0042c1b0;

// The units kept for a key: a range of 8-byte items.
struct Item_0054d8d0 {
    Class_0042c1b0 *m_00;
    int m_04;
};
class Holder_0054d8d0 {
public:
    int Count() const { return m_08.size(); }
    int m_00;
    int m_04;
    std::vector<Item_0054d8d0> m_08;
};
struct Entry_0054d8a0 {
    int m_00;
    int m_04;
    Holder_0054d8d0 **m_08;
};
#if VERSION > 8
// The units kept for a unit, by a key.
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Items_v902 : std::vector<Item_0054d8d0> {
    int Count() const { return size(); }
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
class Class_0054c790 {
public:
    int Count() const { return m_08.Count(); }
    int m_00;
    int m_04;
    Items_v902 m_08;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
class Class_0054c790 {
public:
    int Count() const { return m_08.size(); }
    int m_00;
    int m_04;
    std::vector<Item_0054d8d0> m_08;
#endif
};
typedef std::vector<Class_0054c790 *> List_0054c790;
class Class_Mgr_0054d3e0 {
public:
    List_0054c790::iterator Find_0054d8a0(int key);
    List_0054c790::iterator End();         // (defined in BuildingRec_v1522.h)
    List_0054c790 *m_00;
};
#endif
class Handle_0054d8a0 {
public:
    Holder_0054d8d0 **FUN_0054d8a0(int key);
    bool Has(int key)
    {
        Holder_0054d8d0 **p = FUN_0054d8a0(key);
        return p != m_00->m_08 && (*p)->Count() > 0;
    }
    Entry_0054d8a0 *m_00;
};

// The kinds of unit, by their tags.
struct Data_0042c0a0 {
    char m_00[0x10];
    unsigned m_10;
    char m_14[0xc];
    int m_20;
};
struct Type_0042c0a0 {
    char m_00[0x18];
    Data_0042c0a0 *m_18;
};
class Map_004290e0 {
public:
    struct Node {
        Node *m_00, *m_04, *m_08;
        unsigned m_0c;
        Type_0042c0a0 *m_10;
    };
    struct Iter {
        Node *m_00;
    };
    Iter FUN_004290e0(const unsigned int &key);
    Type_0042c0a0 *Get(const unsigned int &key)
    {
        Iter it = FUN_004290e0(key);
        if (it.m_00 != m_04)
            return it.m_00->m_10;
        return 0;
    }
    int m_00;
    Node *m_04;
};
class Class_006fa8b4 {
public:
    Type_0042c0a0 *Find(unsigned int key)
    {
        Map_004290e0::Iter it = m_08.FUN_004290e0(key);
        return it.m_00 != m_08.m_04 ? it.m_00->m_10 : 0;
    }
    char m_pad[8];
    Map_004290e0 m_08;
};
#if VERSION > 8
class GameDescData {
public:
    char m_00[0x18];
    Data_0042c0a0 *m_18;
};
extern DescTable<GameDescData> *gG_006fa8b4;
#else
extern Class_006fa8b4 *gG_006fa8b4;
#endif
#if VERSION <= 8
inline Type_0042c0a0 *TypeOf_(unsigned kind) { return gG_006fa8b4->Find(kind); }
#endif


#if VERSION <= 8 || PROGRAM_OF_9 != 2
// A palette effect in one word: the kind in the low byte, its strength above it.
class Effect_0042c1e0 {
public:
#if VERSION <= 8
    Effect_0042c1e0(unsigned v) : m_00(v) {}
#endif
    int Level() const
    {
        int n = 0;
        if ((m_00 & 0xff) == 5)
            n = (m_00 >> 8) & 0xffff;
        return n;
    }
#if VERSION >= V1_0_0_26
    void GetLevel(int &n) const
    {
        if ((m_00 & 0xff) == 5)
            n = (m_00 >> 8) & 0xffff;
    }
#endif
    void SetLevel(int n) { m_00 = (n & 0xffff) << 8 | m_00 & 0xff000005 | 5; }
    unsigned m_00;
};

#endif
// The level's units by number.
class Level_00540ce0 {
public:
    Class_0042c1b0 *FUN_00540ce0(int id);
};

// A unit-like object (a GSUnit-derived class): only what is used here.
class GSUnit {
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14();
    virtual void V18(); virtual void V1c(); virtual void V20(); virtual void V24(); virtual void V28(); virtual void V2c();
    virtual void V30(); virtual void V34(); virtual void V38(); virtual void V3c(); virtual void V40(); virtual void V44();
    virtual void V48(); virtual void V4c(); virtual void V50(Effect_0042c1e0 *e); virtual void V54(Effect_0042c1e0 *e); virtual void V58(); virtual void V5c();
    virtual void V60(); virtual void V64(); virtual void V68(); virtual void V6c(); virtual void V70(); virtual void V74();
    virtual void V78(); virtual char V7c(int a); virtual void V80(); virtual void V84(); virtual void V88(); 
#if VERSION >= V1_0_0_26
    virtual void v26_23();
#endif
    virtual void V8c();
    virtual void V90(); virtual void V94(); virtual void V98(); virtual void V9c(); virtual void Va0(); virtual void Va4();
    virtual void Va8(); virtual void Vac(); virtual void Vb0(); virtual void Vb4(); virtual void Vb8(); virtual void Vbc();
    virtual void Vc0(); virtual void Vc4(); virtual void Vc8(); virtual void Vcc(); virtual void Vd0(); virtual void Vd4();
    virtual void Vd8(); virtual void Vdc(); virtual void Ve0(); virtual void Ve4(); virtual void Ve8(); virtual void Vec();
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual void Vf0(); virtual void FUN_0042c1b0(int) {} virtual void Vf8(); virtual void Vfc(); virtual void V100(); virtual void V104();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void Vf0(); virtual void FUN_0042c1b0(int a); virtual void Vf8(); virtual void Vfc(); virtual void V100(); virtual void V104();
#endif
    virtual void V108(); virtual void V10c(); virtual void V110(); virtual void V114(); virtual void V118(); virtual void V11c();
    virtual void V120(); virtual void V124(); virtual void V128(); virtual void V12c(); virtual void V130(); virtual void V134();
    virtual void V138(); virtual void V13c(); virtual void V140(); virtual void V144(); virtual void V148(); virtual void V14c();
    virtual void V150(); virtual void V154(); virtual void V158(); virtual void V15c(); virtual void V160(); virtual void V164();
    virtual void V168(); virtual void V16c(); virtual void V170(); virtual void V174(); virtual void V178(); virtual int V17c(int a, int b);
    virtual void V180(); 
#if VERSION >= V1_0_0_26
    virtual void v26_61();
#endif
    virtual void V184(); virtual void V188(); virtual void V18c(); virtual void V190(); virtual void V194();
    virtual void V198(); 
#if VERSION >= V1_0_0_26
    virtual void v26_67_0();
    virtual void v26_67_1();
#endif
    virtual void V19c(); virtual void V1a0(); virtual void V1a4(); virtual void V1a8(); virtual void V1ac();
    virtual void V1b0(int a);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Class_0042beb0_Target *m_18;
    char m_1c[0x64];
    Type_0042c0a0 *m_80;
    Level_00540ce0 *m_84;
    char m_88[0xc];
#if VERSION > 8
    Class_Mgr_0054d3e0 m_94;
#else
    Handle_0054d8a0 m_94;
#endif
};

class Class_0042c1b0 : public GSUnit {
public:
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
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
    virtual void V50(Effect_0042c1e0 *e);
    virtual void V54(Effect_0042c1e0 *e);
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
    virtual void V80();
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
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual void Vf0();
    
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void Vf0();
    virtual void Vf4();
    virtual void Vf8();
    virtual void Vfc();
    virtual void V100();
    virtual void V104();
#endif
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
    virtual int V17c(int a, int b);
    virtual void V180();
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
    virtual void V1b0(int a);
    void FUN_005417c0(int a);
    int FUN_00541860(int tag, int n);
    void FUN_0042c1e0(Class_0042c1b0 *owner, int n, int i);
    void FUN_0042c260();
};

void __cdecl FUN_0042bf00(Class_0042c1b0 *u, char force);
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
int __cdecl FUN_0042c0a0(Class_0042c1b0 *u, int first);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
static int FUN_0042c0a0(Class_0042c1b0 *u, int first);
#endif
#else
int __cdecl FUN_0042c0a0(Class_0042c1b0 *u, int first);
#endif
void __cdecl FUN_0054b870(Class_0042c1b0 *u, int a, int b, int c, int d, int e);

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042beb0
char __cdecl FUN_0042beb0(Class_0042c1b0 *u, int id)
{
    if (u->V17c(1, 5) != 0 && u->m_18->V7c(0) == id)
        return 0;
    FUN_0054b870(u, id, 0, 0, 0, 0);
    return 1;
}

#endif
// Shows the picture that fits the unit's points and state.
// FUNCTION 0x0042bf00
void __cdecl FUN_0042bf00(Class_0042c1b0 *u, char force)
{
#if VERSION > 8
    if (u->m_18->m_0c == 0)
        return;
#endif
    int repaired = u->FUN_00541860(0x2425041, 0);
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (!force && u->V17c(2, 0xb) != 0)
        return;
#endif
    int most = u->FUN_00541860(0x1555041, 1);
    int points = u->FUN_00541860(0x555041, 0);
    bool whole = points >= most;
#if EXPANSION
    bool started = false;
#endif
    int picture;
    if (points <= 0) {
        picture = 0xe0;
    } else {
        if (repaired == 0 && !whole) {
            picture = FUN_0042c0a0(u, 0x50);
        } else {
            int level = u->FUN_00541860(0x5425041, 0);
#if EXPANSION
            if (u->FUN_00541860(0x535341, 0))
                started = true;
#endif
            if (!whole && level == 0) {
                picture = FUN_0042c0a0(u, 0x60);
            } else {
                bool busy = false;
#if VERSION > 8
                if (u->m_94.m_00) {
                    List_0054c790::iterator p = u->m_94.Find_0054d8a0(2);
                    if (p != u->m_94.End() && (*p)->Count() > 0)
                        busy = true;
                    else
                        busy = false;
                }
#else
                if (u->m_94.m_00)
                    busy = u->m_94.Has(2);
#endif
                switch (u->FUN_00541860(0xb425041, 0)) {
                case 1:
                    busy = false;
                    break;
                case 2:
                    busy = true;
                    break;
                }
                Class_0042beb0_Target *view = u->m_18;
#if VERSION > 8
                int n = 0;
                if (level == 1)
                    n = 1;
                else if (level == 2)
                    n = 2;
                else if (level == 4)
                    n = 3;
                else if (level == 3)
                    n = 4;
                if (!busy && view->m_0c->FUN_004cca40(0xd0) != 0 && !started)
                    picture = n + 0xd0;
                else
                    picture = n + 0xc0;
#else
                picture = 0;
                if (level == 1)
                    picture = 1;
                else if (level == 2)
                    picture = 2;
                else if (level == 4)
                    picture = 3;
                else if (level == 3)
                    picture = 4;
#if EXPANSION
                if (!busy && view->m_0c->FUN_004cca40(0xd0) != 0 && !started)
#else
                if (!busy && view->m_0c->FUN_004cca40(0xd0) != 0)
#endif
                    picture += 0xd0;
                else
                    picture += 0xc0;
#endif
            }
        }
        if (picture == 0)
            return;
    }
#if VERSION > 8 && PROGRAM_OF_9 == 2
    if (0) { u->GSUnit::FUN_0042c1b0(0); Effect_0042c1e0().SetKind(5); }      // (the editor shows no picture; FITTED: the two copies)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    FUN_0042beb0(u, picture);
#else
    if (u->V17c(1, 5) == 0 || u->m_18->V7c(0) != picture)
        FUN_0054b870(u, picture, 0, 0, 0, 0);
#endif
    u->V1b0(0);
#endif
}

// The picture of a series of up to ten that fits the unit's points.
// FUNCTION 0x0042c0a0
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
int __cdecl FUN_0042c0a0(Class_0042c1b0 *u, int first)
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
static int FUN_0042c0a0(Class_0042c1b0 *u, int first)
#endif
#else
int __cdecl FUN_0042c0a0(Class_0042c1b0 *u, int first)
#endif
{
    int most = u->FUN_00541860(0x1555041, 1);
    int points = u->FUN_00541860(0x555041, 0);
    int percent = points * 100 / most;
    if (first == 0x50) {
        unsigned kind = u->m_80->m_18->m_10;
        if (kind != 0) {
#if VERSION > 8
            GameDescData *type = gG_006fa8b4->Rec(kind);
#else
            Class_006fa8b4 *kinds = gG_006fa8b4;
            Type_0042c0a0 *type = kinds->Find(kind);
#endif
            if (type) {
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
                int base = type->m_18->m_20;
                if (most <= base)
                    FUN_v902_004ee030(0x55, "..\\AP\\Src\\gs_unitimg.c", 0, 0);
                int n = points - base, above;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                int base = type->m_18->m_20;
                int n = points - base, above;
#endif
                if (n < 0) above = 0; else above = n;
                percent = above * 100 / (most - base);
#else
                int base = type->m_18->m_20;
#if VERSION >= V1_0_0_26
                int above = points - base < 0 ? 0 : points - base;
#else
                int above = points - base > 0 ? points - base : 0;
#endif
                percent = above * 100 / (most - base);
#endif
            }
        }
    } else if (first == 0x60) {
        percent = (most - points) * 100 / most;
    }
    int n;
    for (n = 0; n < 10; n++)
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (!u->m_18->Pics()->FUN_004cca40(n + first))
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        if (!((Class_004cc970 *)((const CYString *)u->m_18)->length())->FUN_004cca40(n + first))
#endif
#else
        if (!u->m_18->Pics()->FUN_004cca40(n + first))
#endif
            break;
    for (int i = 0; i < n; i++) {
        if (percent >= i * 100 / n && percent < (i * 100 + 100) / n)
            return i + first;
    }
    return 0;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x0042c1b0
void GSUnit::FUN_0042c1b0(int a)
{
    if (V7c(0)) {
        FUN_0042bf00((Class_0042c1b0 *)this, 1);
        return;
    }
    ((Class_0042c1b0 *)this)->FUN_005417c0(a);
}

#endif
#if VERSION >= V1_0_0_26
#pragma auto_inline(off)    // a call where it is used below
#endif
// FUNCTION 0x0042c1e0
void Class_0042c1b0::FUN_0042c1e0(Class_0042c1b0 *owner, int n, int i)
{
    if (owner && n) {
#if VERSION > 8
        Effect_0042c1e0 e;
        e.m_00 = 0xff;
#else
        Effect_0042c1e0 e(0xff);
#endif
        owner->V50(&e);
#if VERSION >= V1_0_0_26
        int level = 0;
#if VERSION > 8
        if ((e.m_00 & 0xff) == 5)
            level = (e.m_00 >> 8) & 0xffff;
#else
        e.GetLevel(level);
#endif
        level += (10 - level) * i / n;
        if (level >= 10)
            level = 10;
        else if (level < 0)
            level = 0;
#if VERSION > 8
        e.m_00 = (level & 0xffff) << 8 | e.m_00 & 0xff000005 | 5;
#else
        e.SetLevel(level);
#endif
#else
        int level = e.Level();
        e.SetLevel((10 - level) * i / n + level);
#endif
        V54(&e);
    }
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x0042c260
void Class_0042c1b0::FUN_0042c260()       // LIKELY: nothing of it is left in the editor
{
    if (0) Effect_0042c1e0().SetLevel_v902(0);
}
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00450920 {
    Part_v902_00450920 *Same();
    int m_00;
};
// FUNCTION v902 0x00450920
Part_v902_00450920 *Part_v902_00450920::Same()
{
    return this;
}
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION >= V1_0_0_26
#pragma auto_inline()
#endif
// FUNCTION 0x0042c260
void Class_0042c1b0::FUN_0042c260()
{
    Class_0042c1b0 *owner = m_84->FUN_00540ce0(FUN_00541860(0x8555041, 0));
    if (owner) {
        int n = owner->FUN_00541860(0xd555041, 0);
        int i = FUN_00541860(0xc555041, 0);
#if VERSION >= V1_0_0_26
        FUN_0042c1e0(owner, n, i);
#else
        if (n) {
            Effect_0042c1e0 e(0xff);
            owner->V50(&e);
            int level = e.Level();
            e.SetLevel((10 - level) * i / n + level);
            V54(&e);
        }
#endif
    }
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d9a48 _kRadiansPerDegree
// AT v902 0x00615220 __bad_alloc_Message
