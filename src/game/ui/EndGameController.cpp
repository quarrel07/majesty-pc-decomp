// CL_FLAGS: /O2 /GX /Ob2 /GR
// AT 0x004aad20 ?FUN_004aad20@@YA_NXZ
// AT 0x004aae20 ?FUN_004aae20@@YAXXZ
// AT 0x004aaff0 ?FUN_004aaff0@@YAXHHHHHH@Z
// AT v26 0x004b9050 ?FUN_v26_004b9050@Quests_v26_00477640@@QAEEXZ
// AT v26 0x004b9030 ?FUN_v26_004b9030@Quests_v26_00477640@@QAEXE@Z
// AT v26 0x004ba5c0 ?FUN_v26_004ba5c0@Quests_v26_00477640@@QAEHH@Z
// AT v26 0x004b8fd0 ?FUN_004b6140@Quests_v26_00477640@@QAEHH@Z
// AT 0x00478440 ??0EndSummaryController@@QAE@PAVClass_Window@@H@Z
// AT 0x00478480 ??1EndSummaryController@@UAE@XZ
// AT 0x00478590 ?Slot1@EndSummaryController@@UAEXXZ
// AT 0x0041e5e0 ??0Point2@@QAE@ABU0@@Z
// AT 0x0047d210 ?FUN_0047d210@DialogView@@QAEXHH@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e878c _atexit
// AT 0x006557be _?$S25@?BI@??Slot1@EndGameController@@UAEXXZ@4EA
// AT 0x00655790 _?gHYY_00655790@?BI@??Slot1@EndGameController@@UAEXXZ@4VClass_005c7a30@@A
// Object obj128 of the link (config/1.0.0.4/sources.tsv).

#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include <windows.h>
#include <mmsystem.h>
#include <istream>
#if VERSION > 8
#include "game/ui/endgame_v1522.h"
#endif
#include "common/angle.h"
#include "cglib/CYString.h"

// A small value class; its inline assignment stores one int.
class Value_e8 {
public:
    Value_e8 &operator=(int v) { m_00 = v; return *this; }
    int m_00;
};

// A control of a dialog window.
class Control_004bc2e0 {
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
    virtual void vf_64();
    virtual void vf_68();
    virtual void vf_6c();
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual void vf_8c();
    virtual void vf_90();
    virtual void vf_94();
    virtual void vf_98();
    virtual void vf_9c();
    virtual void vf_a0();
    virtual void vf_a4();
    virtual void vf_a8();
    virtual void vf_ac();
    virtual void vf_b0();
    virtual void vf_b4();
    virtual void vf_b8();
    virtual void vf_bc();
    virtual void vf_c0();
    virtual void vf_c4();
    virtual void vf_c8();
    virtual void vf_cc();
    virtual void vf_d0();
    virtual void vf_d4();
    virtual void vf_d8();
    virtual void vf_dc();
    virtual void vf_e0();
    virtual void vf_e4();
    virtual void vf_e8();
    virtual void vf_ec();
    virtual void vf_f0();
    virtual void vf_f4();
    virtual void vf_f8();
    virtual void vf_fc();
    virtual void vf_100();
    virtual void vf_104();
    virtual void vf_108();
    virtual void vf_10c();
    virtual void vf_110();
    virtual void vf_114();
    virtual void vf_118();
    virtual void vf_11c();
    virtual void vf_120();
    virtual void vf_124();
    virtual void vf_128();
    virtual void vf_12c();
    virtual void vf_130();
    virtual void vf_134();
    virtual void vf_138();
    virtual void vf_13c();
    virtual void vf_140();
    virtual void vf_144();
    virtual void vf_148();
    virtual void vf_14c();
    virtual void vf_150();
    virtual void vf_154();
    virtual void vf_158();
    virtual void vf_15c();
    virtual void vf_160();
    virtual void vf_164();
    virtual void vf_168();
    virtual void vf_16c();
#if VERSION >= V1_0_0_26
    virtual void v26_5c_0();
    virtual void v26_5c_1();
    virtual void v26_5c_2();
    virtual void v26_5c_3();
    virtual void v26_5c_4();
    virtual void v26_5c_5();
    virtual void v26_5c_6();
    virtual void v26_5c_7();
#endif
    virtual void vf_170(int a, int b, int c);
#if VERSION > 7
    virtual void v1512_194();
    virtual void v1512_198();
    virtual void v1512_19c();
    virtual void v1512_1a0();
    virtual void v1512_1a4();
    virtual void v1512_1a8();
    virtual void v1512_1ac();
    virtual void v1512_1b0();
    virtual void v1512_1b4();
    virtual void v1512_1b8();
    virtual void v1512_1bc();
    virtual void v1512_1c0();
    virtual void v1512_1c4();
    virtual void v1512_1c8();
    virtual void v1512_1cc();
    virtual void v1512_1d0();
    virtual void v1512_1d4();
    virtual void v1512_1d8(int a);
#endif
    void SetKind(int kind) { m_e8 = kind; vf_170(1, 0, 0); }
    char m_04[0xe4];
#if VERSION > 8
    int m_e8;
#else
    Value_e8 m_e8;
#endif
    char m_ec[0x68];
    unsigned int m_154;
};

#if VERSION <= 8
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
    virtual void vf_24(int a);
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
    Control_004bc2e0 *FUN_004bc2e0(int id);
    char m_04[0x28];
    int m_2c;
};
#endif

// The window a controller drives (m_14 of the controller): only the slots used here, by vtable offset.
#if VERSION <= 8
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
#endif
    virtual void SetText(int id, int type, int a, const void *s);    // +0x2c
    Class_ControlList *m_04;
};
#endif

// The object at +0x18 of a controller (not identified yet); tells a code ('FR01'...).
class Class_Frame {
public:
    int FUN_004805c0();
};

char *FUN_0047c530();
void *__cdecl FUN_004c33d0(int a, int b);
const char *__cdecl FUN_004c3410(void *p, int a, int b);
void __cdecl FUN_004c3400(void *p);

// The value looked up in the application's counters (not identified yet).
class Class_Counter;

#if VERSION <= 8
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
    int m_00[9];
    int m_24;
};
#endif

// The players' ids on the network, by player number.
#if VERSION > 8
#define Ids_004a42a0 Roster_0044a290       // (its name in src/game/ui/MultiplayerStagingRoomController.cpp)
#endif
struct Ids_004a42a0 {
#if VERSION >= V1_0_0_26
    int m_00[0x66];
#else
    int m_00[0xaa];
#endif
};

#include "common/counted.h"
// A counted handle: the object and its shared count; the last one deletes both.
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual Handle_00417640 &vf_04();
    virtual int vf_08();
};
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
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
    virtual bool vf_38(int id, Handle_00417640 *out);
};
#if VERSION > 8
// FITTED: three members written for their kinds alone stand among the functions of the file, where the program has them, and not among the templates.
template <> inline Counted<Class_0052ce90>::Counted();
template <> inline Counted<Class_0052ce80>::Counted(const Counted<Class_0052ce80> &o);
template <> inline Counted<Class_0052ce80>::~Counted();
#if BUILD_OF_9 == 2
template <> inline Class_0052ce80 *Counted<Class_0052ce80>::operator->() const;
#endif
#endif

// A system interface (its functions take themselves as an argument).
class Interface_004a42a0 {
public:
    virtual int __stdcall vf_00();
    virtual int __stdcall vf_04();
    virtual int __stdcall vf_08();
    virtual int __stdcall vf_0c();
    virtual int __stdcall vf_10(int player, int a, double score, int c, int state);
    virtual int __stdcall vf_14();
    virtual int __stdcall vf_18();
    virtual int __stdcall vf_1c();
    virtual int __stdcall vf_20();
    virtual int __stdcall vf_24();
    virtual int __stdcall vf_28();
    virtual int __stdcall vf_2c();
    virtual int __stdcall vf_30();
    virtual int __stdcall vf_34();
    virtual int __stdcall vf_38();
    virtual int __stdcall vf_3c(int a);
};
struct Holder_004a42a0 {
    int m_00;
    int m_04;
    Interface_004a42a0 *Get() const { return m_08; }
    Interface_004a42a0 *m_08;
};

