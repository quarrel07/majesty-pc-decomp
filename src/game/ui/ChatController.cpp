// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj125 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x0052aa90 ??0Class_0052aa90@@QAE@HPAXH@Z
// AT 0x005e8dd2 _toupper
#include <istream>
#include "common/angle.h"
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#if VERSION <= 8             // (2018: behind the precompiled part)
#include "cglib/CYString.h"
#endif
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include <stdio.h>
#include <ctype.h>
#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004670f0 {
    int f();
    char pad0[0xfc];
    int m;
};

// FUNCTION v1522 0x004670f0
int Small_v1522_004670f0::f()
{
    return m;
}

#include "cglib/CYString.h"
#endif

// The text tables of the game (functions in another object).
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    int GetPlayer() const { return m_24; }
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24; // the player
};

#if VERSION > 7
class Colors_004fe390 {                  // the colors of the kinds of text
public:
    void FUN_004fe4c0(int slot, int index, unsigned color);
};
class Edit_004dceb0 {                   // the line that is typed in
public:
    void FUN_004dda50();
    void FUN_004dcfe0(int mode);
};
class Control_004bc2e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void Place(RECT *rc);
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual int vf_9c(int message, int a, int b);
    union {
        Colors_004fe390 m_04;
        char m_04pad[0x68];
    };
    int m_6c;
    char m_70[0x5c];
    Edit_004dceb0 m_cc;
};
class Screen_00698d8c {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual int Height();
};
extern Screen_00698d8c *gG_00698d8c;
// The stores of the library manager by kind.
class Store_v1512 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int Most();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual int Loaded();
};
class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20();
    virtual Store_v1512 *Store(int kind);
};
Mgr_004ca8e0 *FUN_004ca8e0();
void FUN_004b90f0();
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern char g_006faada;                 // the whole small map is drawn again at each change
extern char g_v1512_006d8bac;           // the words for the makers are heard
#else
class Control_004bc2e0 {
public:
    char m_00[0x6c];
    int m_6c;
};
#endif

// A window's list of controls.
class Class_Items {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
    void FUN_004bd260(RECT *rc);
    char m_00[0x18];
    unsigned m_18;
};

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
class Class_Window {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11(int id, int a);
    virtual void SetNumber(int id, int n, int a);
    virtual void GetString(int id, CYString *s);
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual int v11(int id, int msg, int a, int b);
    Class_Items *m_04;
#if VERSION > 7
#if VERSION > 8
 Class_Items *Controls_v1512() const { return m_04; }
#else
    Class_Items *Controls_v1512() const { return m_04; }
#endif
#endif
};

// The base of every window controller (class map: DialogController).
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int id, int a, int s);
#if VERSION > 8
    virtual int Slot3(int id);
#else
    virtual int Slot3(int id);
#endif
    virtual int Zero(int);
    virtual void Slot5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

// The line the player types chat and cheats in.
class ChatController : public DialogController {
public:
    ChatController(Class_Window *w);
    virtual ~ChatController();
    virtual void Slot1();
    virtual int Slot3(int id);
#if VERSION >= V1_0_0_26
    int FUN_004766a0(CYString *text);
    int FUN_v26_004781d0(const CYString *said);
#else
    int FUN_004766a0(char *text);
#endif
};

class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
#if VERSION > 8
    inline void Allow();
    inline void Forbid();
#endif
    char m_00[8];
    bool m_08;
};

class Class_004d4370 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
};

// A network packet.
class Class_0052aa90 {
public:
    Class_0052aa90(int type, void *data, int size);
    virtual ~Class_0052aa90();
    char m_04[0x44];
};

class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
    virtual void v7(); virtual void v8();
    virtual short v9(Class_0052aa90 *packet);
};

// A counted handle: the object and its shared count.
#include "common/counted.h"

struct Game_004a42a0 {
#if VERSION > 8
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);      // a method in 2018
#if BUILD_OF_9 == 1
#define GAME_CALL
#else
#define GAME_CALL FUN_004a42a0()->
#endif
#else
#define GAME_CALL
#endif
    int FUN_004a5310(int id);
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int slot);
#else
    const char *FUN_004a5670(int slot);
#endif
#if VERSION > 8
    Handle_00417640 &Session() { return m_50; }
#define SESSION Session()
#else
#define SESSION m_50
#endif
    char m_00[VERSION > 8 ? 0x40 : 0x50];
    Handle_00417640 m_50;
