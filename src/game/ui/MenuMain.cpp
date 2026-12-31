// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj065 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x004b9050 ?FUN_v26_004b9050@Class_004b5de0@@QAEEXZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e87cd _sprintf
#include "common/version.h"
#if VERSION >= V1_0_0_26
#pragma hdrstop
#endif
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#if BUILD_OF_9 <= 2
// 1.5.2.24 and Steam's 1.5.2.28 have no eight zero bytes in front of this file's first text: MEASURED.
#else
#include "common/galaxy_v1522.h"       // (LIKELY: its constant is the eight zero bytes in front of this file's first text, which nothing refers to)
#endif
#endif

// The base class of every window controller; only the slots written here are named.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual int V4(int a);
    virtual int V5(int a);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6();
    virtual void V7(int a, int b, int c, int d);
};

#if VERSION < V1_0_0_26
// FUNCTION 0x00446f30
void DialogController::V7(int a, int b, int c, int d)
{
}

// FUNCTION 0x00446f40
int DialogController::V4(int a)
{
    return 0;
}

// FUNCTION 0x00446f50
int DialogController::V5(int a)
{
    return 0;
}
#endif

// Rogue Wave string (one pointer to its characters); its functions are in the library.
class RWCString {
public:
    ~RWCString();
    const char *data() const { return m_00; }
    char *m_00;
};

// The choices of a list.
class Class_004cc970 {
public:
    int FUN_004ccb60(int id, int index);
};

// The pictures of a control.
class Class_004dceb0 {
public:
    void FUN_004dda90(int frame);
    char m_00[0x14];
};

class Child_r31;

// A window with its controls by number.
class Window_004bc2e0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(int a);
    Child_r31 *FUN_004bc2e0(int id);
};

// A control of a window.
class Child_r31 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
#if VERSION >= V1_0_0_26
    virtual class Window_004bc2e0 *Window();
#else
    virtual void v5();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual int v36(int a, int b, int c);
    virtual int v37(int msg, int a, int b);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
#endif
    virtual void v92(int a, int b, int c);
    int m_04;
    Window_004bc2e0 *m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0xb4];
    Class_004dceb0 m_cc;
    int m_e0;
    int m_e4;
    int m_e8;
    char m_ec[0xc];
    Class_004cc970 *m_f8;
    char m_fc[0x38];
    int m_134;
};

typedef int (__cdecl *Handler_00447490)(Child_r31 *c, int msg, int a, int b);

// A modal dialog and its button list.
class DialogView {
public:
    virtual ~DialogView();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void v11();
    virtual void v12();
    virtual void v13();
#if VERSION > 7
    virtual void FUN_0047d460(int a);
#else
    virtual void v14();
#endif
    virtual int v15();
    int FUN_0047d2c0();
    void FUN_0047d210(int id, int a);
    int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
#if VERSION > 7
    void FUN_v1512_00488540();
    void FUN_v1512_004885f0();
#endif
    Window_004bc2e0 *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
    int FUN_0047dde0();
};

// The game's state and its texts by number.
class Class_00415820 {
public:
    static Class_00415820 *FUN_00415740();
    void FUN_00415cc0(int next);
    CYText FUN_00416790(int v);
};

// The music player.
class Class_004c7880 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v1(int track, int a);
#else
    virtual void v1(int track);
#endif
    virtual void v2();
    virtual void v3();
#if VERSION >= V1_0_0_26
    virtual void v4(int a);
#else
    virtual void v4();
#endif
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual char v9();
};

// The quest data.
struct Class_004b5de0 {
#if VERSION > 8
    char Seen();
#endif
#if EXPANSION
    unsigned char FUN_v26_004b9050();           // whether the end has been shown
#endif
    char m_00[0xaa];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
#if VERSION >= V1_0_0_26
    char v26_aa[0xa9];
#endif
#if VERSION > 8
    char v1522_243[0x20];
#endif
    char m_aa;
};

struct Rect_00446f60 {
    int left, top, right, bottom;
};

#if VERSION > 7
typedef Rect_00446f60 Rect4;
class Class_004da910;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_00698d8c Class_004da910
#else
// The picture the game draws into.
class Class_00698d8c {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(Rect_00446f60 *r);
    char m_04[0x3c];
    Rect_00446f60 m_40;
};
#endif

class Class_004b9b50 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_0c();
#endif
#endif
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual Child_r31 *v21();
};

// The menu's buttons, each followed by the number of its text; the list ends with 0.
#if EXPANSION
int g_00642474[22] = {
#else
int g_00642474[18] = {
#endif
#include "00642474.h"
};
#if VERSION > 7
// The menu of the first release: each button followed by its text.
int g_v1512_006be018[18] = {
#include "v1512_006be018.h"
};
#endif
extern Class_00698d8c *gG_00698d8c;
extern int g_0064db38;
extern int g_0064db3c;
extern Rect_00446f60 gE_00656e08;

CYString FUN_004b0160();
Class_004b5de0 *FUN_004b6a80();
Class_004b9b50 *FUN_004b9b50();
#include "common/music.h"
Class_004c7880 *__cdecl FUN_004c7fd0();
void FUN_004dcb10(unsigned long *version, unsigned long *platform);
bool FUN_004aad20();
void FUN_004aae20();
#if EXPANSION
bool FUN_v107_004beaa0();
void FUN_v107_004beba0();
#if VERSION > 8
static
#endif
void __cdecl FUN_v107_0044d1e0(unsigned id, unsigned *button, unsigned *text);
#endif
void FUN_004aaff0(unsigned tag, int a, int b, int c, int d, int e);
void FUN_004ab130(int w, int h, int depth);
void FUN_004ab1d0();
void FUN_004d6320();
void FUN_004d6370();
int FUN_004d6470(Rect_00446f60 *r);
char __cdecl FUN_004d9140(Class_00698d8c *p);
void __cdecl FUN_004d9180();
void FUN_004d1b30(int l, int t, int r, int b, int color, int c, int d);
void FUN_00532d10(Class_00698d8c *w, Rect_00446f60 *a, Rect_00446f60 *b, int c, Rect_00446f60 *d);
int __cdecl FUN_00447490(Child_r31 *c, int msg, int a, int b);
#if VERSION > 7
extern bool g_v1512_006c3fa5;   // the menu of the first release
int __cdecl FUN_v1512_0044e2d0(Child_r31 *c, int msg, int a, int b);
bool FUN_v1512_004d8470();      // the whole screen
#endif


#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00476b30 {
    void f();
    char pad0[0x263];
    char m;
};

