// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// AT 0x004774f0 ?Slot1@DialogController@@UAEXXZ
// AT 0x00477560 ??0EndGameController@@QAE@PAVClass_Window@@H@Z
// AT 0x004775b0 ??1EndGameController@@UAE@XZ
// AT 0x00477640 ?Slot1@EndGameController@@UAEXXZ
// AT 0x00477930 ?Slot3@EndGameController@@UAEHH@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00499370 ??0Class_00499370@@QAE@H@Z
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006557be _?$S1@?4??Slot1@EndGameController@@UAEXXZ@4EA
// Object obj129 of the link (config/1.0.0.4/sources.tsv).

#include <iostream>
#include "common/angle.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "cglib/CYString.h"

class Class_ControlList {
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
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual void vf_58();
    virtual void vf_5c();
    virtual void vf_60();
    virtual int vf_64(int id, int type, int a, int b);
    char m_04[0x28];
    int m_2c;
};

// The window a controller drives (m_14 of the controller): only the slots used here, by vtable offset.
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
    virtual void vf_28(int id, int type, int a, int b);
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
    virtual void SetText22(int id, int text);
    virtual void SetNumber(int id, int n, int a);
    virtual void v26_0b_13();
    virtual void v26_0b_14();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
#endif
    virtual void SetText(int id, int type, int a, const void *s);    // +0x2c
    Class_ControlList *m_04;
};

// The object at +0x18 of a controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805c0();
};

// Something built from an id (not identified yet).
#if EXPANSION
#if VERSION > 8
#define QUEST_BLOCK 0x2b8
#else
#define QUEST_BLOCK 0x268
#endif
#else
#define QUEST_BLOCK 0x178
#endif
class Class_00499370 {
public:
    Class_00499370(int id);
    ~Class_00499370();
    int FUN_00499440();
    int FUN_00499ed0();
#if EXPANSION
#if VERSION > 8
    int m_00[0x18];
#else
    char m_00[0x60];
#endif
#elif VERSION >= V1_0_0_26
    char m_00[0x3c];
#else
    char m_00[0x34];
#endif
};

int FUN_0047c680();

// The value looked up in the application's counters (not identified yet).
class Class_Counter;

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    CYText FUN_00416790(int stringId);
    Class_Counter *FUN_00416750();
    void FUN_00415cc0(int a);
    void FUN_004161b0(int a);
    void FUN_00416250();
    void FUN_00416290();
    void FUN_00416620(int key, int a, int b, int c);
    int m_00[VERSION > 8 ? 11 : 9];
    int m_24;
};

