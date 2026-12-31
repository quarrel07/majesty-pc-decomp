// CL_FLAGS: /O2 /GX /Ob2 /YX+
// CL_FLAGS expansion: /O2 /GX /Ob2 /GR /YX+
// Object obj of the link (config/1.0.0.4/sources.tsv): a service object (vtable 0x61d5a8) forwarding to the level manager.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00564b60 ?FUN_00564b60@@YAPAVMgr_00564b60@@XZ

#include <iostream>
#include "common/angle.h"

class GS_Level;
GS_Level *__cdecl FUN_00480910(int a, int b, int c, int d);

// The manager (another object file); only the slots used here.
class Mgr_00564b60 {
public:
    virtual void V00();
    virtual char V04(int a, int b);
#if VERSION > 8
    virtual int V08(int a, int b);
#else
    virtual void V08(int a, int b);
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
#if VERSION > 8
    virtual int V0c(int a, int *b);
#else
    virtual void V0c(int a, int *b);
#endif
#if VERSION > 8
    virtual int V10(int a, int b);
#else
    virtual void V10(int a, int b);
#endif
};
Mgr_00564b60 *FUN_00564b60();

class GE_LevelManager {
public:
    virtual GS_Level *V00(int a, int b, int c, int d);
#if VERSION > 8
    virtual bool V04(int a, int b);
#else
    virtual int V04(int a, int b);
#endif
#if VERSION > 8
    virtual int V08(int a, int b);
#else
    virtual void V08(int a, int b);
#endif
#if VERSION > 8
    virtual int V0c(int a, int *b);
#else
    virtual void V0c(int a, int *b);
#endif
    virtual int V10(int a);
#if VERSION > 8
    virtual int V14(int a, int b);
#else
    virtual void V14(int a, int b);
#endif
};

GE_LevelManager *g_006fac58;

// FUNCTION 0x00585f50
GS_Level *GE_LevelManager::V00(int a, int b, int c, int d)
{
    return FUN_00480910(a, b, c, d);
}

// FUNCTION 0x00585f70
#if VERSION > 8
int GE_LevelManager::V14(int a, int b)
#else
void GE_LevelManager::V14(int a, int b)
#endif
{
#if VERSION > 8
    Mgr_00564b60 *m = FUN_00564b60();
    return m->V10(a, b);
#else
    FUN_00564b60()->V10(a, b);
#endif
}

// FUNCTION 0x00585f90
#if VERSION > 8
int GE_LevelManager::V0c(int a, int *b)
#else
void GE_LevelManager::V0c(int a, int *b)
#endif
{
#if VERSION > 8
    Mgr_00564b60 *m = FUN_00564b60();
    return m->V0c(a, b);
#else
    FUN_00564b60()->V0c(a, b);
#endif
}

// FUNCTION 0x00585fb0
int GE_LevelManager::V10(int a)
{
    int r = 0;
    FUN_00564b60()->V0c(a, &r);
    return r;
}

// FUNCTION 0x00585fe0
#if VERSION > 8
int GE_LevelManager::V08(int a, int b)
#else
void GE_LevelManager::V08(int a, int b)
#endif
{
#if VERSION > 8
    Mgr_00564b60 *m = FUN_00564b60();
    return m->V08(a, b);
#else
    FUN_00564b60()->V08(a, b);
#endif
}

// FUNCTION 0x00586000
#if VERSION > 8
bool GE_LevelManager::V04(int a, int b)
#else
int GE_LevelManager::V04(int a, int b)
#endif
{
#if VERSION > 8
    return FUN_00564b60()->V04(a, b) != 0;
#else
    return FUN_00564b60()->V04(a, b) != 0;
#endif
}

// FUNCTION 0x00586020
GE_LevelManager *FUN_00586020()
{
    if (g_006fac58 == 0)
        g_006fac58 = new GE_LevelManager;
    return g_006fac58;
}

// FUNCTION 0x00586050
void FUN_00586050(GE_LevelManager *p)
{
    if (g_006fac58)
        delete g_006fac58;
    g_006fac58 = p;
}
