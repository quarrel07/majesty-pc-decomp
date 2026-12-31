// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj064 of the link (config/1.0.0.4/sources.tsv).
// AT 0x0047bc00 ??1SaveGameController@@UAE@XZ
// AT 0x005e87cd _sprintf
// AT 0x004787f0 ??0LoadGameController@@QAE@PAVClass_Window@@H@Z
// AT 0x0047bc70 ?Slot9@SaveGameController@@UAEXXZ
// AT 0x0047c060 ?Slot8@SaveGameController@@UAEXXZ
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00431430 ??0Class_00431570@@QAE@XZ
// AT 0x00431490 ??1Class_00431570@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#define _EEM_DS __declspec(dllimport) _EEM_DS       // FITTED: the program has no copy of this constant of <deque>; why not is NOT KNOWN
#endif
#if VERSION > 7
#include <fstream.h>  // FITTED: the order of the initializers
#endif
#include <iostream>
#include "rw/cstring.h"      // (its place, and the end of the precompiled part, are fitted to the order of the functions, not evidence)
#pragma hdrstop
#include "common/angle.h"
#include <windows.h>
#if EXPANSION
#include <fstream>      // FITTED: for the place of the initializers
#endif
#if VERSION > V1_1_0_11 && EXPANSION
#include <math.h>      // FITTED: for the place of the initializers
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#include "game/ui/info_v1512.h"      // (in the precompiled part: the place of SetFile_v1512's copy)
#include <stddef.h>
#endif
#endif
#include "common/counted.h"
#include <stdio.h>
#include <string.h>
#include "rw/tpdeque.h"
#include <deque>
#if VERSION > 8
#include <list>
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"
#include "common/dialogcalls.h"

class Control_004bc2e0 {
public:
#if VERSION > 7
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
    virtual int vf_9c(int what, int a, void *b);
    char m_00[0x68];
#else
    char m_00[0x6c];
#endif
    int m_6c;
};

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
    virtual void vf_b0(int a);
    Control_004bc2e0 *FUN_004bc2e0(int id);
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
    virtual void vf_20(int id, int on);
    virtual void vf_24();
    virtual void vf_28(int a, int id, int b, int c);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int vf_2c(int id, int msg, int a, const void *p);
    virtual void vf_30();
    virtual int vf_34();
    Class_ControlList *m_04;
};

// The dialogs' manager: it makes a window by its tag and closes it.
class DialogViewManager {
public:
    virtual Class_Window *vf_00(int tag, int a);
    virtual void vf_04(Class_Window *w);
};
DialogViewManager *FUN_0047d5d0();
#if VERSION <= 8
Class_Window *gE_006550b4;
#endif

class Class_00485fd0 {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
#if VERSION >= V1_0_0_26
    virtual void v26_06_0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v26_06_1();
#endif
#endif
#if VERSION < 9
    virtual void v26_06_1();
#endif
#endif
    virtual void vf_18(int a);
};
Class_00485fd0 *__cdecl FUN_00485fd0();

class GS_Cursor {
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
};
GS_Cursor *__cdecl FUN_0043b2a0();

// A saved game's setup block.
class Class_00499370 {
public:
    int FUN_00499440();
    int FUN_00499620();
    int FUN_00499840();
    int FUN_00499a20();
    int FUN_00499bb0();
    int FUN_00499be0();
    int FUN_00499c30();
    int FUN_00499cb0();
    int FUN_00499ed0();
};

// What a saved game says about itself.
class Class_00431570 {
public:
    Class_00431570();
    ~Class_00431570();
    Class_00499370 *FUN_004324c0();
#if VERSION >= V1_0_0_26
    char m_00[0x1c];
    unsigned long m_08;
#if VERSION > 8
    char m_0c[0x40];
#else
    char m_0c[0x38];
#endif
    unsigned char m_44;
    char m_45[0x1b];
#else
    char m_00[8];
    unsigned long m_08;
    char m_0c[0x38];
    unsigned char m_44;
    char m_45[0x13];
#endif
};

class GS_MapIOManager {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
#if VERSION >= V1_0_0_26
    virtual void v26_03_0();
    virtual void v26_03_1();
    virtual void v26_03_2();
    virtual void v26_03_3();
    virtual void v26_03_4();
    virtual void v26_03_5();
    virtual void v26_03_6();
    virtual void v26_03_7();
    virtual void v26_03_8();
    virtual void v26_03_9();
    virtual void v26_03_10();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_38();
#endif
#endif
    virtual int v26_03_11(const CYString &path, Class_00431570 *out);   // what the saved game says about itself
    virtual void v26_03_12();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_44();
#endif
#endif
#endif
#if VERSION >= V1_0_0_26
    virtual int vf_0c(const CYString &path, int *out);
#else
    virtual int vf_0c(const char *path, int *out);
#endif
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual int vf_34(const char *path, Class_00431570 *out);
};
GS_MapIOManager *__cdecl FUN_00430c30();
#if VERSION >= V1_0_0_26
extern Class_00431570 g_00654b40;       // the current one
extern CYString g_v26_0067ee68;         // the saved game that was picked last
struct Kind_00431570 {
    unsigned char m_00;
};
inline Kind_00431570 Kind(const Class_00431570 &o) { return *(Kind_00431570 *)&o.m_44; }
#if VERSION > 8
#if BUILD_OF_9 == 1
extern Info_006568a8 *gQYX_006568a8;      // (info_v1512.h)
#else
// The game on the network.
class Game_006568a8 {
public:
#if VERSION > 7
    // AT v1512 0x0044cbe0 ?SetFile_v1512@Game_006568a8@@QAEXVCYString@@@Z
    void SetFile_v1512(CYString name);   // (in src/game/ui/LoadQuestMenu.cpp)
    char m_v1512_00[0x2c];
    CYString m_v1512_2c;                 // the file of the game
#else
    void FUN_00561570(const char *name);
#endif
};
extern Game_006568a8 *gQYX_006568a8;
#endif
#else
// The game on the network.
class Game_006568a8 {
public:
#if VERSION > 7
    // AT v1512 0x0044cbe0 ?SetFile_v1512@Game_006568a8@@QAEXVCYString@@@Z
    void SetFile_v1512(CYString name);   // (in src/game/ui/LoadQuestMenu.cpp)
    char m_v1512_00[0x2c];
    CYString m_v1512_2c;                 // the file of the game
#else
    void FUN_00561570(const char *name);
#endif
};
extern Game_006568a8 *gQYX_006568a8;
#endif
#endif

