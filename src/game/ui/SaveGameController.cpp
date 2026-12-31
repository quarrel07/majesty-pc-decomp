// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS v26: /O2 /GX /Ob2 /GR /YX
// Object obj138 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x004770f0 ??0DialogController@@QAE@PAVClass_Window@@H@Z
// AT 0x00477290 ??1DialogController@@UAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x00431430 ??0Class_SaveRec@@QAE@XZ
// AT 0x00431490 ??1Class_SaveRec@@QAE@XZ
// AT 0x0047b440 ??0SaveGameController@@QAE@PAVClass_Window@@H@Z
// AT 0x0047bc00 ??1SaveGameController@@UAE@XZ
// AT 0x004992d0 ??0Class_00499370@@QAE@XZ
// AT 0x004993d0 ??1Class_00499370@@QAE@XZ
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c92 ??4RWCString@@QAEAAV0@ABV0@@Z
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z

// AT v26 0x004c9bc0 ??0CYString@@QAE@PBV0@@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x004e3970 ?resize@CYString@@QAEXH@Z
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#define THROUGH(T, p) ((T *)Through((class Class_Stream_004c0dc0 *)(p)))       // (by the finished name of these bytes; FITTED)
#endif
#if VERSION > 7
#include <tchar.h>  // The forms below are FITTED, as "rw/collect.h" below: the order of the initializers and of CYString::clear
#endif
#include <string.h>
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "common/angle.h"
#if VERSION >= V1_0_0_26
// FITTED: these two, the end of the precompiled part and the two behind it put CYString::clear behind the templates.
#include <iomanip.h>
#if VERSION > 7
#include "rw/collect.h"
#include "cglib/CYString.h"
#endif
#include "rw/re.h"
#endif

#include "rw/cstring.h"
#include "rw/tvordvec.h"
#include "cglib/CYString.h"
#if VERSION >= V1_0_0_26
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#if VERSION > 7
#include "common/files_v1512.h"
#endif
#if VERSION > 8
#include "game/ui/savelist_v1522.h"
#endif
#pragma hdrstop
#include <comdef.h>
#include <complex>
#endif

#if VERSION > 8
// (FITTED, body and all: written as the library has it, the object holds a copy of _Checked_iterator_base, and no object before this one has a place for it)
template <> inline const CYString *std::_Checked_base(std::vector<CYString>::const_iterator &it, std::_Different_checked_iterator_base_type_tag) { if (0) *(std::vector<CYString>::iterator *)&it += 1; return it._Myptr; }
#endif

// A table entry: two counters at +0x0c and +0x10.
class Class_Entry {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

class Class_Table {
public:
    Class_Entry *FUN_0054d8d0(int key);
    int m_00;
};

// Two objects reached through the game object (not identified yet).
class Class_Sub18 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

class Class_Sub80 {
public:
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    Class_Sub18 *m_18;
};

// Class_005c7d40: not identified yet; built from a name, gives an int (a game setting looked up by name).
class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &name);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_006557f4 {
public:
    void FUN_00479d90(int a, int b, int c);
};

#if VERSION > 8
class Class_0043f3e0;
#else
class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_pad[8];
    char m_08;
};
#endif

class Class_Game;

// The object FUN_0043b2a0 returns (not identified yet); only what these functions use.
class Class_0043b2a0 {
public:
    virtual int vf_00();
    virtual void vf_04(int a);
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
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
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
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c(int a);
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50(int a, int b);
    virtual void vf_54(int a);
    bool FUN_0043b7a0();
    bool FUN_0043b780(int a);
    char m_pad04[0x3c];
    int m_40;
};

class Class_00433a20 {
public:
    int FUN_00433a20();
};

// The object g_00655c98 points to (not identified yet).
class Class_00655c98 {
public:
    Class_00433a20 *FUN_00432f20(int a);
    void FUN_00433060(Class_Game *g, int a);
    void FUN_004330d0(Class_Game *g, int a);
};

// The application object FUN_00415740 returns (a singleton); not identified yet.
class Class_00415740 {
public:
    CYText FUN_00416790(int stringId);
    CYText Text(int id) { return FUN_00416790(id); }
    void FUN_00416620(int a, int b, int c, int d);
    char m_pad[VERSION > 8 ? 0x2c : 0x24];
    int m_24;
};

// An object FUN_00416750 returns (not identified yet).
class Class_00416750 {
public:
    bool FUN_004295f0(int a, int b);
};

class StatsWindowController;

extern "C" {
extern char gMW_006556a8;
extern char gF_006556b0;
extern int gAW_006556a0;
extern Class_006557f4 *gG_006557f4;
Class_0043f3e0 *__cdecl FUN_0043f3e0(void);
bool __cdecl FUN_004afd80(Class_Game *g);
void __cdecl FUN_00479dc0(CYText s, int a, int b);
bool __cdecl FUN_0042f1d0(int a);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
extern StatsWindowController *g_006556ac;
void __cdecl FUN_00494ef0(int a, char *s);
extern Class_00655c98 *g_00655c98;
Class_00415740 *__cdecl FUN_00415740(void);
Class_00416750 *__fastcall FUN_00416750(Class_00415740 *p);
Class_0043b2a0 *__cdecl FUN_0043b2a0(void);
CYString __cdecl FUN_00428a40(Class_Game *g, int flag);
extern int gBY_006556a4;
extern int gE_00656488;
}

// The game object FUN_00477450 returns (not identified yet); only what these functions use.
class Class_Game {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual int vf_1c();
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
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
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
    virtual bool vf_7c(int a);
    virtual bool vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual int vf_8c();
    virtual void vf_90();
    int FUN_00541860(int key, int dflt);
    char m_pad04[VERSION > 8 ? 0x24 : 0x14];
    Class_Sub18 *m_18;
    char m_pad1c[0x44];
    int m_60;
    char m_pad64[8];
    int m_6c;
    int m_70;
    char m_pad74[0xc];
    Class_Sub80 *m_80;
    char m_pad84[0x10];
    Class_Table m_94;
};

// A pair of words at +0xc0 of a control; the second holds flag bits.
struct Class_Flags {
    int m_00;
    int m_04;
};

// The text part of a control, at +0xcc.
class Class_Text {
public:
    void FUN_004dd080(int id);
    int m_00;
};

class Class_ControlList;
class Class_Window;

// A control of a window; the slots used here, by vtable offset.
class Class_Control {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
#if VERSION >= V1_0_0_26
    virtual Class_ControlList *View();
#else
    virtual void vf_14();
#endif
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
    virtual void v26_06_1();
#endif
    virtual int vf_18();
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
    virtual void vf_6c(int a, int b, char *buf);
    virtual void vf_70();
    virtual void vf_74();
    virtual void vf_78();
    virtual void vf_7c();
    virtual void vf_80();
    virtual void vf_84();
    virtual void vf_88();
    virtual void vf_8c();
#if VERSION >= V1_0_0_26
    virtual void v26_24();
#endif
    virtual void vf_90(int a, int b, int c);
    virtual int HandleMessage(int msg, int a, void *e);
    int m_04;
    Class_ControlList *m_08;
    char m_pad0c[0x60];
    int m_6c;
#if VERSION >= V1_0_0_26
    char v26_70[8];
#endif
    char m_pad70[0x50];
    Class_Flags m_c0;
    int m_c8;
    Class_Text m_cc;
    char m_pad_d0[0x38];
    int m_108;
    char m_pad_10c[0x18];
    char m_124;
};

// The controls of a window, found by id.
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
#if VERSION >= V1_0_0_26
    virtual void v26_0b_0();
    virtual void v26_0b_1();
    virtual void v26_0b_2();
    virtual void v26_0b_3();
    virtual void v26_0b_4();
    virtual void v26_0b_5();
    virtual void v26_0b_6();
    virtual void v26_0b_7();
    virtual void v26_0b_8();
    virtual void SetString(int id, const CYString &s);
    virtual void v26_0b_10();
    virtual void v26_0b_11();
    virtual void SetNumber(int id, int n, int a);
    virtual void v26_0b_13();
    virtual int v26_0b_14(int id, int type, int a, const void *b);
#endif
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
    virtual int vf_64(int id, int type, int a, const void *b);
    virtual void vf_68(int a, int b, int c);
    Class_Control *FUN_004bc2e0(int id);
#if VERSION > 7
    int FUN_v26_004c6b80(int id, int at, const CYString &text);
#endif
    void FUN_004bd730(int id);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    char m_pad1c[0x3c];
    char m_58;
    char m_59;
};

// The window a controller drives (m_14 of the controller).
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
    virtual void SetEnabled(int id, int on);
    virtual void vf_24();
    virtual void vf_28(int a, int b, int c, int d);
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
    virtual void v26_0b_11();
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
    virtual int vf_2c(int id, int type, int a, void *p);
    virtual void vf_30();
    virtual void vf_34();
#if VERSION > 7
    virtual void v1512_74(int kind);
#else
    virtual void vf_38();
#endif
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
    virtual int vf_64(int id, int type, int a, const void *b);
    Class_ControlList *m_04;
#if VERSION > 8
#define GetControls List          // (088's name for the window's list: LINK keeps the first copy of the getter)
    Class_ControlList *GetControls() { return m_04; }
