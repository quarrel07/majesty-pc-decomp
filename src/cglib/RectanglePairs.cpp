// CL_FLAGS: /O2 /GX /Ob2 /YX
// Object obj232 of the link (config/1.0.0.4/sources.tsv).

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00696e34 ?_Nil@?$_Tree@IU?$pair@$$CBIUEntry_004d7c90@@@std@@U_Kfn@?$map@IUEntry_004d7c90@@U?$less@I@std@@V?$allocator@UEntry_004d7c90@@@3@@2@U?$less@I@2@V?$allocator@UEntry_004d7c90@@@2@@std@@1PAU_Node@12@A
// AT 0x00696e38 __Wios_init
// AT 0x00696e30 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIUEntry_004d7c90@@@std@@U_Kfn@?$map@IUEntry_004d7c90@@U?$less@I@std@@V?$allocator@UEntry_004d7c90@@@3@@2@U?$less@I@2@V?$allocator@UEntry_004d7c90@@@2@@std@@1IA
// AT 0x004d7bb0 ??1?$map@IUEntry_004d7c90@@U?$less@I@std@@V?$allocator@UEntry_004d7c90@@@3@@std@@QAE@XZ
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#include "rw/tvmap.h"
#include "common/version.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <tchar.h>
#endif

// Four values of 16 bytes each form one table entry (not identified yet).
struct Quad_004d7c90 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

struct Entry_004d7c90 {
#if VERSION > 8
    Entry_004d7c90() {}
#endif
    ~Entry_004d7c90() {}
#if VERSION > 8
    void Set(const Quad_004d7c90 &q, int i) { m_00[i] = q; }
    void Clear(int i);
#endif
    Quad_004d7c90 m_00[2];
};

typedef RWTValMap<unsigned, Entry_004d7c90, std::less<unsigned> > EntryMap;

void __stdcall FUN_004d2e70(void *dest, int size, int value);
#if VERSION > 8
inline void Entry_004d7c90::Clear(int i) { FUN_004d2e70(&m_00[i], 0x10, 0); }
#endif

// A table of entries by key (not identified yet).
class Class_004d7ab0 {
public:
    Class_004d7ab0();
    ~Class_004d7ab0();
    void FUN_004d7c90(unsigned key, const Quad_004d7c90 &q, int idx);
    void FUN_004d7da0(unsigned key);
    Entry_004d7c90 *FUN_004d7e00(unsigned key);
    Entry_004d7c90 *Lookup(unsigned key)
    {
        EntryMap::iterator it = m_00->std().find(key);
        if (it != m_00->end())
            return &(*it).second;
        return 0;
    }
    void FUN_004d7e60(int idx);
    EntryMap *m_00;
};

// FUNCTION 0x004d7ab0
Class_004d7ab0::Class_004d7ab0()
{
    m_00 = new EntryMap;
}

// FUNCTION 0x004d7b90
Class_004d7ab0::~Class_004d7ab0()
{
    delete m_00;
}

// FUNCTION 0x004d7c90
void Class_004d7ab0::FUN_004d7c90(unsigned key, const Quad_004d7c90 &q, int idx)
{
#if VERSION > 8
    Entry_004d7c90 *p = FUN_004d7e00(key);
#else
    Entry_004d7c90 *p = Lookup(key);
#endif
    if (p) {
#if VERSION > 8
        p->Set(q, idx);
#else
        p->m_00[idx] = q;
#endif
        return;
    }
    Entry_004d7c90 e;
#if VERSION > 8
    e.Set(q, 0);
    e.Set(q, 1);
#else
    e.m_00[0] = q;
    e.m_00[1] = q;
#endif
    m_00->insert(key, e);
}

// FUNCTION 0x004d7da0
void Class_004d7ab0::FUN_004d7da0(unsigned key)
{
    m_00->remove(key);
}

// FUNCTION 0x004d7e00
#if VERSION > 8
Entry_004d7c90 *Class_004d7ab0::FUN_004d7e00(unsigned key)
{
    EntryMap::iterator it;
    it = m_00->std().find(key);
    if (it != m_00->end())
        return &(*it).second;
    return 0;
}
#else
Entry_004d7c90 *Class_004d7ab0::FUN_004d7e00(unsigned key)
{
    EntryMap::iterator it = m_00->std().find(key);
    if (it != m_00->end())
        return &(*it).second;
    return 0;
}
#endif

// FUNCTION 0x004d7e60
void Class_004d7ab0::FUN_004d7e60(int idx)
{
    for (EntryMap::iterator it = m_00->begin(); it != m_00->end(); ++it)
#if VERSION > 8
        (*it).second.Clear(idx);
#else
        FUN_004d2e70(&(*it).second.m_00[idx], 0x10, 0);
#endif
}
