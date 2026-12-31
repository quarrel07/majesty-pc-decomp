// CL_FLAGS: /O2 /GX /Ob2 /GR /YX+
// CL_FLAGS v26: /O2 /GX /Ob2 /GR
// Object obj070 of the link (config/1.0.0.4/sources.tsv).
// AT 0x006551ec __Wios_init
// AT 0x006551ee _?$S48@?1??FUN_00453d80@@YAXPAVClass_004992d0@@@Z@4EA
// AT 0x005e878c _atexit
// AT 0x005e9260 __chkstk
// AT 0x005e928f ??_M@YGXPAXIHP6EX0@Z@Z
// AT 0x005e9383 ??_L@YGXPAXIHP6EX0@Z1@Z
// AT 0x005e8f0d _sscanf
// AT 0x0047dd80 ??0Dialog_0047dd80@@QAE@H@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0049a7e0 ??0Class_0049a7e0@@QAE@HH@Z
// AT 0x0049bb90 ??1Class_0049a7e0@@QAE@XZ
// AT v1522 0x00470640 ??4?$Counted@VClass_0052ce80@@@@QAEAAV0@ABV0@@Z
// AT v1522 0x00470540 ??4?$Counted@VClass_0052ce90@@@@QAEAAV0@ABV0@@Z

// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005278b0 ??0Class_005278b0@@QAE@HPBXIH@Z
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT 0x006551f0 _?gMY_006551f0@?1??FUN_00453d80@@YAXPAVClass_004992d0@@@Z@4VRWCString@@A
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c50 ??1RWMessage@@QAE@XZ
// AT 0x00532c56 ??1RWBoundsErr@@UAE@XZ
// AT 0x00532c5c ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT 0x00532c62 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT 0x00532c68 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT 0x00532c6e ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT 0x0049fb90 ?FUN_0049fb90@Class_0049fb90@@QAEPAVClass_005a2a10@@H@Z
// AT 0x0049e400 _FUN_0049e400
// AT 0x005c7d40 ??0Class_005c7d40@@QAE@ABVRWCString@@@Z
// AT 0x005c7da0 ??1Class_005c7d40@@QAE@XZ
// AT 0x005c7a30 ??0Class_005c7a30@@QAE@ABVRWCString@@@Z
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x005a4f50 ??0Class_005a4f50@@QAE@XZ
// AT 0x005a4fc0 ??1Class_005a4f50@@QAE@XZ
// AT v107 0x004b9030 ??1Limits_v107_004baa10@@QAE@XZ
// AT v107 0x004b8f00 ??0Limits_v107_004baa10@@QAE@XZ
#include "common/version.h"
#include <iostream>
#pragma hdrstop
#include "common/angle.h"
#include <stddef.h>
#include <windows.h>
#include "common/counted.h"
#include <stdio.h>
#include <string.h>
#include "rw/tvordvec.h"
#include "rw/tvdlist.h"
#include "rw/tpdeque.h"
#include <vector>
#include <map>
#include <list>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"
#include "common/quests.h"
#if VERSION > 8
#define Class_00452c40 Class_Window                 // the names the other files of this version use
#define Frame_004bc2e0 Class_ControlTable
#include "game/ui/FreestyleOptions.h"
#endif
#if EXPANSION
#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
#include "common/expansionlimits.h"
#if VERSION > 7
#include "common/files_v1512.h"
#if VERSION > 8
#include <stddef.h>          // the headers above stand inside the precompiled part: by the order of the functions
#endif
const CYString &FUN_v1512_004bfe30();     // the folder of the building limits
#endif
#endif
#include "rw/regexp.h"     // for the numbers of the guards (FITTED)

extern int g_00642ef0;
extern int g_00642ef4;
extern int g_00642ef8;
extern int g_00642efc;
extern int g_00642f00;
extern int g_00642f04;
extern int g_00642f08;
extern int g_00642f0c;
extern int g_00642f10;
extern int g_00642f14;
extern int g_00642f18;
extern int g_00642f1c;
extern int g_00642f20;
extern int g_00642f24;
extern int g_00642f28;
extern int g_00642f2c;
extern int g_00642f30;
extern int g_00642f34;
extern int g_00642f38;
extern int g_00642f3c;

int g_00642ef0 =
#include "00642ef0.h"
;
int g_00642ef4 =
#include "00642ef4.h"
;
int g_00642ef8 =
#include "00642ef8.h"
;
int g_00642efc =
#include "00642efc.h"
;
int g_00642f00 =
#include "00642f00.h"
;
int g_00642f04 =
#include "00642f04.h"
;
int g_00642f08 =
#include "00642f08.h"
;
int g_00642f0c =
#include "00642f0c.h"
;
int g_00642f10 =
#include "00642f10.h"
;
int g_00642f14 =
#include "00642f14.h"
;
int g_00642f18 =
#include "00642f18.h"
;
int g_00642f1c =
#include "00642f1c.h"
;
int g_00642f20 =
#include "00642f20.h"
;
int g_00642f24 =
#include "00642f24.h"
;
int g_00642f28 =
#include "00642f28.h"
;
int g_00642f2c =
#include "00642f2c.h"
;
int g_00642f30 =
#include "00642f30.h"
;
int g_00642f34 =
#include "00642f34.h"
;
int g_00642f38 =
#include "00642f38.h"
;
int g_00642f3c =
#include "00642f3c.h"
;
#if VERSION > 8
int gU_v1522_007d3808 =
#include "v1522_007d3808.h"
;
#if BUILD_OF_9 == 1
#else
// AT v1522 0x007d380c ?g_v1522_007d380c@@3HA
int g_v1522_007d380c =
#include "v1522_007d380c.h"
;
#endif
#endif

#if VERSION <= 8
char gAXY_006551f4;
#endif


#if VERSION > 8
struct Fixed_004c8a99 {             // (the name src/game/ui/LoadGameController.cpp has for a quest's number: one name, so its copy has a place)
    Fixed_004c8a99(const Fixed_004c8a99 &o) : m_00(o.m_00) {}
    int m_00;
};
#define QuestId_v1522 Fixed_004c8a99
struct QuestCode_v1522 {
    QuestCode_v1522() {}
    int m_00;
};
#endif
extern "C" int FUN_00444020(void);

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00415ba0(int a, int b);
};
Class_00415740 *__cdecl FUN_00415740(void);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// One entry of a table's list of items.
class Class_005a4c90 {
public:
    virtual ~Class_005a4c90();
#if VERSION > 7
    virtual void v1512_04();
#endif
    virtual bool v1();
    int FUN_005a4c70();
    int FUN_005a4d70();
    CYName FUN_005a4c90();
    bool FUN_005a4d10();
    bool FUN_005a4d30();
    int m_04;
    int m_08;
    int m_0c;
};

class Class_005a2a10 : public Class_005a4c90 {
public:
    CYName FUN_005a4cd0();
    int FUN_005a3f80();
#if VERSION >= V1_0_0_26
    const CYString *FUN_v26_005c1800();
#endif
    char m_10[VERSION > 8 ? 0x50 : 0x38];
#if VERSION >= V1_0_0_26
    char v26_48[0x10];
#endif
    char m_48;
    char m_49;
    char m_4a;
    char m_4b;
    char Has48() { return m_48; }
    char Has49() { return m_49; }
    char Has4a() { return m_4a; }
    char Has4b() { return m_4b; }
    int m_4c;
    int m_50;
    int m_54;
#if VERSION > 8
    int Get4c() const { return m_4c; }
#define Slot4c Get4c
    int Get50() const { return m_50; }      // (their names in src/game/ui/MultiplayerStagingRoomController.cpp: their copies have places by them)
    int Get54() const { return m_54; }
#define Slot50 Get50
#define Slot54 Get54
#else
    int Slot4c() { return m_4c; }
    int Slot50() { return m_50; }
    int Slot54() { return m_54; }
#endif
};

class Class_005c7d40 {
public:
    Class_005c7d40(const CYString &key);
    ~Class_005c7d40();
    int FUN_005c7d70();
    int m_00;
    int m_04;
};

class Class_005c7a30 {
public:
    Class_005c7a30(const CYString &name);
    ~Class_005c7a30();
    void FUN_005c7ad0(int v);
    void FUN_005c7ce0();
    int FUN_005c7ca0();
    int m_00[VERSION > 8 ? 15 : 11];
};

// A set of thirteen settings (game kind, map kind and so on).
struct Pair_00499dc0 {
    int m_00;
    int m_04;
};

#if VERSION > 8
// A number that begins as 0. (NOT KNOWN: which class of the program this is; its constructor stands here, 00486250.)
struct Zero_v1522_00486250 {
    Zero_v1522_00486250() : m_00(0) {}
    int m_00;
};
#endif

#if VERSION > 8
class Class_00541910 {              // (the name src/engine/GenUnit.h has for these bytes: one name, so its copy has the place 00486260)
public:
    void SetName(char *v) { m_34 = v; }
    int m_pad[0xd];
    char *m_34;
};
#endif
class Class_004992d0 {
public:
#if VERSION >= V1_0_0_26
    void FUN_004993e0(const Class_004992d0 *o);
#endif
    int FUN_00499440();
    void FUN_00499c40(int v);
    int FUN_00499cb0();
    void FUN_00499cc0(int v);
    int FUN_00499620();
    int FUN_00499840();
    int FUN_00499a20();
    void FUN_00499bc0(int v);
    void FUN_00499bd0(int v);
    void FUN_00499450(int v);
    void FUN_00499630(int v);
    void FUN_00499850(int v);
    int FUN_00499be0();
    int FUN_00499c30();
    void FUN_00499a30(int v);
    void FUN_00499bf0(int v);
    void FUN_00499ee0(int v);
    void FUN_00499de0(int a, int b);
    int FUN_00499ed0();
    int FUN_00499bb0();
    Pair_00499dc0 FUN_00499dc0();
#if EXPANSION
    const CYString &FUN_v107_004aad60() const;
    void FUN_v107_004aad50(const CYString &s);
#endif
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int m_28;
    int m_2c;
    int m_30;
#if VERSION >= V1_0_0_26
    int v26_34;
    int v26_38;                 // "Rel" or another set
#endif
#if EXPANSION
    CYString m_v107_3c;
    CYString m_v107_48;
    bool m_v107_54;
#if VERSION > 8
    CYString &Text48() { return m_v107_48; }
    void SetFlag54(bool on) { m_v107_54 = on; }
#endif
    bool Flag_v107_54() const { return m_v107_54; }
    int m_v107_58;
    int m_v107_5c;
    int Kind_v107_58() const { return m_v107_58; }
    int Kind_v107_5c() const { return m_v107_5c; }
#endif
};
extern "C" void *__cdecl FUNE_005a4990();

extern "C" unsigned __cdecl FUN_0049e400(CYString name);

// One entry of the game's table (0x11c bytes).
class Class_0049fb90 {
public:
    Class_005a2a10 *FUN_0049fb90(int e);
    int FUN_004a0700();
    Class_005a2a10 *FUN_004a0600(int id);
    Class_005a4c90 *FUN_004a0670(int e);
    int FUN_0049f930();
    Class_005a2a10 *FUN_0049fc10(int i);
#if VERSION >= V1_0_0_26
    char m_pad[0x138];
#else
    char m_pad[0x11c];
#endif
};
extern RWTValOrderedVector<Class_0049fb90> gDYZ_00656348;

// The list control of the options screen (message in slot 25).
#if VERSION > 8
#define Class_ListBox Window_004bc2e0         // (its name in src/game/ui/MenuFreestyle.cpp)
#endif
class Class_ListBox {
public:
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual int v25(int id, int a, int b, const void *p);
#if VERSION >= V1_0_0_26
#if VERSION > 8
    void SetText(int id, const CYString &s) { v25(id, 0x5c, 0, &s); }
#else
    void SetText(int id, const CYString *s) { v25(id, 0x5c, 0, s); }
#endif
#endif
};

// A dialog; slot 36 sends a message to an item, slot 37 handles a message.
class Class_Dialog {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
#if VERSION >= V1_0_0_26
    virtual Class_ListBox *Window();
#else
    virtual void v5();
#endif
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
#if VERSION >= V1_0_0_26
    virtual void v26_24_0();
    virtual void v26_24_1();
    virtual void v26_24_2();
#endif
    virtual int v36(int id, int a, void *p);
    int m_04;
    Class_ListBox *m_08;
    int m_0c;
    int m_10;
    int m_14;
};

// The options screen's controller: its dialog is at +0xc.
#if VERSION <= 8        // (FreestyleOptions.h has it)
class Class_004529f0 {
public:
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
#if VERSION >= V1_0_0_26
    virtual void v26_25_0();
    virtual void v26_25_1();
    virtual void v26_25_2();
#endif
    virtual int v37(int msg, int key, int lparam);
    int m_04;
    int m_08;
    Class_Dialog *m_0c;
#if VERSION > 8
    Class_Dialog *Dialog() const { return m_0c; }
#endif
};
#endif

struct Size_004537e0 {
    int w;
    int h;
};

// The value of the map at 0x006fe138: a tag and three texts.
class Class_005a4f50 {
public:
    Class_005a4f50();
    ~Class_005a4f50();
    CYString &FUN_005a5690();
    int m_00;
    CYString m_04;
    CYString m_08;
    CYString m_0c;
};

extern std::map<unsigned, Class_005a4f50> gE_006fe138;

// A window or game object with a virtual message call in slot 11.
class Control_004bc2e0 {
public:
#if VERSION > 7
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
    virtual void vf_90(); virtual void vf_94(); virtual void vf_98();
    virtual int vf_9c(int message, int a, CYString *text);
#endif
    void SetMode(int v) { m_6c = v; }
#if VERSION > 7
    char m_04[0x68];
#else
    char m_00[0x6c];
#endif
    int m_6c;
};
#if VERSION > 8       // (the member itself: the program has no copy of the getter at a place this file could give)
#define SetMode(v) m_6c = (v)
#endif
#if VERSION <= 8        // (FreestyleOptions.h has it)
class Frame_004bc2e0 {
public:
#if VERSION >= V1_0_0_26
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual int vf_64(int id, int msg, int a, const void *b);
    void SetLine(int id, int at, const CYString &text) { vf_64(id, 0x60, at, &text); }
    int FUN_v26_004c6b80(int id, int at, const CYString &text);      // a line of a list
    int FUN_v26_004c6b40(int id, int at, const CYString *text);
#endif
    Control_004bc2e0 *FUN_004bc2e0(int id);
};
#endif

#if VERSION > 8
class GplTapeStoreContainer : public Frame_004bc2e0 {};
template <class T> struct Held_v1522_00411df0 {
    T *operator->() const { return m; }
    T *m;
};
#endif
class Class_00452c40 {
public:
    virtual ~Class_00452c40();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int id, int on);
    virtual void v9();
    virtual void v10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int msg, int a, int b, int c);
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(int a, int b, int c, int d);
#if VERSION > 8
    Held_v1522_00411df0<GplTapeStoreContainer> m_04;       // (FITTED: a pointer in a class; the name is src/game/debug/GplDebugView_Profiler_v1522.h's, whose copy has a place)
#define Frame() m_04.operator->()
#else
    Frame_004bc2e0 *Frame() { return m_04; }
    Frame_004bc2e0 *m_04;
#endif
    int m_08;
    int m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

class Dialog_0047dd80 : public Class_00452c40 {
public:
    Dialog_0047dd80(int tag);
};

#if VERSION > 8
#else
Class_00452c40 *g_006551e8;
#endif
#if VERSION > 8
#elif VERSION >= V1_0_0_26
extern int gAG_v26_0067eb4c;        // the freestyle quest
#endif

// The game object (0x004a42a0): the options last broadcast sit at +0x74.
class Class_005278b0;
#if VERSION > 8
#if BUILD_OF_9 == 1
// (the finished files' names for them)
#define Options_00452cf0 Options_0044a290
#define Options Opts
#endif
#endif
struct Options_00452cf0 {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
    Pair_00499dc0 m_20;
    int m_28;
    int m_2c;
#if VERSION > 8
    unsigned short m_30[0x50];
#elif VERSION > 7
    int m_30[40];                       // (0x50 more)
#else
    int m_30[20];
#endif
    int m_80;
#if EXPANSION
    int v107_84[2];
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
    int v1522_dc[2];
#endif
#endif
};

