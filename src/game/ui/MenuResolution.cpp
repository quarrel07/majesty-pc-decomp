// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj074 of the link (config/1.0.0.4/sources.tsv).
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
    void SetText(int id, const CYString *s) { V25(id, 0x5c, 0, (int)s); }
#if VERSION > 8
    void SetText(int id, const CYString &s) { V25(id, 0x5c, 0, (int)&s); }
#endif
    void Show(int id, int what) { V25(id, 0x40, what, 1); }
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
#if VERSION > 7
    virtual void V8(int id, int on);
#else
    virtual void V8();
#endif
    virtual void V9();
#if VERSION > 7
    virtual void V10(int a, int b, int c, int d);
#else
    virtual void V10();
#endif
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
#if VERSION > 7
    virtual int V11(int id, int msg, int a, void *b);
#else
    virtual void V11();
#endif
    virtual void V12();
    virtual void V13();
#if VERSION > 7
    virtual void V14(int a);
    virtual int V15();
#else
    virtual void V14();
    virtual void V15();
#endif
#if VERSION > 8
    virtual int V16();
#else
    virtual void V16();
#endif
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
#if VERSION > 7
    char m_00[VERSION > 8 ? 0x248 : 0x218];
#else
    char m_00[0x220];
#endif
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

#if VERSION <= 7       // (from 1.5.1.2 on in MenuLoading.cpp)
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
#endif

#if VERSION > 7
// The page of the options that changes the resolution.
#include <windows.h>
#include <ddraw.h>
#include <mmsystem.h>
// (not used; The forms below are FITTED: the two put the initializers of <iostream> behind the functions.)
#include <comdef.h>
#include <strstream>
#include <vector>
#include <algorithm>

#if VERSION > 8
extern int g_v1522_007d505c;            // the depth with Direct3D
// Nothing calls it; its name is ours.
// FUNCTION v1522 0x00492bd0
int FUN_v1522_00492bd0()
{
    return g_v1522_007d505c;
}
#endif

struct Mode_v1512_00462b30 {
    int w;
    int h;
    int bits;
#if VERSION > 8
    __declspec(dllimport) __forceinline Mode_v1512_00462b30() {}       // FITTED: no copy of it
#else
    Mode_v1512_00462b30() {}
#endif
    Mode_v1512_00462b30(int width, int height, int depth) : w(width), h(height), bits(depth) {}
    bool operator==(const Mode_v1512_00462b30 &o) const { return o.w == w && o.h == h && o.bits == bits; }
};
typedef std::vector<Mode_v1512_00462b30> Modes_v1512;

class SimpleMenu : public Obj_0047dd80 {
public:
    SimpleMenu(unsigned tag);
};
struct PixFmt_0050cc40;
class Class_v1512_004ef3b0 {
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
    virtual HWND Window();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
#if VERSION > 8
    virtual void V15();
    virtual void SetSize(int w, int h, bool full);
    virtual void SetPlace(int x, int y);
    void FUN_004f04e0();
    void FUN_v26_00501c60(class Class_004da910 *screen, int a, int b);
#else
    virtual void SetSize(int w, int h);
#endif
    bool FUN_004ef750(HWND wnd, int full, int w, int h, int bits);
};
class Class_v1512_004dc8d0 {
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3(int n);
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12(HWND wnd, int surface);
};
class Cursor_v1512_0043b2a0 {
public:
    virtual void V0();
    void Set04(char v) { m_04 = v; }
    char m_04;
};
class Class_v1512_004d92b0 {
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
    virtual void Show(bool on);
};
class Class_v1512_00584a20 {
public:
    Class_v1512_00584a20(int to, int from, void *rect);
    char m_00[0x24];
};
struct View_v1512_00462f70 {
    int w;
    int h;
};
class Class_v1512_004b9f30 {
public:
    View_v1512_00462f70 *FUN_v1512_004b9e20(int w, int h);
    void FUN_v1512_004b9c40();
};
class Part_v1512_00594250 {
public:
#if VERSION > 8
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
#endif
    void FUN_v1512_00594250();
};
#if VERSION > 8
// (FITTED: a finished name with the same bytes that has a place; the getter's own has none left)
class Class_00533030;
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_0c;
    Class_00533030 *Cursor() const { return m_0c; }
};
#endif
struct Class_v1512_00549a80 {
    char m_00[0x1c];
#if VERSION > 8
    Part_v1512_00594250 *Part() { return m_1c; }
#endif
    Part_v1512_00594250 *m_1c;
};
class App_v1512_00416a30 {
public:
    void FUN_v1512_00416a30();
};
class Control_v1512_004c6b40 : public Window_004bc2e0 {
public:
    int FUN_v26_004c6b80(int id, int from, int text);
#if VERSION > 8
    void FUN_v1522_00665210(int id);
#endif
};

