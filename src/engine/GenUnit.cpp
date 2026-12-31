// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// Object obj360 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00541910 ??0Class_00541910@@QAE@XZ
// AT 0x0054d3e0 ??0Class_0054d3e0@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00541a70 ??1GenUnit@@UAE@XZ
// AT 0x00556d80 ??1UnitIMG@@QAE@XZ
// AT 0x005542a0 ?V109@GenUnit@@UAEXXZ
// AT 0x00554e70 ?V88@GenUnit@@UAEXH@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e878c _atexit
// AT 0x006fa924 _?$S168@?1??V6B@GenUnit@@UAE_NXZ@4EA
// AT 0x006fa8c8 _?gC_006fa8c8@?1??V6B@GenUnit@@UAE_NXZ@4VClass_005c7a30@@A
// AT 0x006fa8f6 _?$S166@?1??V114C@GenUnit@@UAE_NPAV2@@Z@4EA
// AT 0x006fa8f8 _?gA_006fa8f8@?1??V114C@GenUnit@@UAE_NPAV2@@Z@4VClass_005c7a30@@A
// AT 0x0064e088 ??_C@_0M@CGHD@NewUnitInit?$AA@
#include <iostream>
#include <map>
#include "rw/tvmap.h"
#include "common/angle.h"
#include <new>
#include "cglib/CYString.h"
#include "common/desctable.h"
#include "engine/GenUnit.h"

class Class_0054d3e0 {
public:
    Class_0054d3e0();
    void FUN_0054d700();
    void FUN_0054dac0(class GenUnit *unit);
    int m_00[10];
};

// FITTED: nothing here uses it. The compiler places the guards of the two function statics below by their numbers in the file; with
// one more of the library's tables in a class of the file they stand as in the original (006fa8f6 and 006fa924).
class Numbers_00542370 {
public:
    RWTValMap<int, int, std::less<int> > m_00;
};

#if VERSION > 8
#include "common/proptable.h"
#else
// The state at +4 of a unit: a map of ids (its own methods are in other objects).
class IdMap_004c1700 {
public:
    void FUN_004c10d0(unsigned long id, int v);
    void FUN_004c1570(const IdMap_004c1700 &o);
    typedef RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::container_type Map;
    Map &std() { return m_00; }
    const Map &std() const { return m_00; }
    Map::const_iterator end() const { return std().end(); }
    Map::iterator Find(unsigned long code) { return std().find(code); }
    bool Valid(const Map::const_iterator &i) const { return i != end(); }
    // The library's table at the same place: V5 asks for its end(). FITTED: as the member's own type, the constructor 00541940 differs.
    typedef RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > Table;
    Map::const_iterator Last() const { return ((const Table *)&m_00)->end(); }
    bool Inside(const Map::const_iterator &i) const { Map::const_iterator e = Last(); return i != e; }
    unsigned long Get(unsigned long code) { Map::iterator i = Find(code); return i != std().end() ? (*i).second : 0; }
    bool HasNow(unsigned long code) { Map::const_iterator i = std().find(code); return Inside(i) && (*i).second; }
    bool Has(unsigned long code) { Map::const_iterator i = Find(code); return Valid(i) && (*i).second; }
    Map m_00;
};
#endif

class UnitIMG {
public:
    ~UnitIMG();
    virtual bool V0(unsigned long a);
    virtual bool V1();
    virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
#if VERSION < V1_0_0_26
    virtual void V8(); virtual void V9(); virtual void V10();
#endif
    virtual void V11(); virtual void V12(); virtual void V13();
    virtual void V14();
    virtual void V15();
};
#if VERSION > 8
// Unused (FITTED: the first `delete` of such a picture stands in front of the functions, for their order).
inline void Drop_v1522(UnitIMG *p) { delete p; }
#endif