// A peer of the session (named by slot 2 and slot 4).
class Peer_00455ec0 {
public:
    virtual ~Peer_00455ec0();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual short v9(Class_005278b0 *packet);
};

// A counted handle: the object and its shared count.


class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void v1();
    virtual const char *v2();
};

// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual short v9(Class_005278b0 *packet);
};


struct Wire_00455ec0 {
    int m_00;
    int m_04;
    char m_08;
    char m_09;
    unsigned short m_0a;
};

// An event of the game's queue; the handler at 0x00455ec0 deals with it.
class Class_00455ec0 {
public:
    virtual ~Class_00455ec0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Handle_00417640 &v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void *v14(int *size);
    virtual void v15();
    virtual int v16();
    int m_pad[0x11];
    int m_48;
};

// The counted handle the system events carry (its own class: another destructor address).
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052d710 {
public:
    virtual ~Class_0052d710();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
    virtual void v7();
    virtual void v8();
    virtual short v9(Class_005278b0 *packet);
};


// The system events read the same slots with other signatures.
class Sys_00455ec0 {
public:
    virtual ~Sys_00455ec0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual int v14();
    virtual void v15();
    virtual Handle_00442bf0 &v16();
};

struct Link_00455ec0 {
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0), m_0a(0), m_0c(0) {}
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c;
    int m_10[7];
};

// The map of the players (0x2a8 bytes) and a last word.
struct PlayerMap_00455ec0 {
#if VERSION >= V1_0_0_26
    int m_00[0x65];
#else
    int m_00[0xa9];
#endif
    int m_2a4;
};

#if VERSION > 8
struct Roster_0044a290 : PlayerMap_00455ec0 {};
#endif
#if VERSION > 8         // (in front of the game: the list's functions come before the deque's; the variables are laid out from the last to the first)
class Control_004bc2e0;
static int gAG_v26_0067eb4c;
static Control_004bc2e0 *gAA_00655200, *gD_006551fc;
Control_004bc2e0 *gE_006551f8;
static char gAXY_006551f4;
static Class_00452c40 *g_006551e8;
Choices_v26_00455720 gChoicesBZY_v26_0067eb40;
Choices_v26_00455720 gChoicesOZX_v26_0067eb58;
Choices_v26_00455720 gChoicesDZX_v26_0067eb68;
#endif

struct Hook_00451380 {
    void FUN_00451380();
};

struct Game_004a42a0 {
    RWTPtrDeque<Class_00455ec0> m_00;
    char m_30[(VERSION > 8 ? 0x38 : 0x48) - sizeof(RWTPtrDeque<Class_00455ec0>)];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_58[0x28];
    int m_6c;
    char m_70[4];
#else
    char m_58[0x20];
    int m_6c;
#endif
#else
    char m_58[0x6c - 0x58];
    int m_6c;
    char m_70[0x74 - 0x70];
#endif
    Options_00452cf0 m_74;
    int m_f8;
#if VERSION >= V1_0_0_26
    int v26_fc[2];
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_100[0x1c0];
#else
    char m_100[0x3d0 - 0x100];
#endif
    int m_3d0;
    char m_3d4[VERSION > 8 ? 0x40 : 0x20];
    PlayerMap_00455ec0 m_3f4;
    char m_69c[0x6a0 - 0x69c];
    Hook_00451380 *m_6a0;
    char m_6a4[0x6b0 - 0x6a4];
    int m_6b0;
#if VERSION > 8
    // the senders are methods of the game (MultiplayerStagingRoomController)
    bool FUN_00452cf0(const Handle_00417640 &to, const Options_00452cf0 *opts);
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
    bool FUN_0044cd10(const Handle_00417640 &to, const void *map);
    bool FUN_0044ce40(const Handle_00417640 &to);
    bool FUN_0044c2d0(const Handle_00417640 &to, struct Wire_00455ec0 *w);
    bool FUN_0044cbb0(const Handle_00417640 &to, const char *text);
#endif
    void FUN_004a5540(int id);
    Handle_00417640 &Session() { return m_50; }
    Handle_00442ca0 &Link() { return m_48; }
    Options_00452cf0 &Options() { return m_74; }
    void SetOptions(const Options_00452cf0 &o) { m_74 = o; }
#if VERSION > 8
    Roster_0044a290 &Roster() { return (Roster_0044a290 &)m_3f4; }          // (its name in src/game/ui/MultiplayerStagingRoomController.cpp)
#define Players Roster
#else
    PlayerMap_00455ec0 &Players() { return m_3f4; }
#endif
    Hook_00451380 *Hook() { return m_6a0; }
#if VERSION > 8
    int GetOwner() { return m_6b0; }         // (its name in src/game/ui/MultiplayerStagingRoomController.cpp)
#define Id GetOwner
#define Word() m_3d0
#define Net() m_fc
#else
    int Id() { return m_6b0; }
    int Word() { return m_3d0; }
    int Net() { return m_fc; }
#endif
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void FUN_004a5580(int id);
    void FUN_004a4dc0(int id);
    int FUN_004a5310(int id);
#if VERSION >= V1_0_0_26
    void FUN_004a4f30(const CYString &text);
    const CYString &FUN_004a4f20();
#else
    void FUN_004a4f30(const char *text);
    int FUN_004a4f20();
#endif
};
// AT 0x004a5540 ?FUN_004a5540@Game_004a42a0@@QAEXH@Z
// AT 0x004a4c70 ?FUN_004a4c70@Game_004a42a0@@QAEXHULink_00455ec0@@@Z
// AT 0x004a5580 ?FUN_004a5580@Game_004a42a0@@QAEXH@Z
// AT 0x004a4dc0 ?FUN_004a4dc0@Game_004a42a0@@QAEXH@Z
// AT 0x004a5310 ?FUN_004a5310@Game_004a42a0@@QAEHH@Z
// AT 0x004a4f30 ?FUN_004a4f30@Game_004a42a0@@QAEXPBD@Z
// AT 0x004a4f20 ?FUN_004a4f20@Game_004a42a0@@QAEHXZ
// AT 0x00451380 ?FUN_00451380@Hook_00451380@@QAEXXZ
// AT 0x00655204 ?_Nil@?$_Tree@IU?$pair@$$CBIVClass_005a4f50@@@std@@U_Kfn@?$map@IVClass_005a4f50@@U?$less@I@std@@V?$allocator@VClass_005a4f50@@@3@@2@U?$less@I@2@V?$allocator@VClass_005a4f50@@@2@@std@@1PAU_Node@12@A
Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" void __cdecl FUN_0044f490(void);

// The packet that carries the options (0x54 bytes).
class Class_005278b0 {
public:
    Class_005278b0(int kind, const void *data, unsigned size, int owner);
    virtual ~Class_005278b0();
    char m_04[0x50];
};

#if VERSION >= V1_0_0_26
char FUN_00455ec0(Class_00455ec0 *e, char *flag, char *other);
#else
char FUN_00455ec0(Class_00455ec0 *e, char *flag);
#endif
extern "C" char __cdecl FUN_0044cd10(const Handle_00417640 &to, const void *map);
extern "C" char __cdecl FUN_0044ce40(const Handle_00417640 &to);
extern "C" void __cdecl FUN_0044c2d0(const Handle_00417640 &to, Wire_00455ec0 *w);
extern "C" void __cdecl FUN_0044cbb0(const Handle_00417640 &to, const char *text);
CYString __cdecl FUN_004b0160();
extern "C" void __cdecl FUN_004d2da0(char *dst, const char *src, int n);
class Palette_006faab0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6(int);
};
extern Palette_006faab0 *g_006faab0;
extern const unsigned short g_00616134[2] = {
#include "00616134.h"
};

// The menu shown while the map is made; its window answers messages in slot 25.
class Window_004a4240 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual int v25(int id, int msg, int a, int b);
};

class SimpleMenu {
public:
    SimpleMenu(unsigned id);
    virtual ~SimpleMenu();
    Window_004a4240 *m_04;
    int m_08, m_0c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    int v26_10;     // no characters: the stack is not guarded in the functions that keep one
#else
    char v26_10[4];
#endif
#endif
};

class Mgr_00485fd0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524_00[0x20];
#endif
#endif
    char m_00[VERSION > 8 ? 0x188 : 0x168];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_168[0xb0];
#else
    char v26_168[0xb8];
#endif
#endif
    int m_168;
};
Mgr_00485fd0 *__cdecl FUN_00485fd0();

#if VERSION >= V1_0_0_26
// What starting a map came to.
struct Status_0049d9d0 {
    char m_00[VERSION > 8 ? 0xa4 : 0x9c];
    int m_9c;
};

// The quests, with the setup of the game after them.
class SetupQuests_00454e50 : public Quests_004b6a80 {
public:
    void SetSetup(const Class_004992d0 *o) { m_178.FUN_004993e0(o); }
#if EXPANSION
    char m_v107_178[0xf0];
#endif
    Class_004992d0 m_178;
};
void FUN_v26_004a8d20(Options_00452cf0 *to, Class_004992d0 *from);
#endif

// The scene that makes the map from the options (0x11c bytes).
class Class_0049a7e0 {
public:
    Class_0049a7e0(int a, int b);
    ~Class_0049a7e0();
#if VERSION >= V1_0_0_26
    struct Status_0049d9d0 *FUN_0049d9d0();
    int m_00;
#if VERSION > 8
    int m_04[2];
#else
    char m_04[8];
#endif
    int m_0c;                   // its quest
#if VERSION > 8
    int m_10[0x66];
#else
    char m_10[0x138 - 0x10];
#endif
#else
    int FUN_0049d9d0();
    char m_00[0x11c];
#endif
};

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
};
Class_0043b2a0 *__cdecl FUN_0043b2a0();

class Class_005c29d0 {
public:
    void FUN_005c2920();
};
Class_005c29d0 *__cdecl FUN_005c29d0();

// The hook of the hot keys.
class Class_0043f3e0 {
public:
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_00[8];
    bool m_08;
};
Class_0043f3e0 *FUN_0043f3e0();

void __cdecl FUN_0047c670(Class_004992d0 *o);
const char *__cdecl FUN_0047c530();
const char *__cdecl FUN_0047b320();
void __cdecl FUN_004b90f0();
#if VERSION >= V1_0_0_26
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
#else
bool FUN_0044b3b0(Handle_00417640 *to, const char *text);
#endif
void FUN_00453820(Class_004992d0 *opts);
void FUN_00453b50(Class_004992d0 *opts, int mode);
void FUN_00453d80(Class_004992d0 *opts);
void FUN_00453eb0(Class_004992d0 *opts, int mode);
void FUN_004546f0();
void FUN_00455dc0(Class_004529f0 *self, int msg, int key, int lparam);
int FUN_00455e40(Class_004529f0 *self, int msg, int key, int lparam);
#if VERSION >= V1_0_0_26
void FUN_00456c20(char *handled, char *other);
#else
void FUN_00456c20(char *handled);
#endif
extern Class_004992d0 g_006562f0;
extern SimpleMenu *g_00655234;
extern int gC_00655170;
extern int gE_00655174;
extern const int g_00617884;
extern const int g_00617888;
#if VERSION <= 8
Control_004bc2e0 *gE_006551f8;
Control_004bc2e0 *gD_006551fc;
Control_004bc2e0 *gAA_00655200;
#endif

#if VERSION >= V1_0_0_26
#if VERSION <= 8
// A choice of one of the freestyle quest's lists. The lists are kept in the order of the items' rank.
struct Choice_v26_00455720 {
    CYString name;
    int id;
    bool operator<(const Choice_v26_00455720 &o) const;
};
#endif


// FUNCTION v26 0x00454650
bool Choice_v26_00455720::operator<(const Choice_v26_00455720 &o) const
{
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#if VERSION > 8
    if (elem) {
        Class_005a2a10 *a = elem->FUN_0049fb90(id);
        Class_005a2a10 *b = elem->FUN_0049fb90(o.id);
        return a->Slot54() < b->Slot54();
    }
    return false;
#else
    Class_005a2a10 *a = elem->FUN_0049fb90(id);
    Class_005a2a10 *b = elem->FUN_0049fb90(o.id);
    return a->Slot54() < b->Slot54();
#endif
}

// AT v26 0x004586f0 ?insert@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAE?AViterator@12@V312@ABUChoice_v26_00455720@@@Z
// AT v26 0x00458980 ?_Buynode@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@IAEPAU_Node@12@PAU312@0@Z
// AT v26 0x004589b0 ?_Construct@std@@YAXPAUChoice_v26_00455720@@ABU2@@Z
// AT v26 0x00458680 ??1?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAE@XZ
// AT v26 0x004587b0 ??_F?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAEXXZ
// AT v26 0x004587e0 ?swap@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAEXAAV12@@Z
// AT v26 0x00458810 ?splice@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAEXViterator@12@AAV12@0@Z
// AT v26 0x00458870 ?merge@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAEXAAV12@@Z
// AT v26 0x00458750 ?erase@?$list@UChoice_v26_00455720@@V?$allocator@UChoice_v26_00455720@@@std@@@std@@QAE?AViterator@12@V312@0@Z
#if VERSION <= 8
typedef RWTValDlist<Choice_v26_00455720> Choices_v26_00455720;
int gAG_v26_0067eb4c;
#endif
#if VERSION <= 8
Choices_v26_00455720 gChoicesBZY_v26_0067eb40;
Choices_v26_00455720 gChoicesOZX_v26_0067eb58;
Choices_v26_00455720 gChoicesDZX_v26_0067eb68;
#endif

#endif

#if VERSION > 8
extern char gU_006551f4;
#endif


// FUNCTION 0x004529f0
void FUN_004529f0(Class_004529f0 *self, bool up)
{
#if VERSION > 8
    if (0)          // (FITTED: this function waits a round)
        gChoicesBZY_v26_0067eb40.std();
#endif
#if VERSION > 8
    Class_Dialog *dlg = (Class_Dialog *)((const Class_004abf90 *)self)->Get0c();
#else
    Class_Dialog *dlg = self->m_0c;
#endif
#if VERSION >= V1_0_0_26
    Class_ListBox *list = dlg->Window();
#else
    Class_ListBox *list = dlg->m_08;
#endif
    int cur = dlg->v36(0x22, 0, 0);
    int ctrl = dlg->m_14;
    int last = list->v25(ctrl, 0x18, 0, 0) - 1;
    if (up)
        cur--;
    else
        cur++;
    if (cur < 0)
        cur = 0;
    else if (cur > last)
        cur = last;
#if VERSION < V1_0_0_26
    char text[5][256];
#endif
    int value = 0;
    dlg->v36(0x37, cur, &value);
    if (value) {
        int id;
        switch (ctrl) {
        case 0x1389:
            id = 0x1dc5;
            break;
        case 0x138a:
            id = 0x1dc6;
            break;
        case 0x138b:
            id = 0x1dd1;
            break;
        default:
            return;
        }
        if (value == 0x454e4f4e) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
            list->SetText(id, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
#else
            list->SetText(id, &FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
#endif
#else
            FUN_004d2ab0(text[0], FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)), 0x100);
            list->v25(id, 0xf, 1, text[0]);
#endif
        } else {
#if VERSION >= V1_0_0_26
            Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#if VERSION > 8
            if (elem == 0)
                return;
#endif
#else
            unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
            Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
            Class_005a2a10 *rec = elem->FUN_0049fb90(value);
#if VERSION >= V1_0_0_26
#if VERSION > 8
            list->SetText(id, *rec->FUN_v26_005c1800());
#else
            list->SetText(id, rec->FUN_v26_005c1800());
#endif
#else
            strcpy(text[1], rec->FUN_005a4cd0());
            list->v25(id, 0xf, 1, text[1]);
#endif
        }
    }
}