class Class_005278b0;
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1();
    virtual const char *v2();
    virtual int v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
};

// A peer of the session (named by slot 2, numbered by slot 4).
class Peer_00455ec0 {
public:
    virtual ~Peer_00455ec0();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual int v4();
};

// A counted handle: the object and its shared count.
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual int v4();
};

// the same handle for a player: another class, its destructor is the copy at 00442bf0
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052d710 {
public:
    virtual ~Class_0052d710();
    virtual void v1();
    virtual const char *v2();
    virtual void v3();
    virtual int v4();
};

#if VERSION < 9
// STAND-IN, fitted: 00444b10 counts one inline call more in the copy of this kind of handle than counted.h has.
template <>
inline Counted<Class_0052ce80>::Counted(const Counted<Class_0052ce80> &o)
{
    m_00 = o.operator->();
    m_04 = o.m_04;
    InterlockedIncrement(m_04);
}
#if VERSION >= V1_0_0_26
// (STAND-IN, fitted: 00445110 of 1.0.0.26 counts more in the destructor, too, and takes no constructor of Link_00455ec0.)
template <>
inline Counted<Class_0052ce80>::~Counted()
{
    if (InterlockedDecrement(m_04) == 0) {
        delete m_04;
        if (m_00)
            delete m_00;
    }
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: the player's handle comes before the other one there; what makes it so is not known.
enum { First0_v1522 = sizeof(Handle_00442bf0), First1_v1522 = sizeof(Handle_00442ca0) };
#endif
#endif
struct Link_00455ec0 {
#if VERSION < V1_0_0_26
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0), m_0a(0), m_0c(0) {}
#endif
    int m_00;
    int m_04;
    char m_08;
    unsigned short m_0a;
#if VERSION > 8
    char m_0c[0x20];                    // the version, a text
#else
    char m_0c;
    int m_10[7];
#endif
};

// An event of the game's queue.
#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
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
    virtual void *v14(void *size);
    virtual void v15();
    virtual int v16();
    void SetOwner(int owner) { m_48 = owner; }
    int m_pad[0x11];
    int m_48;};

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

void FUN_00451380();

// The options last broadcast (0x84 bytes); the last one is the random seed.
struct Options_0044a290 {
#if VERSION > 8
    int d[12];
    unsigned short text[0x50];          // (the guard of /GS)
#if BUILD_OF_9 <= 2
    int e[3];
#else
    int e[5];
#endif
#else
    int d[0x21];
#if EXPANSION
    int v107_84[2];
#endif
#if VERSION > 7
    int m_v1512_8c[20];
#endif
#endif
};
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_004a8d20(Options_0044a290 *to, Class_00499370 *from);
#endif

// The roster of the players.
struct Roster_0044a290 {
    int m_ids[8];
#if VERSION >= V1_0_0_26
    char m_names[8][0x2e];
#else
    char m_names[8][0x50];
#endif
    int m_2a0;
    int m_count;
};

#if VERSION > 8
struct Game_004a42a0 {
    RWTPtrDeque<Class_00455ec0> m_00;
    char m_20[0x38 - sizeof(RWTPtrDeque<Class_00455ec0>)];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
#if BUILD_OF_9 == 1
    char m_58[0x30];
#else
    char m_58[0x24];
#endif
    Options_0044a290 m_74;
    char m_v1522_150[0xc];
    int m_fc;
    char m_100[0x1c0];
    int m_3d0;
    char m_3d4[0x40];
    Roster_0044a290 m_3f4;
    char m_69c[4];
    int m_6a0;
    char m_6a4[0xc];
    int m_6b0;
    void Push(Class_00455ec0 *e) { m_00.pushBack(e); }
    Options_0044a290 &Opts() { return m_74; }
    Roster_0044a290 &Roster() { return m_3f4; }
    Handle_00417640 &Session() { return m_50; }
    Handle_00442ca0 &Mgr() { return m_48; }
    int GetPlayerCount() { return m_3d0; }
    void SetOptions(const Options_0044a290 &o) { m_74 = o; }
    int GetOwner() { return m_6b0; }
    void FUN_004a5540(int id);
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void FUN_004a5580(int id);
    void FUN_004a4dc0(int id);
    int FUN_004a5310(int id);
    void FUN_004a4f30(const CYString &text);
    const CYString &FUN_004a4f20();
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);       // the senders are methods in 2018
    bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
    bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
    bool FUN_0044cd10(Handle_00417640 *to, const void *map);
    bool FUN_0044ce40(Handle_00417640 *to);
    bool FUN_00452cf0(Handle_00417640 *to, const Options_0044a290 *opts);
};
#else
// (m_00 is the queue of waiting messages.)
struct Game_004a42a0 {
    RWTPtrDeque<Class_00455ec0> m_00;
    char m_30[0x48 - sizeof(RWTPtrDeque<Class_00455ec0>)];
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
    char m_58[0x74 - 0x58];
    Options_0044a290 m_74;
    char m_f8[4];
#if VERSION >= V1_0_0_26
    char v26_fc[8];
#endif
    int m_fc;
#if VERSION >= V1_0_0_26
    char m_100[0x1c0];
#else
    char m_100[0x3d0 - 0x100];
#endif
    int m_3d0;
    char m_3d4[0x3f4 - 0x3d4];
    Roster_0044a290 m_3f4;
    char m_69c[4];
    int m_6a0;
    char m_6a4[0x6b0 - 0x6a4];
    int m_6b0;
    int GetPlayerCount() { return m_3d0; }
    void SetOptions(const Options_0044a290 &o) { m_74 = o; }
    int GetOwner() { return m_6b0; }
    void FUN_004a5540(int id);
    void FUN_004a4c70(int id, Link_00455ec0 link);
    void FUN_004a5580(int id);
    void FUN_004a4dc0(int id);
    int FUN_004a5310(int id);
#if VERSION >= V1_0_0_26
    void FUN_004a4f30(const CYString &text);
    const CYString &FUN_004a4f20();
#else
    void FUN_004a4f30(const char *text);
    const char *FUN_004a4f20();
#endif
};
#endif
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
extern "C" CYString __cdecl FUN_004b0160();
extern "C" void __cdecl FUN_004d2da0(char *dst, const char *src, int n);
#if VERSION >= V1_0_0_26
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
#else
bool FUN_0044b3b0(Handle_00417640 *to, const char *text);
#endif
bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
bool FUN_0044cd10(Handle_00417640 *to, const void *map);
bool FUN_0044ce40(Handle_00417640 *to);
bool FUN_00452cf0(Handle_00417640 *to, const Options_0044a290 *opts);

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
#if VERSION > 8
#if BUILD_OF_9 == 1
// The texts of a file dialog; nothing uses them. Its name is ours.
const char *g_v1522_007d3810 =
#include "v1522_007d3810.h"      // 3 texts
;
#endif
#endif
// The versions of the game this one can play with.
static const unsigned short g_006160b4[2] = {
#include "006160b4.h"
};
extern char g_00655b20[];
extern char gAM_00655a1c[];
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);