struct Class_004a42a0 {
    Ids_004a42a0 Ids() const { return m_3f4; }
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a5670(int player);
#else
    char *FUN_004a5670(int player);
#endif
#if VERSION <= 8
    int IsNet() const { return m_6a0; }
#endif
    int Kind() const { return m_6a8; }
    int Group() const { return m_6a4; }
#if VERSION <= 8
    Holder_004a42a0 *Net() const { return m_6ac; }
#endif
#if VERSION > 8
    char m_00[0x38];
#else
    char m_00[0x48];
#endif
    Handle_00442ca0 m_48;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_50[0xac + 0x14];
#elif BUILD_OF_9 == 2
    char m_50[0xac + 0x08];
#else
    char m_50[0xac + 0x10];
#endif
#else
    char m_50[0xac];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7
    char v1512_10c[0x50];       // more options
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_100[0x1e4];
#else
    char m_100[0x2f4];
#endif
#if VERSION > 8
    char m_v1522_3e4[0x20];
    Ids_004a42a0 m_3f4;
#else
    Ids_004a42a0 m_3f4;
#endif
    char m_69c[4];
    int m_6a0;
    int m_6a4;
    int m_6a8;
    Holder_004a42a0 *m_6ac;
};

Class_00415740 *FUN_00415740();
int FUN_005e87cd(char *buf, const char *fmt, ...);
Class_004a42a0 *FUN_004a42a0();
int FUN_0047b320();

// Rogue Wave string (one pointer); its constructors and destructor are in the program.
class RWCString {
public:
    RWCString(const char *s);
    ~RWCString();
    char *m_00;
};

// Not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

// The object at +0x18 of the 0x1c-byte record below (not identified yet); slot 3 (+0xc) releases it.
class Class_Releasable {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    bool FUN_005400b0();
    int m_04;
    int m_08;
    int m_0c;
};

#if VERSION <= 8
struct Point2 {
    Point2(int x = 0, int y = 0) : m_00(x), m_04(y) {}
    Point2(const Point2 &o);
    bool IsSet() const { return m_00 != 0 || m_04 != 0; }
    int m_00;
    int m_04;
};
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
struct Point2 {
    Point2(int x = 0, int y = 0) : m_00(x), m_04(y) {}
    __forceinline Point2(const Point2 &o) : m_00(o.m_00), m_04(o.m_04) {}
    bool operator!=(const Point2 &o) const;
    bool IsSet() const { return m_00 != 0 || m_04 != 0; }
    int m_00;
    int m_04;
};
#endif
#endif

// A map place, passed by value.
#if VERSION > 8
#define Place_00478400 Pair_423930          // (the name that the other files give the copy at 0042bcf0, which is this file's too)
#endif
struct Place_00478400 {
    Place_00478400(const Place_00478400 &o) : m_00(o.m_00), m_04(o.m_04) {}
    int m_00;
    int m_04;
};

// Not identified yet; named after its first known function. Holds the end-of-game fade state.
class Class_00477b80 {
public:
    Class_00477b80();
#if VERSION > 8
    ~Class_00477b80();
#else
    ~Class_00477b80() { if (m_18) m_18->vf_0c(); }
#endif
#if VERSION <= 8
    void FUN_00477c20();
#endif
    void FUN_00477c30();
    void FUN_00478400(Place_00478400 p);
#if VERSION > 8
    void SetWon(char won);
#endif
    char m_00;
    Point2 m_04;
    int m_0c;
    int m_10;
    int m_14;
    Class_Releasable *m_18;
};

static Class_00477b80 *gB_006557c8;
int gA_006557c4;
Class_Releasable *gO_006557c0;
void FUN_00477b40();

// DialogController: the base of every window controller (written in full in MainFrameController.cpp).
// Not identified yet; built from a name, runs a timed section.
class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7c90();
    void FUN_005c7ad0(int a);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};

class Class_006fa8bc {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual Class_Releasable *vf_10(int code, int a, int b, int c);
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
};
extern "C" Class_006fa8bc *gF_006fa8bc;
extern "C" int g_00655a10;
extern "C" int g_00655a14;

void FUN_00478490(Class_Frame *frame, Class_Window *w);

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
#if VERSION > 8
    Class_Window *Window() { return m_14; }
#endif
    Class_Window *m_14;
    Class_Frame *m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
};

#if VERSION <= 8        // (2018: its text is in DialogController.cpp)
// FUNCTION 0x004774f0
void DialogController::Slot1()
{
}
#endif

#include <iostream>


class EndGameController : public DialogController {
public:
    EndGameController(Class_Window *w, int b);
    virtual ~EndGameController();
    virtual void Slot1();
    virtual int Slot3(int id);
    void *m_20;
};

// FUNCTION 0x00477560
#if VERSION >= V1_0_0_26
#if VERSION <= 8
EndGameController::EndGameController(Class_Window *w, int b) : DialogController(w, b)
{
}
#endif
#else
EndGameController::EndGameController(Class_Window *w, int b) : DialogController(w, b), m_20(0)
{
}
#endif

#if VERSION <= 8
// FUNCTION 0x004775b0
EndGameController::~EndGameController()
{
    FUN_00477b40();
#if VERSION < V1_0_0_26
    if (m_20)
        ((Class_Releasable *)m_20)->vf_04();
#endif
}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the quests give what the screen shows.
class Window_v26_00477640 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual void Show(int id, int type, int a, int b);       // +0x28
    virtual void v11(); virtual void v12(); virtual void v13();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_38();
#endif
#endif
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void SetString(int id, const CYString &s);       // +0x50
    virtual void SetPicture(int id, int picture);            // +0x54
    virtual void SetText22(int id, int text);                // +0x58
    virtual void v23(); virtual void v24(); virtual void v25();
#if VERSION > 8
#if BUILD_OF_9 == 3
    virtual void v1522_6c();
    virtual void v1522_70();
