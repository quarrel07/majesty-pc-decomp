// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// AT 0x00589bc0 ??0OrderFade@@QAE@XZ
// AT 0x0059b460 ??0OrderAnimateExtended@@QAE@XZ
// AT v26 0x005998e0 ??0OrderPhysicsMissile@@QAE@XZ
// AT v26 0x005b7190 ??0OrderTracker@@QAE@XZ
// AT 0x005825b0 ??0OrderCounter@@QAE@XZ
// AT 0x0058d310 ??0OrderInitAction@@QAE@XZ
// AT 0x0058cfe0 ??0OrderAction@@QAE@XZ
// AT 0x00581910 ??0OrderWait@@QAE@XZ
// AT 0x0058a370 ??0OrderFollowPath@@QAE@XZ
// AT 0x00589f40 ??0OrderFollowUnit@@QAE@XZ
// AT 0x0054b040 ??0OrderAnimate@@QAE@XZ
// AT 0x005586d0 ??0OrderMove@@QAE@XZ
// AT 0x00558b40 ??0OrderMoveMissile@@QAE@XZ
// AT 0x00558d50 ??0OrderMovePath@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0058c220 ??0OrderTurn@@QAE@XZ
// Object obj425 of the link (config/1.0.0.4/sources.tsv): OrderStack and GSOrderStack.
#if VERSION > 8
#include <math.h>
#include <comdef.h>
#endif
#include <iostream>
#include "common/angle.h"
#include "common/version.h"
#include <algorithm>
#include <list>
#if VERSION > 8
#include "rw/tvdlist.h"
#endif

// Classes not identified yet, named after their first known function. Only the members used here are declared.
class Class_005e592c {          // the sink behind an archive: reads and writes a block of bytes
public:
    void FUN_005e592c(void *buf, int n);
    void FUN_005e59b4(void *buf, int n);
};

class Class_004c0d80 {          // an archive; its first member is the sink
public:
    Class_005e592c *m_00;
    int FUN_004c0d80();
    int FUN_004c0630();
#if VERSION >= V1_0_0_26
    int FUN_004c0e00(int *v);
    int FUN_004c0e50(int *v);
    int FUN_004c07a0(int v);
    int FUN_004c0750(int v);
#endif
};

class Class_0057c720;           // the other kind of archive

#if VERSION > 8
#include "common/textstream.h"
#else
class Class_005e5bcc {          // a text stream
public:
    Class_005e5bcc &FUN_005e5bcc(const char *s);
};
#endif

#if VERSION >= V1_0_0_26
// What an order calls when it ends, by number.
struct OrderCall {
    int m_00;
    int m_04;
    int id;
};
struct OrderOwner {
    char m_00[VERSION > 8 ? 0x94 : 0x84];
    int m_84;
};
#endif

// One order of a stack. Its members beyond the ones used here are not identified yet.
class OrderEntry {
public:
    virtual ~OrderEntry();
    virtual void Load(Class_004c0d80 *ar);
    virtual void Save(Class_004c0d80 *ar);
    virtual void Dump(Class_005e5bcc *os);
    virtual void Save4(Class_0057c720 *s);
    virtual void Print(Class_005e5bcc *os);
#if VERSION >= V1_0_0_26
    virtual void Run(int owner, class OrderStack *stack, int state);
#endif

    char m_04[4];
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    char m_20[4];
#if VERSION >= V1_0_0_26
    OrderCall m_24;
    char m_30[4];
#else
    int m_24;
    char m_28[0x34];
#endif
};

extern "C" int gG_006fa894;
#if VERSION > 8
extern "C" {
int g_006fac18 = 0;
OrderEntry **gBY_006fac1c = 0;     // the program has the two in the order of set variables
}
#else
extern "C" {
int g_006fac18;
}
extern "C" {
OrderEntry **gBY_006fac1c;
}
#endif
#if VERSION >= V1_0_0_26
// The table of the orders' callbacks, which also makes orders by type.
class Callbacks_v26_0059e490 {
public:
    virtual void V0();
    virtual void *Find(int id);
    virtual void V2();
    virtual OrderEntry *Create(int type);
};
Callbacks_v26_0059e490 *FUN_v26_0059e490();
#endif
// An order's end and its next step: functions of their own, virtual functions of the stack from 1.0.0.26 on.
#if VERSION >= V1_0_0_26
#define ABORT_ORDER(e) Abort(e)
#define STEP_ORDER(e) Step(e)
#else
extern "C" void FUN_00554a80(int owner, class OrderStack *stack, OrderEntry *e);
extern "C" void FUN_00554ba0(int owner, class OrderStack *stack, OrderEntry *e);
#define ABORT_ORDER(e) FUN_00554a80(m_04, this, e)
#define STEP_ORDER(e) FUN_00554ba0(m_04, this, e)
#endif
extern "C" void FUN_005e8b95(void *p);
extern "C" void *FUN_005e94fb(unsigned int size);       // malloc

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
#if VERSION < V1_0_0_26
    virtual OrderEntry *Create(int type);