void __cdecl FUN_00533880();
void __cdecl FUN_005706f0();
void __cdecl FUN_00533800();
Class_v1512_004ef3b0 *__cdecl FUN_004f05c0();
Class_v1512_004dc8d0 *__cdecl FUN_004de410();
int __cdecl FUN_004d9040(int a);
int __cdecl FUN_004d9050(int a);
void __cdecl FUN_v26_0057be70(Class_v1512_00584a20 *p);
Class_v1512_004b9f30 *__cdecl FUN_v26_004a6e50();
Class_v1512_004d92b0 *__cdecl FUN_v1512_005145e0();
Class_v1512_00549a80 *__cdecl FUN_v26_00549a80();
void __cdecl FUN_v1512_004d83b0(bool on);
void __cdecl FUN_v1512_004b8ed0(int option, int value);
int __cdecl FUN_v26_004d3a90(CYString *out, const char *format, ...);
extern "C" void __cdecl FUN_00508d30(PixFmt_0050cc40 *pf, int *bits, int *depth);
extern int g_0064db34;
extern int g_0064db38;
extern int g_0064db3c;
extern int g_0064db40;
extern int gG_00696e94;
extern int gG_00698d8c;
extern int gN_00697188;
extern char g_00646f30;
extern char g_v1512_006d8bab;
extern IDirectDraw *gG_00697268;
extern IDirectDraw2 *gH_0069726c;

static std::vector<Mode_v1512_00462b30> gD_v1512_006d8078;

#if VERSION > 8
#include <d3d9.h>
// The way the picture is shown through Direct3D.
struct Show_v1522 {
    bool m_00;                  // in a window
    bool m_01;
    bool m_02;
    bool m_03;                  // waits for the screen
    HWND m_04;
    int m_08;
    int m_0c;
};
class Class_004da910 {
public:
    Class_004da910(int w, int h, int kind, int a);
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19();
    virtual int Depth();
    char m_04[0x78];
};
class Blitter_004d8bb0 {
public:
    void FUN_004d8c80(Class_004da910 *screen);
};
class Class_v1522_006613b0 {            // the texts by their names
public:
    const CYString &FUN_v1522_00662f90(const char *name);
};
Class_v1522_006613b0 *__cdecl FUN_v1522_006613b0();
IDirect3D9 *FUN_v1522_0050bbf0();
void FUN_v1522_0050b7d0(int kind);
int FUN_v1522_0050b810();
void FUN_v1522_0050c770();
bool FUN_v1522_0050cb10(const Show_v1522 *how);
Blitter_004d8bb0 *__cdecl FUN_004d8bb0();
void FUN_004bbce0(const char *format, ...);
extern bool g_v1522_007e095b;           // the game is shown through Direct3D
extern bool g_v1522_007e0044;           // waits for the screen
extern int g_v1522_007d505c;            // the depth with Direct3D
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
static bool g_v1522_007e0475;           // whether Direct3D is wanted from the next start on
static bool g_v1522_007e0474;           // whether the next one is noted
#endif

// AT v1512 0x00645bc0 ??3@YAXPAX@Z
// AT v1512 0x00446820 ??1SimpleMenu@@UAE@XZ
// AT v1512 0x004890f0 ??0SimpleMenu@@QAE@I@Z
// AT v1512 0x0067f400 __imp__timeGetTime@0
// AT v1512 0x005939b0 ??0Class_v1512_00584a20@@QAE@HHPAX@Z
// AT v1512 0x00488470 ?V14@Obj_0047dd80@@UAEXH@Z
// AT v1512 0x00488220 ?V8@Obj_0047dd80@@UAEXHH@Z
// AT v1512 0x004887c0 ?SetString@Obj_0047dd80@@UAEHHABVCYString@@@Z
// AT v1512 0x00489150 ?V15@Obj_0047dd80@@UAEHXZ
// AT v1522 0x004b5fd0 ?V15@Obj_0047dd80@@UAEHXZ
// AT v1522 0x004b5ff0 ?V16@Obj_0047dd80@@UAEHXZ
// AT v1512 0x00487f80 ??1Obj_0047dd80@@UAE@XZ
// AT v1522 0x004b4b30 ??1Obj_0047dd80@@UAE@XZ
// AT v1512 0x004635b0 ?size@?$vector@UMode_v1512_00462b30@@V?$allocator@UMode_v1512_00462b30@@@std@@@std@@QBEIXZ
// AT v1512 0x004635d0 ?_Destroy@?$vector@UMode_v1512_00462b30@@V?$allocator@UMode_v1512_00462b30@@@std@@@std@@IAEXPAUMode_v1512_00462b30@@0@Z
// AT v1512 0x00463670 ?_Construct@std@@YAXPAUMode_v1512_00462b30@@ABU2@@Z
#if VERSION > 8

