// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj149 of 1.1.0.7's link (config/1.1.0.7/sources.tsv): the dialog that saves and loads a freestyle map's settings.
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVDialogView@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x0043f3e0 ?FUN_0043f3e0@@YAPAVClass_0043f3e0@@XZ
// AT 0x0043f3b0 ?FUN_0043f3b0@Class_0043f3e0@@QAEXXZ
// AT 0x0043f310 ?FUN_0043f310@Class_0043f3e0@@QAEXXZ
// AT 0x0044b3b0 ?FUN_0044b3b0@@YA_NPAV?$Counted@VClass_0052ce90@@@@ABVCYString@@@Z
// AT 0x004bc2e0 ?FUN_004bc2e0@Window_004bc2e0@@QAEPAVControl_004bc2e0@@H@Z
// AT 0x004bd730 ?FUN_004bd730@Window_004bc2e0@@QAEXH@Z
// AT v26 0x004c6b80 ?FUN_v26_004c6b80@Window_004bc2e0@@QAEHHHPBVCYString@@@Z
// AT 0x0047d5d0 _FUN_0047d5d0
// AT 0x00456c20 ?FUN_00456c20@@YAXPAD0@Z
// AT v26 0x004a7020 ?FUN_004a42a0@@YAPAVGame_004a42a0@@XZ
// AT 0x004a4f20 ?FUN_004a4f20@Game_004a42a0@@QAEABVCYString@@XZ
// AT 0x004992d0 ??0Class_00499370@@QAE@XZ
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x006562f0 ?g_006562f0@@3VClass_00499370@@A
// AT 0x006544d4 ?g_006544d4@@3QBDB
// AT 0x004d3ca0 _FUN_004d3ca0
// AT v107 0x0069b150 ?g_v107_0069b150@Class_00499370@@2VCYString@@A
// AT v107 0x0069b1a8 ?g_v107_0069b1a8@@3VCYString@@A
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif

#if EXPANSION
#include <iostream>
#include "common/angle.h"
#include <string.h>
#include "common/counted.h"
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
};
#if VERSION > 8
// FITTED: the two members written for this kind alone stand in front, not among the templates; V3 then need not wait for them, and stands where the program has it.
template <> inline Counted<Class_0052ce90>::Counted(const Counted<Class_0052ce90> &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    InterlockedIncrement(m_04);
}
template <> inline Counted<Class_0052ce90>::~Counted()
{
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        delete m_00;
    }
}
#endif
#include "game/ui/expansionbuilding.h"
#if VERSION > 7
#include "common/files_v1512.h"
const CYString &FUN_v1512_004ae810();       // the folder of the settings
#endif

// The hook of the hot keys.
class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_00[8];
    bool m_08;
};
Class_0043f3e0 *FUN_0043f3e0();

// The settings of a freestyle map, and the game's own.
class Class_00499370 {
public:
    Class_00499370();
    ~Class_00499370();
    void FUN_v107_004aad70(const CYString &path);
    void FUN_v107_004ab270(const CYString &name);       // save
    void FUN_v107_004ab400(const CYString &name);       // load
    void FUN_v107_004ab550(const CYString &name);       // delete
    static CYString g_v107_0069b150;                    // the folder
    int Kind() const { return m_34; }
    bool Is(const CYString &name) const { return m_48 == name; }
    CYString &Name() { return m_48; }
#if VERSION > 8
    int m_00[0x34 / 4];
#else
    char m_00[0x34];
#endif
    int m_34;
#if VERSION > 8
    int m_38[0x10 / 4];
#else
    char m_38[0x10];
#endif
    CYString m_48;
#if VERSION > 8
    int m_54[0xc / 4];
#else
    char m_54[0xc];
#endif
};
extern Class_00499370 g_006562f0;
extern CYString g_v107_0069b1a8;
extern const char g_006544d4[];