#include "game/ui/SaveGameBrowserController.h"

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
#if VERSION <= 8
    // FUNCTION 0x004450e0
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual ~LoadGameController();
#else
    virtual ~LoadGameController()
    {
    }
#endif
#else
    virtual ~LoadGameController()
    {
    }
#endif
    virtual void Slot1();
    virtual int Slot3(int id);
};

void FUN_0044f490();
#if VERSION < 9
bool FUN_00445110(Class_00455ec0 *e, char *flag);
void FUN_00445be0(char *p);
#endif

#if VERSION < 9
// FUNCTION 0x00444b10
int FUN_00444b10()
{
    DialogViewManager *mgr = FUN_0047d5d0();
#if VERSION > 7
    CYString path;
    int result = 0;
    int net = FUN_004a42a0()->m_fc;
#else
    int result = 0;
    int net = FUN_004a42a0()->m_fc;
#endif
    Handle_00417640 me;
    if (net) {
        gE_006550b4 = mgr->vf_00('18PA', 1);
        me = FUN_004a42a0()->m_50;
        Handle_00442ca0 host = FUN_004a42a0()->m_48;
#if VERSION >= V1_0_0_26
        CYString hostName(host.m_00->v2());
        hostName.fromUTF8();
        gE_006550b4->SetString(0xb, hostName);
#else
        gE_006550b4->vf_2c(0xb, 0xf, 0, host.m_00->v2());
#endif
        gE_006550b4->vf_28(0xd, 0x138d, 0, 0);
#if VERSION >= V1_0_0_26
        gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
        gE_006550b4->vf_2c(0x138d, 0xf, 1, FUN_004a42a0()->FUN_004a4f20());
#endif
        Control_004bc2e0 *c = gE_006550b4->m_04->FUN_004bc2e0(0x138c);
        if (c)
            c->m_6c = 0x4f;
        gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
#if VERSION >= V1_0_0_26
        gE_006550b4->SetString(0x138c, "");
#else
        gE_006550b4->vf_2c(0x138c, 0xf, 1, "");
#endif
        gE_006550b4->vf_20(0x138e, 0);
    } else {
        gE_006550b4 = mgr->vf_00('72PA', 1);
    }
    gE_006550b4->m_04->vf_b0(0);
    Class_ControlList *list = gE_006550b4->m_04;
    if (list) {
        LoadGameController ctrl(gE_006550b4, 0);
        ctrl.Slot9();
        for (;;) {
            if (FUN_004a42a0()->m_fc) {
                char quit = 0;
                FUN_0044f490();
                FUN_00445be0(&quit);
                if (quit)
                    break;
            }
            switch (gE_006550b4->vf_34()) {
            case 0x2329:
                goto done;
            case 0x2328: {
                int sel = gE_006550b4->vf_2c(0x238c, 0x22, 0, 0);
                if (sel == -1)
                    continue;
#if VERSION > 7
                gE_006550b4->m_04->FUN_004bc2e0(0x238c)->vf_9c(0x5f, sel, &path);
#else
                char path[0x104];
                gE_006550b4->vf_2c(0x238c, 0x35, sel, path);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 7
                g_v26_0067ee68 = path;
#else
                {
                    CYString last(path);
                    g_v26_0067ee68 = last;
                }
#endif
                if (net) {
                    FUN_00485fd0()->vf_18(0);
#if VERSION > 7
                    gQYX_006568a8->SetFile_v1512(path);
#else
                    gQYX_006568a8->FUN_00561570(path);
#endif
                    if (FUN_00430c30()->v26_03_11(path, &g_00654b40) == 0) {
                        Options_0044a290 opts = FUN_004a42a0()->m_74;
                        FUN_v26_004a8d20(&opts, g_00654b40.FUN_004324c0());
#if VERSION > 8
                        opts.d[10] = *(unsigned char *)&g_00654b40.m_44;
#else
                        opts.d[10] = Kind(g_00654b40).m_00;
#endif
                        FUN_004a42a0()->SetOptions(opts);
                        result = 0xace5;
                    }
                } else {
                    FUN_0043b2a0()->vf_44();
                    if (FUN_00430c30()->vf_0c(path, &result) == 0)
                        FUN_00485fd0()->vf_18(result);
                    FUN_0043b2a0()->vf_40();
                }
#else
                FUN_004d2ab0(g_00655b20, path, 0x104);
                FUN_004d4040(path, gAM_00655a1c, 1);
                FUN_004d3f50(path, "GMP", 1);
                FUN_0043b2a0()->vf_44();
                if (FUN_00430c30()->vf_0c(path, &result) == 0) {
                    if (net)
                        FUN_00485fd0()->vf_18(0);
                    else
                        FUN_00485fd0()->vf_18(result);
                    FUN_0043b2a0()->vf_40();
                    Class_00431570 info;
                    if (FUN_00430c30()->vf_34(path, &info) == 0 && info.m_08 == 2) {
                        Options_0044a290 opts = FUN_004a42a0()->m_74;
                        Class_00499370 *setup = info.FUN_004324c0();
                        opts.d[0] = setup->FUN_00499440();
                        opts.d[1] = setup->FUN_00499620();
                        opts.d[2] = setup->FUN_00499840();
                        opts.d[3] = setup->FUN_00499a20();
                        opts.d[4] = setup->FUN_00499bb0();
                        opts.d[5] = setup->FUN_00499be0();
                        opts.d[6] = setup->FUN_00499c30();
                        opts.d[7] = setup->FUN_00499cb0();
                        opts.d[10] = info.m_44;
                        opts.d[32] = setup->FUN_00499ed0();
                        Game_004a42a0 *game = FUN_004a42a0();
                        game->m_74 = opts;
                    }
                }
#endif
                goto done;
            }
            case 0x138e: {
#if VERSION >= V1_0_0_26
                gE_006550b4->vf_20(0x138e, 0);
                CYString text;
                gE_006550b4->GetString(0x138c, &text);
#else
                char text[0x400];
                gE_006550b4->vf_20(0x138e, 0);
                gE_006550b4->vf_2c(0x138c, 0xe, 0x400, text);
#endif
                FUN_0044b3b0(&me, text);
#if VERSION >= V1_0_0_26
                gE_006550b4->SetString(0x138c, "");
                gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
                gE_006550b4->vf_2c(0x138c, 0xf, 1, "");
                gE_006550b4->vf_2c(0x138d, 0xf, 1, FUN_004a42a0()->FUN_004a4f20());
#endif
                gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
                gE_006550b4->vf_2c(0x2329, 0x34, 1, 0);
                continue;
            }
            case 0x138c:
                gE_006550b4->vf_20(0x138e, 1);
                continue;
            case 0x232b:
                ctrl.Slot8();
                continue;
            }
            continue;
        }
    done:;
    }
    mgr->vf_04(gE_006550b4);
    return result;
}

