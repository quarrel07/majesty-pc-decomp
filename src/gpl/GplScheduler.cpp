// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.2.28: /EHsc
// Object obj533 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005c5230 ??0Item_005cc630@@QAE@XZ
// AT 0x005c5360 ??1Item_005cc630@@QAE@XZ
// AT 0x005cc180 ??0Class_005cc180@@QAE@XZ
// AT 0x005cc470 ??1Class_005cc180@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x006ffad4 _?$S51@?1??FUN_005cc880@Class_005cc180@@QAEXH@Z@4EA
// AT 0x006ffaa8 _?gM_006ffaa8@?1??FUN_005cc880@Class_005cc180@@QAEXH@Z@4VClass_005c7a30@@A
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x005e878c _atexit
// AT 0x006ffaa0 __Wios_init
// AT 0x006ffa94 ?_Nil@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@H@std@@U_Kfn@?$map@VRWCString@@HVstring_less_ci@@V?$allocator@H@std@@@3@Vstring_less_ci@@V?$allocator@H@3@@std@@1PAU_Node@12@A
// AT 0x006ffa90 ?_Nilrefs@?$_Tree@VRWCString@@U?$pair@$$CBVRWCString@@H@std@@U_Kfn@?$map@VRWCString@@HVstring_less_ci@@V?$allocator@H@std@@@3@Vstring_less_ci@@V?$allocator@H@3@@std@@1IA
// AT 0x006544c8 ?_Nil@?$_Tree@HU?$pair@$$CBHPAVItem_005cc630@@@std@@U_Kfn@?$map@HPAVItem_005cc630@@U?$less@H@std@@V?$allocator@PAVItem_005cc630@@@3@@2@U?$less@H@2@V?$allocator@PAVItem_005cc630@@@2@@std@@1PAU_Node@12@A
// AT 0x006ffa98 ?_Nilrefs@?$_Tree@HU?$pair@$$CBHPAVItem_005cc630@@@std@@U_Kfn@?$map@HPAVItem_005cc630@@U?$less@H@std@@V?$allocator@PAVItem_005cc630@@@3@@2@U?$less@H@2@V?$allocator@PAVItem_005cc630@@@2@@std@@1IA
#include <iostream>
#include "common/angle.h"
#include <windows.h>
#include <list>
#include <map>
#include <functional>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvdlist.h"
#if VERSION > 8
#define CYSTRING_DATA_FIRST        // (data() is compiled in the first round: src/cglib/CYString.h)
#endif
#include "cglib/CYString.h"
#include "common/nameless.h"
#include "rw/regexp.h"     // for the numbers of the guards (FITTED)

#if VERSION > 8
#include "gpl/GplScheduler_v1522.h"
#include <stddef.h>      // (the precompiled part ends behind this line)
// (behind the precompiled part: Clear() is the first function of the object there)
void LogPrintf_004bb6a0(char *fmt, ...);
struct Overtime_v1512 {
    Overtime_v1512() { Clear(); }
    void Clear()
    {
        m_spent = 0;
        m_over = 0;
        m_ran = 0;
        m_frames = 0;
    }
    void Ran(bool done, unsigned over, unsigned spent)
    {
        if (!done && over > 100 && spent > 0) {
            m_spent += spent;
            m_over++;
        }
        m_ran++;
    }
    unsigned m_spent;               // instructions over time
    unsigned m_over;                // agents over time
    unsigned m_ran;                 // agents that ran
    unsigned m_frames;
};
static Overtime_v1512 g_v1512_00721968;
#else
class Archive_0057c620;
#if VERSION > 7
#include "gpl/gplarchive_v1512.h"
#endif

