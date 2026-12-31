// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// Object obj089 of the link (config/1.0.0.4/sources.tsv): GraveyardController.
// AT 0x00471df0 ??0StatsWindowController@@QAE@HH@Z
// AT 0x004725d0 ?V3@StatsWindowController@@UAEHH@Z
// AT 0x004724c0 ?V1@StatsWindowController@@UAEXXZ
// AT 0x005e87cd _sprintf

// AT 0x00471e30 ??1StatsWindowController@@UAE@XZ
#include <iostream>
#include "common/angle.h"
#include <stdio.h>
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#if VERSION > 8
#include "common/through.h"
#endif

class RWCString;


class Class_Window {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void V5();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual void SetText(int id, int type, int a, const char *s);
};

// The size of one dead hero's entry.
#if VERSION >= V1_0_0_26
#define GRAVE_SIZE 20
#else
#define GRAVE_SIZE 12
#endif
struct Rec_00481be0 {
    int m_00;
    char *m_04;
    char *m_08;
#if VERSION > 8
    char *m_v1522_0c;
    char *m_v1522_10;
#endif
};

class Class_00480900 {
public:
    Rec_00481be0 *FUN_00481be0(int key);
};

class Class_Frame {
public:
    Class_00480900 *FUN_00480900();
};

class GSUnit {
public:
    int FUN_00541860(int a, int b);
};

class Class_Game {
public:
    char m_pad[VERSION > 8 ? 0x7c : 0x6c];
    unsigned m_6c;
    int m_70;
};

class Class_00415740 {
public:
    int FUN_00416620(int id, Class_Game *g, int a, int b);
    CYText FUN_00416790(int id);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

Class_00415740 *FUN_00415740();

// The base of the dialog controllers (other object files); only what is used here.
class DialogController {
public:
    virtual ~DialogController();
    virtual void V1();
    virtual char V2(int a, int b, int c);
    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
};

class StatsWindowController : public DialogController {
public:
    StatsWindowController(int a, int b);
    virtual ~StatsWindowController();
#if VERSION > 7
    int Open_v1512_0047c5c0(int id, void *g);
#endif
    virtual void V1();

    virtual int V3(int a);
    virtual int V4(int);
    virtual int V5(void *);
#if VERSION > 7
    virtual int v1512_18(int a, int b);
#endif
    virtual void Slot6(int a, int b, int c, int d);
    virtual void Slot7(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    virtual void FUN_00472420();
#endif
    virtual void Slot8();
    Class_Game *FUN_00477450();
    char m_pad[VERSION > 8 ? 0x20 : 0x14 - 4];
    Class_Window *m_14;
    Class_Frame *m_18;
    char m_pad2[0x20 - 0x1c];
#if VERSION > 7
    int m_v1512_20;
#endif
};


class GraveyardController : public StatsWindowController {
public:
    GraveyardController(int a, int b);
    virtual void V1();
    virtual int V3(int a);
    GSUnit *m_20;
};

// FUNCTION 0x00464210
GraveyardController::GraveyardController(int a, int b)
    : StatsWindowController(a, b)
{
    m_20 = (GSUnit *)b;
}

#if VERSION > 8
// FUNCTION 0x00464360
int GraveyardController::V3(int a)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
    switch (a) {
    case 0x1f44:
        m_14->V5();
#if VERSION > 7
        return Open_v1512_0047c5c0(0x36315041, 0);
#else
        FUN_00415740()->FUN_00416620(0x36315041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0x1f5d:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x35395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(), 0, 0);
        return 1;
#endif
    }
    return StatsWindowController::V3(a);
}
#endif

// FUNCTION 0x00464270
void GraveyardController::V1()
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
#if VERSION < V1_0_0_26
    char buf[256];
#endif
    Slot8();
    int count = 0;
#if VERSION >= V1_0_0_26
    Class_00415740 *app = FUN_00415740();
    CYString buf;
    int mine = app->m_24;
#else
    int mine = FUN_00415740()->m_24;
#endif
    if (mine == FUN_00477450()->m_70) {
        m_14->SetText(0x1f44, 10, 0, 0);
        Class_00480900 *o = m_18->FUN_00480900();
        int k = m_20->FUN_00541860(0x8425041, -1);
        if (k != -1) {
            Rec_00481be0 *r = o->FUN_00481be0(k);
#if VERSION > 8
            count = (r->m_v1522_10 - r->m_v1522_0c) / GRAVE_SIZE;
#else
            if (r->m_04 != 0)
                count = (r->m_08 - r->m_04) / GRAVE_SIZE;
#endif
        }
#if VERSION >= V1_0_0_26
        FUN_v26_004d3ae0(&buf, &FUN_00415740()->FUN_00416790(TEXT_ID(0xb8)), count);
#else
        sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0xb8)), count);
#endif
    } else {
        m_14->SetText(0x1f44, 10, 1, 0);
#if VERSION < V1_0_0_26
        sprintf(buf, "");
#endif
    }
#if VERSION >= V1_0_0_26
    m_14->SetString(0x1f4e, buf);
#else
    m_14->SetText(0x1f4e, 0xf, 0, buf);
#endif
    StatsWindowController::V1();
}

#if VERSION <= 8
// FUNCTION 0x00464360
int GraveyardController::V3(int a)
{
    switch (a) {
    case 0x1f44:
        m_14->V5();
#if VERSION > 7
        return Open_v1512_0047c5c0(0x36315041, 0);
#else
        FUN_00415740()->FUN_00416620(0x36315041, FUN_00477450(), 0, 0);
        return 1;
#endif
    case 0x1f5d:
#if VERSION > 7
        return Open_v1512_0047c5c0(0x35395041, 0);
#else
        FUN_00415740()->FUN_00416620(0x35395041, FUN_00477450(), 0, 0);
        return 1;
#endif
    }
    return StatsWindowController::V3(a);
}
#endif
