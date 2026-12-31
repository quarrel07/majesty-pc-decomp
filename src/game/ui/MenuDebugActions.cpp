// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj057 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x00423930 ??0Point2@@QAE@HH@Z
#include "common/version.h"
#include "cglib/CYString.h"

#include <iostream>
#include "common/angle.h"

#if !EXPANSION      // the expansion versions have only the headers of this file left
extern "C" int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);

struct Point2 {
    Point2(const Point2 &o) throw();
    Point2(int a, int b);
    int x, y;
};

class DialogView {
public:
    virtual ~DialogView();
    int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION >= V1_0_0_26
    int FUN_v26_0047f1d0(int id, int at, const char *text);
#endif
    void FUN_0047d360(int a, int b, bool c, bool d);
    void *m_04;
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
};

// A spell or effect description: its four-letter tag and its name.
struct Entry_0053bc80 {
    int FUN_0042d5c0();
    int m_00;
    unsigned m_04;
    int m_08;
#if VERSION >= V1_0_0_26
    CYTextPtr m_0c;
#else
    const char *m_0c;
#endif
};

class List_0053bc80 {
public:
    Entry_0053bc80 *FUN_0053bc80(int n);
};

class Level_00540ca0;
class Unit_004414a0 {
public:
    char m_00[0x84];
    Level_00540ca0 *m_84;
};

// The list of the selected units: v7 gives the one after the given one.
class Handler_00539060 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual Unit_004414a0 *v7(Unit_004414a0 *after);
    Unit_004414a0 *FUN_00538cf0(int id);
};

class Level_00540ca0 {
public:
    Handler_00539060 *FUN_00540ca0();
};

struct Game_006fa87c {
    int m_00;
    Level_00540ca0 *m_04;
};

struct Picked_00415740 {
    char m_00[0x60];
    int m_60;
};

class Class_00415740 {
public:
    int PickedId() const { return m_3c ? m_3c->m_60 : 0; }
    char m_00[0x3c];
#if VERSION >= V1_0_0_26
    char v26_3c[8];
#endif
    Picked_00415740 *m_3c;
};

extern List_0053bc80 *gG_006fa8a8;
extern Game_006fa87c *gE_006fa87c;
int gD_00654cd0;
Class_00415740 *FUN_00415740();
char *FUN_004dc960(unsigned tag, char *out);
bool FUN_004c4fc0();
bool FUN_004c5020();
void FUN_00571910(Level_00540ca0 *l, Unit_004414a0 *u, int a, int type, Unit_004414a0 *from, Point2 p, int b, int c);

// FUNCTION 0x004414a0
void FUN_004414a0()
{
    if (gG_006fa8a8->FUN_0053bc80(0) == 0)
        return;
    SimpleMenu menu(0x36355041);
    Entry_0053bc80 *e;
    for (int i = 0; (e = gG_006fa8a8->FUN_0053bc80(i)) != 0; i++) {
        char tag[256];
        char line[256];
        FUN_004dc960(e->m_04, tag);
        if (e->m_0c)
#if VERSION >= V1_0_0_26
            FUN_005e87cd(line, "%s (%s)", tag, e->m_0c->data());
#else
            FUN_005e87cd(line, "%s (%s)", tag, e->m_0c);
#endif
        else
            FUN_005e87cd(line, "%s", tag);
#if VERSION >= V1_0_0_26
        menu.FUN_v26_0047f1d0(4, -1, line);
#else
        menu.FUN_0047d2d0(4, 0x26, -1, (int)line);
#endif
    }
    menu.FUN_0047d2d0(4, 0x1b, gD_00654cd0, 0);
    menu.FUN_0047d2d0(4, 0x21, gD_00654cd0, 1);
    menu.FUN_0047d360(5, 4, true, false);
    int choice = menu.FUN_0047ddc0();
    if (choice == 9000) {
        gD_00654cd0 = menu.FUN_0047d2d0(4, 0x22, 0, 0);
        gG_006fa8a8->FUN_0053bc80(gD_00654cd0);
    } else if (choice == 6) {
        gD_00654cd0 = menu.FUN_0047d2d0(4, 0x22, 0, 0);
        Entry_0053bc80 *effect = gG_006fa8a8->FUN_0053bc80(gD_00654cd0);
        Handler_00539060 *list = gE_006fa87c->m_04->FUN_00540ca0();
        if (FUN_004c4fc0()) {
            for (Unit_004414a0 *u = list->v7(0); u; u = list->v7(u))
                FUN_00571910(u->m_84, u, 0, effect->FUN_0042d5c0(), 0, Point2(0, 0), 0, 0);
        } else if (FUN_004c5020()) {
            Unit_004414a0 *u = list->v7(0);
            if (u) {
                int id = FUN_00415740()->PickedId();
                Unit_004414a0 *from = gE_006fa87c->m_04->FUN_00540ca0()->FUN_00538cf0(id);
                FUN_00571910(u->m_84, u, 0, effect->FUN_0042d5c0(), from, Point2(0, 0), 0, 0);
            }
        } else {
            Unit_004414a0 *u = list->v7(0);
            if (u) {
                Unit_004414a0 *from = list->v7(u);
                FUN_00571910(u->m_84, u, 0, effect->FUN_0042d5c0(), from, Point2(0, 0), 0, 0);
            }
        }
    }
}
#endif