// An entry of the table (0x2c bytes, not identified yet); its id is the key of the table's id map.
class Item_005cc630 {
public:
    Item_005cc630();
    ~Item_005cc630();
    int FUN_005c5710();
#if VERSION > 7
    void FUN_005c5ec0(int a, int *over);
#else
    void FUN_005c5ec0(int a);
#endif
#if VERSION > 7
    int FUN_v1512_00626740(Class_004c0630 *a);
    int FUN_005c5a90(Class_004c0d80 *a);
#else
    void FUN_005c5a90(Archive_0057c620 *ar);
#endif
    void FUN_005c5740(const CYString &s);
    void SetDeleted(bool b) { m_20 = b; }
    char m_00[0x20];
#if VERSION >= V1_0_0_26
    char v26_20[8];
#endif
#if VERSION > 8
    char m_v1522_28[0x10];
    bool m_20;
    char m_v1522_39[8];
    bool m_v1522_41;
    char m_v1522_42[2];
#else
    bool m_20;
#if VERSION > 7
    char m_29[8];
    bool m_31;
    char m_32[2];
#else
    char m_21[0xb];
#endif
#endif
};

// The stream the table is saved to and loaded from (other object files declare it, too).
class Archive_0057c620 {
public:
    void FUN_0057c720(int *p);
    void FUN_0057c780(void *p);
    void FUN_0057c800(CYString *s);
    void FUN_0057c830(int version);
    void FUN_0057c840();
    int FUN_0057c870();
    char m_pad[8];
};

// A profiler scope (MultiplayerStagingRoomController.cpp declares it, too).
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ad0(int v);
    void FUN_005c7c90();
    void FUN_005c7ce0();
#if VERSION > 8
    int m_00[15];
#else
    int m_00[11];
#endif
};
extern "C" void __cdecl FUN_005c7230(const char *fmt, ...);
extern "C" char __cdecl FUN_005c70a0(int mask);
#if VERSION > 7
extern unsigned g_006fe480;
#else
extern int g_006fe480;
#endif
extern int g_006ffae4;
extern int g_006ffaf0;
#if VERSION > 7
// How many instructions a frame gives the scripts: it grows when the agents run over (the names are made up).
unsigned g_v1512_006d1ae0 =                    // percent of the agents that have to run over
#include "v1512_006d1ae0.h"
;
unsigned g_v1512_006d1ae4 =                    // the target now
#include "v1512_006d1ae4.h"
;
unsigned g_v1512_006d1ae8 =                    // the target at the start
#include "v1512_006d1ae8.h"
;
void LogPrintf_004bb6a0(char *fmt, ...);
struct Overtime_v1512 {
    Overtime_v1512() { Clear(); }
    void Clear()
    {
        m_spent = 0;
        m_over = 0;
        m_ran = 0;
        m_frames = 0;
    }
    void Ran(bool done, unsigned over, unsigned spent)
    {
        if (!done && over > 100 && spent > 0) {
            m_spent += spent;
            m_over++;
        }
        m_ran++;
    }
    void Frame(unsigned a, unsigned total)
    {
        m_frames++;
        if (m_ran >= total && m_frames >= 40) {
            if (m_over > 0) {
                unsigned percent = m_over * 100 / m_ran;
                if (percent >= g_v1512_006d1ae0) {
                    unsigned add = m_spent / m_frames;
                    if (add > 500)
                        add = 500;
                    if (add >= 50) {
                        LogPrintf_004bb6a0("Frame %u, adding %u to %u, overtime instructions %u for %u units, %u checked (%u percent)\r\n", a, add,
                                           g_v1512_006d1ae4, m_spent, m_over, m_ran, percent);
                        g_v1512_006d1ae4 += add;
                        if (g_v1512_006d1ae4 > 10000)
                            g_v1512_006d1ae4 = 10000;
                    }
                }
            }
            Clear();
        }
    }
    unsigned m_spent;               // instructions over time
    unsigned m_over;                // agents over time
    unsigned m_ran;                 // agents that ran
    unsigned m_frames;
};
Overtime_v1512 g_v1512_00721968;
#else
int g_00651038 =
#include "00651038.h"
;
#endif