#endif
#endif
    virtual void SetValue(int id, int type, int a, int b);   // +0x68
    Class_ControlList *m_04;
};
class Msg_v26_00477640 {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual int Picture(int quest);                          // +0x10
};
#if VERSION > 8
struct Id_v1522 {
    unsigned m_00;
    operator unsigned() const { return m_00; }
};
extern Id_v1522 gCURR_v1522;
class Unit_00540ce0;
#define QuestId_v1522 Class_0045e5a0         // (eight files have the copy at 0044e4c0 as this class's; whose it is: NOT KNOWN, FITTED)
struct QuestId_v1522 {
    QuestId_v1522(Unit_00540ce0 *n) : v((unsigned)n) {}
    operator int() const { return v; }
    QuestId_v1522(const QuestId_v1522 &o) : v(o.v) {}
    unsigned v;
};
#define CURR_ID ((int)(const QuestId_v1522 &)gCURR_v1522)          // (read by the finished name of these bytes, 0042bd30)
// A mod's quest: its picture.
class Mod_v1522_00477640 {
public:
    CYString FUN_v1522_00515200(int which);
};
class Quests_v26_00477640 {
#else
class Quests_v26_00477640 {
#endif
public:
    int FUN_v26_004bb660(int code);
    int FUN_v26_004bb770(int code);
#if VERSION > 8
    CYString FUN_v26_004b9eb0(int code);
    CYString FUN_v26_004ba940(int code);
    bool Listed(unsigned quest);
    class Mod_v1522_00477640 *FUN_v1522_00517f60(int code);
#else
    const CYString &FUN_v26_004b9eb0(int code);
    int FUN_v26_004ba940(int code);
#endif
#if EXPANSION
    unsigned char FUN_v26_004b9050();           // whether the end has been shown
    void FUN_v26_004b9030(unsigned char on);
    int FUN_v26_004ba5c0(int number);
#if VERSION > 8
    int FUN_004b6140(QuestId_v1522 quest);      // how often it was won
#else
    int FUN_004b6140(int quest);                // how often it was won
#endif
#endif
    bool FUN_v26_004ba4e0(int code);
    unsigned long FUN_v26_004ba820(int code);
    char m_00[0x174];
#if EXPANSION
#if VERSION > 8
    char v107_quests[0x130];    // of 19 more quests
#else
    char v107_quests[0xf0];     // of 15 more quests
#endif
#endif
    int m_174;
};
Quests_v26_00477640 *FUN_004b6a80();
extern Class_Releasable *g_v26_0067edf8;    // the sound played for the won quest
Msg_v26_00477640 *__cdecl FUN_v26_004d06d0(int a, int tag);

#if VERSION > 7
class DialogView_v1512 {
public:
    void FUN_v1512_004885f0();
};
extern int g_v1512_006d8764;

#endif
// FUNCTION 0x00477640
#if VERSION > 8
#else
void EndGameController::Slot1()
{
    g_v26_0067edf8 = 0;
    Class_00415740 *app = FUN_00415740();
    app->FUN_00415cc0(7);
#if VERSION > 7
    ((DialogView_v1512 *)m_14)->FUN_v1512_004885f0();
#endif
    Class_ControlList *list = ((Window_v26_00477640 *)m_14)->m_04;
    int done = FUN_004b6a80()->FUN_v26_004bb660('RRUC');
    list->vf_64(0x221a, 0x40, done, 1);
    list = ((Window_v26_00477640 *)m_14)->m_04;
    int total = FUN_004b6a80()->FUN_v26_004bb770('RRUC');
    list->vf_64(0x221a, 0x42, 0, total);
    Window_v26_00477640 *w = (Window_v26_00477640 *)m_14;
    w->SetString(0x1f45, FUN_004b6a80()->FUN_v26_004b9eb0('RRUC'));
    if (FUN_004a42a0()->m_6a0 != 0) {
        Window_v26_00477640 *w2 = (Window_v26_00477640 *)m_14;
        w2->SetString(0x1388, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
    }
    FUN_00478490(m_18, m_14);
    w = (Window_v26_00477640 *)m_14;
    if (w->m_04->m_2c == 0x30365041) {
        app->FUN_004161b0(1);
#if VERSION > V1_1_0_11
        if (FUN_004a42a0()->m_fc != 0) {
            ((Window_v26_00477640 *)m_14)->SetText22(0x1392, 0);
            ((Window_v26_00477640 *)m_14)->m_04->vf_64(0x1392, 10, 1, 0);
        }
#else
        if (FUN_004a42a0()->m_fc != 0)
            ((Window_v26_00477640 *)m_14)->SetValue(0x1392, 0x3c, 0, 0);
#endif
#if VERSION > 7
        if (g_v1512_006d8764 == 8)
            m_14->m_04->FUN_004bc2e0(3)->v1512_1d8(1);
#endif
        int picture = FUN_004b6a80()->FUN_v26_004ba940('RRUC');
        if (picture != 0)
            ((Window_v26_00477640 *)m_14)->SetPicture(3, picture);
        if (FUN_004b6a80()->FUN_v26_004ba4e0('RRUC')) {
            unsigned long code = FUN_004b6a80()->FUN_v26_004ba820('RRUC');
            g_v26_0067edf8 = gF_006fa8bc->vf_10(code, 0, 1, 0);
        }
        ((Window_v26_00477640 *)m_14)->Show(0x238d, 3, 1, 0);
    } else {
#if VERSION > V1_1_0_11
        if (FUN_004a42a0()->m_fc != 0) {
            ((Window_v26_00477640 *)m_14)->SetText22(0x138a, 0);
            ((Window_v26_00477640 *)m_14)->m_04->vf_64(0x138a, 10, 1, 0);
        }
#else
        if (FUN_004a42a0()->m_fc != 0)
            ((Window_v26_00477640 *)m_14)->SetValue(0x138a, 0x3c, 0, 0);
#endif
        app->FUN_004161b0(0);
#if VERSION > 7
        if (g_v1512_006d8764 == 8)
            m_14->m_04->FUN_004bc2e0(0xfd7)->v1512_1d8(1);
#endif
        Msg_v26_00477640 *msg = (Msg_v26_00477640 *)FUN_004c33d0(0, 0x58534f4c);
        int quest = FUN_004b6a80()->m_174;
        int picture = msg->Picture(quest);
        ((Window_v26_00477640 *)m_14)->SetPicture(0xfd7, picture);
        FUN_004c3400(msg);
        ((Window_v26_00477640 *)m_14)->Show(0x238d, 0xfd7, 1, 0);
    }
}
#endif
#else
// FUNCTION 0x00477640
void EndGameController::Slot1()
{
    gO_006557c0 = 0;
    Class_00415740 *app = FUN_00415740();
    app->FUN_00415cc0(7);
    Class_ControlList *list = m_14->m_04;
    int version = FUN_0047b320();
    list->vf_64(0x221a, 0x42, 0, version);
    Class_Window *w = m_14;
    w->SetText(0x1f45, 15, 0, FUN_0047c530());
    if (FUN_004a42a0()->m_6a0 != 0) {
        Class_Window *w2 = m_14;
        w2->SetText(0x1388, 15, 0, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
    }
    FUN_00478490(m_18, m_14);
    w = m_14;
    list = w->m_04;
    if (list->m_2c == 0x30365041) {
        app->FUN_004161b0(1);
        if (FUN_004a42a0()->m_fc != 0)
            m_14->SetText(0x1392, 0x3c, 0, 0);
        if (m_20 == 0)
            m_20 = FUN_004c33d0(0, 0x444e4551);
        if (g_00655a14 == 1) {
            int n = g_00655a10;
            const char *text = FUN_004c3410(m_20, -1, n + 1);
            m_14->m_04->vf_64(3, 15, 0, (int)text);
            unsigned code;
            if (n < 10)
                code = ((n + 0x30) << 24) | 0x304445;
            else
                code = ((n % 10 + 0x30) << 24) | ((n / 10 + 0x30) << 16) | 0x4445;
            gO_006557c0 = gF_006fa8bc->vf_10(code, 0, 1, 0);
        } else {
            const char *text = FUN_004c3410(m_20, -1, 0);
            m_14->m_04->vf_64(3, 15, 0, (int)text);
        }
        m_14->vf_28(0x238d, 3, 1, 0);
    } else {
        if (FUN_004a42a0()->m_fc != 0)
            m_14->SetText(0x138a, 0x3c, 0, 0);
        app->FUN_004161b0(0);
#if VERSION >= V1_0_0_26
        Class_005c7a30 gHYY_00655790("GameOverReason");
#else
        static Class_005c7a30 gHYY_00655790("GameOverReason");
#endif
        gHYY_00655790.FUN_005c7c90();
        gHYY_00655790.FUN_005c7ad0(app->m_24);
        gHYY_00655790.FUN_005c7ce0();
        int code = gHYY_00655790.FUN_005c7ca0();
        void *msg = FUN_004c33d0(0, 0x58534f4c);
        const char *reason = FUN_004c3410(msg, -1, code);
        m_14->SetText(0xfd7, 15, 0, reason);
        FUN_004c3400(msg);
        m_14->vf_28(0x238d, 0xfd7, 1, 0);
    }
}
#endif

class DialogView {
public:
    virtual ~DialogView();
    void FUN_0047d210(int id, int a);
#if VERSION > 7
    void FUN_0047d460(int a);
#endif
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
    Class_ControlList *m_04;
    int m_08;
    char m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10[(4) / 4];
#else
    char v26_10[4];
#endif
#endif
};
#if VERSION > 7
#define VIEW(m, a) (m).FUN_0047d460(a)
#else
#define VIEW(m, a) (m).m_04->vf_24(a)
#endif
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};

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

#if VERSION >= V1_1_0_11 && EXPANSION || VERSION > V1_1_0_11
extern "C" Class_004c7880 *__cdecl FUN_v26_00566540();
#endif
#if EXPANSION
bool __cdecl FUN_004aad20();
void __cdecl FUN_004aae20();
void __cdecl FUN_004aaff0(int tag, int a, int b, int c, int d, int e);

// Whether the last of the expansion's quests was just won: all have been, and the end was not shown yet.
#if VERSION <= 8
inline bool AllWon()
{
    bool won = true;
    if (FUN_004b6a80()->FUN_v26_004b9050()) {
        won = false;
    } else {
        for (int i = 0x13; i <= 0x1e; i++) {
            if (FUN_004b6a80()->FUN_004b6140(FUN_004b6a80()->FUN_v26_004ba5c0(i)) == 0) {
                won = false;
                break;
            }
        }
    }
    return won;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00477930
int EndGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *app = FUN_00415740();
    if (gO_006557c0 != 0) {
        gO_006557c0->vf_08();
        gO_006557c0->vf_0c();
        gO_006557c0 = 0;
    }
#if VERSION > 8         // in place: as a function of its own it keeps no slot for the id handed over
    bool won = true;
    if (FUN_004b6a80()->FUN_v26_004b9050()) {
        won = false;
    } else {
        for (int i = 0x13; i <= 0x1e; i++) {
            if (FUN_004b6a80()->FUN_004b6140(FUN_004b6a80()->FUN_v26_004ba5c0(i)) == 0) {
                won = false;
                break;
            }
        }
    }
#else
    bool won = AllWon();
#endif
    switch (id) {
    case 0x1392: {
#if VERSION < V1_1_0_11
        Class_Window *w = m_14;
        if (w->m_04->m_2c == 0x30365041)
            app->FUN_00415cc0(3);
#endif
        if (won) {
            if (FUN_004aad20()) {
                FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
                FUN_004b6a80()->FUN_v26_004b9030(1);
                FUN_004aae20();
            } else {
                Class_00415740 *game = FUN_00415740();
                SimpleMenu menu(0x31315041);
                VIEW(menu, 2);
                menu.FUN_0047d210(0x157f, 1);
                menu.FUN_0047d210(0x157d, 0);
                menu.FUN_0047d210(0x157e, 0);
                menu.FUN_v26_0047f340(0x1f45, game->FUN_00416790(0x15f));
                menu.FUN_v26_0047f340(0x1388, game->FUN_00416790(0x160));
                menu.FUN_0047ddc0();
            }
        }
#if VERSION >= V1_1_0_11
        if (m_14->m_04->m_2c == 0x30365041) {
            app->FUN_00415cc0(3);
            if (FUN_v26_00566540()->vf_40() >= 2)
                FUN_v26_00566540()->vf_04(FUN_v26_00566540()->vf_40(), 0);
            else
                FUN_v26_00566540()->vf_04(3, 0);
        }
#endif
        ret = 1;
        break;
    }
    case 5000:
        if (won) {
            FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
            FUN_004b6a80()->FUN_v26_004b9030(1);
        }
        app->FUN_00416250();
        ret = 1;
        break;
    case 0x138b:
        if (m_14->m_04->m_2c == 0x30365041)
            app->FUN_00416620(0x34385041, 0, 1, 0);
        else
            app->FUN_00416620(0x33385041, 0, 1, 0);
        ret = 1;
        break;
    case 0x138a:
        if (won)
            FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
        app->FUN_00416290();
        ret = 1;
        break;
    }
    return ret;
}
#endif
#else
// FUNCTION 0x00477930
int EndGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *app = FUN_00415740();
    if (gO_006557c0 != 0) {
        gO_006557c0->vf_08();
        gO_006557c0->vf_0c();
        gO_006557c0 = 0;
    }
    switch (id) {
    case 0x1392:
#if VERSION > V1_1_0_11
        if (m_14->m_04->m_2c == 0x30365041) {
            app->FUN_00415cc0(3);
            if (FUN_v26_00566540()->vf_40() >= 2)
                FUN_v26_00566540()->vf_04(FUN_v26_00566540()->vf_40(), 0);
            else
                FUN_v26_00566540()->vf_04(3, 0);
        }
#else
        if (m_14->m_04->m_2c == 0x30365041)
            app->FUN_00415cc0(3);
#endif
        ret = 1;
        break;
    case 5000:
        app->FUN_00416250();
        ret = 1;
        break;
    case 0x138b:
        if (m_14->m_04->m_2c == 0x30365041)
            app->FUN_00416620(0x34385041, 0, 1, 0);
        else
            app->FUN_00416620(0x33385041, 0, 1, 0);
        ret = 1;
        break;
    case 0x138a:
        app->FUN_00416290();
        ret = 1;
        break;
    }
    return ret;
}
#endif

#if VERSION <= 8
// FUNCTION 0x00477a40
Class_00477b80 *FUN_00477a40()
{
    if (gB_006557c8 == 0)
        gB_006557c8 = new Class_00477b80;
    return gB_006557c8;
}
#else
Class_00477b80 *FUN_00477a40();
#endif

#if VERSION <= 8
// FUNCTION 0x00477b00
void FUN_00477b00(Class_00477b80 *p)
{
    if (gB_006557c8)
        delete gB_006557c8;
    gB_006557c8 = p;
}
#else
void FUN_00477b00(Class_00477b80 *p);
#endif

#if VERSION <= 8
// FUNCTION 0x00477b40
void FUN_00477b40()
{
    if (gB_006557c8)
        delete gB_006557c8;
    gB_006557c8 = 0;
}
#else
void FUN_00477b40();
#endif

#if VERSION <= 8
// FUNCTION 0x00477b80
Class_00477b80::Class_00477b80() : m_00(0), m_0c(0), m_10(0), m_14(0), m_18(0) {
    Class_005c7d40 setting("#EndGameFadeDelay");
    gA_006557c4 = setting.FUN_005c7d70();
}
#endif

// FUNCTION 0x00477c20
#if VERSION <= 8
void Class_00477b80::FUN_00477c20()
{
    if (m_18)
        m_18->vf_0c();
}
#endif

// The music player.

class GSMessageManager {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
#if VERSION >= V1_0_0_26
    virtual void v26_08_0();
    virtual void v26_08_1();
#endif
    virtual void vf_20(int id);
    virtual int vf_24(int id);
    void FUN_00488350(char v);
};

// What the game window drives its units with.
class Unit_00477c30;
class Factory_006fa87c {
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
    virtual Unit_00477c30 *vf_64(int a, int tag, int b, int c, Point2 at, int d, int e);
};
struct Root_006fa87c {
    int m_00[4];
    Factory_006fa87c *m_10;
};

class Class_00655c98 {
public:
    void FUN_00432f40(Point2 at, int a);
};

struct Class_006557f4 {
    int m_00[VERSION > 8 ? 9 : 5];
    Class_Window *m_14;
};

struct Class_Rect4 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
};