// FUNCTION 0x00445110
bool FUN_00445110(Class_00455ec0 *e, char *flag)
{
    *flag = 0;
    Handle_00417640 me;
    Handle_00442ca0 host;
    me = FUN_004a42a0()->m_50;
    host = FUN_004a42a0()->m_48;
    Handle_00417640 sender = e->v4();
    switch (e->v9()) {
    case 0x100:
        e->m_48 = FUN_004a42a0()->GetOwner();
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", me.m_00->v4());
        int size;
        switch (e->v16()) {
        case 0: {
#if VERSION >= V1_0_0_26
            CYString colorA;
#if VERSION > 7
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender.m_00->v6())) & 0xfffffff);
#else
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender.m_00->v6())) & 0xffffff);
#endif
            CYString colorB;
            FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
            const char *who = sender.m_00->v4();
            CYString name(who);
            name.fromUTF8();
            CYString line(colorA);
            line += name;
            line += ":";
            line += colorB;
            int size;
            const char *text = (const char *)e->v14(&size);
            CYString said(text);
            said.fromUTF8();
            line += said;
            FUN_004a42a0()->FUN_004a4f30(line);
#else
            char colorA[0x20];
            char colorB[0x20];
            char line[0x400];
            int size;
            sprintf(colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender.m_00->v6())) & 0xffffff);
            sprintf(colorB, "  \x01%06X", 0xffffff);
            FUN_004d2ab0(line, colorA, 0x400);
            FUN_004d2da0(line, sender.m_00->v4(), 0x400);
            FUN_004d2da0(line, ":", 0x400);
            FUN_004d2da0(line, colorB, 0x400);
            FUN_004d2da0(line, (const char *)e->v14(&size), 0x400);
            FUN_004a42a0()->FUN_004a4f30(line);
#endif
#if VERSION >= V1_0_0_26
            gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
            gE_006550b4->vf_2c(0x138d, 0xf, 0, FUN_004a42a0()->FUN_004a4f20());
#endif
            gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
            return true;
        }
        case 0x20: {
            Link_00455ec0 *link = (Link_00455ec0 *)e->v14(&size);
            if (!link->m_08) {
                FUN_0044c2d0(&e->v4(), link);
                return true;
            }
            int i = 0;
            while (g_006160b4[i]) {
                if (g_006160b4[i] == link->m_0a) {
                    FUN_0044c2d0(&e->v4(), link);
                    goto done;
                }
                i++;
            }
            FUN_0044cbb0(&e->v4(), FUN_004b0160());
        done:
            return true;
        }
        }
        return false;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", me.m_00->v4());
        switch (((Sys_00455ec0 *)e)->v14()) {
        case 0: {
            Handle_00442bf0 joined = ((Sys_00455ec0 *)e)->v16();
            FUN_004bb6a0("\n%s just joined the game", joined.m_00->v2());
            FUN_004a42a0()->FUN_004a5540(joined.m_00->v4());
            Roster_0044a290 map = FUN_004a42a0()->m_3f4;
            map.m_count = FUN_004a42a0()->GetPlayerCount();
#if VERSION < V1_0_0_26
            map.m_count = FUN_004a42a0()->GetPlayerCount();
#endif
            if (!FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
#if VERSION >= V1_0_0_26
            Link_00455ec0 link;
            link.m_00 = joined.m_00->v4();
            link.m_04 = -1;
            link.m_08 = 0;
            link.m_0a = 0;
            link.m_0c = 0;
#else
            Link_00455ec0 link(joined.m_00->v4());
#endif
            FUN_004a42a0()->FUN_004a4c70(joined.m_00->v4(), link);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
            }
            Options_0044a290 opts = FUN_004a42a0()->m_74;
            if (!FUN_00452cf0(&me, &opts))
                FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            if (!FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            return true;
        }
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)e)->v16();
            int id = left.m_00->v4();
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
                Options_0044a290 opts = FUN_004a42a0()->m_74;
                if (!FUN_00452cf0(&me, &opts))
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            }
            if (!FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            Roster_0044a290 map = FUN_004a42a0()->m_3f4;
            map.m_count = FUN_004a42a0()->GetPlayerCount();
            if (!FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            return true;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
            return false;
        case 3:
            return false;
        }
        return false;
    default:
        FUN_004bbce0("Invalid packet subtype");
        return false;
    }
}