#if VERSION > 8
    char m_v1522_48[8];
#endif
#if VERSION > 8
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_58[0x50];
#else
    char m_58[0x44];
#endif
#else
    char m_58[0x3c];
#endif
    int m_9c;                   // at 94
#if BUILD_OF_9 == 1
    char m_a0[0x5c];
#elif BUILD_OF_9 == 2
    char m_a0[0x5c];
#else
    char m_a0[0x64];
#endif
#else
    char m_58[0x9c - 0x58];
    int m_9c;
    char m_a0[0xfc - 0xa0];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_fc;
};

class Class_00485fd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
#if VERSION < 9
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int v11();
    void FUN_00488430();
    char m_04[VERSION > 8 ? 0xec : 0xc0 - 4];
#if VERSION >= V1_0_0_26
    char v26_c0[8];
#endif
    int m_c0;
    int m_c4;
};

class MessageDisplayController {
public:
    void FUN_00479d70(const char *text);
#if VERSION > 7
    void FUN_v26_0047ba30(const char *text);
#endif
    void FUN_00479d90(int a, int b, int c);
#if VERSION > 8
    virtual void V1();
    void FUN_v1522_0046bb90();
    void FUN_v1522_0046bd20();
#endif
};

class Palette_006faab0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6(int player);
};

class GSUnit {
public:
    char m_00[VERSION > 8 ? 0x70 : 0x60];
    int m_60;
};

class UList_00539060 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual GSUnit *v7(int i);
};

class Class_00539060 {
public:
    UList_00539060 *FUN_00539060(int a, int b);
};

struct World_006fa87c {
    char m_00[VERSION > 8 ? 0x8c : 0x84];
    Class_00539060 *m_84;
};

struct Root_006fa87c {
    int m_00;
    World_006fa87c *m_04;
};

Class_00415740 *FUN_00415740();
Class_0043f3e0 *FUN_0043f3e0();
Class_004d4370 *FUN_004d4370();
Game_004a42a0 *FUN_004a42a0();
Class_00485fd0 *FUN_00485fd0();
char *FUN_004d2ab0(char *dst, const char *src, int n);
#if VERSION >= V1_0_0_26
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
#else
bool FUN_0044b3b0(Handle_00417640 *to, const char *text);
#endif
void FUN_00484b20(int cheat, int player);
bool FUN_004afd80(GSUnit *u);
void FUN_004bbce0(const char *fmt, ...);
extern Class_Window *g_006557dc;
extern MessageDisplayController *gG_006557f4;
extern Palette_006faab0 *g_006faab0;
extern Root_006fa87c *gE_006fa87c;
#if VERSION < V1_0_0_26
int g_006442e4 =
#include "006442e4.h"
;
#endif

#include <iostream>

#if VERSION >= V1_0_0_26
// AT v26 0x004cb1d0 ?setWide@CYString@@QAE_NH@Z
// AT v26 0x004f3cd0 ??0Class_005018f0@@QAE@ABVCYString@@H@Z
// AT v26 0x004f3ec0 ??1Class_005018f0@@UAE@XZ
// AT v26 0x004f4100 ?V1@Class_005018f0@@UAE_NPBD0_N111@Z
// AT v26 0x0060806d _sprintf
// AT v1512 0x0051fc40 ?V1@Class_005018f0@@UAE_NPBD0_N1111@Z
// AT v26 0x004f4e50 ?Word@Class_005018f0@@QAEAAVCYString@@XZ
// AT v26 0x004cdb40 ?FUN_004c0d80@Class_004c0d80@@QAEHXZ
class Class_004c0d80 {
public:
    int FUN_004c0d80();
};

#if VERSION > 8
// FUNCTION v1522 0x00467150
inline void Class_0043f3e0::Allow()
{
    m_08 = true;
}

// FUNCTION v1522 0x00467160
inline void Class_0043f3e0::Forbid()
{
    m_08 = false;
}

#endif

// The text reader of CYToken.cpp, on a string.
class Class_005018f0 {
public:
    Class_005018f0(const CYString &s, int size);
    virtual ~Class_005018f0();
#if VERSION > 7
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw, bool v1512_g);
#define LAST , 0
#else
    virtual bool V1(const char *delims, const char *comment, bool sameLine, bool invert, bool wholeLine, bool raw);
#define LAST
#endif
    CYString &Word();
    bool AtEnd() { return m_10->FUN_004c0d80() == 0x2000000a; }
    int Status() { return m_10->FUN_004c0d80(); }
    CYString *m_04;
    char m_08;
    int m_0c;
    Class_004c0d80 *m_10;
    int m_14, m_18;
};