// The base class of the units (its vtable is at 0x0061c2e8; GSUnit's own vtable is the same table with
// some slots overridden).
struct Box_00557c50;
class Class_0041e5e0;
class Class_004c0d80;
class Class_00541d00_Item;
class Class_005554d0;
class Class_00581b40;
class Class_Unit_00558150;
class IdMap_004c1700;
struct Point2;
struct Point3;
struct Holder_00541680;
struct Thing_005417c0;
struct Class_Obj14;
class GenUnit {
public:
    GenUnit(Class_00540ce0 *owner, int kind);
    virtual ~GenUnit(); virtual bool V1(unsigned long a); virtual bool V2(int a); virtual bool V3();
    virtual bool V4(bool a); virtual bool V5(); virtual bool V6B(); virtual int V7(); virtual void V8(int a);
    virtual int V9(); virtual void V10(int a); virtual void V11(); virtual void V12(); virtual int V13();
    virtual void FUN_00558070(); virtual Holder_00541680 *V15(int); virtual Holder_00541680 *V16(int, int *); virtual int V17(int);
    virtual bool V18(int a); virtual int V19(unsigned int, int); virtual bool FUN_00557c10(unsigned int *); virtual void FUN_00557c20(const unsigned int *);
    virtual void FUN_00557c30(); virtual void V23(char, char); virtual void V24(); virtual int V25(int); virtual void V26(int);
    virtual int FUN_00557fc0(int); virtual void V28(char); virtual void V29(); virtual bool V30(); virtual bool FUN_00558090(int);
    virtual bool FUN_005580a0(); virtual bool FUN_005580b0(); virtual bool FUN_005580c0(Class_Unit_00558150 *); 
#if VERSION >= V1_0_0_26
    virtual int FUN_v26_0056fa90();
#endif
    virtual int FUN_00558130(); virtual void V36();
    virtual void V37(); virtual void V38(Point2 *); virtual int FUN_005580f0(int); virtual int FUN_00558110(int); virtual void FUN_00557cb0(int, int);
    virtual void FUN_00557c70(int, int); virtual void FUN_00557ca0(int, int); virtual void FUN_00557cc0(int, int); virtual void V45() = 0; virtual bool V46();
    virtual int FUN_00542400(int); virtual void V48() = 0; virtual void V49(); virtual bool FUN_00557c80(Box_00557c50 *); virtual bool FUN_00557c50(Box_00557c50 *);
    virtual void V52() = 0; virtual void V53() = 0; virtual void V54() = 0; virtual void V55() = 0;
    virtual bool V56(int *); virtual bool V57(int *); virtual void V58(int, int, int); virtual void V59(int, int); virtual void V60(int, int, int, Class_0041e5e0, int);
    virtual void V61(Thing_005417c0 *); virtual void V62(int, int); virtual bool FUN_00541740(Class_Obj14 *, int *); virtual int V64(int, int); virtual int V65(int, int);
    virtual int FUN_00541730(Class_Obj14 *); virtual void V67(int, int); virtual void V68(int, Class_0041e5e0, int, int); virtual void V69(int, int, int, int, int); virtual void V70(int, int, int, int, int);
    virtual void V71(IdMap_004c1700); virtual void FUN_00556860(int, int); virtual void FUN_005560f0(int, const Point3 *); virtual GenUnit *V74(int, int, int, int, int, int); virtual GenUnit *V75(int, int, int, int, int, int, int);
    virtual void FUN_005564e0(int); virtual bool V77(int); virtual void FUN_00556650(); 
#if VERSION > 8 && PROGRAM_OF_9 == 2
    virtual int V79(int);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual void V79(int);
#endif
    virtual void FUN_005553c0(int, Class_005554d0 *, Point2);
    virtual Point3 FUN_005552a0(int); virtual bool FUN_00555320(int, Point3 *); virtual bool FUN_00555370(Point3 *, int); virtual int FUN_005416f0(int, int); virtual int FUN_00541680();
    virtual int FUN_00541690();
#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's class of a unit lacks these 19)
    virtual Class_00581b40 *V87(int); virtual void V88(int a); virtual int V89(int); virtual Class_00581b40 *V90(int);
    virtual void V91(); virtual void V92(int); virtual void V93(int, int, int); virtual void V94(int, int); virtual int V95(int, int);
    virtual void V96(int, int); 
#if VERSION >= V1_0_0_26
    virtual Class_00541d00_Item *FUN_v26_0056c3c0(int);
#endif
    virtual Class_00541d00_Item *V97(int, Class_00541d00_Item *); virtual bool V98(int); virtual bool V99(); virtual void V100(int);
    virtual void V101(); virtual int V102(int, int, int, int); 
#if VERSION >= V1_0_0_26
    virtual void FUN_v26_0056c390();
    virtual void FUN_v26_0056bb60(int);
#endif
#endif
    virtual int V103(Class_004c0d80 *); virtual int V104(Class_004c0d80 *); virtual bool V105();
    virtual bool V106(); virtual bool FUN_00553fb0(int, unsigned int, float); virtual char V108(unsigned int a); virtual void V109(); virtual bool V110(unsigned int, unsigned int);
    virtual void V111(Class_004c0d80 *); virtual void V112(Class_004c0d80 *); virtual void V113() = 0; virtual bool V114C(GenUnit *a);
    virtual void V115(); virtual void V116();

