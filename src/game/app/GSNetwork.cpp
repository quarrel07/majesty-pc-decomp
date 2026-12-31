// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj180 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x004ca110 ?copyTo@CYString@@QBE_NPAGH@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x004992d0 ??0Class_004992d0@@QAE@XZ
// AT 0x004993d0 ??1Class_004992d0@@QAE@XZ
// AT 0x0049a7e0 ??0Class_0049a7e0@@QAE@HH@Z
// AT 0x0049bb90 ??1Class_0049a7e0@@QAE@XZ
// AT 0x0057c620 ??0MemSerialBlock@@QAE@H@Z
// AT 0x0057c6e0 ??1MemSerialBlock@@UAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00532caa ?replace@RWCString@@QAEAAV1@IIPBDI@Z
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x006551d8 ?_Nil@?$_Tree@IU?$pair@$$CBIULink_00455ec0@@@std@@U_Kfn@?$map@IULink_00455ec0@@U?$less@I@std@@V?$allocator@ULink_00455ec0@@@3@@2@U?$less@I@2@V?$allocator@ULink_00455ec0@@@2@@std@@1PAU_Node@12@A
// AT 0x00656474 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIULink_00455ec0@@@std@@U_Kfn@?$map@IULink_00455ec0@@U?$less@I@std@@V?$allocator@ULink_00455ec0@@@3@@2@U?$less@I@2@V?$allocator@ULink_00455ec0@@@2@@std@@1IA

// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x006551e0 ?_Nil@?$_Tree@IU?$pair@$$CBIJ@std@@U_Kfn@?$map@IJU?$less@I@std@@V?$allocator@J@2@@2@U?$less@I@2@V?$allocator@J@2@@std@@1PAU_Node@12@A
// AT 0x006551dc ?_Nilrefs@?$_Tree@IU?$pair@$$CBIJ@std@@U_Kfn@?$map@IJU?$less@I@std@@V?$allocator@J@2@@2@U?$less@I@2@V?$allocator@J@2@@std@@1IA
// AT 0x00654540 ?_Nil@?$_Tree@IU?$pair@$$CBIH@std@@U_Kfn@?$map@IHU?$less@I@std@@V?$allocator@H@2@@2@U?$less@I@2@V?$allocator@H@2@@std@@1PAU_Node@12@A
// AT 0x00656478 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIH@std@@U_Kfn@?$map@IHU?$less@I@std@@V?$allocator@H@2@@2@U?$less@I@2@V?$allocator@H@2@@std@@1IA
#if VERSION > 8
// Which headers stand in front of which, and which behind the first declaration, decides the order of the inline functions: FITTED.
#include <strstream>
#include "game/app/GSNetwork_name_v1522.h"
#include "game/app/GSNetwork_v1522.h"
#endif
#include <iostream>
#include "common/angle.h"
#define COUNTED_NAMES_POINTERS
#include <stddef.h>
#include <windows.h>
#if VERSION <= 8
#include "game/ui/MenuNetworkProvider.h"
#endif
#include <mmsystem.h>
#include <string.h>
#include <map>
#include "rw/tpdeque.h"
#include "rw/tvmap.h"
#include "rw/tvordvec.h"
#include <vector>
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 8
#include "common/files_v1512.h"
#include "common/expansionlimits.h"
#include "game/app/GSNetwork_ask_v1522.h"
#endif
#include "common/quests.h"
#if VERSION > 8
#include <stddef.h>                 // (the precompiled part ends behind a library header)
#endif

extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);
#if VERSION > 8
#include <sstream>
#include <math.h>
#endif
extern char g_0063f3e0[];

#if VERSION > 8
// The names that the same functions have in the files where the program keeps their copies (LIKELY one class each).
#define Window_004a4240 Window_004bc2e0
#define Size_v26_0049d560 Point2
#define Id_v1522 Fixed_004c8a99
#define Get6c GetRecordMode
#define Get3d0 GetPlayerCount
#define Owner GetOwner
#define SetOpts SetOptions
#define Set168(v) m_168 = (v)
#define SavePath() v26_150
#endif
class Window_004a4240 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(int a, int b, int c, int d);
#if VERSION <= 8
    void Show(int id, int picture) { v25(id, 0x40, picture, 1); }
#endif
    void SetValue(int id, int v) { v25(id, 0x42, 0, v); }
    void SetText(int id, const CYString &s) { v25(id, 0x5c, 0, (int)&s); }
};

class SimpleMenu {
public:
    SimpleMenu(unsigned id);
    virtual ~SimpleMenu();
    Window_004a4240 *m_04;
    int m_08, m_0c;
#if VERSION >= V1_0_0_26
    char v26_10[4];
#endif
};

class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00415ba0(int a, int b);
    void FUN_00416770(int slot);
};
Class_00415740 *__cdecl FUN_00415740();

#if VERSION > 8
class ModFile {                    // (src/common/modfiles_v1522.h: only what is called here)
public:
    const CYString &Folder() const;
    char m_00[0x10];
    CYString m_10;
};
#endif
struct Info_006568a8 {
    char m_00[4];
    char *m_04;
#if VERSION >= V1_0_0_26
    char v26_08[8];
#endif
#if VERSION > 7
    CYString m_08;
#if VERSION > 8
#if BUILD_OF_9 == 1
    template <int N> const CYString &Text() const { return m_08; }
    __declspec(dllimport) __forceinline const CYString &Get08() const { return m_08; }        // (no copy)
#else
    const CYString &Get08() const { return ((const ModFile *)this)->Folder(); }        // (FITTED: through another one, as it waits a round; by a finished name that has a place)
#endif
#else
    const CYString &Get08() const { return m_08; }
#endif
    void FUN_v1512_0044cbe0(CYString text);
#else
    char *m_08;
    char *Get08() const { return m_08; }
    void FUN_00561570(const char *text);
#endif
};
#if VERSION > 8
inline const CYString &ModFile::Folder() const { return m_10; }      // (behind its call)
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: nothing calls the copy of `lea eax, [ecx + 10h]` at 004f2b70, and whose it is is NOT KNOWN. It stands among the library's templates, so a template asked for it. Asked for through
// six steps, which leave no copies of their own, it comes at that place; one step more or less moves it.
template <class T> struct Step1_v1524 {
    __declspec(dllimport) __forceinline static void f(T *) { struct L { __declspec(dllimport) static const CYString &g(const T *t) { return t->template Text<8>(); } }; if (0) L::g(0); }
};
template <class T> struct Step2_v1524 { __declspec(dllimport) __forceinline static void f(T *p) { Step1_v1524<T>::f(p); } };
template <class T> struct Step3_v1524 { __declspec(dllimport) __forceinline static void f(T *p) { Step2_v1524<T>::f(p); } };
template <class T> struct Step4_v1524 { __declspec(dllimport) __forceinline static void f(T *p) { Step3_v1524<T>::f(p); } };
template <class T> struct Step5_v1524 { __declspec(dllimport) __forceinline static void f(T *p) { Step4_v1524<T>::f(p); } };
template <class T> struct Step6_v1524 { __declspec(dllimport) __forceinline static void f(T *p) { Step5_v1524<T>::f(p); } };
#endif
#endif
extern Info_006568a8 *gQYX_006568a8;

// One entry of the player table (0x2c bytes).
struct Link_00455ec0 {
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
    char m_0c;
#if VERSION > 8
    unsigned short m_10[(7) * 2];
#else
    int m_10[7];
#endif
};

// The roster of the players: ids, names, a count.
#if VERSION > 8
#if BUILD_OF_9 == 1
#define Roster_004a4240 Roster_0044a290          // one structure with the lobby's
#endif
#endif
struct Roster_004a4240 {
    int m_ids[8];
#if VERSION <= 8
    int Id(int i) const { return m_ids[i]; }
#endif
#if VERSION >= V1_0_0_26
    unsigned short m_names[8][0x17];    // shorter, wide names from 1.0.0.26 on
#else
    char m_names[8][0x50];
#endif
    int m_count;
    int m_extra;
};

// What the game start packet carries (0x2cc bytes).
struct GameStart_004a4240 {
    int m_00, m_04, m_08, m_0c, m_10, m_14, m_18, m_1c;
    unsigned m_20;
    Roster_004a4240 m_24;
};

