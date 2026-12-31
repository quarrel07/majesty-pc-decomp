// The dialogs of the game's own front end (1.5.2.28-gog): drawn through Direct3D when the game is, and the object that makes them, which also
// keeps the menu that is asked for from outside.
#include "common/version.h"
#if VERSION > 8
#include <windows.h>
#include "common/through.h"

// AT v1522 0x00454920 ??1GE_CYDialogManager@@UAE@XZ
// AT v1522 0x00454b60 ??_GDialogs_v1522_00454af0@@UAEPAXI@Z
// AT v1522 0x00454c40 ??_GMenus_00454ac0@@UAEPAXI@Z
// AT v1522 0x00753624 ??_7Dialogs_v1522_00454af0@@6B@
// AT v1522 0x007536cc ??_7Menus_00454ac0@@6B@
// AT v1522 0x004f2f30 ?FUN_v26_004a6e50@@YAPAUGame_00454ac0@@XZ
class Class_004da910;
class Class_004d4f40;

class Item_004b9af0;
class Obj_004be430;
class Object_004bae80;
struct Rect_004bae80;
class Win_004bb100;
class CYDialogManager {
public:
    CYDialogManager(int a, Class_004da910 *s);
    virtual ~CYDialogManager();
    virtual void FUN_004b9f50();
    virtual void V08();
#if BUILD_OF_9 == 1
#else
    virtual bool V0c(int a, int *out);
#endif
    virtual void v3(Obj_004be430 *);
    virtual void FUN_004ba930(Item_004b9af0 *);
    virtual int FUN_004ba0b0(Item_004b9af0 *);
    virtual int FUN_004b9e20(unsigned key);
    virtual void FUN_004b9da0(int a, unsigned b, int c, unsigned d);
    virtual void FUN_004b9bd0(int key, int val);
    virtual void FUN_004b9de0(unsigned a, int c);
    virtual int FUN_004b9f30();
    virtual void FUN_004b9f40(int);
    virtual Item_004b9af0 *FUN_004ba150(int);
    virtual void FUN_004ba6c0();
    virtual void FUN_004ba6f0();
    virtual bool FUN_004bae80(Object_004bae80 *o, Rect_004bae80 *r);
    virtual bool FUN_004baf00(Object_004bae80 *o, int *r);
    virtual void FUN_004bb080(int **pp);
    virtual void *FUN_004bb0a0(const char *src, unsigned n);
    virtual int FUN_004bac00(int x);
    virtual void FUN_004bb100(Win_004bb100 *w);
    virtual Win_004bb100 *FUN_004bb1e0();
    virtual int FUN_004bb1f0();
    virtual void FUN_004bb200(int);
    virtual int FUN_004bb210();
    virtual void FUN_004bb220(int);
    virtual int FUN_004bb230();
    virtual void FUN_004bb240(int);
    virtual int FUN_004bb280();
    virtual void FUN_004bb290(int);
    virtual unsigned FUN_004bb310(int a, int b, int c);
    virtual int FUN_004bb350(int a);
    virtual void FUN_004bb370(int a);
    virtual int FUN_004bb2e0(int a);
    virtual int V34();
    virtual void FUN_004bb2f0(int v);
    virtual int FUN_004bb300();
    virtual void V37(void *item, int color);
    virtual void V38_v1522();
    virtual void V39_v1522();
    char m_04[0x20 - 4];
    Class_004da910 *m_20;
    unsigned m_24;
    char m_28[0x64 - 0x28];
};

class GE_CYDialogManager : public CYDialogManager {
public:
    GE_CYDialogManager(int a, Class_004da910 *s);
    int V34();
    void V08();
    void V37(void *item, int color);
};


// What the dialogs of a game are drawn with (src/engine/GE_Interface.cpp).
class Class_00533080 {
public:
    Class_00533080();
    virtual ~Class_00533080();
    virtual void FUN_v1522_005ec3e0();
    virtual void FUN_v1522_005ec300(Class_004d4f40 *a);
    virtual void SetColors_v1522(void *p, int idx);
    virtual void FUN_v1522_005ec450();
    virtual CYDialogManager *NewManager();
};

class Dialogs_v1522_00454af0 : public GE_CYDialogManager {
public:
    Dialogs_v1522_00454af0(int a, Class_004da910 *s);
    virtual ~Dialogs_v1522_00454af0();
    void V08();
#if BUILD_OF_9 == 1
#else
    bool V0c(int a, int *out);
#endif
};

class Menus_00454ac0 : public Class_00533080 {
public:
    Menus_00454ac0();
    virtual ~Menus_00454ac0();
    virtual CYDialogManager *NewManager();
#if BUILD_OF_9 == 1
};
#else
    bool FUN_v1522_00454a70();
    unsigned FUN_v1522_00454a80();
    void FUN_v1522_00454a90(unsigned id);
    unsigned FUN_v1522_00454aa0();
    void FUN_v1522_00454ab0();
    unsigned m_04;
};
#endif
Menus_00454ac0 *FUN_v1522_00454ac0();