#else
    Class_ControlList *GetControls() const { return m_04; }
#endif
};

// The base of every window controller (class map: DialogController). The slots are named by position.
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
    void FUN_004773d0(int a, int b, int c, int d);
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#if VERSION > 8
    int m_v1522_14[4];
#endif
    Class_Window *m_14;
#if VERSION > 8
#define GetWindow Window         // (its name in src/game/ui/Base_BuildingController.cpp and the others)
    Class_Window *Window() { return m_14; }
#else
    Class_Window *GetWindow() const { return m_14; }
#endif
    int m_18;
    int m_1c;
#if VERSION > 7
    int m_v1512_20;
#endif
    Class_Game *FUN_00477450();
};

// A saved game's setup block (0x34 bytes in SaveGameDescription.cpp; only the fields used here); assigned by FUN_004993e0.
class Class_00499370 {
public:
    Class_00499370();
    ~Class_00499370();
    Class_00499370 *FUN_004993e0(const Class_00499370 *src);
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};

#if VERSION <= 8
// A SYSTEMTIME (the save time).
struct Class_Time {
    unsigned short m_00;
    unsigned short m_02;
    unsigned short m_04;
    unsigned short m_06;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short m_0c;
    unsigned short m_0e;
};
#endif

// A save game description; FUN_0047b870 shows it (not identified yet). Its size is 0x58.
#if VERSION > 8
// (FITTED: a finished name with the same bytes that has a place; the getter's own has none left)
class Class_00533030;
class Class_006568a8 {
public:
    char m_00[0x1c];
    Class_00533030 *m_0c;
    Class_00533030 *Cursor() const { return m_0c; }
};
#endif
#if VERSION <= 8
class Class_SaveRec {
public:
    Class_SaveRec();
    ~Class_SaveRec();
    void FUN_00432070();
#if VERSION >= V1_0_0_26
    void FUN_v26_00433330();                            // the players' names
    void FUN_v26_00433780();                            // the time
    void FUN_004323a0(int mode);
#endif
    void FUN_004324d0();
    int FUN_004324e0();
    CYString FUN_0047bbc0();
    RWTValOrderedVector<CYString> FUN_00450bf0() const;
    int GetKind() const { return m_08; }
    int GetPlayed() const { return m_0c; }
    int GetIndex() const { return m_48; }
    void SetQuest(unsigned long v) { m_48 = v; }
    int GetPlayers() const { return m_20; }
    void SetValid(char v) { m_00 = v; }
    void SetPlayed(int v) { m_0c = v; }
    void SetPlayers(int v) { m_20 = v; }
    void Set28(int v) { m_28 = v; }
    void Set3c(int v) { m_3c = v; }
    void Set40(int v) { m_40 = v; }
    void Set44(char v) { m_44 = v; }
    char m_00;
    CYString m_04;
#if VERSION >= V1_0_0_26
    CYString v26_10;                    // the quest's name
#endif
    int m_08;
    int m_0c;
    Class_Time m_10;
    int m_20;
    int m_24;
    int m_28;
    char m_pad2c[0x10];
    int m_3c;
    int m_40;
    char m_44;
    char m_pad45[3];
    int m_48;
    char m_pad4c[0xc];
#if VERSION >= V1_0_0_26
    unsigned long v26_6c;
    unsigned long v26_70;               // what made it
#endif
};
#endif

// The object FUN_00430c30 returns (not identified yet).
class Class_00430c30 {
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
    virtual int vf_34(char *path, Class_SaveRec *rec);
};

// Two objects the game keeps (not identified yet); only the fields read here.
#if VERSION <= 8
struct Class_006fa87c_Inner {
    char m_pad[0x4c];
    int m_4c;
};
struct Class_006fa87c {
    int m_00;
    Class_006fa87c_Inner *m_04;
#if VERSION > 7
    Class_006fa87c_Inner * FUN_00424840();
#endif
    Class_006fa87c_Inner *GetGame() const { return m_04; }
};
#endif
struct Game_004a42a0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_pad[0xa0];
    int m_9c;
    char m_pad_a0[0x58];
#elif BUILD_OF_9 == 2
    char m_pad[0x94];
    int m_9c;
    char m_pad_a0[0x5c];
#else
    char m_pad[0x94];
    int m_9c;
    char m_pad_a0[0x64];
#endif
#else
    char m_pad[0x9c];
    int m_9c;
    char m_pad_a0[0x5c];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524[4];
#endif
#endif
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_pad_100[0x1c0];
#else
    char m_pad_100[0x2d0];
#endif
    int m_3d0;
    int Get3d0() const { return m_3d0; }
    int Get9c() const { return m_9c; }
};
class Class_00485fd0 {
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
#if VERSION > 8

#else
    virtual void v26_0b_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v1524_30();
#endif
#endif
    virtual int vf_2c();
    char m_pad[VERSION > 8 ? 0x74 : 0x68 - 4];
#if VERSION >= V1_0_0_26
    char v26_68[8];
#endif
    int m_68;
    int m_6c;
    char m_pad_70[0x10];
    int m_80;
    int Get80() const { return m_80; }
    int Get68() const { return m_68; }
    int Get6c() const { return m_6c; }
};

// The part of a dialog's window that is called here (not identified yet).
class Class_DialogWindow {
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
};

// A modal dialog (class map: DialogView, 15 virtuals).
class DialogView {
public:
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
    virtual void v26_0b_11();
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
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    void FUN_0047d210(int id, int a);
    void FUN_0047d2d0(int id, int type, int a, const char *text);
#if VERSION >= V1_0_0_26
    void FUN_v26_0047f340(int id, const CYString &s);
#endif
    Class_DialogWindow *m_04;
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

// A dialog with a list of buttons (class map: SimpleMenu).
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};

extern "C" {
// The quests' maps, by number.
#if VERSION < V1_0_0_26
char *g_0064458c[19] = {
#include "0064458c.h"
};
#endif
int g_00655810;
#if VERSION < V1_0_0_26
char gCZY_0065581c[500];
char gAM_00655a1c[260];
#else
// From 1.0.0.26 on the saved game's name and the folder are strings, static members of a class (their exit helpers test a
// guard bit); which class holds them is a guess.
class SaveNames_v26 {
public:
    static CYString gI_v26_0067ee68;     // the save's name
    static CYString g_v26_0067ee78;     // the folder
};
CYString SaveNames_v26::gI_v26_0067ee68;
CYString SaveNames_v26::g_v26_0067ee78;
CYString g_v26_0067ee58;
#define gAM_00655a1c ((char *)SaveNames_v26::g_v26_0067ee78.data())
#endif
extern char g_0064234c[];
#if VERSION < V1_0_0_26
int g_00655a10;
int g_00655a14;
int gP_00655a18;
#endif
int gC_00655818;
Class_00415740 *__cdecl FUN_00415740(void);
int __cdecl FUN_005e87cd(char *buf, const char *fmt, ...);
char *__cdecl FUN_004c3410(int h, int a, int idx);
int __cdecl FUN_004c33d0(int a, int b);
void __cdecl FUN_004c3400(int h);
#if VERSION < V1_0_0_26
Class_00499370 g_00655c28;
char g_00655c3c[32];
#endif
extern Class_SaveRec g_00654b40;
int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
char *__cdecl FUN_004d3ca0(void *find);
void __cdecl FUN_004d3aa0(void *find);
void __cdecl FUN_004d3e70(const char *src, char *dst);
extern Class_006557f4 *gG_006557f4;
#if VERSION < V1_0_0_26
char g_00655b20[260];
#endif
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
#if VERSION > 7
void __cdecl FUN_00493030(Class_006fa87c_Inner *a, int b, int c, CYString text, int e);
#else
void __cdecl FUN_00493030(Class_006fa87c_Inner *a, int b, int c, const char *d, int e);
#endif
void __cdecl FUN_00479dc0(CYText s, int a, int b);
extern Class_006fa87c *gE_006fa87c;
Game_004a42a0 *__cdecl FUN_004a42a0(void);
#if VERSION > 7
extern "C++" Class_00485fd0 *__cdecl FUN_00485fd0(void);        // (it may throw)
#else
Class_00485fd0 *__cdecl FUN_00485fd0(void);
#endif
#if VERSION >= V1_0_0_26
#define GetLocalTime(t) GetLocalTime((SYSTEMTIME *)(t))      // (netlib.h brings <windows.h>)
#else
__declspec(dllimport) void __stdcall GetLocalTime(Class_Time *t);
#endif
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);
Class_00430c30 *__cdecl FUN_00430c30(void);
int __cdecl FUN_004d30b0(char *path, int a);
void __cdecl FUN_004d3220(char *path);
void __cdecl FUN_004d3130(int h);
void __cdecl FUN_004d31b0(char *path);
}

static void __cdecl FUN_0047b870(Class_SaveRec *rec);

#if VERSION > 8
// The program has no copies of these.
#define Get3d0() m_3d0
#define Get68() m_68
#define GetPlayed() m_0c
#define Get9c() m_9c
#define Get6c() m_6c
#define Get80() m_80
#define SetValid(n) m_00 = (n)
#define SetPlayed(n) m_0c = (n)
#define Set44(n) m_44 = (n)
#define Set40(n) m_40 = (n)
#define Set3c(n) m_3c = (n)
#define Set28(n) m_28 = (n)
#define SetPlayers(n) m_20 = (n)