// FUNCTION 0x00445be0
void FUN_00445be0(char *p)
{
    *p = 0;
    RWTPtrDeque<Class_00455ec0> keep;
    while (!FUN_004a42a0()->m_00.isEmpty()) {
        Class_00455ec0 *e = FUN_004a42a0()->m_00.popFront();
        char flag = 0;
        bool done = FUN_00445110(e, &flag);
        *p |= flag;
        if (!done)
            keep.pushBack(e);
        else
            delete e;
    }
    while (!keep.isEmpty()) {
        Class_00455ec0 *e = keep.popFront();
        FUN_004a42a0()->m_00.pushBack(e);
    }
}

// FUNCTION 0x00445f80
void FUN_00445f80(char *p)
{
    *p = 0;
    FUN_0044f490();
    FUN_00445be0(p);
}
#endif

#if VERSION > 8
// The page of the saved games: an object of its own in 2018, with the dialog in it. Its names are ours.
struct Guid_v1522 { int v[4]; };
struct ModKey {                      // a mod or a set of data a game was saved with
    Guid_v1522 m_00;
    CYString m_10;
};
typedef std::list<ModKey> Mods_v1522;
// The type whose copy stands at 0044e4d0 (LIKELY: the only place in front of this object that is not the fixed numbers'); src/game/units/VisibleUnitList.cpp has the name.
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
class Class_v1522_006613b0 {            // the texts by their names
public:
    const CYString &FUN_v1522_00662f90(const char *name);
};
Class_v1522_006613b0 *__cdecl FUN_v1522_006613b0();
CYString __cdecl FUN_v1522_00686660(const Guid_v1522 &id, bool a);
bool __cdecl FUN_v1522_00539150(const Mods_v1522 *mods, Mods_v1522 *missing);
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
    virtual void vf_2c(); virtual void vf_30(); virtual void vf_34();
    virtual void vf_38(int a);
    void FUN_0047d210(int id, int a);
    void FUN_v26_0047f340(int id, const CYString &s);
    int m_04;
    int m_08;
    char m_0c;
    int v26_10;
};
class SimpleMenu : public DialogView {
public:
    SimpleMenu(unsigned id);
    int FUN_0047ddc0();
};
#define SAVED ((Saved_v1522 *)&g_00654b40)
struct Saved_v1522 {
    Mods_v1522 *FUN_v1522_004511a0();
    char m_00[0x64];
    QuestId_v1522 m_64;
};
class Made_v1522 {
public:
    virtual ~Made_v1522();
};

#if BUILD_OF_9 == 1
// 1.5.2.24 has the older form: plain functions around one window.
Class_Window *gE_006550b4;
void FUN_00445be0(char *p);

// FUNCTION v1524 0x004736d0
bool FUN_00445110(Class_00455ec0 *e, char *flag)
{
    *flag = 0;
    Handle_00417640 me;
    Handle_00442ca0 host;
    me = FUN_004a42a0()->Session();
    host = FUN_004a42a0()->Mgr();
    Handle_00417640 sender = e->v4();
    switch (e->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        e->SetOwner(FUN_004a42a0()->GetOwner());
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", me.m_00->v4());
        int size;
        switch (e->v16()) {
        case 0: {
            CYString colorA;
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender.m_00->v6())) & 0xfffffff);
            CYString colorB;
            FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
            CYString name(sender.m_00->v4());
            name.fromUTF8();
            CYString line(colorA);
            line += name;
            line += ":";
            line += colorB;
            int size;
            CYString said((const char *)e->v14(&size));
            said.fromUTF8();
            line += said;
            FUN_004a42a0()->FUN_004a4f30(line);
            if (gE_006550b4) {
                gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
                gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
            }
            return true;
        }
        case 0x20: {
            Link_00455ec0 *link = (Link_00455ec0 *)e->v14(&size);
            if (!link->m_08) {
                FUN_0044c2d0(&e->v4(), link);
                return true;
            }
            for (int i = 0; g_006160b4[i]; i++) {
                if (g_006160b4[i] == link->m_0a) {
                    FUN_0044c2d0(&e->v4(), link);
                    goto sent;
                }
            }
            FUN_0044cbb0(&e->v4(), FUN_004b0160());
        sent:
            return true;
        }
        }
        return false;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", me.m_00->v4());
        switch (((Sys_00455ec0 *)e)->v14()) {
        case 0: {
            Handle_00442bf0 joined = ((Sys_00455ec0 *)e)->v16();
            FUN_004bb6a0("\n%s just joined the game", joined.m_00->v2());
            FUN_004a42a0()->FUN_004a5540(joined.m_00->v4());
            Roster_0044a290 map = FUN_004a42a0()->Roster();
            map.m_count = FUN_004a42a0()->GetPlayerCount();
            if (!FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            Link_00455ec0 link;
            link.m_00 = joined.m_00->v4();
            link.m_04 = -1;
            link.m_08 = 0;
            link.m_0a = 0;
            link.m_0c[0] = 0;
            FUN_004a42a0()->FUN_004a4c70(joined.m_00->v4(), link);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
            }
            Options_0044a290 opts = FUN_004a42a0()->Opts();
            if (!FUN_00452cf0(&me, &opts))
                FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            if (!FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            return true;
        }
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)e)->v16();
            int id = left.m_00->v4();
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
                Options_0044a290 opts = FUN_004a42a0()->Opts();
                if (!FUN_00452cf0(&me, &opts))
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            }
            if (!FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            Roster_0044a290 map = FUN_004a42a0()->Roster();
            map.m_count = FUN_004a42a0()->GetPlayerCount();
            if (!FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            return true;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
            return false;
        case 3:
            return false;
        }
        break;
    }
    return false;
}

