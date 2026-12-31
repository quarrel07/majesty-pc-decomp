// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS v20: /O2 /GX /Ob2 /YX
// CL_FLAGS v26: /O2 /GX /Ob2 /YX+
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX
// Object obj219 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00656dbc ?_Nil@?$_Tree@KU?$pair@$$CBKI@std@@U_Kfn@?$map@KIU?$less@K@std@@V?$allocator@I@2@@2@U?$less@K@2@V?$allocator@I@2@@std@@1PAU_Node@12@A
// AT 0x00656db8 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKI@std@@U_Kfn@?$map@KIU?$less@K@std@@V?$allocator@I@2@@2@U?$less@K@2@V?$allocator@I@2@@std@@1IA
#if VERSION > 8
#include "common/stdhead_v1522.h"
#endif
#if VERSION > 7 || SOUNDEDIT
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include "common/version.h"
#include <map>
#include "rw/tvmap.h"
#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#include <tchar.h>
#endif

// A table of numbers by number; the map object is allocated on its own.
#if VERSION > 8
// LIKELY by address: the program shares the allocator's helper with maps to `unsigned long`, and nothing with those by a number.
typedef RWTValMap<void *, unsigned long, std::less<void *> > Table_004cdca0;
#define KEY(k) ((void *const &)(k))
#else
typedef RWTValMap<unsigned long, unsigned, std::less<unsigned long> > Table_004cdca0;
#endif
typedef Table_004cdca0::container_type Map_004cdca0;

#if !AUTOMENU                  // (AutoMenu has these two in ImageDraw.cpp)
struct Cell_004cce40 {
public:
    int m_00;
    int m_04;
};

class Frame_004ccb60 {
public:
    Cell_004cce40 *FUN_004cdc50(int x, int y);
    char m_00[0x48];
    struct Rows {
        int m_00;
        Cell_004cce40 *m_04;
    } *m_48;
    char m_4c[0xc];
    short m_58;
};

// FUNCTION 0x004cdc50
#if VERSION > 8
inline
#endif
Cell_004cce40 *Frame_004ccb60::FUN_004cdc50(int x, int y)
{
    return &m_48->m_04[m_58 * y + x];
}

class Rec_005c {
public:
    char m_00[0x5c];
};

class Class_004cdc70 {
public:
#if VERSION <= 8
    Rec_005c *FUN_004cdc70(int i);
#endif
    char m_00[8];
    int m_08;
#if VERSION >= V1_0_0_26
    char m_0c[0x14];
#else
    char m_0c[0x18];
#endif
    Rec_005c *m_24;
};

#if VERSION <= 8
// FUNCTION 0x004cdc70
Rec_005c *Class_004cdc70::FUN_004cdc70(int i)
{
    if (i < m_08)
        return &m_24[i];
    return 0;
}
#endif
#endif

class Class_List_004cdca0 {
public:
    Class_List_004cdca0();
    ~Class_List_004cdca0();
    int FUN_004ce140();
    bool FUN_004cde80(unsigned long k, int v);
    int FUN_004ce170(unsigned long k);
    int FUN_004ce1e0(unsigned long k);
    bool FUN_004ce2b0(unsigned long k);
    bool FUN_004ce240(int flag, unsigned long *k, int *v);
    Table_004cdca0 *m_00;
};

// FUNCTION 0x004cdca0
Class_List_004cdca0::Class_List_004cdca0()
{
    m_00 = new Table_004cdca0;
}

// FUNCTION 0x004cdd80
Class_List_004cdca0::~Class_List_004cdca0()
{
    delete m_00;
}

// FUNCTION 0x004cde80
bool Class_List_004cdca0::FUN_004cde80(unsigned long k, int v)
{
#if VERSION > 8
    Map_004cdca0::iterator it = m_00->std().find(KEY(k));
#else
    Map_004cdca0::iterator it = m_00->std().find(k);
#endif
    if (it == m_00->end()) {
#if VERSION > 8
        m_00->insert(KEY(k), v);
#else
        m_00->insert(k, v);
#endif
        return true;
    }
    return false;
}

#if VERSION > 8
// (FITTED: no free place for a copy of this one; behind the first functions that use it, for the order)
template <> __declspec(dllimport) __forceinline bool std::less<void *>::operator()(void *const &a, void *const &c) const
{
    return a < c;
}
#endif
// A second holder of the same kind of table; its insert is the same code as 004cde80.
class Class_004cdfe0 {
public:
    bool FUN_004cdfe0(unsigned long k, int v);
    Table_004cdca0 *m_00;
};

// FUNCTION 0x004cdfe0
bool Class_004cdfe0::FUN_004cdfe0(unsigned long k, int v)
{
#if VERSION > 8
    Map_004cdca0::iterator it = m_00->std().find(KEY(k));
#else
    Map_004cdca0::iterator it = m_00->std().find(k);
#endif
    if (it == m_00->end()) {
#if VERSION > 8
        m_00->insert(KEY(k), v);
#else
        m_00->insert(k, v);
#endif
        return true;
    }
    return false;
}

// FUNCTION 0x004ce140
int Class_List_004cdca0::FUN_004ce140()
{
    Map_004cdca0::iterator it = m_00->begin();
    if (it != m_00->end()) {
#if VERSION > 8
        void *key = (*it).first;
        int v = (*it).second;
        m_00->std().erase(it);
#else
        int v = (*it).second;
        m_00->std().erase(it);
#endif
        return v;
    }
    return 0;
}

// FUNCTION 0x004ce170
int Class_List_004cdca0::FUN_004ce170(unsigned long k)
{
#if VERSION > 8
    Map_004cdca0::iterator it = m_00->std().find(KEY(k));
#else
    Map_004cdca0::iterator it = m_00->std().find(k);
#endif
    if (it != m_00->end()) {
        int v = (*it).second;
        m_00->std().erase(it);
        return v;
    }
    return 0;
}

// FUNCTION 0x004ce1e0
int Class_List_004cdca0::FUN_004ce1e0(unsigned long k)
{
#if VERSION > 8
    Map_004cdca0::iterator it = m_00->std().find(KEY(k));
#else
    Map_004cdca0::iterator it = m_00->std().find(k);
#endif
    if (it != m_00->end())
        return (*it).second;
    return 0;
}

// FUNCTION 0x004ce240
bool Class_List_004cdca0::FUN_004ce240(int flag, unsigned long *k, int *v)
{
    Map_004cdca0::iterator it = m_00->begin();
    while (flag != 0 && it != m_00->end())
        ++it;
    if (it != m_00->end()) {
#if VERSION > 8
        *(void **)k = (*it).first;
#else
        *k = (*it).first;
#endif
        *v = (*it).second;
        return true;
    }
    return false;
}

// FUNCTION 0x004ce2b0
bool Class_List_004cdca0::FUN_004ce2b0(unsigned long k)
{
#if VERSION > 8
    return m_00->std().find(KEY(k)) != m_00->end() ? true : false;
#else
    return m_00->std().find(k) != m_00->end() ? true : false;
#endif
}