// The game's data (LIKELY GS_GlobalData, whose table has New_v1522).
struct Game_00454ac0 {
    Menus_00454ac0 *FUN_v1522_004f0170();
    char m_00[0x1c];
    Menus_00454ac0 *m_1c;
};
Game_00454ac0 *__cdecl FUN_v26_004a6e50();
extern "C" CYDialogManager *FUN_004b9b50(void);
extern Class_004da910 *gG_00698d8c;
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
void FUN_v1522_00525bb0();
#if BUILD_OF_9 == 2
void FUN_v1522_00525cc0();       // lets the network library work
#endif
bool FUN_v1522_0050ccc0();
void FUN_v1522_0050c9f0(Class_004da910 *s);
void FUN_v1522_0050c060();
void FUN_v1522_0050c170();

class Class_Window;
class DialogController {
public:
    Class_Window *Window();
    char m_00[0x24];
    Class_Window *m_24;
};

// (The compiler puts a function that calls another one of this file behind it: the constructor behind the destructor of its base, V0c behind
// the function of the menus that it asks. The order of the text is LIKELY this one.)
// FUNCTION v1522 0x00454af0
Dialogs_v1522_00454af0::Dialogs_v1522_00454af0(int a, Class_004da910 *s) : GE_CYDialogManager(a, s)
{
}

// FUNCTION v1522 0x00454970
Dialogs_v1522_00454af0::~Dialogs_v1522_00454af0()
{
}

// FUNCTION v1522 0x00454bc0
void Dialogs_v1522_00454af0::V08()
{
    if (0) ((DialogController *)0)->Window();      // FITTED: gives the copy at 00454ae0
    GE_CYDialogManager::V08();
#if BUILD_OF_9 == 1
#elif BUILD_OF_9 == 2
    FUN_v1522_00525cc0();
#else
    FUN_v1522_00525bb0();
#endif
    if (g_v1522_007e095b) {
        FUN_v1522_0050ccc0();
        FUN_v1522_0050c9f0(m_20);
        FUN_v1522_0050c060();
        FUN_v1522_0050c170();
    }
}

#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00454c00
bool Dialogs_v1522_00454af0::V0c(int a, int *out)
{
    Menus_00454ac0 *m = FUN_v26_004a6e50()->FUN_v1522_004f0170();
    bool asked = false;
    if (m) {
        asked = m->FUN_v1522_00454a70();
        if (asked && out)
            *out = 0;
    }
    return asked;
}
#endif

// FUNCTION v1522 0x004549c0
Menus_00454ac0::Menus_00454ac0()
{
#if BUILD_OF_9 == 1
#else
    m_04 = 0;
#endif
}

// FUNCTION v1522 0x00454ca0
CYDialogManager *Menus_00454ac0::NewManager()
{
    unsigned flags = FUN_004b9b50()->m_24;
    return new Dialogs_v1522_00454af0(flags, gG_00698d8c);
}

// FUNCTION v1522 0x00454a20
Menus_00454ac0::~Menus_00454ac0()
{
}

#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00454a70
bool Menus_00454ac0::FUN_v1522_00454a70()
{
    return m_04 != 0;
}

// FUNCTION v1522 0x00454a80
unsigned Menus_00454ac0::FUN_v1522_00454a80()
{
    return m_04;
}

// FUNCTION v1522 0x00454a90
void Menus_00454ac0::FUN_v1522_00454a90(unsigned id)
{
    m_04 = id;
}

// FUNCTION v1522 0x00454aa0
unsigned Menus_00454ac0::FUN_v1522_00454aa0()
{
    unsigned id = m_04;
    m_04 = 0;
    return id;
}

// FUNCTION v1522 0x00454ab0
void Menus_00454ac0::FUN_v1522_00454ab0()
{
    m_04 = '92PA';
}

// FUNCTION v1522 0x00454ac0
Menus_00454ac0 *FUN_v1522_00454ac0()
{
    return FUN_v26_004a6e50()->FUN_v1522_004f0170();
}
#endif

#if VERSION > 8
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00454ad0 {
    int f();
    char pad0[0x20];
    int m;
};
// FUNCTION v1522 0x00454ad0
int Small_v1522_00454ad0::f()
{
    return m;
}

// The window of a controller (src/game/ui/MainFrameController.cpp asks for it): the first of the equal copies stands here, or in one of two other objects (which one: a choice).
inline Class_Window *DialogController::Window()
{
    return m_24;
}
#endif
#endif

#if VERSION > 8
class GameViewMasterList { public: void FUN_00566540(int a, int b); };
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00454d10 {
    void f(int a, int b);
    char pad00[0xc];
    GameViewMasterList *m_0c;
};

// FUNCTION v1522 0x00454d10
void Small_v1522_00454d10::f(int a, int b)
{
    Through((class Class_Stream_004c0dc0 *)0);      // (no code; FITTED: the function stands behind the others)
    m_0c->FUN_00566540(a, b);
}
#endif
