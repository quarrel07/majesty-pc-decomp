// The orders and the table of their callbacks, as src/engine/OrderInitAction.cpp and src/engine/GE_OrderProcessor.cpp see them (1.0.0.26 and
// later).

class Class_005e592c {          // the sink behind an archive: writes and reads a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    void FUN_004c0d80();
    void FUN_004c0630();
    int FUN_004c0e50(int *v);
    int FUN_004c0e00(int *v);
    int FUN_v26_004cdd00(unsigned int *v);
    int FUN_004c07a0(int v);
    int FUN_004c0750(int v);
    int FUN_v26_004cd470(int v);
};

class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c7f0(void *p);
    void FUN_0057c7b0(void *p);
    void FUN_0057c720(void *p);
};

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e59f7(int n);
    Class_005e5bcc &FUN_005e60a9(int n);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif

class Class_Unit;

class GenUnit;
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool V6(GenUnit *u, int b, int state);

    void FUN_005548e0(Class_004c0d80 *ar);
    void FUN_00554910(Class_004c0d80 *ar);
    void FUN_00554950(Class_005e5bcc *os);
    void FUN_00554970(Class_0057c720 *ar);
    void FUN_005549b0(Class_005e5bcc *os);
    bool FUN_005549d0(Class_Unit *u, int b, int state);
    void FUN_00554a10(unsigned long id);
    void FUN_v26_0059f760(int id);
    void SetFlag(int bits) { m_18 |= bits; }
    int FUN_0058cfd0();

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char m_20[4];
    char m_24_text[8];
    int m_24;
    int m_28;
};

extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);

class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
    virtual ~OrderAnimate();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool V6(GenUnit *u, int b, int state);

    void FUN_0054b0e0(Class_004c0d80 *ar);
    void FUN_0054b170(Class_004c0d80 *ar);
    void FUN_0054b210(Class_005e5bcc *os);
    void FUN_0054b350(Class_0057c720 *ar);
    void FUN_0054b3e0(Class_005e5bcc *os);

    int m_5c;
    int m_60;
    char m_64[8];
    int m_6c;
    char v26_70[8];
    int m_70;
    char m_74[4];
    int m_a8;
};

// A place in the world.
#if VERSION > 8
#define Place Point2                   // (one type, one name)
#endif
struct Place {
    Place() {}
    Place(int a, int b) { x = a; y = b; }
    Place(const Place &o) { x = o.x; y = o.y; }
    void FUN_v26_00618ad0(Class_004c0d80 *ar);
    void FUN_v26_00618b00(Class_004c0d80 *ar);
    int x, y;
};

class World {
public:
    Class_Unit *FUN_00540ce0(int id);
};

class OrderInitAction : public OrderAnimate {
public:
    OrderInitAction();
    virtual ~OrderInitAction();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    Place FUN_v26_0059dd00() const;
    void FUN_v26_0059df30(Place p);
#if VERSION > 8         // (the names after what Dump calls the fields)
    void SetPart(int part);
    void SetAction(int id);
    void SetTarget(int id);
    void SetInfo(int info);
    int Target();
    int Info();
#endif

    int m_ac;
    int m_b0;
    Place m_b4;
    int m_bc;
};
class GameDescData;

// One part of a unit's picture, and the picture.
struct Info {
    char m_00[0xc];
    unsigned int m_0c;
#if VERSION > 8
    bool HasHit() const;
#else
    bool HasHit() const { return (m_0c >> 16) & 1; }
#endif
};
class Anims {
public:
    Info *FUN_004cc9c0(int id);
};
struct Part {
    int Id() const { return m_14; }
    int m_00;
    Anims *m_04;
    int m_08;
    char m_0c[8];
    int m_14;
};
class Picture {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual Part *PartAt(int i);
#if VERSION > 8
    __declspec(dllimport) __forceinline int Count() const { return m_18; }          // (FITTED: no copy)
#else
    int Count() const { return m_18; }
#endif
    char m_04[0x14];
    int m_18;
};

