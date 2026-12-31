// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj326 of the link (config/1.0.0.4/sources.tsv).
// AT v1522 0x006ba950 ??1?$RWTValOrderedVector@VClass_Entry@@@@QAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x006981d8 ?_Nil@?$_Tree@PAVClass_005fea20@@U?$pair@QAVClass_005fea20@@VEntryList@@@std@@U_Kfn@?$map@PAVClass_005fea20@@VEntryList@@U?$less@PAVClass_005fea20@@@std@@V?$allocator@VEntryList@@@4@@3@U?$less@PAVClass_005fea20@@@3@V?$allocator@VEntryList@@@3@@std@@1PAU_Node@12@A
// AT 0x006981d4 ?_Nilrefs@?$_Tree@PAVClass_005fea20@@U?$pair@QAVClass_005fea20@@VEntryList@@@std@@U_Kfn@?$map@PAVClass_005fea20@@VEntryList@@U?$less@PAVClass_005fea20@@@std@@V?$allocator@VEntryList@@@4@@3@U?$less@PAVClass_005fea20@@@3@V?$allocator@VEntryList@@@3@@std@@1IA
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// <vector> before <iostream>: FITTED to the place of the initializers
#if VERSION > 8
#include <windows.h>
#include <math.h>
#include <stdexcept>
#endif
#include <vector>
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "common/through.h"
#endif
#include <windows.h>
#include <map>
#include "rw/tvordvec.h"
#if VERSION > 8
#include "rw/tvmap.h"
#include <string.h>               // (the precompiled part reaches to here)
#endif
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif

// An object of the game's, with a table of 0x54-byte elements; only the members used here are declared.
class Class_Anim {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14();
#if VERSION > 7
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30();
    virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38();
    virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46();
    virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54();
#endif
    virtual void Slot15(int a);
};

class Class_Item {
public:
    char m_00[0x50];
    Class_Anim *m_50;
};

class Class_Table {
public:
    char m_00[0x50];
    Class_Item *m_50;
};

class Class_005fea20 {
public:
#if VERSION > 8 && PROGRAM_OF_9 != 2         // (FITTED: no copy of it here: at its place stands 00632300, obj481's own)
    __declspec(dllimport) __forceinline Class_Item *Item(int id) { return &m_20->m_50[id]; }
#else
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_Item *Item(int id) { Through((class Class_Stream_004c0dc0 *)0); return &m_20->m_50[id]; }     // (no code; FITTED: the function stands behind the early ones)
#else
    Class_Item *Item(int id) { return &m_20->m_50[id]; }
#endif
#endif
    char m_00[0x20];
    Class_Table *m_20;
};

// One timed entry: which element, what it is, when it last fired and how often.
class Class_Entry {
public:
    Class_Entry();
    Class_Entry(int id, int b, int interval);
    Class_Entry(const Class_Entry &o);
    int m_00;
    int m_04;
    unsigned m_08;
    unsigned m_0c;
};


// A Rogue Wave Tools.h++ 7 value vector of entries; its bounds check is 00516090.
#if VERSION > 8
typedef RWTValOrderedVector<Class_Entry> EntryList;      // (one type with Cy3DObj.cpp's)
enum { SIZE_V1522_ENTRYLIST = sizeof(EntryList) };      // (the class of the lists is made before the map's: by the order of the functions)
#else
class EntryList : public RWTValOrderedVector<Class_Entry> {
};
#endif
#if VERSION > 8
typedef RWTValMap<Class_005fea20 *, EntryList, std::less<Class_005fea20 *> > TimerMap;      // (as in Cy3DObj.h)
#else
typedef std::map<Class_005fea20 *, EntryList> TimerMap;
#endif

// The game's table of timers: the map, plus the function that fires what is due.
class Timers : public TimerMap {
public:
    Timers();
    ~Timers();
    void FUN_00515e60();
};

#if VERSION > 8
extern Timers *g_006981cc;
extern unsigned gB_006981d0;
#else
Timers *g_006981cc;
unsigned gB_006981d0;
#endif
#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
unsigned gB_006981d0;
Timers *g_006981cc;
#endif


// FUNCTION 0x00515d00
Timers::Timers()
#if VERSION > 8
    : TimerMap((const std::less<Class_005fea20 *> &)(const char &)char())       // FITTED: a comparator whose byte is set to 0 first
#endif
{
}

// FUNCTION 0x00515d80
Timers::~Timers()
{
}

// FUNCTION 0x00515e60
void Timers::FUN_00515e60()
{
    gB_006981d0 = timeGetTime();
    for (iterator it = begin(); it != end(); ++it) {
        Class_005fea20 *owner = (*it).first;
        EntryList &list = (*it).second;
#if VERSION > 7
        for (unsigned i = 0; i < list.entries(); i++) {
#else
        const EntryList &entries = list;
        for (unsigned i = 0; i < entries.entries(); i++) {
#endif
            Class_Entry &e = list[i];
            if (gB_006981d0 - e.m_08 >= e.m_0c) {
                Class_Item *item = owner->Item(e.m_00);
                if (item && item->m_50)
                    item->m_50->Slot15(1);
                e.m_08 = gB_006981d0;
            }
        }
    }
}

// FUNCTION 0x00515f30
void FUN_00515f30(Timers *t)
{
    if (g_006981cc)
        delete g_006981cc;
    g_006981cc = t;
}

// FUNCTION 0x00515f70
Timers *FUN_00515f70()
{
    if (g_006981cc == 0)
        g_006981cc = new Timers;
    return g_006981cc;
}

// FUNCTION 0x00516040
Class_Entry::Class_Entry()
{
    m_00 = 0;
    m_04 = 0;
    m_08 = 0;
    m_0c = 0;
}

// FUNCTION 0x00516050
Class_Entry::Class_Entry(int id, int b, int interval)
{
    m_00 = id;
    m_04 = b;
    m_0c = interval;
    m_08 = 0;
}

// FUNCTION 0x00516070
Class_Entry::Class_Entry(const Class_Entry &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    m_08 = o.m_08;
    m_0c = o.m_0c;
}