#if VERSION > 7
typedef Class_Rect4 Rect4;
class Class_004ebc00;
class Class_004ea4c0;
struct Class_Image_004dab00;
#include "common/offport_v1512.h"
#define Class_Surf_00698d8c Class_004da910
int __cdecl FUN_v1512_00483760(int a, int b);
extern "C++" bool __cdecl FUN_004d9a70();
#else
// The screen surface (not identified yet).
class Class_Surf_00698d8c {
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
    virtual void vf_4c(Class_Rect4 *r);
    char m_04[0x3c];
    Class_Rect4 m_40;
};
#endif


extern "C" {
#include "common/music.h"
Class_004c7880 *__cdecl FUN_004c7fd0();
GSMessageManager *__cdecl FUN_00485fd0();
void __cdecl FUN_004d6320();
void __cdecl FUN_004d9140(Class_Surf_00698d8c *s);
void __cdecl FUN_004d6470(Class_Rect4 *r);
void __cdecl FUN_004d1b30(int a, int b, int c, int d, int e, int f, int g);
void __cdecl FUN_00532d10(Class_Surf_00698d8c *s, Class_Rect4 *a, Class_Rect4 *b, int c, void *d);
void __cdecl FUN_004d6370();
void __cdecl FUN_004d9180();
void __cdecl FUN_0054b870(Unit_00477c30 *u, int a, int b, int c, int d, int e);
void __cdecl FUN_00498240(Unit_00477c30 *u, int flag);
void __cdecl FUN_00443c20(const char *text);
extern Class_006557f4 *gG_006557f4;
extern Class_Window *g_006557dc;
extern Root_006fa87c *gE_006fa87c;
extern Class_00655c98 *g_00655c98;
extern char gHYY_006544fa;
extern Class_Surf_00698d8c *gG_00698d8c;
extern int g_0064db38;
extern int g_0064db3c;
extern char gE_00656e08[];
}

