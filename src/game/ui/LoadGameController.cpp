// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj130 of the link (config/1.0.0.4/sources.tsv): LoadGameController.
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x0047b440 ??0SaveGameController@@QAE@PAVClass_Window@@H@Z
// AT 0x0047c280 ?Slot1@SaveGameController@@UAEXXZ
// AT 0x0047c3d0 ?Slot3@SaveGameController@@UAEHH@Z

#include <iostream>
#include "common/angle.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include <list>
#endif

class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    char *m_00;
};

class Class_ControlList {
public:
    int m_04;
};

class Class_Window {
public:
    virtual void vf_00();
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
    virtual void v26_0b_9();
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void v26_0b_12();
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual int vf_2c(int id, int type, int a, void *p);
};

class Class_00415740 {
public:
#if VERSION >= V1_0_0_26
    void FUN_00415b40(const CYString &name, int a);
#else
    void FUN_00415b40(CYString name, int a);
#endif
};
Class_00415740 *FUN_00415740();

class Class_00485fd0 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
#if VERSION >= V1_0_0_26
#if VERSION > 8
    virtual void v26_0b_0();
#else
    virtual void v26_0b_0();
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int vf_2c();
};
Class_00485fd0 *__cdecl FUN_00485fd0();

#if VERSION > 8
// (FITTED: the getter has no free place under its own name; this one, of 016, has the same bytes)
struct Pair_0043f3e0 {
    int m_00, m_04;
    int Second() const { return m_04; }
};
#endif
struct Class_006fa87c {
    int m_00;
    int m_04;
#if VERSION > 7
#if VERSION > 8
    int FUN_00424840() { return m_04; }
#else
    int FUN_00424840();
#endif
#endif
};
extern Class_006fa87c *gE_006fa87c;
extern char g_00655b20[];
extern char gAM_00655a1c[];
extern char g_0064234c[];
extern int g_00655810;
#if VERSION > 7
void __cdecl FUN_00493030(int a, int b, int c, CYString text, int d);
#else
void __cdecl FUN_00493030(int a, int b, int c, const char *fmt, int d);
#endif
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);

