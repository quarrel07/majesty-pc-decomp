// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// The page that shows how far a game is loaded (up to 1.1.0.11 in MenuResolution.cpp).
#include "common/version.h"
#if VERSION > 7
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x0047dd80 ??0Obj_0047dd80@@QAE@H@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/version.h"

#include <istream>
#if VERSION > 8
#include <type_traits>  // (in the precompiled part: read behind it, by rw/tvordvec.h, it leaves integral_constant's two values in the object)
#endif
#include "common/angle.h"
#include "rw/tvordvec.h"
#include "common/quests.h"
#include "common/dialogcalls.h"

class Window_004bc2e0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual int V25(int id, int msg, int a, int b);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    void SetText(int id, const CYString &s) { V25(id, 0x5c, 0, (int)&s); }
#else
    void SetText(int id, const CYString *s) { V25(id, 0x5c, 0, (int)s); }
#endif
#if VERSION <= 8
    void Show(int id, int what) { V25(id, 0x40, what, 1); }
#endif
#endif
    void SetValue(int id, int v) { V25(id, 0x42, 0, v); }
};
class Obj_0047dd80 {
public:
    Obj_0047dd80(int tag);
    virtual ~Obj_0047dd80();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    Window_004bc2e0 *m_04;
    char m_08[8];
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};
class Screen_0043b2a0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
};
Screen_0043b2a0 *__cdecl FUN_0043b2a0();
class Class_005c2920 {
public:
    void FUN_005c2920();
};
Class_005c2920 *__cdecl FUN_005c29d0();
void __cdecl FUN_004b90f0();
int __cdecl FUN_0049e930();
int __cdecl FUN_0047c530();
int __cdecl FUN_0047b320();
extern int g_00655a10;
#if VERSION >= V1_0_0_26
struct Map_0049d9d0 {
    char m_00[0x9c];
    int m_9c;
};
#endif
class Class_0049fb90 {
public:
#if VERSION >= V1_0_0_26
    Map_0049d9d0 *FUN_0049d9d0();
#else
    int FUN_0049d9d0();
#endif
#if VERSION >= V1_0_0_26
    int m_00;
    char m_pad[0x134];
#else
    char m_pad[0x11c];
#endif
};
extern RWTValOrderedVector<Class_0049fb90> gDYZ_00656348;
struct Flags_004a42a0 {
    void Set6c(int v) { m_6c = v; }
    char m_00[0x6c];
    int m_6c;
};
Flags_004a42a0 *__cdecl FUN_004a42a0();
struct Flags_00485fd0 {
    void Set168(int v) { m_168 = v; }
#if VERSION >= V1_0_0_26
    char m_00[VERSION > 8 ? 0x248 : 0x218];
#else
    char m_00[0x168];
#endif
    int m_168;
};
Flags_00485fd0 *__cdecl FUN_00485fd0();
class Class_00415740 {
public:
#if VERSION >= V1_0_0_26
    void FUN_00415ba0(Map_0049d9d0 *p, int b);
#else
    void FUN_00415ba0(int p, int b);
#endif
};
Class_00415740 *__cdecl FUN_00415740();

class Obj_004b9b50 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
};
extern Obj_0047dd80 *g_00655234;
Obj_004b9b50 *__cdecl FUN_004b9b50();

#include <iostream>