#if VERSION > 8
// A map size, passed by value (as in MenuFreestyle.cpp).
struct Size_00499de0 {
    int w, h;
    __declspec(dllimport) __forceinline Size_00499de0() {}       // (FITTED: no copy)
    Size_00499de0(int a, int b) : w(a), h(b) {}
};
#define Options_004a4240 Options_0044a290        // one structure with the lobby's
#endif
// The game options (0x84 bytes at m_74); the last one is the random seed.
#if VERSION > 8
struct Options_v1522_00441bd0 {             // (the name whose constructor has a place)
#else
struct Options_004a4240 {
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
    __declspec(dllimport) __forceinline Options_v1522_00441bd0() {}     // (FITTED: no copy; the program has no place left for one of 3 bytes: 017 and 020 have their own)
#else
    Options_v1522_00441bd0() { v1522_dc[0] = 0; v1522_dc[1] = 1; }
#endif
    int d[8];
    Size_00499de0 size;
    int m_28;
    int m_2c;
    unsigned short m_30[0x50];          // (16-bit characters)
    int m_80;
    int v107_84[2];
#if BUILD_OF_9 <= 2
#else
    int v1522_dc[2];
#endif
#elif VERSION > 7
    int d[0x35];
#else
    int d[0x21];
#endif
#if EXPANSION && VERSION <= 8
    int v107_84[2];
#endif
};
#if VERSION > 8
struct Options_004a4240 : Options_v1522_00441bd0 {};
#endif

#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
class Class_00455ec0;
class Session_0044a290;

// The network session (only the slots used here).
class Session_0044a290 {
public:
    virtual ~Session_0044a290();
    virtual void v1(); virtual const char *v2(); virtual int v3(); virtual const char *v4(); virtual void v5();
    virtual int v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    virtual char v14(int id, Handle_00417640 *out);
};

// The message manager (FUN_00485fd0 returns it); only what is used here.
class Mgr_00485fd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(int *out);
    virtual void v5(); virtual void v6();
#if VERSION >= V1_0_0_26
    virtual void v26_07_0();
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual void v26_07_1();
#else
    virtual RWTValOrderedVector<unsigned int> *v7();
#endif
#else
    virtual void v26_07_1();
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual RWTValOrderedVector<unsigned int> *v7();
    virtual void v8(); virtual void v9();
    virtual void v10();
#else
    virtual void v10();
    virtual void v8(); virtual void v9();
#endif
#else
    virtual RWTValOrderedVector<unsigned int> *v7();
    virtual void v8(); virtual void v9();
    virtual void v10();
#endif
    virtual int v11();
    CYString FUN_004a6010();
    void Set78(int v) { m_78 = v; }
#if VERSION <= 8
    void Set168(int v) { m_168 = v; }
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_v1524_04[0x88 - 4];
    int m_78;                           // (its place here: NOT KNOWN)
    char m_v1524_8c[0x180 - 0x8c];
    char v26_150[0xd8];                 // the file of the saved game
    int m_168;
    void FUN_v26_0048ac40();
};
class Mgr_v1522_00485fd0 {              // (the rest is another program's)
#endif
#endif
    char m_04[VERSION > 8 ? 0x84 : 0x74];
    int m_78;
    char m_7c[VERSION > 8 ? 0xec : 0x148 - 0x7c];
#if VERSION >= V1_0_0_26
    char v26_148[8];
    char v26_150[0x80];                 // the file of the saved game
#endif
    CYString m_148;
    char m_14c[0x168 - 0x14c];
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_170[VERSION > 8 ? 0x10 : 0x20];
#else
    char v26_170[0x28];
#endif
#endif
    int m_168;
#if VERSION >= V1_0_0_26
    void FUN_v26_0048ac40();
#if VERSION <= 8
    const char *SavePath() const { return v26_150; }
#endif
#endif
};
Mgr_00485fd0 *__cdecl FUN_00485fd0();

#if VERSION <= 8
// A map size, passed by value (as in MenuFreestyle.cpp).
struct Size_00499de0 {
    int w, h;
    Size_00499de0() {}
    Size_00499de0(int a, int b) : w(a), h(b) {}
};
#endif

// The settings builder used by the game start (MultiplayerStagingRoomController.cpp: Class_004992d0).
class Class_004992d0 {
public:
    Class_004992d0();
    ~Class_004992d0();
    void FUN_00499450(int v);
    void FUN_00499630(int v);
    void FUN_00499850(int v);
    void FUN_00499a30(int v);
    void FUN_00499bc0(int v);
    void FUN_00499bf0(int v);
    void FUN_00499c40(int v);
    void FUN_00499cc0(int v);
    void FUN_00499de0(Size_00499de0 s);
    void FUN_00499ee0(int v);
#if VERSION >= V1_0_0_26
    void FUN_004993e0(const Class_004992d0 *o);
#endif
#if VERSION >= V1_0_0_26
    int m_00[15];
#else
    int m_00[13];
#endif
#if EXPANSION
    CYString m_v107_3c;
    CYString m_v107_48;
    bool m_v107_54;
    int m_v107_58;
    int m_v107_5c;
#endif
};

#if VERSION >= V1_0_0_26
// What a scene makes: the level.
struct Level_v26_004a8400 {
    char m_00[VERSION > 8 ? 0xa4 : 0x9c];
    int m_9c;
};
#endif
// A scene built on the stack (MenuFreestyle.cpp: Class_0049a7e0).
class Class_0049a7e0 {
public:
    Class_0049a7e0(int a, int b);
    ~Class_0049a7e0();
    void FUN_0049e180(CYString name);
#if VERSION >= V1_0_0_26
    int FUN_0049d9d0();
    int m_00;
    char m_04[8];
    int m_0c;
    char m_10[0x138 - 0x10];
#else
    int FUN_0049d9d0();
    char m_00[0x11c];
#endif
};

// The network stream wrapper (GSMessageManager.cpp: MemSerialBlock).
class MemSerialBlock {
public:
    MemSerialBlock(int flag);
    virtual ~MemSerialBlock();
    void FUN_0057c830(int a);
    void FUN_0057c840();
    void FUN_0057c740(int *p);
    void FUN_0057c7d0(char **p);
#if VERSION > 7
    void FUN_v1512_005dc010(CYString *p);
#endif
    int FUN_0057c8c0(const CYString &name, int a);
    void FUN_0057c8e0(const CYString &name, int *a);
    void *m_04;
};

class Class_00430c30 {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
#if VERSION >= V1_0_0_26
    virtual void v26_03_0();
    virtual void v26_03_1();
#if VERSION > 8
    virtual void v1522_05(class Class_004c0d80 *in, int *out);
#if BUILD_OF_9 == 1
#else
    virtual void v1522_06();
    virtual void v1522_07();
#endif
#else
    virtual void v26_03_2();
#endif
    virtual void v26_03_3();
    virtual void v26_03_4();
    virtual void v26_03_5();
    virtual void v26_03_6();
    virtual void v26_03_7();
    virtual void v26_03_8();
    virtual void v26_03_9();
    virtual void v26_03_10();
    virtual void v26_03_11();
    virtual void v26_03_12();
#endif
#if VERSION >= V1_0_0_26
    virtual void v3(const CYString &path, int *out);
#else
    virtual void v3(char *path, int *out);
#endif
};
Class_00430c30 *__cdecl FUN_00430c30();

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

class Class_004b3a70 {
public:
    void FUN_004b4b50(int seed);
};
Class_004b3a70 *__cdecl FUNC_004b3a70();

void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);
extern "C" void __cdecl FUN_004d4040(char *path, const char *dir, int flag);
extern "C" void __cdecl FUN_004c4c60();
void __cdecl FUN_004b90f0();
const char *__cdecl FUN_0047b320();
void __cdecl FUN_0047c670(Class_004992d0 *o);
extern char gAM_00655a1c[];
extern int g_00655a14;
extern int g_0064e094;
#if VERSION >= V1_0_0_26
extern int gG_006fa894;
class Item_v26_004a8d20;
struct Look_v26_004a8d20;
void __cdecl FUN_v26_004a8db0(Item_v26_004a8d20 *item, Look_v26_004a8d20 *look);
// The list of quests with what it keeps for a freestyle one.
class SetupQuests_004a8400 : public Quests_004b6a80 {
public:
    void SetSetup(const Class_004992d0 *o) { m_178.FUN_004993e0(o); }
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    Class_004992d0 m_178;
};
#endif
extern SimpleMenu *g_00655234;

// A counted handle: the session and its shared count.

// (What the other kinds of handle point to, declared as far as it is used here.)
#if VERSION > 8
class Class_005278b0;
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void *v1();
    virtual const char *v2();
    virtual int v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
    virtual int v7(Handle_00442bf0 *h, int a);
    virtual void v8();
    virtual short v9(Class_005278b0 *packet);
    virtual void v10();
    virtual short v11(Class_005278b0 *packet, void *to);
    virtual void v12(); virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    virtual char v14(unsigned long id, Handle_00417640 *out); virtual short v15(Class_00455ec0 **out, int a);
    virtual void v16(int a, int b);
};
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void *v1();
    virtual const char *v2();
    virtual int v3();
    virtual const char *v4();
    virtual void v5();
    virtual int v6();
    virtual int v7(Handle_00442bf0 *h, int a);
    virtual void v8();
    virtual short v9(Class_005278b0 *packet);
    virtual void v10();
    virtual short v11(Class_005278b0 *packet, void *to);
    virtual void v12(); virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    virtual char v14(unsigned long id, Handle_00417640 *out); virtual short v15(Class_00455ec0 **out, int a);
    virtual void v16(int a, int b);
};

#else
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual void v1(); virtual const char *v2(); virtual int v3(); virtual const char *v4(); virtual void v5();
    virtual int v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    virtual char v14(int id, Handle_00417640 *out);
};
class Class_0052ce80 {
public:
    virtual ~Class_0052ce80();
    virtual void v1(); virtual const char *v2(); virtual int v3(); virtual const char *v4(); virtual void v5();
    virtual int v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual short v13(std::map<unsigned long, Handle_00417640> **out);
    virtual char v14(int id, Handle_00417640 *out);
};

#endif
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
#if VERSION > 8
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
#endif
};
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0();
};
#if VERSION > 8
enum { kConnectionBytes = sizeof(Handle_00442bc0) };      // (FITTED: this kind of handle comes first)
#endif

struct Game_004a42a0 {
    Game_004a42a0();
#if VERSION > 8
    // AT v1522 0x004f34e0 ?Reset@?$Counted@VClass_0052d6f0@@@@QAEXXZ
    ~Game_004a42a0();
#endif