#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0047b310
int FUN_0047b310()
{
    return (int)g_0064458c[g_00655a10];
}

// FUNCTION 0x0047b320
int FUN_0047b320()
{
    int r = g_00655a10 + 0x3e8;
    if (g_00655a14 != 1)
        r = 0x40c;
    return r;
}
#endif

#if VERSION >= V1_0_0_26
// From 1.0.0.26 on these two fill a string object.
int __cdecl FUN_v26_004d3ae0(CYString *out, const CYString *fmt, ...);
#if VERSION > 8
int __cdecl FUN_v26_004d3a90(CYString *out, const char *fmt, ...);
void FUN_0047b340(int ms, CYString *out, int how);
#else
int __cdecl FUN_v26_004d3a90(CYString *out, const char *fmt, ...);
#endif
const CYString &__cdecl FUN_v26_004d0710(int h, int a, int idx);
// FUNCTION 0x0047b340
#if VERSION > 8
__forceinline     // FITTED: the program has it in line
#endif
#if VERSION <= 8
void FUN_0047b340(unsigned ms, CYString *out)
{
    Class_00415740 *inst = FUN_00415740();
    unsigned minutes = ms / 60000;
    const CYString &s = inst->FUN_00416790(0x19);
    FUN_v26_004d3ae0(out, &inst->FUN_00416790(0x18), minutes, minutes == 1 ? "" : s.print());
}
#else
void FUN_0047b340(unsigned ms, CYString *out);
#endif
#else
// FUNCTION 0x0047b340
void FUN_0047b340(unsigned ms, char *out)
{
    Class_00415740 *inst = FUN_00415740();
    unsigned minutes = ms / 60000;
    const char *plural = inst->FUN_00416790(0x19);
    if (minutes == 1)
        plural = "";
    FUN_005e87cd(out, inst->FUN_00416790(0x18), minutes, plural);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047b390
int FUN_0047b390(unsigned ms)
{
    unsigned minutes = ms / 60000;
    unsigned rest = ms - minutes * 60000;
    int s = rest / 1000;
    return s * 100 / 60;
}
#else
int FUN_0047b390(unsigned ms);
#endif


#if VERSION >= V1_0_0_26
#if VERSION > 7
extern int g_v1512_006d8764;              // the language of the texts
#endif
#if VERSION <= 8
// FUNCTION 0x0047b3e0
void FUN_0047b3e0(unsigned short *rec, CYString *out)
{
    if (rec[1] == 0) {
        out->clear();
        return;
    }
#if VERSION > 7
    if (g_v1512_006d8764 == 8) {
        FUN_v26_004d3a90(out, "%d %s %d", rec[0], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[3]);
        return;
    }
    FUN_v26_004d3a90(out, "%d %s %d", rec[3], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[0]);
#else
    FUN_v26_004d3a90(out, "%d %s %d", rec[3], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[0]);
#endif
}
#else
void FUN_0047b3e0(unsigned short *rec, CYString *out);
#endif
#else
// FUNCTION 0x0047b3e0
void FUN_0047b3e0(unsigned short *rec, char *out)
{
    if (rec[1] == 0) {
        *out = 0;
        return;
    }
    FUN_005e87cd(out, "%d %s %d", rec[3], FUN_004c3410(gC_00655818, -1, rec[1] - 1), rec[0]);
}
#endif

static int FUN_0047b5b0(Class_Control *c, int msg, int a, void *e);
static void FUN_0047b670(Class_Control *c, int msg, int a, void *e);

// The save game window controller (class map: SaveGameController).
class SaveGameController : public DialogController {
public:
    SaveGameController(Class_Window *w, int b);
#if VERSION > 8
    SaveGameController();
#endif
    virtual ~SaveGameController();
    virtual void Slot1();
    virtual int Slot3(int id);
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
};

#if VERSION <= 8
// FUNCTION 0x0047b5b0
static int FUN_0047b5b0(Class_Control *c, int msg, int a, void *e)
{
    if (msg == 0x30) {
        switch (a) {
        case 0x22:
        case 0x2e:
        case 0x2f:
        case 0x3a:
        case 0x3c:
        case 0x3e:
        case 0x3f:
        case 0x5c:
        case 0x7c:
            break;
        default:
            if (a != 0)
                return c->HandleMessage(0x30, a, e);
            break;
        }
        return 0;
    }
    return c->HandleMessage(msg, a, e);
}
#endif

static void FUN_0047b780(Class_ControlList *l, int a);

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0047b670
static void FUN_0047b670(Class_Control *c, int msg, int a, void *e)
{
    int id = g_00655810;
    switch (msg) {
    case 0x1b: {
#if VERSION > 7
        CYString name;
        c->vf_90(0x5f, a, (int)&name);
        c->View()->v26_0b_14(0x232e, 0x5c, 0, &name);
#else
        char buf[260];
        c->vf_6c(a, 0, buf);
        c->View()->v26_0b_14(0x232e, 0xf, 0, buf);
#endif
        FUN_0047b780(c->View(), a);
        break;
    }
    case 0x2f:
        if (((int *)e)[5] == 0x11) {
            c->HandleMessage(0x2f, a, e);
            if (c->View()->FUN_004bc2e0(id)->vf_18() == 0)
                c->View()->v26_0b_14(id, 9, 1, 0);
        }
        break;
    case 0x45:
        if (c->View()->FUN_004bc2e0(id)->vf_18() == 1) {
            c->View()->FUN_004bd730(id);
            c->View()->v26_0b_14(id, 9, 0, 0);
            c->View()->m_59 = 1;
        }
        break;
    }
    c->HandleMessage(msg, a, e);
}
#endif
#else
// FUNCTION 0x0047b670
static void FUN_0047b670(Class_Control *c, int msg, int a, void *e)
{
    int id = g_00655810;
    switch (msg) {
    case 0x1b: {
        char buf[260];
        c->vf_6c(a, 0, buf);
        c->m_08->vf_64(0x232e, 0xf, 0, buf);
        FUN_0047b780(c->m_08, a);
        break;
    }
    case 0x2f:
        if (((int *)e)[5] == 0x11) {
            c->HandleMessage(0x2f, a, e);
            if (c->m_08->FUN_004bc2e0(id)->vf_18() == 0)
                c->m_08->vf_64(id, 9, 1, 0);
        }
        break;
    case 0x45:
        if (c->m_08->FUN_004bc2e0(id)->vf_18() == 1) {
            c->m_08->FUN_004bd730(id);
            c->m_08->vf_64(id, 9, 0, 0);
            c->m_08->m_59 = 1;
        }
        break;
    }
    c->HandleMessage(msg, a, e);
}
#endif

#if VERSION >= V1_0_0_26
class Saves_v26_0047b780 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_34();
#endif
#endif
#if VERSION > 7
    virtual int v13(const CYString &path, class Class_SaveRec *rec);
#else
    virtual void v13();
#endif
    virtual int v14(const CYString &path, class Class_SaveRec *rec);
    virtual void v15(const CYString &path);
};
#if VERSION <= 8
// FUNCTION 0x0047b780
static void FUN_0047b780(Class_ControlList *l, int a)
{
#if VERSION > 7
    CYString path;
#endif
    g_v26_0067ee58.clear();
    if (a != -1) {
#if VERSION > 7
        l->FUN_004bc2e0(0x238c)->vf_90(0x5f, a, (int)&path);
#else
        char path[260];
        l->v26_0b_14(0x238c, 0x35, a, path);
#endif
        Class_SaveRec rec;
        if (((Saves_v26_0047b780 *)FUN_00430c30())->v14(path, &rec) == 0)
            FUN_0047b870(&rec);
    }
    l->v26_0b_14(0x232c, 0x5c, 0, &g_v26_0067ee58);
}
#endif
#else
// FUNCTION 0x0047b780
static void FUN_0047b780(Class_ControlList *l, int a)
{
    gCZY_0065581c[0] = 0;
    if (a != -1) {
        char path[260];
        l->vf_64(0x238c, 0x35, a, path);
        FUN_004d4040(path, gAM_00655a1c, 1);
        FUN_004d3f50(path, "GMP", 1);
        Class_SaveRec rec;
        if (FUN_00430c30()->vf_34(path, &rec) == 0)
            FUN_0047b870(&rec);
    }
    l->vf_64(0x232c, 0xf, 0, gCZY_0065581c);
}
#endif