#if VERSION <= 8
// FUNCTION 0x00477c30
void Class_00477b80::FUN_00477c30()
{
    Class_00415740 *app = FUN_00415740();
    switch (m_14) {
    case 0: {
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->vf_10(0);
#else
        if (FUN_004c7fd0()->vf_24())
            FUN_004c7fd0()->vf_10();
#endif
        Control_004bc2e0 *c = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
        if (c)
            c->m_154 &= ~2;
        if (g_006557dc) {
            c = g_006557dc->m_04->FUN_004bc2e0(0x1171);
            if (c) {
                c->m_e8 = 0;
                c->vf_170(1, 0, 0);
            }
            c = g_006557dc->m_04->FUN_004bc2e0(0x1170);
            if (c) {
                c->m_e8 = 0;
                c->vf_170(1, 0, 0);
            }
#if VERSION > 7
            for (int i = 0; i < 4; i++) {
                Class_ControlList *list = g_006557dc->m_04;
                c = list->FUN_004bc2e0(FUN_v1512_00483760(0, i));
                if (c) {
                    c->m_e8 = 8;
                    c->vf_170(1, 0, 0);
                }
            }
#else
            c = g_006557dc->m_04->FUN_004bc2e0(0x1172);
            if (c) {
                c->m_e8 = 8;
                c->vf_170(1, 0, 0);
            }
#endif
        }
        gF_006fa8bc->vf_24();
        if (m_00) {
#if VERSION > 8
            if (m_04 != Point2(0, 0)) {
#else
            if (m_04.IsSet()) {
#endif
                Factory_006fa87c *factory = gE_006fa87c->m_10;
                Unit_00477c30 *u = factory->vf_64(1, 0x3361564d, 0, 0, m_04, -1, 0x40);
                FUN_0054b870(u, 0x40, 0, 0, 0, 0);
                FUN_00498240(u, 0);
            }
            m_18 = gF_006fa8bc->vf_10(0x36324152, 0x35535647, 1, 0);
            m_14 = 2;
        } else {
            m_18 = gF_006fa8bc->vf_10(0x37324152, 0x35535647, 1, 0);
            m_0c = 0;
            m_10 = timeGetTime();
            m_14 = 1;
        }
        break;
    }
    case 2: {
        SimpleMenu menu(0x31315041);
        VIEW(menu, 2);
#if VERSION > 7
        VIEW(menu, FUN_004d9a70() ? 2 : 0);
#endif
        menu.FUN_0047d210(0x157d, 0);
        menu.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
        menu.FUN_v26_0047f340(0x1f45, app->FUN_00416790(TEXT_ID(0x135)));
        menu.FUN_v26_0047f340(5000, app->FUN_00416790(TEXT_ID(0x134)));
#else
        menu.FUN_0047d2d0(0x1f45, 0xf, 0, app->FUN_00416790(TEXT_ID(0x135)));
        menu.FUN_0047d2d0(5000, 0xf, 0, app->FUN_00416790(TEXT_ID(0x134)));
#endif
        menu.FUN_0047ddc0();
#if VERSION > 7
        if (!FUN_004d9a70())
            VIEW(menu, 0);
#endif
        m_14 = 3;
        break;
    }
    case 3:
#if VERSION > 8
        if (m_04 != Point2(0, 0)) {
#else
        if (m_04.IsSet()) {
#endif
            g_00655c98->FUN_00432f40(m_04, 0);
            m_10 = timeGetTime() + gA_006557c4;
        }
        m_0c = 0;
        m_14 = 1;
        break;
    case 1: {
        gHYY_006544fa = 1;
        int now = timeGetTime();
#if VERSION > 8
        if ((unsigned)m_10 + 75 < (unsigned)now) {
#else
        if (m_10 + 75 < now) {
#endif
            m_10 = now;
            m_0c++;
#if VERSION > 7
            if (m_0c == 1 && FUN_004a42a0()->m_fc != 0)
                FUN_00485fd0()->FUN_00488350(1);
#endif
#if VERSION > 7
            FUN_004d6320();
            FUN_004d9140(gG_00698d8c);
            Class_Rect4 q = gG_00698d8c->GetClipRect();
            Class_Rect4 r;
#else
            Class_Rect4 q;
            Class_Rect4 r;
            FUN_004d6320();
            FUN_004d9140(gG_00698d8c);
            q = gG_00698d8c->m_40;
#endif
            r.m_04 = 0;
            r.m_00 = 0;
            r.m_08 = g_0064db38;
            r.m_0c = g_0064db3c;
            FUN_004d6470(&r);
            FUN_004d1b30(r.m_00, r.m_04, r.m_08, r.m_0c, 7, 0, 1);
            FUN_00532d10(gG_00698d8c, &r, &r, 0, gE_00656e08);
            FUN_004d6370();
#if VERSION > 7
            gG_00698d8c->SetClipRect((int *)&q);
#else
            gG_00698d8c->vf_4c(&q);
#endif
            FUN_004d9180();
        }
        if ((m_18 == 0 || m_18->m_0c == 0 || !m_18->FUN_005400b0()) && m_0c >= 15) {
#if VERSION <= 7
            if (FUN_004a42a0()->m_fc != 0)
                FUN_00485fd0()->FUN_00488350(1);
#endif
            m_14 = 4;
        }
        break;
    }
    case 4: {
        Control_004bc2e0 *c = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
        if (c)
            c->m_154 |= 2;
        if (m_00)
            app->FUN_00416620(0x30365041, 0, 1, 0);
        else
            app->FUN_00416620(0x31365041, 0, 1, 0);
        gHYY_006544fa = 0;
        break;
    }
    }
}
#endif

#if VERSION >= V1_0_0_26
void FUN_00443c20(CYString *s);
// FUN_00477a40 as it appears inside the function below: there the constructor is still a call.
class Class_v26_00479800 {
public:
    Class_v26_00479800();
    char m_00[0x1c];
};
// AT v26 0x00479800 ??0Class_v26_00479800@@QAE@XZ
#if VERSION <= 8
inline Class_00477b80 *Fade_v26_00477a40()
{
    if (gB_006557c8 == 0)
        gB_006557c8 = (Class_00477b80 *)new Class_v26_00479800;
    return gB_006557c8;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x004780a0
void FUN_004780a0(int player, char won, Place_00478400 at)
{
    Class_00415740 *app = FUN_00415740();
    if (FUN_004a42a0()->IsNet() != 0 && FUN_004a42a0()->m_6a8 != 0) {
        Ids_004a42a0 ids = FUN_004a42a0()->m_3f4;
        const int *entry = &ids.m_00[player];
        int id = *entry;
        if (id != -1) {
            Handle_00442ca0 session = FUN_004a42a0()->m_48;
            Handle_00417640 who;
            if (session->vf_38(id, &who) && FUN_004a42a0()->m_6a8 == 1) {
                Interface_004a42a0 *net = FUN_004a42a0()->Net()->m_08;
                net->vf_10(player, who->vf_04()->vf_08(), 0, 0, won ? 2 : 4);
                if (player == app->m_24)

#if VERSION > 8
                {
                    int group = FUN_004a42a0()->m_6a4;
                    net->vf_3c(group);
                }
#else
                    net->vf_3c(FUN_004a42a0()->Group());
#endif
            }
        }
    }
    if (player == app->m_24) {
#if VERSION >= V1_0_0_26
        Class_00477b80 *fade = Fade_v26_00477a40();
#else
        Class_00477b80 *fade = FUN_00477a40();
#endif
        fade->m_00 = won;
        fade->FUN_00478400(at);
        app->FUN_00415cc0(8);
    } else {
        Ids_004a42a0 ids = FUN_004a42a0()->m_3f4;
        int id = ids.m_00[player];
        if (id != -1 && FUN_00485fd0()->vf_24(id) == 0) {
#if VERSION >= V1_0_0_26
            CYString buf;
#else
            char buf[1024];
#endif
            if (won)
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&buf, &app->FUN_00416790(TEXT_ID(0x128)), FUN_004a42a0()->FUN_004a5670(player).print());
#else
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x128)), FUN_004a42a0()->FUN_004a5670(player));
#endif
            else
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&buf, &app->FUN_00416790(TEXT_ID(0x127)), FUN_004a42a0()->FUN_004a5670(player).print());
#else
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x127)), FUN_004a42a0()->FUN_004a5670(player));
#endif
#if VERSION >= V1_0_0_26
            FUN_00443c20(&buf);
