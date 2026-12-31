// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the game's order stack, which 1.0.0.4 has in GS_OrderProcessor.cpp.
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00581b40 ??0OrderStack@@QAE@H@Z
// AT 0x00581ba0 ??1OrderStack@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include <list>
#if VERSION > 8
#include "common/through.h"
#endif

class Class_004c0d80;           // an archive
class Class_005e5bcc;           // a text stream
class Class_0057c720;
class OrderEntry;
struct OrderCall;

// The base class of the order stacks: a list of orders.
class OrderStack {
public:
    OrderStack(int owner);
    virtual ~OrderStack();
    virtual void Load(Class_004c0d80 *ar);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
    virtual void Slot7();
    virtual void Slot8();
    virtual void Push(OrderEntry *e);
    virtual OrderEntry *Front();
    virtual OrderEntry *FindTypeTag(int type, int tag);
    virtual OrderEntry *FindType(int type);
    virtual OrderEntry *FindTag(int tag);
    virtual OrderEntry *FindIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void Clear();
    virtual void RemoveIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void RemoveType(int type);
    virtual int Call(OrderEntry *e, struct OrderCall *call, int what);
    virtual void Abort(OrderEntry *e);
    virtual void Finish(OrderEntry *e);
    virtual void Step(OrderEntry *e);
    virtual bool IsEmpty();
    virtual void Remove(OrderEntry *e);
    bool Contains(OrderEntry *e);

    int m_04;
    std::list<OrderEntry *> m_orders;
};

class GSOrderStack : public OrderStack {
public:
    GSOrderStack(int owner);
    virtual ~GSOrderStack();
};

// FUNCTION v26 0x0049ba90
GSOrderStack::GSOrderStack(int owner) : OrderStack(owner)
{
}

// FUNCTION v26 0x0049bad0
GSOrderStack::~GSOrderStack()
{
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004e06c0 {
    void FUN_v1522_004e06c0(int a);
    char m_00[0xd0];
    int m_d0;
};
// FUNCTION v1522 0x004e06c0
void Class_v1522_004e06c0::FUN_v1522_004e06c0(int a)
{
    ((Class_v1522_004e06c0 *)Through((Class_Stream_004c0dc0 *)this))->m_d0 = a;
}

struct Class_v1522_004e06d0 {
    int FUN_v1522_004e06d0();
    char m_00[0x34];
    int m_34;
};
// FUNCTION v1522 0x004e06d0
int Class_v1522_004e06d0::FUN_v1522_004e06d0()
{
    return ((Class_v1522_004e06d0 *)Through((Class_Stream_004c0dc0 *)this))->m_34;
}

struct Class_v1522_004e06e0 {
    int FUN_v1522_004e06e0();
    char m_00[0x40];
    int m_40;
};
// FUNCTION v1522 0x004e06e0
int Class_v1522_004e06e0::FUN_v1522_004e06e0()
{
    return ((Class_v1522_004e06e0 *)Through((Class_Stream_004c0dc0 *)this))->m_40;
}

class GE_OrderProcessor_v1522 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8();
    virtual void v9(int a, int b, int c, int d, int e, int f, int g, int h);
};
GE_OrderProcessor_v1522 *__cdecl FUN_v26_0059e490();
// FUNCTION v1522 0x004e06f0
void __cdecl FUN_v1522_004e06f0(int, int a, int b, int c, int d, int e, int f, int g, int h)
{
    ((GE_OrderProcessor_v1522 *)Through((Class_Stream_004c0dc0 *)FUN_v26_0059e490()))->v9(a, b, c, d, e, f, g, h);
}
#endif