#if VERSION > 8
class Class_004a42a0 {              // (the accessor goes by this name in the other files)
public:
    int Get_fc() const { return m_15c; }
#if BUILD_OF_9 == 1
    char m_00[0x160];
#elif BUILD_OF_9 == 2
    char m_00[0x154];
#else
    char m_00[0x15c];
#endif
    int m_15c;
};
#define NETWORK(g) ((const Class_004a42a0 *)(g))->Get_fc()
#endif
class Game_004a42a0 {
public:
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
    const CYString &FUN_004a4f20();
#if VERSION <= 8
    int Network() { return m_10c; }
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
#if BUILD_OF_9 == 1
    char v1522_48[0x14];
#elif BUILD_OF_9 == 2
    char v1522_48[0x08];
#else
    char v1522_48[0x10];
#endif
#endif
    char m_58[0xb4];
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_10c;                  // a game over the network
    char m_110[0x1c0];
    int m_2d0;
#if VERSION > 8
    int GetPlayerCount() { return m_2d0; }
#endif
};
Game_004a42a0 *FUN_004a42a0();
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
void FUN_00456c20(char *stop, char *changed);

char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
extern "C" char *__cdecl FUN_004d3ca0(void *find);
void __cdecl FUN_004d3aa0(void *find);

// The dialog's window as this file uses it.
class Menu_v107_00489830 : public DialogView {
public:
    virtual void v27();
    virtual int v28();
};
class DialogViewManager {
public:
    virtual Menu_v107_00489830 *vf_00(int tag, int a);
    virtual void vf_04(Menu_v107_00489830 *w);
};
extern "C" DialogViewManager *FUN_0047d5d0();

class FreestyleIO_Controller : public DialogController {
public:
    FreestyleIO_Controller(DialogView *w, bool save);
    virtual ~FreestyleIO_Controller();
    virtual void V1();
    virtual int V3(int id);
    void FUN_v107_00489b40();
#if VERSION <= 8
    int m_04[VERSION > 8 ? 8 : 4];
#endif
#if VERSION > 8
#define WINDOW(c) ((StatsWindowController *)(c))->Window()       // (the accessor goes by this name in the other files)
#endif
    DialogView *Window() { return m_14; }
    DialogView *m_14;
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    bool m_20;
};

int g_v107_0069aee4;
#if VERSION <= 8
char g_v107_0069aee8[100];      // nothing uses it
#endif

int FUN_v107_00489960(Control_004bc2e0 *c, int msg, int a, void *e);
void FUN_v107_00489a20(Control_004bc2e0 *c, int msg, int a, void *e);

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#define HOST(v) ((Window_004bc2e0 *)((const Pair_0043f3e0 *)(v))->Second())
#endif
#if VERSION > 8
// FUNCTION v1522 0x004bad90
int FUN_v1522_004bad90()
{
    return g_v107_0069aee4;
}

