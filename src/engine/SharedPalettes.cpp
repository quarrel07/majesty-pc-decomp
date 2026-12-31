// CL_FLAGS: /O2 /GX /Ob2 /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a small table of up to 8 reference counted objects by key.

#if VERSION > 8
#include "common/through.h"
#endif
#include <iostream>
#include "common/angle.h"

class Peer_004c0e00 {
public:
    int FUN_004c0e00(void *p);
    int FUN_004c0750(int a);
};

// A reference counted object (not identified yet); the count is its first member.
class Class_004ebc00 {
public:
    ~Class_004ebc00();
#if VERSION < 9       // (the program of 2018 has no copy of it)
    void Release() { if (--m_00 <= 0) delete this; }
#endif
    int m_00;
};

struct Entry_006faa50 {
    int key;
    Class_004ebc00 *obj;
};
#if VERSION > 8
#if VERSION > 8
#define Class_004ebb40 Class_004ebaf0    // one class of the program: one name in 2018
#endif
class Class_004ebb40 { public: ~Class_004ebb40(); };     // (the destructor that is called is the one of this name; the object is ours as Class_004ebc00)
// (the program has them in this order)
static int gV_006faa90;
Entry_006faa50 g_006faa50[8];
#else
Entry_006faa50 g_006faa50[8];
int gV_006faa90;
#endif

class Class_00561610 {
public:
    Class_00561610 *FUN_00561610(Peer_004c0e00 *p);
    bool FUN_00561630(Peer_004c0e00 *p);
    bool FUN_00561650(Peer_004c0e00 *p);
    Class_004ebc00 *FUN_00561670();
    unsigned m_00;
};

#if VERSION <= 8
// FUNCTION 0x00561610
Class_00561610 *Class_00561610::FUN_00561610(Peer_004c0e00 *p)
{
    p->FUN_004c0e00(this);
    return this;
}
#endif

// FUNCTION 0x00561630
bool Class_00561610::FUN_00561630(Peer_004c0e00 *p)
{
    return p->FUN_004c0750(m_00) == 0;
}

// FUNCTION 0x00561650
bool Class_00561610::FUN_00561650(Peer_004c0e00 *p)
{
    return p->FUN_004c0e00(this) == 0;
}

// FUNCTION 0x00561670
Class_004ebc00 *Class_00561610::FUN_00561670()
{
    unsigned key = m_00 >> 24;
    for (int i = 0; i < gV_006faa90; i++) {
        if (g_006faa50[i].key == key)
            return g_006faa50[i].obj;
    }
    return 0;
}

#if VERSION > 8
// FUNCTION 0x00561610
Class_00561610 *Class_00561610::FUN_00561610(Peer_004c0e00 *p)
{
    p->FUN_004c0e00(this);
    return this;
}
#endif

// FUNCTION 0x005616a0
bool FUN_005616a0(Class_004ebc00 *obj, int key)
{
    int i;
#if VERSION > 8
    int n = gV_006faa90;
    for (i = 0; i < n; i++) {
#else
    for (i = 0; i < gV_006faa90; i++) {
#endif
        if (g_006faa50[i].obj == 0)
            break;
    }
    if (i < 8) {
        g_006faa50[i].obj = obj;
        g_006faa50[i].key = key;
        obj->m_00++;
#if VERSION > 8
        if (i == n)
            gV_006faa90 = n + 1;
#else
        if (i == gV_006faa90)
            gV_006faa90++;
#endif
        return true;
    }
    return false;
}

// AT 0x004ebc00 ??1Class_004ebc00@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// FUNCTION 0x00561700
void FUN_00561700(int key)
{
    for (int i = 0; i < gV_006faa90; i++) {
        if (g_006faa50[i].key == key) {
            if (g_006faa50[i].obj)
#if VERSION > 8
            {
                Class_004ebc00 *p = g_006faa50[i].obj;
                if (--p->m_00 <= 0)
                    delete (Class_004ebb40 *)p;
            }
#else
                g_006faa50[i].obj->Release();
#endif
            g_006faa50[i].obj = 0;
            g_006faa50[i].key = 0;
        }
    }
}

// FUNCTION 0x00561770
void FUN_00561770()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);     // (FITTED: it makes no code and puts the function among the late ones, as the program has it)
#endif
    for (int i = 0; i < gV_006faa90; i++) {
        if (g_006faa50[i].obj) {
#if VERSION > 8
            Class_004ebc00 *p = g_006faa50[i].obj;
            if (--p->m_00 <= 0)
                delete (Class_004ebb40 *)p;
#else
            g_006faa50[i].obj->Release();
#endif
            g_006faa50[i].obj = 0;
            g_006faa50[i].key = 0;
        }
    }
}