// Asks whether the new resolution stays; ten seconds without an answer are a no.
// FUNCTION v1522 0x00493190
bool FUN_v1522_00493190()
{
    SimpleMenu ask(0x31315041);
    ask.V14(2);
    FUN_v1512_004d83b0(true);
    ask.SetString(0x1f45, CYString("Resolution Changed"));
    ask.SetString(5000, CYString("Keep the new resolution?"));
    ask.V8(0x157f, 0);
    DWORD start = timeGetTime();
    int answer;
    do {
        answer = ask.V16();
        switch (answer) {
        case 0x157d:
            return true;
        case 0x157f:
            return true;
        case 0x157e:
            return false;
        }
        if (timeGetTime() - start > 10000)
            return false;
    } while (answer == 0);
    return false;
}

// Says that the change waits for the next start.
// FUNCTION v1522 0x00492c30
void FUN_v1522_00492c30()
{
    SimpleMenu box(0x31315041);
    box.V14(2);
    FUN_v1512_004d83b0(true);
    box.SetString(0x1f45, CYString("Change Mode"));
    box.SetString(5000, CYString("The DirectX 9 mode change will be applied on application restart."));
    box.V8(0x157d, 0);
    box.V8(0x157e, 0);
    box.V15();
}
#else
// FUNCTION v1512 0x00462b30
bool FUN_v1512_00462b30(const Mode_v1512_00462b30 *mode)
{
    FUN_00533880();
    FUN_0043b2a0()->V3();
    FUN_005706f0();
    FUN_004f05c0()->SetSize(mode->w, mode->h);
    if (FUN_004f05c0()->FUN_004ef750(FUN_004f05c0()->Window(), g_0064db40, mode->w, mode->h, mode->bits)) {
        FUN_004de410()->V12(FUN_004f05c0()->Window(), gG_00696e94);
        if (gN_00697188 != 16) {
            FUN_004de410()->V3(3);
            FUN_004d9040(3);
            FUN_004d9050(1);
            g_00646f30 = 0;
        } else {
            g_0064db34 = 16;
        }
        g_0064db38 = mode->w;
        g_0064db3c = mode->h;
        FUN_00533800();
        FUN_v26_0057be70(new Class_v1512_00584a20(gG_00696e94, gG_00698d8c, 0));
        FUN_v26_004a6e50()->FUN_v1512_004b9c40();
        FUN_v1512_005145e0()->Show(g_v1512_006d8bab == 0);
        if (g_v1512_006d8bab)
            ((Cursor_v1512_0043b2a0 *)FUN_0043b2a0())->Set04(g_00646f30);
        FUN_0043b2a0()->V2();
        FUN_0043b2a0()->V16();
        FUN_v26_00549a80()->m_1c->FUN_v1512_00594250();
        ((App_v1512_00416a30 *)FUN_00415740())->FUN_v1512_00416a30();
        return true;
    }
    return false;
}
#endif

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
int Depth_v1522();
#endif
// FUNCTION v1512 0x00462b30
bool FUN_v1512_00462b30(Mode_v1512_00462b30 *mode, bool wait, bool full)
{
#if BUILD_OF_9 <= 2
    if (0) ((Modes_v1512 *)0)->size();       // FITTED: only for its place, a round later
#else
    if (0) Depth_v1522();       // FITTED: only for its place, a round later
#endif
    FUN_00533880();
    FUN_0043b2a0()->V3();
    FUN_005706f0();
    if (!full) {
        unsigned w = GetSystemMetrics(SM_CXSCREEN);
        unsigned h = GetSystemMetrics(SM_CYSCREEN);
        if (mode->w > w || mode->h > h) {
            mode->w = w;
            mode->h = h;
        }
    }
    bool done = false;
    if (g_v1522_007e095b) {
        Show_v1522 how;
        how.m_08 = mode->w;
        how.m_0c = mode->h;
        how.m_00 = !full;
        how.m_03 = wait;
        how.m_04 = FUN_004f05c0()->Window();
        how.m_01 = false;
        how.m_02 = true;
        FUN_004f05c0()->SetSize(mode->w, mode->h, full);
        FUN_004f05c0()->FUN_004f04e0();
        FUN_v1522_0050c770();
        if (FUN_v1522_0050cb10(&how)) {
            if (!full) {
                WINDOWPLACEMENT place;
                GetWindowPlacement(how.m_04, &place);
                RECT desk;
                GetClientRect(GetDesktopWindow(), &desk);
                FUN_004f05c0()->SetPlace((desk.right - (place.rcNormalPosition.right - place.rcNormalPosition.left)) / 2,
                                         (desk.bottom - (place.rcNormalPosition.bottom - place.rcNormalPosition.top)) / 2);
            }
            g_0064db40 = full;
            g_v1522_007e0044 = wait;
            FUN_004d9040(1);
            FUN_004d9050(1);
            g_0064db34 = gN_00697188 = 16;
            FUN_004de410()->V3(3);
            Class_004da910 *screen = new Class_004da910(mode->w, mode->h, 3, 0);
            FUN_004f05c0()->FUN_v26_00501c60(screen, 0, 1);
            FUN_004d8bb0()->FUN_004d8c80(screen);
            FUN_004de410()->V12(FUN_004f05c0()->Window(), gG_00696e94);
            done = true;
        } else {
            g_v1522_007e095b = false;
            FUN_004f05c0()->SetSize(how.m_08, how.m_0c, false);
            FUN_004bbce0("Unable to startup DX9.  Be sure to install the DirectX End User Runtime June 2010 from the Microsoft Windows Support Website. Majesty will continue using legacy DirectDraw support.");
        }
    }
    if (!g_v1522_007e095b) {
        FUN_004f05c0()->SetSize(mode->w, mode->h, full);
        if (FUN_004f05c0()->FUN_004ef750(FUN_004f05c0()->Window(), full, mode->w, mode->h, mode->bits)) {
            FUN_004de410()->V12(FUN_004f05c0()->Window(), gG_00696e94);
            g_0064db40 = full;
            g_v1522_007e0044 = wait;
            if (gN_00697188 != 16) {
                FUN_004de410()->V3(3);
                FUN_004d9040(3);
                FUN_004d9050(1);
                g_00646f30 = 0;
            } else {
                g_0064db34 = 16;
            }
            if (!full) {
                WINDOWPLACEMENT place;
                GetWindowPlacement(FUN_004f05c0()->Window(), &place);
                RECT desk;
                GetClientRect(GetDesktopWindow(), &desk);
                FUN_004f05c0()->SetPlace((desk.right - (place.rcNormalPosition.right - place.rcNormalPosition.left)) / 2,
                                         (desk.bottom - (place.rcNormalPosition.bottom - place.rcNormalPosition.top)) / 2);
            }
            done = true;
        }
    }
    if (done) {
        g_0064db38 = mode->w;
        g_0064db3c = mode->h;
        FUN_00533800();
        FUN_v26_0057be70(new Class_v1512_00584a20(gG_00696e94, gG_00698d8c, 0));
        FUN_v26_004a6e50()->FUN_v1512_004b9c40();
        FUN_v1512_005145e0()->Show(g_v1512_006d8bab == 0);
        if (g_v1512_006d8bab)
            ((Cursor_v1512_0043b2a0 *)FUN_0043b2a0())->Set04(g_00646f30);
        FUN_0043b2a0()->V2();
        FUN_0043b2a0()->V16();
        ((Part_v1512_00594250 *)((const Class_006568a8 *)FUN_v26_00549a80())->Cursor())->V4();
        ((App_v1512_00416a30 *)FUN_00415740())->FUN_v1512_00416a30();
        return true;
    }
    return false;
}
#endif