// A unit; the slots used here are named, the others are not identified yet.
class Class_Unit {
public:
    int Id() const { return m_60; }
    Picture *Pic() const { return m_18; }
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d();
    virtual void DropOrder(OrderEntry *o);
    virtual void StartAction(GameDescData *rec, int part);
    virtual void ActionAnim(GameDescData *rec, int *anim);
    virtual void v41();
    virtual int ActionSlot(GameDescData *rec, int part);
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v4a();
    virtual void Play(int a, int b, int c, int d, int e, int f);
    virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50();
    virtual void Face(int a, Class_Unit *target, Place p);
    virtual void v52(); virtual void v53(); virtual void v54();
    virtual int AnimLength(int part, int anim);
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
    virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61();
    virtual OrderEntry *NewOrder(int type);
    virtual void PushOrder(int slot, OrderEntry *o);
    char m_04[VERSION > 8 ? 0x24 : 0x14];
    Picture *m_18;
    char m_1c[0x44];
    int m_60;
    char m_64[0x20];
    World *m_84;
};

// What an action starts: a call of a script or a callback.
class Call {
public:
    bool FUN_v26_00567860(Class_Unit *u, Class_Unit *target, Place p);
    int m_00;
    int m_04;
    int m_08;
};
struct Action {
    char m_00[0x10];
    int m_10;
    int m_14;
    char m_18[0x14];
    int m_2c;
    int m_30;
    char m_34[8];
    Call m_3c;
    int m_48;
};
class GameDescData {
public:
    void FUN_0053e690(Class_Unit *u, int a);
    char m_00[0x14];
    Action *m_14;
    Action *Act() const { return m_14; }
};
class Table_0053be00 : public DescTable<GameDescData> {
public:
    bool ValidRec(const RecIter &i) { return i != EndRec(); }
#if VERSION <= 8       // (2018 has the look-up in the base only)
    GameDescData *Rec(unsigned int code) { RecIter i = LookRec(code); if (ValidRec(i)) return (*i).second; return 0; }
#endif
};
extern Table_0053be00 *gG_006fa8a8;

extern "C" {
extern int g_006fac18;
extern void *gBY_006fac1c;
}

// The orders' callbacks by number; it also makes the orders themselves.
typedef int (__cdecl *OrderCallback)(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
struct CallbackEntry {
    int id;
    OrderCallback f;
};
class GE_OrderProcessor {
public:
    GE_OrderProcessor();
    virtual ~GE_OrderProcessor();
    virtual OrderCallback Find(int id);
    virtual bool Add(CallbackEntry *e);
    virtual OrderEntry *Create(int type);
    virtual bool FUN_v26_0059dd20(Class_Unit *u, int part, int action, Class_Unit *target, Place p, int caster, int flags);
    virtual void FUN_v26_0056bda0();
    virtual bool FUN_v26_00565370(Class_Unit *u, int i, int a, int b, int c, int d, int e, int f, int g, int h, int j, int k);
    virtual void FUN_v26_0059d5f0();
    virtual void FUN_v26_0059d750();
    virtual void FUN_v26_0059d460();
    virtual void FUN_v26_0059cf70();
    virtual void FUN_v26_0059cd00();
    virtual void FUN_v26_0059c890();
    virtual void FUN_v26_0059c0b0();
    virtual void FUN_v26_0059c240();
    virtual void FUN_v26_00570d80();
    virtual void FUN_v26_00570c50();
    virtual void FUN_v26_0059b8d0();
    virtual void FUN_v26_0059b820();
    virtual void FUN_v26_0059b6d0();
    virtual void FUN_v26_0059b200();
    virtual void FUN_v26_0059a250();
    virtual void FUN_v26_0059a110();
    virtual void FUN_v26_00599c80();
    virtual void FUN_v26_00599260();
    virtual void FUN_v26_00598870();
private:
    RWTValOrderedVector<CallbackEntry> m_04;
};
GE_OrderProcessor *FUN_v26_0059e490();
void FUN_v26_0059e700();
