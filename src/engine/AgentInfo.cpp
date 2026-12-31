// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// Object obj409 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x0057c620 ??0MemSerialBlock@@QAE@H@Z
// AT 0x0057c6e0 ??1MemSerialBlock@@QAE@XZ

#include "common/version.h"
#if VERSION < V1_0_0_26
#include <iostream>
#include "common/angle.h"
#pragma hdrstop
#include <windows.h>
#include <map>
#include "cglib/CYString.h"

// Rogue Wave string (one pointer); its members are in the program.
class RWCString {
public:
    RWCString();
    RWCString(const char *s);
    RWCString &operator=(const RWCString &s);
    ~RWCString();
    char *m_00;
};

CYString gG_006fab4c;
extern int gG_006fa894;

class Class_005ccb60 {
public:
    void FUN_005ccb60(int a);
};

// The script agents' registry (another object file).
class Item_005cc630 {
public:
    void FUN_005c5860();
};

// The compiled script loader (another object file).
class MemSerialBlock {
public:
    MemSerialBlock(int a);
    ~MemSerialBlock();
    void *FUN_0057c8c0(const CYString &name, int a);
    void FUN_0057c830(int a);
    void FUN_0057c720(int *errors);
    void FUN_0057c840();
    void *FUN_0057c8b0();
    char m_00[8];
};

class Class_005babd0 {
public:
    virtual ~Class_005babd0();
    void FUN_005babd0(MemSerialBlock *l);
};
class Class_005d9860 {
public:
    virtual ~Class_005d9860();
    void FUN_005d9860(MemSerialBlock *l);
};
class Class_005d6ab0 {
public:
    void FUN_005d6ab0(MemSerialBlock *l);
};
class Class_005d4770 {
public:
    void FUN_005d4770(Class_005babd0 *t);
};

class Class_005c29d0 {
public:
    char m_00[4];
    Class_005ccb60 *m_04;
    char m_08[4];
    Class_005d9860 *m_0c;
    Class_005babd0 *m_10;
    Class_005d4770 *m_14;
    Class_005d6ab0 *m_18;
    Item_005cc630 *FUN_005c24d0(unsigned long key);
};
Class_005c29d0 *FUN_005c29d0();

typedef std::map<unsigned long, unsigned long> PropMap_0057b8f0;
inline unsigned long Prop(PropMap_0057b8f0 &m, const unsigned long &code)
{
    PropMap_0057b8f0::iterator it = m.find(code);
    return it != m.end() ? (*it).second : 0;
}

// A unit: its numbers by their tags at +4.
class Unit_0057b8f0 {
public:
    char m_00[4];
    PropMap_0057b8f0 m_04;
};
class Handler_00539060 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual Unit_0057b8f0 *Selected(int a);
};
class Class_00540ca0 {
public:
    Handler_00539060 *FUN_00540ca0();
};
class Root_006fa87c {
public:
    char m_00[0x10];
    Class_00540ca0 *m_10;
};
extern "C" Root_006fa87c *gE_006fa87c;

bool __cdecl FUN_00538710(const CYString &a, const CYString &b);
void FUN_00549e20();
void FUN_00422680();
void Trace_005c7230(const char *fmt, ...);
void Trace_005c7260(const char *fmt, ...);
extern "C" void __cdecl FUN_005e8b95(void *p);
extern unsigned g_00650f40;

// FUNCTION 0x0057b680
void FUN_0057b680(const char *name)
{
    gG_006fab4c = CYString(name);
}

// FUNCTION 0x0057b6e0
void FUN_0057b6e0()
{
    bool changed = !FUN_00538710(gG_006fab4c, CYString(""));
    if (changed) {
        g_00650f40 |= 1;
        FUN_00549e20();
        FUN_00422680();
        MemSerialBlock loader(1);
        void *h = loader.FUN_0057c8c0(gG_006fab4c, 0);
        if (h) {
            CloseHandle(h);
            loader.FUN_0057c830(-1);
            int errors;
            loader.FUN_0057c720(&errors);
            if (errors)
                Trace_005c7260("Warning: the Gpl Bytecode has compilation errors;");
            FUN_005c29d0()->m_10->FUN_005babd0(&loader);
            FUN_005c29d0()->m_0c->FUN_005d9860(&loader);
            FUN_005c29d0()->m_18->FUN_005d6ab0(&loader);
            loader.FUN_0057c840();
            Class_005d4770 **pp = &FUN_005c29d0()->m_14;
            (*pp)->FUN_005d4770(FUN_005c29d0()->m_10);
            delete FUN_005c29d0()->m_10;
            FUN_005c29d0()->m_10 = 0;
            delete FUN_005c29d0()->m_0c;
            FUN_005c29d0()->m_0c = 0;
            FUN_005e8b95(loader.FUN_0057c8b0());
            g_00650f40 = g_00650f40 & ~1 | 8;
        } else {
            Trace_005c7230("Error loading gpl file %s.", gG_006fab4c);
            g_00650f40 &= ~9;
        }
    } else
        g_00650f40 &= ~8;
}

// FUNCTION 0x0057b8d0
void FUN_0057b8d0()
{
    Class_005ccb60 **pp = &FUN_005c29d0()->m_04;
    int v = gG_006fa894;
    (*pp)->FUN_005ccb60(v);
}

// Prints one agent's attributes to the trace log.
inline void ShowAgent(Item_005cc630 *agent, unsigned long id)
{
    Trace_005c7230("Attributes for Agent #%d:\n", id);
    agent->FUN_005c5860();
    Trace_005c7230("\n");
}

// FUNCTION 0x0057b8f0
void FUN_0057b8f0(bool off)
{
    if (!off) {
        Unit_0057b8f0 *u = gE_006fa87c->m_10->FUN_00540ca0()->Selected(0);
        if (u) {
            PropMap_0057b8f0 &props = u->m_04;
            Item_005cc630 *agent = FUN_005c29d0()->FUN_005c24d0(Prop(props, 0x4541));
            if (agent) {
                ShowAgent(agent, Prop(props, 0x4541));
            } else
                Trace_005c7230("The selected object has no agent");
        } else
            Trace_005c7230("No object was selected");
    }
}
#endif      // from 1.0.0.26 on this file is src/engine/ScriptFiles.cpp