// Notes one mode of the screen, once each, from 800 x 600 on.
// FUNCTION v1512 0x00462d00
HRESULT WINAPI FUN_v1512_00462d00(DDSURFACEDESC *desc, void *list)
{
    int bits, depth;
    FUN_00508d30((PixFmt_0050cc40 *)&desc->ddpfPixelFormat, &bits, &depth);
    if ((bits == 16 || bits == 32) && desc->dwWidth >= 800 && desc->dwHeight >= 600) {
        Mode_v1512_00462b30 mode(desc->dwWidth, desc->dwHeight, bits);
        Modes_v1512 *modes = (Modes_v1512 *)list;
        if (std::find(modes->begin(), modes->end(), mode) == modes->end())
            modes->push_back(mode);
    }
    return DDENUMRET_OK;
}

// FUNCTION v1512 0x00462f70
void FUN_v1512_00462f70(Obj_0047dd80 *menu, Modes_v1512 *modes, const Mode_v1512_00462b30 *current)
{
    modes->clear();
#if VERSION > 8
    if (g_v1522_007e095b) {
        IDirect3D9 *d3d = FUN_v1522_0050bbf0();
        if (d3d) {
            unsigned n = d3d->GetAdapterModeCount(0, D3DFMT_X8R8G8B8);
            for (unsigned k = 0; k < n; k++) {
                D3DDISPLAYMODE shown;
                if (d3d->EnumAdapterModes(0, D3DFMT_X8R8G8B8, k, &shown) >= 0 && shown.Width >= 800 && shown.Height >= 600) {
                    Mode_v1512_00462b30 mode(shown.Width, shown.Height, 32);
                    if (std::find(modes->begin(), modes->end(), mode) == modes->end())
                        modes->push_back(mode);
                }
            }
        }
    } else if (gG_00697268 || gH_0069726c) {
        if (gH_0069726c)
            gH_0069726c->EnumDisplayModes(0, 0, modes, FUN_v1512_00462d00);
        else
            gG_00697268->EnumDisplayModes(0, 0, modes, FUN_v1512_00462d00);
    }
    Window_004bc2e0 *w = menu->m_04;
    while (w->V25(0x13ba, 0x18, 0, 0))
        w->V25(0x13ba, 0x27, 0, 0);
    int chosen = -1;
    CYString text;
    int i = 0;
    for (Modes_v1512::const_iterator it = modes->begin(); it != modes->end(); i++, ++it) {
        if ((*it).bits == current->bits) {
            View_v1512_00462f70 *view = FUN_v26_004a6e50()->FUN_v1512_004b9e20((*it).w, (*it).h);
            if (view && view->w == (*it).w && view->h == (*it).h)
                FUN_v26_004d3a90(&text, "\001" "00FF00%d x %d", (*it).w, (*it).h);
            else
                FUN_v26_004d3a90(&text, "\001" "FF0000%d x %d", (*it).w, (*it).h);
            int row = ((Control_v1512_004c6b40 *)w)->FUN_v26_004c6b80(0x13ba, -1, (int)&text);
            if (row != -1) {
                w->V25(0x13ba, 0x25, row, i);
                if (current->w == (*it).w && current->h == (*it).h)
                    chosen = row;
            }
        }
    }
    if (chosen != -1)
        w->V25(0x13ba, 0x1b, chosen, 0);
#else
    if (gG_00697268 || gH_0069726c) {
        if (gH_0069726c)
            gH_0069726c->EnumDisplayModes(0, 0, modes, FUN_v1512_00462d00);
        else
            gG_00697268->EnumDisplayModes(0, 0, modes, FUN_v1512_00462d00);
        Window_004bc2e0 *w = menu->m_04;
        while (w->V25(0x13ba, 0x18, 0, 0))
            w->V25(0x13ba, 0x27, 0, 0);
        int chosen = -1;
        CYString text;
        int i = 0;
        for (Modes_v1512::iterator it = modes->begin(); it != modes->end(); it++, i++) {
            if (it->bits == current->bits) {
                View_v1512_00462f70 *view = FUN_v26_004a6e50()->FUN_v1512_004b9e20(it->w, it->h);
                if (view && view->w == it->w && view->h == it->h)
                    FUN_v26_004d3a90(&text, "\001" "00FF00%d x %d", it->w, it->h);
                else
                    FUN_v26_004d3a90(&text, "\001" "FF0000%d x %d", it->w, it->h);
                int row = ((Control_v1512_004c6b40 *)w)->FUN_v26_004c6b80(0x13ba, -1, (int)&text);
                if (row != -1) {
                    w->V25(0x13ba, 0x25, row, i);
                    if (current->w == it->w && current->h == it->h)
                        chosen = row;
                }
            }
        }
        if (chosen != -1)
            w->V25(0x13ba, 0x1b, chosen, 0);
    }
#endif
}

