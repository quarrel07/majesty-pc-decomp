// CL_FLAGS: /O2 /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR
// Object obj199 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x00608170 __ftol
// AT v26 0x00601110 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x00584a20 ??0Screen_004b8850@@QAE@HHH@Z
// AT 0x00561300 ??0Data_006568a8@@QAE@H@Z
// AT v1512 0x0053c840 ?Instance@RegSettings_v1512@@SAPAVSettings_v1512@@XZ
// AT v1512 0x00528c80 ?Delete@Settings_v1512@@SAXXZ
#if VERSION <= 8
#include <istream>
#include "common/angle.h"
#endif
#include "common/version.h"
#if VERSION > 8
#include <new>
#define OBJ_004B8850_PART 1
#include "game/app/WinMain.h"
#include <xutility>
#undef OBJ_004B8850_PART
#define OBJ_004B8850_PART 2
#include "game/app/WinMain.h"
#if BUILD_OF_9 <= 2
#include <stdexcept>
#include <functional>           // FITTED: how much stands in front of the string class
#else
#include <stdexcept>
#include <list>
#include <vector>
#include <set>
#include <math.h>                // FITTED: math.h and fstream, how much stands in front of the string class and of part 4
#endif
#if BUILD_OF_9 <= 2
#define CYSTRING_WIDE_IN_PLACE
#define CYSTRING_COMPARE_IN_FILE
#else
#define CYSTRING_DATA_FIRST
#endif
#define CYSTRING_BODIES_BELOW
#include "cglib/CYString.h"
#if BUILD_OF_9 <= 2
#include "game/app/WinMain_front.h"
#else
#include <fstream>
#endif
#if BUILD_OF_9 == 2
#include <strstream>
#include "rw/tvdlist.h"
#endif
#undef OBJ_004B8850_PART
#define OBJ_004B8850_PART 4
#include "game/app/WinMain.h"
#include <stddef.h>
class Class_005c29d0;
#include "common/platformfiles_v1512.h"
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#include <time.h>
#include <shlobj.h>             // FITTED: how much stands here puts the file's functions behind those of <stdexcept>
#include <istream>
#if BUILD_OF_9 == 2
#include <locale>              // FITTED: this and the four behind it, how much stands here puts the text's functions among the string class's
#include <vfw.h>
#include <dbghelp.h>
#include <shlwapi.h>
#include <hash_map>
#endif
// AT v1522 0x00401190 ??0_Container_base_aux@std@@QAE@XZ
// AT v1522 0x004011a0 ??1_Container_base_aux@std@@QAE@XZ
// AT v1522 0x00401660 ??0?$allocator@VCYString@@@std@@QAE@XZ
// AT v1522 0x00401830 ??$?0VCYString@@@?$allocator@U_Node@?$_List_nod@VCYString@@V?$allocator@VCYString@@@std@@@std@@@std@@QAE@ABV?$allocator@VCYString@@@1@@Z
// AT v1522 0x00401910 ??0?$_Iterator_with_base@Ubidirectional_iterator_tag@std@@VCYString@@HPBV3@ABV3@V_Iterator_base_aux@2@@std@@QAE@XZ
#endif
#if VERSION > 8
#include <istream>
#endif
#include <windows.h>
#include <mmsystem.h>
#include <string.h>
#if VERSION >= V1_0_0_26
#include <set>
#include "cglib/CYString.h"
#endif
#if VERSION > 7
#include <list>
#include "common/platformfiles_v1512.h"
#include "common/settings_v1512.h"
#endif

// The program's entry point, its command line and the cache sizes.

extern "C" __declspec(dllimport) void *__stdcall BinkOpenDirectSound(unsigned long);
extern "C" __declspec(dllimport) int __stdcall BinkSetSoundSystem(void *open, unsigned long arg);

// The cursor (FUN_0043b2a0 returns it).
class Cursor_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(); virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34();
    virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40();
    char m_04;
};

// The cache of one kind of resource.
class Cache_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28();
    virtual void SetLow(unsigned n);
    virtual void vf_30();
    virtual void SetHigh(unsigned n);
    virtual void vf_38();
    virtual void SetTime(unsigned ms);
    virtual void vf_40();
    virtual void SetMethod(int n);
};

// The resource manager (FUN_004ca8e0 returns it).
class Mgr_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
#if VERSION > 7
    virtual void vf_28(); virtual void v1512_2c(); virtual void vf_2c(); virtual void vf_30();
#else
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30();
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 7
    virtual void *v26_0d(int a, unsigned type, unsigned id, int b, int c, int d, int v1512_f = 0);
#else
    virtual void *v26_0d(int a, unsigned type, unsigned id, int b, int c, int d);
#endif
    virtual void vf_38();
    virtual void v26_0f(void *h, int a);
#else
    virtual void vf_34(); virtual void vf_38();
#endif
    virtual void vf_3c(unsigned type, int a);
    virtual void vf_40();
    virtual void vf_44(unsigned type);
    virtual void vf_48();
    virtual Cache_004b8850 *GetCache(unsigned type);
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
#if VERSION >= V1_0_0_26
    virtual void v26_19();
#endif
#if VERSION > 7
    virtual int vf_64(const CYString &path);
#else
    virtual int vf_64(const char *path);
#endif
    virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(int a, int b);
#if VERSION >= V1_0_0_26
    virtual void v26_1f();
    virtual void v26_20();
#endif
};

// The application's window (FUN_004f05c0 returns it).
class App_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
#if VERSION > 8
    virtual HWND Handle();                                      // 28
    virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void SetSize(int w, int h, bool full);              // 40
    virtual void SetPlace(int x, int y);                        // 44
    virtual void vf_48(); virtual void vf_4c();
#else
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
#endif
    virtual void vf_50(); virtual void vf_54();
#if VERSION >= V1_0_0_26
    virtual void v26_16_0();
    virtual void v26_16_1();
#endif
#if VERSION > 7
    virtual void v1512_60(); virtual void v1512_64();
#if VERSION > 8
    virtual void v1522_68();
    void FUN_v26_00501c60(class Class_004da910 *p, int a, int b);
#endif
#endif
    virtual char vf_58(HINSTANCE inst, int show, int a, const char *name);
#if VERSION > 7
    bool FUN_004ef750(HWND wnd, int full, int w, int h, int depth);
#else
    void FUN_004ef750(HWND wnd, int full, int w, int h, int depth);
#endif
    void FUN_004efe80();
};

// The display (FUN_004de410 returns it).
class Display_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08();
    virtual void vf_0c(int n);
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual char vf_24(HWND *wnd, int w, int h, int depth, int full, int a, int b);
    virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(HWND wnd, int a);
#if VERSION > 8
    virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44();
    virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54(); virtual void vf_58();
    virtual void vf_5c(); virtual void vf_60(); virtual void vf_64();
    virtual int Ask(int a, int b, const CYString *text, int kind, int c);      // 68
#endif
};

// The graphics driver (FUN_004d8bb0 returns it).
class Gfx_004b8850 {
public:
    void FUN_004d8c80(int target);
    char FUN_004d91b0();
};

// The window manager (FUN_004b9b50 returns it).
class Windows_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    virtual void v1522_1c();
#endif
#endif
    virtual void vf_1c(int kind, int a, unsigned id, int b);
    virtual void vf_20();
    virtual void vf_24(int a, unsigned id);
    virtual void vf_28();
    virtual void vf_2c(int n);
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40();
    virtual void vf_44(); virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54();
    virtual void vf_58(); virtual void vf_5c(); virtual void vf_60(); virtual void vf_64(); virtual void vf_68();
    virtual void vf_6c(int n);
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(unsigned id);
};

// The screen's target (0x4c bytes) and its part at +0x14.
class Screen_004b8850;
class Part_004b8850 {
public:
    bool FUN_005846f0(Screen_004b8850 *v);
    int m_00[14];
};

class Screen_004b8850 {
public:
    Screen_004b8850(int a, int b, int c);
    virtual ~Screen_004b8850();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30(int n);
    virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual int vf_40();
    int m_04[4];
#if VERSION >= V1_0_0_26
    int m_14[4];
#else
    Part_004b8850 m_14;
#endif
};

#if VERSION > 7
// The game's main object.
class Main_00656d14 {
public:
    virtual ~Main_00656d14();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
    virtual void vf_2c();
    virtual void StopAll();                                     // 30
    virtual void vf_34(); virtual void vf_38(); virtual void vf_3c(); virtual void vf_40(); virtual void vf_44();
    virtual void vf_48(); virtual void vf_4c(); virtual void vf_50(); virtual void vf_54(); virtual void vf_58();
    virtual void vf_5c(); virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c(); virtual void vf_80();
    virtual void vf_84(); virtual void vf_88(); virtual void vf_8c(); virtual void vf_90(); virtual void vf_94();
    virtual void vf_98(); virtual void vf_9c(); virtual void vf_a0(); virtual void vf_a4(); virtual void vf_a8();
    virtual void vf_ac();
    virtual void Close(int n);                                  // b0
};
#else
// The game's main object.
class Main_00656d14 {
public:
    virtual ~Main_00656d14();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
#if VERSION >= V1_0_0_26
    virtual void v26_04();
#endif
    virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24();
    virtual void vf_28(); virtual void vf_2c(); virtual void vf_30(); virtual void vf_34(); virtual void vf_38();
    virtual void vf_3c(); virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c(); virtual void vf_60();
    virtual void vf_64(); virtual void vf_68(); virtual void vf_6c(); virtual void vf_70(); virtual void vf_74();
    virtual void vf_78(); virtual void vf_7c(); virtual void vf_80(); virtual void vf_84(); virtual void vf_88();
    virtual void vf_8c(); virtual void vf_90(); virtual void vf_94(); virtual void vf_98();
#if VERSION >= V1_0_0_26
    virtual void v26_27();
#endif
    virtual void vf_9c(int n);
};
#endif

// The network session of the lobby.
class Session_004b8850 {
public:
    virtual void vf_00(); virtual void vf_04();
    virtual void vf_08();
};

// The game's options and session (FUN_004a42a0 returns it).
class Game_004b8850 {
public:
#if VERSION >= V1_0_0_26
    char m_000[0x488];
#else
    char m_000[0x6a0];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7
    char v1512_opt[0x50];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    char v1522_opt[0x24];
#elif BUILD_OF_9 == 2
    char v1522_opt[0x18];
#else
    char v1522_opt[0x20];
#endif
#endif
    int m_6a0;
    int m_6a4;
    int m_6a8;
    Session_004b8850 *m_6ac;
};

// The global data (0x14 bytes).
class Target_004b8850 {
public:
    void FUN_00533030(int a, int b);
};

class Data_006568a8 {
public:
    Data_006568a8(int n);
    virtual ~Data_006568a8();
    char *m_04;
    char *m_08;
#if VERSION >= V1_0_0_26
#if VERSION > 7
    char v26_0c[0x10];
#else
    char v26_0c[8];
#endif
#endif
    Target_004b8850 *m_0c;
    int m_10;
};

class State_004b8850 {
public:
    void FUN_00415cc0(int n);
    void FUN_00415a70();
};

class Class_005c29d0 {
public:
    void FUN_005c2920();
};

#if VERSION >= V1_0_0_26
// The settings of the data libraries (EngineData.cpp).
class Class_005340b0;
#if VERSION > 8
#include "common/nameless_v1522.h"
typedef NameLess_v1522<CYString> NameLess_005c5790;
#else
struct NameLess_005c5790 {
    bool operator()(const CYString &a, const CYString &b) const { return a.compareTo(b) < 0; }
};
#endif
typedef std::set<CYString, NameLess_005c5790> CamNames_v26;
class Class_005c4170 {
public:
    void FUN_v26_005e42b0();
};
Class_005c4170 *FUN_005c4170();
Class_005340b0 *FUN_00538370();
void FUN_005332f0(CamNames_v26 *skip);
void FUN_v26_0054a410(Class_005340b0 *node, CamNames_v26 *names);
void __cdecl FUN_v26_0054a1b0(const char *name, const char *dir);
#if EXPANSION
bool __cdecl FUN_v107_004beaa0();
void __cdecl FUN_004d4170(char *path, const char *name);
#endif
void __cdecl FUN_v26_0057bc00();
class Manager_00538370;
extern Manager_00538370 *gO_00698db4;
void FUN_v26_0054f4e0(void *text, Manager_00538370 *to);