// FUNCTION v1522 0x004bada0
void FUN_v1522_004bada0(int a)
{
    g_v107_0069aee4 = a;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_004badb0 {
    int f();
    char pad00[0x34];
    int m_34;
};

// FUNCTION v1522 0x004badb0
int Small_v1522_004badb0::f()
{
    return m_34;
}
#endif

#if VERSION <= 8          // (in 2018 an earlier object has the copy)
// FUNCTION v107 0x00489820
int Unit_00477450::FUN_v107_00489820()       // (it stands in front of this file's constructor; the dialogs of two other files call it)
{
    return m_60;
}
#endif

#pragma auto_inline(off)    // a call in the two functions that open it
// FUNCTION v107 0x00489830
FreestyleIO_Controller::FreestyleIO_Controller(DialogView *w, bool save) : DialogController(w, 0)
{
    m_20 = save;
    g_v107_0069aee4 = save ? 0x232a : 0x2328;
    m_14->Send(0x232e, 7, 0, (void *)FUN_v107_00489960);
    m_14->Send(0x238c, 7, 0, (void *)FUN_v107_00489a20);
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = false;
    keys->FUN_0043f3b0();
#if VERSION > 8
    ((DialogView *)Through((Class_Stream_004c0dc0 *)m_14))->m_04->m_18 &= ~0x40;
#else
    m_14->m_04->m_18 &= ~0x40;
#endif
}

#pragma auto_inline(on)
#if VERSION <= 8
// FUNCTION v107 0x00489900
FreestyleIO_Controller::~FreestyleIO_Controller()
{
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = true;
    keys->FUN_0043f310();
}
#endif

// FUNCTION v107 0x00489960
int FUN_v107_00489960(Control_004bc2e0 *c, int msg, int a, void *e)
{
    if (msg == 0x30) {
        switch (a) {
        case '"':
        case '.':
        case '/':
        case ':':
        case '<':
        case '>':
        case '?':
        case '\\':
        case '|':
            break;
        default:
            if (a != 0)
                return c->v40(0x30, a, e);
            break;
        }
        return 0;
    }
    return c->v40(msg, a, e);
}

#if VERSION > 8
// FUNCTION v107 0x00489900
FreestyleIO_Controller::~FreestyleIO_Controller()
{
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = true;
    keys->FUN_0043f310();
}
#endif

// FUNCTION v107 0x00489a20
void FUN_v107_00489a20(Control_004bc2e0 *c, int msg, int a, void *e)
{
    int id = g_v107_0069aee4;
    switch (msg) {
    case 0x1b: {
        char buf[260];
        c->v29(a, 0, buf);
        c->View()->V25(0x232e, 0xf, 0, (int)buf);
        break;
    }
    case 0x2f:
        if (((int *)e)[5] == 0x11) {
            c->v40(0x2f, a, e);
            if (c->View()->FUN_004bc2e0(id)->v8() == 0)
                c->View()->V25(id, 9, 1, 0);
        }
        break;
    case 0x45:
        if (c->View()->FUN_004bc2e0(id)->v8() == 1) {
            c->View()->FUN_004bd730(id);
            c->View()->V25(id, 9, 0, 0);
            c->View()->m_59 = 1;
        }
        break;
    }
    c->v40(msg, a, e);
}

// FUNCTION v107 0x00489b40
#if VERSION > 7
void FreestyleIO_Controller::FUN_v107_00489b40()
{
    bool found = false;
    Class_00499370 rec;
#if VERSION > 8
    while (WINDOW(this)->Send(0x238c, 0x18, 0, 0))
#else
    while (Window()->Send(0x238c, 0x18, 0, 0))
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x238c, 0x27, 0, 0);
#else
        Window()->Send(0x238c, 0x27, 0, 0);
#endif
    CYString pattern("*");
    {
        CYString ext("STY");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, FUN_v1512_004ae810(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString name;
        int row;
        while (FUN_v1512_005019f0()->FindNext(find, &name)) {
            FUN_v1512_005019f0()->SetFolder(&name, FUN_v1512_004ae810(), true);
            rec.FUN_v107_004aad70(name);
#if VERSION > 8
#if VERSION > 8
            if ((rec.m_34 == 1 && NETWORK(FUN_004a42a0()) == 0) || rec.Kind() == FUN_004a42a0()->GetPlayerCount()) {
#else
            if ((rec.m_34 == 1 && NETWORK(FUN_004a42a0()) == 0) || rec.Kind() == FUN_004a42a0()->GetPlayerCount()) {
#endif
#else
            if ((rec.m_34 == 1 && FUN_004a42a0()->m_10c == 0) || rec.Kind() == FUN_004a42a0()->m_2d0) {
#endif
#if VERSION > 8
                int idx = HOST(WINDOW(this))->FUN_v26_004c6b80(0x238c, -1, &rec.m_48);
#else
                int idx = Window()->Host()->FUN_v26_004c6b80(0x238c, -1, &rec.m_48);
#endif
                const CYString &last = g_v107_0069b1a8;
                if (rec.m_48 == last) {
                    found = true;
                    row = idx;
                }
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
        if (found) {
#if VERSION > 8
            Control_004bc2e0 *c = HOST(WINDOW(this))->FUN_004bc2e0(0x238c);
#else
            Control_004bc2e0 *c = Window()->Control(0x238c);
#endif
            if (c) {
                c->v39(0x1b, row, 0);
                c->v39(0x21, row, 0);
            }
        } else if (!m_20) {
#if VERSION > 8
            Control_004bc2e0 *c = HOST(WINDOW(this))->FUN_004bc2e0(0x238c);
#else
            Control_004bc2e0 *c = Window()->Control(0x238c);
#endif
            if (c) {
                c->v39(0x1b, 0, 0);
                c->v39(0x21, 0, 0);
            }
        }
    }
#if VERSION > 8
    WINDOW(this)->v10(0x238d, 0x238c, 1, 0);
#else
    Window()->v10(0x238d, 0x238c, 1, 0);
#endif
}
#else
void FreestyleIO_Controller::FUN_v107_00489b40()
{
    bool found = false;
    Class_00499370 rec;
    while (1) {
#if VERSION > 8
        if (!WINDOW(this)->Send(0x238c, 0x18, 0, 0))
#else
        if (!Window()->Send(0x238c, 0x18, 0, 0))
#endif
            goto done;
#if VERSION > 8
        WINDOW(this)->Send(0x238c, 0x27, 0, 0);
#else
        Window()->Send(0x238c, 0x27, 0, 0);
#endif
    }
done:
    char pattern[260];
    FUN_004d2ab0(pattern, "*", 0x104);
    FUN_004d3f50(pattern, "STY", 1);
    char folder[260];
    FUN_004d2ab0(folder, Class_00499370::g_v107_0069b150.data(), 0x104);
    FUN_004d4040(pattern, folder, 1);
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find) != 0) {
        char *name = FUN_004d3ca0(find);
        while (name) {
            char path[260];
            strcpy(path, name);
            FUN_004d4040(path, folder, 1);
            rec.FUN_v107_004aad70(path);
            if ((rec.m_34 == 1 && FUN_004a42a0()->m_10c == 0) || rec.Kind() == FUN_004a42a0()->m_2d0) {
#if VERSION > 8
                int idx = HOST(WINDOW(this))->FUN_v26_004c6b80(0x238c, -1, &rec.m_48);
#else
                int idx = Window()->Host()->FUN_v26_004c6b80(0x238c, -1, &rec.m_48);
#endif
                const CYString &last = g_v107_0069b1a8;
                if (rec.m_48 == last) {
                    found = true;
#if VERSION > 8
                    Control_004bc2e0 *c = HOST(WINDOW(this))->FUN_004bc2e0(0x238c);
#else
                    Control_004bc2e0 *c = Window()->Control(0x238c);
#endif
                    if (c) {
                        c->v39(0x1b, idx, 0);
                        c->v39(0x21, idx, 0);
                    }
                }
            }
            name = FUN_004d3ca0(find);
        }
        if (!found && !m_20) {
#if VERSION > 8
            Control_004bc2e0 *c = HOST(WINDOW(this))->FUN_004bc2e0(0x238c);
#else
            Control_004bc2e0 *c = Window()->Control(0x238c);
#endif
            if (c) {
                c->v39(0x1b, 0, 0);
                c->v39(0x21, 0, 0);
            }
        }
        FUN_004d3aa0(find);
    }
#if VERSION > 8
    WINDOW(this)->v10(0x238d, 0x238c, 1, 0);
#else
    Window()->v10(0x238d, 0x238c, 1, 0);
#endif
}
#endif

// FUNCTION v107 0x00489e10
void FreestyleIO_Controller::V1()
{
    if (FUN_004a42a0()->m_10c) {
#if VERSION > 8
        WINDOW(this)->Show(0xf2f, 0);
#else
        Window()->Show(0xf2f, 0);
#endif
#if VERSION > 8
        WINDOW(this)->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#endif
#if VERSION > 8
        Control_004bc2e0 *c = HOST(WINDOW(this))->FUN_004bc2e0(0x138c);
#else
        Control_004bc2e0 *c = Window()->Control(0x138c);
#endif
        if (c)
            c->m_6c = 0x4f;
#if VERSION > 8
        WINDOW(this)->v10(0xf, 0x138d, 1, 1);
#else
        Window()->v10(0xf, 0x138d, 1, 1);
#endif
#if VERSION > 8
        WINDOW(this)->SetString(0x138c, g_006544d4);
#else
        Window()->SetString(0x138c, g_006544d4);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Send(0x138e, 0xa, 1, 0);
#endif
    } else {
#if VERSION > 8
        WINDOW(this)->Send(0x138c, 0xa, 1, 0);
#else
        Window()->Send(0x138c, 0xa, 1, 0);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Send(0x138e, 0xa, 1, 0);
#endif
    }
    if (m_20) {
#if VERSION > 8
        WINDOW(this)->SetString(0x232e, g_v107_0069b1a8);
#else
        Window()->SetString(0x232e, g_v107_0069b1a8);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x232e, 0x1c, 4, 0);
#else
        Window()->Send(0x232e, 0x1c, 4, 0);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x232e, 0x34, 1, 0);
#else
        Window()->Send(0x232e, 0x34, 1, 0);
#endif
    }
    FUN_v107_00489b40();
#if VERSION > 8
    WINDOW(this)->v5();
#else
    Window()->v5();
#endif
}

// FUNCTION v107 0x00489f10
#if VERSION > 7
int FreestyleIO_Controller::V3(int id)
{
    int result = 0;
    Handle_00417640 session(FUN_004a42a0()->SESSION);
    switch (id) {
    case 0x138e: {
        CYString text;
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Send(0x138e, 0xa, 1, 0);
#endif
#if VERSION > 8
        WINDOW(this)->GetString(0x138c, &text);
#else
        Window()->GetString(0x138c, &text);
#endif
        GAME_CALL FUN_0044b3b0(&session, text);
#if VERSION > 8
        WINDOW(this)->SetString(0x138c, g_006544d4);
#else
        Window()->SetString(0x138c, g_006544d4);
#endif
#if VERSION > 8
        WINDOW(this)->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#endif
#if VERSION > 8
        WINDOW(this)->v10(0xf, 0x138d, 1, 1);
#else
        Window()->v10(0xf, 0x138d, 1, 1);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x2329, 0x34, 1, 0);
#else
        Window()->Send(0x2329, 0x34, 1, 0);
#endif
        break;
    }
    case 0x2328: {
#if VERSION > 8
        int sel = WINDOW(this)->Send(0x238c, 0x22, 0, 0);
#else
        int sel = Window()->Send(0x238c, 0x22, 0, 0);
#endif
        if (sel != -1) {
            CYString name;
#if VERSION > 8
            WINDOW(this)->Send(0x238c, 0x5f, sel, &name);
#else
            Window()->Send(0x238c, 0x5f, sel, &name);
#endif
            g_006562f0.FUN_v107_004ab400(name);
            result = 1;
        }
        break;
    }
    case 0x232a: {
        CYString name;
#if VERSION > 8
        WINDOW(this)->GetString(0x232e, &name);
#else
        Window()->GetString(0x232e, &name);
#endif
        g_006562f0.FUN_v107_004ab270(name);
        result = 1;
        break;
    }
    case 0x232b: {
#if VERSION > 8
        int sel = WINDOW(this)->Send(0x238c, 0x22, 0, 0);
#else
        int sel = Window()->Send(0x238c, 0x22, 0, 0);
#endif
        if (sel != -1) {
            CYString name;
#if VERSION > 8
            WINDOW(this)->Send(0x238c, 0x5f, sel, &name);
#else
            Window()->Send(0x238c, 0x5f, sel, &name);
#endif
            g_006562f0.FUN_v107_004ab550(name);
            FUN_v107_00489b40();
        }
        break;
    }
    case 0x2329:
        result = 1;
        break;
    case 0x138c:
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 0, 0);
#else
        Window()->Send(0x138e, 0xa, 0, 0);
#endif
        break;
    }
    return result;
}
#else
int FreestyleIO_Controller::V3(int id)
{
    int result = 0;
    Handle_00417640 session(FUN_004a42a0()->SESSION);
    char buf[260];
    switch (id) {
    case 0x138e:
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 1, 0);
#else
        Window()->Send(0x138e, 0xa, 1, 0);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x138c, 0xe, 0x100, buf);