    GenUnit *FUN_00541eb0();
    bool FUN_00541d70(int id);
    int FUN_00542350();
    bool FUN_00542340();
    void FUN_0054bfa0(const Point3 &p);
    void FUN_0054bce0();
    void FUN_005421b0(int v);
    void FUN_00541ed0();
    void ClearSlots() { for (int i = 0; i < 8; i++) m_20[i] = -1; }

    IdMap_004c1700 m_04;
    int m_14;
    UnitIMG *m_18;
    int m_1c;
    int m_20[8];
    int m_40;
    int m_44;
    Class_00541910 m_48;
    Point3 m_88;
    Class_0054d3e0 m_94;
};

#if VERSION <= 8
// FUNCTION 0x00541910
Class_00541910::Class_00541910()
{
    SetPlace(0, 0, 0);
    SetState(0);
    SetMask(0);
    SetFlags(0);
    SetPlayer(0);
    SetKind(0);
    SetParent(0);
    SetLow(0);
#if VERSION > 8
    m_30 = 0;                  // (written out: a copy of SetHigh has no place in the program)
#else
    SetHigh(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_34 = 0;                  // (written out: a copy of SetName has no place in the editor)
#else
    SetName(0);
#endif
    SetRec(0);
#if VERSION > 8
    m_3c = 0;
#else
    SetOwner(0);
#endif
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541940
GenUnit::GenUnit(Class_00540ce0 *owner, int kind)
    : m_14(0xff)
{
    m_48.m_14 = kind;
    m_48.m_3c = owner;
    m_88.Clear();
    m_18 = 0;
    m_44 = 0;
    m_40 = 0;
    m_1c = 1;
    ClearSlots();
    m_04.FUN_004c10d0(0x4541, 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541a70
GenUnit::~GenUnit()
{
    m_48.m_1c |= 4;
    GenUnit::V109();
    if (m_18) {
        delete m_18;
        m_18 = 0;
    }
    for (int i = 0; i < 3; i++)
        GenUnit::V88(i);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541bd0
bool GenUnit::V114C(GenUnit *a)
{
    a->m_48 = m_48;
    a->m_48.m_3c = 0;
    a->m_04.FUN_004c1570(m_04);
    PROFILE_STATIC Class_005c7a30 gA_006fa8f8(CYString("NewUnitInit"));
    if (!m_04.Has(0x4541)) {
        FUN_005c4170()->FUN_005c72d0(this, a->m_48.m_24);
        gA_006fa8f8.FUN_005c7c90();
        gA_006fa8f8.FUN_005c7ab0(a);
        gA_006fa8f8.FUN_005c7ce0();
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541d70
bool GenUnit::FUN_00541d70(int id)
{
#if VERSION >= V1_0_0_26
    GameDescData *rec = gG_006fa8b4->Get(id);
#else
    GameDescData *rec = gG_006fa8b4->Rec(id);
#endif
    if (rec) {
        m_48.m_24 = id;
        m_48.m_38 = rec;
        return true;
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541df0
void GenUnit::V116()
{
    if (m_18)
        m_18->V15();
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541e00
void GenUnit::V12()
{
    m_48.m_1c |= 4;
    V5();
    if (m_48.m_2c) {
        GenUnit *p = m_48.m_3c->FUN_00540ce0(m_48.m_2c);
        m_48.m_2c = 0;
        if (p)
            p->m_94.FUN_0054dac0(this);
    }
    V115();
    V45();
    V91();
    for (int i = 0; i < 3; i++)
        V88(i);
    if (m_48.m_38)
        V37();
    V116();
    m_48.m_3c->FUN_0055dd60(this);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541ea0
int GenUnit::V13()
{
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541eb0
GenUnit *GenUnit::FUN_00541eb0()
{
    if (m_48.m_2c)
        return m_48.m_3c->FUN_00540ce0(m_48.m_2c);
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541ed0
void GenUnit::FUN_00541ed0()
{
    if (m_48.m_2c) {
        GenUnit *p = m_48.m_3c->FUN_00540ce0(m_48.m_2c);
        m_48.m_2c = 0;
        if (p)
            p->m_94.FUN_0054dac0(this);
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541f00
void GenUnit::V115()
{
    m_94.FUN_0054d700();
}
#endif

#if VERSION > 8
#if VERSION > 8
#define ADD_FLAGS(f) m_48.m_1c |= (f)              // (the program has no copy of a function)
#else
#define ADD_FLAGS(f) m_48.AddFlags(f)
#endif

#endif
#if VERSION <= 8
// FUNCTION 0x00541f10
bool GenUnit::V1(unsigned long a)
{
    bool r = false;
    GameDescData *rec;
    if (m_48.LookUp(m_48.m_24, rec)) {
#if VERSION >= V1_0_0_26
        if (rec->Info()->Flags() & 8)
            m_48.AddFlags(0x20);
        if (rec->Info()->Flags() & 0x2000)
            m_48.AddFlags(0x400);
#else
        if (rec->Info()->m_64 & 8)
            m_48.m_1c |= 0x20;
        if (rec->m_14->m_64 & 0x2000)
            m_48.m_1c |= 0x400;
#endif
        r = m_18->V0(a);
        Point3 p;
        p.x = m_48.m_00;
        p.y = m_48.m_04;
        p.z = m_48.m_08;
        FUN_0054bfa0(p);
    }
    return r;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00541fd0
bool GenUnit::V105()
{
    if (FUN_00541d70(m_48.m_24)) {
        if (m_48.m_38->Info()->Flags() & 8)
            m_48.AddFlags(0x20);
        unsigned long cur = m_48.m_30;
        if (cur == 0) {
            int x;
            if (V16(0, &x))
                V18(x);
        } else
            V18(cur);
        if (m_18->V1()) {
            FUN_0054bce0();
            return true;
        }
    }
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542080
bool GenUnit::V106()
{
    V108(0);
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542090
bool GenUnit::V4(bool a)
{
    if (FUN_00542350() || a) {
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::container_type &m = m_04.m_00;
        RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m.find(0x4541);
        if (it == m.end() || !(*it).second)
#if VERSION >= V1_0_0_26
            if (!FUN_005c70a0(0x40))
#endif
            FUN_005c4170()->FUN_005c72d0(this, m_48.m_24);
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542120
bool GenUnit::V5()
{
    if (m_04.HasNow(0x4541)) {
        FUN_005c4170()->FUN_005c7410((void *)m_04.Get(0x4541));
    }
    FUN_005421b0(0);
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005421b0
void GenUnit::FUN_005421b0(int v)
{
    m_04.FUN_004c10d0(0x4541, v);
}
#endif

#if VERSION <= 8
// FUNCTION 0x005421d0
bool GenUnit::V6B()
{
    PROFILE_STATIC Class_005c7a30 gC_006fa8c8(CYString("NewUnitInit"));
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::container_type &m = m_04.m_00;
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m.find(0x4541);
    if (it != m.end() && (*it).second) {
        gC_006fa8c8.FUN_005c7c90();
        gC_006fa8c8.FUN_005c7ab0(this);
        gC_006fa8c8.FUN_005c7ce0();
    }
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005422d0
bool GenUnit::V3()
{
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005422e0
bool GenUnit::V2(int a)
{
    return true;
}
#endif

#if VERSION <= 8
// FUNCTION 0x005422f0
int GenUnit::V7()
{
    return m_48.m_28;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542300
void GenUnit::V8(int a)
{
    if (m_48.m_28 != a) {
        m_48.m_28 = a;
        V45();
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542320
int GenUnit::V9()
{
    return -1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542330
void GenUnit::V10(int a)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542340
bool GenUnit::FUN_00542340()
{
    return m_48.m_18 >= 0x7fffffff;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00542350
int GenUnit::FUN_00542350()
{
    if (!(m_48.m_1c & 0x40) && m_48.m_18 < 0x7fffffff)
        return true;
    return false;
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ce6f0 {
    struct Item { int x, y, z; };
    Item f();
    char pad0[0x58];
    Item m;
};

#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_005ce710 {
    void f();
    char pad0[0x74];
    int m;
};

#endif

#if VERSION > 8   // (the order of 2018)
// FUNCTION 0x00541df0
void GenUnit::V116()
{
    if (m_18)
        m_18->V15();
}

// FUNCTION 0x00541ea0
int GenUnit::V13()
{
    return 0;
}

// FUNCTION 0x00541eb0
GenUnit *GenUnit::FUN_00541eb0()
{
    if (m_48.m_2c)
        return m_48.m_3c->FUN_00540ce0(m_48.m_2c);
    return 0;
}

// FUNCTION 0x00541f00
void GenUnit::V115()
{
    m_94.FUN_0054d700();
}

// FUNCTION 0x00542080
bool GenUnit::V106()
{
    V108(0);
    return true;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (nothing in the editor, all three)
// FUNCTION 0x00542090
bool GenUnit::V4(bool a)
{
    return true;
}

// FUNCTION 0x00542120
bool GenUnit::V5()
{
    return true;
}

// FUNCTION 0x005421d0
bool GenUnit::V6B()
{
    return true;
}
#endif

// FUNCTION 0x005422d0
bool GenUnit::V3()
{
    return true;
}

// FUNCTION 0x005422e0
bool GenUnit::V2(int a)
{
    return true;
}

// FUNCTION 0x005422f0
int GenUnit::V7()
{
    return m_48.m_28;
}

// FUNCTION 0x00542300
void GenUnit::V8(int a)
{
    if (m_48.m_28 != a) {
        m_48.m_28 = a;
        V45();
    }
}

// FUNCTION 0x00542320
int GenUnit::V9()
{
    return -1;
}

// FUNCTION 0x00542330
void GenUnit::V10(int a)
{
}

// FUNCTION 0x00542340
bool GenUnit::FUN_00542340()
{
    return m_48.m_18 >= 0x7fffffff;
}

// FUNCTION 0x00542350
int GenUnit::FUN_00542350()
{
    if (!(m_48.m_1c & 0x40) && m_48.m_18 < 0x7fffffff)
        return true;
    return false;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// (the three copies at 0049daa0, 0049dac0 and 0049dad0; which of the two equal ones is which is LIKELY, the second one's name, too)
inline Point3::Point3(const Point3 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
}

inline int &Point3::operator[](int i)
{
    return (&x)[i];
}

inline Point3 &Point3::operator=(const Point3 &o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    return *this;
}
#endif

// FUNCTION v1522 0x005ce6e0
Class_00541910::~Class_00541910()
{
    delete m_34;
}

// FUNCTION v1522 0x005ce6f0
Small_v1522_005ce6f0::Item Small_v1522_005ce6f0::f()
{
    return m;
}

// FUNCTION v1522 0x005ce710
void Small_v1522_005ce710::f()
{
    m |= 0x4;
}
#if VERSION > 8 && PROGRAM_OF_9 == 2

// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_0049db30 {
    void Set(int v);
    char m_00[0x84];
    int m_84;
};
// FUNCTION v902 0x0049db30
void Part_v902_0049db30::Set(int v)
{
    m_84 = v;
}
#endif

// FUNCTION 0x00541910
Class_00541910::Class_00541910()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
#if VERSION > 8
    m_14 = 0;
    m_18 = 0;
#else
    SetState(0);
    SetMask(0);
#endif
#if VERSION > 8
    ((GameDescData *)this)->SetData(0);        // (FITTED: SetFlags has no place of its own; this one, of 353, has the same bytes)
#else
    SetFlags(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_20 = 0;                  // (written out: a copy of SetPlayer has no place in the program)
#else
    SetPlayer(0);
#endif
    SetKind(0);
    SetParent(0);
#if VERSION > 8
    m_2c = 0;
#else
    SetLow(0);
#endif
#if VERSION > 8
    m_30 = 0;                  // (written out: a copy of SetHigh has no place in the program)
#else
    SetHigh(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_34 = 0;                  // (written out: a copy of SetName has no place in the editor)
#else
    SetName(0);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_38 = 0;                  // (written out: a copy of SetRec has no place in the editor)
#else
    SetRec(0);
#endif
#if VERSION > 8
    m_3c = 0;
#else
    SetOwner(0);
#endif
}

// FUNCTION v1522 0x005ce750
Class_00541910 &Class_00541910::operator=(const Class_00541910 &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
    m_10 = o.m_10;
    m_14 = o.m_14;
    m_18 = o.m_18;
    m_1c = o.m_1c;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_2c = o.m_2c;
    m_30 = o.m_30;
    m_34 = o.m_34;
    m_38 = o.m_38;
    m_3c = o.m_3c;
    return *this;
}

// FUNCTION 0x00541ed0
void GenUnit::FUN_00541ed0()
{
    if (m_48.m_2c) {
        GenUnit *p = m_48.m_3c->FUN_00540ce0(m_48.m_2c);
        m_48.m_2c = 0;
        if (p)
            p->m_94.FUN_0054dac0(this);
    }
}

// FUNCTION 0x005421b0
void GenUnit::FUN_005421b0(int v)
{
    m_04.FUN_004c10d0(0x4541, v);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00541bd0
bool GenUnit::V114C(GenUnit *a)
{
    a->m_48 = m_48;
    a->m_48.m_3c = 0;
    a->m_04.FUN_004c1570(m_04);
    return true;
}
#endif

// FUNCTION 0x00541e00
void GenUnit::V12()
{
    m_48.m_1c |= 4;
    V5();
    if (m_48.m_2c) {
        GenUnit *p = m_48.m_3c->FUN_00540ce0(m_48.m_2c);
        m_48.m_2c = 0;
        if (p)
            p->m_94.FUN_0054dac0(this);
    }
    V115();
    V45();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    V91();
    for (int i = 0; i < 3; i++)
        V88(i);
#endif
    if (m_48.m_38)
        V37();
    V116();
    m_48.m_3c->FUN_0055dd60(this);
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00541bd0
bool GenUnit::V114C(GenUnit *a)
{
    a->m_48 = m_48;
    a->m_48.m_3c = 0;
    a->m_04.FUN_004c1570(m_04);
    PROFILE_STATIC Class_005c7a30 gA_006fa8f8(CYString("NewUnitInit"));
    if (m_04.Get(0x4541) == 0) {
        FUN_005c4170()->FUN_005c72d0(this, a->m_48.m_24);
        gA_006fa8f8.FUN_005c7c90();
        gA_006fa8f8.FUN_005c7ab0(a);
        gA_006fa8f8.FUN_005c7ce0();
    }
    return true;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2       // (the editor's stand behind V106)
// FUNCTION 0x00542090
bool GenUnit::V4(bool a)
{
    if (FUN_00542350() || a) {
        if (m_04.Get(0x4541) == 0)
            if (!FUN_005c70a0(0x40))
            FUN_005c4170()->FUN_005c72d0(this, m_48.m_24);
    }
    return true;
}

// FUNCTION 0x00542120
bool GenUnit::V5()
{
    if (m_04.Get(0x4541) != 0) {
        FUN_005c4170()->FUN_005c7410((void *)m_04.Get(0x4541));
    }
    FUN_005421b0(0);
    return true;
}

// FUNCTION 0x005421d0
bool GenUnit::V6B()
{
    PROFILE_STATIC Class_005c7a30 gC_006fa8c8(CYString("NewUnitInit"));
    if (m_04.Get(0x4541) != 0) {
        gC_006fa8c8.FUN_005c7c90();
        gC_006fa8c8.FUN_005c7ab0(this);
        gC_006fa8c8.FUN_005c7ce0();
    }
    return true;
}
#endif

// FUNCTION 0x00541d70
bool GenUnit::FUN_00541d70(int id)
{
    GameDescData *rec = gG_006fa8b4->Rec(id);
    if (rec) {
        m_48.m_24 = id;
        m_48.m_38 = rec;
        return true;
    }
    return false;
}

// FUNCTION 0x00541f10
bool GenUnit::V1(unsigned long a)
{
    bool r = false;
    GameDescData *rec;
    int id = m_48.m_24;
    rec = gG_006fa8b4->Rec(id);
    if (rec) {
        m_48.m_24 = id;
        m_48.m_38 = rec;
        if (rec->Info()->Flags() & 8)
            ADD_FLAGS(0x20);
        if (rec->Info()->Flags() & 0x2000)
            ADD_FLAGS(0x400);
        r = m_18->V0(a);
        Point3 p;
        p.x = m_48.m_00;
        p.y = m_48.m_04;
        p.z = m_48.m_08;
        FUN_0054bfa0(p);
    }
    return r;
}

// FUNCTION 0x00541fd0
bool GenUnit::V105()
{
    if (FUN_00541d70(m_48.m_24)) {
        if (m_48.m_38->Info()->Flags() & 8)
            ADD_FLAGS(0x20);
        unsigned long cur = m_48.m_30;
        if (cur == 0) {
            int x;
            if (V16(0, &x))
                V18(x);
        } else
            V18(cur);
        if (m_18->V1()) {
            FUN_0054bce0();
            return true;
        }
    }
    return false;
}

// FUNCTION 0x00541940
GenUnit::GenUnit(Class_00540ce0 *owner, int kind)
    : m_14(0xff)
{
    m_48.m_14 = kind;
    m_48.m_3c = owner;
    for (int i = 0; i < 3; i++)
        (&m_88.x)[i] = 0;
    m_18 = 0;
    m_44 = 0;
    m_40 = 0;
    m_1c = 1;
    for (int j = 0; j < 8; j++)
        m_20[j] = -1;
    m_04.FUN_004c10d0(0x4541, 0);
}

// FUNCTION 0x00541a70
GenUnit::~GenUnit()
{
    if (0) {                     // (FITTED: for the order of the functions)
        typedef IdMap_004c1700::container_type Map;
        ((Map *)0)->Map::map(*(IdLess_v1522 *)0);
#if VERSION > 8 && PROGRAM_OF_9 == 2
        Point3 p(m_88);          // (FITTED, like the line above: asks for Point3's three copies)
        p[0] = 0;
        p = m_88;
#endif
    }
    m_48.m_1c |= 4;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    GenUnit::V109();
#endif
    if (m_18) {
        delete m_18;
        m_18 = 0;
    }
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    for (int i = 0; i < 3; i++)
        GenUnit::V88(i);
#endif
}
#endif