#else
            FUN_00443c20(buf);
#endif
            FUN_00485fd0()->vf_20(id);
        }
    }
}
#else
void FUN_004780a0(int player, char won, Place_00478400 at);
#endif

#if VERSION <= 8
// FUNCTION v1522 0x00468940
// FUNCTION 0x00478400
void Class_00477b80::FUN_00478400(Place_00478400 p)
{
#if VERSION > 8
    *(Place_00478400 *)&m_04 = p;
#else
    m_04.m_00 = p.m_00;
    m_04.m_04 = p.m_04;
#endif
}
#endif

class EndSummaryController : public DialogController {
public:
    EndSummaryController(Class_Window *w, int b);
    virtual ~EndSummaryController();
    virtual void Slot1();
};

// This file calls the copy at:
// AT v1522 0x00468aa0 ??0?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT v1522 0x004697d0 ?Fade_v26_00477a40@@YAPAVClass_00477b80@@XZ
// AT v1522 0x007e00c8 ?g_v26_0067edf8@@3PAVClass_Releasable@@A
// AT v1522 0x00513210 ?Listed@Quests_v26_00477640@@QAE_NI@Z
// AT v1522 0x007e00c8 ?gO_006557c0@@3PAVClass_Releasable@@A

#if VERSION > 8
// (an ordinary function, not the template: nothing waits for it. FITTED: no copy)
__declspec(dllimport) __forceinline unsigned ValueOf(unsigned v) { return v; }

// FUNCTION v1522 0x00468940
// FUNCTION 0x00478400
void Class_00477b80::FUN_00478400(Place_00478400 p)
{
#if VERSION > 8
    *(Place_00478400 *)&m_04 = p;
#else
    m_04.m_00 = p.m_00;
    m_04.m_04 = p.m_04;
#endif
}

// FUNCTION v1522 0x00468960
inline void Class_00477b80::SetWon(char won)
{
    m_00 = won;
}

class ChatOwner_00488ef5;
class Game_004a42a0 {
public:
    ChatOwner_00488ef5 *GetAc() { return m_6ac; }
    Handle_00442ca0 &Mgr();
    int GetA4();
    int GetA0() { return m_6a0; }          // (the name GSMessageManagerDecode.cpp has for it)
    Ids_004a42a0 &Roster() { return ((Class_004a42a0 *)this)->m_3f4; }
    char m_00[0x38];
    Handle_00442ca0 m_48;
#if BUILD_OF_9 == 1
    char m_50[0x4c4];
#elif BUILD_OF_9 == 2
    char m_50[0x4b8];
#else
    char m_50[0x4c0];
#endif
    int m_6a0;
    int m_6a4;
    int m_6a8;
    ChatOwner_00488ef5 *m_6ac;
};
inline Handle_00442ca0 &Game_004a42a0::Mgr()
{
    return m_48;
}

inline int Game_004a42a0::GetA4()
{
    return m_6a4;
}

EndGameController::EndGameController(Class_Window *w, int b) : DialogController(w, b)
{
}

void EndGameController::Slot1()
{
    g_v26_0067edf8 = 0;
    Class_00415740 *app = FUN_00415740();
    app->FUN_00415cc0(7);
    ((DialogView_v1512 *)m_14)->FUN_v1512_004885f0();
    Class_ControlList *list = Window()->List();
    int done = FUN_004b6a80()->FUN_v26_004bb660(CURR_ID);
    ((Window_004bc2e0 *)list)->Set40(0x221a, done, 1);
    list = Window()->List();
    int total = FUN_004b6a80()->FUN_v26_004bb770(CURR_ID);
    ((Window_004bc2e0 *)list)->SetValue(0x221a, total);
    Window_v26_00477640 *w = (Window_v26_00477640 *)m_14;
    w->SetString(0x1f45, FUN_004b6a80()->FUN_v26_004b9eb0(CURR_ID));
    if (FUN_004a42a0()->m_6a0 != 0)
        ((Window_v26_00477640 *)Window())->SetString(0x1388, FUN_00415740()->FUN_00416790(TEXT_ID(0x14f)));
    FUN_00478490(m_18, m_14);
    if (Window()->List()->m_2c == 0x30365041) {
        app->FUN_004161b0(1);
        if (FUN_004a42a0()->m_fc != 0) {
            ((Window_v26_00477640 *)m_14)->SetText22(0x1392, 0);
            Window()->List()->vf_64(0x1392, 10, 1, 0);
        }
        if (g_v1512_006d8764 == 8)
            Window()->List()->FUN_004bc2e0(3)->v1512_1d8(1);
        CYString picture = FUN_004b6a80()->FUN_v26_004ba940(CURR_ID);
        ((Window_v26_00477640 *)m_14)->SetString(3, picture);
        if (FUN_004b6a80()->FUN_v26_004ba4e0(CURR_ID)) {
            unsigned long code = FUN_004b6a80()->FUN_v26_004ba820(CURR_ID);
            g_v26_0067edf8 = gF_006fa8bc->vf_10(code, 0, 1, 0);
        }
        ((Window_v26_00477640 *)m_14)->Show(0x238d, 3, 1, 0);
    } else {
        if (FUN_004a42a0()->m_fc != 0) {
            ((Window_v26_00477640 *)m_14)->SetText22(0x138a, 0);
            Window()->List()->vf_64(0x138a, 10, 1, 0);
        }
        app->FUN_004161b0(0);
        if (g_v1512_006d8764 == 8)
            Window()->List()->FUN_004bc2e0(0xfd7)->v1512_1d8(1);
        Msg_v26_00477640 *msg = (Msg_v26_00477640 *)FUN_004c33d0(0, 0x58534f4c);
        CYString picture;
        if (FUN_004b6a80()->Listed(ValueOf((unsigned)FUN_004b6a80()->m_174)) && msg) {
            int quest = FUN_004b6a80()->m_174;
            const CYString *text = (const CYString *)msg->Picture(quest);
            if (text)
                picture = *text;
        }
        if (picture.length() == 0) {
            Mod_v1522_00477640 *mod = FUN_004b6a80()->FUN_v1522_00517f60(CURR_ID);
            if (mod)
                picture = mod->FUN_v1522_00515200(-1);
        }
        if (picture.length() == 0 && msg) {
            const CYString *text = (const CYString *)msg->Picture('0ERF');
            if (text)
                picture = *text;
        }
        ((Window_v26_00477640 *)m_14)->SetString(0xfd7, picture);
        FUN_004c3400(msg);
        ((Window_v26_00477640 *)m_14)->Show(0x238d, 0xfd7, 1, 0);
    }
}

