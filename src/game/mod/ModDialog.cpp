// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The dialog that chooses the mods that are active. New in 1.5.2.28-gog. (One object with src/game/mod/ModDefinition.cpp by
// tools/objmap9.py; LIKELY one of its own: it calls the small functions of src/game/mod/ModsActive.cpp, which one file would have inlined.)
#include "common/version.h"
#if VERSION > 8
#define FILE_IN_THE_TEXT
#include "common/modfiles_v1522.h"
#include "common/through.h"
// AT v1522 0x004b5f60 ??0SimpleMenu@@QAE@I@Z
#if VERSION > 8
#include "game/mod/ModDialog_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
#else
CYString FUN_v1522_00643970(const CYString &s);
void FUN_004bb6a0(const char *format, ...);

// A control of a window, and the window.
class Window_004bc2e0;
class Child_r31 {
public:
    virtual void v00();    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();
    virtual Window_004bc2e0 *Window();
    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();    virtual void v28();    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
    virtual void v60();    virtual void v64();    virtual void v68();    virtual void v6c();
    virtual void v70();    virtual void v74();    virtual void v78();    virtual void v7c();
    virtual void v80();    virtual void v84();    virtual void v88();    virtual void v8c();
    virtual void v90();    virtual void v94();    virtual void v98();
    virtual int Send(int message, int a, int b);
    virtual int Handle(int message, int a, int b);
    virtual int Next(int from);                 // the next chosen line, -1 without one
    int FUN_v26_004ee600(int at, const CYString *s);
    int FUN_v1522_006727f0();                   // empties it
    void FUN_v1522_005376c0(unsigned short a, int b, int c);
    void FUN_v1522_005376f0(int a);
    void FUN_v1522_00537710(int a);
};
class Window_004bc2e0 {
public:
    virtual void v00();    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();    virtual void v14();    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();    virtual void v28();    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
    virtual void v60();
    virtual void Text(int id, int what, int a, const CYString &s);
    Child_r31 *FUN_004bc2e0(int id);
};

// A dialog of buttons.
class SimpleMenu {
public:
    SimpleMenu(unsigned id);
    virtual ~SimpleMenu();
    virtual void v04();    virtual void v08();    virtual void v0c();
    virtual void v10();    virtual void v14();    virtual void v18();    virtual void v1c();
    virtual void v20();    virtual void v24();
    virtual void Button(int id, int partner, int a, int b);
    virtual void v2c();
    virtual void v30();    virtual void v34();    virtual void v38();    virtual void v3c();
    virtual void v40();    virtual void v44();    virtual void v48();    virtual void v4c();
    virtual void v50();    virtual void v54();    virtual void v58();    virtual void v5c();
    virtual void v60();    virtual void v64();    virtual void v68();    virtual void v6c();
    virtual void v70();
    virtual void Handler(int id, int kind, int a, int (__cdecl *f)(Child_r31 *, int, int, int));
    virtual void v78();    virtual void v7c();
    virtual void v80();    virtual void v84();
    virtual unsigned Wait();
    Window_004bc2e0 *m_04;
    char m_08[0x14 - 8];
};
#endif

// (FITTED: the allocator of these numbers is made before the list of them, as by a class that has a vector of them)
typedef std::allocator<unsigned long>::value_type Sum_v1522_005374f0;

// FUNCTION v1522 0x005374e0
inline ModFile *Modding::Definition::File() const
{
    return m_24;
}

// FUNCTION v1522 0x005374f0
SimpleMenu *FUN_v1522_005374f0()
{
    SimpleMenu *m = new SimpleMenu(0x63645041);
    m->Button(0x238c, 0x2390, 0, 0);
    m->Button(0x238d, 0x2391, 0, 0);
    return m;
}

// FUNCTION v1522 0x005376c0
void Child_r31::FUN_v1522_005376c0(unsigned short a, int b, int c)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
    Send(0x1c, c, a | b << 16);
}

// FUNCTION v1522 0x005376f0
void Child_r31::FUN_v1522_005376f0(int a)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
    Send(0x1c, a, 0);
}