int g_v26_0066d730 =
#include "v26_0066d730.h"
;
int g_v26_0066d734 =
#include "v26_0066d734.h"
;
int g_v26_0066d738 =
#include "v26_0066d738.h"
;
char gA_v26_0067edd2;

struct Obj_v26_00477d00 {
#if VERSION > 8
    char m_00[0x128];
#else
    char m_00[0xf8];
#endif
    struct Names_v26 {
        int FUN_004b0450(int who);
    } m_f8;
};

#if VERSION > 8
// (the name MainFrameController.cpp has for an equal function: LINK keeps this copy, the first; whose it is: NOT KNOWN)
class Palette_004fe570;
class Class_Control {
public:
    Palette_004fe570 *Table();
    char m_00[4];
    int m_04;
};

// FUNCTION v1522 0x00467180
inline Palette_004fe570 *Class_Control::Table()
{
    return (Palette_004fe570 *)&m_04;
}

// (the window of src/cglib/CYDialogItem.cpp: its SetRect has a copy here)
struct Class_004de520 {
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
    virtual void va();
    virtual void vb();
    virtual void vc();
    virtual void vd();
    virtual void ve();
    virtual void vf();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v9c(int what, int a, void *b);
    bool SetRect(struct Rect_004de820 *r);
};
// FUNCTION v1522 0x00467190
inline bool Class_004de520::SetRect(Rect_004de820 *r)
{
    return v9c(0xd, 0, r) != 0;
}