// The game's global data, made on first use.
class Class_v26_004a6e00 {
public:
    virtual ~Class_v26_004a6e00();
    virtual void v1(int n);
};
Class_v26_004a6e00 *FUN_v26_004a6e50();
class Held_v26_004c3ce0;
void __cdecl FUN_v26_004c3ce0(Held_v26_004c3ce0 *p);
int FUN_v26_004a6190(const char *path);
bool FUN_v26_004c0440();
void FUN_v26_004c0480();
bool __cdecl FUN_v26_00505800(const char *dir);
bool __cdecl FUN_v26_00505a30();
void FUN_v26_004d3f50();
void FUN_v26_004d3f80();
void FUN_v26_004d4100();
void FUN_v26_004d4120();
void FUN_v26_004e0bb0();
void FUN_v26_004e86d0();
void __cdecl FUN_v26_005026e0();
void FUN_v26_0057be70(Screen_004b8850 *p);
void FUN_v26_005e4710();
#endif
#if VERSION > 7
void FUN_005332f0(CamNames_v26 *skip, std::list<CYString> *folders);
class Data_v1512_004ba120 {
public:
    virtual ~Data_v1512_004ba120();
#if VERSION > 8
    virtual void v1522_04();
    void FUN_v1522_004f0b50();
    void FUN_v1522_004f2c70();
#endif
    virtual void v1(int n);
    void FUN_v1512_004b9850();
};
Data_v1512_004ba120 *FUN_v1512_004ba120();
class Object_v1512_005145e0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void SetDrawn(bool on);                             // 5c
};
Object_v1512_005145e0 *FUN_v1512_005145e0();
void __cdecl FUN_v26_00500750(bool on);
const CYString &FUN_v1512_004b8630();
bool FUN_v107_004b51c0(CYString *path, CYString *cd);
CYString *FUN_v1512_004b85d0(const CYString &name, CYString *out);
int FUN_v1512_004b6dd0(const CYString &path);
int FUN_v1512_004b6e10(int archive);
bool FUN_v1512_004b8ed0(int i, int value);
std::list<CYString> *FUN_v1512_00594a90();
void FUN_v1512_004b7220();
void FUN_v1512_004b7d30();
void FUN_v1512_004b80f0();
void FUN_v1512_004b8980();
void FUN_v1512_004b8aa0();
void FUN_v1512_004b9180();
void FUN_v1512_004c3a30();
int FUN_v1512_004c3ac0();
void FUN_v1512_004c46d0(bool keep);
void FUN_v1512_004c9e20();
void FUN_v1512_004c9e30();
void FUN_v1512_004d8230();
void FUN_v1512_004d83b0(bool show);
void FUN_v1512_0050ba90();
void FUN_v1512_00532dc0(void *p);
void FUN_v1512_00536d70(CYFileSystem *files);
void FUN_v1512_00536fb0(void *p);
void FUN_v1512_0053ad20(const CYString &folder);
void FUN_v1512_005d7e40(const CYString &folder);
extern CYString gB_v1512_0071c8a0;           // the folder of the player's data
extern CYString g_v1512_0071c8d0;           // the disc's
extern CYString gK_v1512_0071c658;           // the options' file
extern bool g_v1512_006c3a38;
class Bytes_v1512 : public CYString {
public:
    bool toBytes_v1512_004e3e80(CYString *to) const;
};
extern CYString gB_v1512_006d8b88;
extern unsigned gNN_00696e44;
#endif

extern "C" {
int __cdecl FUN_005e89ca(int c);
int __cdecl FUN_005e9e30(const char *a, const char *b);
void __cdecl FUN_004bb6a0(const char *fmt, ...);
void __cdecl FUN_004bbce0(const char *fmt, ...);
Cursor_004b8850 *__cdecl FUN_0043b2a0();
Mgr_004b8850 *__cdecl FUN_004ca8e0();
App_004b8850 *__cdecl FUN_004f05c0();
Display_004b8850 *__cdecl FUN_004de410();
Gfx_004b8850 *__cdecl FUN_004d8bb0();
Windows_004b8850 *__cdecl FUN_004b9b50();
Game_004b8850 *__cdecl FUN_004a42a0();
State_004b8850 *__cdecl FUN_00415740();
Class_005c29d0 *__cdecl FUN_005c29d0();
void __cdecl FUN_004157f0();
void __cdecl FUN_0046c4d0();
void __cdecl FUN_004a35d0(const char *name);
void __cdecl FUN_004a36c0();
void __cdecl FUN_004a3cb0();
void __cdecl FUN_004a40f0();
void __cdecl FUN_004a4110();
void __cdecl FUN_004a41a0();
void __cdecl FUN_004a4670();
char __cdecl FUN_004aa820();
void __cdecl FUN_004aab80();
void __cdecl FUN_004aabc0();
void __cdecl FUN_004aac00(int id, int center, int x, int y);
char __cdecl FUN_004aad20();
void __cdecl FUN_004aae20();
void __cdecl FUN_004aaff0(int id, int a, int b, int c, int d, int e);
void __cdecl FUN_004ab130(int w, int h, int depth);
void __cdecl FUN_004ab1d0();
void __cdecl FUN_004afae0(char off);
void __cdecl FUN_004b9b20(void *p);
int __cdecl FUN_004bb910();
void __cdecl FUN_004bb920();
void __cdecl FUN_004bb980(void (__cdecl *hook)(char *));
void __cdecl FUN_004bb990(int n);
void __cdecl FUN_004c4c60();
void __cdecl FUN_004c4c80();
void __cdecl FUN_004c4ca0();
void __cdecl FUN_004c4d40();
void __cdecl FUN_004c4d80();
void __cdecl FUN_004c4dd0();
void __cdecl FUN_004c5180();
void __cdecl FUN_004c51b0();
void __cdecl FUN_004c51e0();
void __cdecl FUN_004c51f0();
void __cdecl FUN_004c5220();
void __cdecl FUN_004c7fd0();
void __cdecl FUN_004c8110(void *p);
void __cdecl FUN_004c8140(int on);
int __cdecl FUN_004c9040(int size, int block);
void __cdecl FUN_004c90c0(void *p);
void __cdecl FUN_004ca9e0(void *p);
char __cdecl FUN_004caa10();
void __cdecl FUN_004d2d10(char **dst, const char *src);
void __cdecl FUN_004d36b0(const char *dir);
void __cdecl FUN_004d3720(char *dir);
void __cdecl FUN_004d42e0(unsigned tag);
void __cdecl FUN_004d8c30();
void __cdecl FUN_004d9040(int n);
void __cdecl FUN_004d9050(int n);
void __cdecl FUN_004d9060(int n);
void __cdecl FUN_004d9100(int n);
void __cdecl FUN_004db980(int (__cdecl *hook)(HWND, int, unsigned));
void __cdecl FUN_004db9d0(int (__cdecl *hook)(HWND, int, unsigned));
void __cdecl FUN_004dc900();
void __cdecl FUN_004ed7f0(int n);
void __cdecl FUN_004ee900(void *p);
unsigned __cdecl FUN_004ef1f0(int what);
int __cdecl FUN_004ef240(int a, int b);
void __cdecl FUN_004ef290();
#if VERSION >= V1_0_0_26
int __cdecl FUN_004f0ab0(unsigned flags, int mode);
void __cdecl FUN_004d2ce0(char **p);
#else
void __cdecl FUN_004f0d30(unsigned flags);
#endif
void __cdecl FUN_004f1020();
void __cdecl FUN_004f1cb0();
void __cdecl FUN_004f35e0(int n);
void __cdecl FUN_004f3620();
void __cdecl FUN_004f3fe0();
char __cdecl FUN_004f4130(int w, int h, int n);
void __cdecl FUN_004f50d0(char *text);
void __cdecl FUN_004f52e0(int n);
void __cdecl FUN_004f5e50();
short __cdecl FUN_0052bab0();
void __cdecl FUN_0052bac0();
int __cdecl FUN_0052c2b0();
Session_004b8850 *__cdecl FUN_0052ce10(int a, int b);
void __cdecl FUN_005332f0();
int __cdecl FUN_005336f0();
void __cdecl FUN_00533800();
void __cdecl FUN_00533980(const char *name, char *path);
void __cdecl FUN_00533a20();
void __cdecl FUN_00533ae0();
void __cdecl FUN_00540a80();
void __cdecl FUN_00540b10(void *p);
void __cdecl FUN_005706f0();
void __cdecl FUN_0057b680(const char *path);
#if VERSION >= V1_0_0_26
void __cdecl FUN_v26_0057bb80(const char *path);
#endif
void __cdecl FUN_0057b6e0();

extern char g_0064db84[];
extern char g_0064dc88[];
extern char gAR_00698c84[];
extern int g_0064db34;
extern int g_0064db38;
extern int g_0064db3c;
extern int g_0064db40;
extern int g_0064db7c;
extern int g_0064e094;
extern char g_00646f28;
#if VERSION > 7
extern char gB_00654c76;
#define g_00654c76 gB_00654c76
extern char g_00655d78;
extern int gB_00656470;
extern int gG_00656490;
extern Screen_004b8850 *gNX_00656894;
#define gF_0065689c gS_v26_0067f61c
#define g_006568a0 gI_v26_0067f620
extern Data_006568a8 *gQYX_006568a8;
#if VERSION > 8
extern "C" char g_00646f28;
#else
char g_00646f28 =
#include "00646f28.h"
;
#endif
int g_00646f2c =
#include "00646f2c.h"
;
unsigned gB_006568a4 =
#include "v1512_006c3fa0.h"
;
bool g_v1512_006c3fa4 =                    // is the first game there?
#include "v1512_006c3fa4.h"
;
bool g_v1512_006c3fa5 =                    // the program with the large pictures
#include "v1512_006c3fa5.h"
;
#if VERSION > 8
extern "C" char gR_v1512_006d8b96;
extern "C" char gN_00656899;
extern "C" char gAW_0065689a;
extern "C" char gV_0065689b;
#else
char gR_v1512_006d8b96;                       // (not used)
char gN_00656899;
char gAW_0065689a;
char gV_0065689b;
#endif
#if VERSION > 8
extern int gF_0065689c;
extern int g_006568a0;
#else
int gF_0065689c;
int g_006568a0;
#endif
#if VERSION > 8
extern "C" unsigned gE_v1512_006d8ba4;
extern "C" bool g_v1512_006d8ba8;
extern "C" char gQ_v1512_006d8ba9;
extern "C" char g_00646f30;
extern "C" bool gA_v1512_006d8bab;
extern "C" char gH_v1512_006d8bac;
extern "C" char *gD_006568c4;
#else
unsigned gE_v1512_006d8ba4;                  // how pictures are copied
bool g_v1512_006d8ba8;                      // the opening keeps the screen's size
char gQ_v1512_006d8ba9;                       // (not used)
char g_00646f30;
bool gA_v1512_006d8bab;                      // the cursor is drawn with the picture
char gH_v1512_006d8bac;                      // the words for the makers are heard
char *gD_006568c4;
#endif
#else
char g_00646f28 =
#include "00646f28.h"
;

int g_00646f2c =
#include "00646f2c.h"
;
char g_00646f30 =
#include "00646f30.h"
;
#if VERSION > 7
#define g_00654c76 gB_00654c76
#endif
extern char g_00654c76;
extern char g_00655d78;
extern int gB_00656470;
extern int gG_00656490;
#if VERSION < V1_0_0_26
Screen_004b8850 *gNX_00656894;
#else
extern Screen_004b8850 *gNX_00656894;      // (AgentInfo.cpp has it since)
#endif
char gBXX_00656898;                        // (not used)
char gN_00656899;
char gAW_0065689a;
char gV_0065689b;
#if VERSION >= V1_0_0_26
#define gF_0065689c gS_v26_0067f61c
#define g_006568a0 gI_v26_0067f620
#endif
int gF_0065689c;
int g_006568a0;
unsigned gB_006568a4;
#if VERSION >= V1_0_0_26
extern Data_006568a8 *gQYX_006568a8;
#else
Data_006568a8 *gQYX_006568a8;
#endif
int gRX_006568ac;
unsigned gR_006568b0;
unsigned gG_006568b4;
unsigned gAD_006568b8;
unsigned gC_006568bc;
unsigned gA_006568c0;
char *gD_006568c4;
#if VERSION >= V1_0_0_26
unsigned gF_v26_0067f640;                   // the cache size in hundredths of the memory
#endif
#endif
extern unsigned g_006569dc;
extern Main_00656d14 *g_00656d14;
extern int gG_00696e94;
extern HINSTANCE g_00696ec8;
extern HWND gN_00697138;
extern int gN_00697188;
extern int gMZ_00697198;
extern int gX_00698c7c;
extern int gG_00698d88;
extern int gG_00698d8c;
}

