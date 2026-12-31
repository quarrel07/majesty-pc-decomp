// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj066 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e87cd _sprintf
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT v1512 0x00488470 ?vf_38@DialogView@@UAEXH@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
#include "common/version.h"
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include <string.h>
#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "game/ui/MenuDownloadedQuests.h"
#include <stddef.h>         // (the precompiled part ends here)
#endif
#if VERSION <= 8

// The quest map screen: one button per quest, the parchment beside it, and the map that scrolls under the pointer.

#if EXPANSION
#define QUEST_BUTTON_LAST 4033
#define FIRST_VOICE '03AR'
#define QUEST_NONE 0x22
#define MENU_BACK 5000
#define MENU_NEXT 5900
#define PLACES 9
#else
#define QUEST_BUTTON_LAST 4018
#define FIRST_VOICE '82AR'
#define QUEST_NONE 0x13
#define MENU_BACK 6000
#define MENU_NEXT 6001
#define PLACES 9
#endif

struct Rect_00447680 {
#if VERSION > 7
    void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
    void Set(int l, int t, int r, int b) { top = t; left = l; bottom = b; right = r; }
#endif
    int left;
    int top;
    int right;
    int bottom;
};

// A control's picture (at +0xcc of the control).
class Picture_00447680 {
public:
    void FUN_004dda90(int frame);
    int m_00;
};

class Window_00447680;

struct Flags_00447680 {
    void Clear(int bits) { m_00 &= ~bits; }
    int m_00;
};
#define CLEAR_FLAGS(f, bits) (f).Clear(bits)


// A control of the screen.
class Control_00447680 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
#if VERSION >= V1_0_0_26
    virtual Window_00447680 *Window();
#else
    virtual void vf_14();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual int vf_18();
    virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40();
    virtual void vf_44(); virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60(); virtual void vf_64(); virtual void vf_68();
    virtual void vf_6c(); virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual void vf_90(int what, int a, int b);
    virtual int vf_94(int msg, int a, int b);
    virtual void vf_98(); virtual void vf_9c(); virtual void vf_a0(); virtual void vf_a4(); virtual void vf_a8();
    virtual void vf_ac(); virtual void vf_b0(); virtual void vf_b4(); virtual void vf_b8(); virtual void vf_bc();
    virtual void vf_c0(); virtual void vf_c4(); virtual void vf_c8(); virtual void vf_cc(); virtual void vf_d0();
    virtual void vf_d4(); virtual void vf_d8(); virtual void vf_dc(); virtual void vf_e0(); virtual void vf_e4();
    virtual void vf_e8(); virtual void vf_ec(); virtual void vf_f0(); virtual void vf_f4(); virtual void vf_f8();
    virtual void vf_fc(); virtual void vf_100(); virtual void vf_104(); virtual void vf_108(); virtual void vf_10c();
    virtual void vf_110(); virtual void vf_114(); virtual void vf_118(); virtual void vf_11c(); virtual void vf_120();
    virtual void vf_124(); virtual void vf_128(); virtual void vf_12c(); virtual void vf_130(); virtual void vf_134();
    virtual void vf_138(); virtual void vf_13c(); virtual void vf_140(); virtual void vf_144(); virtual void vf_148();
    virtual void vf_14c(); virtual void vf_150(); virtual void vf_154(); virtual void vf_158(); virtual void vf_15c();
    virtual void vf_160(); virtual void vf_164(); virtual void vf_168(); virtual void vf_16c();
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
#endif
    virtual void vf_170(int a, int b, int c);
    int Id() { return m_14; }
#if VERSION < V1_0_0_26
    Window_00447680 *Window() { return m_08; }
#endif
    void SetFrame(int frame)
    {
        m_cc.FUN_004dda90(frame);
        CLEAR_FLAGS(m_134, 2);
        vf_90(8, 0, 0);
    }
    int m_04;
    Window_00447680 *m_08;
    int m_0c;
    int m_10;
    int m_14;
    char m_18[0xcc - 0x18];
    Picture_00447680 m_cc;
    char m_d0[0x134 - 0xd0];
    Flags_00447680 m_134;
};

// The screen's window.
class Window_00447680 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int a);
    virtual void vf_28(); 
    virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(int id, int what, int a, const void *value);
    Control_00447680 *FUN_004bc2e0(int id);
    void FUN_004bd2e0(int x, int y, int w, int h, int a);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};
#define SET_TEXT(w, id, text) (w)->vf_64(id, 0xf, 0, text)
#define WIDTH_OF(w) (w)->m_10


typedef int (__cdecl *Handler_00447680)(Control_00447680 *c, int msg, int a, int b);

// A modal dialog (SaveGameController.cpp: DialogView) and its button list (SimpleMenu).
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(int id, int on);
    virtual void vf_24(); virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void vf_2c(int id, int what, int a, const void *value);
    virtual void vf_30(); virtual void vf_34();
#if VERSION > 7
    virtual void vf_38(int a);
#else
    virtual void vf_38();
#endif
    void FUN_0047d210(int id, int a);
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f320(int id, const CYString *s);
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
    Window_00447680 *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
    char v26_10[4];
#endif
};

class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
    int FUN_0047dde0();
};

#define QUEST_ID int
// The quest data (QuestData.cpp).
#if VERSION >= V1_0_0_26
struct Quest_v26_004ba2d0 {
    int Map() const { return m_0c; }
    char m_00[0xc];
    int m_0c;
};
#endif
class Class_004b5de0 {
public:
    void FUN_004b6100();
#if VERSION > 7
    void FUN_v26_004b8ef0();
#endif
#if VERSION >= V1_0_0_26
    int FUN_v26_004ba600(int index);
    int FUN_v26_004ba5c0(int kind);
    struct Quest_v26_004ba2d0 *FUNPRW_v26_004ba2d0(QUEST_ID quest);
    int FUN_v26_004bb660(QUEST_ID quest);
    int FUN_v26_004bb770(QUEST_ID quest);
    int FUN_v26_004b9450(QUEST_ID quest);
    const CYString &FUNPDZ_v26_004ba010(int kind);
    const CYString *FUN_v26_004b9eb0(int quest);        // its title
    int FUN_v26_004b9090(QUEST_ID quest);
    void FUN_v26_004b9150(RWTValOrderedVector<long> *out, int quest);
    int FUN_v26_004ba700(const CYString &name);
#endif
#if VERSION > 7
    int FUN_v26_004ba0a0();
#endif
    int FUN_004b6140(QUEST_ID quest);
    int FUN_004b6170(int quest);
    void FUN_004b61c0(int quest, RWTValOrderedVector<long> *out);
    int FUN_004b64b0(int quest);
    char FUN_004b6560(QUEST_ID quest);
    char FUN_004b6620(QUEST_ID quest, QUEST_ID next);
    void FUN_004b6870();
    const char *FUN_004b6ad0(int quest);
    const char *FUN_004b6ae0(int kind);
    char FUN_004b6b30(CYString *text);
    char m_00[0xa8];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    char m_a8;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_a9[0xa7];
    char v1512_240;
#else
    char v26_a9[0xa8];
#endif
#endif
    char m_a9;
    char Seen() { return m_a9; }
    char m_aa;
#if VERSION >= V1_0_0_26
    char v26_ac[0x21];
    int m_174;                              // the quest that was picked
    char v26_178[0x44];
#if EXPANSION
    char v107_178[0x24];
#endif
#endif
    QUEST_ID m_ac;
};

