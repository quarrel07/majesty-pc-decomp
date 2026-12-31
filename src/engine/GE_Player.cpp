// CL_FLAGS: /O2 /GX /Ob2 /YX
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /YX+
// Object obj387 of the link (config/1.0.0.4/sources.tsv): GE_Player.
// AT v1522 0x007d7fee ?g_0064f1f4@@3_NA
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
#include "common/version.h"
#if VERSION > 8
// The precompiled part, FITTED for the order of the functions: the numbers of the library's functions follow from what stands in front of them. Which headers the authors had: NOT KNOWN.
#include "common/stdhead_v1522.h"
#include <strsafe.h>
#include <commctrl.h>
#include <math.h>
#include <comdef.h>
#endif
#include <iostream>
#include "common/angle.h"
#include <map>
#include <set>
#include "rw/cstring.h"
#include "rw/tvmap.h"
#include "rw/tvset.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "engine/GE_Player.h"
#include <stddef.h>      // (the precompiled part ends behind it)
#endif

#if VERSION <= 8
// The map of what the player holds (key -> count); the same class as in IdTable.cpp.
class IdMap_004c1700 {
public:
    IdMap_004c1700() {}
    bool FUN_004c1980(unsigned key, int *out);
#if VERSION > 8
    IdMap_v1522::iterator Find(unsigned long key) { return m_00.std().find(key); }
    IdMap_v1522::iterator End() { return m_00.end(); }
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator Find(int key) { return m_00.std().find(key); }
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator End() { return m_00.end(); }
#endif
    bool FUN_004c1610(unsigned key, int delta, unsigned flags, int lo, int hi);
#if VERSION > 8
    IdMap_v1522 m_00;
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> > m_00;
#endif
};
#endif

// The map from name to name the player holds, wrapped like the table above.
class Set_00560f40 {
public:
#if VERSION > 8
    Set_00560f40();
#endif
    RWTValMap<CYString, CYString, std::less<CYString> > m_00;
};

class GE_Player {
public:
    GE_Player();
    GE_Player(int a, int b);
    virtual ~GE_Player();
#if VERSION >= V1_0_0_26
    virtual int v26_01(int a);
#endif
    virtual void V1(int v);
    virtual int V2();
    virtual void V3(int v);
    virtual int V4();
    virtual bool V5(unsigned key, int n);
    virtual void V6(int a, int b);
    virtual int V7(unsigned key);
    virtual char V8(int a, int b);
    virtual void V9(int a);
    int m_04;
    int m_08;
    int m_0c;
    IdMap_004c1700 m_10;
    Set_00560f40 m_20;
};

#if VERSION > 8
// FUNCTION v1522 0x005e7f90
inline Set_00560f40::Set_00560f40() : m_00(std::less<CYString>()) {}
#endif

// FUNCTION 0x00560e10
GE_Player::GE_Player()
    : m_04(0), m_08(0), m_0c(0)
{
}

// FUNCTION 0x00560f40
GE_Player::GE_Player(int a, int b)
{
#if VERSION > 8
    m_0c = 0;
    V1(a);
#else
    V1(a);
    m_0c = 0;
#endif
    m_08 = b;
}

// FUNCTION 0x00561010
void GE_Player::V3(int v)
{
    m_08 = v;
}

// FUNCTION 0x00561020
void GE_Player::V1(int v)
{
    m_04 = v;
}

// FUNCTION 0x00561030
bool GE_Player::V5(unsigned key, int n)
{
#if VERSION > 8
    IdMap_v1522::iterator it = m_10.Find(key);
#else
    RWTValMap<unsigned long, unsigned long, std::less<unsigned long> >::iterator it = m_10.Find(key);
#endif
#if VERSION > 8
    if (it != m_10.m_00.std().end() && (int)(*it).second >= n) {
#else
    if (it != m_10.End() && (int)(*it).second >= n) {
#endif
        (*it).second -= n;
        return true;
    }
    return false;
}

// FUNCTION 0x005610b0
int GE_Player::V7(unsigned key)
{
#if VERSION > 8
    bool found = m_10.FUN_004c1980(key, (int *)&key);
#else
    char found = m_10.FUN_004c1980(key, (int *)&key);
#endif
    return found ? key : 0;
}

// FUNCTION 0x005610d0
char GE_Player::V8(int a, int b)
{
    if (V7(a) >= b)
        return 1;
    return 0;
}

// FUNCTION 0x005610f0
void GE_Player::V6(int a, int b)
{
    m_10.FUN_004c1610(a, b, 4, 0, 0);
}

// FUNCTION 0x00561110
void GE_Player::V9(int a)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    m_10.Remove(a);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    m_10.m_00.std().erase(a);
#endif
}

#if VERSION >= V1_0_0_26
// The player's bit in the masks of players.
// FUNCTION v26 0x00577870
int GE_Player::v26_01(int a)
{
    return 1 << m_0c;
}
#endif
