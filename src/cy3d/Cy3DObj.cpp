// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /YX
// Object obj560 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00701938 __Wios_init
// AT 0x0061fa28 ??_7Class_005fea20@@6B@
// AT 0x005fab70 ??0Class_005fab70@@QAE@XZ
// AT 0x006981d8 ?_Nil@?$_Tree@PAVClass_005fea20@@U?$pair@QAVClass_005fea20@@VEntryList@@@std@@U_Kfn@?$map@PAVClass_005fea20@@VEntryList@@U?$less@PAVClass_005fea20@@@std@@V?$allocator@VEntryList@@@4@@3@U?$less@PAVClass_005fea20@@@3@V?$allocator@VEntryList@@@3@@std@@1PAU_Node@12@A
// AT 0x006981d4 ?_Nilrefs@?$_Tree@PAVClass_005fea20@@U?$pair@QAVClass_005fea20@@VEntryList@@@std@@U_Kfn@?$map@PAVClass_005fea20@@VEntryList@@U?$less@PAVClass_005fea20@@@std@@V?$allocator@VEntryList@@@4@@3@U?$less@PAVClass_005fea20@@@3@V?$allocator@VEntryList@@@3@@std@@1IA
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1522 0x006ba950 ??1?$RWTValOrderedVector@VClass_Entry@@@@QAE@XZ
// AT v1522 0x006e5a30 ?Get04@Class_Entry@@QBEHXZ
// AT v1522 0x006e5a40 ?Get0c@Class_Entry@@QBEIXZ
// AT v1522 0x006e5a50 ??R?$less@PAVClass_005fea20@@@std@@QBE_NABQAVClass_005fea20@@0@Z
// AT v1522 0x006e5a70 ??0Coord_005fea20@@QAE@XZ
// AT v1522 0x006e6cc0 ?clear@?$RW_VSeq@V?$vector@VClass_Entry@@V?$allocator@VClass_Entry@@@std@@@std@@V?$RWTValOrderedVector@VClass_Entry@@@@@@QAEXXZ
// AT 0x00516050 ??0Class_Entry@@QAE@HHH@Z
// AT 0x00516070 ??0Class_Entry@@QAE@ABV0@@Z
// The headers' order and the end of the precompiled part are for the order of the functions (FITTED) of the functions.
#if VERSION > 7
// INLINE v1512 0x00664040 ?find@?$_Tree@PAVClass_005fea20@@U?$pair@QAVClass_005fea20@@VEntryList@@@std@@U_Kfn@?$map@PAVClass_005fea20@@VEntryList@@U?$less@PAVClass_005fea20@@@std@@V?$allocator@VEntryList@@@4@@3@U?$less@PAVClass_005fea20@@@3@V?$allocator@VEntryList@@@3@@std@@QAE?AViterator@12@ABQAVClass_005fea20@@@Z
#include <strstream>
#include <iomanip.h>  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include "rw/tvordvec.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop         // its place is fitted to the order of the functions, not evidence
#include "rw/bstream.h"     // for the order of the functions (FITTED)
#endif
#include "rw/tvmap.h"
#include <windows.h>
#if VERSION < V1_0_0_26
#pragma hdrstop
#endif
#include <iostream>
#include "common/angle.h"
#include "cy3d/Cy3DObj.h"
#if VERSION > 8
#endif

int gE_00701934;

#if VERSION > 8
// What builds a triple stands in a later group, because its constructor is defined behind the last function. FITTED: only for the places.
#define LATER if (0) Vec3();

// FUNCTION v1522 0x006e5fe0
int Class_005fea20::FUN_v1522_006e5fe0()
{
    LATER
    return ((int *)&m_28)[1];
}

// FUNCTION v1522 0x006e5ff0
int Class_005fea20::FUN_v1522_006e5ff0()
{
    LATER
    return (((int *)&m_40)[0] >> 4) & 0xf0;
}

// FUNCTION v1522 0x006e6000
Obj_005ff300 *Class_005fea20::FUN_v1522_006e6000()
{
    LATER
    return m_20;
}

// FUNCTION v1522 0x006e6010
int Class_005fea20::FUN_v1522_006e6010()
{
    LATER
    return *(int *)((char *)m_20 + 0x50);
}
#endif