const char *FUN_0047c4d0(int kind, int idx);
const char *FUN_0047c5a0(Class_SaveRec *rec);

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0047b870
static void FUN_0047b870(Class_SaveRec *rec)
{
    CYString played;
    CYString date;
    Class_00415740 *inst = FUN_00415740();
    CYString title;
    if (rec->v26_10.length() > 0)
        title = rec->v26_10;
    FUN_0047b340(rec->GetPlayed(), &played);
    FUN_0047b3e0((unsigned short *)&rec->m_10, &date);
    CYString players;
    if (rec->GetKind() == 2) {
        const CYString &word = inst->FUN_00416790(TEXT_ID(0x52));
        players = word;
        RWTValOrderedVector<CYString> names = rec->FUN_00450bf0();
#if VERSION > 8
        for (int i = 0; ; i++) {
            int n = rec->m_20;
            if (i >= n)
                break;
#else
        for (int i = 0; i < rec->GetPlayers(); i++) {
#endif
            if (i > 0)
                players.append(", ");
            players += names[i];
        }
    }
    if (rec->GetKind() == 2)
        FUN_v26_004d3ae0(&g_v26_0067ee58, &inst->FUN_00416790(TEXT_ID(0x15c)), played.print(), date.print(), players.print());
    else
        FUN_v26_004d3ae0(&g_v26_0067ee58, &inst->FUN_00416790(TEXT_ID(0x51)), title.print(), played.print(), date.print(), players.print());
}
#endif
#else
// FUNCTION 0x0047b870
static void FUN_0047b870(Class_SaveRec *rec)
{
    Class_00415740 *inst = FUN_00415740();
    CYString name;
    if (rec->FUN_0047bbc0().length() > 0)
        name = rec->FUN_0047bbc0();
    else
        name = FUN_0047c5a0(rec);
    char played[52];
#if VERSION >= V1_0_0_26
    FUN_0047b340(rec->GetPlayed(), (CYString *)played);
#else
    FUN_0047b340(rec->GetPlayed(), played);
#endif
    char date[52];
#if VERSION >= V1_0_0_26
    FUN_0047b3e0((unsigned short *)&rec->m_10, (CYString *)date);
#else
    FUN_0047b3e0((unsigned short *)&rec->m_10, date);
#endif
#if VERSION >= V1_0_0_26
    CYString players;
#else
    char players[256];
#endif
    players[0] = 0;
#if VERSION > 8
    if ((int)((const Class_006568a8 *)rec)->Cursor() == 2) {
#else
    if (rec->GetKind() == 2) {
#endif
#if VERSION >= V1_0_0_26
        players = inst->FUN_00416790(TEXT_ID(0x52));
#else
        strcpy(players, inst->FUN_00416790(TEXT_ID(0x52)));
#endif
        RWTValOrderedVector<CYString> names = rec->FUN_00450bf0();
#if VERSION > 8
        for (int i = 0; ; i++) {
            int n = rec->m_20;
            if (i >= n)
                break;
#else
        for (int i = 0; i < rec->GetPlayers(); i++) {
#endif
            if (i > 0)
#if VERSION >= V1_0_0_26
                players += ", ";
            players += names[i].data();
#else
                strcat(players, ", ");
            strcat(players, names[i].data());
#endif
        }
    }
    if (rec->m_08 == 2)
        FUN_005e87cd(gCZY_0065581c, inst->FUN_00416790(TEXT_ID(0x15c)), played, date, players);
    else
        FUN_005e87cd(gCZY_0065581c, inst->FUN_00416790(TEXT_ID(0x51)), name.data(), played, date, players);
}

#endif
#if VERSION < V1_0_0_26
// FUNCTION 0x0047bbc0
inline CYString Class_SaveRec::FUN_0047bbc0()
{
    return m_04;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047b440
SaveGameController::SaveGameController(Class_Window *w, int b) : DialogController(w, b)
{
    m_14->vf_2c(0x232e, 7, 0, (void *)FUN_0047b5b0);
    m_14->vf_2c(0x238c, 7, 0, (void *)FUN_0047b670);
    Class_0043f3e0 *o = FUN_0043f3e0();
    o->m_08 = 0;
    o->FUN_0043f3b0();
#if VERSION > 7
    GetWindow()->GetControls()->m_18 &= ~0x40;
#else
    m_14->m_04->m_18 &= ~0x40;
#endif
    gC_00655818 = FUN_004c33d0(0, 0x48544e4d);
#if VERSION > 7
    g_00655810 = 0x232a;
    CYString test;
    test = "_dirtest.tmp";
    FUN_v1512_005019f0()->SetFolder(&test, SaveNames_v26::g_v26_0067ee78, true);
    int h = FUN_v1512_005019f0()->Open(test, 0);
    if (h == -1) {
        FUN_v1512_005019f0()->MakeFolder(SaveNames_v26::g_v26_0067ee78);
    } else {
        FUN_v1512_005019f0()->Close(h);
        FUN_v1512_005019f0()->Delete(test);
    }
#else
    char buf[260];
#if VERSION >= V1_0_0_26
    g_00655810 = 0x232a;
    strcpy(buf, gAM_00655a1c);
#else
    strcpy(buf, gAM_00655a1c);
    g_00655810 = 0x232a;
#endif
    strcat(buf, "\\_dirtest.tmp");
    int h = FUN_004d30b0(buf, 0);
    if (h == -1) {
        FUN_004d3220(gAM_00655a1c);
    } else {
        FUN_004d3130(h);
        FUN_004d31b0(buf);
    }
#endif
    m_14->vf_2c(0x232e, 0x34, 1, 0);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047bc00
SaveGameController::~SaveGameController()
{
    Class_0043f3e0 *o = FUN_0043f3e0();
    o->m_08 = 1;
    o->FUN_0043f310();
    FUN_004c3400(gC_00655818);
}
#endif

const char *FUN_0047c4d0(int kind, int idx);

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0047bc70
void SaveGameController::Slot9()
{
    while (1) {
        if (!m_14->vf_2c(0x238c, 0x18, 0, 0))
            goto done;
        m_14->vf_2c(0x238c, 0x27, 0, 0);
    }
done:
#if VERSION > 7
    CYString pattern;
    pattern = "*";
    {
        CYString ext("GMP");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, SaveNames_v26::g_v26_0067ee78, true);
    bool found = false;
    int flag = FUN_004a42a0()->m_fc;
    int at = 0;
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString path;
        while (FUN_v1512_005019f0()->FindNext(find, &path)) {
            FUN_v1512_005019f0()->SetFolder(&path, SaveNames_v26::g_v26_0067ee78, true);
            Class_SaveRec rec;
            if (((Saves_v26_0047b780 *)FUN_00430c30())->v13(path, &rec) == 0) {
                if (flag != 0) {
                    if (rec.m_08 != 2)
                        continue;
                    int t = FUN_004a42a0()->m_3d0;
                    if (rec.FUN_004324e0() != t)
                        continue;
                } else if (rec.m_08 == 2)
                    continue;
                CYString nm(rec.m_04);
                int idx = GetWindow()->GetControls()->FUN_v26_004c6b80(0x238c, -1, nm);
                if (SaveNames_v26::gI_v26_0067ee68 == nm) {
                    found = true;
                    at = idx;
                }
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
        if (found || !GetWindow()->GetControls()->FUN_004bc2e0(0x232e)) {
            Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x238c);
            if (c) {
                c->vf_90(0x1b, at, 0);
                c->vf_90(0x21, at, 0);
            }
        }
    }
#else
    char pattern[260];
    strcpy(pattern, "*.GMP");
    FUN_004d4040(pattern, gAM_00655a1c, 1);
    bool found = false;
    int flag = FUN_004a42a0()->m_fc;
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find) != 0) {
        char *name = FUN_004d3ca0(find);
        while (name) {
            char path[260];
            strcpy(path, name);
            FUN_004d4040(path, gAM_00655a1c, 1);
            {
            Class_SaveRec rec;
            if (FUN_00430c30()->vf_34(path, &rec) == 0) {
#if !EXPANSION
                if (rec.v26_70 != 0x6c6552 && rec.v26_70 != 0x26c6552)
                    goto Z;
#endif
                if (flag != 0) {
                    if (rec.m_08 == 2) {
                        int t = FUN_004a42a0()->m_3d0;
                        if (rec.FUN_004324e0() == t)
                            goto dee;
                    }
                    goto Z;
                } else if (rec.m_08 == 2) {
                    goto Z;
                }
            dee:
                char nm[260];
                FUN_004d2ab0(nm, rec.m_04.data(), 0x104);
                Class_Window *win = m_14;
                int idx = win->m_04->v26_0b_14(0x238c, 0x26, -1, nm);
                if (SaveNames_v26::gI_v26_0067ee68 == nm) {
                    found = true;
                    Class_Window *w = m_14;
                    Class_ControlList *cl = w->m_04;
                    Class_Control *c = cl->FUN_004bc2e0(0x238c);
                    if (c) {
                        c->vf_90(0x1b, idx, 0);
                        c->vf_90(0x21, idx, 0);
                    }
                }
            }
        Z:;
            }
            name = FUN_004d3ca0(find);
        }
        if (!found) {
            if (!m_14->m_04->FUN_004bc2e0(0x232e)) {
                Class_Control *c = m_14->m_04->FUN_004bc2e0(0x238c);
                if (c) {
                    c->vf_90(0x1b, 0, 0);
                    c->vf_90(0x21, 0, 0);
                }
            }
        }
        FUN_004d3aa0(find);
    }
#endif
    m_14->vf_28(0x238d, 0x238c, 1, 0);
}
#endif
#else
// FUNCTION 0x0047bc70
void SaveGameController::Slot9()
{
    while (1) {
        if (!m_14->vf_2c(0x238c, 0x18, 0, 0))
            goto done;
        m_14->vf_2c(0x238c, 0x27, 0, 0);
    }
done:
    char pattern[260];
    strcpy(pattern, "*.GMP");
    FUN_004d4040(pattern, gAM_00655a1c, 1);
    bool found = false;
    int flag = FUN_004a42a0()->m_fc;
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find) != 0) {
        char *name = FUN_004d3ca0(find);
        while (name) {
            char path[260];
            strcpy(path, name);
            FUN_004d4040(path, gAM_00655a1c, 1);
            {
            Class_SaveRec rec;
            if (FUN_00430c30()->vf_34(path, &rec) == 0) {
                if (flag != 0) {
                    if (rec.m_08 == 2) {
                        int t = FUN_004a42a0()->m_3d0;
                        if (rec.FUN_004324e0() == t)
                            goto dee;
                    }
                    goto Z;
                } else if (rec.m_08 == 2) {
                    goto Z;
                }
            dee:
                char nm[260];
                FUN_004d3e70(name, nm);
                Class_Window *win = m_14;
                int idx = win->m_04->vf_64(0x238c, 0x26, -1, nm);
                if (strcmp(g_00655b20, nm) == 0) {
                    found = true;
                    Class_Window *w = m_14;
                    Class_ControlList *cl = w->m_04;
                    Class_Control *c = cl->FUN_004bc2e0(0x238c);
                    if (c) {
                        c->vf_90(0x1b, idx, 0);
                        c->vf_90(0x21, idx, 0);
                    }
                }
            }
        Z:;
            }
            name = FUN_004d3ca0(find);
        }
        if (!found) {
            if (!m_14->m_04->FUN_004bc2e0(0x232e)) {
                Class_Control *c = m_14->m_04->FUN_004bc2e0(0x238c);
                if (c) {
                    c->vf_90(0x1b, 0, 0);
                    c->vf_90(0x21, 0, 0);
                }
            }
        }
        FUN_004d3aa0(find);
    }
    m_14->vf_28(0x238d, 0x238c, 1, 0);
}
#endif

const char *FUN_0047c530();

#if VERSION >= V1_0_0_26
struct Obj_v26_0047bf50 {
    char m_00[0x174];
#if EXPANSION
#if VERSION > 8
    char v107_quests[0x130];     // of 15 more quests
#else
    char v107_quests[0xf0];     // of 15 more quests
#endif
#endif
    int m_174;
#if VERSION > 8
    Mark_v1522 m_v1522_2a8;
    Mark_v1522 Mark() const { return m_v1522_2a8; }
#endif
#if VERSION > 8
    CYString FUN_v26_004b9eb0(int id);
#else
    const CYString &FUN_v26_004b9eb0(int id);
#endif
    int FUN_v26_004bb5e0(unsigned long quest);
    unsigned long FUN_v26_004bb660(unsigned long quest);
    int FUN_v26_004bb770(unsigned long quest);
};
Obj_v26_0047bf50 *FUN_004b6a80();

#if VERSION <= 8
// FUNCTION 0x0047bf50
void SaveGameController::Slot10()
{
    if (!GetWindow()->GetControls()->FUN_004bc2e0(0x232e))
        return;
    CYString out;
    CYString timebuf;
#if VERSION > 7
    int time = gE_006fa87c->GetGame()->m_4c;
#if VERSION > 8
    FUN_0047b340(time, &timebuf, 0);
#if VERSION > 8
    int val = FUN_004b6a80()->m_174;
    CYString quest = FUN_004b6a80()->FUN_v26_004b9eb0(val);
#else
    CYString quest = FUN_004b6a80()->FUN_v26_004b9eb0(FUN_004b6a80()->m_174);
#endif
#else
    FUN_0047b340(time, &timebuf);
    int number = FUN_004b6a80()->m_174;
    CYString quest(FUN_004b6a80()->FUN_v26_004b9eb0(number));
#endif
    FUN_v26_004d3a90(&out, "(%s) %s", quest.print(), timebuf.print());
    if (out.length() > 100)
        out.resize(100);
#else
    FUN_0047b340(gE_006fa87c->GetGame()->m_4c, &timebuf);
    FUN_v26_004d3a90(&out, "(%s) %s", FUN_004b6a80()->FUN_v26_004b9eb0(FUN_004b6a80()->m_174).print(), timebuf.print());
#endif
    m_14->SetString(0x232e, out);
    {
        CYString name(&out);
        SaveNames_v26::gI_v26_0067ee68 = name;
    }
}
#endif
#else
// FUNCTION 0x0047bf50
void SaveGameController::Slot10()
{
    if (!m_14->m_04->FUN_004bc2e0(0x232e))
        return;
    char timebuf[52];
    char out[260];
    FUN_0047b340(gE_006fa87c->m_04->m_4c, timebuf);
    FUN_005e87cd(out, "(%s) %s", FUN_0047c530(), timebuf);
    m_14->vf_2c(0x232e, 0xf, 0, out);
    FUN_004d2ab0(g_00655b20, out, 0x104);
}
#endif

#if VERSION <= 8
// FUNCTION 0x0047c060
void SaveGameController::Slot8()
{
    int sel = m_14->vf_2c(0x238c, 0x22, 0, 0);
    if (sel != -1) {
        Class_00415740 *inst = FUN_00415740();
        SimpleMenu menu(0x31315041);
#if VERSION > 7
        m_14->v1512_74(2);
#else
        menu.m_04->vf_24(2);
#endif
        menu.FUN_0047d210(0x157f, 0);
#if VERSION >= V1_0_0_26
        menu.FUN_v26_0047f340(0x1f45, inst->FUN_00416790(TEXT_ID(0x159)));
        menu.FUN_v26_0047f340(0x1388, inst->FUN_00416790(TEXT_ID(0x15a)));
#else
        menu.FUN_0047d2d0(0x1f45, 0xf, 0, inst->FUN_00416790(TEXT_ID(0x159)));
        menu.FUN_0047d2d0(0x1388, 0xf, 0, inst->FUN_00416790(TEXT_ID(0x15a)));
#endif
        if (menu.FUN_0047ddc0() == 0x157d) {
#if VERSION > 7
            CYString path;
            GetWindow()->GetControls()->FUN_004bc2e0(0x238c)->vf_90(0x5f, sel, (int)&path);
#else
            char path[260];
            m_14->vf_2c(0x238c, 0x35, sel, path);
#endif
#if VERSION >= V1_0_0_26
            ((Saves_v26_0047b780 *)FUN_00430c30())->v15(path);
#else
            FUN_004d4040(path, gAM_00655a1c, 1);
            FUN_004d3f50(path, "GMP", 1);
            FUN_004d31b0(path);
#endif
            Slot10();
            Slot9();
            Class_ControlList *l = m_14->m_04;
            FUN_0047b780(l, m_14->vf_2c(0x238c, 0x22, 0, 0));
        }
        m_14->vf_14();
    }
}
#endif

#if VERSION >= V1_0_0_26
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
#define CURR CURR_ID        // stands for the quest being played
#else
#define CURR 0x52525543         // stands for the quest being played
#endif
#if VERSION <= 8
// FUNCTION 0x0047c280
void SaveGameController::Slot1()
{
    Slot10();
    Slot9();
    unsigned long quest = FUN_004b6a80()->m_174;
#if VERSION > 8
    Class_ControlList *l = THROUGH(Class_Window, m_14)->m_04;
    unsigned long cur = CURR;
    unsigned long name = FUN_004b6a80()->FUN_v26_004bb660(cur);
#else
    Class_ControlList *l = m_14->m_04;
    unsigned long name = FUN_004b6a80()->FUN_v26_004bb660(CURR);
#endif
    l->v26_0b_14(0x221a, 0x40, name, (const void *)1);
#if VERSION > 8
    l = THROUGH(Class_Window, m_14)->m_04;
#else
    l = m_14->m_04;
#endif
    int level = FUN_004b6a80()->FUN_v26_004bb770(CURR);
    l->v26_0b_14(0x221a, 0x42, 0, (const void *)level);
    l = m_14->m_04;
    FUN_0047b780(l, m_14->vf_2c(0x238c, 0x22, 0, 0));
    g_00654b40.v26_10 = FUN_004b6a80()->FUN_v26_004b9eb0(CURR);
    g_00654b40.SetPlayed(gE_006fa87c->m_04->m_4c);
    g_00654b40.SetPlayers(FUN_004a42a0()->Get3d0());
    g_00654b40.FUN_v26_00433780();
    g_00654b40.FUN_v26_00433330();
    g_00654b40.FUN_004324d0();
    g_00654b40.FUN_004323a0(FUN_004b6a80()->FUN_v26_004bb5e0(CURR));
#if VERSION > 8
    Mark_v1522 mark = FUN_004b6a80()->Mark();
    g_00654b40.m_48 = quest;
    g_00654b40.m_v1522_98 = mark;
#else
    g_00654b40.SetQuest(quest);
#endif
    g_00654b40.Set28(FUN_00485fd0()->Get80());
    g_00654b40.Set3c(FUN_00485fd0()->Get68());
    g_00654b40.Set40(FUN_00485fd0()->Get6c());
    g_00654b40.Set44(FUN_004a42a0()->Get9c() > 0);
    g_00654b40.SetValid(1);
    FUN_0047b870(&g_00654b40);
    m_14->SetString(0x232d, g_v26_0067ee58);
    Class_Control *c = m_14->m_04->FUN_004bc2e0(0x232e);
    if (c)
        c->m_6c = 100;
}
#endif
#else
// FUNCTION 0x0047c280
void SaveGameController::Slot1()
{
    Slot10();
    Slot9();
    int cap = g_00655a10 + 0x3e8;
    if (g_00655a14 != 1)
        cap = 0x40c;
    m_14->m_04->vf_64(0x221a, 0x42, 0, (const void *)cap);
    Class_ControlList *l = m_14->m_04;
    FUN_0047b780(l, m_14->vf_2c(0x238c, 0x22, 0, 0));
    g_00654b40.m_04 = FUN_0047c530();
    g_00654b40.SetPlayed(gE_006fa87c->m_04->m_4c);
    g_00654b40.SetPlayers(FUN_004a42a0()->Get3d0());
    GetLocalTime(&g_00654b40.m_10);
    g_00654b40.FUN_00432070();
    g_00654b40.FUN_004324d0();
    g_00654b40.Set28(FUN_00485fd0()->Get80());
    g_00654b40.Set3c(FUN_00485fd0()->Get68());
    g_00654b40.Set40(FUN_00485fd0()->Get6c());
    g_00654b40.Set44(FUN_004a42a0()->Get9c() > 0);
    g_00654b40.SetValid(1);
    FUN_0047b870(&g_00654b40);
    m_14->vf_2c(0x232d, 0xf, 0, gCZY_0065581c);
    Class_Control *c = m_14->m_04->FUN_004bc2e0(0x232e);
    if (c)
        c->m_6c = 100;
}
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// FUNCTION 0x0047c3d0
int SaveGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *inst = FUN_00415740();
    CYString text;
    switch (id) {
    case 0x2329:
        ret = 1;
        inst->FUN_00416620(0x36335041, 0, ret, 0);
        break;
    case 0x232a: {
        m_14->GetString(0x232e, &text);
        {
            CYString name(&text);
            SaveNames_v26::gI_v26_0067ee68 = name;
        }
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(gE_006fa87c->GetGame(), 3, FUN_00485fd0()->vf_2c(), text, 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 3, FUN_00485fd0()->vf_2c(), text, 0);
#endif
#else
        Class_00485fd0 *o = FUN_00485fd0();
        Class_006fa87c_Inner *w = gE_006fa87c->m_04;
        FUN_00493030(w, 3, o->vf_2c(), text.data(), 0);
#endif
        ret = 1;
        gG_006557f4->FUN_00479d90(ret, 0x8000ff00, 0xff);
        const CYString &line = inst->FUN_00416790(TEXT_ID(0x136));
        FUN_00479dc0(line, -1, ret);
        break;
    }
    case 0x232b:
        Slot8();
        break;
    }
    return ret;
}
#endif
#else
// FUNCTION 0x0047c3d0
int SaveGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *inst = FUN_00415740();
    switch (id) {
    case 0x2329:
        ret = 1;
        inst->FUN_00416620(0x36335041, 0, ret, 0);
        break;
    case 0x232a: {
        char buf[260];
        m_14->vf_2c(0x232e, 0xe, 0x104, buf);
        FUN_004d2ab0(g_00655b20, buf, 0x104);
        Class_00485fd0 *o = FUN_00485fd0();
        Class_006fa87c_Inner *w = gE_006fa87c->m_04;
        FUN_00493030(w, 3, o->vf_2c(), buf, 0);
        ret = 1;
        gG_006557f4->FUN_00479d90(ret, 0x8000ff00, 0xff);
        FUN_00479dc0(inst->FUN_00416790(TEXT_ID(0x136)), -1, ret);
        break;
    }
    case 0x232b:
        Slot8();
        break;
    }
    return ret;
}
#endif