#if VERSION > 8
struct Id_v1522 {
    unsigned m_00;
    operator unsigned() const { return m_00; }
};
extern Id_v1522 gCURR_v1522;
class Class_004b5de0 {
public:
    CYString FUN_v26_004b9eb0(Id_v1522 quest);
    unsigned long FUN_v26_004bb660(Id_v1522 quest);
    unsigned long FUN_v26_004bb920(Id_v1522 quest);
    unsigned long FUN_v26_004bb770(Id_v1522 quest);
};
Class_004b5de0 *__cdecl FUNHWO_004b6a80();
// FUNCTION 0x0045ae50
void __cdecl FUN_0045ae50(void)
{
    delete g_00655234;
    Obj_0047dd80 *o = new Obj_0047dd80(0x30355041);
    g_00655234 = o;
    Window_004bc2e0 *w = o->m_04;
    w->SetText(0x22b5, FUNHWO_004b6a80()->FUN_v26_004b9eb0(gCURR_v1522));
    int picture = FUNHWO_004b6a80()->FUN_v26_004bb660(gCURR_v1522);
    w->V25(0x221a, 0x40, picture, 1);
    w->SetValue(0x221a, FUNHWO_004b6a80()->FUN_v26_004bb770(gCURR_v1522));
    int second = FUNHWO_004b6a80()->FUN_v26_004bb920(gCURR_v1522);
    w->V25(5000, 0x40, second, 1);
    w->SetValue(5000, FUNHWO_004b6a80()->FUN_v26_004bb770(gCURR_v1522));
    o->V16();
}
#else
// FUNCTION 0x0045ae50
int __cdecl FUN_0045ae50(void)
{
    Obj_0047dd80 *o = new Obj_0047dd80(0x30355041);
    g_00655234 = o;
    Window_004bc2e0 *w = o->m_04;
#if VERSION >= V1_0_0_26
    w->SetText(0x22b5, FUN_004b6a80()->FUN_v26_004b9eb0(CURRENT_QUEST));
    w->Show(0x221a, FUN_004b6a80()->FUN_v26_004bb660(CURRENT_QUEST));
    w->SetValue(0x221a, FUN_004b6a80()->FUN_v26_004bb770(CURRENT_QUEST));
    w->Show(5000, FUN_004b6a80()->FUN_v26_004bb920(CURRENT_QUEST));
    w->SetValue(5000, FUN_004b6a80()->FUN_v26_004bb770(CURRENT_QUEST));
#else
    w->V25(0x22b5, 0xf, 0, FUN_0047c530());
    w->V25(5000, 0x42, 0, g_00655a10 + 1000);
    w->SetValue(0x221a, FUN_0047b320());
#endif
    o->V16();
    FUN_0043b2a0()->V17();
    FUN_005c29d0()->FUN_005c2920();
    FUN_004b90f0();
#if VERSION >= V1_0_0_26
    Class_0049fb90 *quest = FUN_004b6a80()->FUNPRW_v26_004ba2d0(CURRENT_QUEST);
    Map_0049d9d0 *p = quest->FUN_0049d9d0();
    if (p) {
        p->m_9c = quest->m_00;
#else
    int idx = FUN_0049e930();
    int p = gDYZ_00656348[idx].FUN_0049d9d0();
    if (p) {
#endif
        FUN_004a42a0()->Set6c(1);
        FUN_00485fd0()->Set168(1);
        FUN_00415740()->FUN_00415ba0(p, 0);
    }
    FUN_0043b2a0()->V16();
    delete o;
    g_00655234 = 0;
    return 0x39325041;
}
#endif

struct Msg_0045b020 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

// FUNCTION 0x0045b020
void FUN_0045b020(int a, int b)
{
    if (g_00655234 != 0) {
        Window_004bc2e0 *bus = g_00655234->m_04;
        Msg_0045b020 msg;
        msg.m_0c = a;
        msg.m_00 = 0xf;
        msg.m_08 = 0;
        msg.m_04 = b > 0 ? b : 0;
        bus->V25(0x139c, 0x29, 0, (int)&msg);
        FUN_004b9b50()->V2();
        bus->V25(0x139c, 8, 0, 0);
    }
}

#if VERSION > 8
// The start of the chosen quest, when it is one that a file describes.
namespace Modding {
class Definition;
}
class Mod_v1522;
class DataFiles {
public:
    ~DataFiles();
    int m_00[0x3f];
};
DataFiles __cdecl FUN_v1522_00539c90(const Modding::Definition *mod);
class Data_v1522 {
public:
    bool FUN_v1522_004f1aa0(const DataFiles &files);
};
extern Data_v1522 *gQYX_006568a8;
class Start_v1522 {
public:
    Mod_v1522 *FUN_v1522_00517f60(Id_v1522 quest);
    Class_0049fb90 *FUNAG_v26_004ba2d0(Id_v1522 quest);
};
struct Level_v1522 {
    char m_00[0xa4];
    int m_a4;
};
struct GameState_v1522 {
    void Set68(int v) { m_68 = v; }
#if BUILD_OF_9 == 1
    char m_00[0x70];
#else
    char m_00[0x68];
#endif
    int m_68;
};
struct Messages_v1522 {
    void Set238(int v) { m_238 = v; }
#if BUILD_OF_9 == 1
    char m_00[0x258];
#else
    char m_00[0x238];
#endif
    int m_238;
};

// FUNCTION v1522 0x00495350
int FUN_v1522_00495350()
{
    Mod_v1522 *mod = ((Start_v1522 *)FUNHWO_004b6a80())->FUN_v1522_00517f60(gCURR_v1522);
    if (mod) {
        FUN_0043b2a0()->V17();
        gQYX_006568a8->FUN_v1522_004f1aa0(FUN_v1522_00539c90((const Modding::Definition *)mod));
        FUN_0043b2a0()->V17();
        ((void (__cdecl *)(int))FUN_0045ae50)(1);       // (the page asks for nothing)
        FUN_005c29d0()->FUN_005c2920();
        FUN_004b90f0();
        Class_0049fb90 *quest = ((Start_v1522 *)FUNHWO_004b6a80())->FUNAG_v26_004ba2d0(gCURR_v1522);
        if (quest) {
            Level_v1522 *p = (Level_v1522 *)quest->FUN_0049d9d0();
            if (p) {
                p->m_a4 = quest->m_00;
                ((GameState_v1522 *)FUN_004a42a0())->Set68(1);
                ((Messages_v1522 *)FUN_00485fd0())->Set238(1);
                FUN_00415740()->FUN_00415ba0((Map_0049d9d0 *)p, 0);
            }
        }
        FUN_0043b2a0()->V16();
        delete g_00655234;
        g_00655234 = 0;
    }
    return 0x39325041;
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// Called by nothing: an accessor whose name and class are not known.
struct Class_v1522_004954b0 {
    int FUN_v1522_004954b0();
#if BUILD_OF_9 == 2
    char m_00[0x4f4];
#else
    char m_00[0x4fc];
#endif
    int m_4fc;
};
// FUNCTION v1522 0x004954b0
int Class_v1522_004954b0::FUN_v1522_004954b0()
{
    return m_4fc;
}
#endif
#endif