#else

class LoadPage_v1522 {
public:
    LoadPage_v1522();
    virtual int FUN_00444b10(int *out);
    virtual void FUN_v1522_00491930();
    virtual void FUN_v1522_00491910();
    void FUN_v1522_00491ad0();
    bool FUN_v1522_00491c20(Class_00455ec0 *e, char *flag);
    char FUN_00445be0();
    char FUN_00445f80();
    Class_Window *m_04;
};

// The texts of a file dialog; nothing uses them. Its name is ours.
const char *g_v1522_007d3810 =
#include "v1522_007d3810.h"      // 3 texts
;
// The one page (LIKELY).
static LoadPage_v1522 g_v1522_007d3814;
// FUNCTION v1522 0x004918f0
LoadPage_v1522 *FUN_v1522_004918f0()
{
    return &g_v1522_007d3814;
}

// FUNCTION v1522 0x00491900
LoadPage_v1522::LoadPage_v1522() : m_04(0)
{
}

// FUNCTION v1522 0x00491910
void LoadPage_v1522::FUN_v1522_00491910()
{
    if (m_04)
        delete (DialogView *)m_04;
    m_04 = 0;
}

// FUNCTION v1522 0x00491930
void LoadPage_v1522::FUN_v1522_00491930()
{
    DialogViewManager *mgr = FUN_0047d5d0();
    int net = FUN_004a42a0()->m_fc;
    if (net) {
        m_04 = mgr->vf_00('18PA', 1);
        Handle_00442ca0 host = FUN_004a42a0()->Mgr();
        CYString name(host.m_00->v2());
        name.fromUTF8();
        m_04->SetString(0xb, name);
        m_04->vf_28(0xd, 0x138d, 0, 0);
        m_04->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
        Control_004bc2e0 *c = m_04->m_04->FUN_004bc2e0(0x138c);
        if (c)
            c->m_6c = 0x4f;
        m_04->vf_28(0xd, 0x138d, 1, 1);
        m_04->SetString(0x138c, "");
        m_04->vf_20(0x138e, 0);
    } else {
        m_04 = mgr->vf_00('72PA', 1);
    }
    m_04->m_04->vf_b0(0);
}

// FUNCTION v1522 0x00491ad0
void LoadPage_v1522::FUN_v1522_00491ad0()
{
    m_04->vf_20(0x138e, 0);
    CYString text;
    m_04->GetString(0x138c, &text);
    Handle_00417640 me = FUN_004a42a0()->Session();
    FUN_004a42a0()->FUN_0044b3b0(&me, text);
    m_04->SetString(0x138c, "");
    m_04->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
    m_04->vf_28(0xd, 0x138d, 1, 1);
    m_04->vf_2c(0x2329, 0x34, 1, 0);
}

// FUNCTION v1522 0x00491c20
bool LoadPage_v1522::FUN_v1522_00491c20(Class_00455ec0 *e, char *flag)
{
    *flag = 0;
    Handle_00417640 me = FUN_004a42a0()->Session();
    Handle_00417640 sender = e->v4();
    switch (e->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        e->m_48 = FUN_004a42a0()->GetOwner();
    case 2:
        FUN_004bb6a0("\ndata packet received by %s", me.m_00->v4());
        int size;
        switch (e->v16()) {
        case 0: {
            CYString colorA;
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender.m_00->v6())) & 0xfffffff);
            CYString colorB;
            FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
            CYString name(sender.m_00->v4());
            name.fromUTF8();
            CYString line(colorA);
            line += name;
            line += ":";
            line += colorB;
            int size;
            CYString said((const char *)e->v14(&size));
            said.fromUTF8();
            line += said;
            FUN_004a42a0()->FUN_004a4f30(line);
            if (m_04) {
                m_04->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
                m_04->vf_28(0xd, 0x138d, 1, 1);
            }
            return true;
        }
        case 0x20: {
            Link_00455ec0 *link = (Link_00455ec0 *)e->v14(&size);
            if (!link->m_08) {
                FUN_004a42a0()->FUN_0044c2d0(&e->v4(), link);
                return true;
            }
            for (int i = 0; g_006160b4[i]; i++) {
                if (g_006160b4[i] == link->m_0a) {
                    FUN_004a42a0()->FUN_0044c2d0(&e->v4(), link);
                    goto sent;
                }
            }
            FUN_004a42a0()->FUN_0044cbb0(&e->v4(), FUN_004b0160().data());
        sent:
            return true;
        }
        }
        return false;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", me.m_00->v4());
        switch (((Sys_00455ec0 *)e)->v14()) {
        case 0: {
            Handle_00442bf0 joined = ((Sys_00455ec0 *)e)->v16();
            FUN_004bb6a0("\n%s just joined the game", joined.m_00->v2());
            FUN_004a42a0()->FUN_004a5540(joined.m_00->v4());
            Roster_0044a290 map = FUN_004a42a0()->Roster();
            map.m_count = FUN_004a42a0()->GetPlayerCount();
            if (!FUN_004a42a0()->FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            Link_00455ec0 link;
            link.m_00 = joined.m_00->v4();
            link.m_04 = -1;
            link.m_08 = 0;
            link.m_0a = 0;
            link.m_0c[0] = 0;
            FUN_004a42a0()->FUN_004a4c70(joined.m_00->v4(), link);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
            }
            if (!FUN_004a42a0()->FUN_00452cf0(&me, &FUN_004a42a0()->m_74))
                FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            if (!FUN_004a42a0()->FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            return true;
        }
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)e)->v16();
            int id = left.m_00->v4();
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            if (FUN_004a42a0()->m_6a0) {
                FUN_00451380();
                *flag = 1;
                if (!FUN_004a42a0()->FUN_00452cf0(&me, &FUN_004a42a0()->m_74))
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
            }
            if (!FUN_004a42a0()->FUN_0044ce40(&me))
                FUN_004bbce0("Error broadcasting all entities ready status");
            Roster_0044a290 map = FUN_004a42a0()->Roster();
            map.m_count = FUN_004a42a0()->GetPlayerCount();
            if (!FUN_004a42a0()->FUN_0044cd10(&me, &map))
                FUN_004bbce0("Error broadcasting playerMap.");
            return true;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet received: LOSTCONNECTION");
            return false;
        case 3:
            return false;
        }
        break;
    }
    return false;
}