#if VERSION > 7
#if VERSION <= 8
// (the slot's second argument is the folder that the name is looked for in)
// FUNCTION v1512 0x00487a80
void FUN_v1512_00487a80(const char *name)
{
    CYString path(name);
    FUN_v1512_005019f0()->Resolve(path, (int)&SaveNames_v26::g_v26_0067ee78);
}
#else
void FUN_v1512_00487a80(const char *name);
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00487af0
CYString &FUN_v1512_00487af0(const CYString &path)
{
    return FUN_v1512_005019f0()->Resolve(path, (int)&SaveNames_v26::g_v26_0067ee78);
}
#else
CYString &FUN_v1512_00487af0(const CYString &path);
#endif

#if VERSION <= 8
// FUNCTION v1512 0x00487b10
const CYString &FUN_v1512_00487b10()
{
    return SaveNames_v26::g_v26_0067ee78;
}
#else
const CYString &FUN_v1512_00487b10();
#endif

#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x0047c4d0
const char *FUN_0047c4d0(int kind, int idx)
{
    switch (kind) {
    case 0:
        return FUN_00415740()->FUN_00416790(TEXT_ID(0x4f));
    case 1:
        if (!gP_00655a18)
            gP_00655a18 = FUN_004c33d0(0, 0x53455551);
        return FUN_004c3410(gP_00655a18, -1, idx);
    case 2:
        return FUN_00415740()->FUN_00416790(TEXT_ID(0x50));
    }
    return FUN_00415740()->FUN_00416790(TEXT_ID(0x4f));
}