// (stands in for the copy at 004671b0; FITTED)
struct Part_v1522_004671b0 {
    void f(int v);
    char pad0[0x6c];
    int m;
};
// FUNCTION v1522 0x004671b0
void Part_v1522_004671b0::f(int v)
{
    m = v;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004671c0 {
    void f(int v);
    char pad0[0x18];
    int m;
};

// FUNCTION v1522 0x004671c0
void Small_v1522_004671c0::f(int v)
{
    m &= ~v;
}

// FUNCTION v1522 0x004671d0
inline int DialogController::Slot3(int)        // (the program keeps this object's copy)
{
    return 0;
}

// (as src/game/ui/HeroController.cpp has it: the program keeps this object's copy)
class Class_GameSub;
class Class_Game {
public:
    char pad0[0x28];
    Class_GameSub *m_28;
    Class_GameSub *Info() const;
};
// FUNCTION v1522 0x004671e0
inline Class_GameSub *Class_Game::Info() const
{
    return m_28;
}
#endif

#if VERSION > 8
// Whether two texts are the same, written out: with the operator of CYString.h the function would stand among the late ones. Every value the operator's calls hand back has a local (FITTED).
#define SAME_V1522(x, y) \
    ((b = &(y), a = &(x), n = a->length_, m = b->length_, n == m) \
     && (b->isWide_ ? (text = (const char *)b->m_00, *a == (const unsigned short *)text) : (text = (const char *)b->m_00, *a == text)))
#endif

// Takes the words that say who a chat line is for out of it: bit 0 is one's own side only.
// FUNCTION v26 0x00477b20
int FUN_v26_00477b20(CYString *out, const CYString &said)
{
    int scope = 0;
    Class_005018f0 in(said, 0);
#if VERSION > 8
    if (out->isWide_)                       // (written out: the function is no late one)
        out->wide_[0] = 0;
    else
        out->narrow_[0] = 0;
    out->length_ = 0;
#else
    out->clear();
#endif
    Class_00415740 *app = FUN_00415740();
    bool all = false;
    while (!in.AtEnd()) {
        if (in.Status() != 0)
            break;
        in.V1(0, 0, 0, 0, 0, 0 LAST);
#if VERSION > 8
        const CYString *a, *b;
        const char *text;
        int n, m;
        if (SAME_V1522(in.Word(), app->FUN_00416790(0x17a))) {
#else
        if (in.Word() == app->FUN_00416790(0x17a)) {
#endif
            scope |= 1;
#if VERSION > 8
        } else if (SAME_V1522(in.Word(), app->FUN_00416790(0x17b))) {
#else
        } else if (in.Word() == app->FUN_00416790(0x17b)) {
#endif
            all = true;
        } else {
            *out += in.Word();
            *out += " ";
        }
    }
    if (all)
        scope &= ~1;
    return scope;
}

// FUNCTION v26 0x00477cd0
int FUN_v26_00477cd0(int unused, int who, unsigned char flags)
{
    int c = g_v26_0066d734;
    if (flags & 1)
        c = g_v26_0066d738;
    else if (who == FUN_00415740()->m_24)
        c = g_v26_0066d730;
    return c;
}

// FUNCTION v26 0x00477d00
bool FUN_v26_00477d00(Obj_v26_00477d00 *o, int who, unsigned char flags)
{
    bool r = true;
    if (flags & 1) {
        int a = o->m_f8.FUN_004b0450(who);
        int me = FUN_00415740()->m_24;
        r = a == o->m_f8.FUN_004b0450(me);
    }
    return r;
}

// FUNCTION v26 0x00477d40
void __stdcall FUN_v26_00477d40(CYString *s)
{
    if (gA_v26_0067edd2) {
        *s += " ";
        *s += FUN_00415740()->FUN_00416790(0x17a);
    }
}

#endif

#if VERSION <= 8             // (2018: behind the two readers of the chat line, in whose round `??_G` comes)
// FUNCTION 0x004762b0
ChatController::ChatController(Class_Window *w) : DialogController(w, 0)
{
    FUN_004d4370()->v4();
    RECT rc;
#if VERSION > 7
    rc.left = 0;
    rc.top = 0;
    rc.right = 0;
    rc.bottom = 0;
    Control_004bc2e0 *place = g_006557dc->Controls_v1512()->FUN_004bc2e0(0x7d4);
    if (place)
        place->Place(&rc);
    if (gG_00698d8c->Height() > 600) {
        rc.top += 3;
        rc.bottom -= 3;
    }
#else
    g_006557dc->v11(0x7d4, 1, 0, (int)&rc);
#endif
#if VERSION > 8
    Class_Window *box = m_14;
    Class_Items *items = box->m_04;
    items->FUN_004bd260(&rc);
#else
    m_14->m_04->FUN_004bd260(&rc);
#endif
    rc.bottom -= rc.top;
    rc.right -= rc.left;
    rc.top = 0;
    rc.left = 0;
#if VERSION > 7
#if VERSION > 8
    Class_Window *box2 = m_14;
    Class_Items *items2 = box2->m_04;
    Control_004bc2e0 *line = items2->FUN_004bc2e0(0x138a);
#else
    Control_004bc2e0 *line = m_14->Controls_v1512()->FUN_004bc2e0(0x138a);
#endif
    if (line) {
        line->vf_9c(0xd, 0, (int)&rc);
        line->m_cc.FUN_004dda50();
        line->m_cc.FUN_004dcfe0(0);
        line->m_04.FUN_004fe4c0(0xf, 0, 0);
        line->m_04.FUN_004fe4c0(0, 0, 0);
    }
#else
    m_14->v11(0x138a, 0xd, 0, (int)&rc);
#endif
    Class_0043f3e0 *keys = FUN_0043f3e0();
#if VERSION > 8
    keys->Forbid();
#else
    keys->m_08 = false;
#endif
    keys->FUN_0043f3b0();
    m_14->m_04->m_18 &= ~0x40;
}

// FUNCTION 0x004763b0
ChatController::~ChatController()
{
    Class_0043f3e0 *keys = FUN_0043f3e0();
#if VERSION > 8
    keys->Allow();
#else
    keys->m_08 = true;
#endif
    keys->FUN_0043f310();
}

// FUNCTION 0x00476410
void ChatController::Slot1()
{
    m_14->v11(0x138a, 0x34, 1, 0);
#if VERSION >= V1_0_0_26
    m_14->v26_0b_11(0x138a, 0);
#else
    m_14->v11(0x138a, 0xf, 0, 0);
#endif
    Control_004bc2e0 *edit = m_14->m_04->FUN_004bc2e0(0x138a);
    if (edit != 0)
        edit->m_6c = 0x4f;
}

// The line was entered: run it as a cheat, send it and show it.
// FUNCTION 0x00476460
int ChatController::Slot3(int id)
{
    Class_00415740 *app = FUN_00415740();
    int r;
    if (id != 5000) {
        r = 0;
    } else {
#if VERSION >= V1_0_0_26
    CYString text;
    CYString line;
    m_14->GetString(0x138a, &text);
    if (FUN_004a42a0()->m_9c != 0)
        FUN_004766a0(&text);
    if (FUN_v26_004781d0(&text))
        return 1;
    FUN_v26_00477d40(&text);
#else
    char text[0x400] = "";
    char line[0x400] = "";
    m_14->v11(0x138a, 0xe, 0x50, (int)text);
    if (FUN_004a42a0()->m_9c != 0)
        FUN_004766a0(text);
#endif
    int sends = FUN_00485fd0()->m_c0;
    if (sends != 0) {
        Handle_00417640 session(FUN_004a42a0()->SESSION);
        if (FUN_00485fd0()->m_c4 != 0)
            GAME_CALL FUN_0044b3b0(&session, text);
#if VERSION >= V1_0_0_26
        CYString name(FUN_004a42a0()->FUN_004a5670(FUN_004a42a0()->FUN_004a5310(session.m_00->v6())));
        name += " : ";
#if VERSION <= 7
        name.setWide(0);
#endif
        int player = app->m_24;
        gG_006557f4->FUN_00479d90(1, g_006faab0->v6(player), 0xff);
        gG_006557f4->FUN_00479d70((const char *)&name);
#else
        char name[0x50];
        FUN_004d2ab0(name, FUN_004a42a0()->FUN_004a5670(FUN_004a42a0()->FUN_004a5310(session.m_00->v6())), 0x50);
        strcat(name, " : ");
        int player = app->m_24;
        gG_006557f4->FUN_00479d90(1, g_006faab0->v6(player), 0xff);
        gG_006557f4->FUN_00479d70(name);
#endif
    }
#if VERSION >= V1_0_0_26
    int scope = FUN_v26_00477b20(&line, text);
    gG_006557f4->FUN_00479d90(1, FUN_v26_00477cd0(0, app->m_24, scope), 0xff);
    gG_006557f4->FUN_00479d70((const char *)&line);
#else
    strcpy(line, text);
    gG_006557f4->FUN_00479d90(1, g_006442e4, 0xff);
    gG_006557f4->FUN_00479d70(line);
#endif
        r = 1;
    }
    return r;
}
#endif

#if VERSION >= V1_0_0_26
// New in 1.0.0.26.
#if VERSION > 8
// Two settings of the box of messages, typed into the chat (their names from the words they answer to).
// AT v1522 0x004873d0 ?SetMessageHeight_v1522_004873d0@@YAXH@Z
// AT v1522 0x00487430 ?SetMessageDelay_v1522_00487430@@YAXH@Z
// AT v1522 0x0046bd20 ?FUN_v1522_0046bd20@MessageDisplayController@@QAEXXZ
void SetMessageHeight_v1522_004873d0(int percent);
void SetMessageDelay_v1522_00487430(int delay);
#endif

// The answer to a yes or no question, typed into the chat.
// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
// FUNCTION v26 0x004781d0
int ChatController::FUN_v26_004781d0(const CYString *said)
{
#if VERSION > 8
    if (0) {        // FITTED: uses without code, for the copies at 00467180 and 00467190
        ((Class_Control *)0)->Table();
        ((Class_004de520 *)0)->SetRect(0);
    }
#endif
    Class_00415740 *app = FUN_00415740();
    bool yes;
    {
        CYString typed(said);
        yes = app->FUN_00416790(0x176).compareTo(typed, CYString::ignoreCase) == 0;
    }
    if (yes) {
        gA_v26_0067edd2 = 1;
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
        gG_006557f4->FUN_00479d70((const char *)&app->FUN_00416790(0x177));
        return 1;
    }
    bool no;
    {
        CYString typed(said);
        no = app->FUN_00416790(0x178).compareTo(typed, CYString::ignoreCase) == 0;
    }
    if (no) {
        gA_v26_0067edd2 = 0;
        gG_006557f4->FUN_00479d90(1, 0x8000ff00, 0xff);
        gG_006557f4->FUN_00479d70((const char *)&app->FUN_00416790(0x179));
        return 1;
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    if (said->index("#messageboxheight", 0, 1) == 0) {
        Class_005018f0 in(*said, 0);
        CYString unused;
        while (in.V1(0, 0, false, false, false, false, 0)) {
            const CYString &word = in.Word();
            if (word.length() == 0 || word.data() == 0)
                break;
            unsigned n = in.Word().toInt();
            if (n <= 100) {
                SetMessageHeight_v1522_004873d0(n);
                gG_006557f4->FUN_v1522_0046bb90();
            }
        }
        return 1;
    }
    if (said->index("#messageboxscrolldelay", 0, 1) == 0) {
        Class_005018f0 in(*said, 0);
        CYString unused;
        while (in.V1(0, 0, false, false, false, false, 0)) {
            const CYString &word = in.Word();
            if (word.length() == 0 || word.data() == 0)
                break;
            int n = in.Word().toInt();
            if (n >= 0) {
                SetMessageDelay_v1522_00487430(n);
                gG_006557f4->FUN_v1522_0046bd20();
            }
        }
        return 1;
    }
#endif
#endif
    return 0;
}
#endif

// Runs a typed cheat; the text becomes its answer.
#if VERSION >= V1_0_0_26
#define CHEAT(id) (app->FUN_00416790(id).compareTo(cheat) == 0)
#define ANSWER(id) *text = app->FUN_00416790(id)
#else
#define CHEAT(id) (strcmp(cheat, app->FUN_00416790(id)) == 0)
#define ANSWER(id) strcpy(text, app->FUN_00416790(id))
#endif
// FUNCTION 0x004766a0
#if VERSION >= V1_0_0_26
int ChatController::FUN_004766a0(CYString *text)
#else
int ChatController::FUN_004766a0(char *text)
#endif
{
#if VERSION > 8
    if (0) {        // FITTED: no code; the two copies are wanted
        ((Class_Game *)0)->Info();
        ((DialogController *)0)->DialogController::Slot3(0);
    }
#endif
    Class_00415740 *app = FUN_00415740();
#if VERSION >= V1_0_0_26
    CYString cheat(*text);
    cheat.toUpper();
    Class_005018f0 in(cheat, 0);
    in.V1(0, 0, 0, 0, 0, 0 LAST);
#else
    char cheat[0x400];
    FUN_004d2ab0(cheat, text, 0x400);
    int n = strlen(cheat);
    for (int i = 0; i < n; i++)
        cheat[i] = toupper(cheat[i]);
#endif
    if (CHEAT(0x2b)) {
        FUN_00484b20(3, app->GetPlayer());
        ANSWER(0x2c);
        return 1;
    }
    if (CHEAT(0x2d)) {
        FUN_00484b20(4, app->GetPlayer());
        ANSWER(0x2e);
        return 1;
    }
    if (CHEAT(0x2f)) {
        FUN_00484b20(5, app->GetPlayer());
        ANSWER(0x30);
        return 1;
    }
    if (CHEAT(0x31)) {
        FUN_00484b20(6, app->GetPlayer());
        ANSWER(0x32);
        return 1;
    }
    if (CHEAT(0x33)) {
        FUN_00484b20(2, app->GetPlayer());
        ANSWER(0x34);
        return 1;
    }
    if (CHEAT(0x35)) {
        FUN_00484b20(0, app->GetPlayer());
        ANSWER(0x36);
        return 1;
    }
    if (CHEAT(0x37)) {
        World_006fa87c *world = gE_006fa87c->m_04;
        GSUnit *unit = world->m_84->FUN_00539060(1, 0)->v7(0);
        if (unit == 0)
            unit = world->m_84->FUN_00539060(0, 0)->v7(0);
        if (unit != 0) {
            FUN_00484b20(8, unit->m_60);
            ANSWER(0x38);
#if VERSION >= V1_0_0_26
            return 1;
#endif
        }
        return 1;
    }
    if (CHEAT(TEXT_ID(0x152)) && FUN_004a42a0()->m_fc != 0) {
        FUN_00485fd0()->FUN_00488430();
        ANSWER(TEXT_ID(0x153));
        return 1;
    }
#if VERSION >= V1_0_0_26
    if (CHEAT(0x161)) {
        FUN_00484b20(0xd, app->GetPlayer());
        ANSWER(0x162);
        return 1;
    }
    if (CHEAT(0x163)) {
        FUN_00484b20(0xe, app->GetPlayer());
        ANSWER(0x164);
        return 1;
    }
    if (CHEAT(0x165)) {
        FUN_00484b20(0xf, app->GetPlayer());
        ANSWER(0x166);
        return 1;
    }
    if (CHEAT(0x167)) {
        FUN_00484b20(0x10, app->GetPlayer());
        ANSWER(0x168);
        return 1;
    }
    if (CHEAT(0x169)) {
        FUN_00484b20(0x11, app->GetPlayer());
        ANSWER(0x16a);
        return 1;
    }
    if (CHEAT(0x16b)) {
        FUN_00484b20(0x12, app->GetPlayer());
        ANSWER(0x16c);
        return 1;
    }
    if (CHEAT(0x16d)) {
        FUN_00484b20(0x13, app->GetPlayer());
        ANSWER(0x16e);
        return 1;
    }
#endif
#if EXPANSION
    if (CHEAT(0x1b8)) {
        FUN_00484b20(0x14, app->GetPlayer());
        ANSWER(0x1b9);
        return 1;
    }
#endif
    if (CHEAT(TEXT_ID(0x4d))) {
        World_006fa87c *world = gE_006fa87c->m_04;
        GSUnit *unit = world->m_84->FUN_00539060(1, 0)->v7(0);
        if (unit != 0 && FUN_004afd80(unit)) {
            FUN_00484b20(9, unit->m_60);
            ANSWER(TEXT_ID(0x4e));
        }
        return 1;
    }
    if (CHEAT(0x3b)) {
        FUN_00484b20(0xb, app->GetPlayer());
        ANSWER(0x3c);
        return 1;
    }
    if (CHEAT(0x3d)) {
        FUN_00484b20(0xc, app->GetPlayer());
        ANSWER(0x3e);
        return 1;
    }
    if (CHEAT(0x39)) {
        FUN_00484b20(0xa, app->GetPlayer());
        ANSWER(0x3a);
        return 1;
    }
#if VERSION >= V1_0_0_26
    if (cheat == "PING") {
#else
    if (strcmp(cheat, "PING") == 0) {
#endif
        struct {
            int player;
            DWORD time;
        } ping;
        ping.player = FUN_00485fd0()->v11();
        ping.time = timeGetTime();
        Class_0052aa90 *packet = new Class_0052aa90(0x12, &ping, sizeof(ping));
        if (packet == 0) {
            FUN_004bbce0("Error: Could not create Ping-Return data Packet.");
            return 1;
        }
        Handle_00417640 session(FUN_004a42a0()->SESSION);
        short rc = session.m_00->v9(packet);
        delete packet;
        if (rc != 0) {
            FUN_004bbce0("Error sending Ping.  rc=%d", rc);
            return 1;
        }
        return 1;
    }
#if VERSION > 7
    if (g_v1512_006d8bac) {
        if (cheat.compareTo("DISPLAY DATA CACHE", CYString::ignoreCase) == 0) {
            char line[0x100];
            Store_v1512 *store = FUN_004ca8e0()->Store('EVAW');
            if (store) {
                sprintf(line, "WAVE data, Loaded:%d, Max: %d\r\n", store->Loaded(), store->Most());
                FUN_004bb6a0(line);
                gG_006557f4->FUN_v26_0047ba30(line);
            }
            store = FUN_004ca8e0()->Store('ELIT');
            if (store) {
                sprintf(line, "TILE data, Loaded:%d, Max: %d\r\n", store->Loaded(), store->Most());
                FUN_004bb6a0(line);
                gG_006557f4->FUN_v26_0047ba30(line);
            }
            return 1;
        }
        if (cheat.compareTo("FLUSH DATA CACHE", CYString::ignoreCase) == 0) {
            FUN_004b90f0();
            *text = "Data cache flushed";
            return 1;
        }
        if (cheat.compareTo("MINIMAP DRAW FULL", CYString::ignoreCase) == 0) {
            g_006faada = 1;
            *text = "Minimap is does a full update for every change";
            return 1;
        }
        if (cheat.compareTo("MINIMAP DRAW RECTS", CYString::ignoreCase) == 0) {
            g_006faada = 0;
            *text = "Minimap only updates rects needed";
            return 1;
        }
    }
#endif
    return 0;
}

#if VERSION > 8
// FUNCTION 0x004762b0
ChatController::ChatController(Class_Window *w) : DialogController(w, 0)
{
    FUN_004d4370()->v4();
    RECT rc;
#if VERSION > 7
    rc.left = 0;
    rc.top = 0;
    rc.right = 0;
    rc.bottom = 0;
    Control_004bc2e0 *place = ((Class_Items *)((const Pair_0043f3e0 *)g_006557dc)->Second())->FUN_004bc2e0(0x7d4);
    if (place)
        place->Place(&rc);
    if (gG_00698d8c->Height() > 600) {
        rc.top += 3;
        rc.bottom -= 3;
    }
#else
    g_006557dc->v11(0x7d4, 1, 0, (int)&rc);
#endif
#if VERSION > 8
    Class_Window *box = m_14;
    Class_Items *items = box->m_04;
    items->FUN_004bd260(&rc);
#else
    m_14->m_04->FUN_004bd260(&rc);
#endif
    rc.bottom -= rc.top;
    rc.right -= rc.left;
    rc.top = 0;
    rc.left = 0;
#if VERSION > 7
#if VERSION > 8
    Class_Window *box2 = m_14;
    Class_Items *items2 = box2->m_04;
    Control_004bc2e0 *line = items2->FUN_004bc2e0(0x138a);
#else
    Control_004bc2e0 *line = m_14->Controls_v1512()->FUN_004bc2e0(0x138a);
#endif
    if (line) {
        line->vf_9c(0xd, 0, (int)&rc);
        line->m_cc.FUN_004dda50();
        line->m_cc.FUN_004dcfe0(0);
        line->m_04.FUN_004fe4c0(0xf, 0, 0);
        line->m_04.FUN_004fe4c0(0, 0, 0);
    }
#else
    m_14->v11(0x138a, 0xd, 0, (int)&rc);
#endif
    Class_0043f3e0 *keys = FUN_0043f3e0();
#if VERSION > 8
    keys->Forbid();
#else
    keys->m_08 = false;
#endif
    keys->FUN_0043f3b0();
    m_14->m_04->m_18 &= ~0x40;
}

// FUNCTION 0x004763b0
ChatController::~ChatController()
{
    Class_0043f3e0 *keys = FUN_0043f3e0();
#if VERSION > 8
    keys->Allow();
#else
    keys->m_08 = true;
#endif
    keys->FUN_0043f310();
}

// FUNCTION 0x00476410
void ChatController::Slot1()
{
    m_14->v11(0x138a, 0x34, 1, 0);
#if VERSION >= V1_0_0_26
    m_14->v26_0b_11(0x138a, 0);
#else
    m_14->v11(0x138a, 0xf, 0, 0);
#endif
    Control_004bc2e0 *edit = m_14->m_04->FUN_004bc2e0(0x138a);
    if (edit != 0)
        edit->m_6c = 0x4f;
}

// The line was entered: run it as a cheat, send it and show it.
// FUNCTION 0x00476460
int ChatController::Slot3(int id)
{
    Class_00415740 *app = FUN_00415740();
    int r;
    if (id != 5000) {
        r = 0;
    } else {
#if VERSION >= V1_0_0_26
    CYString text;
    CYString line;
    m_14->GetString(0x138a, &text);
    if (FUN_004a42a0()->m_9c != 0)
        FUN_004766a0(&text);
    if (FUN_v26_004781d0(&text))
        return 1;
    FUN_v26_00477d40(&text);
#else
    char text[0x400] = "";
    char line[0x400] = "";
    m_14->v11(0x138a, 0xe, 0x50, (int)text);
    if (FUN_004a42a0()->m_9c != 0)
        FUN_004766a0(text);
#endif
    int sends = FUN_00485fd0()->m_c0;
    if (sends != 0) {
        Handle_00417640 session(FUN_004a42a0()->SESSION);
        if (FUN_00485fd0()->m_c4 != 0)
            GAME_CALL FUN_0044b3b0(&session, text);
#if VERSION >= V1_0_0_26
        CYString name(FUN_004a42a0()->FUN_004a5670(FUN_004a42a0()->FUN_004a5310(session.m_00->v6())));
        name += " : ";
#if VERSION <= 7
        name.setWide(0);
#endif
        int player = app->m_24;
        gG_006557f4->FUN_00479d90(1, g_006faab0->v6(player), 0xff);
        gG_006557f4->FUN_00479d70((const char *)&name);
#else
        char name[0x50];
        FUN_004d2ab0(name, FUN_004a42a0()->FUN_004a5670(FUN_004a42a0()->FUN_004a5310(session.m_00->v6())), 0x50);
        strcat(name, " : ");
        int player = app->m_24;
        gG_006557f4->FUN_00479d90(1, g_006faab0->v6(player), 0xff);
        gG_006557f4->FUN_00479d70(name);
#endif
    }
#if VERSION >= V1_0_0_26
    int scope = FUN_v26_00477b20(&line, text);
    gG_006557f4->FUN_00479d90(1, FUN_v26_00477cd0(0, app->m_24, scope), 0xff);
    gG_006557f4->FUN_00479d70((const char *)&line);
#else
    strcpy(line, text);
    gG_006557f4->FUN_00479d90(1, g_006442e4, 0xff);
    gG_006557f4->FUN_00479d70(line);
#endif
        r = 1;
    }
    return r;
}
#endif