typedef RWTValDlist<Item_005cc630 *> ItemList_005cc180;

// The table the manager keeps in m_04 of Class_005c20c0 (GplAIImplementation.cpp declares it, too).
class Class_005cc180 {
public:
    Class_005cc180();
    ~Class_005cc180();
    Item_005cc630 *FUN_005cc630();
    Item_005cc630 *FUN_005cc790(int key) const;
    Item_005cc630 *FUN_005cc7f0(const CYString &name) const;
    void FUN_005cc710(int id, const CYString &name);
    char FUN_005ccb00(int key) const;
    void FUN_005cca10(Item_005cc630 *p);
    void FUN_005ccaa0();
    void FUN_005ccb60(int a);
#if VERSION > 7
    int FUN_v1512_006336f0(Class_004c0630 *a);
    int FUN_005ccd90(Class_004c0d80 *a);
#else
    void FUN_005ccd90(Archive_0057c620 *ar);
#endif
    void FUN_005cc880(int key);
    ItemList_005cc180::iterator FUN_005ccd50();
    ItemList_005cc180::iterator FUN_005ccd60();
    ItemList_005cc180::iterator FUN_005ccd70();
    ItemList_005cc180::iterator FUN_005ccd80();
    RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator Begin() { return m_28.begin(); }
    RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator End() { return m_28.end(); }
    RWTValMap<CYString, int, string_less_ci> m_00;
    ItemList_005cc180 m_10;
    ItemList_005cc180 m_1c;
    RWTValMap<int, Item_005cc630 *, std::less<int> > m_28;
    ItemList_005cc180 *m_38;
    ItemList_005cc180 *m_3c;
    ItemList_005cc180 m_40;
};
#endif

// FUNCTION 0x005cc180
#if VERSION > 8
Class_005cc180::Class_005cc180() : m_28(std::less<int>()), m_38(&m_10), m_3c(&m_1c)
#else
Class_005cc180::Class_005cc180() : m_38(&m_10), m_3c(&m_1c)
#endif
{
#if VERSION > 7
#if VERSION > 8
    g_v1512_006d1ae4 = g_v1512_006d1ae8;
    g_v1512_00721968.Clear();
#else
    g_v1512_00721968.Clear();
    g_v1512_006d1ae4 = g_v1512_006d1ae8;
#endif
#endif
}

// FUNCTION 0x005cc470
Class_005cc180::~Class_005cc180()
{
#if VERSION > 7
    g_v1512_006d1ae4 = g_v1512_006d1ae8;
#endif
    for (RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator it = Begin(); it != End(); it++)
#if VERSION > 8
        delete (*it).second;
#else
        delete it->second;
#endif
#if VERSION > 8
    ItemList_005cc180::iterator li;
    for (li = m_40.begin(); li != m_40.end(); li++)
#else
    for (ItemList_005cc180::iterator li = m_40.begin(); li != m_40.end(); li++)
#endif
        delete *li;
}

// FUNCTION 0x005cc630
Item_005cc630 *Class_005cc180::FUN_005cc630()
{
    Item_005cc630 *p = new Item_005cc630;
    m_28.insert(p->FUN_005c5710(), p);
    if (p->FUN_005c5710() != -6)
        m_3c->prepend(p);
    return p;
}

// FUNCTION 0x005cc710
void Class_005cc180::FUN_005cc710(int id, const CYString &name)
{
    Item_005cc630 *p = FUN_005cc790(id);
    p->FUN_005c5740(name);
#if VERSION > 8
    m_00.insert(name, (unsigned long &)id);
#else
    m_00.insert(name, id);
#endif
}

// FUNCTION 0x005cc790
Item_005cc630 *Class_005cc180::FUN_005cc790(int key) const
{
    Item_005cc630 *p;
    if (m_28.findValue(key, p))
        return p;
    return 0;
}