struct Class_004a42a0 {
    char m_00[0xfc];
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
#if VERSION > 8
#if BUILD_OF_9 == 2
    char m_v1512_f8[0x48];
#else
    char m_v1512_f8[0x50];
#endif
#else
    char m_v1512_f8[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
    int Get_fc() const { return m_fc; }
#if VERSION > 8
    char m_100[0x3a0];
#elif VERSION >= V1_0_0_26
    char m_100[0x380];
#else
    char m_100[0x5a0];
#endif
    int m_6a0;
};

Class_00415740 *FUN_00415740();
Class_004a42a0 *FUN_004a42a0();
int FUN_0047b320();
#if VERSION >= V1_0_0_26
int __cdecl FUN_004ac190(int kind, CYString *buf, void *stats, Class_00415740 *table, Class_Frame *level, Class_Counter *obj);
// AT v26 0x004aef10 ?FUN_004ac190@@YAHHPAVCYString@@PAXPAVClass_00415740@@PAVClass_Frame@@PAVClass_Counter@@@Z
#else
int __cdecl FUN_004ac190(int kind, char *buf, void *stats, Class_00415740 *table, Class_Frame *level, Class_Counter *obj);
#endif
int FUN_005e87cd(char *buf, const char *fmt, ...);

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

#if VERSION > 8
struct Id_v1522 {
    unsigned m_00;
};
extern Id_v1522 gCURR_v1522;
struct Class_0045e5a0 {         // (the finished name of these bytes, 0042bd30; FITTED)
    int m_00;
    operator int() const { return m_00; }
};
#define CURR_ID ((unsigned)(int)(const Class_0045e5a0 &)gCURR_v1522)
void FUN_00478490(Class_Frame *frame, Class_Window *w);
#else
void FUN_00478490(Class_Frame *frame, Class_Window *w);
#endif

// The music player.
class Class_004c7880 {
public:
    virtual void vf_00();
#if VERSION >= V1_1_0_11
    virtual void vf_04(int track, int how);
#else
    virtual void vf_04();
#endif
    virtual void vf_08();
    virtual void vf_0c();
#if VERSION >= V1_0_0_26
    virtual void vf_10(int how);
#else
    virtual void vf_10();
#endif
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual bool vf_24();
#if VERSION >= V1_1_0_11
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual int vf_40();             // the piece chosen last
#endif
};
#include "common/music.h"
Class_004c7880 *__cdecl FUN_004c7fd0();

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
    virtual void V6(int, int, int, int);
    virtual void Nothing(int a, int b, int c, int d);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

class EndSummaryController : public DialogController {
public:
    EndSummaryController(Class_Window *w, int b);
#if VERSION > 8
    virtual ~EndSummaryController() {}         // in the class: its copy and the deleting destructor follow the constructor
#else
    virtual ~EndSummaryController();
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
};

// FUNCTION 0x00478440
EndSummaryController::EndSummaryController(Class_Window *w, int b) : DialogController(w, b)
{
}

#if VERSION > 8
// INLINE 0x00478480 ??1EndSummaryController@@UAE@XZ
#else
// FUNCTION 0x00478480
EndSummaryController::~EndSummaryController()
{
}
#endif

#if VERSION >= V1_0_0_26
class Class_0049fb90 {
public:
    bool FUN_0049c210();
};
class Obj_v26_004b6a80 {
public:
    Class_0049fb90 *FUNPRW_v26_004ba2d0(int code);
#if VERSION > 8
    int FUN_v26_004bb5e0(unsigned long quest);
#endif
    int FUN_v26_004bb660(int code);
    int FUN_v26_004bb770(int code);
};
Obj_v26_004b6a80 *FUN_004b6a80();
#endif

// FUNCTION 0x00478490
void FUN_00478490(Class_Frame *frame, Class_Window *w)
{
#if VERSION > 8
    Through((Class_Stream_004c0dc0 *)0);        // FITTED: no code; the function stands among the late ones
#endif
#if VERSION >= V1_0_0_26
    int flag = 0;
#if VERSION > 8
    if (FUN_004b6a80()->FUN_v26_004bb5e0(CURR_ID) == 0) {
#else
    if (FUN_004b6a80()->FUNPRW_v26_004ba2d0('RRUC')->FUN_0049c210()) {
#endif
        Class_00499370 obj((int)FUN_004b6a80() + QUEST_BLOCK);
        int kind = obj.FUN_00499440();
        if (kind != 0x49474542 && kind != 0x41564441 && kind != 0x45505845) {
            flag = 1;
            w->SetNumber(0x1a6e, obj.FUN_00499ed0(), 0);
        }
    }
#else
    char buf[50];
    int flag = 0;
    int code = frame->FUN_004805c0();
    if (code == 0x31305246 || code == 0x32305246 || code == 0x33305246 || code == 0x34305246) {
        Class_00499370 obj(FUN_0047c680());
        int kind = obj.FUN_00499440();
        if (kind != 0x49474542 && kind != 0x41564441 && kind != 0x45505845) {
            flag = 1;
            FUN_005e87cd(buf, "%ld", obj.FUN_00499ed0());
            w->SetText(0x1a6e, 15, 0, buf);
        }
    }
#endif
    w->SetText(0x1a16, 0x3c, flag, 0);
    w->SetText(0x1a6e, 0x3c, flag, 0);
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x00478590
void EndSummaryController::Slot1()
{
    Class_00415740 *app = FUN_00415740();
#if VERSION > 8
    Class_ControlList *list = ((Class_Window *)Through((Class_Stream_004c0dc0 *)m_14))->m_04;
#else
    Class_ControlList *list = m_14->m_04;
#endif
#if VERSION > 8
    int done = FUN_004b6a80()->FUN_v26_004bb660(CURR_ID);
#else
    int done = FUN_004b6a80()->FUN_v26_004bb660('RRUC');
#endif
    list->vf_64(0x221a, 0x40, done, 1);
#if VERSION > 8
    list = ((Class_Window *)Through((Class_Stream_004c0dc0 *)m_14))->m_04;
#else
    list = m_14->m_04;
#endif
#if VERSION > 8
    int total = FUN_004b6a80()->FUN_v26_004bb770(CURR_ID);
#else
    int total = FUN_004b6a80()->FUN_v26_004bb770('RRUC');
#endif
    list->vf_64(0x221a, 0x42, 0, total);
    if (FUN_004a42a0()->Get_fc() != 0) {
#if VERSION > V1_1_0_11
        m_14->SetText22(0x1392, 0);
        Class_Window *first = m_14;
        first->m_04->vf_64(0x1392, 10, 1, 0);
        m_14->SetText22(0x138a, 0);
        Class_Window *second = m_14;
        second->m_04->vf_64(0x138a, 10, 1, 0);
#else
        Class_Window *window = m_14;
        window->SetText(0x1392, 0x3c, 0, 0);
        m_14->SetText(0x138a, 0x3c, 0, 0);
#endif
    }
    if (FUN_004a42a0()->m_6a0 != 0) {
        Class_Window *win = m_14;
        win->SetString(0x1388, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
    }
    Class_Frame *frame = m_18;
#if VERSION > 8
    FUN_00478490(frame, (Class_Window *)Through((Class_Stream_004c0dc0 *)m_14));
#else
    FUN_00478490(frame, m_14);
#endif
    Class_Counter *counter = app->FUN_00416750();
    CYString buf;
#if VERSION > 8
    char *table = (char *)counter + 0x128;
#elif EXPANSION
    char *table = (char *)counter + 0xf0;
#else
    char *table = (char *)counter + 0xdc;
#endif
    for (int i = 0; i < 0x1a; i++) {
        switch (i) {
        case 0:
        case 10:
        case 11:
        case 15:
        case 0x15:
        case 0x17:
        case 0x19:
            break;
        default:
            int id = FUN_004ac190(i, &buf, table, app, frame, counter);
            m_14->SetString(id, buf);
        }
    }
}
#else
// FUNCTION 0x00478590
void EndSummaryController::Slot1()
{
    char buf[256] = "";
    Class_00415740 *app = FUN_00415740();
    Class_ControlList *list = m_14->m_04;
    int version = FUN_0047b320();
    list->vf_64(0x221a, 0x42, 0, version);
    if (FUN_004a42a0()->m_fc != 0) {
        Class_Window *window = m_14;
        window->SetText(0x1392, 0x3c, 0, 0);
        m_14->SetText(0x138a, 0x3c, 0, 0);
    }
    if (FUN_004a42a0()->m_6a0 != 0) {
        Class_Window *win = m_14;
#if VERSION >= V1_0_0_26
        win->SetString(0x1388, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
#else
        win->SetText(0x1388, 15, 0, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
#endif
    }
    Class_Frame *frame = m_18;
    FUN_00478490(frame, m_14);
    Class_Counter *counter = app->FUN_00416750();
    char *table = (char *)counter + 0xd4;
    for (int i = 0; i < 0x1a; i++) {
        switch (i) {
        case 0:
        case 10:
        case 11:
        case 15:
        case 0x15:
        case 0x17:
        case 0x19:
            break;
        default:
            int id = FUN_004ac190(i, buf, table, app, frame, counter);
            m_14->SetText(id, 15, -1, buf);
        }
    }
}
#endif

// FUNCTION 0x004786e0
int EndSummaryController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *app = FUN_00415740();
    switch (id) {
    case 0x1392:
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->vf_10(0);
#if VERSION >= V1_1_0_11
        if (FUN_004c7fd0()->vf_40() >= 2)
            FUN_004c7fd0()->vf_04(FUN_004c7fd0()->vf_40(), 0);
        else
            FUN_004c7fd0()->vf_04(3, 0);
#endif
#else
        if (FUN_004c7fd0()->vf_24())
            FUN_004c7fd0()->vf_10();
#endif
        if (m_14->m_04->m_2c == 0x34385041)
            app->FUN_00415cc0(3);
        ret = 1;
        break;
    case 5000:
#if VERSION > 8
        ((Class_00415740 *)Through((Class_Stream_004c0dc0 *)app))->FUN_00416250();
#else
        app->FUN_00416250();
#endif
        ret = 1;
        break;
    case 0x138a:
        app->FUN_00416290();
        ret = 1;
        break;
    }
    return ret;
}