// FUNCTION 0x00452c40
#if VERSION > 8
int FUN_00452c40(Class_00452c40 *obj, Class_004992d0 *)
#else
int FUN_00452c40(Class_00452c40 *obj)
#endif
{
    int a = obj->v11(0x138d, 0x22, 0, 0);
    int r = 0;
    switch (obj->v11(0x1390, 0x22, 0, 0)) {
    case 0:
        r = a == 1 ? g_00642ef8 : g_00642f14;
        break;
    case 1:
        r = a == 1 ? g_00642ef4 : g_00642f10;
        break;
    case 2:
        r = a == 1 ? g_00642ef0 : g_00642f0c;
        break;
    case 3:
        r = FUN_00444020();
        break;
    }
    return r;
}

#if EXPANSION
void __cdecl FUN_v107_00419700(int id, char *name, int *value);
// A list of names from the library's texts.
class Names_004c33d0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual const CYString *v3(int at);
    virtual const CYString *v4(int id);
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int v9();                           // how many
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
#if VERSION > 7
    virtual void v1512_3c();
    virtual void v1512_40();
#endif
    virtual int v15(int at);                    // a line's id
};
Names_004c33d0 *__cdecl FUN_004c33d0(int a, int b);
#if VERSION > 8
void FUN_v1522_00678fa0(class Names_004c33d0 *names);
#endif
// The library of the game's data (its list of the building limits).
struct Record_004c9ab0 {
    int m_00;                   // its number
#if VERSION > 8
    char m_04[0x10];            // characters (the guard of /GS)
#else
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
#endif
};
class Mgr_004ca8e0 {
public:
    virtual ~Mgr_004ca8e0();
    virtual void v1();
    virtual bool v2(int lib, int id, int index, Record_004c9ab0 *out);
};
Mgr_004ca8e0 *FUN_004ca8e0();
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
char *__cdecl FUN_004d3ca0(void *find);
void __cdecl FUN_004d3aa0(void *find);

#if VERSION > 8
// FUNCTION 0x00455e40
int FUN_00455e40(Class_004529f0 *self, int msg, int key, int lparam)
{
    if (msg == 0x30) {
        key &= 0xffff;
        switch (key) {
        case 8:
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
        case 0xe002:
        case 0xe005:
        case 0xe006:
        case 0xe007:
        case 0xe00a:
            if (key != 0)
                return self->v37(0x30, key, lparam);
        }
        return 0;
    }
    return self->v37(msg, key, lparam);
}
#endif