// FUNCTION 0x005cc7f0
Item_005cc630 *Class_005cc180::FUN_005cc7f0(const CYString &name) const
{
#if VERSION > 8
    unsigned long id;
#else
    int id;
#endif
    if (m_00.findValue(name, id))
        return FUN_005cc790(id);
    return 0;
}

#if VERSION > 8
// The error's text, for the traces (FUN_005c7860 of the exceptions' file).
class GplString {
public:
    ~GplString();
    const char *FUN_005c83e0();
    int m_00;
    int m_04;
    CYString m_08;
};
class GplException {
public:
    GplString FUN_005c7860();
    CYString m_00;
    int m_04;
    CYString m_08;
};

// FUNCTION 0x005cc880
void Class_005cc180::FUN_005cc880(int key)
{
    Class_005c7a30 script(CYString("UnitDelete"));
    Item_005cc630 *item = FUN_005cc790(key);
    if (item) {
        try {
            script.FUN_005c7c90();
            script.FUN_005c7ad0(key);
            script.FUN_005c7ce0();
        } catch (GplException &e) {
            FUN_005c7230("Error $UnitDelete() script:", e.FUN_005c7860().FUN_005c83e0());
        }
    } else {
        FUN_005c7230("Error trying to delete agent#%d: the agent does not exist", key);
    }
    item->Delete();
    m_40.append(item);
    m_28.remove(key);
    FUN_005cca10(item);
}
#else
// FUNCTION 0x005cc880
void Class_005cc180::FUN_005cc880(int key)
{
#if VERSION >= V1_0_0_26
    Class_005c7a30 gM_006ffaa8(CYString("UnitDelete"));     // made for each call
#else
    static Class_005c7a30 gM_006ffaa8(CYString("UnitDelete"));
#endif
    Item_005cc630 *item = FUN_005cc790(key);
    if (item) {
        gM_006ffaa8.FUN_005c7c90();
        gM_006ffaa8.FUN_005c7ad0(key);
        gM_006ffaa8.FUN_005c7ce0();
    } else {
        FUN_005c7230("Error trying to delete agent#%d: the agent does not exist", key);
    }
    item->SetDeleted(true);
    m_40.append(item);
    m_28.remove(key);
    FUN_005cca10(item);
}
#endif