#if VERSION > 8
// (a macro: the program has no copy of it)
#define AddChoice_v1522(menu, id, name) do { \
        Control_v1512_004c6b40 *w_ = (Control_v1512_004c6b40 *)(menu)->m_04; \
        w_->FUN_v26_004c6b80(id, -1, (int)&FUN_v1522_006613b0()->FUN_v1522_00662f90(name)); \
    } while (0)

// Makes the page.
// FUNCTION v1522 0x00493780
SimpleMenu *FUN_v1522_00493780()
{
#if BUILD_OF_9 <= 2
#else
    if (0) Depth_v1522();       // FITTED: only for its place, a round later
#endif
    SimpleMenu *menu = new SimpleMenu(0x61645041);
    menu->V10(0x13bd, 0x13ba, 0, 0);
    menu->V11(0x2328, 0xb, g_v1522_007e0044 != 0, 0);
    menu->V11(0x232a, 0xb, g_0064db40 == 0, 0);
    if (!g_v1522_007e0474) {
        g_v1522_007e0475 = g_v1522_007e095b;
        g_v1522_007e0474 = true;
    }
    menu->V11(0x2329, 0xb, g_v1522_007e0475 != 0, 0);
#if BUILD_OF_9 <= 2
#else
    ((Control_v1512_004c6b40 *)menu->m_04)->FUN_v1522_00665210(0x232c);
    AddChoice_v1522(menu, 0x232c, "IDTXT_SETUP_LOCK_CURSOR_NONE");
    AddChoice_v1522(menu, 0x232c, "IDTXT_SETUP_LOCK_CURSOR_FULLSCREEN");
    AddChoice_v1522(menu, 0x232c, "IDTXT_SETUP_LOCK_CURSOR_BOTH");
    int lock = FUN_v1522_0050b810();
    menu->m_04->V25(0x232c, 0x1b, lock, 0);
#endif
    return menu;
}

