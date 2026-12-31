// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX
// An object of 1.0.0.26 and later (config/1.0.0.26/sources.tsv): the table of the orders' callbacks, which also makes the orders
// (1.0.0.4 has that function in OrderStack.cpp).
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
// AT 0x005e8b95 _free
#include "common/version.h"
#if VERSION >= V1_0_0_26
#include <iostream>
#include <vector>
#include <stdlib.h>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/desctable.h"
#pragma hdrstop         // its place and <windows.h> are fitted to the order of the functions, not evidence
#include <windows.h>
#include "rw/tvordvec.h"
#include "engine/OrderInitAction.h"

#if VERSION > 8
// FITTED: an inline function that fills a map, which nothing here calls, stands in front in the program's headers (the order of the
// functions says so: the library's length_error is known before the callbacks' vector asks for it). Which one is NOT KNOWN.
inline void Fill_v1522(std::map<int, int> &m) { m.insert(std::pair<const int, int>(0, 0)); }
#endif

// The order classes, named after their constructors; only their sizes are known.
class OrderTurn : public OrderEntry {
public:
    OrderTurn();
    char m_5c[0x24];
};
class OrderMove : public OrderEntry {
public:
    OrderMove();
    char m_5c[0x28];
};
class OrderMoveMissile : public OrderEntry {
public:
    OrderMoveMissile();
    char m_5c[0x38];
};
class OrderMovePath : public OrderEntry {
public:
    OrderMovePath();
    char m_5c[0x2c];
    char v26_60[4];
};
class OrderFollowUnit : public OrderEntry {
public:
    OrderFollowUnit();
    char m_5c[0x28];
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
class OrderCounter : public OrderEntry {
public:
    OrderCounter();
    char m_5c[0x14];
};
class OrderAnimateExtended : public OrderEntry {
public:
    OrderAnimateExtended();
    char m_5c[0x30];
};
class OrderFade : public OrderEntry {
public:
    OrderFade();
    char m_5c[0x8];
};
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

int FUN_v26_0059db70(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_0059db90(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_0058a950(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_005843a0(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_00581680(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_0059cf50(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_00599020(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_0058c960(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_0059b650(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_0059b5e0(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_00570530(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_0058bf00(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_0058c110(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_005aaef0(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_0059a2d0(World *w, Class_Unit *u, int c, OrderEntry *o, int state);
int FUN_v26_005b76e0(World *w, Class_Unit *u, int c, OrderEntry *o, int state);

static CallbackEntry g_callbacks[17] = {
#include "v26_006792f8.h"
};
#if VERSION > 8
GE_OrderProcessor *g_v26_006c2878;
int gC_v26_006c2874;                     // (the 2008 compiler puts the later one in front)
#else
int gC_v26_006c2874;                     // nothing refers to it; read from the four free bytes in front of the next one
GE_OrderProcessor *g_v26_006c2878;
#endif

// FUNCTION v26 0x0059dfd0
GE_OrderProcessor::GE_OrderProcessor()
{
    Add(g_callbacks);
}

// FUNCTION v26 0x0059e230
GE_OrderProcessor::~GE_OrderProcessor()
{
    g_006fac18 = 0;
    if (gBY_006fac1c != 0) {
        free(gBY_006fac1c);
        gBY_006fac1c = 0;
    }
}

// FUNCTION v26 0x0059e280
OrderCallback GE_OrderProcessor::Find(int id)
{
    for (RWTValOrderedVector<CallbackEntry>::iterator i = m_04.begin(); i != m_04.end(); ++i)
        if ((*i).id == id)
            return (*i).f;
    return 0;
}

// FUNCTION v26 0x0059e2b0
bool GE_OrderProcessor::Add(CallbackEntry *e)
{
    for (; e != 0 && e->id != 0; e++) {
        bool found = false;
        for (RWTValOrderedVector<CallbackEntry>::iterator i = m_04.begin(); i != m_04.end(); ++i) {
            if (e->id == (*i).id) {
                *i = *e;
                found = true;
                break;
            }
        }
        if (!found)
            m_04.append(*e);
    }
    return true;
}

// FUNCTION v26 0x0059e490
GE_OrderProcessor *FUN_v26_0059e490()
{
    if (g_v26_006c2878 == 0)
        g_v26_006c2878 = new GE_OrderProcessor;
    return g_v26_006c2878;
}

// FUNCTION v26 0x0059e6d0
void FUN_v26_0059e6d0(GE_OrderProcessor *p)
{
    delete g_v26_006c2878;
    g_v26_006c2878 = p;
}

// FUNCTION v26 0x0059e700
void __cdecl FUN_v26_0059e700()
{
    delete g_v26_006c2878;
    g_v26_006c2878 = 0;
}

// FUNCTION 0x00581c00
OrderEntry *GE_OrderProcessor::Create(int type)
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
    case 15:
        e = new OrderPhysicsMissile;
        break;
    case 16:
        e = new OrderTracker;
        break;
    }
    return e;
}
#endif

#if VERSION > 8

#endif