// FUNCTION v1522 0x00537710
void Child_r31::FUN_v1522_00537710(int a)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
    Send(0x27, a, 0);
}

static ModList g_v1522_007e0be4;            // those the dialog shows as chosen

// FUNCTION v1522 0x00537730
static void FUN_v1522_00537730(Window_004bc2e0 *w, int id)
{
    Child_r31 *c = w->FUN_004bc2e0(id);
    if (!c)
        return;
    for (int i = c->Next(0); i != -1; i = c->Next(i)) {
        unsigned sum;
        if (c->Send(0x37, i, (int)&sum)) {
            g_v1522_007e0be4.Remove(sum);
            c->FUN_v1522_00537710(i);
        }
    }
}

// FUNCTION v1522 0x005377b0
static int FUN_v1522_005377b0(Child_r31 *c, unsigned sum)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
    int n = c->Send(0x18, 0, 0);
    for (int i = 0; i < n; ++i) {
        unsigned x;
        c->Send(0x37, i, (int)&x);
        if (x == sum)
            return i;
    }
    return -1;
}

// FUNCTION v1522 0x00537800
static void FUN_v1522_00537800(Window_004bc2e0 *w, const Modding::Definition *d)
{
    if (0) Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; only for its place, a round later
    if (w && d) {
        w->Text(0x2392, 0x5c, 0, d->FUN_v1522_00535d60("Short", -1, false));
        const char *id;
        if (d->FUN_v1522_00535140() == 0x6c6552)
            id = "IDTXT_MODDING_MOD_WORKS_WITH_BASE";
        else if (d->FUN_v1522_00535140() == 0x406c6552)
            id = "IDTXT_MODDING_MOD_WORKS_WITH_EXPANSION";
        else if (d->FUN_v1522_00535140() == 0x20594e41)
            id = "IDTXT_MODDING_MOD_WORKS_WITH_BOTH";
        else
            id = "IDTXT_MODDING_MOD_WORKS_WITH_UNKNOWN";
        const CYString &t = FUN_v1522_006613b0()->FUN_v1522_00662f90(id);
        w->Text(0x2393, 0x5c, 0, t);
    }
}

// FUNCTION v1522 0x005378f0
static int __cdecl FUN_v1522_005378f0(Child_r31 *c, int message, int a, int b)
{
    unsigned sum;
    if (message == 0x3b && b == 1 && c->Send(0x37, a, (int)&sum)) {
        const ModList &l = FUN_v1522_00538c50();
        const Modding::Definition *d = l.Find(sum);
        FUN_v1522_00537800(c->Window(), d);
        Child_r31 *o = c->Window()->FUN_004bc2e0(0x2391);
        if (o)
            o->FUN_v1522_005376f0(3);
    }
    return c->Handle(message, a, b);
}

// FUNCTION v1522 0x00537990
static int __cdecl FUN_v1522_00537990(Child_r31 *c, int message, int a, int b)
{
    unsigned sum;
    if (message == 0x3b && b == 1 && c->Send(0x37, a, (int)&sum)) {
        const ModList &l = g_v1522_007e0be4;
        const Modding::Definition *d = l.Find(sum);
        FUN_v1522_00537800(c->Window(), d);
        Child_r31 *o = c->Window()->FUN_004bc2e0(0x2390);
        if (o)
            o->FUN_v1522_005376f0(3);
    }
    return c->Handle(message, a, b);
}

// FUNCTION v1522 0x00538100
static void FUN_v1522_00538100(Window_004bc2e0 *w)
{
    Child_r31 *c = w->FUN_004bc2e0(0x2390);
    if (!c)
        return;
    c->FUN_v1522_006727f0();
    const ModList &l = FUN_v1522_00538c50();
    for (ModList::const_iterator i = l.begin(); i != l.end(); ++i) {
        const Modding::Definition *d = *i;
        unsigned sum = d->m_20;
        int at = c->FUN_v26_004ee600(-1, &d->FUN_v1522_005359b0(-1));
        c->Send(0x25, at, sum);
    }
    c->Send(0x1b, 0, 0);
    c->Send(0x21, 0, 0);
}

