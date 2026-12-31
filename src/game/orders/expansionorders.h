// What the expansion's two orders use (GS_EmbassyRecruitOrder.cpp, GS_Order_Earthquake.cpp). Classes not identified yet are named
// after their first known function; only the members used here are declared.
#ifndef EXPANSIONORDERS_H
#define EXPANSIONORDERS_H
#include "cglib/CYString.h"
#include "common/proptable.h"
#include "common/orderstack.h"

class Class_004c0d80 {          // an archive that is read
public:
    int FUN_004c0e50(unsigned long *p);
    int FUN_v26_004cdd00(unsigned int *p);
    int FUN_004c0d80();
};
class Class_004c0630 {          // and one that is written
public:
    int FUN_004c07a0(unsigned long v);
    int FUN_v26_004cd470(int v);
    int FUN_004c0630();
};
class Class_0057c720 {          // the other kind of archive
public:
#if VERSION > 7
    void FUN_v1512_00512ca0(int v);
    void FUN_v1512_00513250(const void *p);
#endif
    int FUN_0057c870();
    void FUN_0057c740(void *p);
    void FUN_0057c7f0(unsigned long *p);
};
#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
    Class_005e5bcc &FUN_005e614d(int n);
    Class_005e5bcc &FUN_005e60a9(unsigned long n);
    Class_005e5bcc &operator<<(const char *s);
    Class_005e5bcc &operator<<(int n);
    Class_005e5bcc &operator<<(long n);
    Class_005e5bcc &operator<<(unsigned long n);
};
#endif
extern "C" void FUN_004bb4c0(Class_005e5bcc *os, const char *fmt, ...);
extern "C" int gG_006fa894;     // the time

class Player_v107_004a5e50 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
    virtual int v8(int id);
    int FUN_v26_0042a490();
};
class World_v107_004a5e50 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual Player_v107_004a5e50 *v6(int player);
};

class OrderEntry;
class Class_Unit {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual int V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29();
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47();
    virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59();
    virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65();
    virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71();
    virtual void V72();
    virtual void V73(int code, int v);
    virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77();
    virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83();
    virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89();
    virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95();
    virtual void V96(); virtual void V97();
    virtual OrderEntry *V98(int type);              // makes an order
    virtual void V99(int a, OrderEntry *o);         // takes it
    int FUN_00541860(int code, int a);
    IdMap_004c1700 m_04;
    char m_14[0x84 - 0x14];
    World_v107_004a5e50 *m_84;
};

// The base class of every order.
class OrderEntry {
public:
    OrderEntry();
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *s);
    virtual void Save(Class_004c0630 *s);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual bool Update(Class_Unit *u, void *stack, int c);
    int m_04;
    int m_08;                   // when it was last called
    int m_0c;                   // and how long it waits
    int m_10;                   // its type
#if VERSION > 8
    unsigned int Wait_v1522() const;       // (GS_Order_Earthquake.cpp)
#endif
    unsigned int m_14;
    int m_18;
    char m_1c[0x18];
};
#endif