#endif
    virtual void Slot7();
    virtual void Slot8();
    virtual void Push(OrderEntry *e);
#if VERSION < V1_0_0_26
    virtual void Remove(OrderEntry *e);
#endif
    virtual OrderEntry *Front();
    virtual OrderEntry *FindTypeTag(int type, int tag);
    virtual OrderEntry *FindType(int type);
    virtual OrderEntry *FindTag(int tag);
    virtual OrderEntry *FindIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void Clear();
    virtual void RemoveIf(bool (*pred)(OrderEntry *, int, int), int a, int b);
    virtual void RemoveType(int type);
#if VERSION >= V1_0_0_26
    virtual int Call(OrderEntry *e, OrderCall *call, int what);
    virtual void Abort(OrderEntry *e);
    virtual void Finish(OrderEntry *e);
    virtual void Step(OrderEntry *e);
#endif
    virtual bool IsEmpty();
#if VERSION >= V1_0_0_26
    virtual void Remove(OrderEntry *e);
#endif

    bool Contains(OrderEntry *e);

    int m_04;
#if VERSION > 8
    // Rogue Wave's list; the name is ours.
    typedef RWTValDlist<OrderEntry *> OrderList_v1522;
    OrderList_v1522 m_orders;
#else
    std::list<OrderEntry *> m_orders;
#endif
};