#if VERSION <= 8         // (in obj_v1522_004f4050.cpp for the newest version)
// FUNCTION v107 0x004592c0
bool FUN_v107_004592c0(const Handle_00417640 &self, Limits_v107_004baa10 &limits)
{
    Class_005278b0 *packet = limits.FUN_v107_004ba6d0();
    if (!packet) {
        FUN_004bbce0("Error: Could not create BuildTreeData Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nBuildTreeData change packet broadcast by %s", self->v4());
    short rc = self->v9(packet);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
    return true;
}
#endif
#endif

#if VERSION > 8         // (FUN_00452cf0 too)
#if BUILD_OF_9 == 1
// (The call stands behind the switch: by the order of the blocks.)
// FUNCTION 0x00455dc0
void FUN_00455dc0(Class_004529f0 *self, int msg, int key, int lparam)
{
    if (msg == 0x30) {
        bool up = false;
        bool set = false;
        if (0) Zero_v1522_00486250();       // FITTED: the program has a copy of it
        switch (key) {
        case 0xe008:
            up = true;
        case 0xe004:
            set = true;
            break;
        case 0xd:
        case 0xe001:
        case 0xe003:
        case 0xe005:
        case 0xe007:
            break;
        default:
            key = 0;
            break;
        }
        if (set)
            FUN_004529f0(self, up);
    }
    self->v37(msg, key, lparam);
}

// (plain functions still, not methods of the game)
#define GAME_CALL
// FUNCTION v107 0x004592c0
bool FUN_v107_004592c0(const Handle_00417640 &self, Limits_v107_004baa10 &limits)
{
    Class_005278b0 *packet = limits.FUN_v107_004ba6d0();
    if (!packet) {
        FUN_004bbce0("Error: Could not create BuildTreeData Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nBuildTreeData change packet broadcast by %s", self->v4());
    short rc = self->v9(packet);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
    return true;
}

// FUNCTION 0x00452cf0
bool FUN_00452cf0(const Handle_00417640 &self, const Options_00452cf0 *opts)
{
    Class_005278b0 *packet = new Class_005278b0(1, opts, sizeof(Options_00452cf0), FUN_004a42a0()->Id());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Options Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nOptions change packet broadcast by %s", self->v4());
    short rc = self->v9(packet);
    FUN_004a42a0()->SetOptions(*opts);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
    return FUN_v107_004592c0(self, Limits_v107_004baa10::gA_v107_0069b278);
}
#else
#define GAME_CALL FUN_004a42a0()->
#endif
#else
// FUNCTION 0x00452cf0
#define GAME_CALL
bool FUN_00452cf0(const Handle_00417640 &self, const Options_00452cf0 *opts)
{
    Class_005278b0 *packet = new Class_005278b0(1, opts, sizeof(Options_00452cf0), FUN_004a42a0()->Id());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Options Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nOptions change packet broadcast by %s", self->v4());
    short rc = self->v9(packet);
    FUN_004a42a0()->SetOptions(*opts);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
#if EXPANSION
    return FUN_v107_004592c0(self, Limits_v107_004baa10::gA_v107_0069b278);
#else
    return true;
#endif
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x00452e00
CYString &FUN_00452e00(unsigned key)
{
    switch (key) {
    case 0:
        key = 0x31305246;
        break;
    case 1:
        key = 0x32305246;
        break;
    case 2:
        key = 0x33305246;
        break;
    case 3:
        key = 0x34305246;
        break;
    }
    return gE_006fe138[key].FUN_005a5690();
}
#endif

#if VERSION > 8
class QuestTexts_v1522 {
public:
    struct Text_v26_005c1d20 *FUNKOY_v26_004ba3a0(QuestId_v1522 id);
};
// The name of the quest that a kind of free game is. (Its calls are all taken in; the function stands in the object too.)
// FUNCTION v1522 0x00486440
static const CYString *QuestName_v1522(int kind)
{
    QuestCode_v1522 key;
    switch (kind) {
    case 0: key.m_00 = 0x30475246; break;
    case 1: key.m_00 = 0x31475246; break;
    case 2: key.m_00 = 0x32475246; break;
    case 3: key.m_00 = 0x33475246; break;
    }
    return ((QuestTexts_v1522 *)FUN_004b6a80())->FUNKOY_v26_004ba3a0((QuestId_v1522 &)key)->FUN_v26_005c1d30();
}
class Class_Stream_004c0dc0;
template <class T> T *Through(T *v);
template <> inline Class_Stream_004c0dc0 *Through(Class_Stream_004c0dc0 *v) { if (v) return v; return 0; }
#define Kept(v) ((int)Through((Class_Stream_004c0dc0 *)(v)))     // (the name of src/common/through.h, whose copy has a place)
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// (The call stands behind the switch: by the order of the blocks.)
// FUNCTION 0x00455dc0
void FUN_00455dc0(Class_004529f0 *self, int msg, int key, int lparam)
{
    if (msg == 0x30) {
        bool up = false;
        bool set = false;
        if (0) Zero_v1522_00486250();       // FITTED: the program has a copy of it
        switch (key) {
        case 0xe008:
            up = true;
        case 0xe004:
            set = true;
            break;
        case 0xd:
        case 0xe001:
        case 0xe003:
        case 0xe005:
        case 0xe007:
            break;
        default:
            key = 0;
            break;
        }
        if (set)
            FUN_004529f0(self, up);
    }
    self->v37(msg, key, lparam);
}
#endif
#endif
// FUNCTION 0x00452e60
void FUN_00452e60(Class_004992d0 *opts, int mode, bool flag)
{
    Class_00415740 *tbl = FUN_00415740();
#if VERSION >= V1_0_0_26
    CYString line;
#else
    CYString text;
    char buf[1024];
#endif
    while (g_006551e8->v11(0x138d, 0x18, 0, 0) > 0)
        g_006551e8->v11(0x138d, 0x27, 0, 0);
#if VERSION >= V1_0_0_26
    const CYString *text;
    for (int i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            text = &tbl->FUN_00416790(TEXT_ID(0x77));
            break;
        case 1:
            text = &tbl->FUN_00416790(TEXT_ID(0x78));
            break;
        case 2:
            text = &tbl->FUN_00416790(TEXT_ID(0x79));
            break;
        }
        int row = g_006551e8->Frame()->vf_64(0x138d, 0x26, -1, 0);
        g_006551e8->Frame()->SetLine(0x138d, row, *text);
    }
    if (mode > 1) {
        int row = g_006551e8->Frame()->vf_64(0x138d, 0x26, -1, 0);
        g_006551e8->Frame()->SetLine(0x138d, row, tbl->FUN_00416790(TEXT_ID(0x7a)));
    }
#else
    for (int i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            text = tbl->FUN_00416790(TEXT_ID(0x77));
            break;
        case 1:
            text = tbl->FUN_00416790(TEXT_ID(0x78));
            break;
        case 2:
            text = tbl->FUN_00416790(TEXT_ID(0x79));
            break;
        }
        sprintf(buf, "%s", text);
        g_006551e8->v11(0x138d, 0x26, -1, (int)buf);
    }
    if (mode > 1) {
        text = tbl->FUN_00416790(TEXT_ID(0x7a));
        sprintf(buf, "%s", text);
        g_006551e8->v11(0x138d, 0x26, -1, (int)buf);
    }
#endif
    int kind = opts->FUN_00499c30();
    if (mode == 1 && kind == 3) {
        opts->FUN_00499c40(0);
        kind = 0;
    }
    int cur = opts->FUN_00499cb0();
    switch (kind) {
    case 0:
    case 3:
        if (flag) {
            opts->FUN_00499cc0(0);
            g_006551e8->v8(0x1390, 0);
            g_006551e8->v8(0xfa1, 0);
        }
        break;
    case 1: {
        while (g_006551e8->v11(0x1390, 0x18, 0, 0) > 0)
            g_006551e8->v11(0x1390, 0x27, 0, 0);
        int total = opts->FUN_00499be0() + g_00642f30;
        g_006551e8->v8(0x1390, 1);
        g_006551e8->v8(0xfa1, 1);
        int sel;
        if (flag) {
            sel = 1;
            cur = g_00642ef4;
        } else if (cur == g_00642ef8) {
            sel = 0;
        } else if (cur == g_00642ef4) {
            sel = 1;
        } else {
            sel = (cur != g_00642ef0) + 2;
        }
        if (cur == 0) {
            cur = g_00642ef8;
            opts->FUN_00499cc0(g_00642ef8);
            sel = 0;
        }
        if (cur < total) {
            cur = g_00642ef8;
            sel = 0;
            if (g_00642ef8 < total) {
                cur = g_00642ef4;
                sel = 1;
                if (g_00642ef4 < total) {
                    cur = g_00642ef0;
                    sel = 2;
                    if (g_00642ef0 < total) {
                        cur = total;
                        sel = 3;
                    }
                }
            }
        }
        opts->FUN_00499cc0(cur);
#if VERSION >= V1_0_0_26
        int row;
        if (g_00642ef8 < total)
            line = "\001FF0000";
        else
            line.clear();
        FUN_v26_004d3b70(&line, &tbl->FUN_00416790(TEXT_ID(0x7b)), g_00642ef8);
        row = g_006551e8->Frame()->FUN_v26_004c6b80(0x1390, -1, line);
        g_006551e8->v11(0x1390, 0x25, row, g_00642ef8);
#if VERSION > 8
        if (Kept(g_00642ef4) < total)     // FITTED: one use more of the value
#else
        if (g_00642ef4 < total)
#endif
            line = "\001FF0000";
        else
            line.clear();
        FUN_v26_004d3b70(&line, &tbl->FUN_00416790(TEXT_ID(0x7b)), g_00642ef4);
        row = g_006551e8->Frame()->FUN_v26_004c6b80(0x1390, -1, line);
        g_006551e8->v11(0x1390, 0x25, row, g_00642ef4);
        if (g_00642ef0 < total)
            line = "\001FF0000";
        else
            line.clear();
        FUN_v26_004d3b70(&line, &tbl->FUN_00416790(TEXT_ID(0x7b)), g_00642ef0);
        g_006551e8->AddText(0x1390, -1, line);
        row = g_006551e8->Frame()->FUN_v26_004c6b80(0x1390, -1, tbl->FUN_00416790(TEXT_ID(0x7c)));
        g_006551e8->v11(0x1390, 0x25, row, cur);
#else
        char *p = buf;
        if (g_00642ef8 < total) {
            sprintf(buf, "\001FF0000");
            p = buf + strlen(buf);
        }
        text = tbl->FUN_00416790(TEXT_ID(0x7b));
        sprintf(p, text, g_00642ef8);
        int row = g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        g_006551e8->v11(0x1390, 0x25, row, g_00642ef8);
        p = buf;
        if (g_00642ef4 < total) {
            sprintf(buf, "\001FF0000");
            p = buf + strlen(buf);
        }
        text = tbl->FUN_00416790(TEXT_ID(0x7b));
        sprintf(p, text, g_00642ef4);
        row = g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        g_006551e8->v11(0x1390, 0x25, row, g_00642ef4);
        if (g_00642ef0 < total)
            sprintf(buf, "\001FF0000");
        text = tbl->FUN_00416790(TEXT_ID(0x7b));
        sprintf(buf, text, g_00642ef0);
        g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        text = tbl->FUN_00416790(TEXT_ID(0x7c));
        sprintf(buf, text);
        row = g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        g_006551e8->v11(0x1390, 0x25, row, cur);
#endif
        g_006551e8->v11(0x1390, 0x1b, sel, 0);
        break;
    }
    case 2: {
        while (g_006551e8->v11(0x1390, 0x18, 0, 0) > 0)
            g_006551e8->v11(0x1390, 0x27, 0, 0);
        g_006551e8->v8(0x1390, 1);
        g_006551e8->v8(0xfa1, 1);
        int sel;
        if (flag) {
            cur = g_00642f10;
            sel = 1;
            opts->FUN_00499cc0(g_00642f10);
        } else if (cur == g_00642f14) {
            sel = 0;
        } else if (cur == g_00642f10) {
            sel = 1;
        } else {
            sel = (cur != g_00642f0c) + 2;
        }
#if VERSION >= V1_0_0_26
        FUN_v26_004d3ae0(&line, &tbl->FUN_00416790(TEXT_ID(0x7d)), g_00642f14);
        g_006551e8->AddText(0x1390, -1, line);
        FUN_v26_004d3ae0(&line, &tbl->FUN_00416790(TEXT_ID(0x7d)), g_00642f10);
        g_006551e8->AddText(0x1390, -1, line);
        FUN_v26_004d3ae0(&line, &tbl->FUN_00416790(TEXT_ID(0x7d)), g_00642f0c);
        g_006551e8->AddText(0x1390, -1, line);
        g_006551e8->AddText(0x1390, -1, tbl->FUN_00416790(TEXT_ID(0x7e)));
#else
        text = tbl->FUN_00416790(TEXT_ID(0x7d));
        sprintf(buf, text, g_00642f14);
        g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        text = tbl->FUN_00416790(TEXT_ID(0x7d));
        sprintf(buf, text, g_00642f10);
        g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        text = tbl->FUN_00416790(TEXT_ID(0x7d));
        sprintf(buf, text, g_00642f0c);
        g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
        text = tbl->FUN_00416790(TEXT_ID(0x7e));
        sprintf(buf, text);
        g_006551e8->v11(0x1390, 0x26, -1, (int)buf);
#endif
        g_006551e8->v11(0x1390, 0x1b, sel, 0);
        break;
    }
    }
    g_006551e8->v11(0x138d, 0x1b, kind, 0);
#if VERSION > 8
    const CYString *name = QuestName_v1522(kind);
#else
    unsigned key;
    switch (kind) {
    case 0:
#if VERSION >= V1_0_0_26
        key = 0x30475246;
#else
        key = 0x31305246;
#endif
        break;
    case 1:
#if VERSION >= V1_0_0_26
        key = 0x31475246;
#else
        key = 0x32305246;
#endif
        break;
    case 2:
#if VERSION >= V1_0_0_26
        key = 0x32475246;
#else
        key = 0x33305246;
#endif
        break;
    case 3:
#if VERSION >= V1_0_0_26
        key = 0x33475246;
#else
        key = 0x34305246;
#endif
        break;
    }
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    Text_v26_005c1d20 *quest = FUN_004b6a80()->FUNKOY_v26_004ba3a0(key);
    const CYString *name = quest->FUN_v26_005c1d30();
#endif
    if (kind == 1 || kind == 2)
        FUN_v26_004d3ae0(&line, name, cur);
    else
        line = *name;
    g_006551e8->SetString(0x1391, line);
#else
    CYString &name = gE_006fe138[key].FUN_005a5690();
    if (kind == 1 || kind == 2)
        sprintf(buf, name, cur);
    else
        sprintf(buf, "%s", name);
    g_006551e8->v11(0x1391, 0xf, 0, (int)buf);
#endif
}

// FUNCTION 0x004537e0
Size_004537e0 FUN_004537e0(int kind)
{
    Size_004537e0 r;
    switch (kind) {
    case 0:
        r.w = 0x80;
        r.h = 0x80;
        break;
    case 1:
        r.w = 0x80;
        r.h = 0x80;
        break;
    case 2:
        r.w = 0x100;
        r.h = 0x100;
        break;
    case 3:
        r.w = 0x200;
        r.h = 0x200;
        break;
    default:
        r.w = 0x80;
        r.h = 0x80;
        break;
    }
    return r;
}

// FUNCTION 0x00453820
void FUN_00453820(Class_004992d0 *opts)
{
    FUNE_005a4990();
#if VERSION >= V1_0_0_26
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#if VERSION > 8
    if (elem == 0)
        return;
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    int x = 0;
    int y = 0;
    int z = 0;
#if EXPANSION
    int first = 0;
    int second = 0;
#endif
    int a = opts->FUN_00499620();
    int b = opts->FUN_00499840();
    int c = opts->FUN_00499440();
    switch (opts->FUN_00499c30()) {
    case 0:
    case 3:
        x = elem->FUN_0049fb90(b)->Slot54();
        y = elem->FUN_0049fb90(a)->Slot54();
        z = elem->FUN_0049fb90(c)->Slot54();
        break;
    case 1:
        x = elem->FUN_0049fb90(b)->Slot4c();
        y = elem->FUN_0049fb90(a)->Slot4c();
        z = elem->FUN_0049fb90(c)->Slot4c();
        break;
    case 2:
        x = elem->FUN_0049fb90(b)->Slot50();
        y = elem->FUN_0049fb90(a)->Slot50();
        z = elem->FUN_0049fb90(c)->Slot50();
        break;
    }
#if EXPANSION
    char name[0x100];
    FUN_v107_00419700(opts->Kind_v107_58(), name, &first);
    FUN_v107_00419700(opts->Kind_v107_5c(), name, &second);
#endif
    Class_005c7a30 diff("CalculateDifficulty");
    diff.FUN_005c7ad0(opts->FUN_00499be0());
    diff.FUN_005c7ad0(z);
    diff.FUN_005c7ad0(x);
    diff.FUN_005c7ad0(y);
#if EXPANSION
    diff.FUN_005c7ad0(first);
    diff.FUN_005c7ad0(second);
#endif
    diff.FUN_005c7ce0();
    int score = diff.FUN_005c7ca0();
    Class_005c7a30 label("CalculateDifficultyString");
    label.FUN_005c7ad0(score);
    label.FUN_005c7ce0();
    int level = label.FUN_005c7ca0();
#if VERSION >= V1_0_0_26
#else
    char text[512];
    strcpy(text, FUN_00415740()->FUN_00416790(level + TEXT_ID(0x72)));
#endif
    opts->FUN_00499bc0(score);
    opts->FUN_00499bd0(level);
#if VERSION >= V1_0_0_26
    g_006551e8->SetString(0x13ba, FUN_00415740()->FUN_00416790(level + TEXT_ID(0x72)));
#else
    g_006551e8->v11(0x13ba, 0xf, 0, (int)text);
#endif
}

// FUNCTION 0x00453b50
void FUN_00453b50(Class_004992d0 *opts, int mode)
{
#if VERSION >= V1_0_0_26
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
#if VERSION > 8
    if (!elem)
        return;
#endif
    FUNE_005a4990();
    int sel = 0;
    int cur = opts->FUN_00499a20();
    int i = 0;
    if (elem->FUN_004a0700() > 0) {
        do {
            Class_005a4c90 *item = elem->FUN_004a0670(i);
            int id = item->FUN_005a4c70();
            if ((mode == 1 && item->FUN_005a4d10()) || (mode > 1 && item->FUN_005a4d30())) {
#if VERSION >= V1_0_0_26
                int row = g_006551e8->Frame()->FUN_v26_004c6b80(0x138c, -1, item->FUN_005a4c90());
#else
                char text[512];
                strcpy(text, item->FUN_005a4c90());
                int row = g_006551e8->v11(0x138c, 0x26, -1, (int)text);
#endif
                g_006551e8->v11(0x138c, 0x25, row, id);
                if (id == cur)
                    sel = row;
            }
            i++;
        } while (i < elem->FUN_004a0700());
    }
    g_006551e8->v11(0x138c, 0x1b, sel, 0);
#if VERSION >= V1_0_0_26
    int value = 0;
    g_006551e8->v11(0x138c, 0x37, sel, (int)&value);
#if VERSION > 8
    Class_005a4c90 *chosen = elem->FUN_004a0600(value);
    if (chosen)
        opts->FUN_00499a30(chosen->FUN_005a4c70());
#else
    opts->FUN_00499a30(elem->FUN_004a0600(value)->FUN_005a4c70());
#endif
#endif
}

// FUNCTION 0x00453d80
void FUN_00453d80(Class_004992d0 *opts)
{
#if VERSION >= V1_0_0_26
    CYString text;
    const CYString *format = &FUN_00415740()->FUN_00416790(TEXT_ID(0x71));
    for (int i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            FUN_v26_004d3ae0(&text, format, g_00642f08);
            break;
        case 1:
            FUN_v26_004d3ae0(&text, format, g_00642f04);
            break;
        case 2:
            FUN_v26_004d3ae0(&text, format, g_00642f00);
            break;
        case 3:
            FUN_v26_004d3ae0(&text, format, g_00642efc);
            break;
        default:
            FUN_v26_004d3ae0(&text, format, g_00642f00);
            break;
        }
        g_006551e8->AddText(0x138f, -1, text);
    }
#else
    static CYString gMY_006551f0;
    char text[1024];
    gMY_006551f0 = FUN_00415740()->FUN_00416790(TEXT_ID(0x71));
    for (int i = 0; i < 4; i++) {
        switch (i) {
        case 0:
            sprintf(text, gMY_006551f0, g_00642f08);
            break;
        case 1:
            sprintf(text, gMY_006551f0, g_00642f04);
            break;
        case 3:
            sprintf(text, gMY_006551f0, g_00642efc);
            break;
        case 2:
            sprintf(text, gMY_006551f0, g_00642f00);
            break;
        default:
            sprintf(text, gMY_006551f0, g_00642f00);
            break;
        }
        g_006551e8->v11(0x138f, 0x26, -1, (int)text);
    }
#endif
    int sel = 0;
    int cur = opts->FUN_00499be0();
    if (cur != g_00642f08) {
        if (cur == g_00642f04)
            sel = 1;
        else if (cur == g_00642f00)
            sel = 2;
        else if (cur == g_00642efc)
            sel = 3;
    }
    g_006551e8->v11(0x138f, 0x1b, sel, 0);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004556a0
int FUN_v26_004556a0(int id, int current, Choices_v26_00455720 *choices)
{
#if VERSION > 8
    int found = -1;
    int first = -1;
#else
    int first = -1;
    int found = -1;
#endif
#if VERSION > 8
    Choices_v26_00455720::iterator it;
    for (it = choices->begin(); it != choices->end(); ++it) {
#else
    for (Choices_v26_00455720::iterator it = choices->begin(); it != choices->end(); ++it) {
#endif
        int row = g_006551e8->Frame()->FUN_v26_004c6b40(id, -1, &(*it).name);
        if (first == -1)
            first = row;
        g_006551e8->v11(id, 0x25, row, (*it).id);
        if (current == (*it).id)
            found = row;
    }
    if (found == -1)
        found = first;
    return found;
}
#endif

// FUNCTION 0x00453eb0
void FUN_00453eb0(Class_004992d0 *opts, int mode)
{
#if VERSION >= V1_0_0_26
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#if VERSION > 8
    if (elem == 0)
        return;
#endif
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    FUNE_005a4990();
    while (g_006551e8->v11(0x138b, 0x18, 0, 0) > 0)
        g_006551e8->v11(0x138b, 0x27, 0, 0);
    while (g_006551e8->v11(0x138a, 0x18, 0, 0) > 0)
        g_006551e8->v11(0x138a, 0x27, 0, 0);
    while (g_006551e8->v11(0x1389, 0x18, 0, 0) > 0)
        g_006551e8->v11(0x1389, 0x27, 0, 0);
#if VERSION >= V1_0_0_26
    gChoicesBZY_v26_0067eb40.clear();
    gChoicesOZX_v26_0067eb58.clear();
    gChoicesDZX_v26_0067eb68.clear();
    int a = opts->FUN_00499620();
    int b = opts->FUN_00499840();
    int c = opts->FUN_00499440();
    int selB = -1;
    int firstB = g_006551e8->Frame()->FUN_v26_004c6b80(0x138b, -1, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
    g_006551e8->v11(0x138b, 0x25, firstB, 0x454e4f4e);
    if (a == 0x454e4f4e) {
        selB = firstB;
        g_006551e8->SetString(0x1dd1, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
    }
    bool kind2 = false;
    if (opts->FUN_00499c30() == 2)
        kind2 = true;
    for (int i = 0; i < elem->FUN_0049f930(); i++) {
        Class_005a2a10 *item = elem->FUN_0049fc10(i);
        Choice_v26_00455720 choice;
        choice.name = item->FUN_005a4c90();
        choice.id = item->FUN_005a4c70();
        int kind = item->FUN_005a4d70();
        if (kind == mode) {
            if (!kind2 || !item->v1())
                gChoicesBZY_v26_0067eb40.append(choice);
        } else if (kind == 9) {
            bool ok;
            switch (mode) {
            case 1:
                if (!item->Has48())
                    ok = false;
                else
                    ok = true;
                break;
            case 2:
                if (!item->Has49())
                    ok = false;
                else
                    ok = true;
                break;
            case 3:
                if (!item->Has4a())
                    ok = false;
                else
                    ok = true;
                break;
            case 4:
                if (!item->Has4b())
                    ok = false;
                else
                    ok = true;
                break;
            default:
                ok = false;
                break;
            }
            if (ok)
                gChoicesOZX_v26_0067eb58.append(choice);
        } else if (kind == 10) {
            bool ok;
            switch (mode) {
            case 1:
                if (!item->Has48())
                    ok = false;
                else
                    ok = true;
                break;
            case 2:
                if (!item->Has49())
                    ok = false;
                else
                    ok = true;
                break;
            case 3:
                if (!item->Has4a())
                    ok = false;
                else
                    ok = true;
                break;
            case 4:
                if (!item->Has4b())
                    ok = false;
                else
                    ok = true;
                break;
            default:
                ok = false;
                break;
            }
            if (ok)
                gChoicesDZX_v26_0067eb68.append(choice);
        }
    }
    // The lists are shown in the order of their items' rank.
    gChoicesBZY_v26_0067eb40.sort();
    gChoicesOZX_v26_0067eb58.sort();
    gChoicesDZX_v26_0067eb68.sort();
    if (elem->FUN_0049fb90(opts->FUN_00499440())->FUN_005a4d70() != mode) {
        c = -1;
        b = -1;
        a = -1;
    }
    int selA = FUN_v26_004556a0(0x1389, c, &gChoicesBZY_v26_0067eb40);
    int selC = FUN_v26_004556a0(0x138a, b, &gChoicesOZX_v26_0067eb58);
    if (selB == firstB)
        FUN_v26_004556a0(0x138b, a, &gChoicesDZX_v26_0067eb68);
    else
        selB = FUN_v26_004556a0(0x138b, a, &gChoicesDZX_v26_0067eb68);
#else
    int a = opts->FUN_00499620();
    int b = opts->FUN_00499840();
    int c = opts->FUN_00499440();
    int selB = -1;
    int selC = -1;
    int selA = -1;
    int firstB = -1;
    int firstA = -1;
    int firstC = -1;
    char text[1024];
    char none[256];
    FUN_004d2ab0(none, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)), 0x100);
    int row = g_006551e8->v11(0x138b, 0x26, -1, (int)none);
    g_006551e8->v11(0x138b, 0x25, row, 0x454e4f4e);
    firstB = row;
    if (a == 0x454e4f4e) {
        selB = row;
        g_006551e8->v11(0x1dd1, 0xf, 1, (int)none);
    }
    bool kind2 = false;
    if (opts->FUN_00499c30() == 2)
        kind2 = true;
    for (int i = 0; i < elem->FUN_0049f930(); i++) {
        Class_005a2a10 *item = elem->FUN_0049fc10(i);
        if (item->FUN_005a4d70() == mode) {
            if (kind2 && item->v1())
                continue;
            strcpy(text, item->FUN_005a4c90());
            row = g_006551e8->v11(0x1389, 0x26, -1, (int)text);
            if (firstA == -1)
                firstA = row;
            g_006551e8->v11(0x1389, 0x25, row, item->FUN_005a4c70());
            if (c == item->FUN_005a4c70())
                selA = row;
        } else if (item->FUN_005a4d70() == 9) {
            switch (mode) {
            case 1:
                if (!item->Has48())
                    continue;
                break;
            case 2:
                if (!item->Has49())
                    continue;
                break;
            case 3:
                if (!item->Has4a())
                    continue;
                break;
            case 4:
                if (!item->Has4b())
                    continue;
                break;
            default:
                continue;
            }
            strcpy(text, item->FUN_005a4c90());
            row = g_006551e8->v11(0x138a, 0x26, -1, (int)text);
            if (firstC == -1)
                firstC = row;
            g_006551e8->v11(0x138a, 0x25, row, item->FUN_005a4c70());
            if (b == item->FUN_005a4c70())
                selC = row;
        } else if (item->FUN_005a4d70() == 10) {
            switch (mode) {
            case 1:
                if (!item->Has48())
                    continue;
                break;
            case 2:
                if (!item->Has49())
                    continue;
                break;
            case 3:
                if (!item->Has4a())
                    continue;
                break;
            case 4:
                if (!item->Has4b())
                    continue;
                break;
            default:
                continue;
            }
            strcpy(text, item->FUN_005a4c90());
            row = g_006551e8->v11(0x138b, 0x26, -1, (int)text);
            g_006551e8->v11(0x138b, 0x25, row, item->FUN_005a4c70());
            if (a == item->FUN_005a4c70())
                selB = row;
        }
    }
    if (elem->FUN_0049fb90(opts->FUN_00499440())->FUN_005a4d70() != mode) {
        selB = firstB;
        selC = firstC;
        selA = firstA;
    }
    if (selA == -1)
        selA = firstA;
    if (selC == -1)
        selC = firstC;
    if (selB == -1)
        selB = firstB;
#endif
    int value = 0;
    g_006551e8->v11(0x1389, 0x37, selA, (int)&value);
    g_006551e8->v11(0x1389, 0x1b, selA, 0);
    Class_005a2a10 *itemA = elem->FUN_0049fb90(value);
#if VERSION >= V1_0_0_26
    g_006551e8->SetString(0x1dc5, *itemA->FUN_v26_005c1800());
#else
    strcpy(text, itemA->FUN_005a4cd0());
    g_006551e8->v11(0x1dc5, 0xf, 1, (int)text);
#endif
    g_006551e8->v11(0x138b, 0x37, selB, (int)&value);
    g_006551e8->v11(0x138b, 0x1b, selB, 0);
    Class_005a2a10 *itemB = elem->FUN_0049fb90(value);
#if VERSION >= V1_0_0_26
    const CYString *text;
    if (value != 0x454e4f4e)
        text = itemB->FUN_v26_005c1800();
    else
        text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6c));
    g_006551e8->SetString(0x1dd1, text);
#else
    if (value != 0x454e4f4e)
        strcpy(text, itemB->FUN_005a4cd0());
    else
        strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
    g_006551e8->v11(0x1dd1, 0xf, 1, (int)text);
#endif
    g_006551e8->v11(0x138a, 0x37, selC, (int)&value);
    g_006551e8->v11(0x138a, 0x1b, selC, 0);
    Class_005a2a10 *itemC = elem->FUN_0049fb90(value);
#if VERSION >= V1_0_0_26
    g_006551e8->SetString(0x1dc6, *itemC->FUN_v26_005c1800());
#else
    strcpy(text, itemC->FUN_005a4cd0());
    g_006551e8->v11(0x1dc6, 0xf, 1, (int)text);
#endif
    opts->FUN_00499450(itemA->FUN_005a4c70());
    opts->FUN_00499850(itemC->FUN_005a4c70());
    opts->FUN_00499630(itemB->FUN_005a4c70());
}