#else
        Window()->Send(0x138c, 0xe, 0x100, buf);
#endif
        GAME_CALL FUN_0044b3b0(&session, buf);
#if VERSION > 8
        WINDOW(this)->SetString(0x138c, g_006544d4);
#else
        Window()->SetString(0x138c, g_006544d4);
#endif
#if VERSION > 8
        WINDOW(this)->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
        Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#endif
#if VERSION > 8
        WINDOW(this)->v10(0xf, 0x138d, 1, 1);
#else
        Window()->v10(0xf, 0x138d, 1, 1);
#endif
#if VERSION > 8
        WINDOW(this)->Send(0x2329, 0x34, 1, 0);
#else
        Window()->Send(0x2329, 0x34, 1, 0);
#endif
        break;
    case 0x2328: {
#if VERSION > 8
        int sel = WINDOW(this)->Send(0x238c, 0x22, 0, 0);
#else
        int sel = Window()->Send(0x238c, 0x22, 0, 0);
#endif
        if (sel != -1) {
#if VERSION > 8
            WINDOW(this)->Send(0x238c, 0x35, sel, buf);
#else
            Window()->Send(0x238c, 0x35, sel, buf);
#endif
            g_006562f0.FUN_v107_004ab400(buf);
            result = 1;
        }
        break;
    }
    case 0x232a:
#if VERSION > 8
        WINDOW(this)->Send(0x232e, 0xe, 0x104, buf);
#else
        Window()->Send(0x232e, 0xe, 0x104, buf);
#endif
        g_006562f0.FUN_v107_004ab270(buf);
        result = 1;
        break;
    case 0x232b: {
#if VERSION > 8
        int sel = WINDOW(this)->Send(0x238c, 0x22, 0, 0);
#else
        int sel = Window()->Send(0x238c, 0x22, 0, 0);
#endif
        if (sel != -1) {
#if VERSION > 8
            WINDOW(this)->Send(0x238c, 0x35, sel, buf);
#else
            Window()->Send(0x238c, 0x35, sel, buf);
#endif
            g_006562f0.FUN_v107_004ab550(buf);
            FUN_v107_00489b40();
        }
        break;
    }
    case 0x2329:
        result = 1;
        break;
    case 0x138c:
#if VERSION > 8
        WINDOW(this)->Send(0x138e, 0xa, 0, 0);
#else
        Window()->Send(0x138e, 0xa, 0, 0);
#endif
        break;
    }
    return result;
}
#endif

// FUNCTION v107 0x0048a1f0
int FUN_v107_0048a1f0(Menu_v107_00489830 *w, FreestyleIO_Controller *c, int tag)
{
    w->m_04->v44(0);
    c->V1();
    int result = 0;
    while (result != 1) {
        if (FUN_004a42a0()->m_10c) {
            char stop = 0;
            char changed = 0;
            FUN_00456c20(&stop, &changed);
            if (changed) {
#if VERSION > 8
                WINDOW(c)->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
                c->Window()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#endif
#if VERSION > 8
                WINDOW(c)->v10(0xf, 0x138d, 1, 1);
#else
                c->Window()->v10(0xf, 0x138d, 1, 1);
#endif
            }
            if (stop)
                return 0x33375041;
        }
        int id = w->v28();
        result = c->V3(id);
    }
    return tag;
}

// FUNCTION v107 0x0048a2a0
int FUN_v107_0048a2a0(int tag)
{
    DialogViewManager *mgr = FUN_0047d5d0();
    Menu_v107_00489830 *w = mgr->vf_00(0x3032584d, 1);
    FreestyleIO_Controller *c = new FreestyleIO_Controller(w, false);
    int r = FUN_v107_0048a1f0(w, c, tag);
    mgr->vf_04(w);
    return r;
}

// FUNCTION v107 0x0048a330
int FUN_v107_0048a330(int tag)
{
    DialogViewManager *mgr = FUN_0047d5d0();
    Menu_v107_00489830 *w = mgr->vf_00(0x3132584d, 1);
    FreestyleIO_Controller *c = new FreestyleIO_Controller(w, true);
    int r = FUN_v107_0048a1f0(w, c, tag);
    mgr->vf_04(w);
    return r;
}
#endif