// FUNCTION 0x005fea20
Class_005fea20::Class_005fea20()
{
#if VERSION > 8
    m_40.x = 0;
    m_08 = 0;
    m_40.y = 0;
    m_0c = 0;
    m_40.z = 0;
    m_24 = 0;
    m_10 = 0;
    m_84.v = 0;
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    float *p = &m_28.x;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    FUN_005fbb90();
    int id = gE_00701934++;
    m_1c = -1;
#else
    m_08 = 0;
    m_0c = 0;
    m_24 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3c = 0;
    m_40.m_00 = 0;
    m_40.m_04 = 0;
    m_40.m_08 = 0;
    m_84 = 0;
    m_70 = 0;
    m_74 = 0;
    m_78 = 0;
    m_7c = 0;
    m_80 = 0;
    m_28.m_00 = 0;
    m_28.m_04 = 0;
    m_28.m_08 = 0;
    FUN_005fbb90();
    m_1c = -1;
    int id = gE_00701934;
    gE_00701934++;
#endif
    m_04 = id;
}

// FUNCTION 0x005feb60
Class_005fea20::~Class_005fea20()
{
    g_006981cc->remove(this);
    Class_005fea20::FUN_005ff300();
    if (m_20 != 0) {
        m_20->v1();
        m_20 = 0;
    }
}

// FUNCTION 0x005febf0
int FUN_005febf0()
{
    return gE_00701934++;
}

#if VERSION > 8
// FUNCTION v1522 0x006e5a90
Obj_005ff300 *Class_005fea20::FUN_v1522_006e5a90()
{
    Obj_005ff300 *o = m_20;
    if (o)
        m_20 = 0;
    return o;
}
#else
// FUNCTION 0x005fec00
void Class_005fea20::FUN_005fec00()
{
    if (m_20 != 0)
        m_20 = 0;
}
#endif

// FUNCTION 0x005fec10
void Class_005fea20::FUN_005fec10()
{
    float best = 0;
    for (int i = 0; i < m_0c; i++) {
        float f = FUN_00526030(m_24 + i * 0x20);
        if (f > best)
            best = f;
    }
#if VERSION > 8
    m_84.v = best;
#else
    m_84 = best;
#endif
}