class State_00447680 {
public:
    CYText FUN_00416790(int id);
};

class Cursor_00447680 {
public:
    void FUN_0043b3e0(int *dx, int *dy);
#if VERSION > 7
    void FUN_0043b4e0(Rect_00447680 *r, Rect_00447680 *outer, int *dx, int *dy);
#endif
};

// The music (FUN_004c7fd0 returns it).
class Music_00447680 {
public:
    virtual void vf_00();
    #if VERSION >= V1_0_0_26
    virtual void vf_04(int a, int b);
#else
    virtual void vf_04(int a);
#endif
    virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14(); virtual void vf_18();
    virtual void vf_1c(); virtual void vf_20();
    virtual char vf_24();
};

// A voice that is playing.
class Voice_00447680 {
public:
    virtual ~Voice_00447680();
    virtual void vf_04(); virtual void vf_08();
};

class Voices_006fa8bc {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual Voice_00447680 *vf_10(unsigned id, unsigned kind, int a, int b);
};

class Screen_00698d8c {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual int vf_14();
    virtual void vf_18();
    virtual int vf_1c();
};

// The window manager (FUN_004b9b50 returns it).
#if VERSION > 7
// What has to be drawn again.
class Class_004d4f40 {
public:
    char m_00[0x34];
    int m_34[2];
    void FUN_004d5470(void *p, int idx);
};
class Class_00533030 {
public:
    void FUN_00533030(int a, int b);
};
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_1c;
    Class_00533030 *Get() { return m_1c; }
};
#endif
class Windows_00447680 {
public:
    virtual void vf_00(); virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c(); virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); 
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void vf_2c();
#else
    virtual void vf_2c(); virtual void vf_30();
#endif
#else
    virtual void vf_2c(); virtual void vf_30();
#endif
    virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44();
    virtual void vf_48(); virtual void vf_4c(); virtual void vf_50();
    virtual Control_00447680 *vf_54();
#if VERSION > 7
    char m_04[0x34];
    Class_004d4f40 *m_38;
    Class_004d4f40 *Dirty() { return m_38; }
#endif
};
#endif

extern "C" {
State_00447680 *__cdecl FUN_00415740();
Cursor_00447680 *__cdecl FUN_0043b2a0();
const char *__cdecl FUN_0047b310();
#if VERSION >= V1_0_0_26
void __cdecl FUN_0047b340(unsigned ms, CYString *out, int a);
#else
void __cdecl FUN_0047b340(unsigned ms, char *out, int a);
#endif
unsigned __cdecl FUN_0049e400(CYString name);
Class_004b5de0 *__cdecl FUN_004b6a80();
Windows_00447680 *__cdecl FUN_004b9b50();
#include "common/music.h"
Music_00447680 *__cdecl FUN_004c7fd0();

int g_006424bc[PLACES] = {
#include "006424bc.h"
};
#if EXPANSION
int g_006424e0[9] = {
#else
int g_006424e0[4] = {
#endif
#include "006424e0.h"
};
#if VERSION > 8         // (laid out from the last to the first)
Voice_00447680 *gF_00655158;
Rect_00447680 gAG_006550c8[PLACES];
int g_v1522_007e017c;    // (nothing refers to it: FITTED, something of 4 bytes stands there)
int gE_006550c4;
#else
int gE_006550c4;
Rect_00447680 gAG_006550c8[PLACES];
Voice_00447680 *gF_00655158;
#endif
extern int g_00655a10;
extern int g_00655a14;
extern Screen_00698d8c *gG_00698d8c;
extern Voices_006fa8bc *gF_006fa8bc;
#if VERSION > 7
extern Class_006568a8 *gQYX_006568a8;
extern int gG_00698d88;
extern bool g_v1512_006c3fa5;   // the menu of the first release
#endif
}

int FUN_00447ce0(int id);
#if VERSION > 8
static
#endif
void FUN_00447dc0(DialogView *menu, char places);
int FUN_00447f90(Control_00447680 *c, int msg, int a, int b);
int FUN_00448120(Control_00447680 *c, int msg, int a, int b);
int FUN_00448630(Control_00447680 *c, int msg, int a, int b);

// A coordinate as an object of its own.
#if VERSION > 8       // (Class_0045e5a0 in the header is one too: one class for all such numbers there, FITTED)
#else
struct Coord_00447680 {
    int v;
    Coord_00447680(int a) : v(a) {}
    Coord_00447680 &operator-=(int by) { v -= by; return *this; }
};
#endif

#if VERSION > 8
// Where the program keeps the menu that comes next: other parts of it ask for one there (LIKELY).
struct Menus_00454ac0 {
    bool FUN_v1522_00454a70();          // whether one waits
    unsigned FUN_v1522_00454aa0();      // which; it waits no longer
    int m_00;
    unsigned m_04;
};
Menus_00454ac0 *FUN_v1522_00454ac0();
class Mgr_004ca8e0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void *v48(int file, unsigned kind, unsigned id, int a, int b);
};
Mgr_004ca8e0 *FUN_004ca8e0();

// FUNCTION v1522 0x00477930
char Class_004b5de0::Seen() { return m_a9; }

// FUNCTION v1522 0x00477940
void Class_004b5de0::SetSeen(bool on) { m_a9 = on; }

// FUNCTION v1522 0x00477950
QUEST_ID Class_004b5de0::Last() { return m_ac; }

// FUNCTION v1522 0x00477960
void Class_004b5de0::SetLast(int quest) { m_ac.v = quest; }

// FUNCTION v1522 0x00477970
bool Class_004b5de0::HasOld() { return v1512_240; }
#endif