// FUNCTION 0x0047c530
const char *FUN_0047c530()
{
    return FUN_0047c4d0(g_00655a14, g_00655a10);
}

// FUNCTION 0x0047c5a0
const char *FUN_0047c5a0(Class_SaveRec *rec)
{
#if VERSION > 8
    return FUN_0047c4d0((int)((const Class_006568a8 *)rec)->Cursor(), rec->GetIndex());
#else
    return FUN_0047c4d0(rec->GetKind(), rec->GetIndex());
#endif
}

// FUNCTION 0x0047c600
void FUN_0047c600()
{
    gP_00655a18 = FUN_004c33d0(0, 0x53455551);
}

// FUNCTION 0x0047c620
void FUN_0047c620()
{
    FUN_004c3400(gP_00655a18);
    gP_00655a18 = 0;
}

// FUNCTION 0x0047c640
const char *FUN_0047c640(int idx)
{
    if (!gP_00655a18)
        gP_00655a18 = FUN_004c33d0(0, 0x53455551);
    return FUN_004c3410(gP_00655a18, -1, idx);
}

// FUNCTION 0x0047c670
Class_00499370 *FUN_0047c670(const Class_00499370 *src)
{
    return g_00655c28.FUN_004993e0(src);
}

// FUNCTION 0x0047c680
Class_00499370 *FUN_0047c680()
{
    return &g_00655c28;
}
#endif

#if VERSION > 8
// FUNCTION v1522 0x0046d5c0
int __cdecl FUN_v1522_0046d5c0() { return g_00655810; }

extern CYString g_v26_0067ee68;     // the last saved game's name
// FUNCTION v1522 0x0046d5d0
CYString &__cdecl FUN_v1522_0046d5d0() { return g_v26_0067ee68; }

struct Part_v1522_0046d5e0 {        // (nothing calls these three; whose they are: NOT KNOWN)
    int *Ref10();
    int Get20();
    int *Ref24();
    char m_00[0x10];
    int m_10;
    char m_14[0xc];
    int m_20;
    int m_24;
};
// FUNCTION v1522 0x0046d5e0
int *Part_v1522_0046d5e0::Ref10() { return &m_10; }

// FUNCTION v1522 0x0046d5f0
int Part_v1522_0046d5e0::Get20() { return m_20; }

// FUNCTION v1522 0x0046d600
int *Part_v1522_0046d5e0::Ref24() { return &m_24; }

// FUNCTION 0x0047b390
int FUN_0047b390(unsigned ms)
{
    unsigned minutes = ms / 60000;
    unsigned rest = ms - minutes * 60000;
    int s = rest / 1000;
    return s * 100 / 60;
}

// FUNCTION 0x0047b5b0
static int FUN_0047b5b0(Class_Control *c, int msg, int a, void *e)
{
    if (msg == 0x30) {
        switch (a) {
        case 0x22:
        case 0x2e:
        case 0x2f:
        case 0x3a:
        case 0x3c:
        case 0x3e:
        case 0x3f:
        case 0x5c:
        case 0x7c:
            break;
        default:
            if (a != 0)
                return c->HandleMessage(0x30, a, e);
            break;
        }
        return 0;
    }
    return c->HandleMessage(msg, a, e);
}

// (the slot's second argument is the folder that the name is looked for in)
// FUNCTION v1512 0x00487a80
void FUN_v1512_00487a80(const char *name)
{
    CYString path(name);
    FUN_v1512_005019f0()->Resolve(path, (int)&SaveNames_v26::g_v26_0067ee78);
}

// FUNCTION v1512 0x00487af0
CYString &FUN_v1512_00487af0(const CYString &path)
{
    return FUN_v1512_005019f0()->Resolve(path, (int)&SaveNames_v26::g_v26_0067ee78);
}

// FUNCTION v1512 0x00487b10
const CYString &FUN_v1512_00487b10()
{
    return SaveNames_v26::g_v26_0067ee78;
}