// The order classes the factory creates, named after their constructors; only their sizes are known.
class OrderTurn : public OrderEntry {
public:
    OrderTurn();
    char m_5c[0x24];
};
class OrderMove : public OrderEntry {
public:
    OrderMove();
#if VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};
class OrderMoveMissile : public OrderEntry {
public:
    OrderMoveMissile();
#if VERSION >= V1_0_0_26
    char m_5c[0x38];
#else
    char m_5c[0x60];
#endif
};
class OrderMovePath : public OrderEntry {
public:
    OrderMovePath();
    char m_5c[0x2c];
#if VERSION >= V1_0_0_26
    char v26_60[4];
#endif
};
class OrderAnimate : public OrderEntry {
public:
    OrderAnimate();
#if VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};
class OrderFollowUnit : public OrderEntry {
public:
    OrderFollowUnit();
#if VERSION >= V1_0_0_26
    char m_5c[0x28];
#else
    char m_5c[0x50];
#endif
};
class OrderFollowPath : public OrderEntry {
public:
    OrderFollowPath();
    char m_5c[0x14];
};
class OrderWait : public OrderEntry {
public:
    OrderWait();
};
class OrderAction : public OrderEntry {
public:
    OrderAction();
    char m_5c[0x18];
};
class OrderInitAction : public OrderEntry {
public:
    OrderInitAction();
#if VERSION >= V1_0_0_26
    char m_5c[0x3c];
#else
    char m_5c[0x64];
#endif
};
class OrderCounter : public OrderEntry {
public:
    OrderCounter();
    char m_5c[0x14];
};
class OrderAnimateExtended : public OrderEntry {
public:
    OrderAnimateExtended();
#if VERSION >= V1_0_0_26
    char m_5c[0x30];
#else
    char m_5c[0x58];
#endif
};
class OrderFade : public OrderEntry {
public:
    OrderFade();
    char m_5c[0x8];
};
#if VERSION >= V1_0_0_26
class OrderPhysicsMissile : public OrderEntry {
public:
    OrderPhysicsMissile();
    char m_v26[0x70 - sizeof(OrderEntry)];
};
class OrderTracker : public OrderEntry {
public:
    OrderTracker();
    char m_v26[0x118 - sizeof(OrderEntry)];
};
#endif

// FUNCTION 0x00581b40
OrderStack::OrderStack(int owner)
{
    m_04 = owner;
}

// FUNCTION 0x00581ba0
OrderStack::~OrderStack()
{
}

#if VERSION < V1_0_0_26             // (from 1.0.0.26 on in GE_OrderProcessor.cpp)
// FUNCTION 0x00581c00
OrderEntry *__stdcall FUN_00581c00(int type)
{
    OrderEntry *e = 0;
    switch (type) {
    case 1:
        e = new OrderTurn;
        break;
    case 2:
        e = new OrderMove;
        break;
    case 3:
        e = new OrderMoveMissile;
        break;
    case 4:
        e = new OrderMovePath;
        break;
    case 5:
    case 8:
        e = new OrderAnimate;
        break;
    case 6:
        e = new OrderFollowUnit;
        break;
    case 7:
        e = new OrderFollowPath;
        break;
    case 9:
        e = new OrderWait;
        break;
    case 10:
        e = new OrderAction;
        break;
    case 11:
        e = new OrderInitAction;
        break;
    case 12:
        e = new OrderCounter;
        break;
    case 13:
        e = new OrderAnimateExtended;
        break;
    case 14:
        e = new OrderFade;
        break;
#if VERSION >= V1_0_0_26
    case 15:
        e = new OrderPhysicsMissile;
        break;
    case 16:
        e = new OrderTracker;
        break;
#endif
    }
    return e;
}
#endif

// FUNCTION 0x00581f50
void OrderStack::Load(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
    struct { int version; int count; } head;
    struct { int tag; int type; } rec;
    if (ar->FUN_004c0e50(&head.version) == 0 && ar->FUN_004c0e50(&head.count) == 0) {
        while (head.count-- != 0 && ar->FUN_004c0d80() == 0) {
            if (ar->FUN_004c0e50(&rec.tag) == 0 && ar->FUN_004c0e00(&rec.type) == 0) {
                OrderEntry *e = FUN_v26_0059e490()->Create(rec.type);
                if (e != 0) {
                    e->Load(ar);
#if VERSION > 8
                    m_orders.append(e);
#else
                    m_orders.push_back(e);
#endif
                }
            }
        }
    }
    ar->FUN_004c0d80();
#else
    struct { int version; int count; } head;
    struct { int tag; int type; } rec;
    ar->m_00->FUN_005e592c(&head, 8);
    if (ar->FUN_004c0d80() == 0) {
        while (head.count-- != 0 && ar->FUN_004c0d80() == 0) {
            ar->m_00->FUN_005e592c(&rec, 8);
            OrderEntry *e = Create(rec.type);
            if (e != 0) {
                e->Load(ar);
                m_orders.push_back(e);
            }
        }
    }
    ar->FUN_004c0d80();
#endif
}

// FUNCTION 0x00582030
void OrderStack::Save(Class_004c0d80 *ar)
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int count = m_orders.entries();
#else
    int count = m_orders.size();
#endif
    if (ar->FUN_004c07a0(1) == 0 && ar->FUN_004c07a0(count) == 0) {
        for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
            if (ar->FUN_004c0630() != 0)
                break;
            OrderEntry *e = *it;
            int type = e->m_10;
            if (type != 0 && ar->FUN_004c07a0(1) == 0 && ar->FUN_004c0750(type) == 0)
                e->Save(ar);
        }
    }
    ar->FUN_004c0630();
#else
    struct { int version; int count; } head;
    struct { int tag; int type; } rec;
    head.version = 1;
    head.count = m_orders.size();
    ar->m_00->FUN_005e59b4(&head, 8);
    if (ar->FUN_004c0630() == 0) {
        for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
            if (ar->FUN_004c0630() != 0)
                break;
            OrderEntry *e = *it;
            int type = e->m_10;
            if (type != 0) {
                rec.tag = 1;
                rec.type = type;
                ar->m_00->FUN_005e59b4(&rec, 8);
                e->Save(ar);
            }
        }
    }
    ar->FUN_004c0630();
#endif
}