// The base of every window controller (class map: DialogController).
class DialogController {
public:
    DialogController(Class_Window *w, int b);
    virtual ~DialogController();
    virtual void Slot1();
    virtual char V2(int id, int a, int s);
    virtual int Slot3(int id);
    virtual int Zero(int);
    virtual void Slot5();
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void V6(int a, int b, int c, int d);
    virtual void Nothing(int a, int b, int c, int d);
    virtual void Slot8();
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

class SaveGameController : public DialogController {
public:
    SaveGameController(Class_Window *w, int b);
    virtual ~SaveGameController();
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
};

class LoadGameController : public SaveGameController {
public:
    LoadGameController(Class_Window *w, int b);
#if VERSION > 8
    virtual ~LoadGameController() {}
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
};

#if VERSION <= 8
// FUNCTION 0x004787f0
LoadGameController::LoadGameController(Class_Window *w, int b)
    : SaveGameController(w, b)
{
    g_00655810 = 0x2328;
    m_14->vf_2c(0x238c, 0x34, 1, 0);
}
#endif

#if VERSION > 8
// Called by nothing.
extern int g_00655810;
// FUNCTION v1522 0x0046a0e0
void FUN_v1522_0046a0e0(int a)
{
    g_00655810 = a;
}
#endif

// FUNCTION 0x00478860
void LoadGameController::Slot1()
{
    SaveGameController::Slot1();
}

#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
extern CYString g_v26_0067ee68;
// FUNCTION v1522 0x0046a100
void __cdecl FUN_v1522_0046a100(const CYString &name)
{
    g_v26_0067ee68.Assign_v1522(name);
}
#endif

#if VERSION > 8
// FUNCTION 0x004787f0
LoadGameController::LoadGameController(Class_Window *w, int b)
    : SaveGameController(w, b)
{
    g_00655810 = 0x2328;
    m_14->vf_2c(0x238c, 0x34, 1, 0);
}
#endif

#if VERSION >= V1_0_0_26
extern CYString g_v26_0067ee68;    // the last saved game's name
// AT v26 0x00416220 ?FUN_00415b40@Class_00415740@@QAEXABVCYString@@H@Z
// AT v26 0x0067e230 ??_C@_00A@?$AA@
// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
#endif

#if VERSION > 8
// The game asks first for the mods a game was saved with, and for its quest.
struct Guid_v1522 {
    int v[4];
};
struct ModKey {                         // a mod or a set of data a game was saved with
    Guid_v1522 m_00;
    CYString m_10;
};
typedef std::list<ModKey> Mods_v1522;
// (FITTED: the first copy with these bytes, 0044e4d0, has that name; whose copy it was is NOT KNOWN)
#define QuestId_v1522 Fixed_004c8a99
struct QuestId_v1522 {
    QuestId_v1522(const QuestId_v1522 &o) : m_00(o.m_00) {}
    int m_00;
};
class Quests_004b6a80 {
public:
    class Class_v1522_005393a0 *FUN_v1522_00517f60(QuestId_v1522 id);
};
Quests_004b6a80 *__cdecl FUN_004b6a80();
struct Time_v1522 {                     // a SYSTEMTIME (FITTED: its form is not known; with an array of shorts the function has its security cookie)
    unsigned short m_00[8];
};
// What a saved game says about itself.
class Class_SaveRec {
public:
    Class_SaveRec();
    ~Class_SaveRec();
    Mods_v1522 *FUN_v1522_004511a0();
    char m_00[0x24];
    Time_v1522 m_24;
    char m_34[0x30];
    QuestId_v1522 m_64;
    char m_68[0x40];
};
class GS_MapIOManager {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
#if BUILD_OF_9 == 1
    virtual void vf_30(); virtual void vf_34();
#else
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
#endif
    virtual int vf_3c(const CYString &path, Class_SaveRec *rec);
};
GS_MapIOManager *__cdecl FUN_00430c30();
bool __cdecl FUN_v1522_00539150(Mods_v1522 *mods, Mods_v1522 *missing);
void __cdecl FUN_v1522_004924a0(Mods_v1522 *missing);
void __cdecl FUN_v1522_004923d0(Class_SaveRec *saved);
#endif

// FUNCTION 0x00478870
int LoadGameController::Slot3(int id)
{
    int r = 0;
    if (id != 0x2328)
        r = SaveGameController::Slot3(id);
    else {
        int sel = m_14->vf_2c(0x238c, 0x22, 0, 0);
        if (sel != -1) {
#if VERSION >= V1_0_0_26
        CYString name;
        m_14->vf_2c(0x238c, 0x5f, sel, (char *)&name);
#if VERSION > 8
        Class_SaveRec saved;
        if (FUN_00430c30()->vf_3c(name, &saved) == 0) {
            Mods_v1522 missing;
            if (!FUN_v1522_00539150(saved.FUN_v1522_004511a0(), &missing))
                FUN_v1522_004924a0(&missing);
            else if (!FUN_004b6a80()->FUN_v1522_00517f60(saved.m_64))
                FUN_v1522_004923d0(&saved);
            else {
                {
                    CYString copy(&name);
                    g_v26_0067ee68 = copy;
                }
                FUN_00415740()->FUN_00415b40(name, 0);
                r = 1;
                FUN_00493030(((const Pair_0043f3e0 *)gE_006fa87c)->Second(), 2, FUN_00485fd0()->vf_2c(), "", 0);
            }
        }
#else
        {
            CYString copy(&name);
            g_v26_0067ee68 = copy;
        }
        FUN_00415740()->FUN_00415b40(name, 0);
#endif
#else
        char buf[260];
        m_14->vf_2c(0x238c, 0x35, sel, buf);
        FUN_004d2ab0(g_00655b20, buf, 0x104);
        FUN_004d4040(buf, gAM_00655a1c, 1);
        FUN_004d3f50(buf, g_0064234c, 1);
        FUN_00415740()->FUN_00415b40(CYString(buf), 0);
#endif
#if VERSION <= 8
        r = 1;
#if VERSION > 7
        FUN_00493030(gE_006fa87c->FUN_00424840(), 2, FUN_00485fd0()->vf_2c(), "", 0);
#else
        Class_00485fd0 *o = FUN_00485fd0();
        int h = gE_006fa87c->m_04;
        FUN_00493030(h, 2, o->vf_2c(), "", 0);
#endif
#endif
        }
    }
    return r;
}