// Shows the cursor, threaded or not.
inline void StartCursor(char threaded)
{
    FUN_0043b2a0()->m_04 = threaded;
    FUN_0043b2a0()->vf_08();
}

#if VERSION <= 7
#include <iostream>

// FUNCTION 0x004b88b0
int FUN_004b88b0()
{
    return 1;
}
#endif

#if VERSION <= 8
// FUNCTION 0x004b88c0
int FUN_004b88c0(char *p, char **args, int max)
{
    int n = 0;
#if VERSION >= V1_0_0_26
    if (p)
    while (*p && n < max) {
#else
    while (*p && n < max) {
#endif
        while (*p && FUN_005e89ca(*p))
            p++;
        if (*p) {
            args[n] = p;
            while (*p && !FUN_005e89ca(*p))
                p++;
            if (*p)
                *p++ = 0;
            n++;
        }
    }
    return n;
}
#endif

#if VERSION > 8
extern "C" unsigned g_00650f40;
extern bool g_v1522_007df3e3;       // a window for the log
extern bool g_v1522_007df3e4;       // the scripts are followed step by step
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
extern int g_v1522_007d449c;        // how often checksums are made
// Three numbers at the start of the file's constants. Nothing in the program reads them; what they are is NOT KNOWN.
extern const int g_v1522_0074dcac =
#include "v1522_0074dcac.h"
;
extern const int g_v1522_0074dcb0 =
#include "v1522_0074dcb0.h"
;
extern const int g_v1522_0074dcb4 =
#include "v1522_0074dcb4.h"
;
#if BUILD_OF_9 == 2
// Two more of them, both 0, in 1.5.2.28 for Steam alone; what they are is NOT KNOWN.
extern const int g_v1528_0074ecd8 = 0;
extern const int g_v1528_0074ecdc = 0;
#endif
extern PathList g_v1522_007df404;
// FITTED: a path put behind the others if it is new. The program has the whole of it in FUN_004b8940 and no copy, not even of its parts: so the
// linking in stands here in steps, and dllimport keeps the compiler from writing the functions out.
template <class L> class Paths_v1522 : public L {
public:
    __declspec(dllimport) __forceinline void Add(const CYString &path)
    {
        if (this->Find(path) == this->end())
            this->Put1(this->end(), path);
    }
    __declspec(dllimport) __forceinline void Put1(typename L::const_iterator where, const CYString &path)
    {
        typename L::_Nodeptr at = where._Mynode();
        typename L::_Nodeptr node = this->_Buynode(at, this->_Prevnode(at), path);
        this->_Incsize(1);
        this->_Prevnode(at) = node;
        this->_Nextnode(this->_Prevnode(node)) = node;
    }
};
// AT v1522 0x004023c0 ?begin@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QBE?AV?$_Const_iterator@$00@12@XZ
// AT v1522 0x004023e0 ?end@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@QBE?AV?$_Const_iterator@$00@12@XZ

// The compiler of 2018 lays .bss out from the last definition to the first: this is the program's order, backward.
PathList g_v1522_007df404;   // folders with scripts
CYString gB_v1512_006d8b88;                  // where the first game is
extern "C" { char *gD_006568c4; }
#if BUILD_OF_9 == 1
#else
void *g_v1522_007df3fc;      // the library of the log's own window
#endif
extern "C" { char gH_v1512_006d8bac; }                      // the words for the makers are heard
extern "C" { bool gA_v1512_006d8bab; }                      // the cursor is drawn with the picture
extern "C" { char g_00646f30; }
extern "C" { char gQ_v1512_006d8ba9; }                       // (not used)
extern "C" { bool g_v1512_006d8ba8; }                      // the opening keeps the screen's size
extern "C" { unsigned gE_v1512_006d8ba4; }                  // how pictures are copied
int g_006568a0;
int gF_0065689c;
extern "C" { char gV_0065689b; }
extern "C" { char gAW_0065689a; }
#if BUILD_OF_9 == 1
#else
bool g_v1522_007df3e5;       // the log's own window
#endif
bool g_v1522_007df3e4;       // the scripts are followed step by step
bool g_v1522_007df3e3;       // a window for the log
char g_00646f28;
extern "C" { char gN_00656899; }
extern "C" { char gR_v1512_006d8b96; }                       // (not used)

#if BUILD_OF_9 == 2
// The number of a player or a lobby at Steam.
class CSteamID {
public:
    // FUNCTION v1528 0x00401bd0
    CSteamID(unsigned __int64 id) { Set(id); }
    void Set(unsigned __int64 id);
    unsigned __int64 m_00;
};
void FUN_v1528_0050cf00(CSteamID lobby);        // keeps the lobby to join
#endif
#endif
// FUNCTION 0x004b8940
int FUN_004b8940(int argc, char **argv)
{
    int i = 1;
    while (i < argc) {
        if (FUN_005e9e30(argv[i], "-lobby") == 0) {
            i++;
            FUN_004a42a0()->m_6a0 = 1;
        } else if (FUN_005e9e30(argv[i], "-nosound") == 0) {
            i++;
            gAW_0065689a = 1;
        } else if (FUN_005e9e30(argv[i], "-nocdaudio") == 0) {
            i++;
#if VERSION > 7
            FUN_v26_00500750(false);
#else
            FUN_004c8140(0);
#endif
        } else if (FUN_005e9e30(argv[i], "-nothreadedcursor") == 0) {
            i++;
            g_00646f30 = 0;
#if VERSION > 7
        } else if (FUN_005e9e30(argv[i], "-threadedcursor") == 0) {
            i++;
            g_00646f30 = 1;
        } else if (FUN_005e9e30(argv[i], "-softwarecursor") == 0) {
            i++;
            g_00646f30 = 0;
            gA_v1512_006d8bab = true;
#endif
        } else if (FUN_005e9e30(argv[i], "-noselfmodifying") == 0) {
            i++;
            gB_006568a4 = 0x80000000;
        } else if (FUN_005e9e30(argv[i], "-debugout") == 0) {
#if VERSION > 8
            g_00650f40 |= 0x100;
#endif
            i++;
            FUN_004bb920();
#if VERSION > 8
        } else if (FUN_005e9e30(argv[i], "-debugoutwindow") == 0) {
            i++;
            g_v1522_007df3e3 = true;
#endif
        } else if (FUN_005e9e30(argv[i], "-useglblit") == 0) {
            i++;
            g_00646f28 = 1;
        } else if (FUN_005e9e30(argv[i], "-useddblit") == 0) {
            i++;
            g_00646f28 = 0;
        } else if (FUN_005e9e30(argv[i], "-nosuspend") == 0) {
            i++;
            g_00646f2c = 1;
        } else if (FUN_005e9e30(argv[i], "-suspend") == 0) {
            i++;
            g_00646f2c = 0;
        } else if (FUN_005e9e30(argv[i], "-nocinesound") == 0) {
            i++;
            gV_0065689b = 1;
#if VERSION > 7
        } else if (FUN_005e9e30(argv[i], "-compatibleblit") == 0) {
            i++;
            gE_v1512_006d8ba4 |= 4;
        } else if (FUN_005e9e30(argv[i], "-keepintroresolution") == 0) {
            i++;
            g_v1512_006d8ba8 = true;
        } else if (FUN_005e9e30(argv[i], "-blitmovietobackground") == 0) {
            i++;
            g_v1512_006c3a38 = false;
#endif
        } else if (FUN_005e9e30(argv[i], "-localdata") == 0) {
            i++;
            if (i >= argc)
                goto error;
#if VERSION > 7
#if VERSION > 8
            gB_v1512_0071c8a0 = argv[i];
            i++;
#else
            gB_v1512_0071c8a0 = argv[i++];
#endif
#else
            strcpy(g_0064dc88, argv[i++]);
#endif
            continue;
#if VERSION > 8
        } else if (FUN_005e9e30(argv[i], "-gplsource") == 0) {
            i++;
            if (i >= argc)
                goto error;
            {
                CYString folder(argv[i++]);
                if (0) {                       // (makes no code: FITTED, for the order of the library's functions)
                    if (g_v1522_007df404.Find(folder) == g_v1522_007df404.end())
                        g_v1522_007df404.push_back(folder);
                }
                ((Paths_v1522<PathList> &)g_v1522_007df404).Add(folder);
            }
        } else if (FUN_005e9e30(argv[i], "-gpldebug") == 0) {
            i++;
            g_v1522_007df3e4 = true;
#endif
        } else if (FUN_005e9e30(argv[i], "-cddata") == 0) {
            i++;
            if (i >= argc)
                goto error;
#if VERSION > 7
            FUN_v1512_005d7e40(CYString(argv[i++]));
#else
            strcpy(gAR_00698c84, argv[i++]);
#endif
            continue;
        } else if (FUN_005e9e30(argv[i], "-w") == 0) {
            i++;
            g_0064db40 = 0;
        } else if (FUN_005e9e30(argv[i], "-nointro") == 0) {
            i++;
            g_0064db7c = 0;
        } else if (FUN_005e9e30(argv[i], "-dib") == 0) {
            i++;
            gN_00656899 = 1;
            g_00646f30 = 0;
        } else if (FUN_005e9e30(argv[i], "-gplpath") == 0) {
            i++;
            if (i >= argc)
                goto error;
#if VERSION >= V1_0_0_26
            FUN_v26_0057bb80(argv[i++]);
#else
            FUN_0057b680(argv[i++]);
#endif
        } else if (FUN_005e9e30(argv[i], "-inifile") == 0) {
            i++;
            if (i >= argc)
                goto error;
#if VERSION > 7
#if VERSION > 8
            gK_v1512_0071c658 = argv[i];
            i++;
#else
            gK_v1512_0071c658 = argv[i++];
#endif
#else
            strcpy(g_0064db84, argv[i++]);
#endif
            continue;
        } else if (FUN_005e9e30(argv[i], "-edgescroll") == 0) {
            i++;
            g_00654c76 = 1;
        } else if (FUN_005e9e30(argv[i], "-recorder") == 0) {
            i++;
            g_0064e094 = 0;
        } else if (FUN_005e9e30(argv[i], "-checkcams") == 0) {
            i++;
            gB_00656470 = 1;
        } else if (FUN_005e9e30(argv[i], "-dochecksums") == 0) {
            i++;
            g_00655d78 = 1;
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
            if (i >= argc)
                break;
            if (isdigit(*argv[i])) {
                g_v1522_007d449c = atoi(argv[i]);
                if (g_v1522_007d449c < 1)
                    g_v1522_007d449c = 1;
                i++;
            }
#endif
#endif
#if VERSION > 7
        } else if (FUN_005e9e30(argv[i], "-extracheats") == 0) {
            i++;
            gH_v1512_006d8bac = 0;
#if VERSION > 8
        } else if (FUN_005e9e30(argv[i], "-d3d9") == 0) {
            i++;
            g_v1522_007e095b = true;
#if BUILD_OF_9 == 1
#else
        } else if (FUN_005e9e30(argv[i], "+connect_lobby") == 0) {
            i++;
            if (i >= argc)
                goto error;
#if BUILD_OF_9 == 2
            const char *text = argv[i];
            i++;
            CSteamID lobby = _atoi64(text);
            FUN_v1528_0050cf00(lobby);
#else
            _atoi64(argv[i++]);
#endif
#endif
#endif
#endif
        } else {
            i++;
        }
    }
    return 1;
error:
#if VERSION > 8
#if BUILD_OF_9 == 1
    FUN_004bbce0("Parameter error at %d\n", argv[i]);
#else
    FUN_004bbce0("Parameter error at index %d\n", i);
#endif
#else
    FUN_004bbce0("Parameter error at %d\n", argv[i]);
#endif
    return 0;
}

#if VERSION > 7
#include <iostream>                          // (behind the functions above: their place before its initializers)
#endif

#if VERSION <= 7       // (WindowHook.cpp and CacheSettings.cpp have these since)
#if VERSION >= V1_0_0_26
extern int g_v26_006bfd5c;
#endif

#if VERSION > 7         // (in 1.5.1.2 in WindowHook.cpp)
int FUN_004b8d30(HWND wnd, int msg, unsigned wparam);
#else
// FUNCTION 0x004b8d30
int FUN_004b8d30(HWND wnd, int msg, unsigned wparam)
{
    if (msg == WM_ACTIVATE) {
        bool active = false;
        switch (LOWORD(wparam)) {
        case WA_INACTIVE:
#if VERSION >= V1_0_0_26
            if (FUN_004caa10() && g_v26_006bfd5c)
                FUN_0043b2a0()->vf_0c();
#else
            if (FUN_004caa10())
                FUN_0043b2a0()->vf_0c();
#endif
            break;
        case WA_ACTIVE:
        case WA_CLICKACTIVE:
#if VERSION >= V1_0_0_26
            if (wnd == gN_00697138 && FUN_004caa10() && g_v26_006bfd5c) {
#else
            if (wnd == gN_00697138 && FUN_004caa10()) {
#endif
                StartCursor(g_00646f30);
                active = true;
            }
            break;
        }
        if (active && GetActiveWindow() == gN_00697138)
            gQYX_006568a8->m_0c->FUN_00533030(0, gG_00698d88);
    } else if (msg == WM_SETFOCUS) {
        FUN_004aabc0();
    } else if (msg == WM_KILLFOCUS) {
        FUN_004aab80();
    }
    return 0;
}
#endif

// FUNCTION 0x004b8df0
void FUN_004b8df0()
{
    char dir[260];
    FUN_004d3720(dir);
    if (strlen(dir))
        FUN_004d36b0(dir);
}

#if VERSION >= V1_0_0_26
// FUNCTION 0x004b8e30
void FUN_004b8e30(unsigned size)
{
#else
// FUNCTION 0x004b8e30
void FUN_004b8e30()
{
    unsigned total = FUN_004ef1f0(2);
    FUN_004bb6a0("Physical memory total: %d\r\n", total);
    unsigned avail = FUN_004ef1f0(1);
    FUN_004bb6a0("Physical memory available: %d\r\n", avail);
    if (total < 0x2000000)
        total = 0x2000000;
    unsigned size;
    if (gR_006568b0) {
        size = gR_006568b0;
    } else {
        size = avail;
        if (avail < 0x6400000) {
            if (total <= 0x4100000) {
                if (avail < total - total / 3)
                    size = total - total / 3;
            } else {
                if (avail < total - total / 2)
                    size = total - total / 2;
            }
        }
    }
#endif
    if (size < 0xa00000)
        size = 0xa00000;
    FUN_004bb6a0("Using CYLib cache size of: %d\r\n", size);

#if VERSION >= V1_0_0_26
    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache('EVAW');
    if (cache) {
        unsigned low = size / 6;
        if (low < 0x200000)
            low = 0x200000;
        unsigned high = size / 5;
        if (high < 0x200000)
            high = 0x200000;
        if (gC_006568bc)
            low = gC_006568bc;
        if (gA_006568c0)
            high = gA_006568c0;
        cache->SetMethod(3);
        cache->SetLow(low);
        cache->SetHigh(high);
        cache->SetTime(10000);
        FUN_004bb6a0("WAVE caching: Using MIN method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d, high limit %d\r\n", 10000, low, high);
    }
#else
    Cache_004b8850 *cache = FUN_004ca8e0()->GetCache('EVAW');
    if (cache) {
        unsigned low = size / 5;
        if (low < 0x300000)
            low = 0x300000;
        unsigned high = size / 4;
        if (high < 0x300000)
            high = 0x300000;
        if (gC_006568bc)
            low = gC_006568bc;
        if (gA_006568c0)
            low = gA_006568c0;
        cache->SetMethod(3);
        cache->SetLow(low);
        cache->SetHigh(high);
        cache->SetTime(10000);
        FUN_004bb6a0("WAVE caching: Using MIN method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d, high limit %d\r\n", 10000, low, high);
    }
#endif
    cache = FUN_004ca8e0()->GetCache('ELIT');
    if (cache) {
        unsigned low = size / 4;
        if (low < 0x800000)
            low = 0x800000;
        unsigned high = size - size / 3;
        if (high < 0x800000)
            high = 0x800000;
        if (gG_006568b4)
            low = gG_006568b4;
        if (gAD_006568b8)
#if VERSION >= V1_0_0_26
            high = gAD_006568b8;
#else
            low = gAD_006568b8;
#endif
        cache->SetMethod(4);
        cache->SetTime(0);
        cache->SetLow(low);
        cache->SetHigh(high);
        FUN_004bb6a0("TILE caching: Using MAX method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d, high limit %d\r\n", 0, low, high);
    }
    cache = FUN_004ca8e0()->GetCache('GAMI');
    if (cache) {
        unsigned low = size / 8;
        if (low < 0x100000)
            low = 0x100000;
        cache->SetMethod(1);
        cache->SetTime(10000);
        cache->SetLow(low);
        FUN_004bb6a0("IMAG caching: Using LRU method\r\n");
        FUN_004bb6a0("              LRU time %d, low limit %d\r\n", 10000, low);
    }
    cache = FUN_004ca8e0()->GetCache('TNOF');
    if (cache) {
        cache->SetMethod(3);
        cache->SetLow(0x20000);
        cache->SetHigh(0x20000);
        cache->SetTime(10000);
    }
    cache = FUN_004ca8e0()->GetCache('TLAP');
    if (cache) {
        cache->SetMethod(3);
        cache->SetLow(0x8000);
        cache->SetHigh(0x20000);
        cache->SetTime(10000);
    }
}

#if VERSION >= V1_0_0_26
// The memory the caches may count with, at least 32 MB.
inline unsigned CacheMemory()
{
    unsigned total = FUN_004ef1f0(2);
    FUN_004ef1f0(1);
    if (total < 0x2000000)
        total = 0x2000000;
    if (gR_006568b0)
        total = gR_006568b0;
    return total;
}

inline void SetCacheShare(float share)
{
    FUN_004b8e30(CacheMemory() * share);
}

// FUNCTION v26 0x004c0ff0
void FUN_v26_004c0ff0(int percent)
{
    FUN_004b8e30(CacheMemory() * (percent * 0.01f));
}

#endif
#endif

#if VERSION >= V1_0_0_26
inline void DeleteData()
{
    delete gQYX_006568a8;
}

// Opens the data libraries, but for those the settings load by themselves.
inline void OpenLibraries()
{
    CamNames_v26 names;
    FUN_v26_0054a410(FUN_00538370(), &names);
#if VERSION > 7
    FUN_005332f0(&names, 0);
#else
    FUN_005332f0(&names);
#endif
}

#if VERSION <= 7
// FUNCTION v26 0x004c1050
void FUN_v26_004c1050()
{
    unsigned total = FUN_004ef1f0(2);
    FUN_004bb6a0("Physical memory total: %d\r\n", total);
    unsigned avail = FUN_004ef1f0(1);
    FUN_004bb6a0("Physical memory available: %d\r\n", avail);
    if (total < 0x2000000)
        total = 0x2000000;
    if (gR_006568b0)
        FUN_004b8e30(gR_006568b0);
    else if (gF_v26_0067f640)
        FUN_v26_004c0ff0(gF_v26_0067f640);
    else if (total <= 0x4100000)
        SetCacheShare(0.65f);
    else
        SetCacheShare(0.5f);
}
#else
void FUN_v26_004c1050();
#endif
#endif

#if VERSION <= 7
// FUNCTION 0x004b90f0
void FUN_004b90f0()
{
    FUN_004ca8e0()->vf_3c('EVAW', 2);
    FUN_004ca8e0()->vf_3c('ELIT', 2);
}
#endif

#if EXPANSION && VERSION <= 7
char gPW_v107_0069b8c8[0x104];       // the folder of the base game
char gOW_v107_0069b9cc[0x104];       // and the path of its disc
extern bool g_v107_0069b204;
bool FUN_v107_004b51c0(char *path, char *cd);

// Is the base game there?
// FUNCTION v107 0x004d2b20
bool FUN_v107_004d2b20()
{
    gPW_v107_0069b8c8[0] = 0;
    gOW_v107_0069b9cc[0] = 0;
    bool found = FUN_v107_004b51c0(gPW_v107_0069b8c8, gOW_v107_0069b9cc);
    if (found && !g_v107_0069b204) {
        char path[0x104];
        char *part;
        if (SearchPathA(gPW_v107_0069b8c8, "Majesty.exe", 0, 0x104, path, &part) == 0)
            return false;
    }
    return found;
}
#endif

#if EXPANSION && VERSION <= 7
inline void OpenCommonData()
{
    char dir[260];
    strcpy(dir, gPW_v107_0069b8c8);
    FUN_004d4170(dir, "data");
    FUN_v26_0054a1b0("MajestyCommonData", dir);
    FUN_v26_0054a1b0("MajXCommonData", 0);
}
#endif

#if VERSION > 8       // (written out: the program has no copy of it)
#define FreeMutex(mutex) (ReleaseMutex((mutex)), CloseHandle((mutex)))
#else
inline void FreeMutex(HANDLE mutex)
{
    ReleaseMutex(mutex);
    CloseHandle(mutex);
}
#endif


#if VERSION > 8
extern char FUN_v1522_007e095b;
// FUNCTION v1522 0x00401440
char Flag_v1522_007e095b()
{
    return FUN_v1522_007e095b;
}
// FUNCTION v1522 0x00401450
void SetFlag_v1522_007e095b(char on)
{
    FUN_v1522_007e095b = on;
}
#if BUILD_OF_9 == 2
// FUNCTION v1528 0x00401460
inline void CSteamID::Set(unsigned __int64 id) { m_00 = id; }
#endif
// The command line split; a part may stand between quotation marks.
// FUNCTION v1522 0x00401460
int SplitArgs(char *p, char **args, int max)
{
    int n = 0;
    if (p) {
        while (*p && n < max) {
            while (*p && isspace(*p))
                p++;
            if (!*p)
                break;
            if (*p == '"') {
                p++;
                if (!*p)
                    break;
                args[n] = p;
                while (*p && *p != '"')
                    p++;
            } else {
                args[n] = p;
                while (*p && !isspace(*p))
                    p++;
            }
            if (*p) {
                *p = 0;
                p++;
            }
            n++;
        }
    }
    return n;
}
#else
// The command line split as in FUN_004b88c0.
inline int SplitArgs(char *p, char **args, int max)
{
    int n = 0;
    char *q = p;
#if VERSION >= V1_0_0_26
    if (p)
#endif
    while (*p && n < max) {
        while (*q && FUN_005e89ca(*q))
            q++;
        if (!*q)
            break;
        args[n] = q;
        while (*q && !FUN_005e89ca(*q))
            q++;
        if (*q)
            *q++ = 0;
        n++;
        p = q;
    }
    return n;
}
#endif

#if EXPANSION
#define MISC_DATA "mx_miscdata.cam"
#elif VERSION >= V1_0_0_26
#define MISC_DATA "miscdata.cam"
#else
#define MISC_DATA "MiscData.cam"
#endif

#if VERSION > 7
// Goes to the program's own folder.
// FUNCTION v1512 0x004d8b00
void FUN_v1512_004d8b00()
{
#if VERSION > 8
        if (0) {       // FITTED: uses without code; who has them is not known
            Game_004a42a0 *part = 0;
            part->SetA0(part->GetA0());
            part->SetA8(0);
            Flag_v1522_00401210(0, false);
            ((Cursor_v1512_0043b2a0 *)0)->Set04(Flags_v1522_004018a0() != 0);
        }
#endif
    CYString path;
    FILES->ProgramFolder(&path);
    if (path.length())
        FILES->SetCurrentFolder(path);
}

#if VERSION > 8
extern CYString gB_v1512_006d8b88;
#else
CYString gB_v1512_006d8b88;                  // where the first game is
#endif

// Looks for the first game, whose sounds and pictures this one uses.
// FUNCTION v1512 0x004d8bb0
void FUN_v1512_004d8bb0()
{
    gB_v1512_006d8b88.clear();
    CYString cd;
    g_v1512_006c3fa4 = FUN_v107_004b51c0(&gB_v1512_006d8b88, &cd);
    if (g_v1512_006c3fa4) {
        CYString path(gB_v1512_006d8b88);
        const char *text = path.data();
        CYString room;
        if (path.isWide()) {
            ((const Bytes_v1512 &)path).toBytes_v1512_004e3e80(&room);
            text = room.data();
        }
        FUN_004bb6a0("Majesty Installation Path: %s\r\n", text);
        FILES->Below(&path, "data");
        FILES->Below(&path, "miscdata.cam");
        if (!FILES->Exists(path))
            g_v1512_006c3fa4 = false;
    }
    if (!g_v1512_006c3fa4)
        FUN_004bb6a0("Majesty Installation Not Found\r\n");
}

// Reads the options: the game's, then the player's, then the settings.
// FUNCTION v1512 0x004d8d60
void FUN_v1512_004d8d60()
{
    CYString path;
    FUN_v1512_004b85d0("mx_miscdata.cam", &path);
    FUN_v1512_004b6e10(FUN_004ca8e0()->vf_64(path));
    FUN_v1512_004b6dd0(gK_v1512_0071c658);
    FUN_v1512_004b9180();
#if VERSION > 8
#if BUILD_OF_9 == 2
    // A try of the list class that stayed in: four entries in (numbers, never used as pointers), all out again while it walks, with a word to the debugger for each but the last.
    RWTValDlist<GplType *> list;
    list.append((GplType *)1);
    list.append((GplType *)2);
    list.append((GplType *)3);
    list.append((GplType *)4);
    for (RWTValDlist<GplType *>::iterator it = list.begin(); it != list.end();) {
        RWTValDlist<GplType *>::iterator last = it;
        ++it;
        list.std().erase(last);
        if (it != list.end())
            OutputDebugStringA("ok");
    }
#endif
#endif
}
#endif
#if VERSION > 8
int FUN_v1522_005244e0(void **library);
void FUN_v1522_00524550(void *library);
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// Starts the timing library if its switch is on; the switch goes off if that fails.
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x004015d0
void FUN_v1522_004015d0()
{
    if (g_v1522_007df3e5 && FUN_v1522_005244e0(&g_v1522_007df3fc))
        g_v1522_007df3e5 = false;
}

// FUNCTION v1522 0x00401600
void FUN_v1522_00401600()
{
    FUN_v1522_00524550(g_v1522_007df3fc);
}

// AT v1522 0x00522ff0 ?FUN_v1522_00522ff0@@YAXPBD@Z
void __cdecl FUN_v1522_00522ff0(const char *text);
// FUNCTION v1522 0x00401610
void FUN_v1522_00401610(const char *text)
{
    if (g_v1522_007df3e5 && text)
        FUN_v1522_00522ff0(text);
}
#endif
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
unsigned LogEnabled_004bb910();
void LogOn_004bb920();
void LogStart_004bb990(int a);
// FUNCTION v1522 0x00401630
void FUN_v1522_00401630()
{
    unsigned on = LogEnabled_004bb910();
    LogOn_004bb920();
    if (on == 0)
        LogStart_004bb990(0);
}
#endif
#if VERSION > 7

#if VERSION > 8
// The way the picture is shown through Direct3D.
struct Show_v1522 {
    bool m_00;                  // in a window
    bool m_01;
    bool m_02;
    bool m_03;
    HWND m_04;
    int m_08;
    int m_0c;
};
class Class_004da910 {
public:
    Class_004da910(int w, int h, int kind, int a);
    char m_00[0x7c];
};
class Texts {
public:
    Texts();
    ~Texts();
    char m_00[0x60];
};
extern bool g_v1522_007df3e5;       // the log's own window (its library in g_v1522_007df3fc)
extern void *g_v1522_007df3fc;
extern bool g_v1522_007e0044;
extern CYString g_v1522_007e40b0;   // the folder of the first game's data
extern "C" App_004b8850 *__cdecl FUN_004dc7d0();
void FUN_v1522_00401610(char *text);
void FUN_v1522_00401630();
void FUN_v1522_00640870(const CYString &base);
const CYString &FUN_v1522_004eece0();
bool FUN_v1522_00525b80();
void FUN_v1522_00526850();
#if BUILD_OF_9 <= 2
void FUN_v1522_00525f30();
void FUN_v1522_00525f60(const char *text);
CYString FUN_004b0160();
extern bool g_v1512_006d84b6;
#endif
int FUN_v1522_005244e0(void **library);
void FUN_v1522_00524550(void *library);
void FUN_v1522_00663ed0(Texts *texts);
void FUN_v1522_00661330();
bool FUN_v1522_0050cb10(const Show_v1522 *how);
void FUN_v1522_0050c770();
bool FUN_v1522_004eeea0(int i, int *value);
void FUN_v1522_0059a7b0();
void FUN_v1522_0052de50();
void FUN_v1522_0050b7d0(int n);
void FUN_v1522_00534460();
void FUN_v1522_00525b90();
void FUN_v1522_00525c80();
int FUN_v26_004d3a90(CYString *out, const char *format, ...);
int FUN_v26_004d3b50(CYString *out, const char *format, ...);
extern "C" {
void __cdecl FUN_00413fa0();
void __cdecl FUN_00411fc0();
}

// FUNCTION 0x004b9120
int __stdcall FUN_004b9120(HINSTANCE inst, HINSTANCE prev, LPSTR cmd, int show)
{
    int result = 1;
    HWND wnd = 0;
    char name[8] = "Majesty";

    g_006569dc = 0;
    g_v1512_0071c8d0.clear();
    g_00696ec8 = inst;
    HANDLE mutex = CreateMutexA(0, 0, name);
    if (WaitForSingleObject(mutex, 10000) == WAIT_TIMEOUT)
        return 0;
#if BUILD_OF_9 <= 2
    FUN_v1522_00525f30();
    {
        const char *folder;                 // (the conversion itself would leave a copy, which this file has not. FITTED)
        FUN_v1522_00525f60(folder = (const char *)FUN_004b0160().m_00);
    }
    HANDLE menu = CreateMutexA(0, 1, "AutoMenu");
#else
    HANDLE menu = CreateMutexA(0, 1, "AutoMenu");
#endif
    FUN_004d2d10(&gD_006568c4, cmd);
    FUN_004f05c0();
    FUN_v1512_00536d70(new CYWinFileSystem);
    {
        char *argv[20];
        int argc = SplitArgs(gD_006568c4, argv + 1, 20) + 1;
        g_006569dc |= 0x591;
        FUN_004a42a0()->m_6a8 = 0;
        RegSettings_v1512::Instance();
        FUN_v1522_00640870(FUN_v1522_004eece0());
#if BUILD_OF_9 <= 2
#else
        FUN_v1522_00525b80();
#endif
        FUN_v1522_00526850();
        FUN_v26_00500750(false);
        if (!FUN_004b8940(argc, argv))
            goto done;
        FUN_004bb990(0);
#if BUILD_OF_9 == 1
#else
        if (g_v1522_007df3e5 && FUN_v1522_005244e0(&g_v1522_007df3fc))
            g_v1522_007df3e5 = false;
#endif
        FUN_v1522_00663ed0(new Texts);
        FUN_v1512_004b8aa0();
        FUN_v1512_004b8980();
        FUN_v1522_00661330();
        FUN_v1512_004d8d60();
        if (!FUN_004b8940(argc, argv))
            goto done;
    }
#if BUILD_OF_9 == 1
    if (g_v1522_007df3e3) {
        gX_00698c7c = 1;
        FUN_v1522_00401630();
    }
#else
    if (g_v1522_007df3e3 || g_v1522_007df3e5) {
        gX_00698c7c = 1;
        int on = FUN_004bb910();
        FUN_004bb920();
        if (!on)
            FUN_004bb990(0);
    }
#endif
    if (g_v1522_007df3e4) {
        g_00650f40 |= 0x2180;
        FUN_v1522_00401630();
    }
#if BUILD_OF_9 == 1
    if (gX_00698c7c) {
#else
    if (g_v1522_007df3e5) {
        g_006569dc |= 0x1000;
        FUN_004bb980(FUN_v1522_00401610);
    } else if (gX_00698c7c) {
#endif
        g_006569dc |= 0x1000;
        FUN_004f52e0(0);
        FUN_004bb980(FUN_004f50d0);
    }
    if (!FUN_004dc7d0()->vf_58(inst, show, 0, name))
        goto done;
    if (!FUN_004de410()->vf_24(&wnd, g_0064db38, g_0064db3c, g_0064db34, g_0064db40, 1, 0x65))
        goto done;
    FUN_004d8bb0();
    FUN_004d9100(gE_v1512_006d8ba4);
    {
        g_00646f28 = 0;
        g_v1512_006c3a38 = false;
        int full = g_0064db40;
        bool direct = false;
        if (g_v1522_007e095b) {
            direct = true;
            Show_v1522 how;
            how.m_08 = g_0064db38;
            how.m_0c = g_0064db3c;
            how.m_00 = g_0064db40 == 0;
#if BUILD_OF_9 == 1
            how.m_03 = g_v1512_006d84b6;
#else
            how.m_03 = g_v1522_007e0044;
#endif
            how.m_04 = wnd;
            how.m_01 = false;
            how.m_02 = true;
            if (FUN_v1522_0050cb10(&how)) {
                FUN_004d9040(1);
                FUN_004d9050(1);
                g_0064db34 = 16;
                FUN_004f05c0()->FUN_v26_00501c60(new Class_004da910(g_0064db38, g_0064db3c, 3, 0), 0, 1);
            } else {
                g_0064db38 = 1024;
                g_0064db3c = 768;
                g_0064db40 = 0;
                how.m_08 = g_0064db38;
                how.m_0c = g_0064db3c;
                how.m_00 = true;
#if BUILD_OF_9 <= 2
                how.m_03 = g_v1512_006d84b6;
#else
                how.m_03 = g_v1522_007e0044;
#endif
                how.m_04 = wnd;
                how.m_01 = false;
                how.m_02 = true;
                FUN_004f05c0()->SetSize(how.m_08, how.m_0c, !how.m_00);
                if (FUN_v1522_0050cb10(&how)) {
                    FUN_004d9040(1);
                    FUN_004d9050(1);
                    g_0064db34 = 16;
                    FUN_004f05c0()->FUN_v26_00501c60(new Class_004da910(g_0064db38, g_0064db3c, 3, 0), 0, 1);
                } else {
                    g_v1522_007e095b = false;
                    FUN_004bbce0("Unable to startup DX9.  Be sure to install the DirectX End User Runtime June 2010 from the Microsoft Windows Support Website. Majesty will continue using legacy DirectDraw support.");
                    g_0064db40 = full;
                    g_0064db34 = 16;
                    FUN_004f05c0()->SetSize(how.m_08, how.m_0c, g_0064db40 != 0);
                }
            }
        }
        if (!g_v1522_007e095b) {
            if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
                FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                g_0064db38 = 1024;
                g_0064db3c = 768;
                g_0064db34 = 16;
                if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
                    FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                    g_0064db34 = 32;
                    if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
#if BUILD_OF_9 <= 2
                        FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                        FUN_004bbce0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
#else
                        FUN_004bb6a0("Unable to set DirectDraw display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                        CYString text;
                        FUN_v26_004d3a90(&text, "Unable to set DirectDraw display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                        if (!direct) {
                            FUN_v26_004d3b50(&text, "Reset to using Direct 3D on the next launch of the game?");
                            if (FUN_004de410()->Ask(0, 0, &text, 4, 0) == 0x2b5e)
                                FUN_v1512_004b8ed0(46, 1);
                        } else {
                            FUN_004de410()->Ask(0, 0, &text, 1, 0);
                        }
#endif
                        goto done;
                    }
                }
                if (!g_0064db40) {
                    WINDOWPLACEMENT place;
                    GetWindowPlacement(FUN_004f05c0()->Handle(), &place);
                    RECT desk;
                    GetClientRect(GetDesktopWindow(), &desk);
                    FUN_004f05c0()->SetPlace((desk.right - (place.rcNormalPosition.right - place.rcNormalPosition.left)) / 2,
 (desk.bottom - (place.rcNormalPosition.bottom - place.rcNormalPosition.top)) / 2);
                }
                FUN_v1512_004b8ed0(38, g_0064db38);
                FUN_v1512_004b8ed0(39, g_0064db3c);
                FUN_v1512_004b8ed0(40, g_0064db34);
            }
        }
    }
    FUN_004de410()->vf_30(wnd, gG_00696e94);
    if (!g_v1522_007e095b) {
        if (gN_00656899)
            FUN_004d9040(3);
        else
            FUN_004d9040(2);
    }
    FUN_004d9050(1);
    FUN_004d9060(1);
    FUN_004d9100(1);
    if (gN_00697188 != 16) {
        FUN_004de410()->vf_0c(3);
        g_0064db34 = 16;
        g_00646f30 = 0;
    }
    FUN_00533800();
    FUN_v26_0057be70(new Screen_004b8850(gG_00696e94, gG_00698d8c, 0));
    if (gNN_00696e44 & 4)
        FUN_004bb6a0("Using most compatible blitting method\r\n");
    FUN_004d8bb0()->FUN_004d8c80(gG_00696e94);
    if (g_00646f28 && FUN_004d8bb0()->FUN_004d91b0())
        FUN_004d9100(3);
    gNX_00656894->vf_30(1);
    if (!FUN_004ef240(0x1f4000, 0x1f4000))
        goto done;
    if (!FUN_004c9040(0x1f4000, 0x800))
        goto done;
    if (!FUN_004f4130(0x80, 0x80, g_00646f30 ? 2 : 1))
        goto done;
    if (!g_00646f30)
        FUN_004ca8e0()->v26_20();
    FUN_004c4c80();
    timeBeginPeriod(1);
    FUN_v26_004d3f50();
    FUN_v26_004d4100();
    gMZ_00697198 = g_00646f2c;
#if BUILD_OF_9 == 1
#else
    if (!gAW_0065689a) {
        int volume;
        if (FUN_v1522_004eeea0(54, &volume)) {
            volume = volume < 0 ? 0 : volume;
            if (volume == 0)
                gAW_0065689a = 1;
        }
    }
#endif
    FUN_004afae0(gAW_0065689a);
    FUN_004f35e0(2);
    FUN_004ed7f0(0);
    FUN_v1512_004c3a30();
    FUN_v26_004c1050();
    FUN_v26_004e0bb0();
#if BUILD_OF_9 <= 2
    FUN_004bb6a0("Local data path: %s\r\n", gB_v1512_0071c8a0);
#else
    FUN_004bb6a0("Local data path: %s\r\n", g_v1522_007e40b0);
#endif
    FUN_004a4110();
    FUN_v1512_004d8bb0();
    {
        std::list<CYString> *folders = FUN_v1512_00594a90();
        folders->clear();
        folders->push_back(FUN_v1512_004b8630());
    }
    FUN_v26_004c0440();
    FUN_v1512_0053ad20(gB_v1512_006d8b88);
    if (!gAW_0065689a && !gV_0065689b)
        FUN_v26_00505a30();
    FUN_004bb6a0("Initing Global Data\r\n");
    FUN_v1512_004ba120()->v1(1);
    FUN_00413fa0();
    FUN_00411fc0();
    FUN_v26_0057bc00();
    FUN_v1512_004ba120()->FUN_v1522_004f0b50();
    FUN_v1512_004ba120()->FUN_v1522_004f2c70();
    FUN_004c4c60();
    if (!FUN_004bb910()) {
        FUN_004ca8e0()->vf_44('ELIT');
        FUN_004ca8e0()->vf_44('GAMI');
        FUN_004ca8e0()->vf_44('EVAW');
    }
    FUN_004f0ab0(gB_006568a4, 0);
    FUN_004d42e0('7tnf');
    FUN_v1512_005145e0()->SetDrawn(!gA_v1512_006d8bab);
    FUN_004a40f0();
    FUN_v1512_004c46d0(g_v1512_006d8ba8 || g_v1522_007e095b);
    {
        unsigned start = timeGetTime();
        FUN_v1512_004d8230();
        FUN_v1512_004d83b0(true);
        FUN_004bb6a0("Initing Network\r\n");
#if BUILD_OF_9 == 1
#else
        int value = 0;
        if (FUN_v1522_004eeea0(51, &value) && value)
            FUN_v1522_0059a7b0();
        FUN_v1522_0052de50();
#endif
        if (FUN_0052bab0() == 0) {
            if (!FUN_004a42a0()->m_6a0 || !FUN_v1512_004c3ac0()) {
                FUN_004bb6a0("Initing Game Sound Manager\r\n");
                FUN_00540a80();
                FUN_004bb6a0("Game Specific Startup\r\n");
                FUN_004a36c0();
                FUN_004bb6a0("Initing Static Game Data\r\n");
                FUN_00533a20();
                FUN_004a41a0();
                FUN_0046c4d0();
                FUN_v1512_004c9e20();
#if BUILD_OF_9 <= 2
#else
                if (FUN_v1522_004eeea0(55, &value))
                    FUN_v1522_0050b7d0(value);
#endif
                FUN_004bb6a0("Initing Cursor\r\n");
                bool threaded = g_00646f30 && gA_v1512_006d8bab;
                FUN_0043b2a0()->m_04 = threaded;
                FUN_0043b2a0()->vf_08();
                FUN_0043b2a0()->vf_40();
                FUN_004b9b50()->vf_80('XTKH');
                FUN_004b9b50()->vf_2c(2);
                FUN_004b9b50()->vf_24(0, '50KC');
                FUN_004b9b50()->vf_1c(1, 0, '40KC', 0);
                FUN_004b9b50()->vf_1c(2, 0, '40KC', 0);
                FUN_004b9b50()->vf_1c(6, 0, '70KC', 0);
                FUN_004b9b50()->vf_6c(0xe1);
                while (timeGetTime() - start < 3000)
                    FUN_004c4c60();
                FUN_004bb6a0("Going in to main game loop\r\n");
                FUN_004c4c60();
                FUN_004c4dd0();
                FUN_v26_004e86d0();
                FUN_004c4c60();
                FUN_00415740()->FUN_00415cc0(1);
                FUN_00415740()->FUN_00415a70();
                FUN_0043b2a0()->vf_0c();
                FUN_005706f0();
                if (gNX_00656894->vf_40())
                    gG_00698d8c = 0;
                FUN_004bb6a0("Deleting all sounds\r\n");
                if (g_00656d14)
                    g_00656d14->StopAll();
                FUN_00533ae0();
                FUN_004a3cb0();
                FUN_004bb6a0("Deleting GplAI instance\r\n");
                FUN_v26_005e4710();
                FUN_004bb6a0("Deleting GSNetworkData instance\r\n");
                FUN_004a4670();
                FUN_004bb6a0("Deleting GS_MusicManager instance\r\n");
#if BUILD_OF_9 <= 2
                FUN_v26_004c0480();
#else
                FUN_v1522_00534460();
#endif
                FUN_004bb6a0("Deleting GE_SoundManager instance\r\n");
                FUN_00540b10(0);
                FUN_004bb6a0("Deleting GS_GlobalData instance\r\n");
                delete gQYX_006568a8;
                FUN_004bb6a0("Deleting CNLib instance\r\n");
                FUN_0052bac0();
#if BUILD_OF_9 <= 2
#else
                FUN_v1522_00525b90();
#endif
                FUN_v1522_00525c80();
            }
        }
    }
    FUN_v1512_004c9e30();
    FUN_v26_004c3ce0(0);
#if BUILD_OF_9 <= 2
    FUN_004bb6a0("Deleteing CYDialogManager instance\r\n");
#else
    FUN_004bb6a0("Deleting CYDialogManager instance\r\n");
#endif
    FUN_004b9b20(0);
    FUN_004f3620();
    FUN_004f1cb0();
    if (gF_0065689c || g_006568a0)
        FUN_004ca8e0()->vf_70(0, 1);
    FUN_004ca9e0(0);
    FUN_004ee900(0);
    if (g_00656d14) {
        g_00656d14->Close(0);
        delete g_00656d14;
        g_00656d14 = 0;
    }
    FUN_004d8c30();
    FUN_v26_004d4120();
    FUN_v26_004d3f80();
    timeEndPeriod(1);
    FUN_004c4ca0();
    FUN_v26_005026e0();
    Settings_v1512::Delete();
    FUN_004c90c0(0);
    FUN_004ef290();
    if (!gNX_00656894->vf_40()) {
        FUN_v26_0057be70(0);
        if (g_v1522_007e095b)
            FUN_v1522_0050c770();
        else
            FUN_004f05c0()->FUN_004efe80();
    } else {
        FUN_v26_0057be70(0);
    }
    result = 0;
done:
    FUN_v1522_00663ed0(0);
#if BUILD_OF_9 == 1
#else
    FUN_v1522_00524550(g_v1522_007df3fc);
#endif
    FUN_004d2ce0(&gD_006568c4);
    FreeMutex(mutex);
    if (menu)
        FreeMutex(menu);
    return result;
}
#else
// FUNCTION 0x004b9120
int __stdcall FUN_004b9120(HINSTANCE inst, HINSTANCE prev, LPSTR cmd, int show) throw()       // (WinMain is extern "C": no frame for exceptions)
{
    int result = 1;
    HWND wnd = 0;
    char name[8] = "Majesty";
    char *argv[20];

    g_006569dc = 0;
    g_v1512_0071c8d0.clear();
    g_00696ec8 = inst;
    HANDLE mutex = CreateMutexA(0, 0, name);
    if (WaitForSingleObject(mutex, 10000) == WAIT_TIMEOUT)
        return 0;
    HANDLE menu = CreateMutexA(0, 1, "AutoMenu");
    FUN_004d2d10(&gD_006568c4, cmd);
    FUN_004f05c0();
    FUN_v1512_00536d70(new CYWinFileSystem);
    int argc = SplitArgs(gD_006568c4, argv + 1, 20) + 1;
    g_006569dc |= 0x591;
    FUN_004a42a0()->m_6a8 = 0;
    RegSettings_v1512::Instance();
    if (!FUN_004b8940(argc, argv))
        goto done;
    FUN_004bb990(0);
    FUN_v1512_004b8aa0();
    FUN_v1512_004b8980();
    FUN_004f5e50();
    FUN_v1512_004d8d60();
    if (!FUN_004b8940(argc, argv))
        goto done;
    if (gX_00698c7c) {
        g_006569dc |= 0x1000;
        FUN_004f52e0(0);
        FUN_004bb980(FUN_004f50d0);
    }
    if (!FUN_004f05c0()->vf_58(inst, show, 0, name))
        goto done;
    if (!FUN_004de410()->vf_24(&wnd, g_0064db38, g_0064db3c, g_0064db34, g_0064db40, 0, 0x65))
        goto done;
    FUN_004d8bb0();
    FUN_004d9100(gE_v1512_006d8ba4);
    if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
        FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
        g_0064db38 = 1024;
        g_0064db3c = 768;
        g_0064db34 = 16;
        if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
            FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
            g_0064db34 = 32;
            if (!FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34)) {
                FUN_004bb6a0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                FUN_004bbce0("Unable to set display mode to %d, %d, %d\r\n", g_0064db38, g_0064db3c, g_0064db34);
                goto done;
            }
        }
        FUN_v1512_004b8ed0(38, g_0064db38);
        FUN_v1512_004b8ed0(39, g_0064db3c);
        FUN_v1512_004b8ed0(40, g_0064db34);
    }
    FUN_004de410()->vf_30(wnd, gG_00696e94);
    if (gN_00656899)
        FUN_004d9040(3);
    else
        FUN_004d9040(2);
    FUN_004d9050(1);
    FUN_004d9060(1);
    FUN_004d9100(1);
    if (gN_00697188 != 16) {
        FUN_004de410()->vf_0c(3);
        g_0064db34 = 16;
        g_00646f30 = 0;
    }
    FUN_00533800();
    FUN_v26_0057be70(new Screen_004b8850(gG_00696e94, gG_00698d8c, 0));
    if (gNN_00696e44 & 4)
        FUN_004bb6a0("Using most compatible blitting method\r\n");
    FUN_004d8bb0()->FUN_004d8c80(gG_00696e94);
    if (g_00646f28 && FUN_004d8bb0()->FUN_004d91b0())
        FUN_004d9100(3);
    gNX_00656894->vf_30(1);
    if (!FUN_004ef240(0x1f4000, 0x1f4000))
        goto done;
    if (!FUN_004c9040(0x1f4000, 0x800))
        goto done;
    if (!FUN_004f4130(0x80, 0x80, g_00646f30 ? 2 : 1))
        goto done;
    if (!g_00646f30)
        FUN_004ca8e0()->v26_20();
    FUN_004c4c80();
    timeBeginPeriod(1);
    FUN_v26_004d3f50();
    FUN_v26_004d4100();
    gMZ_00697198 = g_00646f2c;
    FUN_004afae0(gAW_0065689a);
    FUN_004f35e0(2);
    FUN_004ed7f0(0);
    FUN_v1512_004c3a30();
    FUN_v26_004c1050();
    FUN_v26_004e0bb0();
    FUN_004bb6a0("Local data path: %s\r\n", gB_v1512_0071c8a0);
    FUN_004a4110();
    FUN_v1512_004d8bb0();
    {
        std::list<CYString> *folders = FUN_v1512_00594a90();
        folders->clear();
        folders->push_back(FUN_v1512_004b8630());
    }
    FUN_v26_004c0440();
    FUN_v1512_0053ad20(gB_v1512_006d8b88);
    if (!gAW_0065689a && !gV_0065689b)
        FUN_v26_00505a30();
    FUN_004bb6a0("Initing Global Data\r\n");
    FUN_v1512_004ba120()->v1(1);
    FUN_v26_0057bc00();
    FUN_v1512_004ba120()->FUN_v1512_004b9850();
    FUN_004c4c60();
    {
        CamNames_v26 names;
        FUN_v26_0054a410(FUN_00538370(), &names);
        FUN_005332f0(&names, 0);
    }
    if (!FUN_004bb910()) {
        FUN_004ca8e0()->vf_44('ELIT');
        FUN_004ca8e0()->vf_44('GAMI');
        FUN_004ca8e0()->vf_44('EVAW');
    }
    FUN_004f0ab0(gB_006568a4, 0);
    FUN_004d42e0('7tnf');
    FUN_v1512_005145e0()->SetDrawn(!gA_v1512_006d8bab);
    FUN_v1512_004b80f0();
    FUN_v1512_004c46d0(g_v1512_006d8ba8);
    {
        unsigned start = timeGetTime();
        FUN_v1512_004d8230();
        FUN_v1512_004d83b0(true);
        FUN_004bb6a0("Initing Network\r\n");
        if (FUN_0052bab0() == 0) {
            if (!FUN_004a42a0()->m_6a0 || !FUN_v1512_004c3ac0()) {
                FUN_004bb6a0("Initing Game Sound Manager\r\n");
                FUN_00540a80();
                FUN_004bb6a0("Game Specific Startup\r\n");
                FUN_v1512_004b7220();
                FUN_004bb6a0("Initing Static Game Data\r\n");
                FUN_00533a20();
                FUN_004a41a0();
                FUN_0046c4d0();
                FUN_v1512_004c9e20();
                FUN_004bb6a0("Initing Cursor\r\n");
                int threaded = g_00646f30 && gA_v1512_006d8bab;
                FUN_0043b2a0()->m_04 = threaded;
                FUN_0043b2a0()->vf_08();
                FUN_0043b2a0()->vf_40();
                FUN_004b9b50()->vf_80('XTKH');
                FUN_004b9b50()->vf_2c(2);
                FUN_004b9b50()->vf_24(0, '50KC');
                FUN_004b9b50()->vf_1c(1, 0, '40KC', 0);
                FUN_004b9b50()->vf_1c(2, 0, '40KC', 0);
                FUN_004b9b50()->vf_1c(6, 0, '70KC', 0);
                FUN_004b9b50()->vf_6c(0xe1);
                while (timeGetTime() - start < 3000)
                    FUN_004c4c60();
                FUN_004bb6a0("Going in to main game loop\r\n");
                FUN_004c4c60();
                FUN_004c4dd0();
                FUN_v26_004e86d0();
                FUN_004c4c60();
                FUN_00415740()->FUN_00415cc0(1);
                FUN_00415740()->FUN_00415a70();
                FUN_004157f0();
                FUN_0043b2a0()->vf_0c();
                FUN_005706f0();
                if (gNX_00656894->vf_40())
                    gG_00698d8c = 0;
                FUN_004bb6a0("Deleting all sounds\r\n");
                if (g_00656d14)
                    g_00656d14->StopAll();
                FUN_00533ae0();
                FUN_v1512_004b7d30();
                FUN_004bb6a0("Deleting GplAI instance\r\n");
                FUN_v26_005e4710();
                FUN_004bb6a0("Deleting GSNetworkData instance\r\n");
                FUN_004a4670();
                FUN_004bb6a0("Deleting GS_MusicManager instance\r\n");
                FUN_v26_004c0480();
                FUN_004bb6a0("Deleting GE_SoundManager instance\r\n");
                FUN_00540b10(0);
                FUN_004bb6a0("Deleting GS_GlobalData instance\r\n");
                delete gQYX_006568a8;
                FUN_004bb6a0("Deleting CNLib instance\r\n");
                FUN_0052bac0();
            }
        }
    }
    FUN_v1512_004c9e30();
    FUN_v26_004c3ce0(0);
    FUN_004bb6a0("Deleteing CYDialogManager instance\r\n");
    FUN_004b9b20(0);
    FUN_004f3620();
    FUN_004f1cb0();
    if (gF_0065689c || g_006568a0)
        FUN_004ca8e0()->vf_70(0, 1);
    FUN_004ca9e0(0);
    FUN_v1512_00532dc0(0);
    if (g_00656d14) {
        g_00656d14->Close(0);
        delete g_00656d14;
        g_00656d14 = 0;
    }
    FUN_v1512_0050ba90();
    FUN_v26_004d4120();
    FUN_v26_004d3f80();
    timeEndPeriod(1);
    FUN_004c4ca0();
    FUN_v26_005026e0();
    Settings_v1512::Delete();
    FUN_v1512_00536fb0(0);
    FUN_004ef290();
    if (!gNX_00656894->vf_40()) {
        FUN_v26_0057be70(0);
        FUN_004f05c0()->FUN_004efe80();
    } else {
        FUN_v26_0057be70(0);
    }
    result = 0;