    RWTPtrDeque<Class_00455ec0> m_00;
    Handle_004a4240 m_30;
    Handle_00442c70 m_38;
    Handle_00442bc0 m_40;
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> > m_58;
#if VERSION > 8
#if BUILD_OF_9 == 1
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator m_v1524_68;       // a place in the map: set to none at the start; its two constructors stand at 004f2ff0 and 004f32f0
    int m_6c;
    SimpleMenu *m_70;
#else
    int m_6c;
#endif
#else
    char m_68[4];
    int m_6c;
    SimpleMenu *m_70;
#endif
#if VERSION > 8
    Options_v1522_00441bd0 m_74;
#else
    Options_004a4240 m_74;
#endif
    CYString m_f8;
    int m_fc;
    int m_100;
    GameStart_004a4240 m_104;
    int m_3d0;
    RWTValMap<unsigned int, long, std::less<unsigned int> > m_3d4;
    RWTValMap<unsigned int, int, std::less<unsigned int> > m_3e4;
    Roster_004a4240 m_3f4;
    int m_69c, m_6a0, m_6a4, m_6a8, m_6ac, m_6b0;
#if VERSION >= V1_0_0_26
#if VERSION <= 8
    bool v26_6b4;
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    bool m_v1522_518;
#else
    std::strstream *m_v1522_514;            // a level that is kept in memory
    bool m_v1522_518;
    bool m_v1522_519;
#endif
#endif

#if VERSION > 8
    int FUN_v1522_004f3b30();
    void FUN_v1522_004f3010();
    void FUN_v1522_004f3020(const Roster_004a4240 &r);
    bool FUN_v1522_004f3080(int id);
    std::strstream *FUN_v1522_004f3220();
    void FUN_v1522_004f3230();
    void FUN_v1522_004f4030();
    void FUN_v1522_004f4040();
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
    bool FUN_0044cd10(Handle_00417640 *to, const void *map);
    bool FUN_00452cf0(Handle_00417640 *to, const Options_004a4240 *opts);
    bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
    bool FUN_0044ce40(Handle_00417640 *to);
    bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
    bool FUN_00450cb0(CYString path, void *to);
    void SetOpts(const Options_004a4240 &o) { m_74 = o; }
#endif
#if VERSION > 8
    int Get6c() { return m_6c; }
    int Get3d0() { return m_3d0; }
#else
    int Get6c() const { return m_6c; }
    int Get3d0() const { return m_3d0; }
#endif
#if VERSION <= 8
    RWTValMap<unsigned int, long, std::less<unsigned int> > &D4() { return m_3d4; }
#endif
    RWTValMap<unsigned int, int, std::less<unsigned int> > &E4() { return m_3e4; }
    void FUN_004a4dc0(unsigned id);
    void FUN_004a4e20();
#if VERSION <= 8
    void FUN_004a4ec0(unsigned id);
#else
#if BUILD_OF_9 == 1
    void FUN_004a4ec0(unsigned id);
    Handle_00442ca0 &Mgr() { return m_48; }
    GameStart_004a4240 &Start() { return m_104; }
    __declspec(dllimport) __forceinline Options_004a4240 &Opts() { return (Options_004a4240 &)m_74; }        // (no copy: the program has too few of them. FITTED)
    Roster_004a4240 &Roster() { return m_3f4; }
#endif
#if BUILD_OF_9 == 2
    void FUN_v1522_004f3260();
#else
    void FUN_v1522_004f3260(Options_004a4240 *to, bool own);
#endif
#endif
    void FUN_004a4fa0(Handle_00417640 *to);
    void FUN_004a5160(Handle_00417640 *to);
    void FUN_004a53a0();
#if VERSION > 8
    void FUN_v1522_004f3190(int *status);
    void FUN_v1522_004f3ff0(std::strstream *level);
    bool FUN_v1522_004f4ca0(const CYString &name, std::strstream *from, Handle_00417640 *to);
    int Owner() { return m_6b0; }
    void FUN_v1522_004f3db0(int *status);
#if BUILD_OF_9 == 1
    void FUN_004a56d0();
#else
    void FUN_v1522_004f8470(int *status, int seed);
#endif
    bool FUN_v1522_004f8730();
    int Seed() const { return m_100; }
#else
    void FUN_004a56d0();
#endif
    Link_00455ec0 FUN_004a4b80(unsigned id);
    void FUN_004a4c70(unsigned id, Link_00455ec0 link);
    void FUN_004a4f80();
    void FUN_004a6040(const Handle_00442bc0 &h);
#if VERSION >= V1_0_0_26
    const CYString *FUN_004a4f20();
#else
    const char *FUN_004a4f20();
#endif
#if VERSION >= V1_0_0_26
    void FUN_004a4f30(const CYString *text);
    void FUN_v26_004a7c30(const char *text);
    void FUN_v26_004a8270(int i, int id);
    int FUN_v26_004a8090(int i);
#else
    void FUN_004a4f30(const char *text);
#endif
    int FUN_004a5310(int id);
#if VERSION > 8
    CYString FUN_v1522_004f52e0(int id);
#endif
    void FUN_004a5340();
    void FUN_004a5540(int id);
    void FUN_004a5580(int id);
    void FUN_004a5650();
#if VERSION >= V1_0_0_26
    const CYString *FUN_004a5670(int slot);
#else
    char *FUN_004a5670(int slot);
#endif
};

#if VERSION <= 8
static Game_004a42a0 *gE_0065646c;
#endif
extern char *gASX_00654b30;

int g_00646be8 =
#include "00646be8.h"
;

#if VERSION > 8
extern int gB_00656470;
#else
int gB_00656470;
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
extern CYString gC_00656368;
#else
CYString gC_00656368;                   // the name of the last session
int gT_v26_0067f0cc;                    // (not used)
#endif
#else
char gC_00656368[0x104];
#endif

#if VERSION > 8
// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
CYString gC_00656368;                   // the name of the last session
static CYString gM_v26_0067f0c0(256);
int gB_00656470;
static Game_004a42a0 *gE_0065646c;      // (gT_v26_0067f0cc, not used, is not in 2018: 179's last variable stands in front of this one)
#if BUILD_OF_9 == 1
int gT_v26_0067f0cc;                    // (not used; 1.5.2.24 still has its four bytes, at 007c1a74)
#endif
#endif

// FUNCTION 0x004a42a0
Game_004a42a0 *__cdecl FUN_004a42a0()
{
    if (gE_0065646c == 0)
        gE_0065646c = new Game_004a42a0;
    return gE_0065646c;
}

// FUNCTION 0x004a4310
void __cdecl FUN_004a4310()
{
#if VERSION >= V1_0_0_26
    if (gASX_00654b30) {
        delete gASX_00654b30;
        gASX_00654b30 = 0;
    }
#else
    delete gASX_00654b30;
    gASX_00654b30 = 0;
#endif
    if (gE_0065646c)
        delete gE_0065646c;
    gE_0065646c = new Game_004a42a0;
}

// FUNCTION 0x004a4670
void __cdecl FUN_004a4670()
{
    if (gE_0065646c)
        delete gE_0065646c;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    gE_0065646c = 0;
#endif
#endif
}



// FUNCTION 0x004a48c0
Game_004a42a0::Game_004a42a0()
{
    m_6c = 0;
    m_fc = 0;
    m_69c = 0;
    m_6a0 = 0;
#if VERSION >= V1_0_0_26
#if VERSION > 8
    m_v1522_518 = false;
#if BUILD_OF_9 == 1
#else
    m_v1522_519 = false;
#endif
#else
    v26_6b4 = false;
#endif
#endif
    m_6a4 = 0;
    m_6a8 = 0;
    m_6ac = 0;
    m_100 = timeGetTime();
    m_3d0 = 1;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    m_v1522_514 = 0;
#endif
#endif
    FUN_004a5340();
#if VERSION > 8
#if BUILD_OF_9 == 1
    m_74.d[0] = 'ENON';
    m_74.d[1] = 'ENON';
    m_74.d[2] = 'ENON';
    m_74.d[3] = 'ENON';
    m_74.d[4] = 0;
    m_74.size.w = 0x80;
    m_74.size.h = 0x80;
    m_74.d[6] = 0;
    m_74.d[7] = 0;
    m_74.m_28 = 1;
    m_74.v107_84[0] = 'ENON';
    m_74.v107_84[1] = 'ENON';
    m_6b0 = 0x31;
    m_70 = 0;
#else
#if BUILD_OF_9 == 2
    FUN_v1522_004f3260();
#else
    FUN_v1522_004f3260((Options_004a4240 *)&m_74, true);
#endif
    m_6b0 = 0x31;
#endif
#else
    m_74.d[0] = 'ENON';
    m_74.d[1] = 'ENON';
    m_74.d[2] = 'ENON';
    m_74.d[3] = 'ENON';
    m_74.d[4] = 0;
    m_74.d[8] = 0x80;
    m_74.d[9] = 0x80;
    m_74.d[6] = 0;
    m_74.d[7] = 0;
    m_74.d[10] = 1;
#if EXPANSION
    m_74.v107_84[0] = 'ENON';
    m_74.v107_84[1] = 'ENON';
#endif
    m_6b0 = 0x31;
    m_70 = 0;
#endif
    FUN_004a5340();
}

#if VERSION > 8
// FUNCTION v1522 0x004f76c0
Game_004a42a0::~Game_004a42a0()
{
#if BUILD_OF_9 == 1
    if (0) FUN_004a4b80(0);        // FITTED: no code; the destructor waits for this function
#else
    m_50.Reset();
    m_48.Reset();
    m_30.Reset();
    m_38.Reset();
    m_40.Reset();
    delete m_v1522_514;
#endif
}
#endif

#if VERSION > 8
extern bool g_v1522_007e061c;
extern int g_v1522_007d449c;

#endif

// FUNCTION 0x004a4b80
Link_00455ec0 Game_004a42a0::FUN_004a4b80(unsigned id)
{
#if VERSION > 8
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = m_58.begin(); it != m_58.end(); ++it) {
#else
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = m_58.begin(); it != m_58.end(); ++it) {
#endif
        if (id == (*it).first)
            return (*it).second;
    }
    FUN_004bb6a0("\nError getting ready status for Entity id=%d", id);
    Link_00455ec0 link;
    link.m_00 = id;
    link.m_04 = -1;
    link.m_08 = 0;
    link.m_0a = 0;
    link.m_0c = 0;
    m_58[id] = link;
    return link;
}