// Adds an entry to the list; one that was in the old list keeps its time.
// FUNCTION 0x005fec80
void __cdecl FUN_005fec80(EntryList &old, EntryList &list, int id, int b, int interval)
{
    for (unsigned i = 0; i < old.entries(); i++) {
        Class_Entry &e = old[i];
#if VERSION > 8
        if (e.m_00 == id && e.Get04() == b && e.Get0c() == interval) {
            list.append(e);
#elif VERSION > 7
        if (e.Is(id, b) && e.m_0c == interval) {
            list.Keep(e);
#else
        if (e.m_00 == id && e.m_04 == b && e.m_0c == interval) {
            list.std().push_back(e);
#endif
            return;
        }
    }
#if VERSION > 8
    list.append(Class_Entry(id, b, interval));
#else
    list.AddNew(id, b, interval);
#endif
}

// FUNCTION 0x005feec0
void Class_005fea20::FUN_005feec0()
{
    Timers *timers = g_006981cc;
    if (m_18 != 0) {
        Elem_005ff2d0 *e = m_20->m_50;
        for (int i = 0; i < m_08; i++, e++) {
            if (m_18->FUN_004ccb60(e->m_08, e->m_0c) > 1) {
                EntryList &list = (*timers)[this];
                EntryList old(list);
#if VERSION > 7
#if VERSION > 8
                list.clear();
#else
                list.Reset();
#endif
#else
                list.clear();
#endif
                Class_004e7d30 *ent = m_18->FUN_004cc9c0(e->m_08);
                if (ent->m_14 != 0)
#if VERSION > 8
                    FUN_005fec80(old, list, i, 2, ent->m_14->m_08);
                for (i++; i < m_08; i++, e++) {
#else
                    FUN_005fec80(old, list, i, 2, ent->Time());
                for (i++; i < m_08; i++, e++) {
#endif
                    if (m_18->FUN_004ccb60(e->m_08, e->m_0c) != 0) {
                        ent = m_18->FUN_004cc9c0(e->m_08);
                        if (ent->m_14 != 0)
#if VERSION > 8
                            FUN_005fec80(old, list, i, 2, ent->m_14->m_08);
#else
                            FUN_005fec80(old, list, i, 2, ent->Time());
#endif
                    }
                }
                return;
            }
        }
    }
    timers->remove(this);
}

// FUNCTION 0x005ff200
bool Class_005fea20::FUN_005ff200(Obj_005ff300 *o, int p, int c)
{
    if (o != 0) {
        m_0c = o->m_44;
        m_08 = o->m_48;
        m_20 = o;
        m_24 = o->m_4c;
        if (p != 0)
            FUN_005ff340((Class_004cbc80 *)p, 0);
        else
            FUN_005ff390(0, o->m_2c, 0);
        m_14 = (o->m_40 >> 4) & 0xf0;
        FUN_005feec0();
        return true;
    }
    return false;
}

// FUNCTION 0x005ff270
#if VERSION > 8
bool Class_005fea20::FUN_005ff270(int a, int id, float c)
#else
bool Class_005fea20::FUN_005ff270(int a, int id, int c)
#endif
{
    if (m_1c != id || m_20 == 0) {
        int obj = FUN_004ca8e0()->v12(a, 0x44335943, id, 0, 0x80000000, 0);
        if (obj != 0) {
            m_1c = id;
            return v3(obj, 0, c);
        }
    }
    return false;
}

// FUNCTION 0x005ff2d0
void Class_005fea20::FUN_005ff2d0()
{
    if (m_20 != 0) {
#if VERSION > 8
        LATER
        Elem_005ff2d0 *e = (Elem_005ff2d0 *)FUN_v1522_006e6010();
#else
        Elem_005ff2d0 *e = m_20->m_50;
#endif
        for (int i = 0; i < m_08; i++, e++)
            e->FUN_004f3630();
    }
}

// FUNCTION 0x005ff300
void Class_005fea20::FUN_005ff300()
{
    FUN_005ff2d0();
    if (m_18 != 0 && !(m_10 & 2))
        m_18->FUN_004cbc80(1);
    v14();
#if VERSION > 8
    LATER
    if (FUN_v1522_006e6000() != 0)
        FUN_v1522_006e6000()->v5();
#else
    if (m_20 != 0)
        m_20->v5();
#endif
    m_18 = 0;
}

// FUNCTION 0x005ff340
bool Class_005fea20::FUN_005ff340(Class_004cbc80 *p, unsigned char flags)
{
    if (p != m_18)
        FUN_005ff300();
    if (flags & 2)
        m_10 |= 2;
    else
        m_10 &= ~2;
    m_18 = p;
    return p ? true : false;
}

// FUNCTION 0x005ff390
bool Class_005fea20::FUN_005ff390(int a, int b, int c)
{
    if (b == -1)
        return false;
    return FUN_005ff340((Class_004cbc80 *)(FUN_004cd290(a, b)), 0);
}

// FUNCTION 0x005ff3c0
int Class_005fea20::FUN_005ff3c0(unsigned id)
{
    unsigned *p = (unsigned *)m_24;
    for (int i = 0; i < m_0c; i++, p += 8) {
        unsigned f = p[3];
        if ((f & 0x80000000) && (f & 0xff) == id)
            return i;
    }
    return -1;
}

// FUNCTION 0x005ff400
char *Class_005fea20::FUN_005ff400()
{
#if VERSION > 8
    LATER
#endif
    if (m_74 >= 0 && m_74 < m_70->m_0c)
        return m_70->m_24 + m_74 * 0x20;
    return 0;
}

// FUNCTION 0x005ff420
void Class_005fea20::FUN_005ff420()
{
    Class_005fab70 a;
    Class_005fab70 b;
    int dx, dy, dz;
    Class_005fea20 *par = m_70;
    if (par != 0) {
        unsigned f = m_10;
        dx = m_78 + m_34 + ((f & 4) ? 0 : par->m_34);
        dy = m_7c + m_38 + ((f & 8) ? 0 : par->m_38);
        dz = m_80 + m_3c + ((f & 0x10) ? 0 : par->m_3c);
        if (m_74 >= 0 && m_74 < par->m_0c) {
#if VERSION > 8
            LATER
#endif
            FUN_005fe170(&m_4c, dx, dy, dz);
            return;
        }
    } else {
        dx = m_34;
        dy = m_38;
        dz = m_3c;
    }
    if (dy == 0 && dx == 0) {
        a.FUN_005fac30(gF_006981e8[dz], -g_006985f0[dz], 0, g_006985f0[dz], gF_006981e8[dz], 0, 0, 0, 1.0f);
        FUN_005fe2d0(&b, &m_40);
        m_4c.FUN_005fac80(b.FUN_005fb130(a));
    } else {
        FUN_005fe170(&m_4c, dx, dy, dz);
    }
}

#if VERSION > 8
inline Vec3::Vec3() { x = y = z = 0; }
#endif
