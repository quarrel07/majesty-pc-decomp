// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj072 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
#include <iostream>
#include "common/angle.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif

// A modal dialog (class map: DialogView; its functions are in other objects).
class DialogView {
public:
    DialogView(unsigned id);
    virtual ~DialogView();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void vf_2c(int id, int a, int b, int *rect);
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
#if VERSION > 7
    class Window_v1512 *m_04;
#else
    void *m_04;
#endif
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

// A dialog with a list of buttons (class map: SimpleMenu).
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    virtual int vf_3c();
    virtual int vf_40();
};

class Window_004aab80;
Window_004aab80 *__cdecl FUN_004aae50(int id, int b, char center, int x, int y, char f);
void __cdecl FUN_004ab0d0(Window_004aab80 *w);
void __cdecl FUN_004ab100(Window_004aab80 *w);

class Sound_004c7fd0 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v1(int a, int b);
#else
    virtual void v1(int a);
#endif
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual bool v9();
};
#include "common/music.h"
Sound_004c7fd0 *__cdecl FUN_004c7fd0();

// A piece of music that plays.
class Music_00655228 {
public:
    virtual ~Music_00655228();
    virtual void v1();
    virtual void v2();
};
#if VERSION > 8
static                          // the store waits for the loads after it: nothing else can reach it
#endif
Music_00655228 *gC_00655228;

class Player_006fa8bc {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual Music_00655228 *v4(unsigned tag, int a, int b, int c);
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
};
extern Player_006fa8bc *gF_006fa8bc;

struct Table_004b9b50 {
    char m_pad[0x34];
    int m_34[1];
};
class Mgr_004b9b50 {
public:
    char m_pad[0x38];
    Table_004b9b50 *m_38;
};
Mgr_004b9b50 *__cdecl FUN_004b9b50();

#if VERSION >= V1_0_0_26
// The list of the quests; the tag of the present one is at +0x174.
class Quests_004b6a80 {
public:
    unsigned FUN_v26_004ba790(unsigned tag);    // its music
    unsigned FUN_v26_004ba8b0(unsigned tag);    // its picture
    char m_pad[0x174];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    unsigned m_174;
};
Quests_004b6a80 *__cdecl FUN_004b6a80();
#endif

const char *__cdecl FUN_0047b310();
unsigned __cdecl FUN_0049e400(CYString name);
void __cdecl FUN_0049e920(int v);
void __cdecl FUN_0045a880(SimpleMenu *menu);
extern int g_00655a10;
extern int gG_00698d88;

// The screen between two quests: shows the next one and waits for a choice.
#if VERSION > 7
class Control_v1512 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int *rect);
};
class Window_v1512 {
public:
    Control_v1512 *FUN_004bc2e0(int id);
};
#endif

#if VERSION > 8
// What a quest that a file describes needs before it is shown.
struct Id_v1522 {
    Id_v1522(unsigned n) : v(n) {}
    unsigned v;
};
extern Id_v1522 gCURR_v1522;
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
    bool FUN_v1522_004f2910(unsigned kind);
};
extern Data_v1522 *gQYX_006568a8;
Data_v1522 *__cdecl FUN_v26_004a6e50();
class Quests_v1522 {
public:
    Mod_v1522 *FUN_v1522_00517f60(Id_v1522 quest);
    unsigned FUN_v26_004ba790(Id_v1522 quest);
    unsigned FUN_v26_004ba8b0(Id_v1522 quest);
    char m_00[0x2a4];
    Id_v1522 m_2a4;
};
Quests_v1522 *__cdecl FUNHWO_004b6a80();
class Screen_0043b2a0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
};
Screen_0043b2a0 *__cdecl FUN_0043b2a0();
#endif

// FUNCTION 0x0045a600
unsigned __cdecl FUN_0045a600()
{
#if VERSION > 8
    unsigned result = 0x34345041;
    Mod_v1522 *mod = FUNHWO_004b6a80()->FUN_v1522_00517f60(gCURR_v1522);
    if (mod) {
    FUN_0043b2a0()->V17();
    gQYX_006568a8->FUN_v1522_004f1aa0(FUN_v1522_00539c90((const Modding::Definition *)mod));
    FUN_0043b2a0()->V16();
#endif
    SimpleMenu *menu = new SimpleMenu(0x39635041);
#if VERSION < 9
    unsigned result = 0x34345041;
#endif
#if VERSION >= V1_0_0_26
    FUN_0045a880(menu);
#if VERSION > 8
    Id_v1522 quest = FUNHWO_004b6a80()->m_2a4;
    unsigned music = FUNHWO_004b6a80()->FUN_v26_004ba790(quest);
    unsigned picture = FUNHWO_004b6a80()->FUN_v26_004ba8b0(quest);
#else
    unsigned quest = FUN_004b6a80()->m_174;
    unsigned music = FUN_004b6a80()->FUN_v26_004ba790(quest);
    unsigned picture = FUN_004b6a80()->FUN_v26_004ba8b0(quest);
#endif
    FUN_004c7fd0()->v1(6, 0);
#else
    FUN_0049e920(FUN_0049e400(FUN_0047b310()));
    FUN_0045a880(menu);
    unsigned music, picture;
    if (g_00655a10 < 10) {
        music = ((g_00655a10 + '0') << 24) | 0x305145;
        picture = ((g_00655a10 + '0') << 24) | 0x304d51;
    } else {
        music = ((g_00655a10 % 10 + '0') << 24) | ((g_00655a10 / 10 + '0') << 16) | 0x5145;
        picture = ((g_00655a10 % 10 + '0') << 24) | ((g_00655a10 / 10 + '0') << 16) | 0x4d51;
    }
    if (FUN_004c7fd0()->v9())
        FUN_004c7fd0()->v1(6);
#endif
    gC_00655228 = gF_006fa8bc->v4(music, 0, 1, 0);
#if VERSION > 7
    int rect[4] = { 0, 0, 0, 0 };
    Control_v1512 *place = menu->m_04->FUN_004bc2e0(0x22b6);
    if (place)
        place->vf_24(rect);
#else
    int rect[4];
    menu->vf_2c(0x22b6, 1, 0, rect);
#endif
    Window_004aab80 *w = FUN_004aae50(picture, 1, 1, rect[0], rect[1], 1);
    if (w)
        FUN_004ab0d0(w);
    bool waiting = true;
    do {
        switch (menu->vf_40()) {
        case 5001:
            result = 0x30335041;
            waiting = false;
            break;
        case 5000:
            result = 0x34345041;
            waiting = false;
            break;
        }
        if (w)
            FUN_004ab0d0(w);
    } while (waiting);
    FUN_004ab100(w);
#if VERSION > 8
    Table_004b9b50 *t = ((Mgr_004b9b50 *)Through((Class_Stream_004c0dc0 *)FUN_004b9b50()))->m_38;
#else
    Table_004b9b50 *t = FUN_004b9b50()->m_38;
#endif
    t->m_34[gG_00698d88] = 0;
    if (gC_00655228) {
        gC_00655228->v2();
        if (gC_00655228)
            delete gC_00655228;
        gC_00655228 = 0;
        gF_006fa8bc->v9();
    }
    if (menu)
        delete menu;
#if VERSION > 8
    if (result != 0x34345041) {
        FUN_0043b2a0()->V17();
        FUN_v26_004a6e50()->FUN_v1522_004f2910(0x406c6552);
        FUN_0043b2a0()->V16();
    }
    }
#endif
    return result;
}
// AT v1522 0x007e0470 _gC_00655228