done:
    FUN_004d2ce0(&gD_006568c4);
    FreeMutex(mutex);
    if (menu)
        FreeMutex(menu);
    return result;
}
#endif
#else
// FUNCTION 0x004b9120
int __stdcall FUN_004b9120(HINSTANCE inst, HINSTANCE prev, LPSTR cmd, int show)
{
#if VERSION >= V1_0_0_26
    int result = 1;
    HWND wnd = 0;
#else
    HWND wnd = 0;
    int result = 1;
#endif
    char name[8] = "Majesty";
    char *argv[20];
    char dir[260];
    char path[260];

    g_006569dc = 0;
    gAR_00698c84[0] = 0;
    g_00696ec8 = inst;
    HANDLE mutex = CreateMutexA(0, 0, name);
    if (WaitForSingleObject(mutex, 10000) == WAIT_TIMEOUT)
        return 0;
    HANDLE menu = CreateMutexA(0, 1, "AutoMenu");
    FUN_004d2d10(&gD_006568c4, cmd);
    int argc = SplitArgs(gD_006568c4, argv + 1, 20) + 1;
    FUN_004b8df0();
    g_006569dc |= 0x591;
#if VERSION >= V1_0_0_28
    FUN_004a42a0()->m_6a8 = 0;
#else
    FUN_004a42a0()->m_6a8 = 1;
#endif
    if (!FUN_004b8940(argc, argv))
        goto done;
    FUN_004bb990(0);
    FUN_004f5e50();
    FUN_00533980(MISC_DATA, path);
#if VERSION >= V1_0_0_26
    FUN_004a35d0((const char *)FUN_004ca8e0()->vf_64(path));
    FUN_v26_004a6190(g_0064db84);
#else
    gG_00656490 = FUN_004ca8e0()->vf_64(path);
    FUN_004a35d0(0);
    FUN_004a35d0(g_0064db84);
#endif
    if (!FUN_004b8940(argc, argv))
        goto done;
    if (gX_00698c7c) {
        g_006569dc |= 0x1000;
        FUN_004f52e0(0);
        FUN_004bb980(FUN_004f50d0);
    }
    if (!FUN_004f05c0()->vf_58(inst, show, 0, name))
        goto done;
    if (!FUN_004de410()->vf_24(&wnd, g_0064db38, g_0064db3c, g_0064db34, g_0064db40, 0, 0x65))
        goto done;
    FUN_004d8bb0();
    FUN_004f05c0()->FUN_004ef750(wnd, g_0064db40, g_0064db38, g_0064db3c, g_0064db34);
    FUN_004de410()->vf_30(wnd, gG_00696e94);
    if (gN_00656899)
        FUN_004d9040(3);
    else
        FUN_004d9040(2);
    FUN_004d9050(1);
    FUN_004d9060(1);
    if (g_00646f28 && FUN_004d8bb0()->FUN_004d91b0())
        FUN_004d9100(3);
#if VERSION > V1_1_0_11
    if (gN_00697188 != 16) {
        FUN_004de410()->vf_0c(3);
        FUN_004d9040(3);
        FUN_004d9050(1);
        g_00646f30 = 0;
    }
#endif
    FUN_00533800();
#if VERSION >= V1_0_0_26
    FUN_v26_0057be70(new Screen_004b8850(gG_00696e94, gG_00698d8c, 0));
#else
    gNX_00656894 = new Screen_004b8850(gG_00696e94, gG_00698d8c, 0);
    gNX_00656894->m_14.FUN_005846f0(gNX_00656894);
#endif
    FUN_004d8bb0()->FUN_004d8c80(gG_00696e94);
    gNX_00656894->vf_30(1);
    if (!FUN_004ef240(0x1f4000, 0x1f4000))
        goto done;
    if (!FUN_004c9040(0x1f4000, 0x800))
        goto done;
    if (!FUN_004f4130(0x80, 0x80, g_00646f30 ? 2 : 1))
        goto done;
#if VERSION >= V1_0_0_26
    if (!g_00646f30)
        FUN_004ca8e0()->v26_20();
#if VERSION > V1_1_0_11
#else
    if (gN_00697188 != 16) {
        FUN_004de410()->vf_0c(3);
        FUN_004d9040(3);
        FUN_004d9050(1);
    }
#endif
#else
    if (gN_00697188 != 16) {
        FUN_004de410()->vf_0c(3);
        FUN_004d9040(3);
        FUN_004d9050(1);
    }
#endif
    FUN_004c4c80();
    timeBeginPeriod(1);
#if VERSION >= V1_0_0_26
    FUN_v26_004d3f50();
    FUN_v26_004d4100();
#else
    FUN_004c4d40();
    FUN_004c5180();
#endif
    gMZ_00697198 = g_00646f2c;
    FUN_004afae0(gAW_0065689a);
#if EXPANSION
    FUN_004f35e0(2);
#else
    FUN_004f35e0(0);
#endif
    FUN_004ed7f0(0);
#if VERSION >= V1_0_0_26
    FUN_v26_004c1050();
    FUN_v26_004e0bb0();
#else
    FUN_004b8e30();
    FUN_004dc900();
#endif
    FUN_004bb6a0("Local data path: %s\r\n", g_0064dc88);
    FUN_004a4110();
#if VERSION >= V1_0_0_26
#if EXPANSION
    bool base;
    base = FUN_v107_004d2b20();
    FUN_v26_004c0440();
    FUN_v26_00505800(gPW_v107_0069b8c8);
#else
    FUN_v26_004c0440();
    FUN_v26_00505800(0);
#endif
    if (!gAW_0065689a && !gV_0065689b)
        FUN_v26_00505a30();
    FUN_004bb6a0("Initing Global Data\r\n");
    FUN_v26_004a6e50()->v1(1);
#else
    FUN_004c7fd0();
    FUN_004f3fe0();
    if (!gAW_0065689a && !gV_0065689b)
        BinkSetSoundSystem(BinkOpenDirectSound, 0);
#endif
#if EXPANSION
    {
        FUN_v26_0057bc00();
        FUN_004a40f0();
        FUN_004aad20();
        FUN_v107_004beaa0();
        if (base) {
            void *text = FUN_004ca8e0()->v26_0d(0, 'ATAD', '1LMX', 0, 0, 0);
            void *data = GlobalLock(text);
            FUN_v26_0054f4e0(data, gO_00698db4);
            GlobalUnlock(text);
            FUN_004ca8e0()->v26_0f(text, 0);
            OpenCommonData();
            FUN_005c4170()->FUN_v26_005e42b0();
        }
        OpenLibraries();
#else
    if (FUN_005336f0()) {
#if VERSION >= V1_0_0_26
        FUN_v26_0057bc00();
#if VERSION > V1_1_0_11 && !EXPANSION
        FUN_004a40f0();
#endif
        void *text = FUN_004ca8e0()->v26_0d(0, 'ATAD', '1LMX', 0, 0, 0);
        void *data = GlobalLock(text);
        FUN_v26_0054f4e0(data, gO_00698db4);
        GlobalUnlock(text);
        FUN_004ca8e0()->v26_0f(text, 0);
        FUN_v26_0054a1b0("MajestyCommonData", 0);
        FUN_005c4170()->FUN_v26_005e42b0();
        OpenLibraries();
#else
        FUN_005332f0();
#endif
#endif
        if (!FUN_004bb910()) {
            FUN_004ca8e0()->vf_44('ELIT');
            FUN_004ca8e0()->vf_44('GAMI');
            FUN_004ca8e0()->vf_44('EVAW');
        }
#if VERSION >= V1_0_0_26
        FUN_004f0ab0(gB_006568a4, 0);
#else
        FUN_004f0d30(gB_006568a4);
#endif
        FUN_004d42e0('7tnf');
#if VERSION < V1_0_0_28 && !EXPANSION
        FUN_004a40f0();
#endif
        if (FUN_004aad20()) {
            if (!FUN_004a42a0()->m_6a0 && g_0064db7c) {
                FUN_004c51f0();
                FUN_004ab130(640, 480, 16);
                FUN_004aaff0('30VM', 1, 0, 0, 0, 0);
#if VERSION <= V1_1_0_11
                FUN_004aaff0('50VM', 1, 0, 0, 0, 0);
#endif
                FUN_004aaff0('20VM', 1, 0, 0, 0, 0);
#if !EXPANSION
                FUN_004aaff0('40VM', 1, 0, 0, 0, 0);
#endif
                FUN_004ab1d0();
                FUN_004c51e0();
            }
            FUN_004aac00('HLPS', 0, 0, 0);
            FUN_004aae20();
        }
        FUN_004bb6a0("Initing Network\r\n");
        if (FUN_0052bab0() == 0) {
#if VERSION < V1_0_0_26
            FUN_004bb6a0("Initing Global Data\r\n");
            Data_006568a8 *data = new Data_006568a8(1);
            gQYX_006568a8 = data;
#endif
            if (FUN_004a42a0()->m_6a0) {
                int id = FUN_0052c2b0();
                if (id) {
                    FUN_004a42a0()->m_6a4 = id;
                    int host = FUN_004a42a0()->m_6a8;
                    Session_004b8850 *session = FUN_0052ce10(host, id);
                    if (session)
                        session->vf_08();
                    FUN_004a42a0()->m_6ac = session;
                }
            } else {
                FUN_004a42a0()->m_6a8 = 0;
            }
            if (FUN_004a42a0()->m_6a0) {
                FUN_004bb6a0("Getting lobby session\r\n");
                if (!FUN_004aa820()) {
                    FUN_0052bac0();
                    goto shutdown;
                }
            }
            FUN_004bb6a0("Initing Game Sound Manager\r\n");
            FUN_00540a80();
            FUN_004bb6a0("Game Specific Startup\r\n");
            FUN_004a36c0();
            FUN_004bb6a0("Initing Static Game Data\r\n");
            FUN_00533a20();
            FUN_004a41a0();
#if VERSION < V1_0_0_26
            FUN_0057b6e0();
#endif
            FUN_0046c4d0();
            FUN_004db980(FUN_004b8d30);
            FUN_004bb6a0("Initing Cursor\r\n");
            StartCursor(g_00646f30);
            FUN_0043b2a0()->vf_40();
            FUN_004b9b50()->vf_80('XTKH');
            FUN_004b9b50()->vf_2c(2);
            FUN_004b9b50()->vf_24(0, '50KC');
            FUN_004b9b50()->vf_1c(1, 0, '40KC', 0);
            FUN_004b9b50()->vf_1c(2, 0, '40KC', 0);
            FUN_004b9b50()->vf_1c(6, 0, '70KC', 0);
            FUN_004b9b50()->vf_6c(0xe1);
            FUN_004bb6a0("Going in to main game loop\r\n");
            FUN_004c4c60();
            FUN_004c4dd0();
#if VERSION >= V1_0_0_26
            FUN_v26_004e86d0();
#else
            FUN_004c5220();
#endif
            FUN_004c4c60();
            FUN_00415740()->FUN_00415cc0(1);
            FUN_00415740()->FUN_00415a70();
            FUN_004157f0();
            FUN_0043b2a0()->vf_0c();
            FUN_005706f0();
            if (gNX_00656894->vf_40())
                gG_00698d8c = 0;
#if VERSION < V1_0_0_26
            FUN_005c29d0()->FUN_005c2920();
#endif
            FUN_00533ae0();
            FUN_004a3cb0();
#if VERSION >= V1_0_0_26
            FUN_004bb6a0("Deleting GplAI instance\r\n");
            FUN_v26_005e4710();
            FUN_004bb6a0("Deleting GSNetworkData instance\r\n");
            FUN_004a4670();
            FUN_004bb6a0("Deleting all sounds\r\n");
#else
            FUN_004a4670();
#endif
            if (g_00656d14)
                g_00656d14->vf_10();
#if VERSION >= V1_0_0_26
            FUN_004bb6a0("Deleting GS_MusicManager instance\r\n");
            FUN_v26_004c0480();
            FUN_004bb6a0("Deleting GE_SoundManager instance\r\n");
            FUN_00540b10(0);
            FUN_004bb6a0("Deleting GS_GlobalData instance\r\n");
            DeleteData();
            FUN_004bb6a0("Deleting CNLib instance\r\n");
#else
            FUN_004c8110(0);
            FUN_00540b10(0);
            delete gQYX_006568a8;
#endif
            FUN_0052bac0();
        }
    }
shutdown:
    FUN_004db9d0(FUN_004b8d30);
#if VERSION >= V1_0_0_26
    FUN_v26_004c3ce0(0);
    FUN_004bb6a0("Deleteing CYDialogManager instance\r\n");
    FUN_004b9b20(0);
#else
    FUN_004b9b20(0);
#endif
    FUN_004f3620();
    FUN_004f1cb0();
    if (gF_0065689c || g_006568a0)
        FUN_004ca8e0()->vf_70(0, 1);
    FUN_004ca9e0(0);
    FUN_004ee900(0);
    if (g_00656d14) {
        g_00656d14->vf_9c(0);
        delete g_00656d14;
        g_00656d14 = 0;
    }
    FUN_004d8c30();
#if VERSION >= V1_0_0_26
    FUN_v26_004d4120();
    FUN_v26_004d3f80();
#else
    FUN_004c51b0();
    FUN_004c4d80();
#endif
    timeEndPeriod(1);
    FUN_004c4ca0();
#if VERSION >= V1_0_0_26
    FUN_v26_005026e0();
#else
    FUN_004f1020();
#endif
    FUN_004c90c0(0);
    FUN_004ef290();
    if (!gNX_00656894->vf_40()) {
#if VERSION >= V1_0_0_26
        FUN_v26_0057be70(0);
        FUN_004f05c0()->FUN_004efe80();
    } else {
        FUN_v26_0057be70(0);
    }
#else
        delete gNX_00656894;
        FUN_004f05c0()->FUN_004efe80();
    } else {
        delete gNX_00656894;
    }
#endif
    result = 0;
#if VERSION >= V1_0_0_26
done:
    FUN_004d2ce0(&gD_006568c4);
#else
done:
#endif
    FreeMutex(mutex);
    if (menu)
        FreeMutex(menu);
    return result;
}
#endif


