// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj058 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
#include "common/version.h"

#include <iostream>
#include "common/angle.h"

class DialogView {
public:
    virtual ~DialogView();
    int FUN_0047d2d0(int id, int type, int a, int b);
#if VERSION > 7
    int FUN_v26_0047f300(int id, const char *text);
#endif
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
    unsigned FUN_0047ddc0();
};

extern char g_006fab03;
extern int gEZY_00655d98;
extern int gH_00655d7c;
extern int g_0064db28;
extern int g_0064db2c;
extern int g_0064db30;

#if VERSION > 7
extern int g_v1512_006cce00;              // a third mode of the screen
#endif
// FUNCTION 0x00441820
int FUN_00441820()
{
    SimpleMenu menu(0x35645041);
    menu.FUN_0047d2d0(5000, 0x3c, 0, 0);
    menu.FUN_0047d2d0(5001, 0x3c, 0, 0);
    menu.FUN_0047d2d0(5010, 0x3c, 1, 0);
    if (g_006fab03)
        menu.FUN_0047d2d0(5003, 0xb, 1, 0);
    else
        menu.FUN_0047d2d0(5004, 0xb, 1, 0);
    switch (gEZY_00655d98) {
    case 1:
        menu.FUN_0047d2d0(700, 0xa, 1, 0);
        menu.FUN_0047d2d0(701, 0xa, 1, 0);
        menu.FUN_0047d2d0(703, 0xa, 1, 0);
        menu.FUN_0047d2d0(702, 0xa, 1, 0);
        break;
    case 0:
        menu.FUN_0047d2d0(700, 0xb, 1, 0);
        gH_00655d7c = 0;
        break;
    case 2:
        menu.FUN_0047d2d0(701, 0xb, 1, 0);
        gH_00655d7c = 6000;
        break;
    case 3:
        menu.FUN_0047d2d0(703, 0xb, 1, 0);
        gH_00655d7c = 12000;
        break;
    case 4:
        menu.FUN_0047d2d0(702, 0xb, 1, 0);
        gH_00655d7c = 24000;
        break;
    }
    if (g_0064db30 == g_0064db2c)
        menu.FUN_0047d2d0(5006, 0xb, 1, 0);
    else
        menu.FUN_0047d2d0(5005, 0xb, 1, 0);
#if VERSION > 7
    menu.FUN_v26_0047f300(0x13a6, "SCREEN RESOLUTION");
    int result = 0;
#else
    int result = 0;
#endif
    while (result == 0) {
        switch (menu.FUN_0047ddc0()) {
        case 700:
            gEZY_00655d98 = 0;
            gH_00655d7c = 0;
            break;
        case 701:
            gEZY_00655d98 = 2;
            gH_00655d7c = 6000;
            break;
        case 703:
            gEZY_00655d98 = 3;
            gH_00655d7c = 12000;
            break;
        case 702:
            gEZY_00655d98 = 4;
            gH_00655d7c = 24000;
            break;
        case 5003:
            g_006fab03 = 1;
            break;
        case 5006:
            g_0064db30 = g_0064db2c;
            break;
        case 5005:
            g_0064db30 = g_0064db28;
            break;
        case 5004:
            g_006fab03 = 0;
            break;
        case 0x10:
            result = 0x37335041;
            break;
        case 5010:
#if VERSION > 7
            result = 0x39325041;
            break;
        case 5030:
            result = VERSION > 8 ? 0x61645041 : 0x39645041;
            break;
#else
            result = 0x39325041;
            break;
#endif
        }
    }
    return result;
}