// FUNCTION 0x0047b340
void FUN_0047b340(unsigned ms, CYString *out)
{
    if (0) ((std::vector<CYString> *)0)->max_size();      // FITTED: no code; the function comes a round later still
    Class_00415740 *inst = FUN_00415740();
    unsigned minutes = ms / 60000;
    const CYString &s = inst->FUN_00416790(0x19);
    FUN_v26_004d3ae0(out, &inst->FUN_00416790(0x18), minutes, minutes == 1 ? "" : s.print());
}

// FUNCTION 0x0047b3e0
void FUN_0047b3e0(unsigned short *rec, CYString *out)
{
    if (0) ((std::vector<CYString> *)0)->max_size();      // FITTED: no code; the function comes a round later still
    if (rec[1] == 0) {
        out->clear();
        return;
    }
#if VERSION > 7
    if (g_v1512_006d8764 == 8) {
        FUN_v26_004d3a90(out, "%d %s %d", rec[0], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[3]);
        return;
    }
    FUN_v26_004d3a90(out, "%d %s %d", rec[3], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[0]);
#else
    FUN_v26_004d3a90(out, "%d %s %d", rec[3], FUN_v26_004d0710(gC_00655818, -1, rec[1] - 1).print(), rec[0]);
#endif
}

inline SaveGameController::SaveGameController() : DialogController(0, 0) {}      // (never used; FITTED: the deleting destructor comes a round later)

// FUNCTION 0x0047bc00
SaveGameController::~SaveGameController()
{
    Class_0043f3e0 *o = FUN_0043f3e0();
    o->Allow();
    o->FUN_0043f310();
    FUN_004c3400(gC_00655818);
}

// FUNCTION 0x0047bc70
void SaveGameController::Slot9()
{
    while (1) {
        if (!m_14->vf_2c(0x238c, 0x18, 0, 0))
            goto done;
        m_14->vf_2c(0x238c, 0x27, 0, 0);
    }
done:
#if VERSION > 7
    CYString pattern;
    pattern = "*";
    {
        CYString ext("GMP");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, SaveNames_v26::g_v26_0067ee78, true);
    bool found = false;
    int flag = FUN_004a42a0()->m_fc;
    int at = 0;
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString path;
        while (FUN_v1512_005019f0()->FindNext(find, &path)) {
            FUN_v1512_005019f0()->SetFolder(&path, SaveNames_v26::g_v26_0067ee78, true);
            Class_SaveRec rec;
            if (((Saves_v26_0047b780 *)FUN_00430c30())->v13(path, &rec) == 0) {
                if (flag != 0) {
                    if (rec.m_08 != 2)
                        continue;
                    int t = FUN_004a42a0()->m_3d0;
                    if (rec.FUN_004324e0() != t)
                        continue;
                } else if (rec.m_08 == 2)
                    continue;
                CYString nm(rec.m_04);
                int idx = GetWindow()->GetControls()->FUN_v26_004c6b80(0x238c, -1, nm);
                if (SaveNames_v26::gI_v26_0067ee68 == nm) {
                    found = true;
                    at = idx;
                }
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
        if (found || !GetWindow()->GetControls()->FUN_004bc2e0(0x232e)) {
            Class_Control *c = GetWindow()->GetControls()->FUN_004bc2e0(0x238c);
            if (c) {
                c->vf_90(0x1b, at, 0);
                ((Class_004bc2e0 *)c)->ScrollTo(at, 0);
            }
        }
    }
#else
    char pattern[260];
    strcpy(pattern, "*.GMP");
    FUN_004d4040(pattern, gAM_00655a1c, 1);
    bool found = false;
    int flag = FUN_004a42a0()->m_fc;
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find) != 0) {
        char *name = FUN_004d3ca0(find);
        while (name) {
            char path[260];
            strcpy(path, name);
            FUN_004d4040(path, gAM_00655a1c, 1);
            {
            Class_SaveRec rec;
            if (FUN_00430c30()->vf_34(path, &rec) == 0) {
#if !EXPANSION
                if (rec.v26_70 != 0x6c6552 && rec.v26_70 != 0x26c6552)
                    goto Z;
#endif
                if (flag != 0) {
                    if (rec.m_08 == 2) {
                        int t = FUN_004a42a0()->m_3d0;
                        if (rec.FUN_004324e0() == t)
                            goto dee;
                    }
                    goto Z;
                } else if (rec.m_08 == 2) {
                    goto Z;
                }
            dee:
                char nm[260];
                FUN_004d2ab0(nm, rec.m_04.data(), 0x104);
                Class_Window *win = m_14;
                int idx = win->m_04->v26_0b_14(0x238c, 0x26, -1, nm);
                if (SaveNames_v26::gI_v26_0067ee68 == nm) {
                    found = true;
                    Class_Window *w = m_14;
                    Class_ControlList *cl = w->m_04;
                    Class_Control *c = cl->FUN_004bc2e0(0x238c);
                    if (c) {
                        c->vf_90(0x1b, idx, 0);
                        c->vf_90(0x21, idx, 0);
                    }
                }
            }
        Z:;
            }
            name = FUN_004d3ca0(find);
        }
        if (!found) {
            if (!m_14->m_04->FUN_004bc2e0(0x232e)) {
                Class_Control *c = m_14->m_04->FUN_004bc2e0(0x238c);
                if (c) {
                    c->vf_90(0x1b, 0, 0);
                    c->vf_90(0x21, 0, 0);
                }
            }
        }
        FUN_004d3aa0(find);
    }
#endif
    m_14->vf_28(0x238d, 0x238c, 1, 0);
}

// FUNCTION 0x0047c3d0
int SaveGameController::Slot3(int id)
{
    int ret = 0;
    Class_00415740 *inst = FUN_00415740();
    CYString text;
    switch (id) {
    case 0x2329:
        ret = 1;
        inst->FUN_00416620(0x36335041, 0, ret, 0);
        break;
    case 0x232a: {
        m_14->GetString(0x232e, &text);
        {
            CYString name(&text);
            SaveNames_v26::gI_v26_0067ee68 = name;
        }
#if VERSION > 7
#if VERSION > 8
        FUN_00493030(gE_006fa87c->GetGame(), 3, FUN_00485fd0()->vf_2c(), text, 0);
#else
        FUN_00493030(gE_006fa87c->FUN_00424840(), 3, FUN_00485fd0()->vf_2c(), text, 0);
#endif
#else
        Class_00485fd0 *o = FUN_00485fd0();
        Class_006fa87c_Inner *w = gE_006fa87c->m_04;
        FUN_00493030(w, 3, o->vf_2c(), text.data(), 0);
#endif
        ret = 1;
        gG_006557f4->FUN_00479d90(ret, 0x8000ff00, 0xff);
        const CYString &line = inst->FUN_00416790(TEXT_ID(0x136));
        FUN_00479dc0(line, -1, ret);
        break;
    }
    case 0x232b:
        Slot8();
        break;
    }
    return ret;
}

// FUNCTION 0x0047bf50
void SaveGameController::Slot10()
{
    if (0) ((std::vector<CYString> *)0)->max_size();      // FITTED: no code; the function comes a round later still
    if (!GetWindow()->GetControls()->FUN_004bc2e0(0x232e))
        return;
    CYString out;
    CYString timebuf;
#if VERSION > 7
    int time = gE_006fa87c->GetGame()->m_4c;
#if VERSION > 8
    FUN_0047b340(time, &timebuf, 0);
#if VERSION > 8
    int val = FUN_004b6a80()->m_174;
    CYString quest = FUN_004b6a80()->FUN_v26_004b9eb0(val);
#else
    CYString quest = FUN_004b6a80()->FUN_v26_004b9eb0(FUN_004b6a80()->m_174);
#endif
#else
    FUN_0047b340(time, &timebuf);
    int number = FUN_004b6a80()->m_174;
    CYString quest(FUN_004b6a80()->FUN_v26_004b9eb0(number));
#endif
    FUN_v26_004d3a90(&out, "(%s) %s", quest.print(), timebuf.print());
    if (out.length() > 100)
        out.resize(100);
#else
    FUN_0047b340(gE_006fa87c->GetGame()->m_4c, &timebuf);
    FUN_v26_004d3a90(&out, "(%s) %s", FUN_004b6a80()->FUN_v26_004b9eb0(FUN_004b6a80()->m_174).print(), timebuf.print());
#endif
    m_14->SetString(0x232e, out);
    {
        CYString name(&out);
        SaveNames_v26::gI_v26_0067ee68 = name;
    }
}