#if BUILD_OF_9 <= 2
#define Depth_v1522() (g_v1522_007e095b ? g_v1522_007d505c : gG_00696e94 ? ((Class_004da910 *)gG_00696e94)->Depth() : g_0064db34)     // (the program has no copy of it)
#else
inline int Depth_v1522()
{
    if (g_v1522_007e095b)
        return g_v1522_007d505c;
    if (gG_00696e94)
        return ((Class_004da910 *)gG_00696e94)->Depth();
    return g_0064db34;
}
#endif

// FUNCTION v1512 0x00463170
unsigned FUN_v1512_00463170()
{
    Mode_v1512_00462b30 current(g_0064db38, g_0064db3c, Depth_v1522());
    SimpleMenu *menu = FUN_v1522_00493780();
    Modes_v1512 modes;
    modes.reserve(32);
    Mode_v1512_00462b30 wanted;
    FUN_v1512_00462f70(menu, &modes, &current);
    bool done = false;
    while (!done) {
        switch (menu->V15()) {
        case 5000: {
            int row = menu->Selected(0x13ba, 0);
            if (row >= 0) {
                unsigned index = 0;
                menu->V11(0x13ba, 0x37, row, &index);
                bool oldWait = g_v1522_007e0044;
                bool oldFull = g_0064db40 != 0;
                bool wait = menu->V11(0x2328, 0xc, 0, 0) != 0;
                g_v1522_007e0475 = menu->V11(0x2329, 0xc, 0, 0) != 0;
                bool full = menu->V11(0x232a, 0xc, 0, 0) == 0;
#if BUILD_OF_9 <= 2
#else
                int oldLock = FUN_v1522_0050b810();
                int lock = menu->m_04->V25(0x232c, 0x22, 0, 0);
                if (lock != oldLock)
                    FUN_v1522_0050b7d0(lock);
#endif
                if (index < modes.size()) {
                    wanted = modes[index];
                    delete menu;
                    if (FUN_v1512_00462b30(&wanted, wait, full)) {
                        if (FUN_v1522_00493190()) {
                            if (g_v1522_007e0475 != g_v1522_007e095b)
                                FUN_v1522_00492c30();
                            FUN_v1512_004b8ed0(0x26, wanted.w);
                            FUN_v1512_004b8ed0(0x27, wanted.h);
                            FUN_v1512_004b8ed0(0x28, wanted.bits);
                            FUN_v1512_004b8ed0(0x29, g_0064db40 == 0);
                            FUN_v1512_004b8ed0(0x2b, g_v1522_007e0044 != 0);
                            FUN_v1512_004b8ed0(0x2e, g_v1522_007e0475 != 0);
#if BUILD_OF_9 <= 2
#else
                            FUN_v1512_004b8ed0(0x37, lock);
#endif
                            done = true;
                            break;
                        }
#if BUILD_OF_9 <= 2
                        FUN_v1512_00462b30(&current, oldWait, oldFull);
                        FUN_v1512_004d83b0(true);
                    } else {
#else
                        FUN_v1522_0050b7d0(oldLock);
                        FUN_v1512_00462b30(&current, oldWait, oldFull);
                        FUN_v1512_004d83b0(true);
                    } else {
                        FUN_v1522_0050b7d0(oldLock);
#endif
                        FUN_v1512_00462b30(&current, oldWait, oldFull);
                        FUN_v1512_004d83b0(true);
                    }
                    menu = FUN_v1522_00493780();
                    FUN_v1512_00462f70(menu, &modes, &current);
                }
            }
            break;
        }
        case 5001:
            delete menu;
            done = true;
            break;
        }
    }
    return 0x37335041;
}
#else
// Asks whether the new resolution stays; ten seconds without an answer are a no.
inline bool Keep_v1512_00463170()
{
    SimpleMenu ask(0x31315041);
    ask.V14(2);
    FUN_v1512_004d83b0(true);
    ask.SetString(0x1f45, CYString("Resolution Changed"));
    ask.SetString(5000, CYString("Keep the new resolution?"));
    ask.V8(0x157f, 0);
    DWORD start = timeGetTime();
    int answer;
    do {
        answer = ask.V15();
        switch (answer) {
        case 0x157d:
        case 0x157f:
            return true;
        case 0x157e:
            return false;
        }
        if (timeGetTime() - start > 10000)
            return false;
    } while (answer == 0);
    return false;
}