#endif
// FUNCTION v1522 0x004923d0
void __cdecl FUN_v1522_004923d0(Class_00431570 *saved)
{
    SimpleMenu menu('11PA');
    menu.vf_38(2);
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_v26_0047f340(0x1f45, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_QUEST_DEFINITION_MISSING_TITLE"));
    menu.FUN_v26_0047f340(0x1388, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_QUEST_DEFINITION_MISSING_BODY"));
    menu.FUN_0047ddc0();
}

// FUNCTION v1522 0x004924a0
void __cdecl FUN_v1522_004924a0(Mods_v1522 *missing)
{
    SimpleMenu menu('11PA');
    menu.vf_38(2);
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_v26_0047f340(0x1f45, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MOD_DEFINITION_MISSING_TITLE"));
    CYString text;
#if BUILD_OF_9 == 1
    for (std::list<CYString>::const_iterator i = ((const std::list<CYString> *)missing)->begin(); i != ((const std::list<CYString> *)missing)->end(); ++i) {      // FITTED: the place of this function among the copies
#else
    for (Mods_v1522::iterator i = missing->begin(); i != missing->end(); ++i) {
#endif
#define AT_(i) ((ModKey &)*(std::list<CYString>::const_iterator &)(i))        // (the iterator's own -> has no free place; this one, of 001, has the same bytes)
        if (AT_(i).m_10.length() > 0)
            FUN_v26_004d3b50(&text, "%s %s\r\n", AT_(i).m_10.print(), FUN_v1522_00686660(AT_(i).m_00, true).print());
        else
            FUN_v26_004d3b50(&text, "%s\r\n", FUN_v1522_00686660(AT_(i).m_00, true).print());
    }
    menu.FUN_v26_0047f340(0x1388, text);
    menu.FUN_0047ddc0();
}

#if BUILD_OF_9 == 1
// FUNCTION v1524 0x00475420
void FUN_00445be0(char *p)
{
    *p = 0;
    RWTPtrDeque<Class_00455ec0> keep;
    while (FUN_004a42a0()->m_00.entries() != 0) {
        Class_00455ec0 *e = FUN_004a42a0()->m_00.popFront();
        char flag = 0;
        bool done = FUN_00445110(e, &flag);
        *p |= flag;
        if (!done)
            keep.pushBack(e);
        else
            delete e;
    }
    while (keep.entries() != 0) {
        Class_00455ec0 *e = keep.popFront();
        FUN_004a42a0()->m_00.pushBack(e);
    }
}

// FUNCTION v1524 0x00475510
void FUN_00445f80(char *p)
{
    *p = 0;
    FUN_0044f490();
    FUN_00445be0(p);
}

// FUNCTION v1524 0x00475530
int FUN_00444b10()
{
    DialogViewManager *mgr = FUN_0047d5d0();
    CYString path;
    bool load = false;
    int result = 0;
    int net = FUN_004a42a0()->m_fc;
    Handle_00417640 me;
    if (net) {
        gE_006550b4 = mgr->vf_00('18PA', 1);
        me = FUN_004a42a0()->Session();
        Handle_00442ca0 host = FUN_004a42a0()->Mgr();
        CYString hostName(host.m_00->v2());
        hostName.fromUTF8();
        gE_006550b4->SetString(0xb, hostName);
        gE_006550b4->vf_28(0xd, 0x138d, 0, 0);
        gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
        Control_004bc2e0 *c = gE_006550b4->m_04->FUN_004bc2e0(0x138c);
        if (c)
            c->m_6c = 0x4f;
        gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
        gE_006550b4->SetString(0x138c, "");
        gE_006550b4->vf_20(0x138e, 0);
    } else {
        gE_006550b4 = mgr->vf_00('72PA', 1);
    }
    gE_006550b4->m_04->vf_b0(0);
    Class_ControlList *list = gE_006550b4->m_04;
    if (list) {
        LoadGameController ctrl(gE_006550b4, 0);
        ctrl.Slot9();
        bool stop = false;
        for (;;) {
            if (FUN_004a42a0()->m_fc) {
                char quit = 0;
                FUN_0044f490();
                FUN_00445be0(&quit);
                if (quit)
                    break;
            }
            switch (gE_006550b4->vf_34()) {
            case 0x2329:
                goto done;
            case 0x2328: {
                int sel = gE_006550b4->vf_2c(0x238c, 0x22, 0, 0);
                if (sel == -1)
                    continue;
                gE_006550b4->m_04->FUN_004bc2e0(0x238c)->vf_9c(0x5f, sel, &path);
                g_v26_0067ee68 = path;
                if (FUN_00430c30()->v26_03_11(path, &g_00654b40) == 0) {
                    Mods_v1522 missing;
                    if (!FUN_v1522_00539150(SAVED->FUN_v1522_004511a0(), &missing)) {
                        FUN_v1522_004924a0(&missing);
                    } else if (!FUN_004b6a80()->FUN_v1522_00517f60(SAVED->m_64)) {
                        FUN_v1522_004923d0(&g_00654b40);
                    } else {
                        if (net) {
                            FUN_00485fd0()->vf_18(0);
                            gQYX_006568a8->SetFile_v1512(path);
                            Options_0044a290 opts = FUN_004a42a0()->Opts();
                            FUN_v26_004a8d20(&opts, g_00654b40.FUN_004324c0());
                            opts.d[10] = *(unsigned char *)&g_00654b40.m_44;
                            FUN_004a42a0()->SetOptions(opts);
                            result = 0xace5;
                        } else {
                            load = true;
                        }
                        stop = true;
                    }
                }
                if (stop)
                    goto done;
                continue;
            }
            case 0x138e: {
                gE_006550b4->vf_20(0x138e, 0);
                CYString text;
                gE_006550b4->GetString(0x138c, &text);
                FUN_0044b3b0(&me, text);
                gE_006550b4->SetString(0x138c, "");
                gE_006550b4->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
                gE_006550b4->vf_28(0xd, 0x138d, 1, 1);
                gE_006550b4->vf_2c(0x2329, 0x34, 1, 0);
                continue;
            }
            case 0x138c:
                gE_006550b4->vf_20(0x138e, 1);
                continue;
            case 0x232b:
                ctrl.Slot8();
                continue;
            }
            continue;
        }
    done:;
    }
    mgr->vf_04(gE_006550b4);
    gE_006550b4 = 0;
    if (load) {
        FUN_0043b2a0()->vf_44();
        if (FUN_00430c30()->vf_0c(path, &result) == 0) {
            FUN_00485fd0()->vf_18(result);
        } else {
            if (result)
                delete (Made_v1522 *)result;
            result = 0;
        }
        FUN_0043b2a0()->vf_40();
    }
    return result;
}
#else
// FUNCTION 0x00445be0
char LoadPage_v1522::FUN_00445be0()
{
    char any = 0;
    RWTPtrDeque<Class_00455ec0> keep;
    while (FUN_004a42a0()->m_00.entries()) {
        Class_00455ec0 *e = FUN_004a42a0()->m_00.popFront();
        char flag = 0;
        bool done = FUN_v1522_00491c20(e, &flag);
        any |= flag;
        if (!done)
            keep.pushBack(e);
        else
            delete e;
    }
    while (keep.entries()) {
        Class_00455ec0 *e = keep.popFront();
#if VERSION > 8
        Game_004a42a0 *game = FUN_004a42a0();
        Class_00455ec0 *back = e;
        game->m_00.pushBack(back);
#else
        FUN_004a42a0()->Push(e);
#endif
    }
    return any;
}

// FUNCTION 0x00445f80
char LoadPage_v1522::FUN_00445f80()
{
    if (FUN_004a42a0()->m_fc) {
        FUN_0044f490();
        return FUN_00445be0();
    }
    return 0;
}

// FUNCTION 0x00444b10
int LoadPage_v1522::FUN_00444b10(int *out)
{
    DialogViewManager *mgr = FUN_0047d5d0();
    CYString path;
    bool load = false;
    int result = 0;
    FUN_v1522_00491930();
    if (m_04 && m_04->m_04) {
        LoadGameController ctrl(m_04, 0);
        ctrl.Slot9();
        bool stop = false;
        for (;;) {
            if (FUN_004a42a0()->m_fc) {
                FUN_0044f490();
                if (FUN_00445be0())
                    break;
            }
            switch (m_04->vf_34()) {
            case 0x2329:
                result = 1;
                goto done;
            case 0x2328: {
                int sel = m_04->vf_2c(0x238c, 0x22, 0, 0);
                if (sel == -1)
                    continue;
                m_04->m_04->FUN_004bc2e0(0x238c)->vf_9c(0x5f, sel, &path);
                g_v26_0067ee68 = path;
                if (FUN_00430c30()->v26_03_11(path, &g_00654b40) == 0) {
                    Mods_v1522 missing;
                    if (!FUN_v1522_00539150(SAVED->FUN_v1522_004511a0(), &missing)) {
                        FUN_v1522_004924a0(&missing);
                    } else if (!FUN_004b6a80()->FUN_v1522_00517f60(SAVED->m_64)) {
                        FUN_v1522_004923d0(&g_00654b40);
                    } else {
                        if (FUN_004a42a0()->m_fc) {
                            FUN_00485fd0()->vf_18(0);
                            gQYX_006568a8->SetFile_v1512(path);
                            Options_0044a290 opts = FUN_004a42a0()->Opts();
                            Class_00499370 *setup = g_00654b40.FUN_004324c0();
#if BUILD_OF_9 != 2
                            if (setup)
#endif
                            {
                                FUN_v26_004a8d20(&opts, setup);
#if VERSION > 8
                                opts.d[10] = *(unsigned char *)&g_00654b40.m_44;
#else
                                opts.d[10] = Kind(g_00654b40).m_00;
#endif
                                FUN_004a42a0()->SetOptions(opts);
                            }
                            stop = true;
                        } else {
                            load = true;
                            stop = true;
                        }
                    }
                }
                if (stop)
                    goto done;
                continue;
            }
            case 0x138e:
                FUN_v1522_00491ad0();
                continue;
            case 0x138c:
                m_04->vf_20(0x138e, 1);
                continue;
            case 0x232b:
                ctrl.Slot8();
                continue;
            }
        }
    done:;
    }
    mgr->vf_04(m_04);
    m_04 = 0;
    if (load && out) {
        FUN_0043b2a0()->vf_44();
        Made_v1522 *made;
        result = FUN_00430c30()->vf_0c(path, (int *)&made);
        if (result == 0) {
            FUN_00485fd0()->vf_18((int)made);
        } else {
            if (made)
                delete made;
            made = 0;
        }
        *out = (int)made;
        FUN_0043b2a0()->vf_40();
    }
    return result;
}
#endif
#endif