// FUNCTION 0x00477930
int EndGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *app = FUN_00415740();
    if (gO_006557c0 != 0) {
        gO_006557c0->vf_08();
        gO_006557c0->vf_0c();
        gO_006557c0 = 0;
    }
#if VERSION > 8         // in place: as a function of its own it keeps no slot for the id handed over
    bool won = true;
    if (FUN_004b6a80()->FUN_v26_004b9050()) {
        won = false;
    } else {
        for (int i = 0x13; i <= 0x1e; i++) {
            if (FUN_004b6a80()->FUN_004b6140((Unit_00540ce0 *)FUN_004b6a80()->FUN_v26_004ba5c0(i)) == 0) {
                won = false;
                break;
            }
        }
    }
#else
    bool won = AllWon();
#endif
    switch (id) {
    case 0x1392: {
#if VERSION < V1_1_0_11
        Class_Window *w = m_14;
        if (w->m_04->m_2c == 0x30365041)
            app->FUN_00415cc0(3);
#endif
        if (won) {
            if (FUN_004aad20()) {
                FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
                FUN_004b6a80()->FUN_v26_004b9030(1);
                FUN_004aae20();
            } else {
                Class_00415740 *game = FUN_00415740();
                SimpleMenu menu(0x31315041);
                VIEW(menu, 2);
                menu.FUN_0047d210(0x157f, 1);
                menu.FUN_0047d210(0x157d, 0);
                menu.FUN_0047d210(0x157e, 0);
                menu.FUN_v26_0047f340(0x1f45, game->FUN_00416790(0x15f));
                menu.FUN_v26_0047f340(0x1388, game->FUN_00416790(0x160));
                menu.FUN_0047ddc0();
            }
        }
#if VERSION >= V1_1_0_11
        if (Window()->List()->m_2c == 0x30365041) {
            app->FUN_00415cc0(3);
            if (FUN_v26_00566540()->vf_40() >= 2)
                FUN_v26_00566540()->vf_04(FUN_v26_00566540()->vf_40(), 0);
            else
                FUN_v26_00566540()->vf_04(3, 0);
        }
#endif
        ret = 1;
        break;
    }
    case 5000:
        if (won) {
            FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
            FUN_004b6a80()->FUN_v26_004b9030(1);
        }
        app->FUN_00416250();
        ret = 1;
        break;
    case 0x138b:
        if (Window()->List()->m_2c == 0x30365041)
            app->FUN_00416620(0x34385041, 0, 1, 0);
        else
            app->FUN_00416620(0x33385041, 0, 1, 0);
        ret = 1;
        break;
    case 0x138a:
        if (won)
            FUN_004aaff0(0x3730564d, 1, 0, 0, 0, 0);
        app->FUN_00416290();
        ret = 1;
        break;
    }
    return ret;
}

#if BUILD_OF_9 == 1
// FUNCTION 0x00477a40
Class_00477b80 *FUN_00477a40()
{
    if (gB_006557c8 == 0)
        gB_006557c8 = new Class_00477b80;
    return gB_006557c8;
}

#endif
// FITTED: the first function that needs the scalar deleting destructor; nobody calls it, so it leaves no copy
static inline void Free_00477b00(Class_00477b80 *p)
{
    delete p;
}

#if BUILD_OF_9 == 1
// FUNCTION 0x00477b80
Class_00477b80::Class_00477b80() : m_00(0), m_0c(0), m_10(0), m_14(0), m_18(0) {
    Class_005c7d40 setting("#EndGameFadeDelay");
    gA_006557c4 = setting.FUN_005c7d70();
}

inline bool Point2::operator!=(const Point2 &o) const
{
    return o.m_00 != m_00 || o.m_04 != m_04;
}

inline Class_00477b80::~Class_00477b80()
{
    if (m_18)
        m_18->vf_0c();
}

#else
// FUNCTION 0x00477b80
Class_00477b80::Class_00477b80() : m_00(0), m_0c(0), m_10(0), m_14(0), m_18(0) {
    Class_005c7d40 setting("#EndGameFadeDelay");
    gA_006557c4 = setting.FUN_005c7d70();
}

#endif
#if BUILD_OF_9 == 1
#else
inline Class_00477b80::~Class_00477b80()
{
    if (m_18)
        m_18->vf_0c();
}

#endif
#if BUILD_OF_9 != 1
inline bool Point2::operator!=(const Point2 &o) const
{
    return o.m_00 != m_00 || o.m_04 != m_04;
}

#endif
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00468a90 {
    int f();
    int m;
};
// FUNCTION v1522 0x00468a90
int Small_v1522_00468a90::f()
{
    return m;
}

template <> inline Counted<Class_0052ce90>::Counted()
{
    m_00 = 0;
    m_04 = new long(1);
}
template <> inline Counted<Class_0052ce80>::Counted(const Counted<Class_0052ce80> &o)
{
    m_00 = o.m_00;
    m_04 = o.m_04;
    InterlockedIncrement(m_04);
}
template <> inline Counted<Class_0052ce80>::~Counted()
{
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        delete m_00;
    }
}

#if BUILD_OF_9 == 2
// (nothing calls it; by its place behind the three others LIKELY the handle's. No later object has a place of its own for its copy.)
template <> inline Class_0052ce80 *Counted<Class_0052ce80>::operator->() const
{
    return m_00;
}

#else
// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_00468b20 {
    int f();
    int m;
};
// FUNCTION v1522 0x00468b20
int Small_v1522_00468b20::f()
{
    return m;
}
#endif