// FUNCTION 0x00447680
unsigned FUN_00447680()
{
#if VERSION > 8
    SimpleMenu *menu;
    if (FUN_004ca8e0()->v48(0, 'UNMS', 'bdPA', 0, 0))
        menu = new SimpleMenu('bdPA');
    else
        menu = new SimpleMenu('03PA');
    Cursor_00447680 *cursor = FUN_0043b2a0();
    FUN_004c7fd0()->vf_04(2, 0);
    int map = 'ENON';
    unsigned result = '9cPA';
    menu->vf_20(0x29a, 0);
    FUN_00447dc0(menu, 1);
    if (!FUN_004b6a80()->Seen()) {
        if (!g_v1512_006c3fa5)
            gF_00655158 = gF_006fa8bc->vf_10('03AR', '5SVG', 1, 0);
        else
            gF_00655158 = gF_006fa8bc->vf_10('82AR', '5SVG', 1, 0);
        FUN_004b6a80()->SetSeen(true);
        FUN_004b6a80()->FUN_004b6870();
    } else if (g_v1512_006c3fa5 && FUN_004b6a80()->FUN_v26_004ba0a0() == 3 && !FUN_004b6a80()->HasOld())
        gF_00655158 = gF_006fa8bc->vf_10('03AR', '5SVG', 1, 0);
    State_00447680 *state = FUN_00415740();
    Window_00447680 *win = menu->m_04;
    int w = WIDTH_OF(win);
    int h = win->m_0c;
    int sw = gG_00698d8c->vf_14();
    int sh = gG_00698d8c->vf_1c();
    int mw = gAG_006550c8[0].right - gAG_006550c8[0].left;
    int mh = gAG_006550c8[0].bottom - gAG_006550c8[0].top;
    int ox = (sw - mw) / 2;
    int oy = (sh - mh) / 2;
    int x = -((w - mw) / 2);
    x = x > 0 ? 0 : x;
    int y = -((h - mh) / 2);
    y = y > 0 ? 0 : y;
    win->FUN_004bd2e0(ox + x, oy + y, w, h, 0);
    int i;
    for (i = 0; i < PLACES; i++) {
        Rect_00447680 r;
        r.left = gAG_006550c8[i].left - x;
        r.top = gAG_006550c8[i].top - y;
        r.right = gAG_006550c8[i].right - x;
        r.bottom = gAG_006550c8[i].bottom - y;
        win->vf_64(g_006424bc[i], 0xd, 0, &r);
    }
    // the four edges beside the picture
    Rect_00447680 bar;
    FUN_004b9b50()->Dirty()->m_34[gG_00698d88] = 0;
    if (oy > 0) {
        bar.top = 0;
        bar.left = 0;
        bar.bottom = oy;
        bar.right = sw;
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (oy + mh < sh) {
        bar.top = oy + mh;
        bar.left = 0;
        bar.bottom = sh;
        bar.right = sw;
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (ox > 0) {
        bar.top = 0;
        bar.left = 0;
        bar.bottom = sh;
        bar.right = ox;
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (ox + mw < sw) {
        bar.top = 0;
        bar.left = ox + mw;
        bar.bottom = sh;
        bar.right = sw;
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    CYString text;
    if (FUN_004b6a80()->FUN_004b6b30(&text)) {
        SimpleMenu box('11PA');
        box.vf_38(2);
        box.FUN_0047d210(0x157d, 0);
        box.FUN_0047d210(0x157e, 0);
        box.FUN_v26_0047f340(0x1f45, state->FUN_00416790(TEXT_ID(0x92)));
        box.FUN_v26_0047f320(5000, &text);
        box.FUN_0047ddc0();
    }
    win->vf_54();
    if (gE_006550c4 != 0x1f43) {
        menu->vf_20(gE_006550c4 + 0xd48, 1);
        menu->vf_2c(gE_006550c4 + 0xd48, 0x42, 0, (const char *)0x60);
        Control_00447680 *c = win->FUN_004bc2e0(gE_006550c4 + 0xd48);
        if (c)
            c->vf_170(4, 1, 0);
        FUN_004b6a80()->SetLast(QUEST_NONE);
    }
    // where the picture's view moves with the cursor, and the whole screen
    Rect_00447680 inner = gAG_006550c8[0];
    inner.left = gAG_006550c8[0].left + ox;
    inner.right += ox;
    inner.top += oy;
    inner.bottom += oy;
    Rect_00447680 outer;
    outer.left = outer.top = 0;
    outer.right = sw;
    outer.bottom = sh;
    bool done = false;
    while (map == 'ENON' && !done) {
        win = menu->m_04;
        unsigned id;
        do {
            int dx, dy;
            id = menu->FUN_0047dde0();
#if BUILD_OF_9 == 1
#else
            if (FUN_v1522_00454ac0()->FUN_v1522_00454a70())
                break;
#endif
            cursor->FUN_0043b4e0(&inner, &outer, &dx, &dy);
            if (dx || dy) {
                x = Class_0045e5a0((Unit_00540ce0 *)win->m_04).v - dx - ox > 0 ? 0 : win->m_04 - dx - ox;          // FITTED: the first of the two through the class
                if (mw - w >= x)
                    x = mw - w;
                y = Class_0045e5a0((Unit_00540ce0 *)win->m_08).v - dy - oy > 0 ? 0 : win->m_08 - dy - oy;
                if (mh - h >= y)
                    y = mh - h;
                win->FUN_004bd2e0(x + ox, y + oy, w, h, 0);
                for (i = 0; i < PLACES; i++) {
                    Rect_00447680 r;
                    r.left = gAG_006550c8[i].left - x;
                    r.top = gAG_006550c8[i].top - y;
                    r.right = gAG_006550c8[i].right - x;
                    r.bottom = gAG_006550c8[i].bottom - y;
                    win->vf_64(g_006424bc[i], 0xd, 0, &r);
                }
                win->vf_54();
            }
            if (id != 0) {
                map = FUN_004b6a80()->FUN_v26_004ba5c0(FUN_004b6a80()->FUN_v26_004ba600(id));
                if (!FUN_004b6a80()->FUNPRW_v26_004ba2d0(QUEST_OF(map)))
                    map = 'ENON';
            }
        } while (id == 0);
#if BUILD_OF_9 == 1
        if (map != 'ENON') {
#else
        if (FUN_v1522_00454ac0()->FUN_v1522_00454a70()) {
            result = FUN_v1522_00454ac0()->FUN_v1522_00454aa0();
            done = true;
        } else if (map != 'ENON') {
#endif
            Class_004b5de0 *quests = FUN_004b6a80();       // (written out: the function for it is one of src/game/ui/MenuFreestyle.cpp and not inline)
            quests->m_174 = map;
            FUN_v1522_00686720(quests->v1522_178);
        } else switch (id) {
        case 0x138a: {
            SimpleMenu box('11PA');
            box.FUN_0047d210(0x157f, 0);
            box.FUN_v26_0047f340(0x1f45, state->FUN_00416790(TEXT_ID(0x144)));
            box.FUN_v26_0047f340(5000, state->FUN_00416790(TEXT_ID(0x145)));
            box.vf_38(2);
            if (box.FUN_0047ddc0() == 0x157d) {
                int won[QUEST_NONE + 1];
                int n = 0;
                for (int id = 4000; id <= QUEST_BUTTON_LAST; id++) {
                    if (FUN_004b6a80()->FUN_004b6140(QUEST_OF(FUN_004b6a80()->FUN_v26_004ba5c0(FUN_004b6a80()->FUN_v26_004ba600(id)))))
                        won[n++] = id;
                }
                won[n] = 0x1f43;
                FUN_004b6a80()->FUN_v26_004b8ef0();
                FUN_004b6a80()->FUN_004b6870();
                FUN_00447dc0(menu, 0);
                for (n = 0; won[n] != 0x1f43; n++) {
#if VERSION > 8
                    const int id = won[n];
                    int mark = id + 400;
#else
                    int mark = won[n] + 400;
#endif
                    menu->vf_20(mark, 1);
                    menu->vf_2c(mark, 0x42, 0, (const char *)0x60);
                    Control_00447680 *c = win->FUN_004bc2e0(mark);
                    if (c)
                        c->vf_170(4, 1, 0);
                }
            }
            win->vf_54();
            break;
        }
        case 4034:
            result = '8dPA';
            done = true;
            break;
        case MENU_BACK:
        case MENU_NEXT:
            result = '36PA';
            SET_TEXT(win, 0x22b5, 0);
            SET_TEXT(win, 0x1389, 0);
            FUN_004b9b50()->vf_08();
            done = true;
            break;
        case 0x1f43:
            result = '92PA';
            done = true;
            break;
        }
    }
    if (gF_00655158) {
        gF_00655158->vf_08();
        delete gF_00655158;
        gF_00655158 = 0;
    }
    FUN_004b9b50()->Dirty()->m_34[gG_00698d88] = 0;
    gQYX_006568a8->Cursor()->FUN_00533030(0, gG_00698d88);
    delete menu;
    return result;
#else
    SimpleMenu menu('03PA');
    Cursor_00447680 *cursor = FUN_0043b2a0();
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->vf_04(2, 0);
#else
    if (FUN_004c7fd0()->vf_24())
        FUN_004c7fd0()->vf_04(2);
#endif
#if VERSION < V1_0_0_26
    unsigned map = 'ENON';
#endif
    unsigned result = '9cPA';
    menu.FUN_0047d210(0x29a, 0);
    FUN_00447dc0(&menu, 1);
    if (!FUN_004b6a80()->Seen()) {
#if VERSION > 7
        if (!g_v1512_006c3fa5)
            gF_00655158 = gF_006fa8bc->vf_10('03AR', '5SVG', 1, 0);
        else
            gF_00655158 = gF_006fa8bc->vf_10('82AR', '5SVG', 1, 0);
#else
        gF_00655158 = gF_006fa8bc->vf_10(FIRST_VOICE, '5SVG', 1, 0);
#endif
        FUN_004b6a80()->m_a9 = 1;
        FUN_004b6a80()->FUN_004b6870();
    }
#if VERSION > 7
    else if (g_v1512_006c3fa5 && FUN_004b6a80()->FUN_v26_004ba0a0() == 3 && !FUN_004b6a80()->v1512_240)
        gF_00655158 = gF_006fa8bc->vf_10('03AR', '5SVG', 1, 0);
#endif
    State_00447680 *state = FUN_00415740();
    Window_00447680 *win = menu.m_04;
    int w = WIDTH_OF(win);
    int h = win->m_0c;
    int sw = gG_00698d8c->vf_14();
    int sh = gG_00698d8c->vf_1c();
#if VERSION > 7
    int mw = gAG_006550c8[0].right - gAG_006550c8[0].left;
    int mh = gAG_006550c8[0].bottom - gAG_006550c8[0].top;
    int ox = (sw - mw) / 2;
    int oy = (sh - mh) / 2;
    int x = -((w - mw) / 2);
    x = x > 0 ? 0 : x;
    int y = -((h - mh) / 2);
    y = y > 0 ? 0 : y;
    win->FUN_004bd2e0(ox + x, oy + y, w, h, 0);
#else
    int x = -((w - sw) / 2);
    int y = -((h - sh) / 2);
    win->FUN_004bd2e0(x, y, w, h, 0);
#endif
    int i;
    for (i = 0; i < PLACES; i++) {
        Rect_00447680 r;
        r.left = gAG_006550c8[i].left - x;
        r.top = gAG_006550c8[i].top - y;
        r.right = gAG_006550c8[i].right - x;
        r.bottom = gAG_006550c8[i].bottom - y;
        win->vf_64(g_006424bc[i], 0xd, 0, &r);
    }
#if VERSION > 7
    // the four edges beside the picture
    Rect_00447680 bar;
    FUN_004b9b50()->Dirty()->m_34[gG_00698d88] = 0;
    if (oy > 0) {
        bar.Set(0, 0, sw, oy);
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (oy + mh < sh) {
        bar.Set(0, oy + mh, sw, sh);
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (ox > 0) {
        bar.Set(0, 0, ox, sh);
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
    if (ox + mw < sw) {
        bar.Set(ox + mw, 0, sw, sh);
        FUN_004b9b50()->Dirty()->FUN_004d5470(&bar, gG_00698d88);
    }
#endif
    CYString text;
    if (FUN_004b6a80()->FUN_004b6b30(&text)) {
        SimpleMenu box('11PA');
#if VERSION > 7
        box.vf_38(2);
#else
        box.m_04->vf_24(2);
#endif
        box.FUN_0047d210(0x157d, 0);
        box.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
        box.FUN_v26_0047f340(0x1f45, state->FUN_00416790(TEXT_ID(0x92)));
        box.FUN_v26_0047f320(5000, &text);
#else
        box.FUN_0047d2d0(0x1f45, 0xf, 0, state->FUN_00416790(TEXT_ID(0x92)));
        box.FUN_0047d2d0(5000, 0xf, 0, text);
#endif
        box.FUN_0047ddc0();
    }
    win->vf_54();
    if (gE_006550c4 != 0x1f43) {
        menu.FUN_0047d210(gE_006550c4 + 0xd48, 1);
        menu.FUN_0047d2d0(gE_006550c4 + 0xd48, 0x42, 0, (const char *)0x60);
        Control_00447680 *c = win->FUN_004bc2e0(gE_006550c4 + 0xd48);
        if (c)
            c->vf_170(4, 1, 0);
        FUN_004b6a80()->m_ac = QUEST_NONE;
    }
#if VERSION > 7
    // where the picture's view moves with the cursor, and the whole screen
    Rect_00447680 inner = gAG_006550c8[0];
    inner.left = gAG_006550c8[0].left + ox;
    inner.right += ox;
    inner.top += oy;
    inner.bottom += oy;
    Rect_00447680 outer;
    outer.left = outer.top = 0;
    outer.right = sw;
    outer.bottom = sh;
#endif
#if VERSION >= V1_0_0_26
    bool done = false;
    while (true) {
        if (done)
            break;
#else
    while (map == 'ENON') {
#endif
        win = menu.m_04;
#if VERSION >= V1_0_0_26
        unsigned id;
#else
        int id;
#endif
        do {
            int dx, dy;
            id = menu.FUN_0047dde0();
#if VERSION > 7
            cursor->FUN_0043b4e0(&inner, &outer, &dx, &dy);
            if (dx || dy) {
                if (win->m_04 - dx - ox > 0)
                    x = 0;
                else
                    x = ((Coord_00447680(win->m_04) -= dx) -= ox).v;
                if (mw - w >= x)
                    x = mw - w;
                if (win->m_08 - dy - oy > 0)
                    y = 0;
                else
                    y = ((Coord_00447680(win->m_08) -= dy) -= oy).v;
                if (mh - h >= y)
                    y = mh - h;
                win->FUN_004bd2e0(x + ox, y + oy, w, h, 0);
#else
            cursor->FUN_0043b3e0(&dx, &dy);
            if (dx || dy) {
                if (win->m_04 - dx > 0)
                    x = 0;
                else
                    x = (Coord_00447680(win->m_04) -= dx).v;
                if (sw - w >= x)
                    x = sw - w;
                if (win->m_08 - dy > 0)
                    y = 0;
                else
                    y = (Coord_00447680(win->m_08) -= dy).v;
                if (sh - h >= y)
                    y = sh - h;
                win->FUN_004bd2e0(x, y, w, h, 0);
#endif
                for (i = 0; i < PLACES; i++) {
                    Rect_00447680 r;
                    r.left = gAG_006550c8[i].left - x;
                    r.top = gAG_006550c8[i].top - y;
                    r.right = gAG_006550c8[i].right - x;
                    r.bottom = gAG_006550c8[i].bottom - y;
                    win->vf_64(g_006424bc[i], 0xd, 0, &r);
                }
                win->vf_54();
            }
        } while (id == 0);
#if VERSION >= V1_0_0_26
        int index = FUN_004b6a80()->FUN_v26_004ba600(id);
        int map = FUN_004b6a80()->FUN_v26_004ba5c0(index);
        if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(map)->Map() == 'ENON')
            map = 'ENON';
        const int &picked = map;
        if (picked != 'ENON') {
            FUN_004b6a80()->m_174 = map;
            break;
        }
        switch (id) {
        case 0x138a: {
#else
        int quest = FUN_00447ce0(id);
        if (quest != -1) {
            g_00655a14 = 1;
            g_00655a10 = quest;
            map = FUN_0049e400(CYString(FUN_0047b310()));
        } else if (id == 6000 || id == 6001) {
            g_00655a14 = 0;
            result = '36PA';
            SET_TEXT(win, 0x22b5, 0);
            SET_TEXT(win, 0x1389, 0);
            FUN_004b9b50()->vf_08();
            break;
        } else if (id == 0x1f43) {
            result = '92PA';
            break;
        } else if (id == 0x138a) {
#endif
            SimpleMenu box('11PA');
            box.FUN_0047d210(0x157f, 0);
#if VERSION >= V1_0_0_26
            box.FUN_v26_0047f340(0x1f45, state->FUN_00416790(TEXT_ID(0x144)));
            box.FUN_v26_0047f340(5000, state->FUN_00416790(TEXT_ID(0x145)));
#else
            box.FUN_0047d2d0(0x1f45, 0xf, 0, state->FUN_00416790(TEXT_ID(0x144)));
            box.FUN_0047d2d0(5000, 0xf, 0, state->FUN_00416790(TEXT_ID(0x145)));
#endif
#if VERSION > 7
            box.vf_38(2);
#else
            box.m_04->vf_24(2);
#endif
            if (box.FUN_0047ddc0() == 0x157d) {
                int won[QUEST_NONE + 1];
                int n = 0;
#if VERSION >= V1_0_0_26
                for (int id = 4000; id <= QUEST_BUTTON_LAST; id++) {
                    int index = FUN_004b6a80()->FUN_v26_004ba600(id);
                    int quest = FUN_004b6a80()->FUN_v26_004ba5c0(index);
                    if (FUN_004b6a80()->FUN_004b6140(quest))
#else
                for (id = 4000; id <= QUEST_BUTTON_LAST; id++) {
                    if (FUN_004b6a80()->FUN_004b6140(FUN_00447ce0(id)))
#endif
                        won[n++] = id;
                }
                won[n] = 0x1f43;
#if VERSION > 7
                FUN_004b6a80()->FUN_v26_004b8ef0();
#else
                FUN_004b6a80()->FUN_004b6100();
#endif
                FUN_004b6a80()->FUN_004b6870();
                FUN_00447dc0(&menu, 0);
                for (n = 0; won[n] != 0x1f43; n++) {
                    int mark = won[n] + 400;
                    menu.FUN_0047d210(mark, 1);
                    menu.FUN_0047d2d0(mark, 0x42, 0, (const char *)0x60);
                    Control_00447680 *c = win->FUN_004bc2e0(mark);
                    if (c)
                        c->vf_170(4, 1, 0);
                }
            }
            win->vf_54();
#if VERSION >= V1_0_0_26
            break;
        }
        case 4034:
            result = '8dPA';
            done = true;
            break;
        case MENU_BACK:
        case MENU_NEXT:
            result = '36PA';
            SET_TEXT(win, 0x22b5, 0);
            SET_TEXT(win, 0x1389, 0);
            FUN_004b9b50()->vf_08();
            done = true;
            break;
        case 0x1f43:
            result = '92PA';
            done = true;
            break;
#endif
        }
    }
    if (gF_00655158) {
        gF_00655158->vf_08();
        delete gF_00655158;
        gF_00655158 = 0;
    }
#if VERSION > 7
    FUN_004b9b50()->Dirty()->m_34[gG_00698d88] = 0;
    gQYX_006568a8->Get()->FUN_00533030(0, gG_00698d88);
#endif
    return result;
#endif
}

#if VERSION < V1_0_0_26
// FUNCTION 0x00447ce0
int FUN_00447ce0(int id)
{
    int quest = -1;
    switch (id) {
    case 4000: quest = 0; break;
    case 4001: quest = 1; break;
    case 4002: quest = 2; break;
    case 4003: quest = 3; break;
    case 4004: quest = 4; break;
    case 4005: quest = 5; break;
    case 4006: quest = 6; break;
    case 4007: quest = 7; break;
    case 4008: quest = 8; break;
    case 4009: quest = 9; break;
    case 4010: quest = 10; break;
    case 4011: quest = 11; break;
    case 4012: quest = 12; break;
    case 4013: quest = 13; break;
    case 4014: quest = 14; break;
    case 4015: quest = 15; break;
    case 4016: quest = 16; break;
    case 4017: quest = 17; break;
    case 4018: quest = 18; break;
    }
    return quest;
}
#endif

#if VERSION >= V1_0_0_26
#if EXPANSION
extern int g_v26_0066b884[9];
#else
extern int g_v26_0066b884[4];
#endif
int FUN_v26_00449ba0(Control_00447680 *c, int msg, int a, int b);
#endif

#if VERSION > 7
extern int g_v1512_006d8764;              // the language of the texts
#endif

// FUNCTION 0x00447dc0
#if VERSION > 8
static
#endif
void FUN_00447dc0(DialogView *menu, char places)
{
    int i;
#if VERSION > 8
    QUEST_ID last = FUN_004b6a80()->Last();
#else
    int last = FUN_004b6a80()->m_ac;
#endif
    gE_006550c4 = 0x1f43;
#if VERSION < V1_0_0_26
    if (last != 0x13) {
#endif
#if EXPANSION
        for (i = 0; i < 7; i++) {
#else
        for (i = 0; i < 4; i++) {
#endif
#if VERSION >= V1_0_0_26
            int quest = g_v26_0066b884[i];
#else
            int quest = FUN_00447ce0(g_006424e0[i]);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
            if (FUN_004b6a80()->FUN_004b6620(QUEST_OF(quest), last) && FUN_004b6a80()->FUN_004b6560(QUEST_OF(quest))
#else
            if (FUN_004b6a80()->FUN_004b6620(quest, last) && FUN_004b6a80()->FUN_004b6560(quest)
#endif
#else
            if (FUN_004b6a80()->FUN_004b6620(last, quest) && FUN_004b6a80()->FUN_004b6560(quest)
#endif
                && FUN_004b6a80()->FUN_004b6140(last) == 1)
#if VERSION >= V1_0_0_26
                gE_006550c4 = g_v26_0066b884[i];
        }
#if EXPANSION
#if VERSION > 8
    QUEST_ID more1 = FUN_004b6a80()->FUN_v26_004ba700("DOWNLOADABLE_QUEST_1");
    {
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more1) != 0;
#else
    {
        int more;
        {
            CYString name("DOWNLOADABLE_QUEST_1");
            more = FUN_004b6a80()->FUN_v26_004ba700(name);
        }
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more)->Map() != 'ENON';
#endif
        menu->vf_20(4031, there);
        menu->vf_20(4131, there);
    }
#if VERSION > 8
    QUEST_ID more2 = FUN_004b6a80()->FUN_v26_004ba700("DOWNLOADABLE_QUEST_2");
    {
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more2) != 0;
#else
    {
        int more;
        {
            CYString name("DOWNLOADABLE_QUEST_2");
            more = FUN_004b6a80()->FUN_v26_004ba700(name);
        }
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more)->Map() != 'ENON';
#endif
        menu->vf_20(4032, there);
        menu->vf_20(4132, there);
    }
#if VERSION > 8
    QUEST_ID more3 = FUN_004b6a80()->FUN_v26_004ba700("DOWNLOADABLE_QUEST_3");
    {
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more3) != 0;
#else
    {
        int more;
        {
            CYString name("DOWNLOADABLE_QUEST_3");
            more = FUN_004b6a80()->FUN_v26_004ba700(name);
        }
        bool there = FUN_004b6a80()->FUNPRW_v26_004ba2d0(more)->Map() != 'ENON';
#endif
        menu->vf_20(4033, there);
        menu->vf_20(4133, there);
    }
#endif
    menu->SetString(0x22b5, (const char *)0);
    menu->SetString(0x1389, (const char *)0);
#else
                gE_006550c4 = g_006424e0[i];
        }
    }
    menu->vf_2c(0x22b5, 0xf, 0, 0);
    menu->vf_2c(0x1389, 0xf, 0, 0);
#endif
    for (int id = 4000; id <= QUEST_BUTTON_LAST; id++) {
#if VERSION >= V1_0_0_26
        int quest = FUN_004b6a80()->FUN_v26_004ba5c0(FUN_004b6a80()->FUN_v26_004ba600(id));
#else
        int quest = FUN_00447ce0(id);
#endif
#if VERSION > 8
        char open = FUN_004b6a80()->FUN_004b6560(QUEST_OF(quest));
#else
        char open = FUN_004b6a80()->FUN_004b6560(quest);
#endif
        menu->vf_2c(id, 7, 0, FUN_00448120);
        menu->vf_2c(id + 100, 7, 0, FUN_00448630);
        int closed = open == 0;
        menu->vf_2c(id, 10, closed, 0);
#if VERSION > 8
        menu->vf_20(id + 400, FUN_004b6a80()->FUN_004b6140(QUEST_OF(quest)) > 0);
#else
        menu->vf_20(id + 400, FUN_004b6a80()->FUN_004b6140(quest) > 0);
#endif
        menu->vf_20(id + 3400, closed);
    }
    menu->vf_2c(MENU_BACK, 7, 0, FUN_00447f90);
    menu->vf_2c(MENU_NEXT, 7, 0, FUN_00447f90);
#if VERSION > 7
    if (g_v1512_006d8764) {
        menu->vf_20(0xfc2, 0);
    } else {
        menu->vf_20(0xfc2, 1);
        Control_00447680 *c = menu->m_04->FUN_004bc2e0(0xfc2);
        if (c) {
            c->vf_90(0x40, 0x30305844, 1);
#if VERSION > 8
            ((Class_004de520 *)c)->SetFlags42(1001);
#else
            c->vf_90(0x42, 0, 1001);
#endif
        }
        menu->vf_2c(0xfc2, 7, 0, FUN_v26_00449ba0);
    }
#elif VERSION >= V1_0_0_26
    menu->vf_2c(0xfc2, 7, 0, FUN_v26_00449ba0);
#endif
    if (places) {
#if VERSION > 8
        int *place = g_006424bc;
        for (Rect_00447680 *r = gAG_006550c8; r < gAG_006550c8 + PLACES; r++, place++)
            menu->vf_2c(*place, 1, 0, r);
#else
        for (i = 0; i < PLACES; i++)
            menu->vf_2c(g_006424bc[i], 1, 0, &gAG_006550c8[i]);
#endif
#if VERSION > 8
        if (!menu->m_04->FUN_004bc2e0(0x6e)) {
            Control_00447680 *c = menu->m_04->FUN_004bc2e0(0x2138);
            if (c) {
                c->vf_1c(&gAG_006550c8[0]);
                gAG_006550c8[0].top = 0;
                gAG_006550c8[0].left = 0;
            }
        }
#endif
    }
    menu->m_04->vf_64(0x221a, 0x42, 0, (const void *)0x40d);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00449ba0
int FUN_v26_00449ba0(Control_00447680 *c, int msg, int a, int b)
{
    if (msg == 0x51) {
        State_00447680 *state = FUN_00415740();
        c->Window()->vf_64(0x221a, 0x40, 0x30305844, (const void *)1);
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)0x3e8);
        const CYString *text = &state->FUN_00416790(0x183);
        c->Window()->vf_64(0x22b5, 0x5c, 0, text);
    } else if (msg == 0x52) {
        c->Window()->vf_64(0x221a, 0x40, 0x44544e49, (const void *)1);
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)0x40d);
        SET_TEXT(c->Window(), 0x22b5, 0);
    }
    return c->vf_94(msg, a, b);
}
#endif

// FUNCTION 0x00447f90
int FUN_00447f90(Control_00447680 *c, int msg, int a, int b)
{
    int r;
    Control_00447680 *button;
    if (msg == 0x51) {
        State_00447680 *state = FUN_00415740();
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)0x40c);
#if VERSION >= V1_0_0_26
        const CYString *text = &state->FUN_00416790(TEXT_ID(0x4f));
        c->Window()->vf_64(0x22b5, 0x5c, 0, text);
#else
        c->Window()->vf_64(0x22b5, 0xf, 0, state->FUN_00416790(TEXT_ID(0x4f)));
#endif
        r = c->vf_94(msg, a, b);
        button = c->Window()->FUN_004bc2e0(MENU_BACK);
        if (button)
#if VERSION > 8
            {
                int frame = button->vf_18() + 6;
                button->m_cc.FUN_004dda90(frame);
                CLEAR_FLAGS(button->m_134, 2);
                button->vf_90(8, 0, 0);
            }
#else
            button->SetFrame(button->vf_18() + 6);
#endif
#if VERSION >= V1_0_0_26
        return r;
#endif
    } else if (msg == 0x52) {
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)0x40d);
        SET_TEXT(c->Window(), 0x22b5, 0);
        r = c->vf_94(msg, a, b);
        button = c->Window()->FUN_004bc2e0(MENU_BACK);
        if (button)
#if VERSION > 8
            {
                int frame = button->vf_18();
                button->m_cc.FUN_004dda90(frame);
                CLEAR_FLAGS(button->m_134, 2);
                button->vf_90(8, 0, 0);
            }
#else
            button->SetFrame(button->vf_18());
#endif
    } else {
        if (msg == 0x59) {
            button = c->Window()->FUN_004bc2e0(MENU_NEXT);
            if (button && FUN_004b9b50()->vf_54() == button)
                return c->vf_94(msg, a, b) + 6;
        }
        return c->vf_94(msg, a, b);
    }
    return r;
}

// FUNCTION 0x00448120
int FUN_00448120(Control_00447680 *c, int msg, int a, int b)
{
#if VERSION < V1_0_0_26
    char name[32];
    char line[64];
    char title[64];
    char quest_title[64];
    char time[64];
    char list[512];
    char text[1024];
#endif
    int r;
    if (msg == 0x51) {
        State_00447680 *state = FUN_00415740();
#if VERSION >= V1_0_0_26
#if VERSION > 8
        int id = c->m_14;       // (a named local, not a scratch register: the registers of the calls below take their turn from here)
        int index = FUN_004b6a80()->FUN_v26_004ba600(id);
#else
        int index = FUN_004b6a80()->FUN_v26_004ba600(c->Id());
#endif
        int quest = FUN_004b6a80()->FUN_v26_004ba5c0(index);
#if VERSION > 8
        if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(QUEST_OF(quest))) {
#else
        if (FUN_004b6a80()->FUNPRW_v26_004ba2d0(quest)->Map() != 'ENON') {
#endif
#if VERSION > 8
        int picture = FUN_004b6a80()->FUN_v26_004bb660(QUEST_OF(quest));
#else
        int picture = FUN_004b6a80()->FUN_v26_004bb660(quest);
#endif
        c->Window()->vf_64(0x221a, 0x40, picture, (const void *)1);
#if VERSION > 8
        int frame = FUN_004b6a80()->FUN_v26_004bb770(QUEST_OF(quest));
#else
        int frame = FUN_004b6a80()->FUN_v26_004bb770(quest);
#endif
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)frame);
#if VERSION > 8
        CYString name(FUN_004b6a80()->FUNPDZ_v26_004ba010(FUN_004b6a80()->FUN_v26_004b9450(QUEST_OF(quest))));
#else
        CYString name(FUN_004b6a80()->FUNPDZ_v26_004ba010(FUN_004b6a80()->FUN_v26_004b9450(quest)));
#endif
        CYString text;
#if VERSION > 8
        if (FUN_004b6a80()->FUN_004b6560(QUEST_OF(quest))) {
#else
        if (FUN_004b6a80()->FUN_004b6560(quest)) {
#endif
#if VERSION > 8
            const CYString *title;      // (written out, not a function of the control: the program has no copy of one)
            title = &FUN_004b6a80()->FUN_v26_004b9eb0(QUEST_OF(quest)), c->Window()->vf_64(0x22b5, 0x5c, 0, title);
#else
            const CYString *title = FUN_004b6a80()->FUN_v26_004b9eb0(quest);
            c->Window()->vf_64(0x22b5, 0x5c, 0, title);
#endif
#if VERSION > 8
            int times = FUN_004b6a80()->FUN_004b6140(QUEST_OF(quest));
#else
            int times = FUN_004b6a80()->FUN_004b6140(quest);
#endif
            if (times) {
                CYString time;
#if VERSION > 8
                FUN_0047b340(FUN_004b6a80()->FUN_v26_004b9090(QUEST_OF(quest)), &time, 1);
#else
                FUN_0047b340(FUN_004b6a80()->FUN_v26_004b9090(quest), &time, 1);
#endif
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(TEXT_ID(0x88)), name.print(), times, time.print());
            } else {
                FUN_v26_004d3ae0(&text, &state->FUN_00416790(TEXT_ID(0x87)), name.print());
            }
        } else {
            CYString list;
            const CYString *title = &state->FUN_00416790(TEXT_ID(0x10b));
            c->Window()->vf_64(0x22b5, 0x5c, 0, title);
            if (index == 5) {
                list = state->FUN_00416790(TEXT_ID(0x8d));
            } else {
#if VERSION > 8
                RWTValOrderedVector<QuestId_v1522> needed;
                FUN_004b6a80()->FUN_v26_004b9150(&needed, QUEST_OF(quest));
                for (RWTValOrderedVector<QuestId_v1522>::iterator it = needed.begin(); it != needed.end(); ++it) {
#else
                RWTValOrderedVector<long> needed;
                FUN_004b6a80()->FUN_v26_004b9150(&needed, quest);
                for (RWTValOrderedVector<long>::iterator it = needed.begin(); it != needed.end(); it++) {
#endif
                    if (FUN_004b6a80()->FUN_004b6140(*it))
#if VERSION > 8
                        FUN_v26_004d3b70(&list, &state->FUN_00416790(TEXT_ID(0x142)), FUN_004b6a80()->FUN_v26_004b9eb0(*it).print());
#else
                        FUN_v26_004d3b70(&list, &state->FUN_00416790(TEXT_ID(0x142)), FUN_004b6a80()->FUN_v26_004b9eb0(*it)->print());
#endif
                    else
#if VERSION > 8
                        FUN_v26_004d3b70(&list, &state->FUN_00416790(TEXT_ID(0x143)), FUN_004b6a80()->FUN_v26_004b9eb0(*it).print());
#else
                        FUN_v26_004d3b70(&list, &state->FUN_00416790(TEXT_ID(0x143)), FUN_004b6a80()->FUN_v26_004b9eb0(*it)->print());
#endif
                }
            }
            FUN_v26_004d3ae0(&text, &state->FUN_00416790(TEXT_ID(0x89)), name.print(), list.print());
        }
        c->Window()->vf_64(0x1389, 0x5c, 0, &text);
#else
        int quest = FUN_00447ce0(c->Id());
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)(quest + 1000));
        strcpy(name, FUN_004b6a80()->FUN_004b6ae0(FUN_004b6a80()->FUN_004b64b0(quest)));
        if (FUN_004b6a80()->FUN_004b6560(quest)) {
            strcpy(quest_title, FUN_004b6a80()->FUN_004b6ad0(quest));
            SET_TEXT(c->Window(), 0x22b5, quest_title);
            int times = FUN_004b6a80()->FUN_004b6140(quest);
            if (times) {
                FUN_0047b340(FUN_004b6a80()->FUN_004b6170(quest), time, 1);
                sprintf(text, state->FUN_00416790(TEXT_ID(0x88)), name, times, time);
            } else {
                sprintf(text, state->FUN_00416790(TEXT_ID(0x87)), name);
            }
        } else {
            strcpy(title, state->FUN_00416790(TEXT_ID(0x10b)));
            SET_TEXT(c->Window(), 0x22b5, title);
            if (quest == 5) {
                sprintf(list, state->FUN_00416790(TEXT_ID(0x8d)));
            } else {
                RWTValOrderedVector<long> needed;
                FUN_004b6a80()->FUN_004b61c0(quest, &needed);
                sprintf(list, "");
                for (RWTValOrderedVector<long>::iterator it = needed.begin(); it != needed.end(); it++) {
                    if (FUN_004b6a80()->FUN_004b6140(*it))
                        sprintf(line, state->FUN_00416790(TEXT_ID(0x142)), FUN_004b6a80()->FUN_004b6ad0(*it));
                    else
                        sprintf(line, state->FUN_00416790(TEXT_ID(0x143)), FUN_004b6a80()->FUN_004b6ad0(*it));
                    strcat(list, line);
                }
            }
            sprintf(text, state->FUN_00416790(TEXT_ID(0x89)), name, list);
        }
        SET_TEXT(c->Window(), 0x1389, text);
#endif
        r = c->vf_94(msg, a, b);
#if VERSION > 8
        Control_00447680 *button = c->Window()->FUN_004bc2e0(ID_OF(c) + 100);
#else
        Control_00447680 *button = c->Window()->FUN_004bc2e0(c->Id() + 100);
#endif
        if (button)
#if VERSION > 8
            {
                int frame = button->vf_18() + 6;
                button->m_cc.FUN_004dda90(frame);
                CLEAR_FLAGS(button->m_134, 2);
                button->vf_90(8, 0, 0);
            }
#else
            button->SetFrame(button->vf_18() + 6);
#endif
        return r;
#if VERSION >= V1_0_0_26
        }
        return c->vf_94(msg, a, b);
#endif
    }
    if (msg == 0x52) {
        SET_TEXT(c->Window(), 0x22b5, 0);
        SET_TEXT(c->Window(), 0x1389, 0);
        c->Window()->vf_64(0x221a, 0x42, 0, (const void *)0x40d);
        r = c->vf_94(msg, a, b);
#if VERSION > 8
        Control_00447680 *button = c->Window()->FUN_004bc2e0(ID_OF(c) + 100);
#else
        Control_00447680 *button = c->Window()->FUN_004bc2e0(c->Id() + 100);
#endif
        if (button)
#if VERSION > 8
            {
                int frame = button->vf_18();
                button->m_cc.FUN_004dda90(frame);
                CLEAR_FLAGS(button->m_134, 2);
                button->vf_90(8, 0, 0);
            }
#else
            button->SetFrame(button->vf_18());
#endif
        return r;
    }
    return c->vf_94(msg, a, b);
}

// FUNCTION 0x00448630
int FUN_00448630(Control_00447680 *c, int msg, int a, int b)
{
    if (msg == 0x59) {
#if VERSION > 8
        Control_00447680 *button = c->Window()->FUN_004bc2e0(ID_OF(c) - 100);
#else
        Control_00447680 *button = c->Window()->FUN_004bc2e0(c->Id() - 100);
#endif
        if (button && FUN_004b9b50()->vf_54() == button)
            return c->vf_94(msg, a, b) + 6;
    }
    return c->vf_94(msg, a, b);
}