// FUNCTION 0x0047b870
static void FUN_0047b870(Class_SaveRec *rec)
{
    CYString played;
    CYString date;
    Class_00415740 *inst = FUN_00415740();
    CYString title;
    if (rec->v26_10.length() > 0)
        title = rec->v26_10;
    FUN_0047b340(rec->GetPlayed(), &played);
    FUN_0047b3e0((unsigned short *)&rec->m_10, &date);
    CYString players;
    if ((int)((const Class_006568a8 *)rec)->Cursor() == 2) {
        const CYString &word = inst->FUN_00416790(TEXT_ID(0x52));
        players = word;
        RWTValOrderedVector<CYString> names = rec->FUN_00450bf0();
#if VERSION > 8
        for (int i = 0; ; i++) {
            int n = rec->m_20;
            if (i >= n)
                break;
#else
        for (int i = 0; i < rec->GetPlayers(); i++) {
#endif
            if (i > 0)
                players.append(", ");
            players += names[i];
        }
    }
    if ((int)((const Class_006568a8 *)rec)->Cursor() == 2)
        FUN_v26_004d3ae0(&g_v26_0067ee58, &inst->FUN_00416790(TEXT_ID(0x15c)), played.print(), date.print(), players.print());
    else
        FUN_v26_004d3ae0(&g_v26_0067ee58, &inst->FUN_00416790(TEXT_ID(0x51)), title.print(), played.print(), date.print(), players.print());
}

// FUNCTION 0x0047b780
static void FUN_0047b780(Class_ControlList *l, int a)
{
#if VERSION > 7
    CYString path;
#endif
    g_v26_0067ee58.clear();
    if (a != -1) {
#if VERSION > 7
        ((Class_004bc2e0 *)l->FUN_004bc2e0(0x238c))->GetText(a, &path);
#else
        char path[260];
        l->v26_0b_14(0x238c, 0x35, a, path);
#endif
        Class_SaveRec rec;
        if (((Saves_v26_0047b780 *)FUN_00430c30())->v14(path, &rec) == 0)
            FUN_0047b870(&rec);
    }
    ((Window_004bc2e0 *)l)->SetText(0x232c, g_v26_0067ee58);
}

// FUNCTION 0x0047b670
static void FUN_0047b670(Class_Control *c, int msg, int a, void *e)
{
    int id = g_00655810;
    switch (msg) {
    case 0x1b: {
#if VERSION > 7
        CYString name;
        ((Class_004bc2e0 *)c)->GetText(a, &name);
        ((Window_004bc2e0 *)c->View())->SetText(0x232e, name);
#else
        char buf[260];
        c->vf_6c(a, 0, buf);
        c->View()->v26_0b_14(0x232e, 0xf, 0, buf);
#endif
        FUN_0047b780(c->View(), a);
        break;
    }
    case 0x2f:
        if (((int *)e)[5] == 0x11) {
            c->HandleMessage(0x2f, a, e);
            if (c->View()->FUN_004bc2e0(id)->vf_18() == 0)
                c->View()->v26_0b_14(id, 9, 1, 0);
        }
        break;
    case 0x45:
        if (c->View()->FUN_004bc2e0(id)->vf_18() == 1) {
            c->View()->FUN_004bd730(id);
            c->View()->v26_0b_14(id, 9, 0, 0);
            ((Class_004bbe30 *)&c->View()->m_58)->SetDone(1);
        }
        break;
    }
    c->HandleMessage(msg, a, e);
}

// FUNCTION 0x0047b440
SaveGameController::SaveGameController(Class_Window *w, int b) : DialogController(w, b)
{
    m_14->vf_2c(0x232e, 7, 0, (void *)FUN_0047b5b0);
    m_14->vf_2c(0x238c, 7, 0, (void *)FUN_0047b670);
    Class_0043f3e0 *o = FUN_0043f3e0();
    o->Forbid();
    o->FUN_0043f3b0();
#if VERSION > 7
    GetWindow()->GetControls()->m_18 &= ~0x40;
#else
    m_14->m_04->m_18 &= ~0x40;
#endif
    gC_00655818 = FUN_004c33d0(0, 0x48544e4d);
#if VERSION > 7
    g_00655810 = 0x232a;
    CYString test;
    test = "_dirtest.tmp";
    FUN_v1512_005019f0()->SetFolder(&test, SaveNames_v26::g_v26_0067ee78, true);
    int h = FUN_v1512_005019f0()->Open(test, 0);
    if (h == -1) {
        FUN_v1512_005019f0()->MakeFolder(SaveNames_v26::g_v26_0067ee78);
    } else {
        FUN_v1512_005019f0()->Close(h);
        FUN_v1512_005019f0()->Delete(test);
    }
#else
    char buf[260];
#if VERSION >= V1_0_0_26
    g_00655810 = 0x232a;
    strcpy(buf, gAM_00655a1c);
#else
    strcpy(buf, gAM_00655a1c);
    g_00655810 = 0x232a;
#endif
    strcat(buf, "\\_dirtest.tmp");
    int h = FUN_004d30b0(buf, 0);
    if (h == -1) {
        FUN_004d3220(gAM_00655a1c);
    } else {
        FUN_004d3130(h);
        FUN_004d31b0(buf);
    }
#endif
    m_14->vf_2c(0x232e, 0x34, 1, 0);
}

// FUNCTION 0x0047c060
void SaveGameController::Slot8()
{
    int sel = m_14->vf_2c(0x238c, 0x22, 0, 0);
    if (sel != -1) {
        Class_00415740 *inst = FUN_00415740();
        SimpleMenu menu(0x31315041);
#if VERSION > 7
        m_14->v1512_74(2);
#else
        menu.m_04->vf_24(2);
#endif
        menu.FUN_0047d210(0x157f, 0);
#if VERSION >= V1_0_0_26
        menu.FUN_v26_0047f340(0x1f45, inst->FUN_00416790(TEXT_ID(0x159)));
        menu.FUN_v26_0047f340(0x1388, inst->FUN_00416790(TEXT_ID(0x15a)));
#else
        menu.FUN_0047d2d0(0x1f45, 0xf, 0, inst->FUN_00416790(TEXT_ID(0x159)));
        menu.FUN_0047d2d0(0x1388, 0xf, 0, inst->FUN_00416790(TEXT_ID(0x15a)));
#endif
        if (menu.FUN_0047ddc0() == 0x157d) {
#if VERSION > 7
            CYString path;
            ((Class_004bc2e0 *)GetWindow()->GetControls()->FUN_004bc2e0(0x238c))->GetText(sel, &path);
#else
            char path[260];
            m_14->vf_2c(0x238c, 0x35, sel, path);
#endif
#if VERSION >= V1_0_0_26
            ((Saves_v26_0047b780 *)FUN_00430c30())->v15(path);
#else
            FUN_004d4040(path, gAM_00655a1c, 1);
            FUN_004d3f50(path, "GMP", 1);
            FUN_004d31b0(path);
#endif
            Slot10();
            Slot9();
            Class_ControlList *l = m_14->m_04;
            FUN_0047b780(l, m_14->vf_2c(0x238c, 0x22, 0, 0));
        }
        m_14->vf_14();
    }
}

#if VERSION > 8
class Quests_004b6a80 {
public:
    Mark_v1522 Mod() const { return m_2a8; }
    char pad00[0x2a8];
    Mark_v1522 m_2a8;
};
#endif

// FUNCTION 0x0047c280
void SaveGameController::Slot1()
{
    Slot10();
    Slot9();
    unsigned long quest = FUN_004b6a80()->m_174;
#if VERSION > 8
    Class_ControlList *l = THROUGH(Class_Window, m_14)->m_04;
    unsigned long cur = CURR;
    unsigned long name = FUN_004b6a80()->FUN_v26_004bb660(cur);
#else
    Class_ControlList *l = m_14->m_04;
    unsigned long name = FUN_004b6a80()->FUN_v26_004bb660(CURR);
#endif
    l->v26_0b_14(0x221a, 0x40, name, (const void *)1);
#if VERSION > 8
    l = THROUGH(Class_Window, m_14)->m_04;
#else
    l = m_14->m_04;
#endif
    int level = FUN_004b6a80()->FUN_v26_004bb770(CURR);
    l->v26_0b_14(0x221a, 0x42, 0, (const void *)level);
    l = m_14->m_04;
    FUN_0047b780(l, m_14->vf_2c(0x238c, 0x22, 0, 0));
    g_00654b40.v26_10 = FUN_004b6a80()->FUN_v26_004b9eb0(CURR);
    g_00654b40.SetPlayed(gE_006fa87c->m_04->m_4c);
    g_00654b40.SetPlayers(FUN_004a42a0()->Get3d0());
    g_00654b40.FUN_v26_00433780();
    g_00654b40.FUN_v26_00433330();
    g_00654b40.FUN_004324d0();
    g_00654b40.FUN_004323a0(FUN_004b6a80()->FUN_v26_004bb5e0(CURR));
#if VERSION > 8
    Mark_v1522 mark = ((Quests_004b6a80 *)FUN_004b6a80())->Mod();
    g_00654b40.m_48 = quest;
    g_00654b40.m_v1522_98 = mark;
#else
    g_00654b40.SetQuest(quest);
#endif
    g_00654b40.Set28(FUN_00485fd0()->Get80());
    g_00654b40.Set3c(FUN_00485fd0()->Get68());
    g_00654b40.Set40(FUN_00485fd0()->Get6c());
    g_00654b40.Set44(FUN_004a42a0()->Get9c() > 0);
    g_00654b40.SetValid(1);
    FUN_0047b870(&g_00654b40);
    m_14->SetString(0x232d, g_v26_0067ee58);
    Class_Control *c = m_14->m_04->FUN_004bc2e0(0x232e);
    if (c)
        c->m_6c = 100;
}
#endif
