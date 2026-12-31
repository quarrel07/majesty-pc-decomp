// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj109 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x00415740 _FUN_00415740
// AT 0x005e1930 ??3@YAXPAX@Z
#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"

class RWCString;
class Class_Game;

class Class_00415740 {
public:
    void FUN_00416620(int id, Class_Game *g, int a, int b);
};
extern "C" Class_00415740 *FUN_00415740(void);

// The base of the dialog controllers (another object file); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();

    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x10];
    void *m_14;
    char m_pad2[8];
#if VERSION > 7
    int m_v1512_20;
#endif
};

// The dialog of a resource (a mine or a tree).
class ResourceController : public StatsWindowController {
public:
    ResourceController(int a, int b);
#if VERSION > 8
    virtual ~ResourceController() { }
#else
    virtual ~ResourceController();
#endif
    virtual void V1();
    virtual int V3(int a);
};

// FUNCTION 0x0046c3a0
ResourceController::ResourceController(int a, int b) : StatsWindowController(a, b)
{
}

#if VERSION > 8
// INLINE 0x0046c3e0 ??1ResourceController@@UAE@XZ
#else
// FUNCTION 0x0046c3e0
inline ResourceController::~ResourceController()
{
}
#endif

// FUNCTION 0x0046c3f0
void ResourceController::V1()
{
    Slot8();
    StatsWindowController::V1();
}

// FUNCTION 0x0046c410
int ResourceController::V3(int a)
{
    if (a != 0x1f5c)
        return StatsWindowController::V3(a);
#if VERSION > 7
    return Open_v1512_0047c5c0(0x34395041, 0);
#else
    FUN_00415740()->FUN_00416620(0x34395041, FUN_00477450(), 0, 0);
    return 1;
#endif
}