// FUNCTION 0x004a4c70
void Game_004a42a0::FUN_004a4c70(unsigned id, Link_00455ec0 link)
{
#if VERSION > 8
    Link_00455ec0 kept = link;
    m_58[id] = kept;
#else
    m_58[id] = link;
#endif
}

// FUNCTION 0x004a4dc0
void Game_004a42a0::FUN_004a4dc0(unsigned id)
{
    m_58.remove(id);
}

// FUNCTION 0x004a4e20
void Game_004a42a0::FUN_004a4e20()
{
    m_58.clear();
}

#if VERSION <= 8
// FUNCTION 0x004a4ec0
void Game_004a42a0::FUN_004a4ec0(unsigned id)
{
    if (m_70 == 0)
        m_70 = new SimpleMenu(id);
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION 0x004a4ec0
void Game_004a42a0::FUN_004a4ec0(unsigned id)
{
    if (m_70 == 0)
        m_70 = new SimpleMenu(id);
}
#endif
#if BUILD_OF_9 == 1
#else
// What the network library answers, if there is one.
// FUNCTION v1522 0x004f3b30
int Game_004a42a0::FUN_v1522_004f3b30()
{
    if (!m_30.IsNull())
        return m_30->V2();
    return 0;
}
#endif
#endif

#if VERSION >= V1_0_0_26
// FUNCTION 0x004a4f20
const CYString *Game_004a42a0::FUN_004a4f20()
{
    return &m_f8;
}

// FUNCTION v26 0x004a7c30
void Game_004a42a0::FUN_v26_004a7c30(const char *text)
{
    m_f8 += g_0063f3e0;
    m_f8 += text;
}

// FUNCTION 0x004a4f30
void Game_004a42a0::FUN_004a4f30(const CYString *text)
{
    if (text) {
        m_f8 += g_0063f3e0;
        m_f8 += *text;
    }
}
#else
// FUNCTION 0x004a4f20
const char *Game_004a42a0::FUN_004a4f20()
{
    return m_f8;
}

// FUNCTION 0x004a4f30
void Game_004a42a0::FUN_004a4f30(const char *text)
{
    m_f8.append(g_0063f3e0);
    m_f8.append(text);
}
#endif

// FUNCTION 0x004a4f80
void Game_004a42a0::FUN_004a4f80()
{
    m_f8 = "";
}

// FUNCTION 0x004a4fa0
void Game_004a42a0::FUN_004a4fa0(Handle_00417640 *to)
{
    Handle_00442ca0 h = m_48;
    std::map<unsigned long, Handle_00417640> *list;
    h->v13(&list);
#if VERSION > 8
    for (std::map<unsigned long, Handle_00417640>::iterator it = list->begin(); it != list->end(); ++it) {
#else
    std::map<unsigned long, Handle_00417640>::iterator it;
    for (it = list->begin(); it != list->end(); ++it) {
#endif
        unsigned int id = (*it).second->v6();
        m_3d4[id] = -1;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        if ((*it).second->v6() == (*to)->v6())
#else       // (the same, but SP3 then asks the two in the other order)
        if ((*it).second->v6() == to->m_00->v6())
#endif
#if VERSION > 8
            m_3d4[(*it).second->v6()] = 1;
#else
            D4()[(*it).second->v6()] = 1;
#endif
    }
    delete list;
    list = 0;
}

#if VERSION > 8       // (FITTED: E4 has no free place under its own name)
struct Small_v1522_004260a0 {
    __declspec(dllimport) __forceinline int *f() { return &m; }          // (no copy)
    char pad0[0x344];
    int m;
};
#define E4_AT (*(RWTValMap<unsigned int, int, std::less<unsigned int> > *)((Small_v1522_004260a0 *)this)->f())
#endif
// FUNCTION 0x004a5160
void Game_004a42a0::FUN_004a5160(Handle_00417640 *to)
{
    Handle_00442ca0 h = m_48;
    std::map<unsigned long, Handle_00417640> *list;
    h->v13(&list);
#if VERSION > 8
    for (std::map<unsigned long, Handle_00417640>::iterator it = list->begin(); it != list->end(); ++it) {
#else
    std::map<unsigned long, Handle_00417640>::iterator it;
    for (it = list->begin(); it != list->end(); ++it) {
#endif
        unsigned id = (*it).second->v6();
        m_3e4[id] = 0;
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
        if ((*it).second->v6() == (*to)->v6())
#else       // (the same, but SP3 then asks the two in the other order)
        if ((*it).second->v6() == to->m_00->v6())
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
            E4()[(*it).second->v6()] = 1;
#elif BUILD_OF_9 == 2
            m_3e4[(*it).second->v6()] = 1;
#else
            E4_AT[(*it).second->v6()] = 1;
#endif
#else
            E4()[(*it).second->v6()] = 1;
#endif
    }
    delete list;
    list = 0;
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004a8020
void Game_004a42a0::FUN_004a5340()
{
    for (int i = 0; i < 8; i++) {
        m_3f4.m_ids[i] = -1;
        m_3f4.m_names[i][0] = 0;
    }
    m_3f4.m_count = 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    m_v1522_519 = true;
#endif
#endif
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x004f3010
void Game_004a42a0::FUN_v1522_004f3010()
{
#if BUILD_OF_9 == 1
#else
    m_v1522_519 = false;
#endif
}

// Takes the list of the players.
// FUNCTION v1522 0x004f3020
void Game_004a42a0::FUN_v1522_004f3020(const Roster_004a4240 &r)
{
    m_3f4 = r;
}
#endif
#endif

// FUNCTION 0x004a5310
int Game_004a42a0::FUN_004a5310(int id)
{
    for (int i = 0; i < m_3f4.m_count; i++) {
        if (m_3f4.m_ids[i] == id)
            return i;
    }
    return 0;
}

#if VERSION < V1_0_0_26
// FUNCTION 0x004a5340
void Game_004a42a0::FUN_004a5340()
{
    for (int i = 0; i < 8; i++) {
        m_3f4.m_ids[i] = -1;
        strcpy(m_3f4.m_names[i], "");
    }
    m_3f4.m_count = 0;
}
#endif

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004a8090
int Game_004a42a0::FUN_v26_004a8090(int i)
{
    return m_3f4.m_ids[i];
}
#endif

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
// Is the player with this number in the game?
// FUNCTION v1522 0x004f3080
bool Game_004a42a0::FUN_v1522_004f3080(int id)
{
    for (int i = 0; i < m_3f4.m_count; i++)
        if (m_3f4.m_ids[i] == id)
            return true;
    return false;
}
#endif
#endif

// FUNCTION 0x004a53a0
void Game_004a42a0::FUN_004a53a0()
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    Handle_00442ca0 h = FUN_004a42a0()->Mgr();
#else
    Handle_00442ca0 h = m_48;
#endif
#else
    Handle_00442ca0 h = FUN_004a42a0()->m_48;
#endif
    Handle_00417640 t;
    for (int i = 0; i < 8; i++) {
        if (m_3f4.m_ids[i] != -1) {
            char ok;
            if ((ok = h.m_00->v14(m_3f4.m_ids[i], &t)))
#if VERSION >= V1_0_0_26
            {
                CYString name(t.m_00->v4());
                name.fromUTF8();
                name.copyTo(m_3f4.m_names[i], 0x16);
            }
#else
                strcpy(m_3f4.m_names[i], t.m_00->v4());
#endif
        } else {
#if VERSION >= V1_0_0_26
            FUN_00415740()->FUN_00416790(TEXT_ID(0xfa)).copyTo(m_3f4.m_names[i], 0x16);
#else
            strcpy(m_3f4.m_names[i], FUN_00415740()->FUN_00416790(TEXT_ID(0xfa)));
#endif
        }
    }
}

// FUNCTION 0x004a5540
void Game_004a42a0::FUN_004a5540(int id)
{
    for (int i = 0; i < 8; i++) {
        if (id == m_3f4.m_ids[i])
            return;
        if (m_3f4.m_ids[i] == -1) {
            m_3f4.m_ids[i] = id;
            m_3f4.m_count++;
            return;
        }
    }
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x004a8270
void Game_004a42a0::FUN_v26_004a8270(int i, int id)
{
    m_3f4.m_ids[i] = id;
}
#endif

// FUNCTION 0x004a5580
void Game_004a42a0::FUN_004a5580(int id)
{
    Roster_004a4240 saved = m_3f4;
    FUN_004a5340();
    for (int i = 0; i < 8; i++) {
        if (id != saved.m_ids[i])
            FUN_004a5540(saved.m_ids[i]);
    }
}

#if VERSION > 8
// FUNCTION 0x004a6040
void Game_004a42a0::FUN_004a6040(const Handle_00442bc0 &h)
{
    m_40 = h;
    m_58.clear();
}

#if BUILD_OF_9 == 1
// FUNCTION 0x004a5650
void Game_004a42a0::FUN_004a5650()
{
    delete m_70;
    m_70 = 0;
}
#else
// FUNCTION 0x004a5650
void Game_004a42a0::FUN_004a5650()
{
    m_50.Reset();
    m_48.Reset();
    if (m_40.m_00) {
        if (!m_6a0)
            m_40.m_00->v5();
        m_40.Reset();
    }
    m_58.clear();
#if BUILD_OF_9 == 1
#else
    m_v1522_519 = false;
#endif
#if BUILD_OF_9 == 2
    FUN_v1522_004f3260();
#else
    FUN_v1522_004f3260((Options_004a4240 *)&m_74, true);
#endif
}
#endif
#else
// FUNCTION 0x004a5650
void Game_004a42a0::FUN_004a5650()
{
    delete m_70;
    m_70 = 0;
}
#endif

#if VERSION >= V1_0_0_26
// The last name asked for, as a string.
// AT v26 0x004cb420 ?fromUTF8@CYString@@QAEXXZ
// AT v26 0x004ca4b0 ??4CYString@@QAEAAV0@PBG@Z
#if VERSION <= 8
static CYString gM_v26_0067f0c0(256);
#endif

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
// The name of the player with this number in the network's game.
// FUNCTION v1522 0x004f52e0
CYString Game_004a42a0::FUN_v1522_004f52e0(int id)
{
    if (FUN_v1522_004f3080(id))
        return *FUN_004a5670(FUN_004a5310(id));
    return "Unknown Player";
}
#endif
#endif

// FUNCTION 0x004a5670
const CYString *Game_004a42a0::FUN_004a5670(int slot)
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    Step6_v1524<Info_006568a8>::f(gQYX_006568a8);        // FITTED: no code
#endif
#endif
    Class_00415740 *t = FUN_00415740();
    if (slot == 7)
        return &t->FUN_00416790(TEXT_ID(0xf9));
    if (m_3d0 > 1) {
#if VERSION > 8
        ((Name_v1522 &)gM_v26_0067f0c0).Set(m_3f4.m_names[slot]);
#else
        gM_v26_0067f0c0 = m_3f4.m_names[slot];
#endif
        return &gM_v26_0067f0c0;
    }
    if (slot == 0)
        return (const CYString *)&gQYX_006568a8->m_04;
    return &t->FUN_00416790(TEXT_ID(0xfa));
}
#else
// FUNCTION 0x004a5670
char *Game_004a42a0::FUN_004a5670(int slot)
{
    Class_00415740 *t = FUN_00415740();
    if (slot == 7)
        return (char *)(const char *)t->FUN_00416790(TEXT_ID(0xf9));
    if (m_3d0 > 1) {
#if VERSION >= V1_0_0_26
        static CYString name;
        name = m_3f4.m_names[slot];
        return (char *)(const char *)name;
#else
        return m_3f4.m_names[slot];
#endif
    }
    if (slot == 0)
        return gQYX_006568a8->m_04;
    return (char *)(const char *)t->FUN_00416790(TEXT_ID(0xfa));
}
#endif

#if VERSION >= V1_0_0_26
// Puts the menu of the progress away.
#if VERSION > 8
// (text and not functions: the program has no copy of them)
#define EndMenu(menu) { delete menu; g_00655234 = 0; gG_006fa894 = 0; }
#else
inline void EndMenu(SimpleMenu *menu)
{
    delete menu;
    g_00655234 = 0;
    gG_006fa894 = 0;
}
#endif

// Reads a saved game.
#if VERSION > 8
#define LoadGame(path, status) FUN_00430c30()->v3(path, status)
#elif VERSION > 7
inline void LoadGame(const CYString &path, int *status)
{
    FUN_00430c30()->v3(path, status);
}
#else
inline void LoadGame(const char *name, int *status)
{
    CYString path(name);
    FUN_00430c30()->v3(path, status);
}
#endif
#endif

// The recorder starts with the game.
inline void StartRecorder(MemSerialBlock &x)
{
    if (g_0064e094 == 0) {
        int zero = 0;
        x.FUN_0057c8e0(FUN_00485fd0()->FUN_004a6010(), &zero);
        FUN_004bb6a0("\r\nInitted recorder");
    }
}

#if VERSION > 8
// The start of a game in three functions of its own: a new one, a saved one and one from a level that is kept in memory.
// AT v1522 0x00607950 ?FUN_v1512_005dc010@MemSerialBlock@@QAEXPAVCYString@@@Z
struct Id_v1522 {
    Id_v1522() {}
    Id_v1522(const Id_v1522 &o) : m_00(o.m_00) {}
    unsigned long m_00;
};
struct Key_v1522 {
    int m_00[4];
};
void __cdecl FUN_v1522_00686720(int *id);           // empties a number of 16 bytes
class NetQuests_v1522 {
public:
    unsigned long FUN_v26_004bb660(Id_v1522 quest);
    int FUN_v1522_0051cae0(Id_v1522 quest);
    char m_00[0x2a4];
    Id_v1522 m_2a4;
    Key_v1522 m_2a8;
    Class_004992d0 m_2b8;
};
class Data_v1522 {
public:
    bool FUN_v1522_004f2910(int kind);
};
class Class_0049fb90 {
public:
    Class_0049fb90(Class_004992d0 *setup, int seats);
    ~Class_0049fb90();
    void FUN_v1522_004e36a0(const CYString &name);
    int FUN_0049d9d0();
    int m_00;
    char m_04[8];
    Id_v1522 m_0c;
    char m_10[0x1a8 - 0x10];
};
class Class_004c0d80 {
public:
    Class_004c0d80(std::istream *in) : m_00(in), m_04(0), m_08(false), m_09(false), m_14(0), m_18(-1) {}
    ~Class_004c0d80();
    std::istream *m_00;
    int m_04;
    bool m_08;
    bool m_09;
    int m_0c[2];
    int m_14;
    int m_18;
};

#if BUILD_OF_9 == 1
// FUNCTION 0x004a56d0
void Game_004a42a0::FUN_004a56d0()
{
    FUN_004c4c60();
    if (m_69c != 0) {
        delete m_70;
        m_70 = 0;
        return;
    }
    bool wasHost = m_50->v3() == 1;
    GameStart_004a4240 saved = FUN_004a42a0()->Start();
    FUN_0043b2a0()->v17();
    int kind = FUN_004a42a0()->m_100;
    FUNC_004b3a70()->FUN_004b4b50(kind);
    int status;
    if (FUN_004a42a0()->Get6c() == 1) {
        Options_004a4240 opt = FUN_004a42a0()->Opts();
        Class_004992d0 o;
        FUN_v26_004a8db0((Item_v26_004a8d20 *)&o, (Look_v26_004a8d20 *)&opt);
        ((Data_v1522 *)gQYX_006568a8)->FUN_v1522_004f2910(o.m_00[14]);
        SimpleMenu *menu = new SimpleMenu(0x30355041);
        g_00655234 = menu;
        Window_004a4240 *w = menu->m_04;
        CYString name(m_48->v2());
        name.fromUTF8();
        w->SetText(0x22b5, name);
        w->v25(5000, 0x42, 0, 0x3f4);
        NetQuests_v1522 *list = (NetQuests_v1522 *)FUN_004b6a80();
        list->m_2b8.FUN_004993e0(&o);
        Class_0049fb90 scene(&o, Get3d0());
        {
            CYString last("Last Net Free");
            scene.FUN_v1522_004e36a0(last);
        }
        int picture = ((NetQuests_v1522 *)FUN_004b6a80())->FUN_v26_004bb660(scene.m_0c);
        w->v25(0x221a, 0x40, picture, 1);
        w->SetValue(0x221a, ((NetQuests_v1522 *)FUN_004b6a80())->FUN_v1522_0051cae0(scene.m_0c));
        FUN_004bb6a0("\r\nSeed for random map generation = %d", saved.m_18);
        FUN_005c29d0()->FUN_005c2920();
        FUN_004b90f0();
        {
            Id_v1522 quest(scene.m_0c);
            NetQuests_v1522 *quests = (NetQuests_v1522 *)FUN_004b6a80();
            quests->m_2a4.m_00 = quest.m_00;
            FUN_v1522_00686720(quests->m_2a8.m_00);
        }
        status = scene.FUN_0049d9d0();
        ((Level_v26_004a8400 *)status)->m_9c = scene.m_00;
        gQYX_006568a8->FUN_v1512_0044cbe0("netfreestyle");
        EndMenu(menu);
    } else if (FUN_004a42a0()->Get6c() == 2) {
        FUN_005c29d0()->FUN_005c2920();
        status = 0;
        LoadGame(FUN_00485fd0()->SavePath(), &status);
    } else if (FUN_004a42a0()->Get6c() == 3) {
        CYString path3;
        const CYString &from = gQYX_006568a8->Get08();
        path3 = from;
        MemSerialBlock x(0);
        x.FUN_0057c830(1);
        x.FUN_v1512_005dc010(&path3);
        int frame = 0;
        x.FUN_0057c740(&frame);
        x.FUN_0057c840();
        if (g_0064e094 == 0) {
            int zero = 0;
            x.FUN_0057c8e0(FUN_00485fd0()->FUN_004a6010(), &zero);
            FUN_004bb6a0("\r\nInitted recorder");
        }
        FUN_005c29d0()->FUN_005c2920();
        status = 0;
        LoadGame(path3, &status);
    }
    FUN_00485fd0()->Set168(FUN_004a42a0()->Get6c());
    FUN_00485fd0()->v10();
    RWTValOrderedVector<unsigned int> ids = *FUN_00485fd0()->v7();
    FUN_004a42a0()->Roster() = saved.m_24;
    FUN_004a42a0()->FUN_004a53a0();
    int me = FUN_00485fd0()->v11();
    FUN_00415740()->FUN_00415ba0(status, 3);
    FUN_004bb6a0("\r\npLevel set");
    for (int i = 0; i < 8; i++) {
        if (saved.m_24.m_ids[i] == me) {
            FUN_00415740()->FUN_00416770(i);
            FUN_004bb6a0("\r\nI want to be the local player! Id=%d Num=%d", me, i);
            break;
        }
    }
    if (FUN_004a42a0()->Get6c() == 2)
        FUN_00485fd0()->FUN_v26_0048ac40();
    if (wasHost)
        m_48->v12();
    delete m_70;
    m_70 = 0;
    FUN_0043b2a0()->v16();
}
#else
// FUNCTION v1522 0x004f3190
void Game_004a42a0::FUN_v1522_004f3190(int *status)
{
    FUN_005c29d0()->FUN_005c2920();
    *status = 0;
    LoadGame(FUN_00485fd0()->SavePath(), status);
}

// FUNCTION v1522 0x004f3db0
void Game_004a42a0::FUN_v1522_004f3db0(int *out)
{
    CYString path;
    const CYString &from = gQYX_006568a8->Get08();
    path = from;
    MemSerialBlock x(0);
    x.FUN_0057c830(1);
    x.FUN_v1512_005dc010(&path);
    int frame = 0;
    x.FUN_0057c740(&frame);
    x.FUN_0057c840();
    if (g_0064e094 == 0) {
        int zero = 0;
        Mgr_00485fd0 *mgr = FUN_00485fd0();
        x.FUN_0057c8e0(mgr->m_148, &zero);
        FUN_004bb6a0("\r\nInitted recorder");
    }
    FUN_005c29d0()->FUN_005c2920();
#if BUILD_OF_9 == 1
    std::strstream *kept = 0;
#else
    std::strstream *kept = m_v1522_514;
#endif
    int status = 0;
    if (kept) {
        kept->seekg(0, std::ios::end);
        int size = kept->tellg();
        kept->seekg(0);
        std::istrstream in(kept->str(), size);
        Class_004c0d80 archive(&in);
        FUN_00430c30()->v1522_05(&archive, &status);
        kept->freeze(false);
        if (status)
            FUN_004bb6a0("\r\nLevel loaded");
        else
            FUN_004bb6a0("\r\nLevel failed to load");
    } else {
        FUN_004bb6a0("\r\nNo stored level to load from.");
    }
    *out = status;
}

// FUNCTION 0x004a56d0
void Game_004a42a0::FUN_v1522_004f8470(int *status, int seed)
{
#if BUILD_OF_9 == 2
    Options_v1522_00441bd0 opt = m_74;
#else
    Options_v1522_00441bd0 &opt = m_74;
#endif
    Class_004992d0 o;
    FUN_v26_004a8db0((Item_v26_004a8d20 *)&o, (Look_v26_004a8d20 *)&opt);
    ((Data_v1522 *)gQYX_006568a8)->FUN_v1522_004f2910(o.m_00[14]);
    SimpleMenu *menu = new SimpleMenu(0x30355041);
    g_00655234 = menu;
    Window_004a4240 *w = menu->m_04;
    CYString name(m_48->v2());
    name.fromUTF8();
    w->SetText(0x22b5, name);
    w->v25(5000, 0x42, 0, 0x3f4);
    NetQuests_v1522 *list = (NetQuests_v1522 *)FUN_004b6a80();
    list->m_2b8.FUN_004993e0(&o);
    Class_0049fb90 scene(&o, Get3d0());
    {
        CYString last("Last Net Free");
        scene.FUN_v1522_004e36a0(last);
    }
    int picture = ((NetQuests_v1522 *)FUN_004b6a80())->FUN_v26_004bb660(scene.m_0c);
    w->v25(0x221a, 0x40, picture, 1);
    w->SetValue(0x221a, ((NetQuests_v1522 *)FUN_004b6a80())->FUN_v1522_0051cae0(scene.m_0c));
    FUN_004bb6a0("\r\nSeed for random map generation = %d", seed);
    FUN_005c29d0()->FUN_005c2920();
    FUN_004b90f0();
    {
        Id_v1522 quest(scene.m_0c);
        NetQuests_v1522 *quests = (NetQuests_v1522 *)FUN_004b6a80();
        quests->m_2a4.m_00 = quest.m_00;
        FUN_v1522_00686720(quests->m_2a8.m_00);
    }
    int level = scene.FUN_0049d9d0();
    ((Level_v26_004a8400 *)level)->m_9c = scene.m_00;
    *status = level;
    gQYX_006568a8->FUN_v1512_0044cbe0("netfreestyle");
    EndMenu(menu);
}

// FUNCTION v1522 0x004f3ff0
void Game_004a42a0::FUN_v1522_004f3ff0(std::strstream *level)
{
    FUN_v1522_004f3230();
#if BUILD_OF_9 == 1
#else
    m_v1522_514 = level;
#endif
}

// FUNCTION v1522 0x004f3220
std::strstream *Game_004a42a0::FUN_v1522_004f3220()
{
#if BUILD_OF_9 == 1
    return 0;
#else
    return m_v1522_514;
#endif
}

// FUNCTION v1522 0x004f3230
void Game_004a42a0::FUN_v1522_004f3230()
{
#if BUILD_OF_9 == 1
    delete m_70;
    m_70 = 0;
#else
    delete m_v1522_514;
    m_v1522_514 = 0;
#endif
}

// FUNCTION v1522 0x004f4030
void Game_004a42a0::FUN_v1522_004f4030()
{
    if (!m_40.IsNull())
        m_40->v17();
}

#if BUILD_OF_9 == 2
#else
// FUNCTION v1522 0x004f4040
void Game_004a42a0::FUN_v1522_004f4040()
{
    FUN_v1522_004f3260((Options_004a4240 *)&m_74, true);
}
#endif

// FUNCTION v1522 0x004f3260
#if BUILD_OF_9 == 2
void Game_004a42a0::FUN_v1522_004f3260()
{
    m_74.d[0] = 'ENON';
    m_74.d[1] = 'ENON';
    m_74.d[2] = 'ENON';
    m_74.d[3] = 'ENON';
    m_74.d[4] = 0;
    m_74.d[6] = 0;
    m_74.d[7] = 0;
    m_74.size.w = 0x80;
    m_74.size.h = 0x80;
    m_74.m_28 = 1;
    m_74.m_2c = 0;
    m_74.m_30[0] = 0;
    m_74.m_80 = m_100;
    m_74.v107_84[0] = 'ENON';
    m_74.v107_84[1] = 'ENON';
}
#else
void Game_004a42a0::FUN_v1522_004f3260(Options_004a4240 *to, bool own)
{
    if (!to)
        return;
    to->d[0] = 'ENON';
    to->d[1] = 'ENON';
    to->d[2] = 'ENON';
    to->d[3] = 'ENON';
    to->d[4] = 0;
    to->d[6] = 0;
    to->d[7] = 0;
    to->size.w = 0x80;
    to->size.h = 0x80;
    to->m_28 = 1;
    to->m_2c = 0;
    to->m_30[0] = 0;
    to->m_80 = m_100;
    to->v107_84[0] = 'ENON';
    to->v107_84[1] = 'ENON';
#if BUILD_OF_9 <= 2
#else
    if (own) {
        to->v1522_dc[0] = g_v1522_007e061c ? 1 : 0;
        to->v1522_dc[1] = g_v1522_007d449c;
    } else {
        to->v1522_dc[0] = 0;
        to->v1522_dc[1] = 1;
    }
#endif
}
#endif

// What the other players' programs are sent of a file: its size, checksum and name, then its blocks.
struct Xfer_00450cb0 {
    Xfer_00450cb0() : m_hash(0), m_v1522_size(0) { m_name[0] = 0; }
    unsigned m_hash;
    unsigned m_v1522_size;
    unsigned short m_name[0x50];
};
struct Block_00450cb0 {
    int m_seq;
    char m_data[0x400];
};
class Class_005278b0 {
public:
    Class_005278b0(int kind, const void *data, int size, int owner);
    virtual ~Class_005278b0();
    char m_04[0x50];
};
class Sender_v1522 {
public:
    virtual ~Sender_v1522();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual short v11(Class_005278b0 *packet, Handle_00417640 *to);
};
unsigned __cdecl FUN_004ddfc0(const unsigned char *p, int n);
extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);

// The packets to the other players (text, a player's settings, the map, the start). The older versions have them in the lobby's file, src/game/ui/MultiplayerStagingRoomController.cpp.
#define THE_GAME this
class Palette_006faab0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6(int);
};
extern Palette_006faab0 *g_006faab0;
unsigned __cdecl FUN_004ddf10(const CYString &path, void *scratch);
class GS_MapIOManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int v13(const char *path, void *out);
    virtual void v14(); virtual int v1522_3c(const CYString &path, void *out); virtual void v1522_40();
    virtual int v1522_44(const CYString &name, std::strstream **to);
    virtual void v16(); virtual void v17();
    virtual bool v18(CYString *path, const CYString &name);
    virtual void v19(CYString *path, const CYString &name);
};

// FUNCTION 0x0044b3b0
bool Game_004a42a0::FUN_0044b3b0(Handle_00417640 *to, const CYString &text)
{
    CYString msg(text);
    msg += '\n';
    CYString sent(msg);
    sent.toUTF8();
    int size = sent.length() + 1;
    Class_005278b0 *packet = new Class_005278b0(0, sent.data(), size, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Chat Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nChat packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    CYString colorA;
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a5310((*to)->v6())) & 0xfffffff);
    CYString colorB;
    FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
    CYString name((*to)->v4());
    name.fromUTF8();
    CYString line(colorA);
    line += name;
    line += ":";
    line += colorB;
    line += msg;
    m_f8 += "\n";        // FUN_004a4f30 in line
    m_f8 += line;
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting chat.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

// FUNCTION 0x0044cd10
bool Game_004a42a0::FUN_0044cd10(Handle_00417640 *to, const void *map)
{
    char buf[0x400];
    (*to)->v6();
    Class_005278b0 *packet = new Class_005278b0(0x11, map, 0x198, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create playerMap Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nplayerMap packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error broadcasting playerMap.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

// FUNCTION v107 0x004592c0
static bool FUN_v107_004592c0(Handle_00417640 *to, Limits_v107_004baa10 &limits)
{
    Class_005278b0 *packet = limits.FUN_v107_004ba6d0();
    if (!packet) {
        FUN_004bbce0("Error: Could not create BuildTreeData Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nBuildTreeData change packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
    return true;
}

// FUNCTION 0x00452cf0
bool Game_004a42a0::FUN_00452cf0(Handle_00417640 *to, const Options_004a4240 *opts)
{
    Options_004a4240 sent = *opts;
    Class_005278b0 *packet = new Class_005278b0(1, &sent, sizeof(sent), Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Options Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nOptions change packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    SetOpts(sent);
    delete packet;
    if (rc != 0) {
        FUN_004bbce0("Error broadcasting options.  rc=%d", rc);
        return false;
    }
    return FUN_v107_004592c0(to, Limits_v107_004baa10::gA_v107_0069b278);
}

// FUNCTION 0x0044cbb0
bool Game_004a42a0::FUN_0044cbb0(Handle_00417640 *to, const char *text)
{
    char buf[0x400];
    if (((Class_0052ce90 *)m_50.m_00)->v3() != 1) {
        return false;
    }
    Class_005278b0 *packet = new Class_005278b0(0x21, text, strlen(text) + 1, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Bad Version packet.");
        return false;
    }
    FUN_004bb6a0("\r\nSending bad version packet to %s", (*to)->v4());
    short rc = ((Class_0052ce90 *)m_50.m_00)->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error broadcasting bad version.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

// FUNCTION 0x0044ce40
bool Game_004a42a0::FUN_0044ce40(Handle_00417640 *to)
{
    char buf[0x400];
    Class_005278b0 *packet = new Class_005278b0(0x14, 0, 0, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Clear Ready Status Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nClear ready change packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error broadcasting clear ready change.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = m_58.begin();
        it != m_58.end(); ++it) {
#if VERSION > 8
        Link_00455ec0 link = (*it).second;
#else
        Link_00455ec0 link = it->second;
#endif
        Class_005278b0 *p = new Class_005278b0(2, &link, sizeof(link), THE_GAME->Owner());
        if (!p) {
            FUN_004bbce0("Error: Could not create Ready Status Broadcast Packet.");
            return false;
        }
        FUN_004bb6a0("\nready change packet broadcast by %s", (*to)->v4());
        rc = (*to)->v9(p);
        delete p;
        if (rc != 0) {
            sprintf(buf, "Error broadcasting ready change.  rc=%d", (int)rc);
            FUN_004bbce0(buf);
            return false;
        }
    }
    return true;
}

// FUNCTION 0x0044c2d0
bool Game_004a42a0::FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link)
{
    int me = (*to)->v6();
    if (THE_GAME->m_50->v3() != 1) {
        return false;
    }
    Class_005278b0 *packet = new Class_005278b0(2, link, 0x2c, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Ready Status Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nready change packet broadcast by %s", (*to)->v4());
    short rc = THE_GAME->m_50->v9(packet);
    THE_GAME->FUN_004a4c70(me, *link);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting ready change.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

// FUNCTION 0x00450cb0
bool Game_004a42a0::FUN_00450cb0(CYString path, void *to)
{
    Xfer_00450cb0 begin;
    int seq = 0;
    Handle_00417640 me = THE_GAME->m_50;
    path.copyTo(begin.m_name, 0x50);
    CYString where;
    char raw[0x404];                // LIKELY: characters, not the structure: where it stands among the arrays
    Block_00450cb0 &block = *(Block_00450cb0 *)raw;
    char buf[0x400];
    if (!((GS_MapIOManager *)FUN_00430c30())->v18(&where, path)) {
        sprintf(buf, "Could not find file with matching display name");
        FUN_004bbce0(buf);
        return 0;
    }
    int f = FUN_v1512_005019f0()->OpenResolved(FUN_v1512_005019f0()->Resolve(where, 0), 0);
    if (f == -1) {
        sprintf(buf, "Could not open file %s", where.data());
        FUN_004bbce0(buf);
        return 0;
    }
    int size;
    begin.m_hash = FUN_004ddf10(where, &size);
    begin.m_v1522_size = FUN_v1512_005019f0()->Size(f);
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, sizeof(begin), THE_GAME->Owner());
    short rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error sending DATAPACKET_FILE_BEGIN: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    int n;
    while ((n = FUN_v1512_005019f0()->Read(f, (char *)block.m_data, 0x400)) > 0) {
        block.m_seq = seq++;
        packet = new Class_005278b0(0x17, &block, n + 4, THE_GAME->Owner());
        rc = me->v11(packet, to);
        delete packet;
        if (rc != 0) {
            sprintf(buf, "Error sending DATAPACKET_FILE_DATA: %d", (int)rc);
            FUN_004bbce0(buf);
            FUN_v1512_005019f0()->Close(f);
            return 0;
        }
    }
    packet = new Class_005278b0(0x18, &block, 1, THE_GAME->Owner());
    rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error sending DATAPACKET_FILE_END: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    FUN_v1512_005019f0()->Close(f);
    return 1;
}

// Sends a level that is kept in memory as a file of a name.
// FUNCTION v1522 0x004f4ca0
bool Game_004a42a0::FUN_v1522_004f4ca0(const CYString &name, std::strstream *from, Handle_00417640 *to)
{
    Xfer_00450cb0 begin;
    int seq = 0;
    Handle_00417640 me = m_50;
    char raw[0x404];
    Block_00450cb0 &block = *(Block_00450cb0 *)raw;
    char buf[0x400];
    name.copyTo(begin.m_name, 0x50);
    from->seekg(0, std::ios::end);
    begin.m_v1522_size = from->tellg();
    from->seekg(0);
    begin.m_hash = FUN_004ddfc0((const unsigned char *)from->str(), begin.m_v1522_size);
    from->freeze(false);
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, sizeof(begin), Owner());
    short rc = ((Sender_v1522 *)me.m_00)->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error sending DATAPACKET_FILE_BEGIN: %d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    from->seekg(0);
    unsigned left = begin.m_v1522_size;
    while (left > 0) {
        unsigned n = left;
        if (n > 0x400)
            n = 0x400;
        from->read(block.m_data, n);
        left -= n;
        block.m_seq = seq++;
        packet = new Class_005278b0(0x17, &block, n + 4, Owner());
        rc = ((Sender_v1522 *)me.m_00)->v11(packet, to);
        delete packet;
        if (rc != 0) {
            sprintf(buf, "Error sending DATAPACKET_FILE_DATA: %d", (int)rc);
            FUN_004bbce0(buf);
            return false;
        }
    }
    packet = new Class_005278b0(0x18, &block, 1, Owner());
    rc = ((Sender_v1522 *)me.m_00)->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error sending DATAPACKET_FILE_END: %d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

// FUNCTION v1522 0x004f8730
bool Game_004a42a0::FUN_v1522_004f8730()
{
    int status = 0;
    FUN_0043b2a0()->v17();
    FUNC_004b3a70()->FUN_004b4b50(Seed());
    if (Get6c() == 1)
        FUN_v1522_004f8470(&status, Seed());
    else if (Get6c() == 2)
        FUN_v1522_004f3190(&status);
    else if (Get6c() == 3)
        FUN_v1522_004f3db0(&status);
    if (!status) {
        m_69c = 1;
        return false;
    }
    FUN_00485fd0()->Set168(Get6c());
    FUN_00485fd0()->v10();
    RWTValOrderedVector<unsigned int> ids = *FUN_00485fd0()->v7();
    GameStart_004a4240 saved = m_104;
    m_3f4 = saved.m_24;
    FUN_004a53a0();
    int me = FUN_00485fd0()->v11();
    FUN_00415740()->FUN_00415ba0(status, 3);
    FUN_004bb6a0("\r\npLevel set");
    for (int i = 0; i < 8; i++) {
#if VERSION > 8
        if (saved.m_24.m_ids[i] == me) {
#else
        if (saved.m_24.Id(i) == me) {
#endif
            FUN_00415740()->FUN_00416770(i);
            FUN_004bb6a0("\r\nLocal player Network ID=%d, Player number=%d", me, i);
            break;
        }
    }
    if (Get6c() == 2)
        FUN_00485fd0()->FUN_v26_0048ac40();
    if (m_50->v3() == 1)
        m_48->v12();
    FUN_0043b2a0()->v16();
    return true;
}
#endif
#else
// FUNCTION 0x004a56d0
void Game_004a42a0::FUN_004a56d0()
{
    FUN_004c4c60();
    if (m_69c != 0) {
        delete m_70;
        m_70 = 0;
        return;
    }
    bool wasHost = m_50->v3() == 1;
    GameStart_004a4240 saved = FUN_004a42a0()->m_104;
    FUN_0043b2a0()->v17();
    int kind = FUN_004a42a0()->m_100;
    FUNC_004b3a70()->FUN_004b4b50(kind);
#if VERSION < V1_0_0_26
    g_00655a14 = 2;
#endif
    int status;
    if (FUN_004a42a0()->Get6c() == 1) {
        Options_004a4240 opt = FUN_004a42a0()->m_74;
        Class_004992d0 o;
#if VERSION >= V1_0_0_26
        FUN_v26_004a8db0((Item_v26_004a8d20 *)&o, (Look_v26_004a8d20 *)&opt);
#else
        o.FUN_00499450(opt.d[0]);
        o.FUN_00499630(opt.d[1]);
        o.FUN_00499850(opt.d[2]);
        o.FUN_00499a30(opt.d[3]);
        o.FUN_00499bc0(opt.d[4]);
        o.FUN_00499bf0(opt.d[5]);
        o.FUN_00499c40(opt.d[6]);
        o.FUN_00499cc0(opt.d[7]);
        o.FUN_00499de0(Size_00499de0(opt.d[8], opt.d[9]));
        o.FUN_00499ee0(opt.d[0x20]);
#endif
        SimpleMenu *menu = new SimpleMenu(0x30355041);
        g_00655234 = menu;
        Window_004a4240 *w = menu->m_04;
#if VERSION >= V1_0_0_26
        CYString name(m_48->v2());
        name.fromUTF8();
        w->SetText(0x22b5, name);
#if EXPANSION
        w->v25(5000, 0x42, 0, 0x3f4);
#else
        w->v25(5000, 0x42, 0, 0x410);
#endif
        ((SetupQuests_004a8400 *)FUN_004b6a80())->SetSetup(&o);
        Class_0049a7e0 scene((int)&o, Get3d0());
        scene.FUN_0049e180(CYString("Last Net Free"));
        w->Show(0x221a, FUN_004b6a80()->FUN_v26_004bb660(scene.m_0c));
        w->SetValue(0x221a, FUN_004b6a80()->FUN_v26_004bb770(scene.m_0c));
#else
        w->v25(0x22b5, 0xf, 0, (int)m_48->v2());
        w->v25(5000, 0x42, 0, 0x410);
        const char *name = FUN_0047b320();
        w->v25(0x221a, 0x42, 0, (int)name);
        FUN_0047c670(&o);
        Class_0049a7e0 scene((int)&o, Get3d0());
        scene.FUN_0049e180(CYString("Last Net Free"));
#endif
        FUN_004bb6a0("\r\nSeed for random map generation = %d", saved.m_18);
        FUN_005c29d0()->FUN_005c2920();
        FUN_004b90f0();
#if VERSION >= V1_0_0_26
        status = scene.FUN_0049d9d0();
        ((Level_v26_004a8400 *)status)->m_9c = scene.m_00;
#if VERSION > 7
        gQYX_006568a8->FUN_v1512_0044cbe0("netfreestyle");
#else
        gQYX_006568a8->FUN_00561570("netfreestyle");
#endif
        EndMenu(menu);
#else
        status = scene.FUN_0049d9d0();
        gQYX_006568a8->FUN_00561570("netfreestyle.gmp");
        delete menu;
        g_00655234 = 0;
#endif
    } else if (FUN_004a42a0()->Get6c() == 2) {
#if VERSION >= V1_0_0_26
        FUN_005c29d0()->FUN_005c2920();
        status = 0;
        LoadGame(FUN_00485fd0()->SavePath(), &status);
#else
        MemSerialBlock x(1);
        int u = 0;
        char name2[0x100];
        char path2[MAX_PATH];
        char full2[MAX_PATH];
        FUN_00485fd0()->v4(&u);
        FUN_004d2ab0(name2, FUN_00485fd0()->FUN_004a6010(), 0x100);
        u = x.FUN_0057c8c0(FUN_00485fd0()->FUN_004a6010(), u);
        FUN_00485fd0()->v4(&u);
        x.FUN_0057c830(1);
        char *p = path2;
        x.FUN_0057c7d0(&p);
        int frame;
        x.FUN_0057c740(&frame);
        FUN_00485fd0()->Set78(frame);
        x.FUN_0057c840();
        strcpy(full2, path2);
        FUN_004d4040(full2, gAM_00655a1c, 1);
        FUN_005c29d0()->FUN_005c2920();
        status = 0;
        FUN_00430c30()->v3(full2, &status);
#endif
    } else if (FUN_004a42a0()->Get6c() == 3) {
#if VERSION <= 7
        FUN_004bb6a0("\r\nLoad starting");
#endif
#if VERSION > 7
        CYString path3;
        const CYString &from = gQYX_006568a8->Get08();
        path3 = from;
#else
        char path3[MAX_PATH];
        strcpy(path3, gQYX_006568a8->Get08());
#endif
        MemSerialBlock x(0);
        x.FUN_0057c830(1);
#if VERSION > 7
        x.FUN_v1512_005dc010(&path3);
#else
        char *p = path3;
        x.FUN_0057c7d0(&p);
#endif
        int frame = 0;
        x.FUN_0057c740(&frame);
        x.FUN_0057c840();
        StartRecorder(x);
#if VERSION < V1_0_0_26
        FUN_004d4040(path3, gAM_00655a1c, 1);
#endif
        FUN_005c29d0()->FUN_005c2920();
        status = 0;
#if VERSION >= V1_0_0_26
        LoadGame(path3, &status);
#else
        FUN_00430c30()->v3(path3, &status);
#endif
    }
    FUN_00485fd0()->Set168(FUN_004a42a0()->Get6c());
    FUN_00485fd0()->v10();
    RWTValOrderedVector<unsigned int> ids = *FUN_00485fd0()->v7();
    FUN_004a42a0()->m_3f4 = saved.m_24;
    FUN_004a42a0()->FUN_004a53a0();
    int me = FUN_00485fd0()->v11();
    FUN_00415740()->FUN_00415ba0(status, 3);
    FUN_004bb6a0("\r\npLevel set");
    for (int i = 0; i < 8; i++) {
#if VERSION > 8
        if (saved.m_24.m_ids[i] == me) {
#else
        if (saved.m_24.Id(i) == me) {
#endif
            FUN_00415740()->FUN_00416770(i);
            FUN_004bb6a0("\r\nI want to be the local player! Id=%d Num=%d", me, i);
            break;
        }
    }
#if VERSION >= V1_0_0_26
    if (FUN_004a42a0()->Get6c() == 2)
        FUN_00485fd0()->FUN_v26_0048ac40();
#endif
    if (wasHost)
        m_48->v12();
    delete m_70;
    m_70 = 0;
    FUN_0043b2a0()->v16();
}
#endif

#if VERSION < V1_0_0_26
// FUNCTION 0x004a6010
CYString Mgr_00485fd0::FUN_004a6010()
{
    return m_148;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004a6040
void Game_004a42a0::FUN_004a6040(const Handle_00442bc0 &h)
{
    m_40 = h;
    m_58.clear();
}
#endif

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: an object's look saved to a record and put back.
struct Point_v26_0049d540 {
    int x;
    int y;
    Point_v26_0049d540() {}
};
struct Size_v26_0049d560 {
    int w;
    int h;
    Size_v26_0049d560(int a, int b) { w = a; h = b; }
};
class Item_v26_004a8d20 {
public:
    int FUN_v26_0049ce30();
    int FUN_v26_0049d130();
    int FUN_v26_0049cf70();
    int FUN_v26_0049d270();
    int FUN_v26_0049d360();
    int FUN_v26_0049d390();
    int FUN_v26_0049d3e0();
    int FUN_v26_0049d460();
    int FUN_v26_0049d640();
    void FUN_v26_0049ce40(int a);
    void FUN_v26_0049d140(int a);
    void FUN_v26_0049cf80(int a);
    void FUN_v26_0049d280(int a);
    void FUN_v26_0049d370(int a);
    void FUN_v26_0049d3a0(int a);
    void FUN_v26_0049d3f0(int a);
    void FUN_v26_0049d470(int a);
    void FUN_v26_0049d650(int a);
    Point_v26_0049d540 FUN_v26_0049d540();
    void FUN_v26_0049d560(Size_v26_0049d560 p);
    char m_00[0x34];
    int m_34;
#if EXPANSION
    char m_v107_38[0x1c];
    bool m_v107_54;
    int m_v107_58;
    int m_v107_5c;
#endif
};
struct Look_v26_004a8d20 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    Point_v26_0049d540 m_20;
    int m_28;
    char m_2c[0x80 - 0x2c];
#if VERSION > 7
    char m_v1512_80[0x50];
#endif
    int m_80;
#if EXPANSION
    int m_v107_84;
    int m_v107_88;
#endif
};
struct Root_v26_004a7020 {
#if VERSION > 7
    char m_00[0x320];
#elif EXPANSION
    char m_00[0x2d0];
#else
    char m_00[0x2c8];
#endif
    int m_2c8;
};
Root_v26_004a7020 *__cdecl FUN_v26_004a7020();

// FUNCTION v26 0x004a8d20
void __cdecl FUN_v26_004a8d20(Look_v26_004a8d20 *look, Item_v26_004a8d20 *item)
{
    look->m_00 = item->FUN_v26_0049ce30();
    look->m_08 = item->FUN_v26_0049d130();
    look->m_04 = item->FUN_v26_0049cf70();
    look->m_0c = item->FUN_v26_0049d270();
    look->m_10 = item->FUN_v26_0049d360();
    look->m_14 = item->FUN_v26_0049d390();
    look->m_18 = item->FUN_v26_0049d3e0();
    look->m_1c = item->FUN_v26_0049d460();
    const Point_v26_0049d540 &pt = item->FUN_v26_0049d540();
    look->m_20 = pt;
    look->m_80 = item->FUN_v26_0049d640();
#if EXPANSION
    look->m_28 = item->m_v107_54;
    look->m_v107_84 = item->m_v107_58;
    look->m_v107_88 = item->m_v107_5c;
#endif
}

// FUNCTION v26 0x004a8db0
void __cdecl FUN_v26_004a8db0(Item_v26_004a8d20 *item, Look_v26_004a8d20 *look)
{
    item->FUN_v26_0049ce40(look->m_00);
    item->FUN_v26_0049d140(look->m_08);
    item->FUN_v26_0049cf80(look->m_04);
    item->FUN_v26_0049d280(look->m_0c);
    item->FUN_v26_0049d370(look->m_10);
    item->FUN_v26_0049d3a0(look->m_14);
    item->FUN_v26_0049d3f0(look->m_18);
    item->FUN_v26_0049d470(look->m_1c);
    item->FUN_v26_0049d560(Size_v26_0049d560(look->m_20.x, look->m_20.y));
    item->FUN_v26_0049d650(look->m_80);
#if EXPANSION
    item->m_v107_54 = look->m_28 == 1;
    item->m_v107_58 = look->m_v107_84;
    item->m_v107_5c = look->m_v107_88;
#endif
#if VERSION > 8
    item->m_34 = FUN_004a42a0()->Get3d0();        // (the function waits for FUN_004a42a0: its place says so)
#else
    item->m_34 = FUN_v26_004a7020()->m_2c8;
#endif
}
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
inline void Name_v1522::Set(const unsigned short *s) { CYString::operator=(s); }       // (FITTED: written last: what calls it waits, and it stands in its place)
#endif
#endif