// FUNCTION 0x00477c30
void Class_00477b80::FUN_00477c30()
{
    Class_00415740 *app = FUN_00415740();
    switch (m_14) {
    case 0: {
#if VERSION >= V1_0_0_26
        FUN_004c7fd0()->vf_10(0);
#else
        if (FUN_004c7fd0()->vf_24())
            FUN_004c7fd0()->vf_10();
#endif
        Control_004bc2e0 *c = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
        if (c)
            ((Control_v1522_00468b30 *)c)->ClearFlags(2);
        if (g_006557dc) {
            c = g_006557dc->m_04->FUN_004bc2e0(0x1171);
            if (c) {
                c->m_e8 = 0;
                c->vf_170(1, 0, 0);
            }
            c = g_006557dc->m_04->FUN_004bc2e0(0x1170);
            if (c) {
                c->m_e8 = 0;
                c->vf_170(1, 0, 0);
            }
#if VERSION > 7
            for (int i = 0; i < 4; i++) {
                Class_ControlList *list = g_006557dc->m_04;
                c = list->FUN_004bc2e0(FUN_v1512_00483760(0, i));
                if (c) {
                    c->m_e8 = 8;
                    c->vf_170(1, 0, 0);
                }
            }
#else
            c = g_006557dc->m_04->FUN_004bc2e0(0x1172);
            if (c) {
                c->m_e8 = 8;
                c->vf_170(1, 0, 0);
            }
#endif
        }
        gF_006fa8bc->vf_24();
        if (m_00) {
#if VERSION > 8
            if (m_04 != Point2(0, 0)) {
#else
            if (m_04.IsSet()) {
#endif
                Factory_006fa87c *factory = gE_006fa87c->m_10;
                Unit_00477c30 *u = factory->vf_64(1, 0x3361564d, 0, 0, m_04, -1, 0x40);
                FUN_0054b870(u, 0x40, 0, 0, 0, 0);
                FUN_00498240(u, 0);
            }
            m_18 = gF_006fa8bc->vf_10(0x36324152, 0x35535647, 1, 0);
            m_14 = 2;
        } else {
            m_18 = gF_006fa8bc->vf_10(0x37324152, 0x35535647, 1, 0);
            m_0c = 0;
            m_10 = timeGetTime();
            m_14 = 1;
        }
        break;
    }
    case 2: {
        SimpleMenu menu(0x31315041);
        VIEW(menu, 2);
#if VERSION > 7
        VIEW(menu, FUN_004d9a70() ? 2 : 0);
#endif
        menu.FUN_0047d210(0x157d, 0);
        menu.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
        menu.FUN_v26_0047f340(0x1f45, app->FUN_00416790(TEXT_ID(0x135)));
        menu.FUN_v26_0047f340(5000, app->FUN_00416790(TEXT_ID(0x134)));
#else
        menu.FUN_0047d2d0(0x1f45, 0xf, 0, app->FUN_00416790(TEXT_ID(0x135)));
        menu.FUN_0047d2d0(5000, 0xf, 0, app->FUN_00416790(TEXT_ID(0x134)));
#endif
        menu.FUN_0047ddc0();
#if VERSION > 7
        if (!FUN_004d9a70())
            VIEW(menu, 0);
#endif
        m_14 = 3;
        break;
    }
    case 3:
#if VERSION > 8
        if (m_04 != Point2(0, 0)) {
#else
        if (m_04.IsSet()) {
#endif
            g_00655c98->FUN_00432f40(m_04, 0);
            m_10 = timeGetTime() + gA_006557c4;
        }
        m_0c = 0;
        m_14 = 1;
        break;
    case 1: {
        gHYY_006544fa = 1;
        int now = timeGetTime();
#if VERSION > 8
#if BUILD_OF_9 == 1
        if (m_10 + 75 < now) {
#else
        if ((unsigned)m_10 + 75 < (unsigned)now) {
#endif
#else
        if (m_10 + 75 < now) {
#endif
            m_10 = now;
            m_0c++;
#if VERSION > 7
            if (m_0c == 1 && FUN_004a42a0()->m_fc != 0)
                FUN_00485fd0()->FUN_00488350(1);
#endif
#if VERSION > 7
            FUN_004d6320();
            FUN_004d9140(gG_00698d8c);
            Class_Rect4 q = gG_00698d8c->GetClipRect();
            Class_Rect4 r;
#else
            Class_Rect4 q;
            Class_Rect4 r;
            FUN_004d6320();
            FUN_004d9140(gG_00698d8c);
            q = gG_00698d8c->m_40;
#endif
            r.m_04 = 0;
            r.m_00 = 0;
            r.m_08 = g_0064db38;
            r.m_0c = g_0064db3c;
            FUN_004d6470(&r);
            FUN_004d1b30(r.m_00, r.m_04, r.m_08, r.m_0c, 7, 0, 1);
            FUN_00532d10(gG_00698d8c, &r, &r, 0, gE_00656e08);
            FUN_004d6370();
#if VERSION > 7
            gG_00698d8c->SetClipRect((int *)&q);
#else
            gG_00698d8c->vf_4c(&q);
#endif
            FUN_004d9180();
        }
        if ((m_18 == 0 || m_18->m_0c == 0 || !m_18->FUN_005400b0()) && m_0c >= 15) {
#if VERSION <= 7
            if (FUN_004a42a0()->m_fc != 0)
                FUN_00485fd0()->FUN_00488350(1);
#endif
            m_14 = 4;
        }
        break;
    }
    case 4: {
        Control_004bc2e0 *c = gG_006557f4->m_14->m_04->FUN_004bc2e0(1);
        if (c)
            ((Control_v1522_00468b30 *)c)->SetFlags(2);
        if (m_00)
            app->FUN_00416620(0x30365041, 0, 1, 0);
        else
            app->FUN_00416620(0x31365041, 0, 1, 0);
        gHYY_006544fa = 0;
        break;
    }
    }
}

#if BUILD_OF_9 == 1
#else
// FUNCTION 0x00477a40
Class_00477b80 *FUN_00477a40()
{
    if (gB_006557c8 == 0)
        gB_006557c8 = new Class_00477b80;
    return gB_006557c8;
}

#endif
// FUNCTION 0x00477b00
void FUN_00477b00(Class_00477b80 *p)
{
    if (gB_006557c8)
        delete gB_006557c8;
    gB_006557c8 = p;
}

// FUNCTION 0x00477b40
void FUN_00477b40()
{
    if (gB_006557c8)
        delete gB_006557c8;
    gB_006557c8 = 0;
}

// FUNCTION 0x004780a0
void FUN_004780a0(int player, char won, Place_00478400 at)
{
    Class_00415740 *app = FUN_00415740();
    if (((Game_004a42a0 *)FUN_004a42a0())->GetA0() != 0 && FUN_004a42a0()->m_6a8 != 0) {
#if VERSION > 8
        Ids_004a42a0 ids = ((Game_004a42a0 *)FUN_004a42a0())->Roster();
#else
        Ids_004a42a0 ids = FUN_004a42a0()->m_3f4;
#endif
        const int *entry = &ids.m_00[player];
        int id = *entry;
        if (id != -1) {
#if VERSION > 8
            Handle_00442ca0 session = ((Game_004a42a0 *)FUN_004a42a0())->Mgr();
#else
            Handle_00442ca0 session = FUN_004a42a0()->m_48;
#endif
            Handle_00417640 who;
#if BUILD_OF_9 == 2
            if (session->vf_38(id, &who) && FUN_004a42a0()->m_6a8 == 1) {
#else
            if (session.m_00->vf_38(id, &who) && FUN_004a42a0()->m_6a8 == 1) {
#endif
                Interface_004a42a0 *net = ((Holder_004a42a0 *)((Game_004a42a0 *)FUN_004a42a0())->GetAc())->m_08;
                net->vf_10(player, who->vf_04()->vf_08(), 0, 0, won ? 2 : 4);
                if (player == app->GetId())

#if VERSION > 8
                {
                    int group = ((Game_004a42a0 *)FUN_004a42a0())->GetA4();
                    net->vf_3c(group);
                }
#else
                    net->vf_3c(FUN_004a42a0()->Group());
#endif
            }
        }
    }
    if (player == app->GetId()) {
        Class_00477b80 *fade = FUN_00477a40();
        fade->SetWon(won);
        fade->FUN_00478400(at);
        app->FUN_00415cc0(8);
    } else {
#if VERSION > 8
        Ids_004a42a0 ids = ((Game_004a42a0 *)FUN_004a42a0())->Roster();
#else
        Ids_004a42a0 ids = FUN_004a42a0()->m_3f4;
#endif
        int id = ids.m_00[player];
        if (id != -1 && FUN_00485fd0()->vf_24(id) == 0) {
#if VERSION >= V1_0_0_26
            CYString buf;
#else
            char buf[1024];
#endif
            if (won)
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&buf, &app->FUN_00416790(TEXT_ID(0x128)), FUN_004a42a0()->FUN_004a5670(player).print());
#else
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x128)), FUN_004a42a0()->FUN_004a5670(player));
#endif
            else
#if VERSION >= V1_0_0_26
                FUN_v26_004d3ae0(&buf, &app->FUN_00416790(TEXT_ID(0x127)), FUN_004a42a0()->FUN_004a5670(player).print());
#else
                FUN_005e87cd(buf, app->FUN_00416790(TEXT_ID(0x127)), FUN_004a42a0()->FUN_004a5670(player));
#endif
#if VERSION >= V1_0_0_26
            FUN_00443c20(&buf);
#else
            FUN_00443c20(buf);
#endif
            FUN_00485fd0()->vf_20(id);
        }
    }
}

// FUNCTION 0x004775b0
EndGameController::~EndGameController()
{
    FUN_00477b40();
#if VERSION < V1_0_0_26
    if (m_20)
        ((Class_Releasable *)m_20)->vf_04();
#endif
}
#endif