#if EXPANSION
// FUNCTION v107 0x0045ac30
void FUN_v107_0045ac30(Class_004992d0 *opts, int *current)
{
    Limits_v107_004baa10 limits;
    int i = 0;
    Record_004c9ab0 found;
    while (FUN_004ca8e0()->v2(0, 0x54445442, i++, &found)) {
        limits.FUN_v107_004b9860(found.m_00);
        CYString text;
        text += "\00161B6FD";
#if VERSION > 8
        text += limits.m_00;
#else
        text += limits.Name();
#endif
        int row = g_006551e8->Frame()->FUN_v26_004c6b80(0x13ec, -1, text);
#if VERSION > 8
        if (limits.m_00 == opts->FUN_v107_004aad60())
#else
        if (limits.Name() == opts->FUN_v107_004aad60())
#endif
            *current = row;
    }
}

// FUNCTION v107 0x0045ad80
void FUN_v107_0045ad80(Class_004992d0 *opts, int *current)
{
#if VERSION > 7
    Limits_v107_004baa10 limits;
    CYString pattern("*");
    {
        CYString ext("BTD");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, FUN_v1512_004bfe30(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, FUN_v1512_004bfe30(), true);
            limits.FUN_v107_004b95e0(file);
            CYString text;
#if VERSION > 8
            text += limits.m_00;
#else
            text += limits.Name();
#endif
            int row = g_006551e8->Frame()->FUN_v26_004c6b80(0x13ec, -1, text);
#if VERSION > 8
            if (limits.m_00 == opts->FUN_v107_004aad60())
#else
            if (limits.Name() == opts->FUN_v107_004aad60())
#endif
                *current = row;
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
#else
    Limits_v107_004baa10 limits;
    char pattern[MAX_PATH];
    FUN_004d2ab0(pattern, "*", MAX_PATH);
    FUN_004d3f50(pattern, "BTD", 1);
    char folder[MAX_PATH];
    FUN_004d2ab0(folder, Limits_v107_004baa10::g_v107_0069b268, MAX_PATH);
    FUN_004d4040(pattern, folder, 1);
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find)) {
        const char *file;
        while (file = FUN_004d3ca0(find)) {
            char path[MAX_PATH];
            strcpy(path, file);
            FUN_004d4040(path, folder, 1);
            limits.FUN_v107_004b95e0(path);
            CYString text;
#if VERSION > 8
            text += limits.m_00;
#else
            text += limits.Name();
#endif
            int row = g_006551e8->Frame()->FUN_v26_004c6b80(0x13ec, -1, text);
#if VERSION > 8
            if (limits.m_00 == opts->FUN_v107_004aad60())
#else
            if (limits.Name() == opts->FUN_v107_004aad60())
#endif
                *current = row;
        }
        FUN_004d3aa0(find);
    }
#endif
}

// FUNCTION v107 0x0045afa0
void FUN_v107_0045afa0(Class_004992d0 *opts)
{
#if VERSION > 7
    int row = g_006551e8->v11(0x13ec, 0x22, 0, 0);
    if (row != -1) {
        CYString name;
        g_006551e8->Frame()->FUN_004bc2e0(0x13ec)->vf_9c(0x5f, row, &name);
        Limits_v107_004baa10::gA_v107_0069b278.SetText(name);
        Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba320();
        opts->FUN_v107_004aad50(name);
    }
#else
    int row = g_006551e8->v11(0x13ec, 0x22, 0, 0);
    if (row != -1) {
        char name[MAX_PATH];
        g_006551e8->v11(0x13ec, 0x35, row, (int)name);
        Limits_v107_004baa10::gA_v107_0069b278.SetText(name);
        Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba320();
        opts->FUN_v107_004aad50(name);
    }
#endif
}

// FUNCTION v107 0x0045b090
void FUN_v107_0045b090(Class_004992d0 *opts)
{
    int row = -1;
    while (g_006551e8->v11(0x13ec, 0x18, 0, 0))
        g_006551e8->v11(0x13ec, 0x27, 0, 0);
    FUN_v107_0045ac30(opts, &row);
    FUN_v107_0045ad80(opts, &row);
    if (row == -1)
        row = 0;
    g_006551e8->v11(0x13ec, 0x1b, row, 0);
    FUN_v107_0045afa0(opts);
}

// FUNCTION v107 0x0045b140
void FUN_v107_0045b140(Class_004992d0 *opts)
{
#if VERSION > 8
    g_006551e8->SetString(0x17a4, opts->Text48());
#else
    g_006551e8->SetString(0x17a4, opts->m_v107_48);
#endif
}

// FUNCTION v107 0x0045b160
void FUN_v107_0045b160(int id, int current)
{
    int found = -1;
    while (g_006551e8->v11(id, 0x18, 0, 0))
        g_006551e8->v11(id, 0x27, 0, 0);
    Names_004c33d0 *names = FUN_004c33d0(0, 0x58544e45);
    for (int i = 0; i < names->v9(); i++) {
        int row = g_006551e8->AddText(id, -1, names->v3(i));
        g_006551e8->v11(id, 0x25, row, names->v15(i));
        if (names->v15(i) == current)
            found = row;
    }
#if VERSION > 8
    FUN_v1522_00678fa0(names);
#endif
    if (found != -1)
        g_006551e8->v11(id, 0x1b, found, 0);
}

// FUNCTION v107 0x0045b260
void FUN_v107_0045b260(int id, int which)
{
#if VERSION > 8
    Names_004c33d0 *names = FUN_004c33d0(0, 0x58544445);
    g_006551e8->SetString(id, names->v4(which));
    FUN_v1522_00678fa0(names);
#else
    g_006551e8->SetString(id, FUN_004c33d0(0, 0x58544445)->v4(which));
#endif
}

// FUNCTION v107 0x0045b2a0
void FUN_v107_0045b2a0(Class_004992d0 *opts)
{
    FUN_v107_0045b160(0x1450, opts->Kind_v107_58());
    FUN_v107_0045b260(0x1451, opts->Kind_v107_58());
    FUN_v107_0045b160(0x14b4, opts->Kind_v107_5c());
    FUN_v107_0045b260(0x14b5, opts->Kind_v107_5c());
}
#endif

// FUNCTION 0x004546f0
void FUN_004546f0()
{
    if (gAXY_006551f4)
        return;
    gAXY_006551f4 = 1;
    Class_005c7d40 v0("#freestyle_Starting_Gold_Increment");
    g_00642f18 = v0.FUN_005c7d70();
    Class_005c7d40 v1("#freestyle_Starting_Gold_Minimum");
    g_00642f1c = v1.FUN_005c7d70();
    Class_005c7d40 v2("#freestyle_Starting_Gold_Maximum");
    g_00642f20 = v2.FUN_005c7d70();
    Class_005c7d40 v3("#freestyle_Required_Gold_Increment");
    g_00642f24 = v3.FUN_005c7d70();
    Class_005c7d40 v4("#freestyle_Required_Gold_Minimum");
    g_00642f28 = v4.FUN_005c7d70();
    Class_005c7d40 v5("#freestyle_Required_Gold_Maximum");
    g_00642f2c = v5.FUN_005c7d70();
    Class_005c7d40 v6("#freestyle_Gold_Delta");
    g_00642f30 = v6.FUN_005c7d70();
    Class_005c7d40 v7("#freestyle_Required_Time_Increment");
    g_00642f34 = v7.FUN_005c7d70();
    Class_005c7d40 v8("#freestyle_Required_Time_Minimum");
    g_00642f38 = v8.FUN_005c7d70();
    Class_005c7d40 v9("#freestyle_Required_Time_Maximum");
    g_00642f3c = v9.FUN_005c7d70();
    Class_005c7d40 v10("#starting_gold_very_easy");
    g_00642f08 = v10.FUN_005c7d70();
    Class_005c7d40 v11("#starting_gold_easy");
    g_00642f04 = v11.FUN_005c7d70();
    Class_005c7d40 v12("#starting_gold_normal");
    g_00642f00 = v12.FUN_005c7d70();
    Class_005c7d40 v13("#starting_gold_hard");
    g_00642efc = v13.FUN_005c7d70();
    Class_005c7d40 v14("#required_gold_easy");
    g_00642ef8 = v14.FUN_005c7d70();
    Class_005c7d40 v15("#required_gold_normal");
    g_00642ef4 = v15.FUN_005c7d70();
    Class_005c7d40 v16("#required_gold_hard");
    g_00642ef0 = v16.FUN_005c7d70();
    Class_005c7d40 v17("#required_time_easy");
    g_00642f14 = v17.FUN_005c7d70();
    Class_005c7d40 v18("#required_time_normal");
    g_00642f10 = v18.FUN_005c7d70();
    Class_005c7d40 v19("#required_time_hard");
    g_00642f0c = v19.FUN_005c7d70();
}

inline void Copy(char *dst, const char *src)
{
    strcpy(dst, src);
}