#endif
#if VERSION > 8
// Where the program keeps the menu that comes next (src/game/ui/GS_Interface.cpp).
struct Menus_00454ac0 {
    bool FUN_v1522_00454a70();          // whether one waits
    unsigned FUN_v1522_00454aa0();      // which; it waits no longer
};
Menus_00454ac0 *FUN_v1522_00454ac0();
void FUN_v1522_00526ed0();

// The mods (src/game/mod/ModsActive.cpp): the active ones, whether there are any, whether they are on.
struct ModKey;
#include <list>
const std::list<ModKey> *FUN_v1522_00538c90();
bool FUN_v1522_00539240(const std::list<ModKey> *in, std::list<ModKey> *missing);
bool FUN_v1522_00538cc0();
bool FUN_v1522_00538cd0();
void FUN_v1522_00538cf0(bool on);

// The texts by name (src/cglib/TextTables.cpp).
class Texts {
public:
    const CYString &FUN_v1522_00662f90(const char *name) const;
};
Texts *FUN_v1522_006613b0();

extern bool g_v1512_006d8ba8;           // the opening keeps the screen's size
extern bool g_v1522_007e095b;           // the game is shown through Direct3D

// The screen; the slot used here.
class Class_00696e94 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual int Depth();                                        // 50
};
extern Class_004da910 *gG_00696e94;
extern int g_0064db34;
#define ScreenDepth_v1522() (gG_00696e94 ? ((Class_00696e94 *)gG_00696e94)->Depth() : g_0064db34)       // (the program has no copy of it)

void FUN_v1522_00476b40(int color);