// FUNCTION 0x005820c0
void OrderStack::Dump(Class_005e5bcc *os)
{
#if VERSION > 8
    (Class_005e5bcc &)std::operator<<(*(os), ("Order Stack:\n"));
#else
    os->FUN_005e5bcc("Order Stack:\n");
#endif
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it)
        (*it)->Dump(os);
}

// FUNCTION 0x00582100
void OrderStack::Save4(Class_0057c720 *s)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it)
        (*it)->Save4(s);
}

// FUNCTION 0x00582130
void OrderStack::Print(Class_005e5bcc *os)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it)
        (*it)->Print(os);
}

// FUNCTION 0x00582160
bool OrderStack::IsEmpty()
{
#if VERSION > 8
    return m_orders.isEmpty();
#else
    return m_orders.size() == 0;
#endif
}

// FUNCTION 0x00582170
bool OrderStack::Contains(OrderEntry *e)
{
    bool found = false;
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
        if (e == *it) {
            found = true;
            break;
        }
    }
    return found;
}

// FUNCTION 0x005821a0
void OrderStack::Remove(OrderEntry *e)
{
    if (e != 0) {
#if VERSION > 8
        m_orders.std().remove(e);
#else
        std::list<OrderEntry *>::iterator it = m_orders.begin();
        std::list<OrderEntry *>::iterator last = m_orders.end();
        while (it != last) {
            if (*it == e)
                m_orders.erase(it++);
            else
                ++it;
        }
#endif
        delete e;
    }
}

// FUNCTION 0x00582200
void OrderStack::Clear()
{
#if VERSION > 8
    std::list<OrderEntry *>::iterator it;
    while ((it = m_orders.begin()) != m_orders.end())
        ABORT_ORDER(*it);
#else
    while (m_orders.begin() != m_orders.end())
        ABORT_ORDER(*m_orders.begin());
#endif
}

// FUNCTION 0x00582230
void OrderStack::RemoveType(int type)
{
    std::list<OrderEntry *>::iterator it = m_orders.begin();
    while (it != m_orders.end()) {
        OrderEntry *e = *it;
        ++it;
        if (e->m_10 == type || (e->m_10 == 0xd && type == 5))
            ABORT_ORDER(e);
    }
}

// FUNCTION 0x00582280
void OrderStack::RemoveIf(bool (*pred)(OrderEntry *, int, int), int a, int b)
{
    std::list<OrderEntry *>::iterator it = m_orders.begin();
    while (it != m_orders.end()) {
        OrderEntry *e = *it;
        ++it;
        if (pred(e, a, b))
            ABORT_ORDER(e);
    }
}

// FUNCTION 0x005822d0
OrderEntry *OrderStack::Front()
{
    if (!IsEmpty())
#if VERSION > 8
        return m_orders.first();
#else
        return m_orders.front();
#endif
    return 0;
}

// FUNCTION 0x005822f0
OrderEntry *OrderStack::FindType(int type)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
        OrderEntry *e = *it;
        if (e->m_10 == type)
            return e;
    }
    return 0;
}

// FUNCTION 0x00582320
OrderEntry *OrderStack::FindTypeTag(int type, int tag)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
        OrderEntry *e = *it;
        if (e->m_10 == type && e->m_1c == tag)
            return e;
    }
    return 0;
}

// FUNCTION 0x00582350
OrderEntry *OrderStack::FindTag(int tag)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
        OrderEntry *e = *it;
        if (e->m_1c == tag)
            return e;
    }
    return 0;
}

// FUNCTION 0x00582380
OrderEntry *OrderStack::FindIf(bool (*pred)(OrderEntry *, int, int), int a, int b)
{
    for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
        OrderEntry *e = *it;
        if (pred(e, a, b))
            return e;
    }
    return 0;
}

// FUNCTION 0x005823d0
void OrderStack::Push(OrderEntry *e)
{
    int *stamp = &e->m_08;      // trick: a store through a pointer keeps the original's load/store order
    if (e->m_18 & 2) {
        *stamp = gG_006fa894;
        e->m_0c = 0;
    } else {
        *stamp = gG_006fa894;
        e->m_0c = e->m_14;
    }
#if VERSION > 8
    m_orders.prepend(e);
#else
    m_orders.push_front(e);
#endif
}

// FUNCTION 0x00582450
void OrderStack::Slot7()
{
    if (!IsEmpty()) {
#if VERSION > 8
        OrderEntry *e = m_orders.first();
#else
        OrderEntry *e = m_orders.front();
#endif
        if (e != 0)
            STEP_ORDER(e);
    }
}