// FUNCTION 0x005cca10
void Class_005cc180::FUN_005cca10(Item_005cc630 *p)
{
    if (p->FUN_005c5710() == -6)
        return;
    ItemList_005cc180::iterator it;
#if VERSION > 8
    for (it = FUN_005ccd50(); it != FUN_005ccd60(); it++) {
#else
    for (it = FUN_005ccd50(); it != FUN_005ccd60(); ++it) {
#endif
        if (*it == p) {
            m_10.std().erase(it);
            return;
        }
    }
#if VERSION > 8
    for (it = FUN_005ccd70(); it != FUN_005ccd80(); it++) {
#else
    for (it = FUN_005ccd70(); it != FUN_005ccd80(); ++it) {
#endif
        if (*it == p) {
            m_1c.std().erase(it);
            return;
        }
    }
}

// FUNCTION 0x005ccaa0
void Class_005cc180::FUN_005ccaa0()
{
    while (m_40.entries() > 0) {
        delete m_40.last();
        m_40.removeLast();
    }
}

// FUNCTION 0x005ccb00
char Class_005cc180::FUN_005ccb00(int key) const
{
    return m_28.contains(key);
}

// FUNCTION 0x005ccb60
void Class_005cc180::FUN_005ccb60(int a)
{
    if (!FUN_005c70a0(4))
        return;
#if VERSION > 8
    int i = 0;
    g_006fe480 = 0;
    g_006ffae4 = 0;
    g_006ffaf0 = 0;
    FUN_005ccaa0();
#else
    g_006fe480 = 0;
    g_006ffae4 = 0;
    g_006ffaf0 = 0;
    int i = 0;
    FUN_005ccaa0();
#endif
    Item_005cc630 *p;
    int total = m_38->entries() + m_3c->entries();
#if VERSION > 7
#define g_00651038 g_v1512_006d1ae4
#endif
    while (g_006fe480 < g_00651038 && i <= total) {
        if (m_38->entries() == 0) {
            ItemList_005cc180 *t = m_38;
            m_38 = m_3c;
            m_3c = t;
        }
        if (m_38->entries() == 0)
            break;
        p = m_38->removeLast();
        m_3c->prepend(p);
#if VERSION > 7
#if VERSION > 8
        bool done = p->Done();
#else
        bool done = p->m_31;
#endif
        unsigned before = g_006fe480;
        unsigned over = 0;
        p->FUN_005c5ec0(a, (int *)&over);
#if VERSION > 8
        {
        bool done_1 = done;
        unsigned over_1 = over;
        unsigned spent_1 = g_006fe480 - before;
        if (!done_1 && over_1 > 100 && spent_1 > 0) { g_v1512_00721968.m_spent += spent_1; g_v1512_00721968.m_over++; } g_v1512_00721968.m_ran++;
        }
#else
        g_v1512_00721968.Ran(done, over, g_006fe480 - before);
#endif
#else
        p->FUN_005c5ec0(a);
#endif
        FUN_005ccaa0();
        i++;
    }
#if VERSION > 8
    {       // (the count of a frame, written out: the program has no copy of a function for it)
        Overtime_v1512 &t = g_v1512_00721968;
        t.m_frames++;
        if (t.m_ran >= (unsigned)total && t.m_frames >= 40) {
            if (t.m_over > 0) {
                unsigned percent = t.m_over * 100 / t.m_ran;
                if (percent >= g_v1512_006d1ae0) {
                    unsigned add = t.m_spent / t.m_frames;
                    if (add > 500)
                        add = 500;
                    if (add >= 50) {
                        LogPrintf_004bb6a0("Frame %u, adding %u to %u, overtime instructions %u for %u units, %u checked (%u percent)\r\n", a, add,
                                           g_v1512_006d1ae4, t.m_spent, t.m_over, t.m_ran, percent);
                        g_v1512_006d1ae4 += add;
                        if (g_v1512_006d1ae4 > 10000)
                            g_v1512_006d1ae4 = 10000;
                    }
                }
            }
            t.Clear();
        }
    }
#elif VERSION > 7
    g_v1512_00721968.Frame(a, total);
#else
    if (g_006fe480 > g_00651038 * 2)
        FUN_005c7230("\nActual frame count=%d, target frame count=%d, max deficit=%d, total deficit=%d, agents checked=%d", g_006fe480, g_00651038, g_006ffae4, g_006ffaf0, i);
#endif
}

// FUNCTION 0x005ccd50
ItemList_005cc180::iterator Class_005cc180::FUN_005ccd50()
{
    return m_10.begin();
}

// FUNCTION 0x005ccd60
ItemList_005cc180::iterator Class_005cc180::FUN_005ccd60()
{
    return m_10.end();
}

// FUNCTION 0x005ccd70
ItemList_005cc180::iterator Class_005cc180::FUN_005ccd70()
{
    return m_1c.begin();
}

// FUNCTION 0x005ccd80
ItemList_005cc180::iterator Class_005cc180::FUN_005ccd80()
{
    return m_1c.end();
}

#if VERSION > 7
#if VERSION > 8
struct Counted_v1522 {       // a map as its count is read here
    int m_00[7];
    int count;
};
// FUNCTION v1512 0x006336f0
int Class_005cc180::FUN_v1512_006336f0(Class_004c0630 *a)
{
    CYString name;
    Block_v1512_00665df0 block(2);
    block.FUN_v1512_00665e20(a);
    a->FUN_004c07a0(((Counted_v1522 *)&m_00)->count);
#else
// FUNCTION v1512 0x006336f0
int Class_005cc180::FUN_v1512_006336f0(Class_004c0630 *a)
{
    CYString name;
    Block_v1512_00665df0 block(2);
    block.FUN_v1512_00665e20(a);
    a->FUN_004c07a0(m_00.entries());
#endif
#if VERSION > 8
    RWTValMap<CYString, unsigned long, string_less_ci>::iterator ni;
    for (ni = m_00.begin(); ni != m_00.end(); ni++) {
#else
    for (RWTValMap<CYString, int, string_less_ci>::iterator ni = m_00.begin(); ni != m_00.end(); ni++) {
#endif
#if VERSION > 8         // (the program has no copy of operator->)
        name = (*ni).first;
        int n = (*ni).second;
#else
        const CYString &first = ni->first;
        name = first;
        int n = ni->second;
#endif
#if VERSION > 8
        name.FUN_v1512_004e6730(a);
#else
        a->Text(name);
#endif
        a->FUN_004c07a0(n);
    }
    a->FUN_004c07a0(m_28.entries());
#if VERSION > 8
    RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator it;
    for (it = m_28.begin(); it != m_28.end(); it++) {
#else
    for (RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator it = m_28.begin(); it != m_28.std().end(); it++) {
#endif
#if VERSION > 8
        a->FUN_004c07a0((*it).first);
        (*it).second->FUN_v1512_00626740(a);
#else
        a->FUN_004c07a0(it->first);
        it->second->FUN_v1512_00626740(a);
#endif
    }
    ItemList_005cc180::iterator li;
    a->FUN_004c07a0(m_10.entries());
    for (li = m_10.begin(); li != m_10.end(); li++)
        a->FUN_004c07a0((*li)->FUN_005c5710());
    a->FUN_004c07a0(m_1c.entries());
    for (li = m_1c.begin(); li != m_1c.end(); li++)
        a->FUN_004c07a0((*li)->FUN_005c5710());
    bool cur = m_38 == &m_10;
    a->FUN_v1512_004eef00(cur);
    block.FUN_v1512_00665e60(a);
    return a->FUN_004c0630();
}

// FUNCTION 0x005ccd90
int Class_005cc180::FUN_005ccd90(Class_004c0d80 *a)
{
    Block_v1512_00665df0 block(2);
    block.FUN_v1512_00665ed0(a);
    int n;
    int id;
    m_00.clear();
    a->FUN_004c0e50(&n);
    CYString name;
    while (n--) {
        name.FUN_v1512_004e6e30(a);
        a->FUN_004c0e50(&id);
#if VERSION > 8
        unsigned long v = id;
#else
        int v = id;
#endif
        m_00.insert(name, v);
    }
    m_28.clear();
    a->FUN_004c0e50(&n);
    while (n--) {
        a->FUN_004c0e50(&id);
        Item_005cc630 *p = new Item_005cc630;
        p->FUN_005c5a90(a);
        if (id > 0) {
            m_28.insert(id, p);
        }
    }
    Item_005cc630 *item = 0;
    m_10.clear();
    a->FUN_004c0e50(&n);
    while (n--) {
        a->FUN_004c0e50(&id);
        int key = id;
        m_28.findValue(key, item);
        if (id > 0)
            m_10.append(item);
    }
    m_1c.clear();
    a->FUN_004c0e50(&n);
    while (n--) {
        a->FUN_004c0e50(&id);
        int key = id;
        m_28.findValue(key, item);
        if (id > 0)
            m_1c.append(item);
    }
    bool cur;
    a->FUN_v1512_004ef9d0(&cur);
    if (cur) {
        ItemList_005cc180 *one = &m_10;
        ItemList_005cc180 *two = &m_1c;
        m_38 = one;
        m_3c = two;
    } else {
        ItemList_005cc180 *one = &m_1c;
        ItemList_005cc180 *two = &m_10;
        m_38 = one;
        m_3c = two;
    }
    block.FUN_v1512_00665f10(a);
    int err = a->FUN_004c0d80();
    return err;
}
#else
// FUNCTION 0x005ccd90
void Class_005cc180::FUN_005ccd90(Archive_0057c620 *ar)
{
    Item_005cc630 *item = 0;
    CYString name;
    int n;
    int id;
    bool cur;
    ar->FUN_0057c830(2);
    if (ar->FUN_0057c870() == 0) {
        n = m_00.entries();
        ar->FUN_0057c720(&n);
        for (RWTValMap<CYString, int, string_less_ci>::iterator ni = m_00.begin(); ni != m_00.end(); ni++) {
            name = ni->first;
            n = ni->second;
            ar->FUN_0057c800(&name);
            ar->FUN_0057c720(&n);
        }
        n = m_28.entries();
        ar->FUN_0057c720(&n);
        for (RWTValMap<int, Item_005cc630 *, std::less<int> >::iterator it = m_28.begin(); it != m_28.std().end(); it++) {
            n = it->first;
            ar->FUN_0057c720(&n);
            it->second->FUN_005c5a90(ar);
        }
        ItemList_005cc180::iterator li;
        n = m_10.entries();
        ar->FUN_0057c720(&n);
        for (li = m_10.begin(); li != m_10.end(); li++) {
            n = (*li)->FUN_005c5710();
            ar->FUN_0057c720(&n);
        }
        n = m_1c.entries();
        ar->FUN_0057c720(&n);
        for (li = m_1c.begin(); li != m_1c.end(); li++) {
            n = (*li)->FUN_005c5710();
            ar->FUN_0057c720(&n);
        }
        cur = m_38 == &m_10;
        ar->FUN_0057c780(&cur);
    } else {
        m_00.clear();
        ar->FUN_0057c720(&n);
        while (n--) {
            ar->FUN_0057c800(&name);
            ar->FUN_0057c720(&id);
            m_00.insert(name, id);
        }
        m_28.clear();
        ar->FUN_0057c720(&n);
        while (n--) {
            ar->FUN_0057c720(&id);
            Item_005cc630 *p = new Item_005cc630;
            p->FUN_005c5a90(ar);
            if (id > 0)
                m_28.insert(id, p);
        }
        m_10.clear();
        ar->FUN_0057c720(&n);
        while (n--) {
            ar->FUN_0057c720(&id);
            m_28.findValue(id, item);
            if (id > 0)
                m_10.append(item);
        }
        m_1c.clear();
        ar->FUN_0057c720(&n);
        while (n--) {
            ar->FUN_0057c720(&id);
            m_28.findValue(id, item);
            if (id > 0)
                m_1c.append(item);
        }
        ar->FUN_0057c780(&cur);
        if (cur) {
            m_38 = &m_10;
            m_3c = &m_1c;
        } else {
            m_38 = &m_1c;
            m_3c = &m_10;
        }
    }
    ar->FUN_0057c840();
}
#endif
// AT v1522 0x007e266c ?g_006fe480@@3IA
// AT v1522 0x007e2c48 ?g_006ffae4@@3HA
// AT v1522 0x007e2c44 ?g_006ffaf0@@3HA
// AT v1522 0x007d68b4 ?g_v1512_006d1ae4@@3IA
// AT v1522 0x007e27c4 ?g_v1512_00721968@@3UOvertime_v1512@@A
// AT v1522 0x007d68b0 ?g_v1512_006d1ae0@@3IA
// AT v1522 0x007d68b8 ?g_v1512_006d1ae8@@3IA

#if VERSION > 8
// The program has entries() and size() of this map written out (00581eb0, 005815f0), but the function that reads the count does it without them; which text asked for them is not known.
template unsigned int RW_VBase<std::map<CYString, unsigned long, string_less_ci, std::allocator<unsigned long> >, RWTValMap<CYString, unsigned long, string_less_ci> >::entries() const;
#endif