#if VERSION < 9
// FUNCTION 0x00454e50
#if EXPANSION
int FUN_00454e50(int tag)
{
    Class_0049fb90 *elem;
    int result = tag;
    Handle_00417640 session;
    unsigned value = 0;
    int mode = 1;
    if (!gAXY_006551f4)
        FUN_004546f0();
    int net = FUN_004a42a0()->Net();
    if (net != 0) {
        g_006551e8 = new Dialog_0047dd80(0x3731584d);
        g_006551e8->v8(0xf2f, 0);
#if VERSION > 8
        Game_004a42a0 *lobby = FUN_004a42a0();
        Handle_00442ca0 link = lobby->m_48;
#else
        Handle_00442ca0 link = FUN_004a42a0()->Link();
#endif
        CYString host(link.m_00->v2());
        host.fromUTF8();
        g_006551e8->SetString(0xa, host);
        mode = FUN_004a42a0()->Word();
        session = FUN_004a42a0()->Session();
        g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
        Control_004bc2e0 *edit = g_006551e8->Frame()->FUN_004bc2e0(0x1772);
        if (edit)
            edit->SetMode(0x4f);
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
    } else {
        g_006551e8 = new Dialog_0047dd80(0x3731584d);
        g_006551e8->v11(0x1772, 0xa, 1, 0);
        g_006551e8->v11(0x1773, 0xa, 1, 0);
        g_006551e8->v8(0xbdc, 0);
    }
    g_006551e8->v11(0x138b, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x138a, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x1389, 7, 0, (int)FUN_00455dc0);
    gE_006551f8 = g_006551e8->Frame()->FUN_004bc2e0(0x1dc6);
    gD_006551fc = g_006551e8->Frame()->FUN_004bc2e0(0x1dc5);
    gAA_00655200 = g_006551e8->Frame()->FUN_004bc2e0(0x1dd1);
    FUNE_005a4990();
    Class_004992d0 &setup = g_006562f0;
    g_006562f0.v26_38 = 0x406c6552;
    gAG_v26_0067eb4c = FUN_004b6a80()->FUN_v26_004bb170(0x406c6552);
    elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
    g_006562f0.v26_34 = mode;
    FUN_00452e60(&setup, mode, false);
    FUN_00453d80(&setup);
    FUN_00453b50(&setup, mode);
    FUN_00453eb0(&setup, mode);
    FUN_00453820(&setup);
    FUN_v107_0045b2a0(&setup);
    FUN_v107_0045b090(&setup);
    FUN_v107_0045b140(&setup);
    g_006551e8->v11(0xbdc, 0xb, g_006562f0.Flag_v107_54(), 0);
    if (net != 0) {
        g_006551e8->SetString(0x1772, (const char *)0);
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
        g_006551e8->v11(0x1773, 0xa, 1, 0);
    }
    Control_004bc2e0 *seed = g_006551e8->Frame()->FUN_004bc2e0(0x1a6e);
    if (seed) {
        seed->SetMode(9);
        g_006551e8->SetNumber(0x1a6e, setup.FUN_00499ed0(), 0);
        g_006551e8->v11(0x1a6e, 7, 0, (int)FUN_00455e40);
    }
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = false;
    keys->FUN_0043f3b0();
    int id = 0;
    int sel;
    while (id == 0) {
        if (net != 0) {
            char changed = 0;
            char stop;
            FUN_00456c20(&stop, &changed);
            if (changed) {
                g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
                g_006551e8->v10(0x238d, 0x1771, 1, 1);
            }
            if (stop)
                break;
        }
        id = g_006551e8->v16();
        switch (id) {
        case 0xbdc:
            setup.m_v107_54 = g_006551e8->v11(0xbdc, 0xc, 0, 0) == 1;
            id = 0;
            break;
        case 0x138c:
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                if (value == 0x444e4152)
                    setup.FUN_00499a30(value);
                else
                    setup.FUN_00499a30(elem->FUN_004a0600(value)->FUN_005a4c70());
            }
            id = 0;
            break;
        case 0x1389: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                const CYString *text;
                setup.FUN_00499450(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc5, text);
            }
            goto update;
        }
        case 0x138a: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0 && value != 0x454e4f4e) {
                const CYString *text;
                setup.FUN_00499850(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc6, text);
            }
            goto update;
        }
        case 0x138b: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                const CYString *text;
                setup.FUN_00499630(value);
                switch (value) {
                case 0x454e4f4e:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6c));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                }
                g_006551e8->SetString(0x1dd1, text);
            }
            goto update;
        }
        case 0x1450:
            sel = g_006551e8->v11(0x1450, 0x22, 0, 0);
            g_006551e8->v11(0x1450, 0x37, sel, (int)&value);
            setup.m_v107_58 = value;
            FUN_v107_0045b2a0(&setup);
            goto update;
        case 0x14b4:
            sel = g_006551e8->v11(0x14b4, 0x22, 0, 0);
            g_006551e8->v11(0x14b4, 0x37, sel, (int)&value);
            setup.m_v107_5c = value;
            FUN_v107_0045b2a0(&setup);
        update:
            FUN_00453820(&setup);
            id = 0;
            break;
        case 0x138d: {
            int kind = setup.FUN_00499c30();
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            if (sel != kind) {
                switch (sel) {
                case 0:
                    setup.FUN_00499c40(0);
                    setup.FUN_00499cc0(0);
                    break;
                case 1:
                    setup.FUN_00499c40(1);
                    setup.FUN_00499cc0(0);
                    break;
                case 2:
                    setup.FUN_00499c40(2);
                    setup.FUN_00499cc0(0);
                    break;
                case 3:
                    setup.FUN_00499c40(3);
                    setup.FUN_00499cc0(0);
                    break;
                }
                FUN_00453eb0(&setup, mode);
                FUN_00452e60(&setup, mode, true);
                FUN_00453820(&setup);
            }
            id = 0;
            break;
        }
        case 0x1390: {
            // The body of FUN_00452c40, written out.
            Class_00452c40 *dialog = g_006551e8;
            int kind = g_006551e8->v11(0x138d, 0x22, 0, 0);
            int sel = dialog->v11(0x1390, 0x22, 0, 0);
            int size = 0;
            switch (sel) {
            case 0:
                size = kind == 1 ? g_00642ef8 : g_00642f14;
                break;
            case 1:
                size = kind == 1 ? g_00642ef4 : g_00642f10;
                break;
            case 2:
                size = kind == 1 ? g_00642ef0 : g_00642f0c;
                break;
            case 3:
                size = FUN_00444020();
                break;
            }
            setup.FUN_00499cc0(size);
            FUN_00452e60(&setup, mode, false);
            FUN_00453820(&setup);
            id = 0;
            break;
        }
        case 0x138f: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            int speed = g_00642f04;
            switch (sel) {
            case 0:
                speed = g_00642f08;
                break;
            case 1:
                speed = g_00642f04;
                break;
            case 2:
                speed = g_00642f00;
                break;
            case 3:
                speed = g_00642efc;
                break;
            }
            setup.FUN_00499bf0(speed);
            FUN_00453820(&setup);
            FUN_00452e60(&setup, mode, false);
            id = 0;
            break;
        }
        case 0x1773: {
            CYString line;
            g_006551e8->v11(0x1773, 0xa, 1, 0);
            g_006551e8->GetString(0x1772, &line);
            GAME_CALL FUN_0044b3b0(&session, &line);
            g_006551e8->SetString(0x1772, (const char *)0);
            g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
            g_006551e8->v10(0x238d, 0x1771, 1, 1);
            g_006551e8->v11(0x1f43, 0x34, 1, 0);
            id = 0;
            break;
        }
        case 0x13ec:
            FUN_v107_0045afa0(&setup);
            id = 0;
            break;
        case 5000: {
            char line[50] = "";
            g_006551e8->v11(0x1a6e, 0xe, 10, (int)line);
            int n = 0;
            sscanf(line, "%ld", &n);
            if (n == 0)
                n = 1;
            setup.FUN_00499ee0(n);
            Size_004537e0 size = FUN_004537e0(sel);
            setup.FUN_00499de0(size.w, size.h);
            if (tag == 0x33375041) {
                Handle_00417640 to = FUN_004a42a0()->Session();
                Options_00452cf0 opts;
                FUN_v26_004a8d20(&opts, &setup);
                opts.m_2c = 0;
                ((SetupQuests_00454e50 *)FUN_004b6a80())->SetSetup(&setup);
                GAME_CALL FUN_00452cf0(to, &opts);
                gC_00655170 = 1;
                gE_00655174 = 0;
            } else {
                SimpleMenu *menu = new SimpleMenu(0x30355041);
                g_00655234 = menu;
                Window_004a4240 *w = menu->m_04;
                w->v25(5000, 0x42, 0, 0x3f4);
                ((SetupQuests_00454e50 *)FUN_004b6a80())->SetSetup(&setup);
                FUN_0043b2a0()->v17();
                Class_0049a7e0 scene((int)&setup, 1);
                const CYString *title = FUN_004b6a80()->FUN_v26_004b9eb0(scene.m_0c);
                w->v25(0x22b5, 0x5c, 0, (int)title);
                int picture = FUN_004b6a80()->FUN_v26_004bb660(scene.m_0c);
                w->v25(0x221a, 0x40, picture, 1);
                int frame = FUN_004b6a80()->FUN_v26_004bb770(scene.m_0c);
                w->v25(0x221a, 0x42, 0, frame);
                FUN_005c29d0()->FUN_005c2920();
                FUN_004b90f0();
                Status_0049d9d0 *status = scene.FUN_0049d9d0();
                status->m_9c = scene.m_00;
                if (status != 0)
                    FUN_00415740()->FUN_00415ba0((int)status, 0);
                FUN_004a42a0()->m_6c = 1;
                FUN_00485fd0()->m_168 = 1;
                FUN_0043b2a0()->v16();
                delete menu;
            }
            break;
        }
        case 0x1772:
            g_006551e8->v11(0x1773, 0xa, 0, 0);
            id = 0;
            break;
        case 0x1a6e:
            id = 0;
            break;
        case 0x13ed:
            result = 0x3831584d;
            break;
        case 0x17a3:
            result = 0x3132584d;
            break;
        case 0x17a2:
            result = 0x3032584d;
            break;
        case 0x1f43:
            if (tag != 0x33375041)
                result = 0x30335041;
            break;
        }
    }
    keys->m_08 = true;
    keys->FUN_0043f310();
    gE_006551f8 = 0;
    gD_006551fc = 0;
    gAA_00655200 = 0;
    delete g_006551e8;
    g_00655234 = 0;
    return result;
}
#else
int FUN_00454e50(int tag)
{
#if VERSION >= V1_0_0_26
    Class_0049fb90 *elem;
#else
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348[idx];
#endif
    int result = tag;
    Handle_00417640 session;
    unsigned value = 0;
    int mode = 1;
    if (!gAXY_006551f4)
        FUN_004546f0();
    int net = FUN_004a42a0()->Net();
    if (net != 0) {
        g_006551e8 = new Dialog_0047dd80(0x32385041);
#if VERSION > 8
        Game_004a42a0 *lobby = FUN_004a42a0();
        Handle_00442ca0 link = lobby->m_48;
#else
        Handle_00442ca0 link = FUN_004a42a0()->Link();
#endif
#if VERSION >= V1_0_0_26
        CYString host(link.m_00->v2());
        host.fromUTF8();
        g_006551e8->SetString(6, host);
#else
        g_006551e8->v11(6, 0xf, 0, (int)link.m_00->v2());
#endif
        mode = FUN_004a42a0()->Word();
        session = FUN_004a42a0()->Session();
#if VERSION >= V1_0_0_26
        g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
#else
        g_006551e8->v11(0x1771, 0xf, 1, FUN_004a42a0()->FUN_004a4f20());
#endif
        Control_004bc2e0 *edit = g_006551e8->Frame()->FUN_004bc2e0(0x1772);
        if (edit)
            edit->SetMode(0x4f);
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
        g_006551e8->v11(0xbdc, 0xb, FUN_004a42a0()->Options().m_28, 0);
    } else {
        g_006551e8 = new Dialog_0047dd80(0x33365041);
    }
    g_006551e8->v11(0x138b, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x138a, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x1389, 7, 0, (int)FUN_00455dc0);
#if VERSION < V1_0_0_26
    Control_004bc2e0 *seed = g_006551e8->Frame()->FUN_004bc2e0(0x1a6e);
    if (seed)
        seed->SetMode(9);
#endif
    gE_006551f8 = g_006551e8->Frame()->FUN_004bc2e0(0x1dc6);
    gD_006551fc = g_006551e8->Frame()->FUN_004bc2e0(0x1dc5);
    gAA_00655200 = g_006551e8->Frame()->FUN_004bc2e0(0x1dd1);
    FUNE_005a4990();
#if VERSION >= V1_0_0_26
    g_006562f0.v26_38 = 0x6c6552;
    gAG_v26_0067eb4c = FUN_004b6a80()->FUN_v26_004bb170(0x6c6552);
    elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
#endif
    FUN_00452e60(&g_006562f0, mode, false);
    FUN_00453d80(&g_006562f0);
    FUN_00453b50(&g_006562f0, mode);
    FUN_00453eb0(&g_006562f0, mode);
    FUN_00453820(&g_006562f0);
    if (net != 0) {
#if VERSION >= V1_0_0_26
        g_006551e8->SetString(0x1772, (const char *)0);
#else
        g_006551e8->v11(0x1772, 0xf, 1, (int)"");
#endif
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
#if VERSION >= V1_0_0_26
        g_006551e8->v11(0x1773, 0xa, 1, 0);
#else
        g_006551e8->v8(0x1773, 0);
#endif
    }
#if VERSION >= V1_0_0_26
    Class_004992d0 &setup = g_006562f0;
    Control_004bc2e0 *seed = g_006551e8->Frame()->FUN_004bc2e0(0x1a6e);
    if (seed) {
        seed->SetMode(9);
        g_006551e8->SetNumber(0x1a6e, setup.FUN_00499ed0(), 0);
        g_006551e8->v11(0x1a6e, 7, 0, (int)FUN_00455e40);
    }
#else
    char number[50];
    Class_004992d0 &setup = g_006562f0;
    sprintf(number, "%ld", setup.FUN_00499ed0());
    g_006551e8->v11(0x1a6e, 0xf, 0, (int)number);
    g_006551e8->v11(0x1a6e, 7, 0, (int)FUN_00455e40);
#endif
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = false;
    keys->FUN_0043f3b0();
    int id = 0;
#if VERSION >= V1_0_0_26
    int sel;
#endif
    while (id == 0) {
        if (net != 0) {
#if VERSION >= V1_0_0_26
            char changed = 0;
            char stop;
            FUN_00456c20(&stop, &changed);
            if (changed) {
                g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
                g_006551e8->v10(0x238d, 0x1771, 1, 1);
            }
#else
            char stop;
            FUN_00456c20(&stop);
#endif
            if (stop)
                break;
        }
        id = g_006551e8->v16();
        switch (id) {
        case 0x138c: {
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
            if (value == 0x444e4152)
                setup.FUN_00499a30(value);
            else
                setup.FUN_00499a30(elem->FUN_004a0600(value)->FUN_005a4c70());
            }
            id = 0;
            break;
        }
        case 0x1389: {
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
#if VERSION >= V1_0_0_26
                const CYString *text;
                setup.FUN_00499450(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc5, text);
#else
                char text[1024];
                setup.FUN_00499450(value);
                switch (value) {
                default:
                    {
                        Class_005a2a10 *item = elem->FUN_0049fb90(value);
                        Copy(text, item->FUN_005a4cd0());
                    }
                    break;
                case 0x49474542:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
                    break;
                case 0x45505845:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
                    break;
                case 0x41564441:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
                    break;
                }
                g_006551e8->v11(0x1dc5, 0xf, 1, (int)text);
#endif
            }
            goto update;
        }
        case 0x138a: {
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0 && value != 0x454e4f4e) {
#if VERSION >= V1_0_0_26
                const CYString *text;
                setup.FUN_00499850(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc6, text);
#else
                char text[1024];
                setup.FUN_00499850(value);
                switch (value) {
                default:
                    {
                        Class_005a2a10 *item = elem->FUN_0049fb90(value);
                        Copy(text, item->FUN_005a4cd0());
                    }
                    break;
                case 0x49474542:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
                    break;
                case 0x45505845:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
                    break;
                case 0x41564441:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
                    break;
                }
                g_006551e8->v11(0x1dc6, 0xf, 1, (int)text);
#endif
            }
            goto update;
        }
        case 0x138b: {
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
#if VERSION >= V1_0_0_26
                const CYString *text;
                setup.FUN_00499630(value);
                switch (value) {
                case 0x454e4f4e:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6c));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                }
                g_006551e8->SetString(0x1dd1, text);
#else
                char text[1024];
                setup.FUN_00499630(value);
                switch (value) {
                case 0x454e4f4e:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6c)));
                    break;
                case 0x41564441:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
                    break;
                case 0x45505845:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
                    break;
                default:
                    {
                        Class_005a2a10 *item = elem->FUN_0049fb90(value);
                        Copy(text, item->FUN_005a4cd0());
                    }
                    break;
                case 0x49474542:
                    strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
                    break;
                }
                g_006551e8->v11(0x1dd1, 0xf, 1, (int)text);
#endif
            }
        }
        update:
            FUN_00453820(&g_006562f0);
            id = 0;
            break;
        case 0x138d: {
            int kind = setup.FUN_00499c30();
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            if (sel != kind) {
                switch (sel) {
                case 0:
                    setup.FUN_00499c40(0);
                    setup.FUN_00499cc0(0);
                    break;
                case 1:
                    setup.FUN_00499c40(1);
                    setup.FUN_00499cc0(0);
                    break;
                case 2:
                    setup.FUN_00499c40(2);
                    setup.FUN_00499cc0(0);
                    break;
                case 3:
                    setup.FUN_00499c40(3);
                    setup.FUN_00499cc0(0);
                    break;
                }
                FUN_00453eb0(&g_006562f0, mode);
                FUN_00452e60(&g_006562f0, mode, true);
                FUN_00453820(&g_006562f0);
            }
            id = 0;
            break;
        }
        case 0x1390: {
            // The body of FUN_00452c40, written out.
            Class_00452c40 *dialog = g_006551e8;
            int kind = g_006551e8->v11(0x138d, 0x22, 0, 0);
            int sel = dialog->v11(0x1390, 0x22, 0, 0);
            int size = 0;
            switch (sel) {
            case 0:
                size = kind == 1 ? g_00642ef8 : g_00642f14;
                break;
            case 1:
                size = kind == 1 ? g_00642ef4 : g_00642f10;
                break;
            case 2:
                size = kind == 1 ? g_00642ef0 : g_00642f0c;
                break;
            case 3:
                size = FUN_00444020();
                break;
            }
            setup.FUN_00499cc0(size);
            FUN_00452e60(&g_006562f0, mode, false);
            FUN_00453820(&g_006562f0);
            id = 0;
            break;
        }
        case 0x138f: {
#if VERSION < V1_0_0_26
            int sel;
#endif
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            int speed = g_00642f04;
            switch (sel) {
            case 0:
                speed = g_00642f08;
                break;
            case 1:
                speed = g_00642f04;
                break;
            case 2:
                speed = g_00642f00;
                break;
            case 3:
                speed = g_00642efc;
                break;
            }
            setup.FUN_00499bf0(speed);
            FUN_00453820(&g_006562f0);
            FUN_00452e60(&g_006562f0, mode, false);
            id = 0;
            break;
        }
        case 0x1773: {
#if VERSION >= V1_0_0_26
            CYString line;
            g_006551e8->v11(0x1773, 0xa, 1, 0);
            g_006551e8->GetString(0x1772, &line);
            GAME_CALL FUN_0044b3b0(&session, &line);
            g_006551e8->SetString(0x1772, (const char *)0);
            g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
#else
            char line[1024];
            g_006551e8->v8(0x1773, 0);
            g_006551e8->v11(0x1772, 0xe, 0x400, (int)line);
            GAME_CALL FUN_0044b3b0(&session, line);
            g_006551e8->v11(0x1772, 0xf, 1, (int)"");
            g_006551e8->v11(0x1771, 0xf, 1, FUN_004a42a0()->FUN_004a4f20());
#endif
            g_006551e8->v10(0x238d, 0x1771, 1, 1);
            g_006551e8->v11(0x1f43, 0x34, 1, 0);
            id = 0;
            break;
        }
        case 5000: {
            char line[50] = "";
            g_006551e8->v11(0x1a6e, 0xe, 10, (int)line);
            int n = 0;
            sscanf(line, "%ld", &n);
            if (n == 0)
                n = 1;
            setup.FUN_00499ee0(n);
#if VERSION >= V1_0_0_26
            Size_004537e0 size = FUN_004537e0(sel);
#else
            Class_005a2a10 *map = elem->FUN_0049fb90(setup.FUN_00499840());
            int kind = 1;
            if (g_00617884 & map->FUN_005a3f80())
                kind = 1;
            else if (g_00617888 & map->FUN_005a3f80())
                kind = 2;
            Size_004537e0 size = FUN_004537e0(kind);
#endif
            setup.FUN_00499de0(size.w, size.h);
            if (tag == 0x33375041) {
                Handle_00417640 to = FUN_004a42a0()->Session();
                Options_00452cf0 opts;
#if VERSION >= V1_0_0_26
                FUN_v26_004a8d20(&opts, &g_006562f0);
                opts.m_2c = 0;
                ((SetupQuests_00454e50 *)FUN_004b6a80())->SetSetup(&g_006562f0);
#else
                opts.m_00 = setup.FUN_00499440();
                opts.m_04 = setup.FUN_00499620();
                opts.m_08 = setup.FUN_00499840();
                opts.m_0c = setup.FUN_00499a20();
                opts.m_10 = setup.FUN_00499bb0();
                opts.m_14 = setup.FUN_00499be0();
                opts.m_18 = setup.FUN_00499c30();
                opts.m_1c = setup.FUN_00499cb0();
                Pair_00499dc0 pair = setup.FUN_00499dc0();
                opts.m_20 = pair;
                opts.m_2c = 0;
                opts.m_80 = n;
                FUN_0047c670(&g_006562f0);
#endif
                if (net != 0)
                    opts.m_28 = g_006551e8->v11(0xbdc, 0xc, 0, 0);
                GAME_CALL FUN_00452cf0(to, &opts);
                gC_00655170 = 1;
                gE_00655174 = 0;
            } else {
                SimpleMenu *menu = new SimpleMenu(0x30355041);
                g_00655234 = menu;
                Window_004a4240 *w = menu->m_04;
#if VERSION >= V1_0_0_26
                w->v25(5000, 0x42, 0, 0x410);
                ((SetupQuests_00454e50 *)FUN_004b6a80())->SetSetup(&g_006562f0);
                FUN_0043b2a0()->v17();
                Class_0049a7e0 scene((int)&g_006562f0, 1);
                const CYString *title = FUN_004b6a80()->FUN_v26_004b9eb0(scene.m_0c);
                w->v25(0x22b5, 0x5c, 0, (int)title);
                int picture = FUN_004b6a80()->FUN_v26_004bb660(scene.m_0c);
                w->v25(0x221a, 0x40, picture, 1);
                int frame = FUN_004b6a80()->FUN_v26_004bb770(scene.m_0c);
                w->v25(0x221a, 0x42, 0, frame);
                FUN_005c29d0()->FUN_005c2920();
                FUN_004b90f0();
                Status_0049d9d0 *status = scene.FUN_0049d9d0();
                status->m_9c = scene.m_00;
                if (status != 0)
                    FUN_00415740()->FUN_00415ba0((int)status, 0);
#else
                w->v25(0x22b5, 0xf, 0, (int)FUN_0047c530());
                w->v25(5000, 0x42, 0, 0x410);
                int t = (int)FUN_0047b320();
                w->v25(0x221a, 0x42, 0, t);
                FUN_0047c670(&g_006562f0);
                FUN_0043b2a0()->v17();
                Class_0049a7e0 scene((int)&g_006562f0, 1);
                FUN_005c29d0()->FUN_005c2920();
                FUN_004b90f0();
                int status = scene.FUN_0049d9d0();
                if (status != 0)
                    FUN_00415740()->FUN_00415ba0(status, 0);
#endif
                FUN_004a42a0()->m_6c = 1;
                FUN_00485fd0()->m_168 = 1;
                FUN_0043b2a0()->v16();
                delete menu;
            }
            break;
        }
        case 0x1772:
#if VERSION >= V1_0_0_26
            g_006551e8->v11(0x1773, 0xa, 0, 0);
#else
            g_006551e8->v8(0x1773, 1);
#endif
            id = 0;
            break;
        case 0x1a6e:
            id = 0;
            break;
        case 0x1f43:
            if (tag != 0x33375041)
                result = 0x30335041;
            break;
        }
    }
    keys->m_08 = true;
    keys->FUN_0043f310();
    gE_006551f8 = 0;
    gD_006551fc = 0;
    gAA_00655200 = 0;
    delete g_006551e8;
    g_00655234 = 0;
    return result;
}
#endif
#if VERSION <= 8

#endif
#endif
#if VERSION <= 8
// FUNCTION 0x00455dc0
void FUN_00455dc0(Class_004529f0 *self, int msg, int key, int lparam)
{
    if (msg == 0x30) {
        bool up = false;
        switch (key) {
#if VERSION > 8
        default:
            key = 0;
            break;
        case 0xe008:
#elif VERSION > 7
        case 0xe008:
#else
        case 0x8008:
#endif
            up = true;
#if VERSION > 7
        case 0xe004:
#else
        case 0x8004:
#endif
            FUN_004529f0(self, up);
            break;
        case 0xd:
#if VERSION > 7
        case 0xe001:
        case 0xe003:
        case 0xe005:
        case 0xe007:
#else
        case 0x8001:
        case 0x8003:
        case 0x8005:
        case 0x8007:
#endif
            break;
#if VERSION < 9
        default:
            key = 0;
            break;
#endif
        }
    }
    self->v37(msg, key, lparam);
}
#endif

#if VERSION <= 8
// FUNCTION 0x00455e40
int FUN_00455e40(Class_004529f0 *self, int msg, int key, int lparam)
{
    if (msg == 0x30) {
        key &= 0xffff;
        switch (key) {
        case 8:
        case '0':
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
#if VERSION > 7
        case 0xe002:
        case 0xe005:
        case 0xe006:
        case 0xe007:
        case 0xe00a:
#else
        case 0x8002:
        case 0x8005:
        case 0x8006:
        case 0x8007:
        case 0x800a:
#endif
            if (key != 0)
                return self->v37(0x30, key, lparam);
        }
        return 0;
    }
    return self->v37(msg, key, lparam);
}
#endif

inline bool Known(unsigned short id)
{
    for (int i = 0; g_00616134[i] != 0; i++) {
        if (g_00616134[i] == id)
            return true;
    }
    return false;
}

#if VERSION < 9
// FUNCTION 0x00455ec0
#if VERSION >= V1_0_0_26
char FUN_00455ec0(Class_00455ec0 *e, char *flag, char *other)
#else
char FUN_00455ec0(Class_00455ec0 *e, char *flag)
#endif
{
#if VERSION >= V1_0_0_26
    *other = 0;
    *flag = 0;
#else
    *flag = 0;
#endif
    Handle_00417640 h1;
    Handle_00442ca0 h2;
    h1 = FUN_004a42a0()->Session();
#if VERSION > 8
    Game_004a42a0 *lobby = FUN_004a42a0();
    h2 = lobby->m_48;
#else
    h2 = FUN_004a42a0()->Link();
#endif
    Handle_00417640 sender = e->v4();
    switch (e->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        e->m_48 = FUN_004a42a0()->Id();
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", h1->v4());
        int size;
        switch (e->v16()) {
        case 0: {
#if VERSION >= V1_0_0_26
            CYString col1;
#if VERSION > 7
            FUN_v26_004d3a90(&col1, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xfffffff);
#else
            FUN_v26_004d3a90(&col1, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xffffff);
#endif
            CYString col2;
            FUN_v26_004d3a90(&col2, "  \x01%06X", 0xffffff);
            CYString name(sender->v4());
            name.fromUTF8();
            CYString text(col1);
            text += name;
            text += ":";
            text += col2;
            int size;
            CYString said((const char *)e->v14(&size));
            said.fromUTF8();
            text += said;
            FUN_004a42a0()->FUN_004a4f30(text);
#else
            char col1[32];
            char col2[32];
            char text[0x400];
            sprintf(col1, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xffffff);
            sprintf(col2, "  \x01%06X", 0xffffff);
            FUN_004d2ab0(text, col1, 0x400);
            FUN_004d2da0(text, sender->v4(), 0x400);
            FUN_004d2da0(text, ":", 0x400);
            FUN_004d2da0(text, col2, 0x400);
            int size;
            FUN_004d2da0(text, (const char *)e->v14(&size), 0x400);
            FUN_004a42a0()->FUN_004a4f30(text);
#endif
#if VERSION >= V1_0_0_26
            *other = 1;             // whoever asked shows the line
#else
            g_006551e8->v11(0x1771, 0xf, 0, FUN_004a42a0()->FUN_004a4f20());
            g_006551e8->v10(0x238d, 0x1771, 1, 1);
#endif
            return 1;
        }
        case 0x20: {
            Wire_00455ec0 *w = (Wire_00455ec0 *)e->v14(&size);
            if (w->m_08 == 0) {
                GAME_CALL FUN_0044c2d0(e->v4(), w);
                return 1;
            }
            if (Known(w->m_0a))
                GAME_CALL FUN_0044c2d0(e->v4(), w);
            else
                GAME_CALL FUN_0044cbb0(e->v4(), FUN_004b0160());
            return 1;
        }
        }
        return 0;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", h1->v4());
        switch (((Sys_00455ec0 *)e)->v14()) {
        case 0: {
            Handle_00442bf0 joined = ((Sys_00455ec0 *)e)->v16();
            FUN_004bb6a0("\n%s just joined the game", joined->v2());
            FUN_004a42a0()->FUN_004a5540((int)joined->v4());
            PlayerMap_00455ec0 map = FUN_004a42a0()->Players();
            map.m_2a4 = FUN_004a42a0()->Word();
            if (!GAME_CALL FUN_0044cd10(h1, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            Link_00455ec0 link((int)joined->v4());
            FUN_004a42a0()->FUN_004a4c70((int)joined->v4(), link);
            Game_004a42a0 *game = FUN_004a42a0();
            if (game->Hook()) {
                game->Hook()->FUN_00451380();
                *flag = 1;
            }
            Options_00452cf0 opts = FUN_004a42a0()->Options();
            if (!GAME_CALL FUN_00452cf0(h1, &opts))
                FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            if (!GAME_CALL FUN_0044ce40(h1))
                FUN_004bbce0("Error broadcasting all entities ready status");
            return 1;
        }
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)e)->v16();
            int id = (int)left->v4();
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            Game_004a42a0 *game = FUN_004a42a0();
            if (game->Hook()) {
                game->Hook()->FUN_00451380();
                *flag = 1;
                Options_00452cf0 opts = FUN_004a42a0()->Options();
                if (!GAME_CALL FUN_00452cf0(h1, &opts))
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            }
            if (!GAME_CALL FUN_0044ce40(h1))
                FUN_004bbce0("Error broadcasting all entities ready status");
            PlayerMap_00455ec0 map = FUN_004a42a0()->Players();
            map.m_2a4 = FUN_004a42a0()->Word();
            if (!GAME_CALL FUN_0044cd10(h1, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            return 1;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
            return 0;
        case 3:
            return 0;
        }
        return 0;
    }
    return 0;
}
#if VERSION <= 8

#endif
#endif
// FUNCTION 0x00456930
#if VERSION >= V1_0_0_26
void FUN_00456930(char *handled, char *other)
#else
void FUN_00456930(char *handled)
#endif
{
    *handled = 0;
    RWTPtrDeque<Class_00455ec0> keep;
#if VERSION > 8       // (the inner function has a place, 0047c6b0, isEmpty has none)
    while (!((std::deque<Class_00455ec0 *> &)FUN_004a42a0()->m_00).empty()) {
#else
    while (!FUN_004a42a0()->m_00.isEmpty()) {
#endif
        Class_00455ec0 *e = FUN_004a42a0()->m_00.popFront();
        char flag = 0;
#if VERSION >= V1_0_0_26
        char second = 0;
        char done = FUN_00455ec0(e, &flag, &second);
        *handled |= flag;
        *other |= second;
#else
        char done = FUN_00455ec0(e, &flag);
        *handled |= flag;
#endif
        if (done == 0)
            keep.pushBack(e);
        else
            delete e;
    }
#if VERSION > 8       // (the inner function has a place, 0047c6b0, isEmpty has none)
    while (!((std::deque<Class_00455ec0 *> &)keep).empty()) {
#else
    while (!keep.isEmpty()) {
#endif
        Class_00455ec0 *e = keep.popFront();
#if VERSION > 8
#if BUILD_OF_9 == 1
        FUN_004a42a0()->m_00.pushBack(e);
#else
        Game_004a42a0 *game = FUN_004a42a0();
        game->m_00.pushBack(e);
#endif
#else
        FUN_004a42a0()->m_00.pushBack(e);
#endif
    }
}

// FUNCTION 0x00456c20
#if VERSION >= V1_0_0_26
void FUN_00456c20(char *handled, char *other)
#else
void FUN_00456c20(char *handled)
#endif
{
    *handled = 0;
    FUN_0044f490();
#if VERSION >= V1_0_0_26
    FUN_00456930(handled, other);
#else
    FUN_00456930(handled);
#endif
}

#if VERSION > 8
class Class_00499370 : public Class_004992d0 {};
#define Quests_v1522_00454e50 Quests_v1522_00441bd0         // (its name in src/game/ui/MenuFreestyle.cpp)
class Quests_v1522_00454e50 {
public:
    QuestId_v1522 FUN_v1522_0051c520(int name);
    int FUN_v1522_0051d490(QuestId_v1522 id);
    int FUN_v1522_0051cae0(QuestId_v1522 id);
    CYString FUN_v1522_0051c980(QuestId_v1522 id);
    char m_00[0x2a4];
    int m_v1522_2a4;
    int m_v1522_2a8[4];
    Class_004992d0 m_178;
    Class_00499370 &Setup() { return (Class_00499370 &)m_178; }
};
#define Quests() ((Quests_v1522_00454e50 *)FUN_004b6a80())
void __cdecl FUN_v1522_00686720(int *id);
class Class_v1522_00539c90 {
public:
    ~Class_v1522_00539c90();
    char m_00[0xfc];
};
typedef unsigned Kind_v1522;
Class_v1522_00539c90 __cdecl FUN_v1522_00539dd0(Kind_v1522 kind);
class Class_006568a8 {
public:
    bool FUN_v1522_004f1aa0(const Class_v1522_00539c90 &o);
};
extern Class_006568a8 *gQYX_006568a8;
#define Options_v1522_00454e50 Options_v1522_00441bd0        // (src/game/ui/MenuCreateSession.cpp's name: one name, so its constructor has a place)
struct Options_v1522_00454e50 : Options_00452cf0 {
#if BUILD_OF_9 <= 2
#else
    Options_v1522_00454e50() { v1522_dc[0] = 0; v1522_dc[1] = 1; }
#endif
};
struct Link_v1522_00455ec0 {
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c[0x20];
};
struct Game_v1522_00454e50 {
    void FUN_004a4c70(int id, Link_v1522_00455ec0 link);
    void FUN_v1522_004f3260(Options_v1522_00454e50 *to, bool saved);
    bool FUN_00452cf0(Handle_00417640 *to, const Options_v1522_00454e50 *opts);
};

// FUNCTION 0x00454e50
int FUN_00454e50(int tag)
{
    Class_0049fb90 *elem;
    int result = tag;
    Handle_00417640 session;
    unsigned value = 0;
    int mode = 1;
    if (!gAXY_006551f4)
        FUN_004546f0();
    int net = FUN_004a42a0()->Net();
    if (net != 0) {
        g_006551e8 = new Dialog_0047dd80(0x3731584d);
        g_006551e8->v8(0xf2f, 0);
#if VERSION > 8
        Game_004a42a0 *lobby = FUN_004a42a0();
        Handle_00442ca0 link = lobby->m_48;
#else
        Handle_00442ca0 link = FUN_004a42a0()->Link();
#endif
        CYString host(link.m_00->v2());
        host.fromUTF8();
        g_006551e8->SetString(0xa, host);
        mode = FUN_004a42a0()->Word();
        session = FUN_004a42a0()->Session();
        g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
        Control_004bc2e0 *edit = g_006551e8->Frame()->FUN_004bc2e0(0x1772);
        if (edit)
            edit->SetMode(0x4f);
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
    } else {
        g_006551e8 = new Dialog_0047dd80(0x3731584d);
        g_006551e8->v11(0x1772, 0xa, 1, 0);
        g_006551e8->v11(0x1773, 0xa, 1, 0);
        g_006551e8->v8(0xbdc, 0);
    }
    g_006551e8->v11(0x138b, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x138a, 7, 0, (int)FUN_00455dc0);
    g_006551e8->v11(0x1389, 7, 0, (int)FUN_00455dc0);
    gE_006551f8 = g_006551e8->Frame()->FUN_004bc2e0(0x1dc6);
    gD_006551fc = g_006551e8->Frame()->FUN_004bc2e0(0x1dc5);
    gAA_00655200 = g_006551e8->Frame()->FUN_004bc2e0(0x1dd1);
    FUNE_005a4990();
    Class_004992d0 &setup = g_006562f0;
    g_006562f0.v26_38 = 0x406c6552;
    gAG_v26_0067eb4c = Quests()->FUN_v1522_0051c520(0x406c6552).m_00;
    elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(gAG_v26_0067eb4c);
    ((Class_00541910 *)&g_006562f0)->SetName((char *)mode);
    FUN_00452e60(&setup, mode, false);
    FUN_00453d80(&setup);
    FUN_00453b50(&setup, mode);
    FUN_00453eb0(&setup, mode);
    FUN_00453820(&setup);
    FUN_v107_0045b2a0(&setup);
    FUN_v107_0045b090(&setup);
    FUN_v107_0045b140(&setup);
    g_006551e8->v11(0xbdc, 0xb, g_006562f0.Flag_v107_54(), 0);
    if (net != 0) {
        g_006551e8->SetString(0x1772, (const char *)0);
        g_006551e8->v10(0x238d, 0x1771, 1, 1);
        g_006551e8->v11(0x1773, 0xa, 1, 0);
    }
    Control_004bc2e0 *seed = g_006551e8->Frame()->FUN_004bc2e0(0x1a6e);
    if (seed) {
        seed->SetMode(9);
        g_006551e8->SetNumber(0x1a6e, setup.FUN_00499ed0(), 0);
        g_006551e8->v11(0x1a6e, 7, 0, (int)FUN_00455e40);
    }
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = false;
    keys->FUN_0043f3b0();
    int id = 0;
    int sel;
    while (id == 0) {
        if (net != 0) {
            char changed = 0;
            char stop;
            FUN_00456c20(&stop, &changed);
            if (changed) {
                g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
                g_006551e8->v10(0x238d, 0x1771, 1, 1);
            }
            if (stop)
                break;
        }
        id = g_006551e8->v16();
        switch (id) {
        case 0xbdc:
            setup.SetFlag54(g_006551e8->v11(0xbdc, 0xc, 0, 0) == 1);
            id = 0;
            break;
        case 0x138c:
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                if (value == 0x444e4152) {
                    setup.FUN_00499a30(value);
                } else {
                    Class_005a2a10 *item = elem->FUN_004a0600(value);
                    setup.FUN_00499a30(item ? item->FUN_005a4c70() : 0x454e4f4e);
                }
            }
            id = 0;
            break;
        case 0x1389: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                const CYString *text;
                setup.FUN_00499450(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc5, text);
            }
            FUN_00453820(&setup);
            id = 0;
            break;
        }
        case 0x138a: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0 && value != 0x454e4f4e) {
                const CYString *text;
                setup.FUN_00499850(value);
                switch (value) {
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                }
                g_006551e8->SetString(0x1dc6, text);
            }
            FUN_00453820(&setup);
            id = 0;
            break;
        }
        case 0x138b: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            value = 0;
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            if (value != 0) {
                const CYString *text;
                setup.FUN_00499630(value);
                switch (value) {
                case 0x454e4f4e:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6c));
                    break;
                case 0x41564441:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
                    break;
                case 0x45505845:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
                    break;
                default:
                    text = elem->FUN_0049fb90(value)->FUN_v26_005c1800();
                    break;
                case 0x49474542:
                    text = &FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
                    break;
                }
                g_006551e8->SetString(0x1dd1, text);
            }
            FUN_00453820(&setup);
            id = 0;
            break;
        }
        case 0x138d: {
            int kind = setup.FUN_00499c30();
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            if (sel != kind) {
                switch (sel) {
                case 0:
                    setup.FUN_00499c40(0);
                    setup.FUN_00499cc0(0);
                    break;
                case 1:
                    setup.FUN_00499c40(1);
                    setup.FUN_00499cc0(0);
                    break;
                case 2:
                    setup.FUN_00499c40(2);
                    setup.FUN_00499cc0(0);
                    break;
                case 3:
                    setup.FUN_00499c40(3);
                    setup.FUN_00499cc0(0);
                    break;
                }
                FUN_00453eb0(&setup, mode);
                FUN_00452e60(&setup, mode, true);
                FUN_00453820(&setup);
            }
            id = 0;
            break;
        }
        case 0x1390: {
            setup.FUN_00499cc0(FUN_00452c40(g_006551e8, &setup));
            FUN_00452e60(&setup, mode, false);
            FUN_00453820(&setup);
            id = 0;
            break;
        }
        case 0x138f: {
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            int speed = g_00642f04;
            switch (sel) {
            case 0:
                speed = g_00642f08;
                break;
            case 1:
                speed = g_00642f04;
                break;
            case 2:
                speed = g_00642f00;
                break;
            case 3:
                speed = g_00642efc;
                break;
            }
            setup.FUN_00499bf0(speed);
            FUN_00453820(&setup);
            FUN_00452e60(&setup, mode, false);
            id = 0;
            break;
        }
        case 0x1450:
            sel = g_006551e8->v11(id, 0x22, 0, 0);
            g_006551e8->v11(id, 0x37, sel, (int)&value);
            setup.m_v107_58 = value;
            FUN_v107_0045b2a0(&setup);
            FUN_00453820(&setup);
            id = 0;
            break;
        case 0x13ec:
            FUN_v107_0045afa0(&setup);
            id = 0;
            break;
        case 0x13ed:
            result = 0x3831584d;
            break;
        case 0x14b4:
            sel = g_006551e8->v11(0x14b4, 0x22, 0, 0);
            g_006551e8->v11(0x14b4, 0x37, sel, (int)&value);
            setup.m_v107_5c = value;
            FUN_v107_0045b2a0(&setup);
            FUN_00453820(&setup);
            id = 0;
            break;
        case 0x17a2:
            result = 0x3032584d;
            break;
        case 0x1773: {
            CYString line;
            g_006551e8->v11(0x1773, 0xa, 1, 0);
            g_006551e8->GetString(0x1772, &line);
            GAME_CALL FUN_0044b3b0(&session, &line);
            g_006551e8->SetString(0x1772, (const char *)0);
            g_006551e8->SetString(0x1771, FUN_004a42a0()->FUN_004a4f20());
            g_006551e8->v10(0x238d, 0x1771, 1, 1);
            g_006551e8->v11(0x1f43, 0x34, 1, 0);
            id = 0;
            break;
        }
        case 5000: {
            char line[50] = "";
            g_006551e8->v11(0x1a6e, 0xe, 10, (int)line);
            int n = 0;
            sscanf(line, "%ld", &n);
            if (n == 0)
                n = 1;
            setup.FUN_00499ee0(n);
            Size_004537e0 size = FUN_004537e0(sel);
            setup.FUN_00499de0(size.w, size.h);
            if (tag == 0x33375041) {
                Handle_00417640 to = FUN_004a42a0()->Session();
                Options_v1522_00454e50 opts;
#if BUILD_OF_9 == 1
                FUN_v26_004a8d20(&opts, &setup);
                opts.m_2c = 0;
                Quests()->Setup().FUN_004993e0(&setup);
                FUN_00452cf0(to, (const Options_00452cf0 *)&opts);
                gC_00655170 = 1;
                gE_00655174 = 0;
#else
#if BUILD_OF_9 == 2
#else
                ((Game_v1522_00454e50 *)FUN_004a42a0())->FUN_v1522_004f3260(&opts, true);
#endif
                FUN_v26_004a8d20(&opts, &setup);
                opts.m_2c = 0;
                Quests()->Setup().FUN_004993e0(&setup);
                ((Game_v1522_00454e50 *)FUN_004a42a0())->FUN_00452cf0(&to, &opts);
                gC_00655170 = 1;
#endif
            } else {
                gQYX_006568a8->FUN_v1522_004f1aa0(FUN_v1522_00539dd0(setup.v26_38));
                SimpleMenu *menu = new SimpleMenu(0x30355041);
                g_00655234 = menu;
                Window_004a4240 *w = menu->m_04;
                w->v25(5000, 0x42, 0, 0x3f4);
                Quests()->Setup().FUN_004993e0(&setup);
                FUN_0043b2a0()->v17();
                Class_0049a7e0 scene((int)&setup, 1);
                QuestId_v1522 &quest = *(QuestId_v1522 *)&scene.m_0c;
                w->v25(0x22b5, 0x5c, 0, (int)&Quests()->FUN_v1522_0051c980(quest));
                int picture = Quests()->FUN_v1522_0051d490(quest);
                w->v25(0x221a, 0x40, picture, 1);
                w->v25(0x221a, 0x42, 0, Quests()->FUN_v1522_0051cae0(quest));
                FUN_005c29d0()->FUN_005c2920();
                FUN_004b90f0();
                int played = scene.m_0c;
                Quests_v1522_00454e50 *quests = Quests();
                quests->m_v1522_2a4 = played;
                FUN_v1522_00686720(quests->m_v1522_2a8);
                Status_0049d9d0 *status = scene.FUN_0049d9d0();
                status->m_9c = scene.m_00;
                FUN_00415740()->FUN_00415ba0((int)status, 0);
                FUN_004a42a0()->m_6c = 1;
                FUN_00485fd0()->m_168 = 1;
                FUN_0043b2a0()->v16();
                delete menu;
                g_00655234 = 0;
            }
            break;
        }
        case 0x1772:
            g_006551e8->v11(0x1773, 0xa, 0, 0);
            id = 0;
            break;
        case 0x1a6e:
            id = 0;
            break;
        case 0x17a3:
            result = 0x3132584d;
            break;
        case 0x1f43:
            if (tag != 0x33375041)
                result = 0x30335041;
            break;
        }
    }
    keys->m_08 = true;
    keys->FUN_0043f310();
    gE_006551f8 = 0;
    gD_006551fc = 0;
    gAA_00655200 = 0;
    delete g_006551e8;
    g_00655234 = 0;
    return result;
}