// FUNCTION 0x00446f60
unsigned __cdecl FUN_00446f60(unsigned *next)
{
    SimpleMenu menu(0x39325041);
    menu.FUN_v1512_00488540();
    menu.FUN_v1512_004885f0();
    unsigned result = 0x39325041;
    CYString text;
    FUN_v26_004d3ae0(&text, &Class_00415820::FUN_00415740()->FUN_00416790(TEXT_ID(0x55)), FUN_004b0160().print());
    bool old;
    if (!menu.m_04->FUN_004bc2e0(0x2328))
        old = g_v1512_006c3fa5;
    else
        old = false;
    if (old)
        menu.FUN_v26_0047f340(0x13, text);
    else
        menu.FUN_v26_0047f340(0x16, text);
    menu.FUN_0047d210(0x139c, 0);
    menu.FUN_0047d210(0x1388, 0);
    if (!old) {
        for (int i = 0; g_00642474[i] != 0; i++)
            menu.FUN_0047d2d0(g_00642474[i], 7, 0, (int)FUN_00447490);
    } else {
        for (int i = 0; g_v1512_006be018[i] != 0; i++)
            menu.FUN_0047d2d0(g_v1512_006be018[i], 7, 0, (int)FUN_v1512_0044e2d0);
    }
    menu.FUN_0047d210(0xbb8, 0);
    FUN_004b6a80()->m_aa = 0;
    FUN_v1522_00539240(FUN_v1522_00538c90(), 0);
    menu.FUN_0047d2d0(0x2329, 0xa, !FUN_v1522_00538cc0(), 0);
    bool done = false;
    while (!done) {
        menu.FUN_v26_0047f340(0x2329, FUN_v1522_006613b0()->FUN_v1522_00662f90(FUN_v1522_00538cd0() ? "IDTXT_MODDING_DEACTIVATE_MODS" : "IDTXT_MODDING_ACTIVATE_MODS"));
#if BUILD_OF_9 == 1
        {
            done = true;
#else
        bool again;
        do {
            again = false;
            done = true;
#endif
#if BUILD_OF_9 == 1
            switch (menu.FUN_0047ddc0()) {
#else
            FUN_v1522_00526ed0();
            if (FUN_v1522_00454ac0()->FUN_v1522_00454a70())
                result = FUN_v1522_00454ac0()->FUN_v1522_00454aa0();
            else switch (menu.FUN_0047ddc0()) {
#endif
#if BUILD_OF_9 == 1
#else
            case 0:
                again = true;
                break;
#endif
            case 0x2329:
                FUN_v1522_00538cf0(!FUN_v1522_00538cd0());
                done = false;
                break;
            case 0x138a:
            case 0x13ec:
            case 0x1bbd:
            case 0x1bbe:
            case 0x1bbf:
            case 0x1bc0:
                result = 0x35335041;
                *next = 0x30335041;
                break;
            case 0x138e:
            case 0x13ed:
            case 0x1c21:
            case 0x1c22:
            case 0x1c23:
                if (!g_v1512_006d8ba8 && !g_v1522_007e095b)
                    FUN_004ab130(640, 480, ScreenDepth_v1522());
                FUN_004aaff0(0x3630564d, 1, 0, 0, 0, 0);
                FUN_004aaff0(0x3130564d, 1, 0, 0, 0, 0);
                if (!g_v1512_006d8ba8 && !g_v1522_007e095b)
                    FUN_004ab1d0();
                break;
            case 0x13f4:
            case 0x1c85:
            case 0x1580:
                if (!FUN_v1512_004d8470())
                    FUN_v1522_00476b40(2);
                result = 0x37335041;
                break;
            case 0x1389:
            case 0x13ef:
            case 0x1d4d:
                result = 0x37325041;
                break;
            case 0x138b:
            case 0x13ee:
            case 0x1ce9: {
                unsigned long version = 0;
                unsigned long platform = 0;
                FUN_004dcb10(&version, &platform);
                result = 0x35335041;
                *next = 0x32345041;
                break;
            }
            case 0x138d:
            case 0x13f3:
            case 0x1db1:
                FUN_004c7fd0()->v4(0);
                if (FUN_004aad20()) {
                    if (!g_v1512_006d8ba8 && !g_v1522_007e095b)
                        FUN_004ab130(640, 480, ScreenDepth_v1522());
                    FUN_004aaff0(0x3430564d, 1, 0, 0, 0, 0);
                    FUN_004aae20();
                    if (FUN_004b6a80()->FUN_v26_004b9050() && FUN_v107_004beaa0()) {
                        FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
                        FUN_v107_004beba0();
                    }
                    if (!g_v1512_006d8ba8 && !g_v1522_007e095b)
                        FUN_004ab1d0();
                } else {
                    Class_00415820 *game = Class_00415820::FUN_00415740();
                    SimpleMenu ask(0x31315041);
                    ask.FUN_0047d460(2);
                    ask.FUN_0047d210(0x157f, 1);
                    ask.FUN_0047d210(0x157d, 0);
                    ask.FUN_0047d210(0x157e, 0);
                    ask.FUN_v26_0047f340(0x1f45, game->FUN_00416790(TEXT_ID(0x15e)));
                    ask.FUN_v26_0047f340(0x1388, game->FUN_00416790(TEXT_ID(0x15f)));
                    ask.FUN_0047ddc0();
                }
                FUN_004c7fd0()->v1(2, 0);
                break;
            case 0x138c:
            case 0x13f0:
            case 0x1e79: {
                SimpleMenu *ask = new SimpleMenu(0x34305041);
                ask->FUN_0047d460(2);
                bool ok = ask->v15() == 0x157d;
                menu.FUN_0047d2c0();
                delete ask;
                if (ok) {
                    menu.FUN_0047d210(0xbb8, 1);
                    Child_r31 *list = menu.m_04->FUN_004bc2e0(0xbb8);
                    if (list != 0) {
                        if (!old) {
                            for (int i = 0; g_00642474[i] != 0; i++)
                                menu.FUN_0047d2d0(g_00642474[i], 0xa, 1, 0);
                        } else {
                            for (int i = 0; g_v1512_006be018[i] != 0; i++)
                                menu.FUN_0047d2d0(g_v1512_006be018[i], 0xa, 1, 0);
                        }
#if BUILD_OF_9 == 1
                        if (list->m_f8 == 0) {      // (this end and the next are one in the program, but each counts: `result` gets its register)
                            Class_00415820::FUN_00415740()->FUN_00415cc0(9);
                            break;
                        }
                        {
#else
                        if (list->m_f8 != 0) {
#endif
                            int id = list->m_e0;
                            Class_004cc970 *&rows = list->m_f8;
                            int n = rows->FUN_004ccb60(id, 0);
                            list->m_e8 = 0;
                            list->v92(4, 1, 0);
                            menu.FUN_0047dde0();
                            for (int top = list->m_e8; top < n - 1; top = list->m_e8)
                                menu.FUN_0047dde0();
                        }
                    }
                    Class_00415820::FUN_00415740()->FUN_00415cc0(9);
                }
                break;
            }
            case 0x1392:
            case 0x13f1:
            case 0x1e15:
                result = 0x34365041;
                break;
            case 0x2328:
                result = 0x63645041;
                break;
            }
#if BUILD_OF_9 == 1
        }
#else
        } while (again);
#endif
    }
    return result;
}
#elif VERSION > 7
// FUNCTION 0x00446f60
unsigned __cdecl FUN_00446f60(unsigned *next)
{
    SimpleMenu menu(0x39325041);
    menu.FUN_v1512_00488540();
    menu.FUN_v1512_004885f0();
    unsigned result = 0x39325041;
#if VERSION >= V1_0_0_26
    CYString text;
    FUN_v26_004d3ae0(&text, &Class_00415820::FUN_00415740()->FUN_00416790(TEXT_ID(0x55)), FUN_004b0160().print());
    if (g_v1512_006c3fa5)
        menu.FUN_v26_0047f340(0x13, text);
    else
        menu.FUN_v26_0047f340(0x15, text);
#else
    char text[50];
    sprintf(text, Class_00415820::FUN_00415740()->FUN_00416790(TEXT_ID(0x55)), FUN_004b0160().data());
    menu.FUN_0047d2d0(0x13, 0xf, 0, (int)text);
#endif
    menu.FUN_0047d210(0x139c, 0);
    menu.FUN_0047d210(0x1388, 0);
    if (!g_v1512_006c3fa5) {
        for (int i = 0; g_00642474[i] != 0; i++)
            menu.FUN_0047d2d0(g_00642474[i], 7, 0, (int)FUN_00447490);
    } else {
        for (int i = 0; g_v1512_006be018[i] != 0; i++)
            menu.FUN_0047d2d0(g_v1512_006be018[i], 7, 0, (int)FUN_v1512_0044e2d0);
    }
    menu.FUN_0047d210(0xbb8, 0);
    FUN_004b6a80()->m_aa = 0;
    switch (menu.FUN_0047ddc0()) {
    case 0x138a:
    case 0x13ec:
    case 0x1bbd:
    case 0x1bbe:
    case 0x1bbf:
    case 0x1bc0:
        result = 0x35335041;
        *next = 0x30335041;
        break;
    case 0x138b:
    case 0x13ee:
    case 0x1ce9: {
        unsigned long version = 0;
        unsigned long platform = 0;
        FUN_004dcb10(&version, &platform);
        result = 0x35335041;
        *next = 0x32345041;
        break;
    }
    case 0x1389:
    case 0x13ef:
    case 0x1d4d:
        result = 0x37325041;
        break;
    case 0x138d:
    case 0x13f3:
    case 0x1db1:
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->v4(0);
#else
        FUN_004c7fd0()->v4();
#endif
        if (FUN_004aad20()) {
            FUN_004ab130(640, 480, 16);
            FUN_004aaff0(0x3430564d, 1, 0, 0, 0, 0);
#if VERSION >= V1_0_0_26
            FUN_004aae20();
#if EXPANSION
            if (FUN_004b6a80()->FUN_v26_004b9050() && FUN_v107_004beaa0()) {
                FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
                FUN_v107_004beba0();
            }
#endif
            FUN_004ab1d0();
#else
            FUN_004ab1d0();
            FUN_004aae20();
#endif
        } else {
            Class_00415820 *game = Class_00415820::FUN_00415740();
            SimpleMenu ask(0x31315041);
            ask.FUN_0047d460(2);
            ask.FUN_0047d210(0x157f, 1);
            ask.FUN_0047d210(0x157d, 0);
            ask.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
            ask.FUN_v26_0047f340(0x1f45, game->FUN_00416790(TEXT_ID(0x15e)));
            ask.FUN_v26_0047f340(0x1388, game->FUN_00416790(TEXT_ID(0x15f)));
#else
            ask.FUN_0047d2d0(0x1f45, 0xf, 0, (int)(const char *)game->FUN_00416790(TEXT_ID(0x15e)));
            ask.FUN_0047d2d0(0x1388, 0xf, 0, (int)(const char *)game->FUN_00416790(TEXT_ID(0x15f)));
#endif
            ask.FUN_0047ddc0();
        }
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->v1(2, 0);
#else
        if (FUN_004c7fd0()->v9())
            FUN_004c7fd0()->v1(2);
#endif
        break;
    case 0x138e:
    case 0x13ed:
    case 0x1c21:
    case 0x1c22:
    case 0x1c23:
        FUN_004ab130(640, 480, 16);
#if EXPANSION
        FUN_004aaff0(0x3630564d, 1, 0, 0, 0, 0);
#endif
        FUN_004aaff0(0x3130564d, 1, 0, 0, 0, 0);
        FUN_004ab1d0();
        break;
    case 0x1392:
    case 0x13f1:
    case 0x1e15:
        result = 0x34365041;
        break;
    case 0x138c:
    case 0x13f0:
    case 0x1e79: {
        SimpleMenu *ask = new SimpleMenu(0x34305041);
        ask->FUN_0047d460(2);
        bool ok = ask->v15() == 0x157d;
        menu.FUN_0047d2c0();
        delete ask;
        if (ok) {
            menu.FUN_0047d210(0xbb8, 1);
            Child_r31 *list = menu.m_04->FUN_004bc2e0(0xbb8);
            if (list != 0) {
                if (!g_v1512_006c3fa5) {
                    for (int i = 0; g_00642474[i] != 0; i++)
                        menu.FUN_0047d2d0(g_00642474[i], 0xa, 1, 0);
                } else {
                    for (int i = 0; g_v1512_006be018[i] != 0; i++)
                        menu.FUN_0047d2d0(g_v1512_006be018[i], 0xa, 1, 0);
                }
                int id = list->m_e0;
                int n = list->m_f8->FUN_004ccb60(id, 0);
                int &top = list->m_e8;
                top = 0;
                list->v92(4, 1, 0);
                menu.FUN_0047dde0();
                while (list->m_e8 < n - 1)
                    menu.FUN_0047dde0();
            }
            Class_00415820::FUN_00415740()->FUN_00415cc0(9);
        }
        break;
    }
    case 0x13f4:
    case 0x1c85:
    case 0x1580: {
        if (!FUN_v1512_004d8470()) {
            FUN_004d6320();
            FUN_004d9140(gG_00698d8c);
            Rect_00446f60 r = gG_00698d8c->GetClipRect();
            Rect_00446f60 screen;
            screen.left = screen.top = 0;
            screen.right = g_0064db38;
            screen.bottom = g_0064db3c;
            FUN_004d6470(&screen);
            FUN_004d1b30(screen.left, screen.top, screen.right, screen.bottom, 2, 0, 1);
            FUN_00532d10(gG_00698d8c, &screen, &screen, 0, &gE_00656e08);
            FUN_004d6370();
            gG_00698d8c->SetClipRect((int *)&r);
            FUN_004d9180();
        }
        result = 0x37335041;
        break;
    }
    }
    return result;
}
#else
// FUNCTION 0x00446f60
unsigned __cdecl FUN_00446f60(unsigned *next)
{
    SimpleMenu menu(0x39325041);
    unsigned result = 0x39325041;
#if VERSION >= V1_0_0_26
    CYString text;
    FUN_v26_004d3ae0(&text, &Class_00415820::FUN_00415740()->FUN_00416790(TEXT_ID(0x55)), FUN_004b0160().print());
#if EXPANSION
    menu.FUN_v26_0047f340(0x15, text);
#else
    menu.FUN_v26_0047f340(0x13, text);
#endif
#else
    char text[50];
    sprintf(text, Class_00415820::FUN_00415740()->FUN_00416790(TEXT_ID(0x55)), FUN_004b0160().data());
    menu.FUN_0047d2d0(0x13, 0xf, 0, (int)text);
#endif
    menu.FUN_0047d210(0x139c, 0);
    menu.FUN_0047d210(0x1388, 0);
    for (int i = 0; g_00642474[i] != 0; i++)
        menu.FUN_0047d2d0(g_00642474[i], 7, 0, (int)FUN_00447490);
    menu.FUN_0047d210(0xbb8, 0);
    FUN_004b6a80()->m_aa = 0;
    switch (menu.FUN_0047ddc0()) {
    case 0x138a:
#if EXPANSION
    case 0x1bbd:
    case 0x1bbe:
    case 0x1bbf:
    case 0x1bc0:
#else
    case 0x13ec:
#endif
        result = 0x35335041;
        *next = 0x30335041;
        break;
    case 0x138b:
#if EXPANSION
    case 0x1ce9: {
#else
    case 0x13ee: {
#endif
        unsigned long version = 0;
        unsigned long platform = 0;
        FUN_004dcb10(&version, &platform);
        result = 0x35335041;
        *next = 0x32345041;
        break;
    }
    case 0x1389:
#if EXPANSION
    case 0x1d4d:
#else
    case 0x13ef:
#endif
        result = 0x37325041;
        break;
    case 0x138d:
#if EXPANSION
    case 0x1db1:
#else
    case 0x13f3:
#endif
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->v4(0);
#else
        FUN_004c7fd0()->v4();
#endif
        if (FUN_004aad20()) {
            FUN_004ab130(640, 480, 16);
            FUN_004aaff0(0x3430564d, 1, 0, 0, 0, 0);
#if VERSION >= V1_0_0_26
            FUN_004aae20();
#if EXPANSION
            if (FUN_004b6a80()->FUN_v26_004b9050() && FUN_v107_004beaa0()) {
                FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
                FUN_v107_004beba0();
            }
#endif
            FUN_004ab1d0();
#else
            FUN_004ab1d0();
            FUN_004aae20();
#endif
        } else {
            Class_00415820 *game = Class_00415820::FUN_00415740();
            SimpleMenu ask(0x31315041);
            ask.m_04->v9(2);
            ask.FUN_0047d210(0x157f, 1);
            ask.FUN_0047d210(0x157d, 0);
            ask.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
            ask.FUN_v26_0047f340(0x1f45, game->FUN_00416790(TEXT_ID(0x15e)));
            ask.FUN_v26_0047f340(0x1388, game->FUN_00416790(TEXT_ID(0x15f)));
#else
            ask.FUN_0047d2d0(0x1f45, 0xf, 0, (int)(const char *)game->FUN_00416790(TEXT_ID(0x15e)));
            ask.FUN_0047d2d0(0x1388, 0xf, 0, (int)(const char *)game->FUN_00416790(TEXT_ID(0x15f)));
#endif
            ask.FUN_0047ddc0();
        }
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->v1(2, 0);
#else
        if (FUN_004c7fd0()->v9())
            FUN_004c7fd0()->v1(2);
#endif
        break;
    case 0x138e:
#if EXPANSION
    case 0x1c21:
    case 0x1c22:
    case 0x1c23:
#else
    case 0x13ed:
#endif
        FUN_004ab130(640, 480, 16);
#if EXPANSION
        FUN_004aaff0(0x3630564d, 1, 0, 0, 0, 0);
#endif
        FUN_004aaff0(0x3130564d, 1, 0, 0, 0, 0);
        FUN_004ab1d0();
        break;
    case 0x1392:
#if EXPANSION
    case 0x1e15:
#else
    case 0x13f1:
#endif
        result = 0x34365041;
        break;
    case 0x138c:
#if EXPANSION
    case 0x1e79: {
#else
    case 0x13f0: {
#endif
        SimpleMenu *ask = new SimpleMenu(0x34305041);
        ask->m_04->v9(2);
        bool ok = ask->v15() == 0x157d;
        menu.FUN_0047d2c0();
        delete ask;
        if (ok) {
            menu.FUN_0047d210(0xbb8, 1);
            Child_r31 *list = menu.m_04->FUN_004bc2e0(0xbb8);
            if (list != 0) {
                for (int i = 0; g_00642474[i] != 0; i++)
                    menu.FUN_0047d2d0(g_00642474[i], 0xa, 1, 0);
                int id = list->m_e0;
                int n = list->m_f8->FUN_004ccb60(id, 0);
                int &top = list->m_e8;
                top = 0;
                list->v92(4, 1, 0);
                menu.FUN_0047dde0();
                while (list->m_e8 < n - 1)
                    menu.FUN_0047dde0();
            }
            Class_00415820::FUN_00415740()->FUN_00415cc0(9);
        }
        break;
    }
#if EXPANSION
    case 0x1c85:
#else
    case 0x13f4:
#endif
    case 0x1580: {
        FUN_004d6320();
        FUN_004d9140(gG_00698d8c);
        Rect_00446f60 r = gG_00698d8c->m_40;
        Rect_00446f60 screen;
        screen.left = screen.top = 0;
        screen.right = g_0064db38;
        screen.bottom = g_0064db3c;
        FUN_004d6470(&screen);
        FUN_004d1b30(screen.left, screen.top, screen.right, screen.bottom, 2, 0, 1);
        FUN_00532d10(gG_00698d8c, &screen, &screen, 0, &gE_00656e08);
        FUN_004d6370();
        gG_00698d8c->v19(&r);
        FUN_004d9180();
        result = 0x37335041;
        break;
    }
    }
    return result;
}
#endif

#if EXPANSION
#if VERSION <= 8
// FUNCTION v107 0x0044cfe0
int __cdecl FUN_00447490(Child_r31 *c, int msg, int a, int b)
{
    unsigned button;
    unsigned text;
    int r = 0;
    switch (msg) {
    case 0x51:
    case 0x52: {
        int result = 0;
        FUN_v107_0044d1e0(c->m_14, &button, &text);
        Child_r31 *first = c->Window()->FUN_004bc2e0(button);
        Child_r31 *second = c->Window()->FUN_004bc2e0(text);
        if (first != 0) {
            result = first->v37(msg, a, b);
            first->m_cc.FUN_004dda90(first->v6() + (msg == 0x51 ? 6 : 0));
            int &flags = first->m_134;
            flags &= ~2;
            first->v36(8, 0, 0);
        }
        if (second != 0) {
            result = second->v37(msg, a, b);
            second->m_cc.FUN_004dda90(second->v6() + (msg == 0x51 ? 6 : 0));
            int &flags = second->m_134;
            flags &= ~2;
            second->v36(8, 0, 0);
        }
        return result;
    }
    case 0x59: {
        FUN_v107_0044d1e0(c->m_14, &button, &text);
        unsigned under = 0;
        if (FUN_004b9b50()->v21())
            under = FUN_004b9b50()->v21()->m_14;
        if (under == c->m_14 || under == button) {
            Child_r31 *first = c->Window()->FUN_004bc2e0(button);
            Child_r31 *second = c->Window()->FUN_004bc2e0(text);
            if (first != 0)
                r = first->v37(0x59, a, b) + 6;
            if (second != 0)
                r = second->v37(0x59, a, b) + 6;
        }
        return r;
    }
    }
    return c->v37(msg, a, b);
}
#else
int __cdecl FUN_00447490(Child_r31 *c, int msg, int a, int b);
#endif

// The button and the text that a control of the menu belongs to.
// FUNCTION v107 0x0044d1e0
#if VERSION > 8
static
#endif
#if VERSION <= 8
void __cdecl FUN_v107_0044d1e0(unsigned id, unsigned *button, unsigned *text)
{
    switch (id) {
    case 0x1389:
        *button = id;
        *text = 0x13ef;
        break;
    case 0x138a:
        *button = id;
        *text = 0x13ec;
        break;
    case 0x138b:
        *button = id;
        *text = 0x13ee;
        break;
    case 0x138d:
        *button = id;
        *text = 0x13f3;
        break;
    case 0x138e:
        *button = id;
        *text = 0x13ed;
        break;
    case 0x138c:
        *button = id;
        *text = 0x13f0;
        break;
    case 0x1392:
        *button = id;
        *text = 0x13f1;
        break;
    case 0x1bbd:
    case 0x1bbe:
    case 0x1bbf:
    case 0x1bc0:
        *button = 0x138a;
        *text = 0x13ec;
        break;
    case 0x1580:
        *button = id;
        *text = 0x13f4;
        break;
    case 0x1c21:
    case 0x1c22:
    case 0x1c23:
        *button = 0x138e;
        *text = 0x13ed;
        break;
    case 0x1c85:
        *button = 0x1580;
        *text = 0x13f4;
        break;
    case 0x1ce9:
        *button = 0x138b;
        *text = 0x13ee;
        break;
    case 0x1db1:
        *button = 0x138d;
        *text = 0x13f3;
        break;
    case 0x1d4d:
        *button = 0x1389;
        *text = 0x13ef;
        break;
    case 0x1e15:
        *button = 0x1392;
        *text = 0x13f1;
        break;
    case 0x1e79:
        *button = 0x138c;
        *text = 0x13f0;
        break;
    default:
        *button = 0;
        *text = 0;
        break;
    }
}
#else
void __cdecl FUN_v107_0044d1e0(unsigned id, unsigned *button, unsigned *text);
#endif

#if VERSION > 7
#if VERSION <= 8
// The other control of a pair: a button's text, or a text's button.
// FUNCTION v1522 0x00476d50
static inline int Partner(int id)
{
    for (int i = 0; g_v1512_006be018[i] != 0; i += 2) {
        if (g_v1512_006be018[i] == id)
            return g_v1512_006be018[i + 1];
        if (g_v1512_006be018[i + 1] == id)
            return g_v1512_006be018[i];
    }
    return 0;
}
#endif

#if VERSION <= 8
// FUNCTION v1512 0x0044e2d0
int __cdecl FUN_v1512_0044e2d0(Child_r31 *c, int msg, int a, int b)
{
    switch (msg) {
    case 0x51:
    case 0x52: {
        int r = c->v37(msg, a, b);
        int id = Partner(c->m_14);
        if (id != 0) {
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
            if (other != 0) {
                other->m_cc.FUN_004dda90(other->v6() + (msg == 0x51 ? 6 : 0));
                int &flags = other->m_134;
                flags &= ~2;
                other->v36(8, 0, 0);
            }
        }
        return r;
    }
    case 0x59: {
        int id = Partner(c->m_14);
        if (id != 0) {
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
            if (other != 0 && FUN_004b9b50()->v21() == other)
                return c->v37(0x59, a, b) + 6;
        }
        break;
    }
    }
    return c->v37(msg, a, b);
}
#else
int __cdecl FUN_v1512_0044e2d0(Child_r31 *c, int msg, int a, int b);
#endif
#endif
#else
// The other control of a pair: a button's text, or a text's button.
static inline int Partner(int id)
{
    for (int i = 0; g_00642474[i] != 0; i += 2) {
        if (g_00642474[i] == id)
            return g_00642474[i + 1];
        if (g_00642474[i + 1] == id)
            return g_00642474[i];
    }
    return 0;
}

// FUNCTION 0x00447490
int __cdecl FUN_00447490(Child_r31 *c, int msg, int a, int b)
{
    switch (msg) {
    case 0x51:
    case 0x52: {
        int r = c->v37(msg, a, b);
        int id = Partner(c->m_14);
        if (id != 0) {
#if VERSION >= V1_0_0_26
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
#else
            Child_r31 *other = c->m_08->FUN_004bc2e0(id);
#endif
            if (other != 0) {
                other->m_cc.FUN_004dda90(other->v6() + (msg == 0x51 ? 6 : 0));
                int &flags = other->m_134;
                flags &= ~2;
                other->v36(8, 0, 0);
            }
        }
        return r;
    }
    case 0x59: {
        int id = Partner(c->m_14);
        if (id != 0) {
#if VERSION >= V1_0_0_26
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
#else
            Child_r31 *other = c->m_08->FUN_004bc2e0(id);
#endif
            if (other != 0 && FUN_004b9b50()->v21() == other)
                return c->v37(0x59, a, b) + 6;
        }
        break;
    }
    }
    return c->v37(msg, a, b);
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
// (its name in src/cglib/DirectXVersion.cpp)
class Class_0050c000 {
public:
    void SetOnce(bool on);
    char pad00[0xc];
    int m_0c;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00476dc0 {
    int f();
    char pad00[0x14];
    int m_14;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00476dd0 {
    int Get1c();
    char pad00[0x1c];
    int m_1c;
};

#endif
// AT v1522 0x007d3428 ?g_00642474@@3PAHA
// AT v1522 0x007d3480 ?g_v1512_006be018@@3PAHA

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
// (its name in src/game/ui/Reward2Controller.cpp)
class Class_ControlList {
public:
    int Kind() const;
    char pad00[0x2c];
    int m_2c;
};


// The list draws itself again (the class by its name in src/cglib/CYDialogTextboxItem.cpp).
class Class_004fbf60 {
public:
    void Redraw_v1522();
#define V(n) virtual void v##n(int, int, int);
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39)
#undef V
};


struct Small_v1522_00477940 {
    void f(bool v);
    char pad0[0x261];
    bool m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct One_v1522_00477950 {
    int v;
};
struct Small_v1522_00477950 {
    One_v1522_00477950 f();
    char pad0[0x320];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00477960 {
    void f(int v);
    char pad0[0x320];
    int m;
};


// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00477970 {
    bool f();
    char pad0[0x260];
    bool m;
};





#endif

#if VERSION > 8

#endif

#if VERSION > 8
// FUNCTION v1522 0x00476b30
void Small_v1522_00476b30::f()
{
    m = 0;
}

// FUNCTION v1522 0x00476b40
// Darkens the whole screen.
void FUN_v1522_00476b40(int color)
{
    FUN_004d6320();
    FUN_004d9140(gG_00698d8c);
    Rect_00446f60 r = gG_00698d8c->GetClipRect();
    Rect_00446f60 screen;
    screen.left = screen.top = 0;
    screen.right = g_0064db38;
    screen.bottom = g_0064db3c;
    FUN_004d6470(&screen);
    FUN_004d1b30(screen.left, screen.top, screen.right, screen.bottom, color, 0, 1);
    FUN_00532d10(gG_00698d8c, &screen, &screen, 0, &gE_00656e08);
    FUN_004d6370();
    gG_00698d8c->SetClipRect((int *)&r);
    FUN_004d9180();
}

// FUNCTION v107 0x0044d1e0
void __cdecl FUN_v107_0044d1e0(unsigned id, unsigned *button, unsigned *text)
{
    switch (id) {
    case 0x1389:
        *button = id;
        *text = 0x13ef;
        break;
    case 0x138a:
        *button = id;
        *text = 0x13ec;
        break;
    case 0x138b:
        *button = id;
        *text = 0x13ee;
        break;
    case 0x138d:
        *button = id;
        *text = 0x13f3;
        break;
    case 0x138e:
        *button = id;
        *text = 0x13ed;
        break;
    case 0x138c:
        *button = id;
        *text = 0x13f0;
        break;
    case 0x1392:
        *button = id;
        *text = 0x13f1;
        break;
    case 0x1bbd:
    case 0x1bbe:
    case 0x1bbf:
    case 0x1bc0:
        *button = 0x138a;
        *text = 0x13ec;
        break;
    case 0x1580:
        *button = id;
        *text = 0x13f4;
        break;
    case 0x1c21:
    case 0x1c22:
    case 0x1c23:
        *button = 0x138e;
        *text = 0x13ed;
        break;
    case 0x1c85:
        *button = 0x1580;
        *text = 0x13f4;
        break;
    case 0x1ce9:
        *button = 0x138b;
        *text = 0x13ee;
        break;
    case 0x1db1:
        *button = 0x138d;
        *text = 0x13f3;
        break;
    case 0x1d4d:
        *button = 0x1389;
        *text = 0x13ef;
        break;
    case 0x1e15:
        *button = 0x1392;
        *text = 0x13f1;
        break;
    case 0x1e79:
        *button = 0x138c;
        *text = 0x13f0;
        break;
    default:
        *button = 0;
        *text = 0;
        break;
    }
}

// The other control of a pair: a button's text, or a text's button.
// FUNCTION v1522 0x00476d50
static inline int Partner(int id)
{
    for (int i = 0; g_v1512_006be018[i] != 0; i += 2) {
        if (g_v1512_006be018[i] == id)
            return g_v1512_006be018[i + 1];
        if (g_v1512_006be018[i + 1] == id)
            return g_v1512_006be018[i];
    }
    return 0;
}

// FUNCTION v1522 0x00476da0
inline void Class_0050c000::SetOnce(bool on)
{
    if (on)
        m_0c |= 2;
    else
        m_0c &= ~2;
}

// FUNCTION v1522 0x00476dc0
int Small_v1522_00476dc0::f()
{
    return m_14;
}

// FUNCTION v1522 0x00476dd0
int Small_v1522_00476dd0::Get1c()
{
    return m_1c;
}

#if BUILD_OF_9 == 1
// (nothing calls the two; whose they are: NOT KNOWN)
struct Small_v1522_00470aa0 {
    int f();
    char pad00[0x2c];
    int m_2c;
};
// FUNCTION v1524 0x00478430
int Small_v1522_00470aa0::f()
{
    return m_2c != 0;
}
#endif

// FUNCTION v1522 0x00476de0
inline int Class_ControlList::Kind() const
{
    return m_2c;
}

// FUNCTION v1522 0x00476df0
inline void Class_004fbf60::Redraw_v1522()
{
    v39(8, 0, 0);
}

#if BUILD_OF_9 == 2
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1528_00476bd0 {
    int f();
    int pad00;
    int m_04;
};
// FUNCTION v1528 0x00476bd0
int Small_v1528_00476bd0::f()
{
    return m_04;
}
#endif

#if BUILD_OF_9 == 1
struct Small_v1524_00478470 {
    int f();
    int m_00;
    int m_04;
};
// FUNCTION v1524 0x00478470
int Small_v1524_00478470::f()
{
    return m_04;
}
#endif

// FUNCTION v107 0x0044cfe0
int __cdecl FUN_00447490(Child_r31 *c, int msg, int a, int b)
{
    unsigned button;
    unsigned text;
    int r = 0;
    switch (msg) {
    case 0x51:
    case 0x52: {
        int result = 0;
        FUN_v107_0044d1e0(c->m_14, &button, &text);
        Child_r31 *first = c->Window()->FUN_004bc2e0(button);
        Child_r31 *second = c->Window()->FUN_004bc2e0(text);
        if (first != 0) {
            result = first->v37(msg, a, b);
            first->m_cc.FUN_004dda90(first->v6() + (msg == 0x51 ? 6 : 0));
            int &flags = first->m_134;
            flags &= ~2;
            first->v36(8, 0, 0);
        }
        if (second != 0) {
            result = second->v37(msg, a, b);
            second->m_cc.FUN_004dda90(second->v6() + (msg == 0x51 ? 6 : 0));
            int &flags = second->m_134;
            flags &= ~2;
            second->v36(8, 0, 0);
        }
        return result;
    }
    case 0x59: {
        FUN_v107_0044d1e0(c->m_14, &button, &text);
        unsigned under = 0;
        if (FUN_004b9b50()->v21())
            under = FUN_004b9b50()->v21()->m_14;
        if (under == c->m_14 || under == button) {
            Child_r31 *first = c->Window()->FUN_004bc2e0(button);
            Child_r31 *second = c->Window()->FUN_004bc2e0(text);
            if (first != 0)
                r = first->v37(0x59, a, b) + 6;
            if (second != 0)
                r = second->v37(0x59, a, b) + 6;
        }
        return r;
    }
    }
    return c->v37(msg, a, b);
}

// FUNCTION v1512 0x0044e2d0
int __cdecl FUN_v1512_0044e2d0(Child_r31 *c, int msg, int a, int b)
{
    if (0) ((Class_0050c000 *)0)->SetOnce(false);         // FITTED: no code; the object keeps the copies the program has
    if (0) ((Class_ControlList *)0)->Kind();              // the same
    if (0) ((Class_004fbf60 *)0)->Redraw_v1522();         // the same
    switch (msg) {
    case 0x51:
    case 0x52: {
        int r = c->v37(msg, a, b);
        int id = Partner(c->m_14);
        if (id != 0) {
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
            if (other != 0) {
                other->m_cc.FUN_004dda90(other->v6() + (msg == 0x51 ? 6 : 0));
                int &flags = other->m_134;
                flags &= ~2;
                other->v36(8, 0, 0);
            }
        }
        return r;
    }
    case 0x59: {
        int id = Partner(c->m_14);
        if (id != 0) {
            Child_r31 *other = c->Window()->FUN_004bc2e0(id);
            if (other != 0 && FUN_004b9b50()->v21() == other)
                return c->v37(0x59, a, b) + 6;
        }
        break;
    }
    }
    return c->v37(msg, a, b);
}
#endif