// FUNCTION 0x00582480
void OrderStack::Slot8()
{
#if VERSION > 8
    int n = m_orders.entries();
#else
    int n = m_orders.size();
#endif
    if (n != 0) {
        if (g_006fac18 < n) {
            g_006fac18 = n;
            if (gBY_006fac1c != 0)
                FUN_005e8b95(gBY_006fac1c);
            gBY_006fac1c = (OrderEntry **)FUN_005e94fb(g_006fac18 * 4);
        }
        int i = 0;
#if VERSION > 8
        for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it, i++)
            gBY_006fac1c[i] = *it;
#else
        for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it)
            gBY_006fac1c[i++] = *it;
#endif
        for (i = 0; i < n; i++) {
            for (std::list<OrderEntry *>::iterator it = m_orders.begin(); it != m_orders.end(); ++it) {
                if (gBY_006fac1c[i] == *it) {
                    STEP_ORDER(*it);
                    break;
                }
            }
        }
    }
}

// The initializers the compiler emits for the standard stream header (iostream: Init, _Winit and
// the ctype<unsigned short>::id guard); they come last in the object.

#if VERSION >= V1_0_0_26
typedef int (__cdecl *OrderCallback)(int world, int owner, OrderStack *stack, OrderEntry *order, int what);

// FUNCTION v26 0x0059fea0
int OrderStack::Call(OrderEntry *e, OrderCall *call, int what)
{
    if (call->id != 0) {
        OrderCallback f = (OrderCallback)FUN_v26_0059e490()->Find(call->id);
        if (f != 0)
            return f(((OrderOwner *)m_04)->m_84, m_04, this, e, what);
    }
    return 0;
}

#if VERSION > 8
// (nothing calls them; whose they are: NOT KNOWN)
struct Small_v1522_00611470 {
    int Get04();
    int Get08();
    char pad00[0x4];
    int m_04;
    int m_08;
};

// FUNCTION v1522 0x00611470
int Small_v1522_00611470::Get04()
{
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
    return m_04;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x00611480
int Small_v1522_00611470::Get08()
{
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
    return m_08;
}
#endif

#if VERSION > 8
struct Small_v1522_00611490 {
    void f(int n);
    char pad0[0x8];
    int m_08;
    int m_0c;
};

// FUNCTION v1522 0x00611490
void Small_v1522_00611490::f(int n)
{
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
    m_08 = gG_006fa894;
    m_0c = n;
}
#endif

#if VERSION > 8
struct Small_v1522_006114b0 {
    int f();
    char pad0[0x8];
    int m_08;
    unsigned m_0c;
    char pad1[0x8];
    int m_18;
};

// FUNCTION v1522 0x006114b0
int Small_v1522_006114b0::f()
{
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
    return m_0c <= (unsigned)(gG_006fa894 - m_08) && !(m_18 & 1);
}
#endif

// FUNCTION v26 0x0059fef0
void OrderStack::Abort(OrderEntry *e)
{
#if VERSION > 8
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
#endif
    if (e != 0 && Call(e, &e->m_24, 1) == 0) {
        if (e->m_10 != 0)
            e->Run(m_04, this, 1);
        Remove(e);
    }
}

// FUNCTION v26 0x0059ff30
void OrderStack::Finish(OrderEntry *e)
{
#if VERSION > 8
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
#endif
    if (e != 0 && Call(e, &e->m_24, 2) == 0)
        Abort(e);
}

// FUNCTION v26 0x0059ff60
void OrderStack::Step(OrderEntry *e)
{
#if VERSION > 8
    if (0) ((OrderStack *)0)->m_orders.std();       // FITTED for the order of the functions
#endif
    if (e->m_10 != 0 && (unsigned)e->m_0c <= (unsigned)(gG_006fa894 - e->m_08) && !(e->m_18 & 1))
        e->Run(m_04, this, 0);
}
#endif

#if VERSION > 8
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
extern "C" int gG_006fa894;
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
extern "C" int gG_006fa894;
#endif

#if VERSION > 8
// (as above, for 00611d40) FITTED
template std::list<class OrderEntry * >::_Iterator<1>::_Iterator();
#endif