// AT v1522 0x007df3e6 _gAW_0065689a
// AT v1522 0x007df3f7 _gA_v1512_006d8bab
// AT v1522 0x007d2004 _gB_006568a4
// AT v1522 0x007df3e2 _g_00646f28
// AT v1522 0x007d2000 _g_00646f2c
// AT v1522 0x007df3e7 _gV_0065689b
// AT v1522 0x007df3f0 _gE_v1512_006d8ba4
// AT v1522 0x007d7b9c _g_0064db7c
// AT v1522 0x007df3e1 _gN_00656899
// AT v1522 0x007e061c _g_00655d78
// AT v1522 0x007df400 _gD_006568c4
// AT v1522 0x007e4040 _gX_00698c7c
// AT v1522 0x004f2f30 ?FUN_v1512_004ba120@@YAPAVData_v1512_004ba120@@XZ
// AT v1522 0x007df3e8 _gS_v26_0067f61c
// AT v1522 0x007df3ec _gI_v26_0067f620
// AT v1522 0x00648720 _FUN_004f0ab0

// AT v1522 0x004025b0 ?Find@PathList@@QAE?AV?$_Iterator@$00@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@ABVCYString@@@Z
// AT v1522 0x004025b0 ?Find@PathList@@QBE?AV?$_Const_iterator@$00@?$list@VCYString@@V?$allocator@VCYString@@@std@@@std@@ABVCYString@@@Z
// AT v1522 0x00403bf0 ??1PathList@@QAE@XZ
// AT v1522 0x00403cb0 ??0PathList@@QAE@XZ