void FUN_00451380();
// FUNCTION 0x00455ec0
char FUN_00455ec0(Class_00455ec0 *e, char *flag, char *other)
{
    *other = 0;
    *flag = 0;
    Handle_00417640 h1;
    Handle_00442ca0 h2;
    h1 = FUN_004a42a0()->Session();
#if VERSION > 8
    Game_004a42a0 *lobby = FUN_004a42a0();
    h2 = lobby->m_48;
#else
    h2 = FUN_004a42a0()->Link();
#endif
    Handle_00417640 sender = e->v4();
    switch (e->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        e->m_48 = FUN_004a42a0()->Id();
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", h1->v4());
        int size;
        switch (e->v16()) {
        case 0: {
            CYString col1;
            FUN_v26_004d3a90(&col1, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xfffffff);
            CYString col2;
            FUN_v26_004d3a90(&col2, "  \x01%06X", 0xffffff);
            CYString name(sender->v4());
            name.fromUTF8();
            CYString text(col1);
            text += name;
            text += ":";
            text += col2;
            int size;
            CYString said((const char *)e->v14(&size));
            said.fromUTF8();
            text += said;
            FUN_004a42a0()->FUN_004a4f30(text);
            *other = 1;             // whoever asked shows the line
            return 1;
        }
        case 0x20: {
            Wire_00455ec0 *w = (Wire_00455ec0 *)e->v14(&size);
            if (w->m_08 == 0) {
                GAME_CALL FUN_0044c2d0(e->v4(), w);
                return 1;
            }
            for (int i = 0; g_00616134[i]; i++) {
                if (g_00616134[i] == w->m_0a) {
                    GAME_CALL FUN_0044c2d0(e->v4(), w);
                    goto sent;
                }
            }
            GAME_CALL FUN_0044cbb0(e->v4(), FUN_004b0160());
        sent:
            return 1;
        }
        }
        return 0;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", h1->v4());
        switch (((Sys_00455ec0 *)e)->v14()) {
        case 0: {
            Handle_00442bf0 joined = ((Sys_00455ec0 *)e)->v16();
            FUN_004bb6a0("\n%s just joined the game", ((Class_0052d710 *)((Held_v1522_00411df0<GplTapeStoreContainer> &)joined).operator->())->v2());
            FUN_004a42a0()->FUN_004a5540((int)((Class_0052d710 *)((Held_v1522_00411df0<GplTapeStoreContainer> &)joined).operator->())->v4());
            PlayerMap_00455ec0 map = FUN_004a42a0()->Players();
            map.m_2a4 = FUN_004a42a0()->Word();
            if (!GAME_CALL FUN_0044cd10(h1, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            Link_v1522_00455ec0 link;
            link.m_00 = (int)((Class_0052d710 *)((Held_v1522_00411df0<GplTapeStoreContainer> &)joined).operator->())->v4();
            link.m_04 = -1;
            link.m_08 = 0;
            link.m_0a = 0;
            link.m_0c[0] = 0;
            ((Game_v1522_00454e50 *)FUN_004a42a0())->FUN_004a4c70((int)((Class_0052d710 *)((Held_v1522_00411df0<GplTapeStoreContainer> &)joined).operator->())->v4(), link);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
            }
#if BUILD_OF_9 == 1
            Options_00452cf0 opts = FUN_004a42a0()->Options();
            if (!GAME_CALL FUN_00452cf0(h1, &opts))
#else
            if (!GAME_CALL FUN_00452cf0(h1, &FUN_004a42a0()->m_74))
#endif
                FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            if (!GAME_CALL FUN_0044ce40(h1))
                FUN_004bbce0("Error broadcasting all entities ready status");
            return 1;
        }
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)e)->v16();
            int id = (int)((Class_0052d710 *)((Held_v1522_00411df0<GplTapeStoreContainer> &)left).operator->())->v4();
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
#if BUILD_OF_9 == 1
                Options_00452cf0 opts = FUN_004a42a0()->Options();
                if (!GAME_CALL FUN_00452cf0(h1, &opts))
#else
                if (!GAME_CALL FUN_00452cf0(h1, &FUN_004a42a0()->m_74))
#endif
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            }
            if (!GAME_CALL FUN_0044ce40(h1))
                FUN_004bbce0("Error broadcasting all entities ready status");
            PlayerMap_00455ec0 map = FUN_004a42a0()->Players();
            map.m_2a4 = FUN_004a42a0()->Word();
            if (!GAME_CALL FUN_0044cd10(h1, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            return 1;
        }
        case 2:
#if BUILD_OF_9 == 1
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
#else
            FUN_004bb6a0("\nsystem packet received: LOSTCONNECTION");
#endif
            return 0;
        case 3:
            return 0;
        }
        break;
    }
    return 0;
}
#endif

#if VERSION > 8
// Two settings of the box of messages, kept with the player's other options: its height in percent of the view, and how long a message stays.
bool __cdecl FUN_v1512_004b8e40(int option, void *value);
bool __cdecl FUN_v1512_004b8ed0(int option, int value);
extern int g_v1522_007d380c;

// (Its calls are all taken in; the function stands in the object too.)
// FUNCTION v1522 0x00487340
void __cdecl FUN_v1522_00487340()
{
    gU_006551f4 = 0;
}

// AT v1522 0x007d3808 ?gU_v1522_007d3808@@3HA
extern int gU_v1522_007d3808;
// FUNCTION v1522 0x00487350
int FUN_v1522_00487350()
{
    return gU_v1522_007d3808;
}

extern int gU_v1522_007d3808;
// FUNCTION v1522 0x00487360
void FUN_v1522_00487360(int a)
{
    gU_v1522_007d3808 = a;
}

#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x00487370
static int Percent_v1522(int percent)
{
    if (percent < 0)
        return 0;
    if (percent > 100)
        return 100;
    return percent;
}

// FUNCTION v1522 0x00487390
int FUN_v1522_00487390()
{
    int percent;
    if (FUN_v1512_004b8e40(0x34, &percent)) {
        return Percent_v1522(percent);
    }
    return 12;
}

// FUNCTION v1522 0x004873d0
void FUN_v1522_004873d0(int percent)
{
    FUN_v1512_004b8ed0(0x34, Percent_v1522(percent));
}

// FUNCTION v1522 0x00487400
int FUN_v1522_00487400()
{
    int ms;
    if (FUN_v1512_004b8e40(0x35, &ms))
        return ms < 0 ? 0 : ms;
    return g_v1522_007d380c;
}

// FUNCTION v1522 0x00487430
void FUN_v1522_00487430(int ms)
{
    FUN_v1512_004b8ed0(0x35, ms < 0 ? 0 : ms);
}
#endif
#endif

#if VERSION > 8
// Called by nothing: accessors whose names and classes are not known.
#endif