// FUNCTION v1522 0x00538250
static void FUN_v1522_00538250(Window_004bc2e0 *w)
{
    Child_r31 *c = w->FUN_004bc2e0(0x2391);
    if (!c)
        return;
    c->FUN_v1522_006727f0();
    const ModList &l = g_v1522_007e0be4;
    for (ModList::const_iterator i = l.begin(); i != l.end(); ++i) {
        const Modding::Definition *d = *i;
        unsigned sum = d->m_20;
        int at = c->FUN_v26_004ee600(-1, &d->FUN_v1522_005359b0(-1));
        c->Send(0x25, at, sum);
    }
}

// FUNCTION v1522 0x005385b0
static void __cdecl FUN_v1522_005385b0(Window_004bc2e0 *w, Modding::Definition *d)
{
    if (!g_v1522_007e0be4.Find(d->m_20)) {
        g_v1522_007e0be4.push_back(d);
        Child_r31 *c = w->FUN_004bc2e0(0x2391);
        if (c) {
            int at = c->FUN_v26_004ee600(-1, &d->FUN_v1522_005359b0(-1));
            unsigned sum = d->m_20;
            c->Send(0x25, at, sum);
            FUN_004bb6a0("Adding Mod %s\r\n", (const char *)FUN_v1522_00643970(d->File()->Path()));
        }
    }
}

// FUNCTION v1522 0x005386d0
static void FUN_v1522_005386d0(Window_004bc2e0 *w, int id)
{
    Child_r31 *c = w->FUN_004bc2e0(id);
    if (!c)
        return;
    for (int i = c->Next(0); i != -1; i = c->Next(i + 1)) {
        unsigned sum;
        if (c->Send(0x37, i, (int)&sum)) {
            ModList &l = FUN_v1522_00538c70();
            FUN_v1522_005385b0(w, l.Find(sum));
        }
    }
}

// FUNCTION v1522 0x005387f0
static void __cdecl FUN_v1522_005387f0(Window_004bc2e0 *w, int id, bool up)
{
    Child_r31 *c = w->FUN_004bc2e0(id);
    if (!c)
        return;
    std::list<unsigned long> sums;
    for (int i = c->Next(0); i != -1; i = c->Next(i + 1)) {
        unsigned long sum;
        if (c->Send(0x37, i, (int)&sum)) {
            sums.push_back(sum);
            g_v1522_007e0be4.Move(sum, up);
        }
    }
    FUN_v1522_00538250(w);
    for (std::list<unsigned long>::const_iterator s = sums.begin(); s != sums.end(); ++s) {
        int n = FUN_v1522_005377b0(c, *s);
        if (n != -1)
            c->FUN_v1522_005376c0(n, n, 0);
    }
}

// FUNCTION v1522 0x00538ad0
void FUN_v1522_00538ad0()
{
    SimpleMenu *m = FUN_v1522_005374f0();
    g_v1522_007e0be4 = FUN_v1522_00538c60();
    m->Handler(0x2390, 7, 0, FUN_v1522_005378f0);
    m->Handler(0x2391, 7, 0, FUN_v1522_00537990);
    FUN_v1522_00538100(m->m_04);
    FUN_v1522_00538250(m->m_04);
    for (;;) {
        switch (m->Wait()) {
        case 0x7d2:
            FUN_v1522_005386d0(m->m_04, 0x2390);
            break;
        case 0x7d3:
            FUN_v1522_00537730(m->m_04, 0x2391);
            break;
        case 0x238e:
            FUN_v1522_005387f0(m->m_04, 0x2391, true);
            break;
        case 0x238f:
            FUN_v1522_005387f0(m->m_04, 0x2391, false);
            break;
        case 0x7d0:
            FUN_v1522_00538c80() = g_v1522_007e0be4;
            FUN_v1522_00538cf0(true);
            FUN_v1522_005393a0();
        case 0x7d1:
            delete m;
            return;
        }
    }
}
#endif

#if VERSION > 8
#if BUILD_OF_9 > 2
// FUNCTION v1522 0x00538c10
void FUN_v1522_00538c10()
{
    if (0) FUN_v1522_00538ad0();        // FITTED: no code; only for its place, a round later
}
#endif
#endif