// FUNCTION v1512 0x00463170
unsigned FUN_v1512_00463170()
{
    Mode_v1512_00462b30 current(g_0064db38, g_0064db3c, g_0064db34);
    SimpleMenu *menu = new SimpleMenu(0x39645041);
    menu->V10(0x13bd, 0x13ba, 0, 0);
    Modes_v1512 modes;
    modes.reserve(32);
    Mode_v1512_00462b30 wanted;
    FUN_v1512_00462f70(menu, &modes, &current);
    bool done = false;
    while (!done) {
        switch (menu->V15()) {
        case 5000: {
            int row = menu->Selected(0x13ba, 0);
            if (row >= 0) {
                unsigned index = 0;
                menu->V11(0x13ba, 0x37, row, &index);
                if (index < modes.size()) {
                    wanted = modes[index];
                    delete menu;
                    if (FUN_v1512_00462b30(&wanted)) {
                        if (Keep_v1512_00463170()) {
                            current = wanted;
                            FUN_v1512_004b8ed0(0x26, current.w);
                            FUN_v1512_004b8ed0(0x27, current.h);
                            FUN_v1512_004b8ed0(0x28, current.bits);
                            done = true;
                            break;
                        }
                        FUN_v1512_00462b30(&current);
                        FUN_v1512_004d83b0(true);
                    } else {
                        FUN_v1512_00462b30(&current);
                        FUN_v1512_004d83b0(true);
                    }
                    menu = new SimpleMenu(0x39645041);
                    menu->V10(0x13bd, 0x13ba, 0, 0);
                    FUN_v1512_00462f70(menu, &modes, &current);
                }
            }
            break;
        }
        case 5001:
            delete menu;
            done = true;
            break;
        }
    }
    return 0x37335041;
}
#endif
#endif

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
class Class_v1522_00495140 {
public:
    virtual ~Class_v1522_00495140();
};
extern Class_v1522_00495140 *gU_00655234;
// FUNCTION v1522 0x00495140
void __cdecl FUN_v1522_00495140()
{
    if (0) FUN_v1512_00463170();       // FITTED: only for its place, behind it
    delete gU_00655234;
    gU_00655234 = 0;
}
#endif
