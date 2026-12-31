// CL_FLAGS: /O2 /GX /Ob2 /GR
// CL_FLAGS 1.5.1.2: /O2 /GX /Ob2 /GR /YX
// Object obj068 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x006087d7 _wcscpy
// AT 0x005e9260 __chkstk
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005278b0 ??0Class_005278b0@@QAE@HPBXHH@Z
// AT 0x005e87cd _sprintf
// AT 0x005e8c0a _exit
// AT 0x006551e0 ?_Nil@?$_Tree@IU?$pair@$$CBIJ@std@@U_Kfn@?$map@IJU?$less@I@std@@V?$allocator@J@2@@2@U?$less@I@2@V?$allocator@J@2@@std@@1PAU_Node@12@A
// AT 0x006551d8 ?_Nil@?$_Tree@IU?$pair@$$CBIULink_00455ec0@@@std@@U_Kfn@?$map@IULink_00455ec0@@U?$less@I@std@@V?$allocator@ULink_00455ec0@@@3@@2@U?$less@I@2@V?$allocator@ULink_00455ec0@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x006551dc ?_Nilrefs@?$_Tree@IU?$pair@$$CBIJ@std@@U_Kfn@?$map@IJU?$less@I@std@@V?$allocator@J@2@@2@U?$less@I@2@V?$allocator@J@2@@std@@1IA
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x005e9106 _fopen
// AT 0x005e8fbe _fread
// AT 0x005e8f41 _fclose
// AT 0x005e9119 _fwrite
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
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT 0x00442ca0 ??1?$Counted@VClass_0052ce80@@@@QAE@XZ
// AT 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ
// AT 0x0047dd80 ??0SimpleMenu@@QAE@I@Z
// AT 0x0047cfd0 ??1DialogView@@UAE@XZ
// AT 0x005c7a90 ??1Class_005c7a30@@QAE@XZ
#include "common/version.h"
#include <iostream>
#if VERSION > 8
#include <strstream>
#endif
#include "common/angle.h"
#include <stddef.h>
#include <windows.h>
#include "common/counted.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <map>
#include <vector>
#include "rw/tpdeque.h"
#include "rw/tvordvec.h"
#include "rw/tvmap.h"
#if EXPANSION
#include <list>
#include "rw/tvdlist.h"
#endif
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 7
#include "common/files_v1512.h"
#endif
#include "common/quests.h"
#include "common/dialogcalls.h"
#include "common/pathcopy.h"
#if VERSION > 7
// The forms below are FITTED: the headers around info_v1512.h put its Title (00459c60) between the templates, the last two the initializers in front.
#if VERSION > 8
#if BUILD_OF_9 == 1
#include "game/ui/MultiplayerStagingRoomController_v1522.h"
#include "rw/bstream.h"      // (its place puts Title between the copies of the templates, as in the program)
#include "game/ui/info_v1512.h"
#endif
#endif
#include "rw/re.h"
#include <complex>
#include <iomanip.h>
#include "rw/stackcol.h"
#include "rw/wstring.h"
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#include "game/ui/MultiplayerStagingRoomController_v1522.h"
#include "game/ui/info_v1512.h"
#endif
#else
#include "game/ui/info_v1512.h"
#endif
#pragma hdrstop
#if VERSION <= 8
#include <comdef.h>
#endif
#include "rw/bstream.h"
#if VERSION > 8
namespace std { class strstream; }
#endif
#endif

// Which players have loaded the saved game: -1 not yet.
typedef RWTValMap<unsigned int, long, std::less<unsigned int> > Loads_0044b9e0;

extern "C" void __cdecl FUN_004bbce0(const char *fmt, ...);
extern "C" void __cdecl FUN_004bb6a0(const char *fmt, ...);

// A packet of the session (0x54 bytes).
class Class_005278b0 {
public:
    Class_005278b0(int kind, const void *data, int size, int owner);
    virtual ~Class_005278b0();
    char m_04[0x50];
};

// An object the session hands out (a peer of the session).
class Session_0044a290;
#if VERSION > 8
#define Class_00455ec0 Class_0052a4b0       // LIKELY one class with the messages of netlib.h: what obj198_9 makes for its list of them is the copy that stands here
#endif
class Class_00455ec0;

// A counted handle: the object and its shared count.

class Table_0044a290 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual char v15(int id, Handle_00442bf0 *h);
};


// The network session.
class Session_0044a290 {
public:
    virtual ~Session_0044a290();
    virtual Table_0044a290 *v1();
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



// A player of the session, as the system events hand it out.
class Class_0052d710 {
public:
    virtual ~Class_0052d710();
    virtual Table_0044a290 *v1();
    virtual const char *v2();
    virtual int v3();
    virtual int v4();
    virtual void v5();
    virtual int v6();
    virtual int v7(Handle_00442bf0 *h, int a);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual char v16();
};

// The connection of the game (at +0x40 of the game object).
class Class_0052d700 {
public:
    virtual ~Class_0052d700();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5();
};

// The handle of a player (the program has a destructor of its own for each kind of handle).

// The handle of the session object at +0x48 of the game.
// (What the other kinds of handle point to, declared as far as it is used here.)
class Class_0052ce90 {
public:
    virtual ~Class_0052ce90();
    virtual Table_0044a290 *v1();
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
    virtual Table_0044a290 *v1();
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

#if VERSION > 8
#if BUILD_OF_9 == 1
// FITTED: no copy here, the program has it in a later file (0048cbb0, src/game/ui/MenuNetworkProvider.cpp).
template <> __declspec(dllimport) __forceinline Class_0052ce80 *Counted<Class_0052ce80>::operator->() const { return m_00; }
template <> __declspec(dllimport) __forceinline std::_Nonscalar_ptr_iterator_tag std::_Ptr_cat(std::_Vector_const_iterator<CYString, std::allocator<CYString> > &, CYString *&) { std::_Nonscalar_ptr_iterator_tag t; return t; }
template <> __declspec(dllimport) __forceinline const CYString *std::_Vector_const_iterator<CYString, std::allocator<CYString> >::_Checked_iterator_base() const { return this->_Myptr; }
#endif
#endif
// The handle of the connection.

class Manager_0044a290 {
public:
    virtual void v0();
    virtual Handle_00442bf0 *v1();
};

struct Link_00455ec0 {
    int Size() const { return sizeof(Link_00455ec0); }
#if VERSION <= 8
    char Ready() const { return m_08; }
#else
#if BUILD_OF_9 == 1
    char Ready() const { return m_08; }
#endif
#endif
    int m_00;
    int m_04;
    char m_08;
    short m_0a;
#if VERSION > 8
    char m_0c[0x20];                // a character array (its functions have the guard of /GS)
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0), m_0a(0) { m_0c[0] = 0; }
#else
    char m_0c;
    int m_10[7];
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline Link_00455ec0() {}      // (FITTED: no copy; the program has no place for one)
#else
    Link_00455ec0();
#endif
#else
    Link_00455ec0() {}
#endif
#if VERSION <= 8
    Link_00455ec0(int id) : m_00(id), m_04(-1), m_08(0), m_0a(0), m_0c(0) {}
#endif
};

class Class_0043b2a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
};

// The text table: a text for a number.
class Class_00415740 {
public:
    CYText FUN_00416790(int id);
    void FUN_00415cc0(int next);
};
Class_00415740 *__cdecl FUN_00415740(void);
void __cdecl FUN_004d2ab0(char *dst, const char *src, int n);

// One entry of a table's list of items.
class Class_005a4c90 {
public:
    virtual ~Class_005a4c90();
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
    char m_10[0x38];
#if VERSION >= V1_0_0_26
    char v26_48[0x10];
#endif
#if VERSION > 8
    int v1522_58[6];
#endif
    char m_48;
    char m_49;
    char m_4a;
    char m_4b;
#if VERSION > 8
#if BUILD_OF_9 == 1
    int Get4c() const;
#else
    int Get4c() const;
#endif
#else
    int Get4c() const { return m_4c; }
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    int Get50() const;
#else
    int Get50() const;
#endif
#else
    int Get50() const { return m_50; }
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    int Get54() const;
#else
    int Get54() const;
#endif
#else
    int Get54() const { return m_54; }
#endif
    int m_4c;
    int m_50;
    int m_54;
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

class Class_004992d0 {
public:
    Class_004992d0();
    ~Class_004992d0();
#if VERSION >= V1_0_0_26
    Class_004992d0 &FUN_004993e0(const Class_004992d0 *o);
#endif
    int FUN_00499440();
    CYString FUN_00499460();
#if VERSION >= V1_0_0_26
    CYString FUN_v26_0049ce50();
    CYString FUN_v26_0049d150();
    CYString FUN_v26_0049cf90();
    CYString FUN_v26_0049d290();
#endif
    CYString FUN_00499860();
    CYString FUN_00499640();
    CYString FUN_00499a40();
    CYString FUN_00499c50();
    CYString FUN_00499cd0();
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
    void SetSize(Pair_00499dc0 s) { FUN_00499de0(s.m_00, s.m_04); }
    int FUN_00499ed0();
    int FUN_00499bb0();
    Pair_00499dc0 FUN_00499dc0();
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

// A control of a window, found by its number.
class Control_004bc2e0 {
public:
    char m_00[0x6c];
    int m_6c;
};
class Frame_004bc2e0 {
public:
    Control_004bc2e0 *FUN_004bc2e0(int id);
};

class Dialog_0044a290 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(int ctrl, int on); virtual void v9();
    virtual void v10(int a, int b, int c, int d);
#if VERSION >= V1_0_0_26
    DIALOG_CALLS
#endif
    virtual int v11(int a, int b, int c, int d);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int v16();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    Frame_004bc2e0 *Frame() { return m_04; }
#endif
#endif
    Frame_004bc2e0 *m_04;
};

// What a list is asked for its scroll position (messages 0x28 and 0x29).
struct Scroll_0044d680 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
};


// The roster of the players (at +0x3f4 of the game object).
struct Roster_0044a290 {
    int m_ids[8];
#if VERSION >= V1_0_0_26
    unsigned short m_names[8][0x17];
#else
    char m_names[8][0x50];
#endif
    int m_extra[2];
};

// What the game start packet carries (0x2cc bytes).
struct GameStart_0044a290 {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    unsigned m_20;
    Roster_0044a290 m_24;
};

class Mgr_00485fd0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
#if VERSION <= 8
    virtual void v9();
#if VERSION >= V1_0_0_26
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
#else
#if BUILD_OF_9 == 1
    virtual void v9();
    virtual void v26_0a_0();
    virtual void v26_0a_1();
#endif
#endif
    virtual void v10();
    char m_04[VERSION > 8 ? 0x8c : 0x7c];
#if VERSION >= V1_0_0_26
    char v26_80[8];
#endif
    int m_80;
#if VERSION <= 8
    void Set80(int v) { m_80 = v; }
#else
#if BUILD_OF_9 == 1
#define Set80 SetSpeed       // (the finished files' name for it)
    void Set80(int v) { m_80 = v; }
#else
    void SetSpeed(int speed) { m_80 = speed; }
#endif
#endif
};
extern "C" Mgr_00485fd0 *__cdecl FUN_00485fd0();
extern "C" void __cdecl FUN_00533980(const char *name, char *path);
#if VERSION > 7
unsigned __cdecl FUN_004ddf10(const CYString &path, void *scratch);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
unsigned __cdecl FUN_004ddfc0(const unsigned char *p, int n);
#endif
#endif
#else
extern "C" int __cdecl FUN_004ddf10(const char *path, void *scratch);
#endif
extern int g_0064258c[4];
extern int g_0064259c[4];
extern int g_006425ac[4];
extern int g_006425bc[4];
extern char *gG_006fab4c;
extern int gB_00656470;
extern int gEZY_00655d98;
extern unsigned gH_00655d7c;
extern int g_00654b60;
#if VERSION <= 8
int gE_00655174;
#else
#if BUILD_OF_9 == 1
// (.bss: the last without a value comes first, then the list with its constructor, then the statics of FUN_00451050 in the order of the text)
int gAA_0065517c;
int gBY_00655178;
int gE_00655174;
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#define SAVED_GAME gE_00655174
#else
#define SAVED_GAME FUN_004a42a0()->m_74.m_2c      // whether a saved game is played: in the options in 2018
#endif
#else
#define SAVED_GAME gE_00655174
#endif

// A file being sent: its checksum and name.
struct Xfer_00450cb0 {
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    Xfer_00450cb0() : m_hash(0), m_v1522_size(0) { m_name[0] = 0; }
    void Clear() { m_hash = 0; m_v1522_size = 0; m_name[0] = 0; }
#endif
#endif
    int m_hash;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    int m_v1522_size;               // of the file
#endif
#endif
#if VERSION > 7
    unsigned short m_name[0x50];
#else
    char m_name[0x50];
#endif
};

// One block of a file being sent.
struct Block_00450cb0 {
    int m_seq;
    char m_data[0x400];
};

// A packet received (type in slot 16, data in slot 14).
class RecvPacket_00451050 {
public:
    virtual ~RecvPacket_00451050();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual void *v14(int *size);
    virtual void v15();
    virtual int v16();
};

#if VERSION > 8
#define Class_00450bf0 Class_SaveRec    // (the finished files' name for it)
#endif
// The map files found (the object at 0x00654b40): their names, and which of them can be used.
class Class_00450bf0 {
public:
    RWTValOrderedVector<CYString> FUN_00450bf0() const;
    char FUN_00432500(int i);
#if VERSION > 8
#if BUILD_OF_9 == 1
    int Hash() const;
#else
    int Hash() const;
#endif
#else
    int Hash() const { return m_24; }
#endif
#if VERSION >= V1_0_0_26
    char m_00[0x34];
#else
    char m_00[0x20];
#endif
    int m_20;
    int m_24;
    int m_28;
    RWTValOrderedVector<CYString> m_2c;
};
extern Class_00450bf0 g_00654b40;

extern "C" void __cdecl FUN_004d4040(char *path, const char *dir, int flag);
#if VERSION > 7                 // (their names give their places in .bss)
#define gG_00655180 gI_v1512_006d7f28
#define g_00655168 gI_v1512_006d7fcc
#endif
#if VERSION <= 8
Xfer_00450cb0 gG_00655180;
#else
#if BUILD_OF_9 == 1
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#endif
#elif VERSION > 7
int g_00655168;                 // -1: none
#else
FILE *g_00655168;
#endif
#if VERSION <= 8
int gB_006551d4;
#endif
extern char gAM_00655a1c[];

// The options last broadcast (0x84 bytes); the last one is the random seed.
struct Options_0044a290 {
    int d[8];
    Pair_00499dc0 size;
    int m_28;
    int m_2c;
#if VERSION > 7
    unsigned short m_30[0x50];          // (16-bit characters)
#else
    char m_30[0x50];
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
#if VERSION <= 8
    int Seed() const { return m_80; }
#else
#if BUILD_OF_9 == 1
    int Seed() const { return m_80; }
#endif
#endif
};
#if VERSION > 8
#if BUILD_OF_9 == 2
struct Options_v1522_00441bd0 : Options_0044a290 {};
#else
struct Options_v1522_00441bd0 : Options_0044a290 { Options_v1522_00441bd0(); };       // (the name of the finished file for the constructor)
#endif
#endif

#if VERSION >= V1_0_0_26
// Fills the options of a game from the saved ones.
void FUN_v26_004a8d20(Options_0044a290 *to, Class_004992d0 *from);
#endif

struct Hook_00451380 {
#if VERSION > 8
#if BUILD_OF_9 == 1
    static void FUN_00451380();
#else
    static void FUN_00451380();
#endif
#else
    void FUN_00451380();
#endif
};
// AT 0x00451380 ?FUN_00451380@Hook_00451380@@QAEXXZ
// AT 0x004992d0 ??0Class_004992d0@@QAE@XZ
// AT 0x004993d0 ??1Class_004992d0@@QAE@XZ
#if VERSION > 7
#if VERSION <= 8
int FUN_00450cb0(CYString path, void *to);
#else
#if BUILD_OF_9 == 1
int FUN_00450cb0(CYString path, void *to);
#endif
#endif
#else
#if VERSION <= 8
int FUN_00450cb0(const char *path, void *to);
#endif
#endif
class Class_004c7710 {
public:
    void FUN_004c7790(int seed);
    int FUN_004c7710(int n);
    int m_00;
    int m_04;
};
int gC_00655170;
#if VERSION > 7
// (SaveGameBrowserController.cpp's name for the same object: the copy of SetFile that the program keeps is that file's)
class Game_006568a8 {
public:
    // AT v1512 0x0044cbe0 ?SetFile_v1512@Game_006568a8@@QAEXVCYString@@@Z
    void SetFile_v1512(CYString name);
    char m_v1512_00[VERSION > 8 ? 0x28 : 0x2c];
    CYString m_v1512_2c;
};
#endif
#if VERSION <= 7
struct Info_006568a8 {
    char m_00[8];
#if VERSION >= V1_0_0_26
    char v26_08[8];
    char *m_10;
    const char *Name() const { return m_10; }
#else
    char *m_08;
    const char *Name() const { return m_08; }
#endif
    void FUN_00561570(const char *name);
};
#endif
extern Info_006568a8 *gQYX_006568a8;
extern int g_00654b64;
extern "C" void __cdecl FUN_004c4c60();

// The functions that send the host's packets are methods of the game in 2018 (it comes in ecx); before that they ask for it.
#if VERSION > 8
#if BUILD_OF_9 == 1
#define THE_GAME FUN_004a42a0()
#define SESSION Session()
#define NET_MGR Mgr()
#define GAME_CALL
#else
#define THE_GAME this
#define SESSION Session()        // copied through its accessor in 2018
#define NET_MGR Mgr()
#define GAME_CALL FUN_004a42a0()->
#endif
#else
#define THE_GAME FUN_004a42a0()
#define SESSION m_50
#define NET_MGR m_48
#define GAME_CALL
#endif
#if VERSION > 8
class Class_0052d6f0 {
public:
    virtual ~Class_0052d6f0();
};
#endif
#if VERSION > 8
// FITTED: these classes come before the game's own there; what makes them is not known.
enum { First0_v1522 = sizeof(Handle_00442bf0), First1_v1522 = sizeof(Handle_00442c70), First2_v1522 = sizeof(Handle_00417640), First3_v1522 = sizeof(Handle_00442ca0), First4_v1522 = sizeof(RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >) };
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
enum { First5_v1522 = sizeof(RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator) };       // FITTED: and its iterator before the map of the loaded games
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
// (the finished files' names for them)
#define Count GetPlayerCount
#define Owner GetOwner
#define Players Roster
#define SetOpts SetOptions
#define Link6ac GetAc
class ChatOwner_00488ef5 : public Class_0052d700 {};
#endif
#endif
#if VERSION > 8
// Members under the names that the finished files have for them.
struct GameState_v1522 { void Set68(int v); };
struct Small_v1522_00426050 : GameState_v1522 { int *f(); };
struct Game_004a42a0 : Small_v1522_00426050 {
#else
struct Game_004a42a0 {
#endif
    RWTPtrDeque<Class_00455ec0> m_00;
#if VERSION > 8
    char m_30[0x28 - sizeof(RWTPtrDeque<Class_00455ec0>)];
    Handle_00442c70 m_28;
#if VERSION <= 8
    const Handle_00442c70 &Link28() { return m_28; }
#endif
#else
    char m_30[(VERSION > 8 ? 0x30 : 0x40) - sizeof(RWTPtrDeque<Class_00455ec0>)];
#endif
    Handle_00442bc0 m_40;
    Handle_00442ca0 m_48;
    Handle_00417640 m_50;
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> > m_58;
#if VERSION >= V1_0_0_26
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator LinkBegin() { return m_58.begin(); }
#else
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator LinkBegin() { return m_58.begin(); }
#endif
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator FirstLink() { return m_58.begin(); }
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator LinkEnd() { return m_58.end(); }
#if VERSION > 8
#if BUILD_OF_9 == 1
    int m_v1524_68[2];
    int m_6c;
    Dialog_0044a290 *m_70;
#else
    int m_6c;                       // the dialog is the lobby's now
#endif
#else
    char m_68[4];
    int m_6c;
    Dialog_0044a290 *m_70;
#endif
    Options_0044a290 m_74;
#if VERSION > 8
    CYString v1522_f8;               // what was said
#elif VERSION >= V1_0_0_26
    char m_f8[0xc];
#else
    char m_f8[4];
#endif
    int m_fc;
    int m_100;
    GameStart_0044a290 m_104;
    int m_3d0;
    Loads_0044b9e0 m_3d4;
    char m_3e4[VERSION > 8 ? 0x20 : 0x10];
    Roster_0044a290 m_3f4;
    int m_69c;
    Hook_00451380 *m_6a0;
    int m_6a4;
    int m_6a8;
    Class_0052d700 *m_6ac;
#if VERSION <= 8
    Class_0052d700 *Link6ac() { return m_6ac; }
#else
#if BUILD_OF_9 == 1
    ChatOwner_00488ef5 *Link6ac() { return (ChatOwner_00488ef5 *)m_6ac; }
#endif
#endif
    int m_6b0;
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    int v1522_514;
#endif
#endif
#if VERSION >= V1_0_0_26
    bool v26_49c;               // joined through the list of the net
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    bool v1522_519;             // the game has its settings
#endif
#endif
#endif
#if VERSION <= 8
    int Owner() { return m_6b0; }
#else
#if BUILD_OF_9 == 1
    int Owner() { return m_6b0; }
#endif
#endif
#if VERSION <= 8
    Hook_00451380 *Hook() { return m_6a0; }
#else
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline Hook_00451380 *Hook() { return m_6a0; }      // (no copy: a finished file has it by another name)
#endif
#endif
#if VERSION <= 8
    void SetMode(int v) { m_6c = v; }
#else
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline void SetMode(int v) { m_6c = v; }      // (no copy: a finished file has it by another name)
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetSeed(int v);
#else
    void SetSeed(int v);
#endif
#else
    void SetSeed(int v) { m_100 = v; }
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetRoster(Roster_0044a290 r);
#else
    void SetRoster(Roster_0044a290 r) { m_3f4 = r; }
#endif
#else
    void SetRoster(Roster_0044a290 r) { m_3f4 = r; }
#endif
#else
    void SetRoster(const Roster_0044a290 &r) { m_3f4 = r; }
#endif
    void TakeRoster(Roster_0044a290 r) { m_3f4 = r; }
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetStart(GameStart_0044a290 s);
#else
    void SetStart(GameStart_0044a290 s);
#endif
#else
    void SetStart(GameStart_0044a290 s) { m_104 = s; }
#endif
#if VERSION <= 8
    Options_0044a290 &Opts() { return m_74; }
#else
#if BUILD_OF_9 == 1
    Options_0044a290 &Opts() { return m_74; }
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetOpts(const Options_0044a290 &o) { m_74 = o; }
#else
    void SetOptions(const Options_0044a290 &o);
#endif
#else
    void SetOpts(const Options_0044a290 &o) { m_74 = o; }
#endif
#if VERSION <= 8
    int Count() { return m_3d0; }
#else
#if BUILD_OF_9 == 1
    int Count() { return m_3d0; }
#endif
#endif
#if VERSION <= 8
    void Push(Class_00455ec0 *ev) { m_00.pushBack(ev); }
#else
#if BUILD_OF_9 == 1
    void Push(Class_00455ec0 *ev) { m_00.pushBack(ev); }
#endif
#endif
    int FUN_004a5310(int id);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    // FUN_004a5310 and FUN_004a4f30 in line, as in their own file (LIKELY: the senders are in that file in 2018)
    int Index(int id)
    {
        for (int i = 0; i < m_3f4.m_extra[0]; i++)
            if (m_3f4.m_ids[i] == id)
                return i;
        return 0;
    }
#endif
#endif
    void FUN_004a4fa0(Handle_00417640 *to);
#if VERSION <= 8
    // FUNCTION 0x0044b9e0
    Loads_0044b9e0 FUN_0044b9e0()
    {
        return m_3d4;
    }
    // FUNCTION 0x0044bb50
    void FUN_0044bb50(Loads_0044b9e0 m)
    {
        m_3d4 = m;
    }
#else
#if BUILD_OF_9 == 1
    // FUNCTION 0x0044b9e0
    Loads_0044b9e0 FUN_0044b9e0()
    {
        return m_3d4;
    }
    // FUNCTION 0x0044bb50
    void FUN_0044bb50(Loads_0044b9e0 m)
    {
        m_3d4 = m;
    }
#endif
#endif
    void FUN_004a4c70(unsigned id, Link_00455ec0 link);
    Link_00455ec0 FUN_004a4b80(int id);
#if VERSION >= V1_0_0_26
    void FUN_004a4f30(const CYString &text);
#else
    void FUN_004a4f30(const char *text);
#endif
#if VERSION >= V1_0_0_26
    const CYString &FUN_004a4f20();
#else
    const char *FUN_004a4f20();
#endif
    void FUN_004a5540(int id);
    void FUN_004a5580(int id);
    void FUN_004a4dc0(int id);
    void FUN_004a4e20();
    void FUN_004a4ec0(int tag);
#if VERSION >= V1_0_0_26
    void FUN_v26_004a8020();
#if VERSION > 8
#if BUILD_OF_9 == 1
    bool Joined();
#else
    bool Joined();
#endif
#else
    bool Joined() { return v26_49c; }
#endif
#else
    void FUN_004a5340();
#endif
    void FUN_004a5650();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text);
    bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
    bool FUN_0044cd10(Handle_00417640 *to, const void *map);
    bool FUN_0044ce40(Handle_00417640 *to);
    bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
    bool FUN_00450cb0(CYString path, void *to);
#endif
#endif
#if VERSION <= 8
    void SetCount(int v) { m_3d0 = v; }
#else
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline void SetCount(int v) { m_3d0 = v; }      // (no copy: a finished file has it by another name)
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
    const Loads_0044b9e0 &Loaded() const;
    bool FUN_v1522_004f4ca0(const CYString &name, std::strstream *from, Handle_00417640 *to);
    void FUN_v1522_004f2fd0();
    int FUN_v1522_004f3b30();
    bool HasSettings();
    void SetLoaded(unsigned int id, long v) { m_3d4[id] = v; }
    Roster_0044a290 &Roster() { return m_3f4; }
    int GetA0() { return (int)m_6a0; }
    int GetOwner() { return m_6b0; }
    class ChatOwner_00488ef5 *GetAc();
    const Handle_00442c70 &Service() const { return m_28; }
    bool FUN_00452cf0(Handle_00417640 *to, const Options_0044a290 *opts);
    std::strstream *FUN_v1522_004f3220();               // the file that is received
    void FUN_v1522_004f3ff0(std::strstream *to);
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    Roster_0044a290 &Players() { return m_3f4; }
#else
    void FUN_v1522_004f3260(Options_0044a290 *to, bool saved);
    void FUN_v1522_004f4030();
    void FUN_v1522_004f3020(const Roster_0044a290 *r);
#if VERSION <= 8
    const Roster_0044a290 &Players() const { return m_3f4; }
#endif
#endif
#else
    Roster_0044a290 &Players() { return m_3f4; }
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetStarted(int v);
#else
    void SetStarted(int v);
#endif
#else
    void SetStarted(int v) { m_fc = v; }
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    void SetClosed(int v);
#else
    void SetClosed(int v);
#endif
#else
    void SetClosed(int v) { m_69c = v; }
#endif
    Handle_00417640 &Session() { return m_50; }
    Handle_00442ca0 &Mgr() { return m_48; }
#if VERSION > 8
#if BUILD_OF_9 == 1
    Handle_00442bc0 &Conn();
#else
    Handle_00442bc0 &Conn();
#endif
#else
    Handle_00442bc0 &Conn() { return m_40; }
#endif
#if VERSION <= 8
    Dialog_0044a290 *Dlg() { return m_70; }
#else
#if BUILD_OF_9 == 1
    Dialog_0044a290 *Dlg();
#endif
#endif
#if VERSION <= 8
    int Mode() { return m_6c; }
#else
#if BUILD_OF_9 == 1
    int Mode() { return m_6c; }
#endif
#endif
    int Has6a8() { return m_6a8; }
};
#if VERSION > 8
#if BUILD_OF_9 == 1
// 1.5.2.24: written behind the class, in the order in which the program has their copies.
inline Handle_00442bc0 &Game_004a42a0::Conn() { return m_40; }
inline Dialog_0044a290 *Game_004a42a0::Dlg() { return m_70; }
inline void Game_004a42a0::SetStarted(int v) { m_fc = v; }
inline void Game_004a42a0::SetSeed(int v) { m_100 = v; }
inline void Game_004a42a0::SetStart(GameStart_0044a290 s) { m_104 = s; }
inline void Game_004a42a0::SetRoster(Roster_0044a290 r) { m_3f4 = r; }
inline void Game_004a42a0::SetClosed(int v) { m_69c = v; }
inline bool Game_004a42a0::Joined() { return v26_49c; }
inline int Class_00450bf0::Hash() const { return m_24; }
inline int Class_005a2a10::Get4c() const { return m_4c; }
inline int Class_005a2a10::Get50() const { return m_50; }
inline int Class_005a2a10::Get54() const { return m_54; }
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
inline void GameState_v1522::Set68(int v) { ((Game_004a42a0 *)this)->m_6c = v; }
inline int *Small_v1522_00426050::f() { return (int *)&((Game_004a42a0 *)this)->m_74; }
class ChatOwner_00488ef5 : public Class_0052d700 {};
inline ChatOwner_00488ef5 *Game_004a42a0::GetAc() { return (ChatOwner_00488ef5 *)m_6ac; }
// (the bodies stand here in the order of the program)
inline Handle_00442bc0 &Game_004a42a0::Conn() { return m_40; }
inline void Game_004a42a0::SetOptions(const Options_0044a290 &o) { m_74 = o; }
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v1522_0047ba40 {
    int Is() const;
    char m_00[0x98];
    int m_98;
};
// FUNCTION v1522 0x0047ba40
int Part_v1522_0047ba40::Is() const
{
    return m_98 != 0;
}
inline void Game_004a42a0::SetStarted(int v) { m_fc = v; }
inline void Game_004a42a0::SetSeed(int v) { m_100 = v; }
inline void Game_004a42a0::SetStart(GameStart_0044a290 s) { m_104 = s; }
inline bool Game_004a42a0::HasSettings() { return v1522_519; }
inline const Loads_0044b9e0 &Game_004a42a0::Loaded() const { return m_3d4; }
inline void Game_004a42a0::SetClosed(int v) { m_69c = v; }
inline bool Game_004a42a0::Joined() { return v26_49c; }
inline Link_00455ec0::Link_00455ec0() {}
inline int Class_00450bf0::Hash() const { return m_24; }
#endif
#endif
#if EXPANSION
// The kinds of buildings that can have a limit (BuildTreeEditor_Controller.cpp).
// (behind the class with the two maps: the library's functions come in the order their classes are first used)
struct Entry_v107_00487430 {
    bool operator<(const Entry_v107_00487430 &o) const;
    CYString m_00;              // its name
    unsigned long m_0c;         // the kind
    int m_10;
};
typedef RWTValDlist<Entry_v107_00487430> Entries;
#if VERSION > 8
#if BUILD_OF_9 == 1
enum { First6_v1522 = sizeof(Entries::iterator), First7_v1522 = sizeof(std::map<unsigned long, Handle_00417640>::iterator) };       // FITTED: this order, too
// FITTED: `->` of these two tables' iterators leaves no copy here; the program has no place for one.
typedef std::_Tree<std::_Tmap_traits<unsigned long, Handle_00417640, std::less<unsigned long>, std::allocator<std::pair<const unsigned long, Handle_00417640> >, false> > Players_v1524;
typedef std::_Tree<std::_Tmap_traits<unsigned, Link_00455ec0, std::less<unsigned>, std::allocator<Link_00455ec0>, false> > Links_v1524;
template <> __declspec(dllimport) __forceinline Links_v1524::iterator::pointer Links_v1524::iterator::operator->() const { return &**this; }
template <> __declspec(dllimport) __forceinline Players_v1524::iterator::pointer Players_v1524::iterator::operator->() const { return &**this; }
#endif
#endif
Entries gCZY_v107_0069aae0;
#endif
// AT 0x004a5310 ?FUN_004a5310@Game_004a42a0@@QAEHH@Z
// AT 0x004a4f30 ?FUN_004a4f30@Game_004a42a0@@QAEXPBD@Z
// AT 0x004a4fa0 ?FUN_004a4fa0@Game_004a42a0@@QAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// AT 0x004a4c70 ?FUN_004a4c70@Game_004a42a0@@QAEXIULink_00455ec0@@@Z
// AT 0x004a4b80 ?FUN_004a4b80@Game_004a42a0@@QAE?AULink_00455ec0@@H@Z
// AT v1512 0x004e3b80 ?copyTo@CYString@@QBE_NPAGH@Z
// AT v1512 0x004e6e70 ?length@CYString@@SAHPBG@Z
// AT v1512 0x004de050 ?RWTOOL_INDEXERR@@YAPBURWCatMsg@@XZ
// AT v1512 0x004dc920 ??0RWMessage@@QAA@PBURWCatMsg@@ZZ
// AT v1512 0x004dd2c0 ??0RWBoundsErr@@QAE@ABVRWMessage@@@Z
// AT v1512 0x004dd730 ?RWThrow@@YAXABVRWBoundsErr@@@Z
// AT v1512 0x004dd320 ??1RWBoundsErr@@UAE@XZ
// AT v1512 0x004dc9f0 ??1RWMessage@@QAE@XZ
// AT v1512 0x00488470 ?vf_38@DialogView@@UAEXH@Z

// An event of the game's queue.
class Class_00455ec0 {
public:
    virtual ~Class_00455ec0();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual Handle_00417640 &v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void *v14(int *size);
    virtual void v15();
    virtual int v16();
    int m_pad[0x11];
    int m_48;
};

// The system events read the same slots with other signatures.
class Sys_00455ec0 {
public:
    virtual ~Sys_00455ec0();
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();
    virtual int v14();
    virtual void v15();
    virtual Handle_00442bf0 &v16();
};

// The part of a dialog's window that is called here.
class Class_DialogWindow {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10();
    virtual void vf_14(); virtual void vf_18(); virtual void vf_1c(); virtual void vf_20();
    virtual void vf_24(int a);
};

// A modal dialog and its button list.
class DialogView {
public:
    virtual ~DialogView();
    virtual void vf_04(); virtual void vf_08(); virtual void vf_0c(); virtual void vf_10(); virtual void vf_14();
    virtual void vf_18(); virtual void vf_1c(); virtual void vf_20(); virtual void vf_24(); virtual void vf_28();
    virtual void vf_2c(); virtual void vf_30(); virtual void vf_34();
#if VERSION > 7
    virtual void vf_38(int a);
#else
    virtual void vf_38();
#endif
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

// The map files (slot 13 reads a map's description).
class GS_MapIOManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int v13(const char *path, void *out);
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    virtual int v14(const CYString &path, void *out);
    virtual void v15();
#else
    virtual void v14(); virtual int v1522_3c(const CYString &path, void *out); virtual void v1522_40();
    virtual int v1522_44(const CYString &name, std::strstream **to);
#endif
#else
    virtual int v14(const CYString &path, void *out);
    virtual void v15();
#endif
    virtual void v16(); virtual void v17();
#if VERSION > 7
    virtual bool v18(CYString *path, const CYString &name);
    virtual void v19(CYString *path, const CYString &name);
#else
    virtual bool v18(char *path, const CYString &name);     // where a map received goes
    virtual void v19(char *path, const CYString &name);     // where it goes until it is complete
#endif
#endif
};
GS_MapIOManager *__cdecl FUN_00430c30();
CYString __cdecl FUN_004b0160();
void FUN_00443b00(int id);
void __cdecl FUN_0047c670(Class_004992d0 *o);
bool FUN_00452cf0(Handle_00417640 *to, const Options_0044a290 *opts);
#if VERSION <= 8
bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
#else
#if BUILD_OF_9 == 1
bool FUN_0044cbb0(Handle_00417640 *to, const char *text);
#endif
#endif
#if VERSION <= 8
bool FUN_0044cd10(Handle_00417640 *to, const void *map);
#else
#if BUILD_OF_9 == 1
bool FUN_0044cd10(Handle_00417640 *to, const void *map);
#endif
#endif
#if VERSION <= 8
bool FUN_0044ce40(Handle_00417640 *to);
#else
#if BUILD_OF_9 == 1
bool FUN_0044ce40(Handle_00417640 *to);
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
static
#endif
#endif
void FUN_00451050(class RecvPacket_00451050 *pkt);
extern char g_006425cc;
#if VERSION <= 8
int gAA_0065517c;
int gBY_00655178;
#endif
// The versions of the game this one can play with.
static const unsigned short g_00616118[2] = {
#include "00616118.h"
};

class Palette_006faab0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6(int);
};
extern Palette_006faab0 *g_006faab0;
extern "C" void __cdecl FUN_004d2da0(char *dst, const char *src, int n);

Game_004a42a0 *__cdecl FUN_004a42a0();
extern "C" Class_0043b2a0 *__cdecl FUN_0043b2a0();
// Frees the list of players that a session made.
inline void FreePlayers(std::map<unsigned long, Handle_00417640> *&list)
{
    delete list;
    list = 0;
}
#if VERSION <= 8
bool FUN_0044c4e0();
#else
#if BUILD_OF_9 == 1
bool FUN_0044c4e0();
#endif
#endif
void FUN_0044f490();
#if VERSION <= 8
void FUN_0044f1f0();
#else
#if BUILD_OF_9 == 1
void FUN_0044f1f0();
#endif
#endif
#if VERSION <= 8
char FUN_0044d680(Class_00455ec0 *ev);
#else
#if BUILD_OF_9 == 1
char FUN_0044d680(Class_00455ec0 *ev);
#endif
#endif
#if VERSION <= 8
void FUN_0044a780();
#else
#if BUILD_OF_9 == 1
void FUN_0044a780();
#endif
#endif
#if VERSION >= V1_0_0_26
#if VERSION <= 8
void FUN_v26_0044c580();
#else
#if BUILD_OF_9 == 1
void FUN_v26_0044c580();
#endif
#endif
class Item_v26_004a8d20;
class Look_v26_004a8d20;
void __cdecl FUN_v26_004a8db0(Item_v26_004a8d20 *item, Look_v26_004a8d20 *look);
// The list of quests with what it keeps for a freestyle one.
class SetupQuests_0044a290 : public Quests_004b6a80 {
public:
#if VERSION <= 8
    void SetSetup(const Class_004992d0 *o) { m_178.FUN_004993e0(o); }
#else
#if BUILD_OF_9 == 1
    __declspec(dllimport) __forceinline void SetSetup(const Class_004992d0 *o) { m_178.FUN_004993e0(o); }      // FITTED: the program has no copy of it
#endif
#endif
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
#if VERSION > 8
    int v1522_268[0x14];
#endif
    Class_004992d0 m_178;
};
#if VERSION > 8
#endif
#endif
bool FUN_0044b180(Handle_00417640 *out);
#if VERSION <= 8
bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
#else
#if BUILD_OF_9 == 1
bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link);
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// The page of the lobby: an object of its own in 2018, with the dialog in it.
bool FUN_v1522_0047d520(Handle_00417640 h);
class Page_v1522 {                      // (src/game/ui/SimpleMenu.cpp)
public:
    Page_v1522(int id);
    virtual ~Page_v1522();
    virtual int FUN_0044f5e0() = 0;
    virtual void Enter(int id);
    virtual void Leave();
    Dialog_0044a290 *m_04;
    int m_08;
};
class NetPage_v1522 : public Page_v1522 {
public:
    NetPage_v1522(int id) : Page_v1522(id) {}
};
class Lobby_0044a290 : public NetPage_v1522 {
public:
    Lobby_0044a290(int id);
    virtual int FUN_0044f5e0();
    virtual void Enter(int id);
    virtual void Leave();
    bool FUN_0044f5d0();
    bool FUN_0044bdc0(Handle_00417640 *to, int mode);
    void FUN_v26_0044c580();
    void FUN_0044a780();
    bool FUN_v1522_004842d0(Handle_00417640 *me, Link_00455ec0 *link);
    bool FUN_0044c4e0();
    bool FUN_0044b5d0(Handle_00417640 *to);
    bool FUN_0044c850(Link_00455ec0 *link);
    void FUN_0044f1f0();
    char FUN_0044d680(Class_00455ec0 *ev);
    void FUN_v1522_0047e740();
    int FUN_v1522_0047e8f0();
    int FUN_v1522_004832d0();
    void FUN_v1522_00483820();
    void FUN_v1522_00485670();
    bool FUN_v1522_0047c170(Class_00455ec0 *ev);
    bool FUN_v1522_0047c1e0(Class_00455ec0 *ev);
    bool FUN_v1522_0047e150(Class_00455ec0 *ev);
    bool FUN_v1522_0047e3e0(Class_00455ec0 *ev);
    bool FUN_v1522_0047f360(Class_00455ec0 *ev);
    bool FUN_v1522_00482af0(Class_00455ec0 *ev);
    bool FUN_v1522_00482ff0(Class_00455ec0 *ev);
    bool FUN_v1522_004846d0(Class_00455ec0 *ev);
    bool FUN_v1522_004848c0(Class_00455ec0 *ev);
    bool FUN_v1522_004849a0(Class_00455ec0 *ev);
    bool FUN_v1522_00484b10(Class_00455ec0 *ev);
    bool FUN_v1522_00484c90(Class_00455ec0 *ev);
    bool FUN_v1522_00485000(Class_00455ec0 *ev);
    bool FUN_v1522_004853d0(Class_00455ec0 *ev);
    Dialog_0044a290 *Dlg() { return m_04; }
    bool m_0c;                      // the connection is gone
    bool m_0d;                      // the settings are locked
    bool m_0e;
#if BUILD_OF_9 != 2
    bool m_0f;
#endif
};
#if VERSION > 8
// A small function under the name that the finished files have for the same bytes (it returns the word at 4).
struct Pair_0043f3e0 { int Second() const { return m_04; } int m_00; int m_04; };
#define Dlg() ((Dialog_0044a290 *)((const Pair_0043f3e0 *)this)->Second())
#endif
inline int Class_005a2a10::Get4c() const { return m_4c; }
inline int Class_005a2a10::Get50() const { return m_50; }
inline int Class_005a2a10::Get54() const { return m_54; }
extern Lobby_0044a290 g_v1522_007e0344;

#if VERSION > 8
#endif

#endif
#endif
// FUNCTION 0x0044a2f0
void FUN_0044a2f0()
{
#if VERSION > 8
    Handle_00417640 h = FUN_004a42a0()->Session();
#else
    Handle_00417640 h = FUN_004a42a0()->SESSION;
#endif
    ((Session_0044a290 *)h.m_00)->v16(0, 0);
    FUN_004a42a0()->m_fc = 1;
    FUN_004a42a0();
}

#if EXPANSION
#define QUEST_SET 0x406c6552
void __cdecl FUN_v107_00419700(int id, char *name, int *value);
// The names of a kind, by their ids.
class Names_004c33d0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const CYString *v4(int id);
};
Names_004c33d0 *__cdecl FUN_004c33d0(int a, int b);
#else
#define QUEST_SET 0x6c6552
#endif
#if VERSION > 8
// The quests of 2018: found by an id that is a class of its own.
struct QuestId_0044a390 {
    QuestId_0044a390() {}
    int m_00;
};
class Quests_0044a390 {
public:
    QuestId_0044a390 FUN_v1522_0051c520(int name);
    Class_0049fb90 *FUN_v1522_0051bea0(QuestId_0044a390 id);
};
#endif
// FUNCTION 0x0044a390
#if VERSION >= V1_0_0_26
const CYString &FUN_0044a390(Class_004992d0 *opts)
#else
void FUN_0044a390(Class_004992d0 *opts)
#endif
{
#if VERSION > 8
    const CYString *text = 0;
    FUNE_005a4990();
    QuestId_0044a390 id = ((Quests_0044a390 *)FUN_004b6a80())->FUN_v1522_0051c520(QUEST_SET);
    Class_0049fb90 *elem = ((Quests_0044a390 *)FUN_004b6a80())->FUN_v1522_0051bea0(id);
    if (elem != 0) {
        int y = 0;
        int z = 0;
        int first = 0;
        int second = 0;
        int a = opts->FUN_00499620();
        int b = opts->FUN_00499840();
        int c = opts->FUN_00499440();
        int x = 0;
        if (c == 0x49474542 || b == 0x49474542 || a == 0x49474542)
            return FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
        if (c == 0x41564441 || b == 0x41564441 || a == 0x41564441)
            return FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
        if (c == 0x45505845 || b == 0x45505845 || a == 0x45505845)
            return FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
        switch (opts->FUN_00499c30()) {
        case 0:
        case 3:
            x = elem->FUN_0049fb90(b)->Get54();
            y = elem->FUN_0049fb90(a)->Get54();
            z = elem->FUN_0049fb90(c)->Get54();
            break;
        case 1:
            x = elem->FUN_0049fb90(b)->Get4c();
            y = elem->FUN_0049fb90(a)->Get4c();
            z = elem->FUN_0049fb90(c)->Get4c();
            break;
        case 2:
            x = elem->FUN_0049fb90(b)->Get50();
            y = elem->FUN_0049fb90(a)->Get50();
            z = elem->FUN_0049fb90(c)->Get50();
            break;
        }
        char name[0x100];
        FUN_v107_00419700(opts->Kind_v107_58(), name, &first);
        FUN_v107_00419700(opts->Kind_v107_5c(), name, &second);
        Class_005c7a30 diff("CalculateDifficulty");
        diff.FUN_005c7ad0(opts->FUN_00499be0());
        diff.FUN_005c7ad0(z);
        diff.FUN_005c7ad0(x);
        diff.FUN_005c7ad0(y);
        diff.FUN_005c7ad0(first);
        diff.FUN_005c7ad0(second);
        diff.FUN_005c7ce0();
        int score = diff.FUN_005c7ca0();
        Class_005c7a30 label("CalculateDifficultyString");
        label.FUN_005c7ad0(score);
        label.FUN_005c7ce0();
        int level = label.FUN_005c7ca0();
        text = &FUN_00415740()->FUN_00416790(level + TEXT_ID(0x72));
        opts->FUN_00499bc0(score);
        opts->FUN_00499bd0(level);
    }
    return *text;
#elif VERSION >= V1_0_0_26
    FUNE_005a4990();
    Class_0049fb90 *elem = FUN_004b6a80()->FUNPRW_v26_004ba2d0(FUN_004b6a80()->FUN_v26_004bb170(QUEST_SET));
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
    if (c == 0x49474542 || b == 0x49474542 || a == 0x49474542)
        return FUN_00415740()->FUN_00416790(TEXT_ID(0x6e));
    if (c == 0x41564441 || b == 0x41564441 || a == 0x41564441)
        return FUN_00415740()->FUN_00416790(TEXT_ID(0x6f));
    if (c == 0x45505845 || b == 0x45505845 || a == 0x45505845)
        return FUN_00415740()->FUN_00416790(TEXT_ID(0x70));
    switch (opts->FUN_00499c30()) {
    case 0:
    case 3:
        x = elem->FUN_0049fb90(b)->Get54();
        y = elem->FUN_0049fb90(a)->Get54();
        z = elem->FUN_0049fb90(c)->Get54();
        break;
    case 1:
        x = elem->FUN_0049fb90(b)->Get4c();
        y = elem->FUN_0049fb90(a)->Get4c();
        z = elem->FUN_0049fb90(c)->Get4c();
        break;
    case 2:
        x = elem->FUN_0049fb90(b)->Get50();
        y = elem->FUN_0049fb90(a)->Get50();
        z = elem->FUN_0049fb90(c)->Get50();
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
    const CYString &text = FUN_00415740()->FUN_00416790(level + TEXT_ID(0x72));
    opts->FUN_00499bc0(score);
    opts->FUN_00499bd0(level);
    return text;
#else
    FUNE_005a4990();
    unsigned idx = FUN_0049e400(CYString("FREESTYLE"));
    Class_0049fb90 *elem = &gDYZ_00656348.at(idx);
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
    int x = 0;
    int y = 0;
    int z = 0;
    int a = opts->FUN_00499620();
    int b = opts->FUN_00499840();
    int c = opts->FUN_00499440();
    char text[512];
    if (c == 0x49474542 || b == 0x49474542 || a == 0x49474542) {
        strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6e)));
    } else if (c == 0x41564441 || b == 0x41564441 || a == 0x41564441) {
        strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x6f)));
    } else if (c == 0x45505845 || b == 0x45505845 || a == 0x45505845) {
        strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x70)));
    } else {
        switch (opts->FUN_00499c30()) {
        case 0:
        case 3:
            x = elem->FUN_0049fb90(b)->Get54();
            y = elem->FUN_0049fb90(a)->Get54();
            z = elem->FUN_0049fb90(c)->Get54();
            break;
        case 1:
            x = elem->FUN_0049fb90(b)->Get4c();
            y = elem->FUN_0049fb90(a)->Get4c();
            z = elem->FUN_0049fb90(c)->Get4c();
            break;
        case 2:
            x = elem->FUN_0049fb90(b)->Get50();
            y = elem->FUN_0049fb90(a)->Get50();
            z = elem->FUN_0049fb90(c)->Get50();
            break;
        }
        Class_005c7a30 diff("CalculateDifficulty");
        diff.FUN_005c7ad0(opts->FUN_00499be0());
        diff.FUN_005c7ad0(z);
        diff.FUN_005c7ad0(x);
        diff.FUN_005c7ad0(y);
        diff.FUN_005c7ce0();
        int score = diff.FUN_005c7ca0();
        Class_005c7a30 label("CalculateDifficultyString");
        label.FUN_005c7ad0(score);
        label.FUN_005c7ce0();
        int level = label.FUN_005c7ca0();
        strcpy(text, FUN_00415740()->FUN_00416790(level + TEXT_ID(0x72)));
        opts->FUN_00499bc0(score);
        opts->FUN_00499bd0(level);
    }
    dlg->v11(0x7d9, 0xf, 0, (int)text);
#endif
}

// Whether the start of the game is held back: a player other than the host is not ready.
#if VERSION > 8
#if BUILD_OF_9 == 1
bool FUN_0044d040(Handle_00417640 *to);
void FUN_v1522_00678fa0(class Names_004c33d0 *names);
#else
static bool FUN_0044d040(Handle_00417640 *to);
#endif
#endif
inline int StartHeld(Handle_00417640 &host)
{
    int n = 0;
    int hostId = host->v6();
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator p = FUN_004a42a0()->LinkBegin(); p != FUN_004a42a0()->LinkEnd(); p++) {
#else
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator p = FUN_004a42a0()->LinkBegin(); p != FUN_004a42a0()->LinkEnd(); ++p) {
#endif
#else
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator p = FUN_004a42a0()->LinkBegin(); p != FUN_004a42a0()->LinkEnd(); p++) {
#endif
#else
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator p = FUN_004a42a0()->LinkBegin(); p != FUN_004a42a0()->LinkEnd(); ++p) {
#endif
        n++;
#if VERSION > 8
        if ((*p).first != hostId && (*p).second.m_08 == 0) {
#else
        if (p->first != hostId && p->second.Ready() == 0) {
#endif
            return 1;
        }
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (n == FUN_004a42a0()->Count() && (gC_00655170 || SAVED_GAME)) {
#else
    if (n == FUN_004a42a0()->m_3d0 && (gC_00655170 || SAVED_GAME)) {
#endif
#else
    if (n == FUN_004a42a0()->Count() && (gC_00655170 || SAVED_GAME)) {
#endif
        return 0;
    }
    return 1;
}
#if EXPANSION
// The numbers of buildings a player may have, by type.
class Limits_v107_004baa10 {
public:
    void FUN_v107_004ba7f0(Class_00455ec0 *ev);     // from the host
    bool FUN_v107_004babd0(unsigned long type, int *limit);
    static Limits_v107_004baa10 gA_v107_0069b278;
};
void FUN_v107_00487b70(Entries *list);
extern char g_0063f3e0[];
#if VERSION > 8
#define g_0063f3e0 "\n"
#endif

// A headline and a line of the text about the game that is set up, each in its color.
#if VERSION <= 8
// FUNCTION v107 0x004508a0
void FUN_v107_004508a0(CYString &to, CYString text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
    to += text;
    to += g_0063f3e0;
}
#else
#if BUILD_OF_9 <= 2
// FUNCTION v107 0x004508a0
void FUN_v107_004508a0(CYString &to, CYString text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
    to += text;
    to += g_0063f3e0;
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
inline void Headline_v1522(CYString &to, const CYString &text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
    to += text;
    to += g_0063f3e0;
}
inline void Line_v1522(CYString &to, const CYString &text)
{
    to += "\001FFFFFF";
    to += text;
    to += g_0063f3e0;
}
// FUNCTION v107 0x00450990
void FUN_v107_00450990(CYString &to, const CYString *text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
    if (text)
    {
        CYString line(text);
        to += line;
    }
    to += g_0063f3e0;
}
#endif
#endif

// FUNCTION v107 0x00450920
#if VERSION > 8
#if BUILD_OF_9 <= 2
#define AddLine FUN_v107_00450920
void FUN_v107_00450920(CYString &to, CYString text)
{
    to += "\001FFFFFF";
    to += text;
    to += g_0063f3e0;
}
#else
void FUN_v107_00450920(CYString &to, const CYString *text)
{
    if (text) {
        to += "\001FFFFFF";
        {
            CYString line(text);
            to += line;
        }
        to += g_0063f3e0;
    }
}
inline void AddLine(CYString &to, const CYString &text) { FUN_v107_00450920(to, &text); }
inline void AddLine(CYString &to, const char *text) { FUN_v107_00450920(to, &CYString(text)); }
#endif
#else
#define AddLine FUN_v107_00450920
void FUN_v107_00450920(CYString &to, CYString text)
{
    to += "\001FFFFFF";
    to += text;
    to += g_0063f3e0;
}
#endif

#if VERSION <= 8
// FUNCTION v107 0x00450990
void FUN_v107_00450990(CYString &to, const CYString *text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
#if VERSION > 8
    if (text)
#endif
    {
        CYString line(text);
        to += line;
    }
    to += g_0063f3e0;
}
#else
#if BUILD_OF_9 <= 2
// FUNCTION v107 0x00450990
void FUN_v107_00450990(CYString &to, const CYString *text, bool first)
{
    if (!first)
        to += g_0063f3e0;
    to += "\001FFDDAA";
    {
        CYString line(text);
        to += line;
    }
    to += g_0063f3e0;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION v107 0x00450a20
void FUN_v107_00450a20(CYString &to, const CYString *text)
{
    to += "\001FFFFFF";
    {
        CYString line(text);
        to += line;
    }
    to += g_0063f3e0;
}
#else
#if BUILD_OF_9 <= 2
// FUNCTION v107 0x00450a20
void FUN_v107_00450a20(CYString &to, const CYString *text)
{
    to += "\001FFFFFF";
    {
        CYString line(text);
        to += line;
    }
    to += g_0063f3e0;
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION 0x0044d040
static
bool FUN_0044d040(Handle_00417640 *to)
{
    int count = 0;
    int id = (*to)->v6();
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        count++;
        if ((*it).first != id && (*it).second.m_08 == 0) {
            return false;
        }
    }
    return count == FUN_004a42a0()->m_3d0 ? true : false;
}
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// The settings of the game.
// FUNCTION v1522 0x00482af0
bool Lobby_0044a290::FUN_v1522_00482af0(Class_00455ec0 *ev)
{
    int size;
    Options_0044a290 *opts = (Options_0044a290 *)ev->v14(&size);
    FUN_004a42a0()->SetOptions(*opts);
    if (opts->m_2c != 0) {
        CYString name;
        name = opts->m_30;
        gQYX_006568a8->SetFile_v1512(name);
    }
#if BUILD_OF_9 == 2
    static bool first =
#include "v1528_007d37b6.h"
    ;
    if (first)
        first = false;
    else {
#else
    if (!m_0f) {
#endif
        FUN_004a42a0()->FUN_004a4f30(FUN_00415740()->FUN_00416790(TEXT_ID(0x139)));
        Scroll_0044d680 pos;
        Dlg()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
        Dlg()->v11(0x238d, 0x28, 0, (int)&pos);
        pos.m_00 = 1;
        pos.m_04 = pos.m_0c;
        Dlg()->v11(0x238d, 0x29, 0, (int)&pos);
        Dlg()->v10(0x238d, 0x138d, 1, 1);
    }
#if BUILD_OF_9 != 2
    m_0f = true;
#endif
    FUN_v26_0044c580();
    return true;
}
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
// What was chosen for the game that is set up.
// FUNCTION v26 0x0044c580
void FUN_v26_0044c580()
{
    CYString all;
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
    Options_0044a290 *o = &FUN_004a42a0()->Opts();
    Class_004992d0 opts;
    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)o);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x18f), true);
    AddLine(all, opts.FUN_00499460());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x190), false);
    AddLine(all, opts.FUN_00499860());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x191), false);
    AddLine(all, opts.FUN_00499640());
    Names_004c33d0 *names = FUN_004c33d0(0, 0x58544e45);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x19d), false);
    if (opts.m_v107_58 == 0x454e4f4e && opts.m_v107_5c == 0x454e4f4e) {
        FUN_v107_00450a20(all, names->v4(0x454e4f4e));
    } else {
        if (opts.m_v107_58 != 0x454e4f4e)
            FUN_v107_00450a20(all, names->v4(opts.m_v107_58));
        if (opts.m_v107_5c != 0x454e4f4e)
            FUN_v107_00450a20(all, names->v4(opts.m_v107_5c));
    }
    FUN_v1522_00678fa0(names);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x192), false);
    AddLine(all, opts.FUN_00499a40());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x193), false);
    char buf[0x100];
    sprintf(buf, "%d", o->d[5]);
    AddLine(all, buf);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x194), false);
    AddLine(all, opts.FUN_00499c50());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x195), false);
    if (o->d[7] != 0)
        AddLine(all, opts.FUN_00499cd0());
    else
        AddLine(all, "---------");
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x196), false);
    FUN_v107_00450a20(all, &FUN_0044a390(&opts));
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x197), false);
    if (o->m_28 != 0)
        AddLine(all, FUN_00415740()->FUN_00416790(0x107));
    else
        AddLine(all, FUN_00415740()->FUN_00416790(0x108));
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x198), false);
    bool any = false;
    for (Entries::iterator i = gCZY_v107_0069aae0.begin(); i != gCZY_v107_0069aae0.end(); ++i) {
        unsigned long type = (*i).m_0c;
        CYString name = (*i).m_00;
        int limit;
        if (Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004babd0(type, &limit)) {
            sprintf(buf, " : %d", limit);
            name += buf;
            FUN_v107_00450a20(all, &name);
            any = true;
        }
    }
    if (!any)
        AddLine(all, "---------");
    dlg->SetString(0x7d0, all);
    dlg->v10(0x7da, 0x7d0, 1, 0);
}
#else
void FUN_v1522_00678fa0(Names_004c33d0 *names);
class Class_v1522_006613b0 {
public:
    const CYString &FUN_v1522_00662f90(const char *name);
};
Class_v1522_006613b0 *__cdecl FUN_v1522_006613b0();
#if BUILD_OF_9 == 2
#define Headline_v1522 FUN_v107_004508a0
#define Line_v1522 AddLine
#define LineAt_v1522 FUN_v107_00450a20
#else
#define LineAt_v1522 FUN_v107_00450920
#endif
// What was chosen for the game that is set up.
// FUNCTION v26 0x0044c580
void Lobby_0044a290::FUN_v26_0044c580()
{
    CYString all;
    Options_0044a290 *o = &(*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f());
    Class_004992d0 opts;
    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)o);
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x18f), true);
    Line_v1522(all, opts.FUN_00499460());
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x190), false);
    Line_v1522(all, opts.FUN_00499860());
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x191), false);
    Line_v1522(all, opts.FUN_00499640());
    Names_004c33d0 *names = FUN_004c33d0(0, 0x58544e45);
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x19d), false);
    if (opts.m_v107_58 == 0x454e4f4e && opts.m_v107_5c == 0x454e4f4e) {
        LineAt_v1522(all, names->v4(0x454e4f4e));
    } else {
        if (opts.m_v107_58 != 0x454e4f4e)
            LineAt_v1522(all, names->v4(opts.m_v107_58));
        if (opts.m_v107_5c != 0x454e4f4e)
            LineAt_v1522(all, names->v4(opts.m_v107_5c));
    }
    FUN_v1522_00678fa0(names);
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x192), false);
    Line_v1522(all, opts.FUN_00499a40());
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x193), false);
    char buf[0x100];
    sprintf(buf, "%d", o->d[5]);
    Line_v1522(all, buf);
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x194), false);
    Line_v1522(all, opts.FUN_00499c50());
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x195), false);
    if (o->d[7] != 0)
        Line_v1522(all, opts.FUN_00499cd0());
    else
        Line_v1522(all, "---------");
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x196), false);
    LineAt_v1522(all, &FUN_0044a390(&opts));
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x197), false);
    if (o->m_28 != 0)
        Line_v1522(all, FUN_00415740()->FUN_00416790(0x107));
    else
        Line_v1522(all, FUN_00415740()->FUN_00416790(0x108));
    Headline_v1522(all, FUN_00415740()->FUN_00416790(0x198), false);
    bool any = false;
    for (Entries::iterator i = gCZY_v107_0069aae0.begin(); i != gCZY_v107_0069aae0.end(); ++i) {
        unsigned long type = (*i).m_0c;
        CYString name = (*i).m_00;
        int limit;
        if (Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004babd0(type, &limit)) {
            sprintf(buf, " : %d", limit);
            name += buf;
            LineAt_v1522(all, &name);
            any = true;
        }
    }
    if (!any)
        Line_v1522(all, "---------");
#if BUILD_OF_9 <= 2
#else
    if (o->v1522_dc[0] != 0) {
        Headline_v1522(all, FUN_v1522_006613b0()->FUN_v1522_00662f90("IDTXT_MP_FRAMES_PER_CHECKSUM"), false);
        CYString frames;
        FUN_v26_004d3a90(&frames, "%d", o->v1522_dc[1]);
        Line_v1522(all, frames);
    }
#endif
    Dlg()->SetString(0x7d0, all);
    Dlg()->v10(0x7da, 0x7d0, 1, 0);
}
#endif
#else
// What was chosen for the game that is set up.
// FUNCTION v26 0x0044c580
#if VERSION > 8
void Lobby_0044a290::FUN_v26_0044c580()
#else
void FUN_v26_0044c580()
#endif
{
    CYString all;
#if VERSION > 8
    Dialog_0044a290 *&dlg = m_04;
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    Options_0044a290 *o = &FUN_004a42a0()->m_74;
    Class_004992d0 opts;
    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)o);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x18f), true);
    AddLine(all, opts.FUN_00499460());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x190), false);
    AddLine(all, opts.FUN_00499860());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x191), false);
    AddLine(all, opts.FUN_00499640());
    Names_004c33d0 *names = FUN_004c33d0(0, 0x58544e45);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x19d), false);
    if (opts.m_v107_58 == 0x454e4f4e && opts.m_v107_5c == 0x454e4f4e) {
        FUN_v107_00450a20(all, names->v4(0x454e4f4e));
    } else {
        if (opts.m_v107_58 != 0x454e4f4e)
            FUN_v107_00450a20(all, names->v4(opts.m_v107_58));
        if (opts.m_v107_5c != 0x454e4f4e)
            FUN_v107_00450a20(all, names->v4(opts.m_v107_5c));
    }
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x192), false);
    AddLine(all, opts.FUN_00499a40());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x193), false);
    char buf[0x100];
    sprintf(buf, "%d", o->d[5]);
    AddLine(all, buf);
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x194), false);
    AddLine(all, opts.FUN_00499c50());
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x195), false);
    if (o->d[7] != 0)
        AddLine(all, opts.FUN_00499cd0());
    else
        AddLine(all, "---------");
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x196), false);
    FUN_v107_00450a20(all, &FUN_0044a390(&opts));
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x197), false);
    if (o->m_28 != 0)
        AddLine(all, FUN_00415740()->FUN_00416790(0x107));
    else
        AddLine(all, FUN_00415740()->FUN_00416790(0x108));
    FUN_v107_004508a0(all, FUN_00415740()->FUN_00416790(0x198), false);
    bool any = false;
    for (Entries::iterator i = gCZY_v107_0069aae0.begin(); i != gCZY_v107_0069aae0.end(); ++i) {
        unsigned long type = (*i).m_0c;
        CYString name = (*i).m_00;
        int limit;
        if (Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004babd0(type, &limit)) {
            sprintf(buf, " : %d", limit);
            name += buf;
            FUN_v107_00450a20(all, &name);
            any = true;
        }
    }
    if (!any)
        AddLine(all, "---------");
    dlg->SetString(0x7d0, all);
    dlg->v10(0x7da, 0x7d0, 1, 0);
}
#endif
#elif VERSION >= V1_0_0_26
// What was chosen for the game that is set up.
// FUNCTION v26 0x0044c580
#if VERSION > 8
void Lobby_0044a290::FUN_v26_0044c580()
#else
void FUN_v26_0044c580()
#endif
{
#if VERSION > 8
    Dialog_0044a290 *&dlg = m_04;
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    Options_0044a290 *o = &FUN_004a42a0()->m_74;
    if (o->d[0] == 0x454e4f4e) {
        dlg->SetString(0x7d1, (const char *)0);
        dlg->SetString(0x7d2, (const char *)0);
        dlg->SetString(0x7d3, (const char *)0);
        dlg->SetString(0x7d5, (const char *)0);
        dlg->SetString(0x7d6, (const char *)0);
        dlg->SetString(0x7d7, (const char *)0);
        dlg->SetString(0x7d8, (const char *)0);
        dlg->SetString(0x7d9, (const char *)0);
        dlg->SetString(0x7da, (const char *)0);
    } else {
        Class_004992d0 opts;
        FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)o);
        const CYString &a = FUN_00415740()->FUN_00416790(TEXT_ID(0x106));
        const CYString &b = FUN_00415740()->FUN_00416790(TEXT_ID(0x107));
        dlg->SetString(0x7d1, &opts.FUN_v26_0049ce50());
        dlg->SetString(0x7d2, &opts.FUN_v26_0049d150());
        dlg->SetString(0x7d3, &opts.FUN_v26_0049cf90());
        dlg->SetString(0x7d5, &opts.FUN_v26_0049d290());
        char buf[50];
        sprintf(buf, "%d", o->d[5]);
        dlg->SetString(0x7d6, buf);
        dlg->SetString(0x7d7, &opts.FUN_00499c50());
        if (o->d[7] != 0)
            dlg->SetString(0x7d8, &opts.FUN_00499cd0());
        else
            dlg->SetString(0x7d8, "---------");
        dlg->SetString(0x7d9, &FUN_0044a390(&opts));
        dlg->SetString(0x7da, o->m_28 ? a : b);
    }
}
#endif

// FUNCTION 0x0044a780
#if VERSION > 8
#if BUILD_OF_9 == 1
void FUN_0044a780()
#else
void Lobby_0044a290::FUN_0044a780()
#endif
#else
void FUN_0044a780()
#endif
{
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    int count = FUN_004a42a0()->Count();
#else
    int count = FUN_004a42a0()->m_3d0;
#endif
#else
    int count = FUN_004a42a0()->Count();
#endif
    Handle_00417640 host = FUN_004a42a0()->SESSION;
    Handle_00442ca0 mgr = FUN_004a42a0()->NET_MGR;
#if VERSION > 8
#if BUILD_OF_9 == 1
    bool isHost = host->v3() == 1;
#else
    bool isHost = FUN_v1522_0047d520(host);
#endif
#else
    bool isHost = host->v3() == 1;
#endif
    int myslot = FUN_004a42a0()->FUN_004a5310(host->v6());
#if VERSION > 8
#if BUILD_OF_9 == 1
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#else
#define dlg Dlg()
#endif
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    CYString game(mgr->v2());
    game.fromUTF8();
    dlg->SetString(0x3fd, game);
    dlg->v11(g_0064259c[0], 0xb, 1, 0);
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
#if VERSION > 8
#if BUILD_OF_9 == 1
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
#else
        int idx = FUN_004a42a0()->FUN_004a5310((*it).first);
#endif
#else
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
        if (it->second.m_08 == 1) {
#else
        if ((*it).second.m_08 == 1) {
#endif
#else
        if (it->second.m_08 == 1) {
#endif
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
        }
    }
    for (int i = 0; i < 4; i++) {
        dlg->v8(i + 0x899, i == myslot);
        if (i < count) {
            dlg->v8(g_0064258c[i], 1);
            dlg->v8(g_0064259c[i], 1);
            if (isHost && SAVED_GAME)
                dlg->v8(g_006425ac[i], 1);
            else
                dlg->v8(g_006425ac[i], 0);
        } else {
            dlg->v8(g_0064258c[i], 0);
            dlg->v8(g_0064259c[i], 0);
            dlg->v8(g_006425ac[i], 0);
        }
    }
    if (!isHost) {
        if (SAVED_GAME) {
#if VERSION > 7
            dlg->SetString(0x36e, gQYX_006568a8->Title());
#else
            CYString who(gQYX_006568a8->Name());
            dlg->SetString(0x36e, who);
#endif
        } else {
            Handle_00442ca0 m2 = FUN_004a42a0()->NET_MGR;
#if VERSION > 8
#if BUILD_OF_9 == 1
            dlg->SetString(0x36e, m2->v2());
#else
            CYString text(m2->v2());
            dlg->SetString(0x36e, text);
#endif
#else
            dlg->SetString(0x36e, m2->v2());
#endif
        }
        dlg->v8(0x1390, 0);
        dlg->v11(0x138a, 10, 1, 0);
        dlg->v11(0x1388, 0x3c, 0, 0);
        dlg->v11(0x1392, 0x3c, 1, 0);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
        dlg->v11(0x1392, 10, !m_0e, 0);
#endif
#endif
        if (dlg->v11(g_0064259c[myslot], 0xc, 0, 0))
            dlg->SetString(0x1392, FUN_00415740()->FUN_00416790(TEXT_ID(0x13b)));
        else
            dlg->SetString(0x1392, FUN_00415740()->FUN_00416790(TEXT_ID(0x13a)));
    } else {
        dlg->v11(0x138a, 10, 0, 0);
        if (SAVED_GAME) {
            {
#if VERSION > 7
                dlg->SetString(0x36e, gQYX_006568a8->Title());
#else
                CYString who(gQYX_006568a8->Name());
                dlg->SetString(0x36e, who);
#endif
            }
            dlg->v11(0x138a, 10, 1, 0);
        } else {
            Handle_00442ca0 m2 = FUN_004a42a0()->NET_MGR;
            CYString map(m2->v2());
            map.fromUTF8();
            dlg->SetString(0x36e, map);
        }
        dlg->v11(0x1388, 0x3c, 1, 0);
        dlg->v11(0x1392, 0x3c, 0, 0);
#if VERSION > 8
#if BUILD_OF_9 == 1
        dlg->v11(0x1388, 10, FUN_0044d040(&host) && (gC_00655170 || SAVED_GAME) ? 0 : 1, 0);
#else
        dlg->v11(0x1388, 10, FUN_0044d040(&host) && (gC_00655170 || SAVED_GAME) ? 0 : 1, 0);
#endif
#else
        dlg->v11(0x1388, 10, StartHeld(host), 0);
#endif
    }
#else
    int count = FUN_004a42a0()->Count();
    Handle_00417640 host = FUN_004a42a0()->SESSION;
    Handle_00442ca0 mgr = FUN_004a42a0()->NET_MGR;
    bool isHost = host->v3() == 1;
    int myId = host->v6();
    int myslot = FUN_004a42a0()->FUN_004a5310(myId);
#if VERSION > 8
    Dialog_0044a290 *&dlg = m_04;
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    dlg->v11(0x3fd, 0xf, 0, (int)mgr->v2());
    dlg->v11(g_0064259c[0], 0xb, 1, 0);
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); it++) {
#if VERSION > 8
        int idx = FUN_004a42a0()->FUN_004a5310((*it).first);
#else
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
#endif
#if VERSION > 8
        if ((*it).second.Ready() == 1) {
#else
        if (it->second.Ready() == 1) {
#endif
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
        }
    }
    for (int i = 0; i < 4; i++) {
        dlg->v8(i + 0x899, i == myslot);
        if (i < count) {
            dlg->v8(g_0064258c[i], 1);
            dlg->v8(g_0064259c[i], 1);
            dlg->v8(g_006425ac[i], 1);
        } else {
            dlg->v8(g_0064258c[i], 0);
            dlg->v8(g_0064259c[i], 0);
            dlg->v8(g_006425ac[i], 0);
        }
    }
    if (!isHost || SAVED_GAME == 0) {
        for (int i = 0; i < 4; i++) {
            dlg->v8(g_006425ac[i], 0);
        }
    }
    Options_0044a290 *o = &FUN_004a42a0()->m_74;
    if (o->d[0] == 0x454e4f4e) {
        dlg->v11(0x7d1, 0xf, 0, (int)"");
        dlg->v11(0x7d2, 0xf, 0, (int)"");
        dlg->v11(0x7d3, 0xf, 0, (int)"");
        dlg->v11(0x7d5, 0xf, 0, (int)"");
        dlg->v11(0x7d6, 0xf, 0, (int)"");
        dlg->v11(0x7d7, 0xf, 0, (int)"");
        dlg->v11(0x7d8, 0xf, 0, (int)"");
        dlg->v11(0x7d9, 0xf, 0, (int)"");
        dlg->v11(0x7da, 0xf, 0, (int)"");
    } else {
        Class_004992d0 opts;
        opts.FUN_00499450(o->d[0]);
        opts.FUN_00499630(o->d[1]);
        opts.FUN_00499850(o->d[2]);
        opts.FUN_00499a30(o->d[3]);
        opts.FUN_00499bf0(o->d[5]);
        opts.FUN_00499bc0(o->d[4]);
        opts.FUN_00499c40(o->d[6]);
        opts.FUN_00499cc0(o->d[7]);
        opts.SetSize(o->size);
        opts.FUN_00499ee0(o->m_80);
        CYString a;
        CYString b;
        a = FUN_00415740()->FUN_00416790(TEXT_ID(0x106));
        b = FUN_00415740()->FUN_00416790(TEXT_ID(0x107));
        dlg->v11(0x7d1, 0xf, 0, (int)(const char *)opts.FUN_00499460());
        dlg->v11(0x7d2, 0xf, 0, (int)(const char *)opts.FUN_00499860());
        dlg->v11(0x7d3, 0xf, 0, (int)(const char *)opts.FUN_00499640());
        dlg->v11(0x7d5, 0xf, 0, (int)(const char *)opts.FUN_00499a40());
        char buf[50];
        sprintf(buf, "%d", o->d[5]);
        dlg->v11(0x7d6, 0xf, 0, (int)buf);
        dlg->v11(0x7d7, 0xf, 0, (int)(const char *)opts.FUN_00499c50());
        if (o->d[7] != 0) {
            dlg->v11(0x7d8, 0xf, 0, (int)(const char *)opts.FUN_00499cd0());
        } else {
            dlg->v11(0x7d8, 0xf, 0, (int)"---------");
        }
        FUN_0044a390(&opts);
        sprintf(buf, "%s", o->m_28 ? (const char *)a : (const char *)b);
        dlg->v11(0x7da, 0xf, 0, (int)buf);
    }
    if (!isHost) {
        if (SAVED_GAME) {
            dlg->v11(0x36e, 0xf, 0, (int)gQYX_006568a8->Name());
        } else {
            Handle_00442ca0 m2 = FUN_004a42a0()->NET_MGR;
            dlg->v11(0x36e, 0xf, 0, (int)m2->v2());
        }
        dlg->v8(0x1390, 0);
        dlg->v11(0x138a, 10, 1, 0);
        dlg->v11(0x1388, 0x3c, 0, 0);
        dlg->v11(0x1392, 0x3c, 1, 0);
        int r = dlg->v11(g_0064259c[myslot], 0xc, 0, 0);
        if (r) {
            dlg->v11(0x1392, 0xf, 0, (int)(const char *)FUN_00415740()->FUN_00416790(TEXT_ID(0x13b)));
        } else {
            dlg->v11(0x1392, 0xf, 0, (int)(const char *)FUN_00415740()->FUN_00416790(TEXT_ID(0x13a)));
        }
    } else {
        dlg->v11(0x138a, 10, 0, 0);
        if (SAVED_GAME) {
            dlg->v11(0x36e, 0xf, 0, (int)gQYX_006568a8->Name());
            dlg->v11(0x138a, 10, 1, 0);
        } else {
            Handle_00442ca0 m2 = FUN_004a42a0()->NET_MGR;
            dlg->v11(0x36e, 0xf, 0, (int)m2->v2());
        }
        dlg->v11(0x1388, 0x3c, 1, 0);
        dlg->v11(0x1392, 0x3c, 0, 0);
        dlg->v11(0x1388, 10, StartHeld(host), 0);
    }
#endif
}
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#undef dlg
#endif
#endif

// FUNCTION 0x0044b0f0
int FUN_0044b0f0(int *slots, int n)
{
    int used[8];
    int i;
    for (i = 0; i < 8; i++) {
        used[i] = 0;
    }
    for (i = 0; i < n; i++) {
        used[slots[i]] = 1;
    }
    for (i = 0; i < n; i++) {
        if (used[i] == 0) {
            return i;
        }
    }
    return -1;
}

// FUNCTION 0x0044b140
int FUN_0044b140(int *slots, int n, int which)
{
    for (int i = 0; i < n; i++) {
        if (i != which && slots[i] == slots[which]) {
            return i;
        }
    }
    return -1;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
Lobby_0044a290 g_v1522_007e0344('91XM');

// FUNCTION v1522 0x0047c060
Lobby_0044a290 *FUN_v1522_0047c060()
{
    return &g_v1522_007e0344;
}

inline Lobby_0044a290::Lobby_0044a290(int id) : NetPage_v1522(id), m_0c(false), m_0d(false), m_0e(false)
#if BUILD_OF_9 != 2
    , m_0f(false)
#endif
{}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0044b180
bool FUN_0044b180(Handle_00417640 *out)
{
    std::map<unsigned long, Handle_00417640> *players;
    if (FUN_004a42a0()->NET_MGR->v13(&players) != 0) {
        return false;
    }
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); it++) {
        Handle_00417640 h = it->second;
        if (h->v3() == 1) {
            *out = h;
            return true;
        }
    }
#if VERSION > 8
    delete players;
    players = 0;
#else
    FreePlayers(players);
#endif
    return false;
}
#endif

#if VERSION <= 8
// FUNCTION 0x0044b3b0
#if VERSION >= V1_0_0_26
#if VERSION > 8
bool Game_004a42a0::FUN_0044b3b0(Handle_00417640 *to, const CYString &text)
#else
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text)
#endif
{
    CYString msg(text);
    msg += '\n';
    CYString sent(msg);
    sent.toUTF8();
    int size = sent.length() + 1;
    Class_005278b0 *packet = new Class_005278b0(0, sent.data(), size, THE_GAME->Owner());
#else
bool FUN_0044b3b0(Handle_00417640 *to, const char *text)
{
    char msg[0x400];
    char line[0x400];
    char colorA[0x20];
    char colorB[0x20];
    FUN_004d2ab0(msg, text, 0x400);
    FUN_004d2da0(msg, "\n", 0x400);
    int size = strlen(msg) + 1;
    Class_005278b0 *packet = new Class_005278b0(0, msg, size, THE_GAME->Owner());
#endif
    if (!packet) {
        FUN_004bbce0("Error: Could not create Chat Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nChat packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
#if VERSION >= V1_0_0_26
    CYString colorA;
#if VERSION > 8
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(Index((*to)->v6())) & 0xfffffff);
#elif VERSION > 7
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(THE_GAME->FUN_004a5310((*to)->v6())) & 0xfffffff);
#else
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(THE_GAME->FUN_004a5310((*to)->v6())) & 0xffffff);
#endif
    CYString colorB;
    FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
    CYString name((*to)->v4());
    name.fromUTF8();
    CYString line(colorA);
    line += name;
    line += ":";
    line += colorB;
    line += msg;
#if VERSION > 8
    v1522_f8 += "\n";        // FUN_004a4f30 in line
    v1522_f8 += line;
#else
    THE_GAME->FUN_004a4f30(line);
#endif
#else
    sprintf(colorA, "  \x01%06X", g_006faab0->v6(THE_GAME->FUN_004a5310((*to)->v6())) & 0xffffff);
    sprintf(colorB, "  \x01%06X", 0xffffff);
    FUN_004d2ab0(line, colorA, 0x400);
    FUN_004d2da0(line, (*to)->v4(), 0x400);
    FUN_004d2da0(line, ":", 0x400);
    FUN_004d2da0(line, colorB, 0x400);
    FUN_004d2da0(line, msg, 0x400);
    THE_GAME->FUN_004a4f30(line);
#endif
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting chat.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044b3b0
bool FUN_0044b3b0(Handle_00417640 *to, const CYString &text)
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
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(THE_GAME->FUN_004a5310((*to)->v6())) & 0xfffffff);
    CYString colorB;
    FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
    CYString name((*to)->v4());
    name.fromUTF8();
    CYString line(colorA);
    line += name;
    line += ":";
    line += colorB;
    line += msg;
    THE_GAME->FUN_004a4f30(line);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting chat.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// The messages of the net, 2018: what was one function of 6,800 bytes is a function for each message.
// (the game's own connection, as far as it is used here)
class Conn_v1522_004849a0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
};
#if VERSION > 8
// Called by nothing: an accessor whose name and class are not known.
class Class_v1522_0047c140 {
public:
    bool FUN_v1522_0047c140(int);
    bool FUN_v1522_0047c150(int);
};
// FUNCTION v1522 0x0047c140
bool Class_v1522_0047c140::FUN_v1522_0047c140(int)
{
    return true;
}

// FUNCTION v1522 0x0047c150
bool Class_v1522_0047c140::FUN_v1522_0047c150(int)
{
    FUN_004a42a0()->FUN_004a4e20();
    return true;
}
#endif

// The settings are locked.
// FUNCTION v1522 0x0047c170
bool Lobby_0044a290::FUN_v1522_0047c170(Class_00455ec0 *ev)
{
    FUN_0043b2a0()->v17();
    const CYString &locked = FUN_00415740()->FUN_00416790(TEXT_ID(0x138));
    Dlg()->SetString(0x138d, locked);
    Dlg()->v10(0x238d, 0x138d, 1, 1);
    FUN_004a42a0()->FUN_004a4f30(locked);
    m_0d = true;
    return true;
}

// The game starts.
// FUNCTION v1522 0x0047c1e0
bool Lobby_0044a290::FUN_v1522_0047c1e0(Class_00455ec0 *ev)
{
    int size;
    GameStart_0044a290 *start = (GameStart_0044a290 *)ev->v14(&size);
    FUN_004bb6a0("\nGame starting (not really) - Mode = %d", start->m_00);
    Class_004992d0 opts;
    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&FUN_004a42a0()->m_74);
    { SetupQuests_0044a290 *quests = (SetupQuests_0044a290 *)FUN_004b6a80(); const Class_004992d0 *map = &opts; quests->m_178.FUN_004993e0(map); }
    FUN_004a42a0()->GameState_v1522::Set68(start->m_00);
    FUN_004a42a0()->SetSeed(start->m_18);
    FUN_004a42a0()->SetStart(*start);
    FUN_004a42a0()->FUN_v1522_004f3020(&start->m_24);
    { int count = start->m_24.m_extra[0]; FUN_004a42a0()->m_3d0 = count; }
    FUN_004a42a0()->m_fc = 1;
    gH_00655d7c = start->m_20;
    gEZY_00655d98 = start->m_20 != 0;
    FUN_00485fd0()->SetSpeed(start->m_1c);
    FUN_00485fd0()->v10();
    return true;
}


#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x0047d520
bool FUN_v1522_0047d520(Handle_00417640 h)
{
    return h->v3() == 1;
}
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// Receives a file, piece by piece, into memory.
// FUNCTION 0x00451050
static void FUN_00451050(RecvPacket_00451050 *pkt)
{
    static int next;                // the piece that comes next
    static Xfer_00450cb0 file;
    int size;
    switch (pkt->v16()) {
    case 0x16:
        if (file.m_hash == 0 && CYString::length(file.m_name) <= 0) {
            file = *(Xfer_00450cb0 *)pkt->v14(&size);
            FUN_004a42a0()->FUN_v1522_004f3ff0(new std::strstream);
            next = 0;
        } else {
            FUN_004bbce0("Error:  sending DATAPACKET_FILE_BEGIN received prematurely!");
        }
        break;
    case 0x17:
        if (file.m_hash == 0 && CYString::length(file.m_name) == 0) {
            FUN_004bbce0("Error: DATAPACKET_FILE_DATA received before DATAPACKET_FILE_BEGIN");
            file.Clear();
        } else {
            Block_00450cb0 *block = (Block_00450cb0 *)pkt->v14(&size);
            if (next != block->m_seq) {
                char buf[0x400];
                sprintf(buf, "DATAPACKET_FILE_DATA: Out of sequence data (expected %u, got %u)\n", next, block->m_seq);
                FUN_004bbce0(buf);
                file.Clear();
                break;
            }
            next++;
            std::strstream *to = FUN_004a42a0()->FUN_v1522_004f3220();
            if (to != 0)
                to->write(block->m_data, size - 4);
        }
        break;
    case 0x18:
        if (file.m_hash == 0 && CYString::length(file.m_name) == 0) {
            FUN_004bbce0("Error: DATAPACKET_FILE_END received before DATAPACKET_FILE_BEGIN");
            file.Clear();
        } else {
            std::strstream *from = FUN_004a42a0()->FUN_v1522_004f3220();
            if (from != 0) {
                int length = from->tellp();
                from->seekg(0);
                int crc = FUN_004ddfc0((const unsigned char *)from->str(), length);
                from->freeze(false);
                if (crc != file.m_hash) {
                    char buf[0x400];
                    sprintf(buf, "Error: checksums don't match.  CS for Original File = %u for received = %u", file.m_hash, crc);
                    FUN_004bbce0(buf);
                    file.Clear();
                    break;
                }
            }
            file.Clear();
        }
        break;
    }
}
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION 0x00451380
void Hook_00451380::FUN_00451380()
{
    Class_004992d0 opts;
    Options_v1522_00441bd0 o;
    Class_004c7710 rnd;
#if BUILD_OF_9 == 2
    if (0) IdLess_v1522()(0ul, 0ul);        // FITTED: no code; the function has its copy in the object, and this one waits for it (as in 1.5.2.24)
#else
    FUN_004a42a0()->FUN_v1522_004f3260(&o, true);
#endif
    FUN_v26_004a8d20(&o, &opts);
    o.m_28 = o.m_2c = 0;
    rnd.FUN_004c7790(timeGetTime());
    o.m_80 = rnd.FUN_004c7710(0x7fffffff);
    FUN_004a42a0()->SetOptions(o);
    gC_00655170 = 1;
}
#endif
#endif
#if VERSION > 8
#if BUILD_OF_9 <= 2
#else
#if BUILD_OF_9 == 1
inline Options_v1522_00441bd0::Options_v1522_00441bd0() {}
#else
inline Options_v1522_00441bd0::Options_v1522_00441bd0() { v1522_dc[0] = 0; v1522_dc[1] = 1; }
#endif
#endif
#endif
// FUNCTION 0x0044b5d0
#if VERSION > 8
#if BUILD_OF_9 == 1
static bool FUN_0044b5d0(Handle_00417640 *to)
#else
bool Lobby_0044a290::FUN_0044b5d0(Handle_00417640 *to)
#endif
#elif VERSION >= V1_0_0_26
inline bool FUN_0044b5d0(Handle_00417640 *to)
#else
bool FUN_0044b5d0(Handle_00417640 *to)
#endif
{
    char data[4];
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_005278b0 *packet = new Class_005278b0(0x19, data, 4, FUN_004a42a0()->Owner());
#else
    Class_005278b0 *packet = new Class_005278b0(0x19, data, 4, FUN_004a42a0()->GetOwner());
#endif
#else
    Class_005278b0 *packet = new Class_005278b0(0x19, data, 4, FUN_004a42a0()->Owner());
#endif
    if (!packet) {
        FUN_004bbce0("Error: Could not create Lockout Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nLockout packet broadcast by %s", (*to)->v4());
    short rc = (*to)->v9(packet);
    FUN_0043b2a0()->v17();
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting lockout.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

#if VERSION <= 8
bool FUN_0044f5d0();
#else
#if BUILD_OF_9 == 1
bool FUN_0044f5d0();
#endif
#endif
#if VERSION <= 8
// FUNCTION 0x0044b700
#if VERSION > 8
bool Lobby_0044a290::FUN_0044b700(Handle_00417640 *to)
#elif VERSION >= V1_0_0_26
inline bool FUN_0044b700(Handle_00417640 *to)
#else
bool FUN_0044b700(Handle_00417640 *to)
#endif
{
    Xfer_00450cb0 x;
#if VERSION < V1_0_0_26
    char path[0x50];
#endif
    FUN_004a42a0()->FUN_004a4fa0(to);
#if VERSION > 7
    gQYX_006568a8->Title().copyTo(x.m_name, 0x50);
#else
    strcpy(x.m_name, gQYX_006568a8->Name());
#endif
#if VERSION < V1_0_0_26
    strcpy(path, x.m_name);
    FUN_004d4040(path, gAM_00655a1c, 1);
#endif
    x.m_hash = g_00654b40.Hash();
    Class_005278b0 *packet = new Class_005278b0(8, &x, sizeof(x), FUN_004a42a0()->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Load Broadcast Packet.");
        return false;
    }
    short rc = (*to)->v9(packet);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting game start.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    Loads_0044b9e0 flags;
#if VERSION > 7
    for (;;) {
        FUN_0044f5d0();
#else
    while (FUN_0044f5d0()) {
#endif
        flags = FUN_004a42a0()->FUN_0044b9e0();
        bool all = false;
        for (Loads_0044b9e0::iterator it = flags.begin(); it != flags.end(); ++it) {
#if VERSION > 8
            if ((*it).second == -1) {
#else
            if (it->second == -1) {
#endif
                all = false;
                break;
            }
            all = true;
        }
#if VERSION >= V1_0_0_26
        if (all) {
            FUN_004a42a0()->FUN_0044bb50(flags);
            return true;
        }
#else
        if (all)
            break;
#endif
        FUN_004c4c60();
    }
#if VERSION < V1_0_0_26
    FUN_004a42a0()->FUN_0044bb50(flags);
    return true;
#endif
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044b700
static bool FUN_0044b700(Handle_00417640 *to)
{
    Xfer_00450cb0 x;
    FUN_004a42a0()->FUN_004a4fa0(to);
    gQYX_006568a8->Title().copyTo(x.m_name, 0x50);
    x.m_hash = g_00654b40.Hash();
    Class_005278b0 *packet = new Class_005278b0(8, &x, sizeof(x), FUN_004a42a0()->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Load Broadcast Packet.");
        return false;
    }
    short rc = (*to)->v9(packet);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting game start.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    Loads_0044b9e0 flags;
    for (;;) {
        FUN_0044f5d0();
        flags = FUN_004a42a0()->FUN_0044b9e0();
        int all = 0;
        for (Loads_0044b9e0::iterator it = flags.begin(); it != flags.end(); ++it) {
            if ((*it).second == -1) {
                all = 0;
                break;
            }
            all = 1;
        }
        if (all) {
            FUN_004a42a0()->FUN_0044bb50(flags);
            return true;
        }
        FUN_004c4c60();
    }
}
#endif
#endif

#if VERSION > 7
void __cdecl FUN_v1512_004b85d0(const CYString &name, CYString *path);     // where one of the game's rule files lies
const CYString &__cdecl FUN_v1512_005d7d90(const CYString &name, CYString *path);     // and one of its data files
extern CYString gYS_006fab4c;
#endif
// FUNCTION 0x0044bdc0
#if VERSION > 8
#if BUILD_OF_9 == 1
bool FUN_0044bdc0(Handle_00417640 *to, int mode)
#else
bool Lobby_0044a290::FUN_0044bdc0(Handle_00417640 *to, int mode)
#endif
#else
bool FUN_0044bdc0(Handle_00417640 *to, int mode)
#endif
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#else
    Dialog_0044a290 *&dlg = m_04;
#endif
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    FUN_00485fd0()->v10();
    if (SAVED_GAME) {
#if VERSION > 8
#if BUILD_OF_9 == 1
        Roster_0044a290 old = FUN_004a42a0()->Players();
#else
        Roster_0044a290 old = FUN_004a42a0()->Roster();
#endif
#else
        Roster_0044a290 old = FUN_004a42a0()->Players();
#endif
        Roster_0044a290 fresh;
        fresh.m_extra[0] = g_00654b60;
        fresh.m_extra[1] = g_00654b60;
        for (int k = 0; k < 8; k++) {
            fresh.m_ids[k] = -1;
#if VERSION >= V1_0_0_26
            fresh.m_names[k][0] = 0;
#else
            strcpy(fresh.m_names[k], "");
#endif
        }
#if VERSION > 8
#if BUILD_OF_9 == 1
        int count = FUN_004a42a0()->Count();
#else
        int count = FUN_004a42a0()->m_3d0;
#endif
#else
        int count = FUN_004a42a0()->Count();
#endif
        for (int i = 0; i < count; i++) {
            int slot = 0;
            dlg->v11(g_006425ac[i], 0x37, g_006425bc[i], (int)&slot);
            fresh.m_ids[slot] = old.m_ids[i];
#if VERSION >= V1_0_0_26
            wcscpy(fresh.m_names[slot], old.m_names[i]);
#else
            strcpy(fresh.m_names[slot], old.m_names[i]);
#endif
        }
#if VERSION > 8
#if BUILD_OF_9 == 1
        FUN_004a42a0()->SetRoster(fresh);
#else
        FUN_004a42a0()->FUN_v1522_004f3020(&fresh);
#endif
#else
        FUN_004a42a0()->SetRoster(fresh);
#endif
#if VERSION >= V1_0_0_26 && VERSION <= 8
#if VERSION > 8
        { int count = fresh.m_extra[0]; FUN_004a42a0()->m_3d0 = count; }
#else
        FUN_004a42a0()->SetCount(fresh.m_extra[0]);
#endif
#else
#if VERSION > 8
#if BUILD_OF_9 == 1
        FUN_004a42a0()->m_3d0 = fresh.m_extra[0];
#else
        int players = fresh.m_extra[0];
        FUN_004a42a0()->m_3d0 = players;
#endif
#else
        FUN_004a42a0()->m_3d0 = fresh.m_extra[0];
#endif
#endif
    }
    GameStart_0044a290 start;
#if VERSION > 7
    start.m_00 = mode;
    CYString path;
    char exe[0x104];
    int size;
    FUN_v1512_004b85d0("mx_constants.rgs", &path);
    start.m_04 = FUN_004ddf10(path, &size);
    start.m_08 = FUN_004ddf10(gYS_006fab4c, &size);
    GetModuleFileNameA(0, exe, 0x104);
    start.m_0c = FUN_004ddf10(exe, &size);
    if (gB_00656470 != 0) {
        start.m_14 = 1;
        start.m_10 = 0;
        FUN_v1512_005d7d90("maindata.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("action.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("company.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("interfacedata.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("terrtype.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("textdata.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("tilesetdata.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
        FUN_v1512_005d7d90("unittype.cam", &path);
        start.m_10 += FUN_004ddf10(path, &size);
#else
    char path[0x400];
    char scratch[4];
    char exe[0x104];
    start.m_00 = mode;
#if EXPANSION
    FUN_00533980("mx_constants.rgs", path);
#else
    FUN_00533980("constants.rgs", path);
#endif
    start.m_04 = FUN_004ddf10(path, scratch);
    strcpy(path, gG_006fab4c);
    start.m_08 = FUN_004ddf10(path, scratch);
    GetModuleFileNameA(0, exe, 0x104);
    start.m_0c = FUN_004ddf10(exe, scratch);
    if (gB_00656470 != 0) {
        start.m_14 = 1;
        start.m_10 = 0;
        FUN_00533980("maindata.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("action.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("company.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("interfacedata.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("terrtype.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("textdata.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("tilesetdata.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
        FUN_00533980("unittype.cam", path);
        start.m_10 += FUN_004ddf10(path, scratch);
#endif
    } else {
        start.m_14 = 0;
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
    Options_0044a290 &opts = FUN_004a42a0()->Opts();
#else
    Options_0044a290 &opts = (*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f());
#endif
#else
    Options_0044a290 &opts = FUN_004a42a0()->Opts();
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    start.m_18 = opts.m_80;
#else
    start.m_18 = opts.m_80;
#endif
#else
    start.m_18 = opts.Seed();
#endif
    start.m_1c = FUN_00485fd0()->m_80;
    start.m_20 = gEZY_00655d98 ? gH_00655d7c : 0;
#if VERSION > 8
#if BUILD_OF_9 == 1
    start.m_24 = FUN_004a42a0()->Players();
#else
    start.m_24 = FUN_004a42a0()->Roster();
#endif
#else
    start.m_24 = FUN_004a42a0()->Players();
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_005278b0 *packet = new Class_005278b0(3, &start, sizeof(start), FUN_004a42a0()->Owner());
#else
    Class_005278b0 *packet = new Class_005278b0(3, &start, sizeof(start), FUN_004a42a0()->GetOwner());
#endif
#else
    Class_005278b0 *packet = new Class_005278b0(3, &start, sizeof(start), FUN_004a42a0()->Owner());
#endif
    if (!packet) {
        FUN_004bbce0("Error: Could not create Game Start Broadcast Packet.");
        return false;
    }
    short rc = (*to)->v9(packet);
#if VERSION > 8
#if BUILD_OF_9 == 1
    FUN_004a42a0()->SetMode(mode);
#else
    FUN_004a42a0()->GameState_v1522::Set68(mode);
#endif
#else
    FUN_004a42a0()->SetMode(mode);
#endif
    FUN_004a42a0()->SetSeed(start.m_18);
    FUN_004a42a0()->SetStart(start);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting game start.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

#if VERSION <= 8
// FUNCTION 0x0044c2d0
#if VERSION > 8
bool Game_004a42a0::FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link)
#else
bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link)
#endif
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
#if VERSION <= 8
    Dialog_0044a290 *dlg = THE_GAME->m_70;
    if (dlg) {
        int idx = THE_GAME->FUN_004a5310(link->m_00);
        if (link->m_08 != 0) {
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
#if VERSION >= V1_0_0_26
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#else
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#endif
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
#if VERSION >= V1_0_0_26
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#else
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#endif
        }
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            delete packet;
            return false;
        }
    }
#endif
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting ready change.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044c2d0
bool FUN_0044c2d0(Handle_00417640 *to, Link_00455ec0 *link)
{
    int me = (*to)->v6();
    if (THE_GAME->Session()->v3() != 1) {
        return false;
    }
    Class_005278b0 *packet = new Class_005278b0(2, link, 0x2c, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Ready Status Broadcast Packet.");
        return false;
    }
    FUN_004bb6a0("\nready change packet broadcast by %s", (*to)->v4());
    short rc = THE_GAME->Session()->v9(packet);
    THE_GAME->FUN_004a4c70(me, *link);
    Dialog_0044a290 *dlg = THE_GAME->m_70;
    if (dlg) {
        int idx = THE_GAME->FUN_004a5310(link->m_00);
        if (link->m_08 != 0) {
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
        }
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            delete packet;
            return false;
        }
    }
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting ready change.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#endif
#endif

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION 0x0044b180
bool FUN_0044b180(Handle_00417640 *out)
{
    std::map<unsigned long, Handle_00417640> *players;
    short rc = FUN_004a42a0()->NET_MGR->v13(&players);
    if (rc != 0) {
        return false;
    }
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); ++it) {
        Handle_00417640 h = (*it).second;
        if (h->v3() == 1) {
            *out = h;
            return true;
        }
    }
    delete players;
    players = 0;
    return false;
}
#endif
#endif
// FUNCTION 0x0044c4e0
#if VERSION > 8
#if BUILD_OF_9 == 1
bool FUN_0044c4e0()
#else
bool Lobby_0044a290::FUN_0044c4e0()
#endif
#else
bool FUN_0044c4e0()
#endif
{
    Handle_00442ca0 mgr;
#if VERSION > 8
#if BUILD_OF_9 == 1
#define GAME_HERE FUN_004a42a0()
#else
    Game_004a42a0 *game = FUN_004a42a0();
#define GAME_HERE game
#endif
#else
#define GAME_HERE FUN_004a42a0()
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
    Dialog_0044a290 *dlg = GAME_HERE->m_70;
#else
    Dialog_0044a290 *&dlg = m_04;
#endif
#else
    Dialog_0044a290 *dlg = GAME_HERE->m_70;
#endif
    for (int i = 0; i < 4; i++) {
#if VERSION >= V1_0_0_26
        dlg->SetString(g_0064258c[i], (const char *)0);
#else
        dlg->v11(g_0064258c[i], 0xf, 0, (int)"");
#endif
    }
    mgr = GAME_HERE->NET_MGR;
    std::map<unsigned long, Handle_00417640> *players;
#if VERSION > 8
#if BUILD_OF_9 == 1
    GAME_HERE->SESSION->v3();
#else
    FUN_v1522_0047d520(game->m_50);
#endif
#else
    GAME_HERE->SESSION->v3();
#endif
    short rc = mgr->v13(&players);
    if (rc != 0) {
        return false;
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
    if (GAME_HERE->Hook()) {
#else
    if (((Hook_00451380 *)GAME_HERE->GetA0())) {
#endif
#else
    if (GAME_HERE->Hook()) {
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
        GAME_HERE->SetCount(players->size());
#else
        { int count = players->size(); GAME_HERE->m_3d0 = count; }
#endif
#else
        GAME_HERE->SetCount(players->size());
#endif
    }
    Handle_00417640 host = GAME_HERE->SESSION;
    host->v6();
#if VERSION > 8
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); it++) {
#else
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); it++) {
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
        Handle_00417640 peer = it->second;
#else
        Handle_00417640 peer = (*it).second;
#endif
#else
        Handle_00417640 peer = it->second;
#endif
        Link_00455ec0 link = GAME_HERE->FUN_004a4b80(peer->v6());
#if VERSION >= V1_0_0_26
        CYString name(peer->v4());
        name.fromUTF8();
#else
        char name[0x50];
#endif
        if (link.m_0a != 0) {
#if VERSION >= V1_0_0_26
            FUN_v26_004d3b50(&name, " (v%s)", (char *)&link.m_0c);
        }
#else
            sprintf(name, "%s (v%s)", peer->v4(), (char *)&link.m_0c);
        } else {
            strcpy(name, peer->v4());
        }
#endif
        int idx = GAME_HERE->FUN_004a5310(peer->v6());
#if VERSION >= V1_0_0_26
        dlg->SetString(g_0064258c[idx], name);
#else
        dlg->v11(g_0064258c[idx], 0xf, 0, (int)name);
#endif
    }
    delete players;
    players = 0;
    FUN_0044a780();
    return true;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION 0x0044b180
bool FUN_0044b180(Handle_00417640 *out)
{
    std::map<unsigned long, Handle_00417640> *players;
    short rc = FUN_004a42a0()->NET_MGR->v13(&players);
    if (rc != 0) {
        return false;
    }
#if VERSION > 8
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); ++it) {
#else
    for (std::map<unsigned long, Handle_00417640>::iterator it = players->begin(); it != players->end(); it++) {
#endif
        Handle_00417640 h = (*it).second;
        if (h->v3() == 1) {
            *out = h;
            return true;
        }
    }
#if VERSION > 8
    delete players;
    players = 0;
#else
    FreePlayers(players);
#endif
    return false;
}
#endif
#endif
// Sends the ready request to the host and frees the packet.
inline short SendTo(Handle_00417640 &me, Class_005278b0 *packet, Handle_00417640 *to)
{
    FUN_004bb6a0("\r\nSending ready request from %s to host", me->v4());
    short rc = me->v11(packet, to);
    delete packet;
    return rc;
}
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
// FUNCTION v1522 0x004842d0
bool Lobby_0044a290::FUN_v1522_004842d0(Handle_00417640 *me, Link_00455ec0 *link)
{
    if (!FUN_004a42a0()->FUN_0044c2d0(me, link))
        return false;
    int idx = FUN_004a42a0()->FUN_004a5310(link->m_00);
    if (link->m_08 != 0) {
        Dlg()->v11(g_0064259c[idx], 0xb, 1, 0);
        Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
    } else {
        Dlg()->v11(g_0064259c[idx], 0xb, 0, 0);
        Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
    }
    if (!FUN_0044c4e0()) {
        FUN_004bbce0("Couldn't populate Player list");
        return false;
    }
    return true;
}
#endif
#endif
// FUNCTION 0x0044c850
#if VERSION > 8
#if BUILD_OF_9 == 1
bool FUN_0044c850(Link_00455ec0 *link)
#else
bool Lobby_0044a290::FUN_0044c850(Link_00455ec0 *link)
#endif
#else
bool FUN_0044c850(Link_00455ec0 *link)
#endif
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    Handle_00417640 host;
    me->v6();
    if (me->v3() == 1) {
#if VERSION > 8
#if BUILD_OF_9 == 1
        return FUN_0044c2d0(&me, link);
#else
        return FUN_v1522_004842d0(&me, link);
#endif
#else
        return FUN_0044c2d0(&me, link);
#endif
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
    Class_005278b0 *packet = new Class_005278b0(0x20, link, 0x2c, FUN_004a42a0()->Owner());
#else
    Class_005278b0 *packet = new Class_005278b0(0x20, link, 0x2c, FUN_004a42a0()->GetOwner());
#endif
#else
    Class_005278b0 *packet = new Class_005278b0(0x20, link, 0x2c, FUN_004a42a0()->Owner());
#endif
    if (!packet) {
        FUN_004bbce0("Error: Could not create Ready Status Request Packet.");
        return false;
    }
    if (!FUN_0044b180(&host)) {
        delete packet;
        return false;
    }
#if VERSION > 8
#if BUILD_OF_9 == 1
    FUN_004bb6a0("\r\nSending ready request from %s to host", me->v4());
    short rc = me->v11(packet, &host);
    delete packet;
#else
    FUN_004bb6a0("\r\nSending ready request from %s to host", me->v4());
    short rc = me->v11(packet, &host);
    delete packet;
#endif
#else
    short rc = SendTo(me, packet, &host);
#endif
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error broadcasting ready request.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}

#if VERSION <= 8
// FUNCTION 0x0044cbb0
#if VERSION > 8
bool Game_004a42a0::FUN_0044cbb0(Handle_00417640 *to, const char *text)
#else
bool FUN_0044cbb0(Handle_00417640 *to, const char *text)
#endif
{
    char buf[0x400];
    if (((Session_0044a290 *)THE_GAME->m_50.m_00)->v3() != 1) {
        return false;
    }
    Class_005278b0 *packet = new Class_005278b0(0x21, text, strlen(text) + 1, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Bad Version packet.");
        return false;
    }
    FUN_004bb6a0("\r\nSending bad version packet to %s", (*to)->v4());
    short rc = ((Session_0044a290 *)THE_GAME->m_50.m_00)->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error broadcasting bad version.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044cbb0
bool FUN_0044cbb0(Handle_00417640 *to, const char *text)
{
    char buf[0x400];
    if (THE_GAME->Session()->v3() != 1) {
        return false;
    }
    Class_005278b0 *packet = new Class_005278b0(0x21, text, strlen(text) + 1, THE_GAME->Owner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Bad Version packet.");
        return false;
    }
    FUN_004bb6a0("\r\nSending bad version packet to %s", (*to)->v4());
    short rc = THE_GAME->Session()->v11(packet, to);
    delete packet;
    if (rc != 0) {
        sprintf(buf, "Error broadcasting bad version.  rc=%d", (int)rc);
        FUN_004bbce0(buf);
        return false;
    }
    return true;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0044cd10
#if VERSION > 8
bool Game_004a42a0::FUN_0044cd10(Handle_00417640 *to, const void *map)
#else
bool FUN_0044cd10(Handle_00417640 *to, const void *map)
#endif
{
    char buf[0x400];
    (*to)->v6();
#if VERSION >= V1_0_0_26
    Class_005278b0 *packet = new Class_005278b0(0x11, map, 0x198, THE_GAME->Owner());
#else
    Class_005278b0 *packet = new Class_005278b0(0x11, map, 0x2a8, THE_GAME->Owner());
#endif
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
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044cd10
bool FUN_0044cd10(Handle_00417640 *to, const void *map)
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
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0044ce40
#if VERSION > 8
bool Game_004a42a0::FUN_0044ce40(Handle_00417640 *to)
#else
bool FUN_0044ce40(Handle_00417640 *to)
#endif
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
#if VERSION > 8
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = THE_GAME->LinkBegin();
#else
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = THE_GAME->LinkBegin();
#endif
        it != THE_GAME->LinkEnd(); ++it) {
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
#if VERSION <= 8
            char buf[0x400];
#endif
            sprintf(buf, "Error broadcasting ready change.  rc=%d", (int)rc);
            FUN_004bbce0(buf);
            return false;
        }
    }
    return true;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044ce40
bool FUN_0044ce40(Handle_00417640 *to)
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
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = THE_GAME->LinkBegin();
        it != THE_GAME->LinkEnd(); ++it) {
        Link_00455ec0 link = (*it).second;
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
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0044d040
bool FUN_0044d040(Handle_00417640 *to)
{
    int count = 0;
    int id = (*to)->v6();
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        count++;
        if (it->first != id && it->second.m_08 == 0) {
            return false;
        }
    }
    return count == FUN_004a42a0()->Count() ? true : false;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044d040
bool FUN_0044d040(Handle_00417640 *to)
{
    int count = 0;
    int id = (*to)->v6();
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        count++;
        if ((*it).first != id && (*it).second.m_08 == 0) {
            return false;
        }
    }
    return count == FUN_004a42a0()->Count() ? true : false;
}
#endif
#endif

#if VERSION <= 8                // (the program of 2018 does not have the three)
// FUNCTION 0x0044d0d0
int FUN_0044d0d0(int *id, Handle_00442bf0 *session)
{
    char buf[0x400];
    Handle_00442bf0 h;
    if ((*session)->v1()->v15(*id, &h) == 0) {
        sprintf(buf, "GetLatency player not found:  %d", *id);
        FUN_004bbce0(buf);
        return 0;
    }
    return (*session)->v7(&h, 5000);
}

// FUNCTION 0x0044d220
int FUN_0044d220(Manager_0044a290 **to)
{
    int total = 0;
    int count = 0;
    Handle_00442bf0 sess;
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); it++) {
#if VERSION > 8
        Link_00455ec0 link = (*it).second;
#else
        Link_00455ec0 link = it->second;
#endif
        sess = *(*to)->v1();
        if (sess->v4() != link.m_00) {
            int latency = FUN_0044d0d0(&link.m_00, &sess);
            count++;
            total += latency;
        }
    }
    int avg = total / count;
    FUN_004bb6a0("\nAverage Latency calculated as %dms\n", avg);
    return avg;
}

// FUNCTION 0x0044d450
int FUN_0044d450(Manager_0044a290 **to)
{
    int high = 0;
    Handle_00442bf0 sess;
    RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it;
    for (it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); it++) {
#if VERSION > 8
        Link_00455ec0 link = (*it).second;
#else
        Link_00455ec0 link = it->second;
#endif
        sess = *(*to)->v1();
        if (sess->v4() != link.m_00) {
            int latency = FUN_0044d0d0(&link.m_00, &sess);
            if (latency > high)
                high = latency;
        }
    }
    FUN_004bb6a0("\nHigh Latency calculated as %dms\n", high);
    return high;
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044d0d0
int FUN_0044d0d0(int *id, Handle_00442bf0 *session)
{
    char buf[0x400];
    Handle_00442bf0 h;
    if ((*session)->v1()->v15(*id, &h) == 0) {
        sprintf(buf, "GetLatency player not found:  %d", *id);
        FUN_004bbce0(buf);
        return 0;
    }
    return (*session)->v7(&h, 5000);
}

// FUNCTION 0x0044d220
int FUN_0044d220(Manager_0044a290 **to)
{
    int total = 0;
    int count = 0;
    Handle_00442bf0 sess;
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        Link_00455ec0 link = it->second;
        sess = *(*to)->v1();
        if (sess->v4() != link.m_00) {
            int latency = FUN_0044d0d0(&link.m_00, &sess);
            count++;
            total += latency;
        }
    }
    int avg = total / count;
    FUN_004bb6a0("\nAverage Latency calculated as %dms\n", avg);
    return avg;
}

// FUNCTION 0x0044d450
int FUN_0044d450(Manager_0044a290 **to)
{
    int high = 0;
    Handle_00442bf0 sess;
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        Link_00455ec0 link = it->second;
        sess = *(*to)->v1();
        if (sess->v4() != link.m_00) {
            int latency = FUN_0044d0d0(&link.m_00, &sess);
            if (latency > high)
                high = latency;
        }
    }
    FUN_004bb6a0("\nHigh Latency calculated as %dms\n", high);
    return high;
}
#endif
#endif

#if VERSION <= 8
// FUNCTION 0x0044d670
void FUN_0044d670()
{
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x0044d670
void FUN_0044d670()
{
}
#endif
#endif

#if VERSION <= 8
inline
bool Known(unsigned short id)
{
    for (int i = 0; g_00616118[i] != 0; i++) {
        if (g_00616118[i] == id) {
            return true;
        }
    }
    return false;
}
#else
#if BUILD_OF_9 == 1
inline
bool Known(unsigned short id)
{
    for (int i = 0; g_00616118[i] != 0; i++) {
        if (g_00616118[i] == id) {
            return true;
        }
    }
    return false;
}
#endif
#endif

// Notes that a player has loaded the game.
inline void SetFlag(Loads_0044b9e0 &m, const unsigned int &id, const long &v) { m[id] = v; }
// The hook of the hot keys.
class Class_0043f3e0 {
public:
    void Disable() { m_08 = 0; FUN_0043f3b0(); }
    void Enable() { m_08 = 1; FUN_0043f310(); }
    void FUN_0043f3b0();
    void FUN_0043f310();
    char m_00[8];
    bool m_08;
};
Class_0043f3e0 *FUN_0043f3e0();
class Class_005c29d0 {
public:
    void FUN_005c2920();
};
Class_005c29d0 *__cdecl FUN_005c29d0();
#if VERSION > 8
#if BUILD_OF_9 == 1
int __cdecl FUN_00444b10();
#else
DialogView *__cdecl FUN_00444b10();
#endif
#else
DialogView *__cdecl FUN_00444b10();
#endif
void __cdecl FUN_004a4310();
extern int g_00642588;

#if VERSION <= 8
int g_00642588 =
#include "00642588.h"
;
#else
#if BUILD_OF_9 == 1
int g_00642588 =
#include "00642588.h"
;
#endif
#endif
int g_0064258c[4] = {
#include "0064258c.h"
};
int g_0064259c[4] = {
#include "0064259c.h"
};
int g_006425ac[4] = {
#include "006425ac.h"
};
int g_006425bc[4] = {
#include "006425bc.h"
};
#if VERSION <= 8
char g_006425cc =
#include "006425cc.h"
;
#else
#if BUILD_OF_9 == 1
char g_006425cc =
#include "006425cc.h"
;
#endif
#endif

// Tells everybody the ready state of every player.
inline void SendReady(Handle_00417640 *to)
{
    if (!GAME_CALL FUN_0044ce40(to)) {
        FUN_004bbce0("Error broadcasting all entities ready status");
    }
}
// (the version of the game's messages)
#if EXPANSION && VERSION != V1_1_0_7
#if VERSION > 7
#define NET_VERSION 0x106
#else
#define NET_VERSION 0x105
#endif
#else
#define NET_VERSION 0x103
#endif
#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION 0x0044d680
char FUN_0044d680(Class_00455ec0 *ev)
{
    Handle_00417640 me;
    std::map<unsigned long, Handle_00417640> players;
    Handle_00442ca0 mgr;
    me = FUN_004a42a0()->SESSION;
    mgr = FUN_004a42a0()->NET_MGR;
    Handle_00417640 sender = ev->v4();
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
    bool isHost = me->v3() == 1;
    switch (ev->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        ev->m_48 = FUN_004a42a0()->Owner();
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", me->v4());
        int size;
        switch ((unsigned)ev->v16()) {
        case 0: {
            CYString colorA;
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xfffffff);
            CYString colorB;
            FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
            CYString name(sender->v4());
            name.fromUTF8();
            CYString line(colorA);
            line += name;
            line += ":";
            line += colorB;
            CYString said((const char *)ev->v14(&size));
            said.fromUTF8();
            line += said;
            FUN_004a42a0()->FUN_004a4f30(line);
            Scroll_0044d680 pos;
            dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
            dlg->v11(0x238d, 0x28, 0, (int)&pos);
            pos.m_00 = 1;
            pos.m_04 = pos.m_0c;
            dlg->v11(0x238d, 0x29, 0, (int)&pos);
            dlg->v10(0x238d, 0x138d, 1, 1);
            break;
        }
        case 1: {
            Options_0044a290 *opts = (Options_0044a290 *)ev->v14(&size);
            FUN_004a42a0()->SetOpts(*opts);
            if (opts->m_2c != 0) {
                CYString name;
                name = opts->m_30;
                if (0) name.setWide(0);     // The forms below are FITTED, here, at the file of case 8 and at the id of the player who left: what the inliner takes
                ((Game_006568a8 *)gQYX_006568a8)->SetFile_v1512(name);
                SAVED_GAME = 1;
            }
            if (g_006425cc) {
                g_006425cc = 0;
                FUN_v26_0044c580();
            } else {
                FUN_004a42a0()->FUN_004a4f30(FUN_00415740()->FUN_00416790(TEXT_ID(0x139)));
                Scroll_0044d680 pos;
                dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
                dlg->v11(0x238d, 0x28, 0, (int)&pos);
                pos.m_00 = 1;
                pos.m_04 = pos.m_0c;
                dlg->v11(0x238d, 0x29, 0, (int)&pos);
                dlg->v10(0x238d, 0x138d, 1, 1);
                FUN_v26_0044c580();
            }
            break;
        }
        case 2: {
            Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
            if (link->m_00 == me->v6()) {
                link->m_0a = NET_VERSION;
                strcpy((char *)&link->m_0c, FUN_004b0160());
            }
            FUN_004a42a0()->FUN_004a4c70(link->m_00, *link);
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            int idx = FUN_004a42a0()->FUN_004a5310(link->m_00);
            if (link->m_08 != 0) {
                dlg->v11(g_0064259c[idx], 0xb, 1, 0);
                dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
            } else {
                dlg->v11(g_0064259c[idx], 0xb, 0, 0);
                dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
            }
            break;
        }
        case 0x20:
            if (FUN_004a42a0()->SESSION->v3() == 1) {
                Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
                if (link->m_08 == 0) {
                    GAME_CALL FUN_0044c2d0(&ev->v4(), link);
                } else {
                    unsigned short id = link->m_0a;
                    bool known = false;
                    for (int i = 0; g_00616118[i] != 0; i++) {
                        if (g_00616118[i] == id) {
                            known = true;
                            break;
                        }
                    }
                    if (known) {
                        GAME_CALL FUN_0044c2d0(&ev->v4(), link);
                    } else {
                        GAME_CALL FUN_0044cbb0(&ev->v4(), FUN_004b0160());
                    }
                }
            }
            break;
        case 0x21: {
            const char *version = (const char *)ev->v14(&size);
            SimpleMenu menu('11PA');
            menu.vf_38(2);
            menu.FUN_0047d210(0x157f, 1);
            menu.FUN_0047d210(0x157d, 0);
            menu.FUN_0047d210(0x157e, 0);
            menu.FUN_v26_0047f340(0x1f45, FUN_00415740()->FUN_00416790(TEXT_ID(0x154)));
            CYString text;
            FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x155)), FUN_004b0160().print(), version);
            menu.FUN_v26_0047f340(0x1388, text);
            menu.FUN_0047ddc0();
            break;
        }
        case 0x100:
            Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba7f0(ev);
            FUN_v26_0044c580();
            break;
        case 0x14:
            FUN_004a42a0()->FUN_004a4e20();
            break;
        case 0x19: {
            FUN_0043b2a0()->v17();
            const CYString &locked = FUN_00415740()->FUN_00416790(TEXT_ID(0x138));
            dlg->SetString(0x138d, locked);
            dlg->v10(0x238d, 0x138d, 1, 1);
            FUN_004a42a0()->FUN_004a4f30(locked);
            gBY_00655178 = 1;
            break;
        }
        case 0x11: {
            Roster_0044a290 *roster = (Roster_0044a290 *)ev->v14(&size);
            FUN_004a42a0()->SetRoster(*roster);
            FUN_004a42a0()->SetCount(roster->m_extra[1]);
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            break;
        }
        case 3: {
            GameStart_0044a290 *start = (GameStart_0044a290 *)ev->v14(&size);
            FUN_004bb6a0("\nGame starting (not really) - Mode = %d", start->m_00);
            Class_004992d0 opts;
            Options_0044a290 o = FUN_004a42a0()->Opts();
            FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&o);
            ((SetupQuests_0044a290 *)FUN_004b6a80())->SetSetup(&opts);
            FUN_004a42a0()->SetMode(start->m_00);
            FUN_004a42a0()->SetSeed(start->m_18);
            FUN_004a42a0()->SetStart(*start);
            FUN_004a42a0()->SetRoster(start->m_24);
            FUN_004a42a0()->SetCount(start->m_24.m_extra[0]);
            FUN_004a42a0()->m_fc = 1;
            gH_00655d7c = start->m_20;
            gEZY_00655d98 = start->m_20 != 0;
            FUN_00485fd0()->Set80(start->m_1c);
            FUN_00485fd0()->v10();
            return 1;
        }
        case 8: {
            Xfer_00450cb0 *x = (Xfer_00450cb0 *)ev->v14(&size);
            Handle_00417640 to = ev->v4();
            CYString file;
            file = x->m_name;
            if (0) file.setWide(0);
            int ok = 0;
            int found = FUN_00430c30()->v14(file, &g_00654b40);
            if (found == 0) {
                int hash = g_00654b64;
                ((Game_006568a8 *)gQYX_006568a8)->SetFile_v1512(file);
                if (hash == x->m_hash) {
                    ok = 1;
                } else {
                    FUN_004bb6a0("\r\nError: save game checksums do not match, loading through network");
                }
            } else {
                char buf[0x400];
                sprintf(buf, "\r\nError: filename %s not found, loading through network", x->m_name);
                FUN_004bb6a0(buf);
            }
            Class_005278b0 *packet = new Class_005278b0(9, &ok, 4, FUN_004a42a0()->Owner());
            if (!packet) {
                FUN_004bbce0("Error: Could not create Load Confirm Packet.");
                return 0;
            }
            short rc = me->v11(packet, &to);
            FUN_004bb6a0("\n\rLoadConfirm sent by %s to %s", me->v4(), to->v4());
            delete packet;
            if (rc != 0) {
                char buf[0x400];
                sprintf(buf, "Error sending LoadConfirm.  rc=%d", (int)rc);
                FUN_004bbce0(buf);
                return 0;
            }
            return 1;
        }
        case 9: {
            int *ok = (int *)ev->v14(&size);
            Loads_0044b9e0 flags = FUN_004a42a0()->FUN_0044b9e0();
            flags[sender->v6()] = *(long *)ok;
            FUN_004a42a0()->FUN_0044bb50(flags);
            return 1;
        }
        case 0x16:
        case 0x17:
        case 0x18:
            FUN_00451050((RecvPacket_00451050 *)ev);
            return 1;
        }
        break;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", me->v4());
        switch (((Sys_00455ec0 *)ev)->v14()) {
        case 0:
            if (isHost) {
                Handle_00442bf0 joined = ((Sys_00455ec0 *)ev)->v16();
                FUN_004bb6a0("\n%s just joined the game", joined->v2());
                FUN_004a42a0()->FUN_004a5540(joined->v4());
                Roster_0044a290 roster = FUN_004a42a0()->Players();
                roster.m_extra[1] = FUN_004a42a0()->Count();
                if (!GAME_CALL FUN_0044cd10(&me, &roster)) {
                    FUN_004bbce0("Error broadcasting playerMap.");
                }
                Link_00455ec0 link; link.m_00 = joined->v4(); link.m_04 = -1; link.m_08 = 0; link.m_0a = 0; link.m_0c[0] = 0;
                FUN_004a42a0()->FUN_004a4c70(joined->v4(), link);
                if (!FUN_0044c4e0()) {
                    FUN_004bbce0("Couldn't populate Player list");
                    return 0;
                }
                Game_004a42a0 *game = FUN_004a42a0();
                if (game->Hook()) {
                    game->Hook()->FUN_00451380();
                }
                Options_0044a290 opts = FUN_004a42a0()->Opts();
                opts.m_2c = 0;
                if (SAVED_GAME) {
                    opts.m_2c = 1;
                    gQYX_006568a8->Title().copyTo(opts.m_30, 0x50);
                }
                if (!FUN_00452cf0(&me, &opts)) {
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                }
                if (!FUN_0044ce40(&me)) {
                FUN_004bbce0("Error broadcasting all entities ready status");
            }
            }
            break;
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)ev)->v16();
            if (left->v16()) {
                FUN_00443b00(TEXT_ID(0x133));
                Handle_00442bc0 conn = FUN_004a42a0()->m_40;
                if (!FUN_004a42a0()->m_6a0) {
                    conn->v5();
                }
                gAA_0065517c = 1;
                return 0;
            }
            int id = left.m_00->v4();
            int idx = FUN_004a42a0()->FUN_004a5310(id);
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            if (!FUN_0044ce40(&me)) {
                FUN_004bbce0("Error broadcasting all entities ready status");
            }
            Roster_0044a290 roster = FUN_004a42a0()->Players();
            roster.m_extra[1] = FUN_004a42a0()->Count();
            if (!GAME_CALL FUN_0044cd10(&me, &roster)) {
                FUN_004bbce0("Error broadcasting playerMap.");
            }
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            if (isHost) {
                Game_004a42a0 *game = FUN_004a42a0();
                if (game->Hook()) {
                    game->Hook()->FUN_00451380();
                    Options_0044a290 opts = FUN_004a42a0()->Opts();
                    if (!FUN_00452cf0(&me, &opts)) {
                        FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                    }
                }
            }
            break;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
            break;
        case 3:
            FUN_004bb6a0("\nsystem packet recieved: YOUARENEWHOST");
            gAA_0065517c = 1;
            return 0;
        }
        break;
    }
    return 1;
}
#else
// Somebody says something.
// FUNCTION v1522 0x0047e150
bool Lobby_0044a290::FUN_v1522_0047e150(Class_00455ec0 *ev)
{
    int size;
    Handle_00417640 sender = ev->v4();
    CYString colorA;
    FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xfffffff);
    CYString colorB;
    FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
    CYString name(sender->v4());
    name.fromUTF8();
    CYString line(colorA);
    line += name;
    line += ":";
    line += colorB;
    CYString said((const char *)ev->v14(&size));
    said.fromUTF8();
    line += said;
    FUN_004a42a0()->FUN_004a4f30(line);
    Scroll_0044d680 pos;
    Dlg()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
    Dlg()->v11(0x238d, 0x28, 0, (int)&pos);
    pos.m_00 = 1;
    pos.m_04 = pos.m_0c;
    Dlg()->v11(0x238d, 0x29, 0, (int)&pos);
    Dlg()->v10(0x238d, 0x138d, 1, 1);
    return true;
}

// Which saved game to load.
struct SavedFile_v1522 {
    int m_hash;
    unsigned short m_name[0x50];
};
// FUNCTION v1522 0x0047e3e0
bool Lobby_0044a290::FUN_v1522_0047e3e0(Class_00455ec0 *ev)
{
    int size;
    SavedFile_v1522 *x = (SavedFile_v1522 *)ev->v14(&size);
    Handle_00417640 to = ev->v4();
    CYString file;
    file = x->m_name;
    int ok = 0;
    int found = FUN_00430c30()->v1522_3c(file, &g_00654b40);
    if (found == 0) {
        int hash = g_00654b64;
        gQYX_006568a8->SetFile_v1512(file);
        if (hash == x->m_hash) {
            ok = 1;
        } else {
            FUN_004bb6a0("\r\nError: save game checksums do not match, loading through network");
        }
    } else {
        char buf[0x400];
        sprintf(buf, "\r\nError: filename %s not found, loading through network", x->m_name);
        FUN_004bb6a0(buf);
    }
    Class_005278b0 *packet = new Class_005278b0(9, &ok, 4, FUN_004a42a0()->GetOwner());
    if (!packet) {
        FUN_004bbce0("Error: Could not create Load Confirm Packet.");
        return false;
    }
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    short rc = me->v11(packet, &to);
    FUN_004bb6a0("\n\rLoadConfirm sent by %s to %s", me->v4(), to->v4());
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error sending LoadConfirm.  rc=%d\r\n", (int)rc);
        FUN_004bb6a0(buf);
        return false;
    }
    return true;
}

// The other side has another version of the game.
// FUNCTION v1522 0x0047f360
bool Lobby_0044a290::FUN_v1522_0047f360(Class_00455ec0 *ev)
{
    int size;
    const char *version = (const char *)ev->v14(&size);
    size_t waiting = ((const RWTPtrDeque<Class_00455ec0> *)this)->entries();       // FITTED: makes no code; the function waits one round more there
    SimpleMenu menu('11PA');
    menu.vf_38(2);
    menu.FUN_0047d210(0x157f, 1);
    menu.FUN_0047d210(0x157d, 0);
    menu.FUN_0047d210(0x157e, 0);
    menu.FUN_v26_0047f340(0x1f45, FUN_00415740()->FUN_00416790(TEXT_ID(0x154)));
    CYString text;
    FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x155)), FUN_004b0160().print(), version);
    menu.FUN_v26_0047f340(0x1388, text);
    menu.FUN_0047ddc0();
    return true;
}

// Somebody has loaded the saved game.
// FUNCTION v1522 0x00482ff0
bool Lobby_0044a290::FUN_v1522_00482ff0(Class_00455ec0 *ev)
{
    int size;
    long *ok = (long *)ev->v14(&size);
    Handle_00417640 sender = ev->v4();
    FUN_004a42a0()->SetLoaded(sender->v6(), *ok);
    return true;
}

// Who is ready.
// FUNCTION v1522 0x004846d0
bool Lobby_0044a290::FUN_v1522_004846d0(Class_00455ec0 *ev)
{
    int size;
    Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    if (link->m_00 == me->v6()) {
        link->m_0a = NET_VERSION;
        strcpy((char *)&link->m_0c, FUN_004b0160());
    }
    FUN_004a42a0()->FUN_004a4c70(link->m_00, *link);
    if (!FUN_0044c4e0()) {
        FUN_004bb6a0("Couldn't populate Player list");
        return false;
    }
    int idx = FUN_004a42a0()->FUN_004a5310(link->m_00);
    if (link->m_08 != 0) {
        Dlg()->v11(g_0064259c[idx], 0xb, 1, 0);
        Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
    } else {
        Dlg()->v11(g_0064259c[idx], 0xb, 0, 0);
        Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
    }
    return true;
}

// Somebody asks to be noted as ready.
// FUNCTION v1522 0x004848c0
bool Lobby_0044a290::FUN_v1522_004848c0(Class_00455ec0 *ev)
{
    int size;
    if (FUN_004a42a0()->SESSION->v3() == 1) {
        Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
        bool known = true;
        if (link->m_08 != 0) {
            unsigned short id = link->m_0a;
            known = false;
            for (int i = 0; g_00616118[i] != 0; i++) {
                if (g_00616118[i] == id) {
                    known = true;
                    break;
                }
            }
        }
        if (known) {
            FUN_v1522_004842d0(&ev->v4(), link);
        } else {
            FUN_004a42a0()->FUN_0044cbb0(&ev->v4(), FUN_004b0160());
        }
    }
    return true;
}

// The list of players.
// FUNCTION v1522 0x004849a0
bool Lobby_0044a290::FUN_v1522_004849a0(Class_00455ec0 *ev)
{
    int size;
    Roster_0044a290 *roster = (Roster_0044a290 *)ev->v14(&size);
    FUN_004a42a0()->FUN_v1522_004f3020(roster);
    { int count = roster->m_extra[1]; FUN_004a42a0()->m_3d0 = count; }
    ((Conn_v1522_004849a0 *)FUN_004a42a0()->Conn().m_00)->v16();
    Handle_00442ca0 mgr = FUN_004a42a0()->NET_MGR;
    CYString game(mgr->v2());
    game.fromUTF8();
    Dlg()->SetString(0x3fd, game);
    if (!FUN_0044c4e0()) {
        FUN_004bb6a0("Couldn't populate Player list\r\n");
        return false;
    }
    m_0e = true;
    return true;
}

// A message of the game.
// FUNCTION v1522 0x00484b10
bool Lobby_0044a290::FUN_v1522_00484b10(Class_00455ec0 *ev)
{
    bool ok = true;
    switch ((unsigned)ev->v16()) {
    case 0:
        ok = FUN_v1522_0047e150(ev);
        break;
    case 1:
        ok = FUN_v1522_00482af0(ev);
        break;
    case 2:
        ok = FUN_v1522_004846d0(ev);
        break;
    case 0x20:
        ok = FUN_v1522_004848c0(ev);
        break;
    case 0x21:
        ok = FUN_v1522_0047f360(ev);
        break;
    case 0x14:
        FUN_004a42a0()->FUN_004a4e20();
        ok = true;
        break;
    case 0x19:
        ok = FUN_v1522_0047c170(ev);
        break;
    case 0x11:
        ok = FUN_v1522_004849a0(ev);
        break;
    case 3:
        ok = FUN_v1522_0047c1e0(ev);
        break;
    case 8:
        ok = FUN_v1522_0047e3e0(ev);
        break;
    case 9:
        ok = FUN_v1522_00482ff0(ev);
        break;
    case 0x16:
    case 0x17:
    case 0x18:
        FUN_00451050((RecvPacket_00451050 *)ev);
        break;
    case 0x100:
        Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba7f0(ev);
        FUN_v26_0044c580();
        break;
    }
    return ok;
}

// Somebody has come.
// FUNCTION v1522 0x00484c90
bool Lobby_0044a290::FUN_v1522_00484c90(Class_00455ec0 *ev)
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    if (FUN_v1522_0047d520(me)) {
        Handle_00442bf0 joined = ((Sys_00455ec0 *)ev)->v16();
        FUN_004bb6a0("\n%s just joined the game", joined.m_00->v2());
        FUN_004a42a0()->FUN_004a5540(joined.m_00->v4());
        Roster_0044a290 roster = FUN_004a42a0()->Roster();
        roster.m_extra[1] = FUN_004a42a0()->m_3d0;
        if (!FUN_004a42a0()->FUN_0044cd10(&me, &roster)) {
            FUN_004bbce0("Error broadcasting playerMap.");
        }
        Link_00455ec0 link; link.m_00 = joined.m_00->v4(); link.m_04 = -1; link.m_08 = 0; link.m_0a = 0; link.m_0c[0] = 0;
        FUN_004a42a0()->FUN_004a4c70(joined.m_00->v4(), link);
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            return false;
        }
        if (((Hook_00451380 *)FUN_004a42a0()->GetA0())) {
            Hook_00451380::FUN_00451380();
        }
        Options_0044a290 opts = (*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f());
        if (opts.m_2c != 0) {
            gQYX_006568a8->Title().copyTo(opts.m_30, 0x50);
        }
        if (!FUN_004a42a0()->FUN_00452cf0(&me, &opts)) {
            FUN_004bbce0("Error broadcasting new options.  Changes lost.");
        }
        if (!FUN_004a42a0()->FUN_0044ce40(&me)) FUN_004bbce0("Error broadcasting all entities ready status");
    }
    return true;
}

// Somebody has left.
#if BUILD_OF_9 == 2
template <> __declspec(dllimport) __forceinline Counted<Class_0052d700>::Counted(const Counted<Class_0052d700> &h) : m_00(h.m_00), m_04(h.m_04) { InterlockedIncrement(m_04); }     // (FITTED: Steam has no copy of it)
#endif
// FUNCTION v1522 0x00485000
bool Lobby_0044a290::FUN_v1522_00485000(Class_00455ec0 *ev)
{
    Handle_00442bf0 left = ((Sys_00455ec0 *)ev)->v16();
    if (left.m_00->v16()) {
        FUN_00443b00(TEXT_ID(0x133));
        Handle_00442bc0 conn = FUN_004a42a0()->Conn();
        if (!((Hook_00451380 *)FUN_004a42a0()->GetA0())) {
            conn->v5();
        }
        m_0c = true;
        return false;
    } else {
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    int id = left.m_00->v4();
    int idx = FUN_004a42a0()->FUN_004a5310(id);
    Dlg()->v11(g_0064259c[idx], 0xb, 0, 0);
    Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
    FUN_004a42a0()->FUN_004a5580(id);
    FUN_004a42a0()->FUN_004a4dc0(id);
    if (!FUN_004a42a0()->FUN_0044ce40(&me)) FUN_004bbce0("Error broadcasting all entities ready status");
    Roster_0044a290 roster = FUN_004a42a0()->Roster();
    roster.m_extra[1] = FUN_004a42a0()->m_3d0;
    if (!FUN_004a42a0()->FUN_0044cd10(&me, &roster)) {
        FUN_004bbce0("Error broadcasting playerMap.");
    }
    if (!FUN_0044c4e0()) {
        FUN_004bbce0("Couldn't populate Player list");
        return false;
    }
    if (FUN_v1522_0047d520(me) && ((Hook_00451380 *)FUN_004a42a0()->GetA0())) {
        Hook_00451380::FUN_00451380();
        if (!FUN_004a42a0()->FUN_00452cf0(&me, &(*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f()))) {
            FUN_004bbce0("Error broadcasting new options.  Changes lost.");
        }
    }
    return true;
    }
}

// A message of the session itself.
// FUNCTION v1522 0x004853d0
bool Lobby_0044a290::FUN_v1522_004853d0(Class_00455ec0 *ev)
{
    bool ok = true;
    switch (((Sys_00455ec0 *)ev)->v14()) {
    case 0:
        ok = FUN_v1522_00484c90(ev);
        break;
    case 1:
        ok = FUN_v1522_00485000(ev);
        break;
    case 2:
        FUN_004bb6a0("\nsystem packet received: LOSTCONNECTION");
        break;
    case 3:
        FUN_004bb6a0("\nsystem packet received: YOUARENEWHOST");
        m_0c = true;
        ok = false;
        break;
    }
    return ok;
}

// FUNCTION 0x0044d680
char Lobby_0044a290::FUN_0044d680(Class_00455ec0 *ev)
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    bool ok = true;
    switch (ev->v9()) {
    default:
        FUN_004bb6a0("Invalid packet subtype");
        break;
    case 0x100:
        ev->m_48 = FUN_004a42a0()->GetOwner();
    case 2:
        FUN_004bb6a0("\r\nData packet received by %s", me->v4());
        ok = FUN_v1522_00484b10(ev);
        break;
    case 3:
        FUN_004bb6a0("\nsystem packet received by %s", me->v4());
        ok = FUN_v1522_004853d0(ev);
        break;
    }
    return ok;
}
#endif
#else
// FUNCTION 0x0044d680
#if VERSION > 8
char Lobby_0044a290::FUN_0044d680(Class_00455ec0 *ev)
#else
char FUN_0044d680(Class_00455ec0 *ev)
#endif
{
    Handle_00417640 me;
    std::map<unsigned long, Handle_00417640> players;
    Handle_00442ca0 mgr;
    me = FUN_004a42a0()->SESSION;
    mgr = FUN_004a42a0()->NET_MGR;
    Handle_00417640 sender = ev->v4();
#if VERSION > 8
    Dialog_0044a290 *&dlg = m_04;
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->m_70;
#endif
    bool isHost = me->v3() == 1;
#if VERSION < V1_0_0_26
    char text[0x400];
#endif
    switch (ev->v9()) {
    default:
        FUN_004bbce0("Invalid packet subtype");
        break;
    case 0x100:
        ev->m_48 = FUN_004a42a0()->Owner();
    case 2:
        FUN_004bb6a0("\ndata packet recieved by %s", me->v4());
        int size;
        switch ((unsigned)ev->v16()) {
        case 0: {
#if VERSION >= V1_0_0_26
            CYString colorA;
#if VERSION > 7
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xfffffff);
#else
            FUN_v26_004d3a90(&colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xffffff);
#endif
            CYString colorB;
            FUN_v26_004d3a90(&colorB, "  \x01%06X", 0xffffff);
            CYString name(sender->v4());
            name.fromUTF8();
            CYString line(colorA);
            line += name;
            line += ":";
            line += colorB;
            CYString said((const char *)ev->v14(&size));
            said.fromUTF8();
            line += said;
            FUN_004a42a0()->FUN_004a4f30(line);
#else
            char colorA[0x20];
            char colorB[0x20];
            char text[0x400];
            sprintf(colorA, "  \x01%06X", g_006faab0->v6(FUN_004a42a0()->FUN_004a5310(sender->v6())) & 0xffffff);
            sprintf(colorB, "  \x01%06X", 0xffffff);
            FUN_004d2ab0(text, colorA, 0x400);
            FUN_004d2da0(text, sender->v4(), 0x400);
            FUN_004d2da0(text, ":", 0x400);
            FUN_004d2da0(text, colorB, 0x400);
            FUN_004d2da0(text, (const char *)ev->v14(&size), 0x400);
            FUN_004a42a0()->FUN_004a4f30(text);
#endif
            Scroll_0044d680 pos;
#if VERSION >= V1_0_0_26
            dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
            dlg->v11(0x138d, 0xf, 0, (int)FUN_004a42a0()->FUN_004a4f20());
#endif
            dlg->v11(0x238d, 0x28, 0, (int)&pos);
            pos.m_00 = 1;
            pos.m_04 = pos.m_0c;
            dlg->v11(0x238d, 0x29, 0, (int)&pos);
            dlg->v10(0x238d, 0x138d, 1, 1);
            break;
        }
        case 1: {
            Options_0044a290 *opts = (Options_0044a290 *)ev->v14(&size);
            FUN_004a42a0()->SetOpts(*opts);
            if (opts->m_2c != 0) {
#if VERSION > 7
                CYString name;
                name = opts->m_30;
                if (0) name.setWide(0);     // The forms below are FITTED, here, at the file of case 8 and at the id of the player who left: what the inliner takes
                ((Game_006568a8 *)gQYX_006568a8)->SetFile_v1512(name);
#else
                gQYX_006568a8->FUN_00561570(opts->m_30);
#endif
                SAVED_GAME = 1;
            }
            if (g_006425cc) {
                g_006425cc = 0;
#if VERSION >= V1_0_0_26
                FUN_v26_0044c580();
#else
                FUN_0044a780();
#endif
            } else {
                FUN_004a42a0()->FUN_004a4f30(FUN_00415740()->FUN_00416790(TEXT_ID(0x139)));
                Scroll_0044d680 pos;
#if VERSION >= V1_0_0_26
                dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
                dlg->v11(0x138d, 0xf, 0, (int)FUN_004a42a0()->FUN_004a4f20());
#endif
                dlg->v11(0x238d, 0x28, 0, (int)&pos);
                pos.m_00 = 1;
                pos.m_04 = pos.m_0c;
                dlg->v11(0x238d, 0x29, 0, (int)&pos);
                dlg->v10(0x238d, 0x138d, 1, 1);
#if VERSION >= V1_0_0_26
                FUN_v26_0044c580();
#else
                FUN_0044a780();
#endif
            }
            break;
        }
        case 2: {
            Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
            if (link->m_00 == me->v6()) {
#if VERSION >= V1_0_0_26
                link->m_0a = NET_VERSION;
#else
                link->m_0a = 0x100;
#endif
                strcpy((char *)&link->m_0c, FUN_004b0160());
            }
            FUN_004a42a0()->FUN_004a4c70(link->m_00, *link);
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            int idx = FUN_004a42a0()->FUN_004a5310(link->m_00);
            if (link->m_08 != 0) {
                dlg->v11(g_0064259c[idx], 0xb, 1, 0);
#if VERSION >= V1_0_0_26
                dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#else
                dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#endif
            } else {
                dlg->v11(g_0064259c[idx], 0xb, 0, 0);
#if VERSION >= V1_0_0_26
                dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#else
                dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#endif
            }
            break;
        }
        case 0x20:
            if (FUN_004a42a0()->SESSION->v3() == 1) {
                Link_00455ec0 *link = (Link_00455ec0 *)ev->v14(&size);
                if (link->m_08 == 0) {
                    GAME_CALL FUN_0044c2d0(&ev->v4(), link);
                } else if (Known(link->m_0a)) {
                    GAME_CALL FUN_0044c2d0(&ev->v4(), link);
                } else {
                    GAME_CALL FUN_0044cbb0(&ev->v4(), FUN_004b0160());
                }
            }
            break;
        case 0x21: {
            const char *version = (const char *)ev->v14(&size);
#if VERSION < V1_0_0_26
            char text[0x64];
#endif
            SimpleMenu menu('11PA');
#if VERSION > 7
            menu.vf_38(2);
#else
            menu.m_04->vf_24(2);
#endif
            menu.FUN_0047d210(0x157f, 1);
            menu.FUN_0047d210(0x157d, 0);
            menu.FUN_0047d210(0x157e, 0);
#if VERSION >= V1_0_0_26
            menu.FUN_v26_0047f340(0x1f45, FUN_00415740()->FUN_00416790(TEXT_ID(0x154)));
            CYString text;
            FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x155)), FUN_004b0160().print(), version);
            menu.FUN_v26_0047f340(0x1388, text);
#else
            menu.FUN_0047d2d0(0x1f45, 0xf, 0, FUN_00415740()->FUN_00416790(TEXT_ID(0x154)));
            sprintf(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x155)), (const char *)FUN_004b0160(), version);
            menu.FUN_0047d2d0(0x1388, 0xf, 0, text);
#endif
            menu.FUN_0047ddc0();
            break;
        }
#if EXPANSION
        case 0x100:
            Limits_v107_004baa10::gA_v107_0069b278.FUN_v107_004ba7f0(ev);
            FUN_v26_0044c580();
            break;
#endif
        case 0x14:
            FUN_004a42a0()->FUN_004a4e20();
            break;
        case 0x19: {
            FUN_0043b2a0()->v17();
#if VERSION >= V1_0_0_26
            const CYString &locked = FUN_00415740()->FUN_00416790(TEXT_ID(0x138));
            dlg->SetString(0x138d, locked);
            dlg->v10(0x238d, 0x138d, 1, 1);
            FUN_004a42a0()->FUN_004a4f30(locked);
#else
            strcpy(text, FUN_00415740()->FUN_00416790(TEXT_ID(0x138)));
            dlg->v11(0x138d, 0xf, 0, (int)text);
            dlg->v10(0x238d, 0x138d, 1, 1);
            FUN_004a42a0()->FUN_004a4f30(text);
#endif
            gBY_00655178 = 1;
            break;
        }
        case 0x11: {
            Roster_0044a290 *roster = (Roster_0044a290 *)ev->v14(&size);
            FUN_004a42a0()->TakeRoster(*roster);
            FUN_004a42a0()->SetCount(roster->m_extra[1]);
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            break;
        }
        case 3: {
            GameStart_0044a290 *start = (GameStart_0044a290 *)ev->v14(&size);
            FUN_004bb6a0("\nGame starting (not really) - Mode = %d", start->m_00);
            Class_004992d0 opts;
            Options_0044a290 o = FUN_004a42a0()->m_74;
#if VERSION >= V1_0_0_26
            FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&o);
            ((SetupQuests_0044a290 *)FUN_004b6a80())->SetSetup(&opts);
#else
            opts.FUN_00499450(o.d[0]);
            opts.FUN_00499630(o.d[1]);
            opts.FUN_00499850(o.d[2]);
            opts.FUN_00499a30(o.d[3]);
            opts.FUN_00499bc0(o.d[4]);
            opts.FUN_00499bf0(o.d[5]);
            opts.FUN_00499c40(o.d[6]);
            opts.FUN_00499cc0(o.d[7]);
            opts.FUN_00499ee0(o.m_80);
            FUN_0047c670(&opts);
#endif
            FUN_004a42a0()->SetMode(start->m_00);
            FUN_004a42a0()->SetSeed(start->m_18);
            FUN_004a42a0()->SetStart(*start);
            FUN_004a42a0()->TakeRoster(start->m_24);
            FUN_004a42a0()->SetCount(start->m_24.m_extra[0]);
            FUN_004a42a0()->m_fc = 1;
            gH_00655d7c = start->m_20;
            gEZY_00655d98 = start->m_20 != 0;
            FUN_00485fd0()->Set80(start->m_1c);
            FUN_00485fd0()->v10();
            return 1;
        }
        case 8: {
            Xfer_00450cb0 *x = (Xfer_00450cb0 *)ev->v14(&size);
            Handle_00417640 to = ev->v4();
#if VERSION > 7
            CYString file;
            file = x->m_name;
            if (0) file.setWide(0);
            int ok = 0;
            int found = FUN_00430c30()->v14(file, &g_00654b40);
            if (found == 0) {
#elif VERSION >= V1_0_0_26
            int ok = 0;
            int found = FUN_00430c30()->v14(x->m_name, &g_00654b40);
            if (found == 0) {
#else
            char path[0x50];
            strcpy(path, x->m_name);
            FUN_004d4040(path, gAM_00655a1c, 1);
            int ok = 0;
            if (FUN_00430c30()->v13(path, &g_00654b40) == 0) {
#endif
                int hash = g_00654b64;
#if VERSION > 7
                ((Game_006568a8 *)gQYX_006568a8)->SetFile_v1512(file);
#else
                gQYX_006568a8->FUN_00561570(x->m_name);
#endif
                if (hash == x->m_hash) {
                    ok = 1;
                } else {
                    FUN_004bb6a0("\r\nError: save game checksums do not match, loading through network");
                }
            } else {
                char buf[0x400];
                sprintf(buf, "\r\nError: filename %s not found, loading through network", x->m_name);
                FUN_004bb6a0(buf);
            }
            Class_005278b0 *packet = new Class_005278b0(9, &ok, 4, FUN_004a42a0()->Owner());
            if (!packet) {
                FUN_004bbce0("Error: Could not create Load Confirm Packet.");
                return 0;
            }
            short rc = me->v11(packet, &to);
            FUN_004bb6a0("\n\rLoadConfirm sent by %s to %s", me->v4(), to->v4());
            delete packet;
            if (rc != 0) {
                char buf[0x400];
                sprintf(buf, "Error sending LoadConfirm.  rc=%d", (int)rc);
                FUN_004bbce0(buf);
                return 0;
            }
            return 1;
        }
        case 9: {
            int *ok = (int *)ev->v14(&size);
            Loads_0044b9e0 flags = FUN_004a42a0()->FUN_0044b9e0();
            SetFlag(flags, sender->v6(), *(long *)ok);
            FUN_004a42a0()->FUN_0044bb50(flags);
            return 1;
        }
        case 0x16:
        case 0x17:
        case 0x18:
            FUN_00451050((RecvPacket_00451050 *)ev);
            return 1;
        }
        break;
    case 3:
        FUN_004bb6a0("\nsystem packet recieved by %s", me->v4());
        switch (((Sys_00455ec0 *)ev)->v14()) {
        case 0:
            if (isHost) {
                Handle_00442bf0 joined = ((Sys_00455ec0 *)ev)->v16();
                FUN_004bb6a0("\n%s just joined the game", joined->v2());
                FUN_004a42a0()->FUN_004a5540(joined->v4());
                Roster_0044a290 roster = FUN_004a42a0()->m_3f4;
                roster.m_extra[1] = FUN_004a42a0()->Count();
                if (!GAME_CALL FUN_0044cd10(&me, &roster)) {
                    FUN_004bbce0("Error broadcasting playerMap.");
                }
                Link_00455ec0 link(joined->v4());
                FUN_004a42a0()->FUN_004a4c70(joined->v4(), link);
                if (!FUN_0044c4e0()) {
                    FUN_004bbce0("Couldn't populate Player list");
                    return 0;
                }
                Game_004a42a0 *game = FUN_004a42a0();
                if (game->Hook()) {
                    game->Hook()->FUN_00451380();
                }
                Options_0044a290 opts = FUN_004a42a0()->m_74;
                opts.m_2c = 0;
                if (SAVED_GAME) {
                    opts.m_2c = 1;
#if VERSION > 7
                    gQYX_006568a8->Title().copyTo(opts.m_30, 0x50);
#else
                    strcpy(opts.m_30, gQYX_006568a8->Name());
#endif
                }
                if (!FUN_00452cf0(&me, &opts)) {
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                }
                SendReady(&me);
            }
            break;
        case 1: {
            Handle_00442bf0 left = ((Sys_00455ec0 *)ev)->v16();
            if (left->v16()) {
                FUN_00443b00(TEXT_ID(0x133));
                Handle_00442bc0 conn = FUN_004a42a0()->m_40;
                if (!FUN_004a42a0()->m_6a0) {
                    conn->v5();
                }
                gAA_0065517c = 1;
                return 0;
            }
#if VERSION > 7
            int id = left.m_00->v4();
#else
            int id = left->v4();
#endif
            int idx = FUN_004a42a0()->FUN_004a5310(id);
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
#if VERSION >= V1_0_0_26
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#else
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#endif
            FUN_004a42a0()->FUN_004a5580(id);
            FUN_004a42a0()->FUN_004a4dc0(id);
            SendReady(&me);
            Roster_0044a290 roster = FUN_004a42a0()->m_3f4;
            roster.m_extra[1] = FUN_004a42a0()->Count();
            if (!GAME_CALL FUN_0044cd10(&me, &roster)) {
                FUN_004bbce0("Error broadcasting playerMap.");
            }
            if (!FUN_0044c4e0()) {
                FUN_004bbce0("Couldn't populate Player list");
                return 0;
            }
            if (isHost) {
                Game_004a42a0 *game = FUN_004a42a0();
                if (game->Hook()) {
                    game->Hook()->FUN_00451380();
                    Options_0044a290 opts = FUN_004a42a0()->m_74;
                    if (!FUN_00452cf0(&me, &opts)) {
                        FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                    }
                }
            }
            break;
        }
        case 2:
            FUN_004bb6a0("\nsystem packet recieved: LOSTCONNECTION");
            break;
        case 3:
            FUN_004bb6a0("\nsystem packet recieved: YOUARENEWHOST");
            gAA_0065517c = 1;
            return 0;
        }
        break;
    }
    return 1;
}
#endif

// FUNCTION 0x0044f1f0
#if VERSION > 8
#if BUILD_OF_9 == 1
void FUN_0044f1f0()
#else
void Lobby_0044a290::FUN_0044f1f0()
#endif
#else
void FUN_0044f1f0()
#endif
{
    RWTPtrDeque<Class_00455ec0> pending;
    while (FUN_004a42a0()->m_00.entries() != 0) {
        Class_00455ec0 *ev = FUN_004a42a0()->m_00.popFront();
        char done = FUN_0044d680(ev);
        if (done == 0) {
#if VERSION > 7
            pending.pushBack(ev);
        } else {
            delete ev;
        }
    }
    while (pending.entries() != 0) {
#else
            pending.pushBack(ev);
        }
    }
    while (pending.entries() != 0) {
#endif
        Class_00455ec0 *ev = pending.popFront();
#if VERSION > 8
#if BUILD_OF_9 == 1
        FUN_004a42a0()->m_00.pushBack(ev);
#else
        Game_004a42a0 *game = FUN_004a42a0();
        game->m_00.pushBack(ev);
#endif
#else
        FUN_004a42a0()->m_00.pushBack(ev);
#endif
    }
}

// FUNCTION 0x0044f490
void FUN_0044f490()
{
#if VERSION > 8
#if BUILD_OF_9 == 1
    Handle_00417640 h;
    h = FUN_004a42a0()->SESSION;
#else
    FUN_004a42a0()->FUN_v1522_004f4030();
    Handle_00417640 h = FUN_004a42a0()->Session();
#endif
#else
    Handle_00417640 h;
    h = FUN_004a42a0()->SESSION;
#endif
    Class_00455ec0 *ev;
    while (h->v15(&ev, 0) == 0) {
#if VERSION > 8
#if BUILD_OF_9 == 1
        FUN_004a42a0()->m_00.pushBack(ev);
#else
        Game_004a42a0 *game = FUN_004a42a0();
        game->m_00.pushBack(ev);
#endif
#else
        FUN_004a42a0()->Push(ev);
#endif
    }
}

// FUNCTION 0x0044f5d0
#if VERSION > 8
#if BUILD_OF_9 == 1
bool FUN_0044f5d0()
#else
bool Lobby_0044a290::FUN_0044f5d0()
#endif
#else
bool FUN_0044f5d0()
#endif
{
    FUN_0044f490();
    FUN_0044f1f0();
    return true;
}

#if VERSION > 8
#if BUILD_OF_9 == 1
// FUNCTION 0x0044f5e0
int FUN_0044f5e0()
{
    std::map<unsigned long, Handle_00417640> players;
    Handle_00442ca0 mgr;
    Handle_00417640 me;

    bool isHost = false;
    FUN_004a42a0()->FUN_004a4ec0('91XM');
    FUN_v107_00487b70(&gCZY_v107_0069aae0);
    Dialog_0044a290 *dlg = FUN_004a42a0()->Dlg();
    mgr = FUN_004a42a0()->Mgr();
    me = FUN_004a42a0()->Session();
    FUN_004bb6a0("\nMy ID=%d", me->v6());
    int count = FUN_004a42a0()->Count();
    gBY_00655178 = 0;
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = 0;
    keys->FUN_0043f3b0();
    dlg->v11(0x138f, 0x3c, 0, 0);
    if (me->v3() == 1) {
        isHost = true;
        if (g_00642588) {
            FUN_004a42a0()->FUN_v26_004a8020();
            FUN_004a42a0()->FUN_004a5540(me->v6());
            g_00642588 = 0;
            Class_004992d0 opts;
            Options_0044a290 o;
            Class_004c7710 rnd;
            FUN_v26_004a8d20(&o, &opts);
            o.m_28 = o.m_2c = 0;
            rnd.FUN_004c7790(timeGetTime());
            o.m_80 = rnd.FUN_004c7710(0x7fffffff);
            FUN_004a42a0()->SetOpts(o);
            gC_00655170 = 1;
            SAVED_GAME = 0;
        }
    }
    if (FUN_004a42a0()->Has6a8()) {
        FUN_004a42a0()->Link6ac()->v5();
    }
    me->v16(0, 0);
    dlg->SetString(0x138c, (const char *)0);
    dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
    Scroll_0044d680 pos;
    dlg->v11(0x238d, 0x28, 0, (int)&pos);
    pos.m_00 = 1;
    pos.m_04 = pos.m_0c;
    dlg->v11(0x238d, 0x29, 0, (int)&pos);
    dlg->v10(0x238d, 0x138d, 1, 1);
    dlg->v11(0x138e, 0xa, 1, 0);
    Control_004bc2e0 *edit = dlg->m_04->FUN_004bc2e0(0x138c);
    if (edit) {
        edit->m_6c = 0x41;
    }
    me->v6();
    for (int i = 0; i < 4; i++) {
        dlg->SetString(g_0064259c[i], FUN_00415740()->FUN_00416790(i + TEXT_ID(0x11b)));
    }
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
        if (it->second.m_08 == 1) {
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
        }
    }
    Link_00455ec0 link;
    link.m_08 = isHost ? 1 : 0;
    link.m_00 = me->v6();
    link.m_04 = 0;
    link.m_0a = NET_VERSION;
    strcpy((char *)&link.m_0c, FUN_004b0160());
    FUN_004a42a0()->FUN_004a4c70(me->v6(), link);
    FUN_0044c850(&link);
    FUN_v26_0044c580();
    dlg->v5();
    int result;
    int id = 0;
    while (id == 0) {
        if (!FUN_0044f5d0() || gAA_0065517c) {
            Hook_00451380 *hook = FUN_004a42a0()->Hook();
            FUN_004a42a0()->FUN_004a5650();
            FUN_004a4310();
            gAA_0065517c = 0;
            FUN_004a42a0()->SetClosed(1);
            if (hook) {
                FUN_00415740()->FUN_00415cc0(9);
            }
            return '92PA';
        }
        if (FUN_004a42a0()->m_6c != 0) {
            FUN_0044a2f0();
            FUN_004a42a0()->SetClosed(0);
            return '92PA';
        }
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            FUN_004a42a0()->FUN_004a5650();
            FUN_004a4310();
            FUN_004a42a0()->SetClosed(0);
            return '92PA';
        }
        id = dlg->v16();
        switch (id) {
        case 0x1388:
        case 0x1392:
            if (isHost) {
                FUN_004a42a0()->SetStarted(1);
                FUN_0044b5d0(&me);
                if (SAVED_GAME) {
                    FUN_0044b700(&me);
                    Loads_0044b9e0 flags = FUN_004a42a0()->FUN_0044b9e0();
                    for (Loads_0044b9e0::iterator f = flags.begin(); f != flags.end(); ++f) {
                        if ((*f).second == 0) {
                            unsigned long to = (*f).first;
                            Handle_00417640 peer;
                            if (!mgr->v14(to, &peer)) {
                                char buf[0x400];
                                sprintf(buf, "Error getting entity");
                                FUN_004bbce0(buf);
                                exit(-1);
                            }
                            if (!GAME_CALL FUN_00450cb0(gQYX_006568a8->Title(), &peer)) {
                                char buf[0x400];
                                sprintf(buf, "Error sending save game file");
                                FUN_004bbce0(buf);
                                exit(-1);
                            }
                        }
                    }
                    Class_004992d0 opts;
                    Options_0044a290 o = FUN_004a42a0()->Opts();
                    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&o);
                    ((SetupQuests_0044a290 *)FUN_004b6a80())->SetSetup(&opts);
                    FUN_0044bdc0(&me, 3);
                } else {
                    FUN_0044bdc0(&me, 1);
                    FUN_00485fd0()->v10();
                }
            } else {
                if (gBY_00655178) {
                    id = 0;
                    break;
                }
                int myId = me->v6();
                int idx = FUN_004a42a0()->FUN_004a5310(myId);
                Link_00455ec0 mine = FUN_004a42a0()->FUN_004a4b80(myId);
                mine.m_08 = dlg->v11(g_0064259c[idx], 0xc, 0, 0) == 0;
                FUN_0044c850(&mine);
            }
            result = '37PA';
            id = 0;
            break;
        case 0x138f:
            FUN_004a42a0()->SetStarted(1);
            if (isHost) {
                FUN_0044bdc0(&me, 2);
            }
            result = '37PA';
            id = 0;
            break;
        case 0x138a:
            FUN_004a42a0()->SetStarted(1);
            result = '36PA';
        default:
            break;
        case 0x138c:
            dlg->v11(0x138e, 0xa, 0, 0);
            id = 0;
            break;
        case 0x1390: {
            FUN_005c29d0()->FUN_005c2920();
            FUN_004a42a0()->SetStarted(1);
            int loaded = FUN_00444b10();
            if (loaded) {
                SAVED_GAME = 1;
                Options_0044a290 o = FUN_004a42a0()->Opts();
                o.m_2c = 1;
                gQYX_006568a8->Title().copyTo(o.m_30, 0x50);
                int ok = FUN_00452cf0(&me, &o);
                if (!ok) {
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                }
                if (SAVED_GAME && isHost) {
                    int n = FUN_004a42a0()->Count();
                    int i;
                    for (i = 0; i < n; i++) {
                        while (dlg->v11(g_006425ac[i], 0x18, 0, 0) > 0) {
                            dlg->v11(g_006425ac[i], 0x27, 0, 0);
                        }
                    }
                    RWTValOrderedVector<CYString> names = g_00654b40.FUN_00450bf0();
                    for (int j = 0; j < g_00654b60; j++) {
                        if (g_00654b40.FUN_00432500(j)) {
                            for (i = 0; i < n; i++) {
                                int at = dlg->AddText(g_006425ac[i], -1, names[j]);
                                dlg->v11(g_006425ac[i], 0x25, at, j);
                            }
                        }
                    }
                    for (i = 0; i < n; i++) {
                        dlg->v11(g_006425ac[i], 0x1b, g_006425bc[i], 0);
                    }
                }
            }
            id = 0;
            break;
        }
        case 0x138e: {
            dlg->v11(0x138e, 0xa, 1, 0);
            CYString text;
            dlg->GetString(0x138c, &text);
            GAME_CALL FUN_0044b3b0(&me, &text);
            dlg->SetString(0x138c, (const char *)0);
            dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
            Scroll_0044d680 pos;
            dlg->v11(0x238d, 0x28, 0, (int)&pos);
            pos.m_00 = 1;
            pos.m_04 = pos.m_0c;
            dlg->v11(0x238d, 0x29, 0, (int)&pos);
            dlg->v10(0x238d, 0x138d, 1, 1);
            dlg->v11(0x1f43, 0x34, 1, 0);
            id = 0;
            break;
        }
        case 0x1ce9:
        case 0x1cea:
        case 0x1ceb:
        case 0x1cec: {
            int which = id - 0x1ce9;
            g_006425bc[which] = dlg->v11(g_006425ac[which], 0x22, 0, 0);
            int open = FUN_0044b0f0(g_006425bc, count);
            if (open != -1) {
                int other = FUN_0044b140(g_006425bc, count, which);
                dlg->v11(g_006425ac[other], 0x1b, open, 0);
                g_006425bc[other] = open;
            }
            id = 0;
            break;
        }
        case 0x1f43:
            if (gBY_00655178) {
                id = 0;
                break;
            }
            switch (me->v3()) {
            case 1: {
                Handle_00442bc0 conn = FUN_004a42a0()->Conn();
                Hook_00451380 *hook = FUN_004a42a0()->Hook();
                if (!hook) {
                    conn->v5();
                }
                FUN_004a42a0()->FUN_004a5650();
                FUN_004a4310();
                SAVED_GAME = 0;
                gC_00655170 = 0;
                FUN_004a42a0()->SetClosed(1);
                if (hook) {
                    FUN_00415740()->FUN_00415cc0(9);
                }
                return '92PA';
            }
            case 2: {
                CYString text;
                FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x129)), "");
                GAME_CALL FUN_0044b3b0(&me, text);
                SAVED_GAME = 0;
                gC_00655170 = 0;
                me->v8();
                Handle_00442bc0 conn = FUN_004a42a0()->Conn();
                if (!FUN_004a42a0()->Hook()) {
                    conn->v5();
                }
                FUN_004a42a0()->SetClosed(1);
                FUN_004a42a0()->FUN_004a5650();
                result = FUN_004a42a0()->Joined() ? '92PA' : '33PA';
                if (FUN_004a42a0()->Hook()) {
                    FUN_00415740()->FUN_00415cc0(9);
                    return '92PA';
                }
                break;
            }
            }
            break;
        }
    }
    keys->m_08 = 1;
    keys->FUN_0043f310();
    me.m_00->v16(0, 0);         // one call to inline fewer than with the handle's ->: the return before inlines the map's erase
    return result;
}
#else
// What the lobby's buttons do: a function each in 2018.
class Start_v1522_004918f0 {
public:
    virtual int v0(int a);  // asks which saved game (0: one was chosen)
};
Start_v1522_004918f0 *FUN_v1522_004918f0();
// Says what was typed.
// FUNCTION v1522 0x0047e740
void Lobby_0044a290::FUN_v1522_0047e740()
{
    Dlg()->v11(0x138e, 0xa, 1, 0);
    CYString text;
    Dlg()->GetString(0x138c, &text);
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    FUN_004a42a0()->FUN_0044b3b0(&me, &text);
    Dlg()->SetString(0x138c, (const char *)0);
    Dlg()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
    Scroll_0044d680 pos;
    Dlg()->v11(0x238d, 0x28, 0, (int)&pos);
    pos.m_00 = 1;
    pos.m_04 = pos.m_0c;
    Dlg()->v11(0x238d, 0x29, 0, (int)&pos);
    Dlg()->v10(0x238d, 0x138d, 1, 1);
    Dlg()->v11(0x1f43, 0x34, 1, 0);
}

// Leaves the lobby.
// FUNCTION v1522 0x0047e8f0
int Lobby_0044a290::FUN_v1522_0047e8f0()
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    int kind = me->v3();
    Handle_00442c70 conn = FUN_004a42a0()->Service();
    bool before = IdLess_v1522()((unsigned long)this, (unsigned long)m_04);       // FITTED: makes no code; the function, 0047d170, is in the object
    bool none = conn.IsNull();       // FITTED: makes no code; the test itself is in the program (0047c4f0)
#if BUILD_OF_9 == 2
    if (kind == 1 && FUN_004a42a0()->FUN_v1522_004f3b30() != 3) {
#else
    if (kind == 1 && FUN_004a42a0()->FUN_v1522_004f3b30() != 3 && FUN_004a42a0()->FUN_v1522_004f3b30() != 4) {
#endif
        FUN_004a42a0()->FUN_004a5650();
        FUN_004a4310();
        gC_00655170 = 0;
        FUN_004a42a0()->SetClosed(1);
        if (((Hook_00451380 *)FUN_004a42a0()->GetA0())) {
            FUN_00415740()->FUN_00415cc0(9);
        }
        return '92PA';
    }
    CYString text;
    FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x129)), "");
    FUN_004a42a0()->FUN_0044b3b0(&me, text);
    gC_00655170 = 0;
    me->v8();
    me.Reset();
    FUN_004a42a0()->FUN_004a5650();
    int result = FUN_004a42a0()->Joined() ? '92PA' : '33PA';
    if (((Hook_00451380 *)FUN_004a42a0()->GetA0())) {
        FUN_00415740()->FUN_00415cc0(9);
        result = '92PA';
    }
    FUN_004a42a0()->SetClosed(1);
    return result;
}

// Starts the game.
// FUNCTION v1522 0x004832d0
int Lobby_0044a290::FUN_v1522_004832d0()
{
    FUN_004a42a0()->SetStarted(1);
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    if (!FUN_v1522_0047d520(me))
        return 0;
    FUN_0044b5d0(&me);
    if (SAVED_GAME) {
        FUN_004a42a0()->FUN_004a4fa0(&me);
        Handle_00442ca0 mgr = FUN_004a42a0()->NET_MGR;
        std::strstream *file = FUN_004a42a0()->FUN_v1522_004f3220();
        Loads_0044b9e0 flags = FUN_004a42a0()->Loaded();
        for (Loads_0044b9e0::iterator f = flags.begin(); f != flags.end(); ++f) {
#if VERSION > 8
            if ((*f).second == 0 || (*f).second == -1) {
#else
            if (f->second == 0 || f->second == -1) {
#endif
#if VERSION > 8
                unsigned long to = (*f).first;
#else
                unsigned long to = f->first;
#endif
                Handle_00417640 peer;
                char got = mgr->v14(to, &peer);
                if (!got) {
                    FUN_004bbce0("Error getting entity");
                    FUN_004a42a0()->SetClosed(1);
                    delete file;
                    return '92PA';
                }
                if (file != 0) {
                    bool sent = FUN_004a42a0()->FUN_v1522_004f4ca0(gQYX_006568a8->Title(), file, &peer);
                    if (!sent) {
                        FUN_004bbce0("Error sending save game file");
                        FUN_004a42a0()->SetClosed(1);
                        delete file;
                        return '92PA';
                    }
                }
            }
        }
        Class_004992d0 opts;
        FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&(*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f()));
        { SetupQuests_0044a290 *quests = (SetupQuests_0044a290 *)FUN_004b6a80(); const Class_004992d0 *map = &opts; quests->m_178.FUN_004993e0(map); }
        FUN_0044bdc0(&me, 3);
    } else {
        FUN_0044bdc0(&me, 1);
        FUN_00485fd0()->v10();
    }
    return 0;
}

// Chooses a saved game.
// FUNCTION v1522 0x00483820
void Lobby_0044a290::FUN_v1522_00483820()
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    if (!FUN_v1522_0047d520(me))
        return;
    FUN_005c29d0()->FUN_005c2920();
    FUN_004a42a0()->SetStarted(1);
    int chosen = FUN_v1522_004918f0()->v0(0);
    if (chosen == 0) {
        std::strstream *file = 0;
        bool failed = FUN_00430c30()->v1522_44(gQYX_006568a8->Title(), &file) != 0;
        if (failed) {
            char buf[0x400];
            sprintf_s(buf, "Error loading save game file, %s", sizeof(buf), gQYX_006568a8->Title());
            FUN_004bbce0(buf);
            delete file;
            return;
        }
        FUN_004a42a0()->FUN_v1522_004f3ff0(file);
        Options_0044a290 o = (*(Options_0044a290 *)FUN_004a42a0()->Small_v1522_00426050::f());
        o.m_2c = 1;
        gQYX_006568a8->Title().copyTo(o.m_30, 0x50);
        int ok = FUN_004a42a0()->FUN_00452cf0(&me, &o);
        if (!ok) {
            FUN_004bbce0("Error broadcasting new options.  Changes lost.");
        }
        int n = FUN_004a42a0()->m_3d0;
        int i;
        for (i = 0; i < n; i++) {
            while (Dlg()->v11(g_006425ac[i], 0x18, 0, 0) > 0) {
                Dlg()->v11(g_006425ac[i], 0x27, 0, 0);
            }
        }
#if VERSION > 8
        if (0) { g_00654b40.Hash(); }        // FITTED: a use without code (the object has the function, 0047bae0, and nothing calls it)
#endif
        RWTValOrderedVector<CYString> names = g_00654b40.FUN_00450bf0();
        for (int j = 0; j < g_00654b60; j++) {
            if (g_00654b40.FUN_00432500(j)) {
                for (i = 0; i < n; i++) {
                    int at = Dlg()->AddText(g_006425ac[i], -1, names[j]);
                    Dlg()->v11(g_006425ac[i], 0x25, at, j);
                }
            }
        }
        for (i = 0; i < n; i++) {
            Dlg()->v11(g_006425ac[i], 0x1b, g_006425bc[i], 0);
        }
    }
}

// Says that this player is ready, or not any more.
// FUNCTION v1522 0x00485670
void Lobby_0044a290::FUN_v1522_00485670()
{
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    int id = me->v6();
    int idx = FUN_004a42a0()->FUN_004a5310(id);
    Link_00455ec0 mine = FUN_004a42a0()->FUN_004a4b80(id);
    mine.m_08 = Dlg()->v11(g_0064259c[idx], 0xc, 0, 0) == 0;
    FUN_0044c850(&mine);
}

// FUNCTION 0x0044f5e0
int Lobby_0044a290::FUN_0044f5e0()
{
    bool isHost = false;
    m_0e = false;
#if BUILD_OF_9 != 2
    m_0f = false;
#endif
    Enter(0);
    FUN_v107_00487b70(&gCZY_v107_0069aae0);
    Handle_00417640 me = FUN_004a42a0()->SESSION;
    FUN_004bb6a0("\nMy ID=%d", me->v6());
    int count = FUN_004a42a0()->m_3d0;
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->m_08 = 0; keys->FUN_0043f3b0();
    Dlg()->v11(0x138f, 0x3c, 0, 0);
    if (me->v3() == 1) {
        isHost = true;
        if (!FUN_004a42a0()->HasSettings()) {
            FUN_004a42a0()->FUN_v1522_004f2fd0();
            FUN_004a42a0()->FUN_004a5540(me->v6());
            Class_004992d0 opts;
            Options_v1522_00441bd0 o;
            Class_004c7710 rnd;
#if BUILD_OF_9 != 2
            FUN_004a42a0()->FUN_v1522_004f3260(&o, true);
#endif
            FUN_v26_004a8d20(&o, &opts);
            o.m_28 = o.m_2c = 0;
            rnd.FUN_004c7790(timeGetTime());
            o.m_80 = rnd.FUN_004c7710(0x7fffffff);
            FUN_004a42a0()->SetOptions(o);
            gC_00655170 = 1;
        }
    }
    if (FUN_004a42a0()->Has6a8()) {
        FUN_004a42a0()->GetAc()->v5();
    }
    me->v16(0, 0);
    Dlg()->SetString(0x138c, (const char *)0);
    Dlg()->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
    Scroll_0044d680 pos;
    Dlg()->v11(0x238d, 0x28, 0, (int)&pos);
    pos.m_00 = 1;
    pos.m_04 = pos.m_0c;
    Dlg()->v11(0x238d, 0x29, 0, (int)&pos);
    Dlg()->v10(0x238d, 0x138d, 1, 1);
    Dlg()->v11(0x138e, 0xa, 1, 0);
    Control_004bc2e0 *edit = ((Frame_004bc2e0 *)((const Pair_0043f3e0 *)Dlg())->Second())->FUN_004bc2e0(0x138c);
    if (edit) {
        edit->m_6c = 0x41;
    }
    for (int i = 0; i < 4; i++) {
        Dlg()->SetString(g_0064259c[i], FUN_00415740()->FUN_00416790(i + TEXT_ID(0x11b)));
    }
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); ++it) {
#if VERSION > 8
        int idx = FUN_004a42a0()->FUN_004a5310((*it).first);
#else
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
#endif
#if VERSION > 8
        if ((*it).second.m_08 == 1) {
#else
        if (it->second.Ready() == 1) {
#endif
            Dlg()->v11(g_0064259c[idx], 0xb, 1, 0);
            Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
        } else {
            Dlg()->v11(g_0064259c[idx], 0xb, 0, 0);
            Dlg()->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
        }
    }
    Link_00455ec0 link;
    link.m_08 = isHost ? 1 : 0;
    link.m_00 = me->v6();
    link.m_04 = 0;
    link.m_0a = NET_VERSION;
    strcpy((char *)&link.m_0c, FUN_004b0160());
    FUN_004a42a0()->FUN_004a4c70(me->v6(), link);
    FUN_0044c850(&link);
    FUN_v26_0044c580();
    Dlg()->v5();
    int result;
    int id = 0;
    while (id == 0) {
        FUN_0044f490();
        FUN_0044f1f0();
        if (!m_0c) {
        if (FUN_004a42a0()->m_6c != 0) {
            FUN_0044a2f0();
            FUN_004a42a0()->SetClosed(0);
            result = '92PA';
            break;
        }
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            FUN_004a4310();
            FUN_004a42a0()->SetClosed(1);
            result = '92PA';
            break;
        }
        id = Dlg()->v16();
        switch (id) {
        case 0x1388:
        case 0x1392:
            if (isHost) {
                result = FUN_v1522_004832d0();
                if (result == 0)
                    id = 0;
            } else {
                if (!m_0d)
                    FUN_v1522_00485670();
                id = 0;
            }
            break;
        case 0x138f:
            FUN_004a42a0()->SetStarted(1);
            if (isHost) {
                FUN_0044bdc0(&me, 2);
            }
            result = '37PA';
            id = 0;
            break;
        case 0x138a:
            FUN_004a42a0()->SetStarted(1);
            result = '36PA';
        default:
            break;
        case 0x138c:
            Dlg()->v11(0x138e, 0xa, 0, 0);
            id = 0;
            break;
        case 0x1390:
            FUN_v1522_00483820();
            id = 0;
            break;
        case 0x138e:
            FUN_v1522_0047e740();
            id = 0;
            break;
        case 0x1ce9:
        case 0x1cea:
        case 0x1ceb:
        case 0x1cec: {
            int which = id - 0x1ce9;
            g_006425bc[which] = Dlg()->v11(g_006425ac[which], 0x22, 0, 0);
            int open = FUN_0044b0f0(g_006425bc, count);
            if (open != -1) {
                int other = FUN_0044b140(g_006425bc, count, which);
                Dlg()->v11(g_006425ac[other], 0x1b, open, 0);
                g_006425bc[other] = open;
            }
            id = 0;
            break;
        }
        case 0x1f43:
            if (m_0d) {
                id = 0;
                break;
            }
            result = FUN_v1522_0047e8f0();
            break;
        }
        } else {
            Hook_00451380 *hook = ((Hook_00451380 *)FUN_004a42a0()->GetA0());
            FUN_004a4310();
            m_0c = false;
            FUN_004a42a0()->SetClosed(1);
            if (hook) {
                FUN_00415740()->FUN_00415cc0(9);
            }
            result = '92PA';
            break;
        }
    }
    keys->m_08 = 1; keys->FUN_0043f310();
    if (me.m_00 != 0)
        me->v16(0, 0);
    return result;
}
#include <comdef.h>
inline void Lobby_0044a290::Enter(int id)
{
    m_0c = false;
    m_0d = false;
    m_0e = false;
#if BUILD_OF_9 != 2
    m_0f = false;
#endif
    Page_v1522::Enter(id);
}
inline void Lobby_0044a290::Leave() { Page_v1522::Leave(); }
#endif
#else
// FUNCTION 0x0044f5e0
#if VERSION > 8
int Lobby_0044a290::FUN_0044f5e0()
#else
int FUN_0044f5e0()
#endif
{
    std::map<unsigned long, Handle_00417640> players;
    Handle_00442ca0 mgr;
    Handle_00417640 me;

    bool isHost = false;
#if EXPANSION
    FUN_004a42a0()->FUN_004a4ec0('91XM');
    FUN_v107_00487b70(&gCZY_v107_0069aae0);
#else
    FUN_004a42a0()->FUN_004a4ec0('37PA');
#endif
#if VERSION > 8
    Dialog_0044a290 *&dlg = m_04;
#else
    Dialog_0044a290 *dlg = FUN_004a42a0()->Dlg();
#endif
    mgr = FUN_004a42a0()->Mgr();
    me = FUN_004a42a0()->Session();
    FUN_004bb6a0("\nMy ID=%d", me->v6());
    int count = FUN_004a42a0()->Count();
    gBY_00655178 = 0;
    Class_0043f3e0 *keys = FUN_0043f3e0();
    keys->Disable();
    dlg->v11(0x138f, 0x3c, 0, 0);
    if (me->v3() == 1) {
        isHost = true;
        if (g_00642588) {
#if VERSION >= V1_0_0_26
            FUN_004a42a0()->FUN_v26_004a8020();
#else
            FUN_004a42a0()->FUN_004a5340();
#endif
            FUN_004a42a0()->FUN_004a5540(me->v6());
            g_00642588 = 0;
            Class_004992d0 opts;
            Options_0044a290 o;
            Class_004c7710 rnd;
#if VERSION >= V1_0_0_26
            FUN_v26_004a8d20(&o, &opts);
#else
            o.d[0] = opts.FUN_00499440();
            o.d[1] = opts.FUN_00499620();
            o.d[2] = opts.FUN_00499840();
            o.d[3] = opts.FUN_00499a20();
            o.d[4] = opts.FUN_00499bb0();
            o.d[5] = opts.FUN_00499be0();
            o.d[6] = opts.FUN_00499c30();
            o.d[7] = opts.FUN_00499cb0();
            Pair_00499dc0 p = opts.FUN_00499dc0();
#endif
            o.m_28 = o.m_2c = 0;
#if VERSION < V1_0_0_26
            o.size.m_00 = p.m_00;
            o.size.m_04 = p.m_04;
#endif
            rnd.FUN_004c7790(timeGetTime());
            o.m_80 = rnd.FUN_004c7710(0x7fffffff);
            FUN_004a42a0()->SetOpts(o);
            gC_00655170 = 1;
            SAVED_GAME = 0;
        }
    }
    if (FUN_004a42a0()->Has6a8()) {
        FUN_004a42a0()->Link6ac()->v5();
    }
    me->v16(0, 0);
#if VERSION >= V1_0_0_26
    dlg->SetString(0x138c, (const char *)0);
#else
    dlg->v11(0x138c, 0xf, 1, (int)"");
#endif
#if VERSION >= V1_0_0_26
    dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
    dlg->v11(0x138d, 0xf, 1, (int)FUN_004a42a0()->FUN_004a4f20());
#endif
    Scroll_0044d680 pos;
    dlg->v11(0x238d, 0x28, 0, (int)&pos);
    pos.m_00 = 1;
    pos.m_04 = pos.m_0c;
    dlg->v11(0x238d, 0x29, 0, (int)&pos);
    dlg->v10(0x238d, 0x138d, 1, 1);
    dlg->v11(0x138e, 0xa, 1, 0);
    Control_004bc2e0 *edit = dlg->m_04->FUN_004bc2e0(0x138c);
    if (edit) {
        edit->m_6c = 0x41;
    }
    me->v6();
    for (int i = 0; i < 4; i++) {
#if VERSION >= V1_0_0_26
        dlg->SetString(g_0064259c[i], FUN_00415740()->FUN_00416790(i + TEXT_ID(0x11b)));
#else
        dlg->v11(g_0064259c[i], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(i + TEXT_ID(0x11b)));
#endif
    }
    for (RWTValMap<unsigned, Link_00455ec0, std::less<unsigned> >::iterator it = FUN_004a42a0()->LinkBegin(); it != FUN_004a42a0()->LinkEnd(); it++) {
#if VERSION > 8
        int idx = FUN_004a42a0()->FUN_004a5310((*it).first);
#else
        int idx = FUN_004a42a0()->FUN_004a5310(it->first);
#endif
#if VERSION > 8
        if ((*it).second.Ready() == 1) {
#else
        if (it->second.Ready() == 1) {
#endif
            dlg->v11(g_0064259c[idx], 0xb, 1, 0);
#if VERSION >= V1_0_0_26
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#else
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x117)));
#endif
        } else {
            dlg->v11(g_0064259c[idx], 0xb, 0, 0);
#if VERSION >= V1_0_0_26
            dlg->SetString(g_0064259c[idx], FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#else
            dlg->v11(g_0064259c[idx], 0xf, 1, (int)(const char *)FUN_00415740()->FUN_00416790(idx + TEXT_ID(0x11b)));
#endif
        }
    }
    Link_00455ec0 link;
    link.m_08 = isHost ? 1 : 0;
    link.m_00 = me->v6();
    link.m_04 = 0;
#if VERSION >= V1_0_0_26
    link.m_0a = NET_VERSION;
#else
    link.m_0a = 0x100;
#endif
    strcpy((char *)&link.m_0c, FUN_004b0160());
    FUN_004a42a0()->FUN_004a4c70(me->v6(), link);
    FUN_0044c850(&link);
#if VERSION >= V1_0_0_26
    FUN_v26_0044c580();
#endif
    dlg->v5();
#if VERSION < V1_0_0_26
    char text[0x400];
#endif
    int result;
    int id = 0;
    while (id == 0) {
        if (!FUN_0044f5d0() || gAA_0065517c) {
            Hook_00451380 *hook = FUN_004a42a0()->Hook();
            FUN_004a42a0()->FUN_004a5650();
            FUN_004a4310();
            gAA_0065517c = 0;
            FUN_004a42a0()->SetClosed(1);
            if (hook) {
                FUN_00415740()->FUN_00415cc0(9);
            }
            return '92PA';
        }
        if (FUN_004a42a0()->Mode() != 0) {
            FUN_0044a2f0();
            FUN_004a42a0()->SetClosed(0);
            return '92PA';
        }
        if (!FUN_0044c4e0()) {
            FUN_004bbce0("Couldn't populate Player list");
            FUN_004a42a0()->FUN_004a5650();
            FUN_004a4310();
            FUN_004a42a0()->SetClosed(0);
            return '92PA';
        }
        id = dlg->v16();
        switch (id) {
        case 0x1388:
        case 0x1392:
            if (isHost) {
                FUN_004a42a0()->SetStarted(1);
                FUN_0044b5d0(&me);
                if (SAVED_GAME) {
                    FUN_0044b700(&me);
                    Loads_0044b9e0 flags = FUN_004a42a0()->FUN_0044b9e0();
                    for (Loads_0044b9e0::iterator f = flags.begin(); f != flags.end(); ++f) {
#if VERSION > 8
                        if ((*f).second == 0) {
#else
                        if (f->second == 0) {
#endif
#if VERSION > 8
                            unsigned long to = (*f).first;
#else
                            unsigned long to = f->first;
#endif
                            Handle_00417640 peer;
                            if (!mgr->v14(to, &peer)) {
                                char buf[0x400];
                                sprintf(buf, "Error getting entity");
                                FUN_004bbce0(buf);
                                exit(-1);
                            }
#if VERSION > 7
                            if (!GAME_CALL FUN_00450cb0(gQYX_006568a8->Title(), &peer)) {
#else
                            char path[0x400];
                            strcpy(path, gQYX_006568a8->Name());
                            if (!GAME_CALL FUN_00450cb0(path, &peer)) {
#endif
                                char buf[0x400];
                                sprintf(buf, "Error sending save game file");
                                FUN_004bbce0(buf);
                                exit(-1);
                            }
                        }
                    }
                    Class_004992d0 opts;
                    Options_0044a290 o = FUN_004a42a0()->Opts();
#if VERSION >= V1_0_0_26
                    FUN_v26_004a8db0((Item_v26_004a8d20 *)&opts, (Look_v26_004a8d20 *)&o);
                    ((SetupQuests_0044a290 *)FUN_004b6a80())->SetSetup(&opts);
#else
                    opts.FUN_00499450(o.d[0]);
                    opts.FUN_00499630(o.d[1]);
                    opts.FUN_00499850(o.d[2]);
                    opts.FUN_00499a30(o.d[3]);
                    opts.FUN_00499bc0(o.d[4]);
                    opts.FUN_00499bf0(o.d[5]);
                    opts.FUN_00499c40(o.d[6]);
                    opts.FUN_00499cc0(o.d[7]);
                    opts.FUN_00499ee0(o.m_80);
                    FUN_0047c670(&opts);
#endif
                    FUN_0044bdc0(&me, 3);
                } else {
                    FUN_0044bdc0(&me, 1);
                    FUN_00485fd0()->v10();
                }
            } else {
                if (gBY_00655178) {
                    id = 0;
                    break;
                }
                int myId = me->v6();
                int idx = FUN_004a42a0()->FUN_004a5310(myId);
                Link_00455ec0 mine = FUN_004a42a0()->FUN_004a4b80(myId);
                mine.m_08 = dlg->v11(g_0064259c[idx], 0xc, 0, 0) == 0;
                FUN_0044c850(&mine);
            }
            result = '37PA';
            id = 0;
            break;
        case 0x138f:
            FUN_004a42a0()->SetStarted(1);
            if (isHost) {
                FUN_0044bdc0(&me, 2);
            }
            result = '37PA';
            id = 0;
            break;
        case 0x138a:
            FUN_004a42a0()->SetStarted(1);
            result = '36PA';
        default:
            break;
        case 0x138c:
            dlg->v11(0x138e, 0xa, 0, 0);
            id = 0;
            break;
        case 0x1390: {
            FUN_005c29d0()->FUN_005c2920();
            FUN_004a42a0()->SetStarted(1);
#if VERSION >= V1_0_0_26
            if (FUN_00444b10()) {
#else
            DialogView *menu = FUN_00444b10();
            if (menu) {
#endif
                SAVED_GAME = 1;
                Options_0044a290 o = FUN_004a42a0()->Opts();
                o.m_2c = 1;
#if VERSION > 7
                gQYX_006568a8->Title().copyTo(o.m_30, 0x50);
#else
                strcpy(o.m_30, gQYX_006568a8->Name());
#endif
                int ok = FUN_00452cf0(&me, &o);
                if (!ok) {
                    FUN_004bbce0("Error broadcasting new options.  Changes lost.");
                }
                if (SAVED_GAME && isHost) {
                    int n = FUN_004a42a0()->Count();
                    int i;
                    for (i = 0; i < n; i++) {
                        while (dlg->v11(g_006425ac[i], 0x18, 0, 0) > 0) {
                            dlg->v11(g_006425ac[i], 0x27, 0, 0);
                        }
                    }
                    RWTValOrderedVector<CYString> names = g_00654b40.FUN_00450bf0();
                    for (int j = 0; j < g_00654b60; j++) {
                        if (g_00654b40.FUN_00432500(j)) {
                            for (i = 0; i < n; i++) {
#if VERSION >= V1_0_0_26
                                int at = dlg->AddText(g_006425ac[i], -1, names[j]);
#else
                                int at = dlg->v11(g_006425ac[i], 0x26, -1, (int)(const char *)names[j]);
#endif
                                dlg->v11(g_006425ac[i], 0x25, at, j);
                            }
                        }
                    }
                    for (i = 0; i < n; i++) {
                        dlg->v11(g_006425ac[i], 0x1b, g_006425bc[i], 0);
                    }
                }
#if VERSION < V1_0_0_26
                delete menu;
#endif
            }
            id = 0;
            break;
        }
        case 0x138e: {
            dlg->v11(0x138e, 0xa, 1, 0);
#if VERSION >= V1_0_0_26
            CYString text;
            dlg->GetString(0x138c, &text);
            GAME_CALL FUN_0044b3b0(&me, &text);
#else
            dlg->v11(0x138c, 0xe, 0x400, (int)text);
            GAME_CALL FUN_0044b3b0(&me, text);
#endif
#if VERSION >= V1_0_0_26
            dlg->SetString(0x138c, (const char *)0);
#else
            dlg->v11(0x138c, 0xf, 1, (int)"");
#endif
#if VERSION >= V1_0_0_26
            dlg->SetString(0x138d, FUN_004a42a0()->FUN_004a4f20());
#else
            dlg->v11(0x138d, 0xf, 1, (int)FUN_004a42a0()->FUN_004a4f20());
#endif
            Scroll_0044d680 pos;
            dlg->v11(0x238d, 0x28, 0, (int)&pos);
            pos.m_00 = 1;
            pos.m_04 = pos.m_0c;
            dlg->v11(0x238d, 0x29, 0, (int)&pos);
            dlg->v10(0x238d, 0x138d, 1, 1);
            dlg->v11(0x1f43, 0x34, 1, 0);
            id = 0;
            break;
        }
        case 0x1ce9:
        case 0x1cea:
        case 0x1ceb:
        case 0x1cec: {
            int which = id - 0x1ce9;
            g_006425bc[which] = dlg->v11(g_006425ac[which], 0x22, 0, 0);
            int open = FUN_0044b0f0(g_006425bc, count);
            if (open != -1) {
                int other = FUN_0044b140(g_006425bc, count, which);
                dlg->v11(g_006425ac[other], 0x1b, open, 0);
                g_006425bc[other] = open;
            }
            id = 0;
            break;
        }
        case 0x1f43:
            if (gBY_00655178) {
                id = 0;
                break;
            }
            switch (me->v3()) {
            case 1: {
                Handle_00442bc0 conn = FUN_004a42a0()->Conn();
                Hook_00451380 *hook = FUN_004a42a0()->Hook();
                if (!hook) {
                    conn->v5();
                }
                FUN_004a42a0()->FUN_004a5650();
                FUN_004a4310();
                SAVED_GAME = 0;
                gC_00655170 = 0;
                FUN_004a42a0()->SetClosed(1);
                if (hook) {
                    FUN_00415740()->FUN_00415cc0(9);
                }
                return '92PA';
            }
            case 2: {
#if VERSION > 7
                CYString text;
                FUN_v26_004d3ae0(&text, &FUN_00415740()->FUN_00416790(TEXT_ID(0x129)), "");
                GAME_CALL FUN_0044b3b0(&me, text);
#else
                char buf[0x100];
                sprintf(buf, FUN_00415740()->FUN_00416790(TEXT_ID(0x129)), "");
                GAME_CALL FUN_0044b3b0(&me, buf);
#endif
                SAVED_GAME = 0;
                gC_00655170 = 0;
                me->v8();
                Handle_00442bc0 conn = FUN_004a42a0()->Conn();
                if (!FUN_004a42a0()->Hook()) {
                    conn->v5();
                }
                FUN_004a42a0()->SetClosed(1);
#if VERSION >= V1_0_0_26
                FUN_004a42a0()->FUN_004a5650();
                result = FUN_004a42a0()->Joined() ? '92PA' : '33PA';
#else
                result = '33PA';
                FUN_004a42a0()->FUN_004a5650();
#endif
                if (FUN_004a42a0()->Hook()) {
                    FUN_00415740()->FUN_00415cc0(9);
                    return '92PA';
                }
                break;
            }
            }
            break;
        }
    }
    keys->Enable();
#if VERSION == V1_0_0_28 || VERSION > V1_1_0_11
    me.m_00->v16(0, 0);         // one call to inline fewer than with the handle's ->: the return before inlines the map's erase
#else
    me->v16(0, 0);
#endif
    return result;
}
#endif

#if VERSION <= 8                // (an earlier object has it in 2018)
// FUNCTION 0x00450bf0
RWTValOrderedVector<CYString> Class_00450bf0::FUN_00450bf0() const
{
    return m_2c;
}
#else
#if BUILD_OF_9 == 1
// (inline: the copy that the program keeps is an earlier object's)
inline RWTValOrderedVector<CYString> Class_00450bf0::FUN_00450bf0() const
{
    return m_2c;
}
#endif
#endif

#if VERSION > 8                 // (it stands in GSNetwork.cpp there)
#if BUILD_OF_9 == 1
// FUNCTION 0x00450cb0
int FUN_00450cb0(CYString path, void *to)
{
    int seq = 0;
    Handle_00417640 me = THE_GAME->Session();
    Xfer_00450cb0 begin;
    path.copyTo(begin.m_name, 0x50);
    CYString where;
    if (!FUN_00430c30()->v18(&where, path)) {
        char buf[0x400];
        sprintf(buf, "Could not find file with matching display name");
        FUN_004bbce0(buf);
        return 0;
    }
    int f = FUN_v1512_005019f0()->OpenResolved(FUN_v1512_005019f0()->Resolve(where, 0), 0);
    if (f == -1) {
        char buf[0x400];
        sprintf(buf, "Could not open file %s", where.data());
        FUN_004bbce0(buf);
        return 0;
    }
    int size;
    begin.m_hash = FUN_004ddf10(where, &size);
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, sizeof(begin), THE_GAME->Owner());
    short rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_BEGIN: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    char bytes[sizeof(Block_00450cb0)];            // FITTED: the place on the stack behind the messages
    Block_00450cb0 &block = *(Block_00450cb0 *)bytes;
    int n;
    while ((n = FUN_v1512_005019f0()->Read(f, block.m_data, 0x400)) > 0) {
        block.m_seq = seq++;
        packet = new Class_005278b0(0x17, &block, n + 4, THE_GAME->Owner());
        rc = me->v11(packet, to);
        delete packet;
        if (rc != 0) {
            char buf[0x400];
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
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_END: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    FUN_v1512_005019f0()->Close(f);
    return 1;
}
#else
#endif
#elif VERSION > 7
// FUNCTION 0x00450cb0
int FUN_00450cb0(CYString path, void *to)
{
    int seq = 0;
    Handle_00417640 me = THE_GAME->m_50;
    Xfer_00450cb0 begin;
    path.copyTo(begin.m_name, 0x50);
    CYString where;
    if (!FUN_00430c30()->v18(&where, path)) {
        char buf[0x400];
        sprintf(buf, "Could not find file with matching display name");
        FUN_004bbce0(buf);
        return 0;
    }
    int f = FUN_v1512_005019f0()->OpenResolved(FUN_v1512_005019f0()->Resolve(where, 0), 0);
    if (f == -1) {
        char buf[0x400];
        sprintf(buf, "Could not open file %s", where.data());
        FUN_004bbce0(buf);
        return 0;
    }
    int size;
    begin.m_hash = FUN_004ddf10(where, &size);
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, sizeof(begin), THE_GAME->Owner());
    short rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_BEGIN: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    Block_00450cb0 block;
    int n;
    while ((n = FUN_v1512_005019f0()->Read(f, block.m_data, 0x400)) > 0) {
        block.m_seq = seq++;
        packet = new Class_005278b0(0x17, &block, n + 4, THE_GAME->Owner());
        rc = me->v11(packet, to);
        delete packet;
        if (rc != 0) {
            char buf[0x400];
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
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_END: %d", (int)rc);
        FUN_004bbce0(buf);
        FUN_v1512_005019f0()->Close(f);
        return 0;
    }
    FUN_v1512_005019f0()->Close(f);
    return 1;
}
#else
// FUNCTION 0x00450cb0
#if VERSION > 8
int Game_004a42a0::FUN_00450cb0(const char *path, void *to)
#else
int FUN_00450cb0(const char *path, void *to)
#endif
{
    int seq = 0;
    Handle_00417640 me = THE_GAME->m_50;
    Xfer_00450cb0 begin;
    strcpy(begin.m_name, path);
#if VERSION >= V1_0_0_26
    char where[0x104];
    bool missing;
    {
        CYString name(path);
        missing = !FUN_00430c30()->v18(where, name);
    }
    if (missing) {
        char buf[0x400];
        sprintf(buf, "Could not find file with matching display name %s", path);
        FUN_004bbce0(buf);
        return 0;
    }
    FILE *f = fopen(PATH_COPY(where), "rb");
    if (!f) {
        char buf[0x400];
        sprintf(buf, "Could not open file %s", where);
        FUN_004bbce0(buf);
        return 0;
    }
    int size;
    begin.m_hash = FUN_004ddf10(where, &size);
#else
    FUN_004d4040((char *)path, gAM_00655a1c, 1);
    FILE *f = fopen(path, "rb");
    if (!f) {
        char buf[0x400];
        sprintf(buf, "Could not open file %s", path);
        FUN_004bbce0(buf);
        return 0;
    }
    int size;
    begin.m_hash = FUN_004ddf10(path, &size);
#endif
#if VERSION > 8
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, 0x54, THE_GAME->GetOwner());
#else
    Class_005278b0 *packet = new Class_005278b0(0x16, &begin, 0x54, THE_GAME->Owner());
#endif
    short rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_BEGIN: %d", (int)rc);
        FUN_004bbce0(buf);
        fclose(f);
        return 0;
    }
    Block_00450cb0 block;
    int n;
    while ((n = fread(block.m_data, 1, 0x400, f)) > 0) {
        block.m_seq = seq++;
#if VERSION > 8
        packet = new Class_005278b0(0x17, &block, n + 4, THE_GAME->GetOwner());
#else
        packet = new Class_005278b0(0x17, &block, n + 4, THE_GAME->Owner());
#endif
        rc = me->v11(packet, to);
        delete packet;
        if (rc != 0) {
            char buf[0x400];
            sprintf(buf, "Error sending DATAPACKET_FILE_DATA: %d", (int)rc);
            FUN_004bbce0(buf);
            fclose(f);
            return 0;
        }
    }
#if VERSION > 8
    packet = new Class_005278b0(0x18, &block, 1, THE_GAME->GetOwner());
#else
    packet = new Class_005278b0(0x18, &block, 1, THE_GAME->Owner());
#endif
    rc = me->v11(packet, to);
    delete packet;
    if (rc != 0) {
        char buf[0x400];
        sprintf(buf, "Error sending DATAPACKET_FILE_END: %d", (int)rc);
        FUN_004bbce0(buf);
        fclose(f);
        return 0;
    }
    fclose(f);
    return 1;
}
#endif

#if VERSION > 7
#if VERSION <= 8
// FUNCTION 0x00451050
void FUN_00451050(RecvPacket_00451050 *pkt)
{
    gG_00655180.m_hash = 0;
    gG_00655180.m_name[0] = 0;
    Xfer_00450cb0 empty;
    empty.m_hash = 0;
    empty.m_name[0] = 0;
    int size;
    switch (pkt->v16()) {
    case 0x16:
        if (gG_00655180.m_hash == 0 && CYString::length(gG_00655180.m_name) <= 0) {
            gG_00655180 = *(Xfer_00450cb0 *)pkt->v14(&size);
            CYString where;
            CYString name;
            name = gG_00655180.m_name;
            FUN_00430c30()->v19(&where, name);
            g_00655168 = FUN_v1512_005019f0()->OpenResolved(FUN_v1512_005019f0()->Resolve(where, 0), 1);
            if (g_00655168 == -1) {
                char buf[0x400];
                sprintf(buf, "Error:  Couldn't open file %s", where.data());
                FUN_004bbce0(buf);
                gG_00655180 = empty;
                delete pkt;
            } else {
                gB_006551d4 = 0;
                delete pkt;
                return;
            }
        } else {
            FUN_004bbce0("Error:  sending DATAPACKET_FILE_BEGIN received prematurely!");
            delete pkt;
        }
        break;
    case 0x17:
        if (g_00655168 != 0 && g_00655168 != -1 && (gG_00655180.m_hash != 0 || CYString::length(gG_00655180.m_name) != 0)) {
            Block_00450cb0 *block = (Block_00450cb0 *)pkt->v14(&size);
            if (gB_006551d4 != block->m_seq) {
                char buf[0x400];
                sprintf(buf, "DATAPACKET_FILE_DATA: Out of sequence data (expected %u, got %u)\n", gB_006551d4, block->m_seq);
                FUN_004bbce0(buf);
                gG_00655180 = empty;
                delete pkt;
                FUN_v1512_005019f0()->Close(g_00655168);
                g_00655168 = -1;
                return;
            }
            gB_006551d4++;
            FUN_v1512_005019f0()->Write(g_00655168, block->m_data, size - 4);
            delete pkt;
            return;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_DATA received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    case 0x18:
        if (g_00655168 != 0 && g_00655168 != -1 && (gG_00655180.m_hash != 0 || CYString::length(gG_00655180.m_name) != 0)) {
            delete pkt;
            FUN_v1512_005019f0()->Close(g_00655168);
            g_00655168 = -1;
            CYString where;
            FUN_00430c30()->v18(&where, gG_00655180.m_name);
            int length;
            unsigned crc = FUN_004ddf10(where, &length);
            if (crc != gG_00655180.m_hash) {
                char buf[0x400];
                sprintf(buf, "Error: checksums don't match.  CS for Original File = %u for received = %u", gG_00655180.m_hash, crc);
                FUN_004bbce0(buf);
            }
            gG_00655180 = empty;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_END received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    }
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x00451050
void FUN_00451050(RecvPacket_00451050 *pkt)
{
    static int gB_006551d4;         // the number of the piece that comes next
    static int g_00655168;          // the file; -1: none
    static Xfer_00450cb0 gG_00655180;
    gG_00655180.m_hash = 0;
    gG_00655180.m_name[0] = 0;
    Xfer_00450cb0 empty;
    empty.m_hash = 0;
    empty.m_name[0] = 0;
    int size;
    switch (pkt->v16()) {
    case 0x16:
        if (gG_00655180.m_hash == 0 && CYString::length(gG_00655180.m_name) <= 0) {
            gG_00655180 = *(Xfer_00450cb0 *)pkt->v14(&size);
            CYString where;
            CYString name;
            name = gG_00655180.m_name;
            FUN_00430c30()->v19(&where, name);
            g_00655168 = FUN_v1512_005019f0()->OpenResolved(FUN_v1512_005019f0()->Resolve(where, 0), 1);
            if (g_00655168 == -1) {
                char buf[0x400];
                sprintf(buf, "Error:  Couldn't open file %s", *(const char **)&where);
                FUN_004bbce0(buf);
                gG_00655180 = empty;
                delete pkt;
            } else {
                gB_006551d4 = 0;
                delete pkt;
                return;
            }
        } else {
            FUN_004bbce0("Error:  sending DATAPACKET_FILE_BEGIN received prematurely!");
            delete pkt;
        }
        break;
    case 0x17:
        if (g_00655168 != 0 && g_00655168 != -1 && (gG_00655180.m_hash != 0 || CYString::length(gG_00655180.m_name) != 0)) {
            Block_00450cb0 *block = (Block_00450cb0 *)pkt->v14(&size);
            if (gB_006551d4 != block->m_seq) {
                char buf[0x400];
                sprintf(buf, "DATAPACKET_FILE_DATA: Out of sequence data (expected %u, got %u)\n", gB_006551d4, block->m_seq);
                FUN_004bbce0(buf);
                gG_00655180 = empty;
                delete pkt;
                FUN_v1512_005019f0()->Close(g_00655168);
                g_00655168 = -1;
                return;
            }
            gB_006551d4++;
            FUN_v1512_005019f0()->Write(g_00655168, block->m_data, size - 4);
            delete pkt;
            return;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_DATA received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    case 0x18:
        if (g_00655168 != 0 && g_00655168 != -1 && (gG_00655180.m_hash != 0 || CYString::length(gG_00655180.m_name) != 0)) {
            delete pkt;
            FUN_v1512_005019f0()->Close(g_00655168);
            g_00655168 = -1;
            CYString where;
            FUN_00430c30()->v18(&where, gG_00655180.m_name);
            int length;
            unsigned crc = FUN_004ddf10(where, &length);
            if (crc != gG_00655180.m_hash) {
                char buf[0x400];
                sprintf(buf, "Error: checksums don't match.  CS for Original File = %u for received = %u", gG_00655180.m_hash, crc);
                FUN_004bbce0(buf);
                gG_00655180 = empty;
                return;         // (this exit and the next are one in the program, but each counts for the registers and the frame)
            }
            gG_00655180 = empty;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_END received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    }
}
#endif
#endif
#else
// FUNCTION 0x00451050
#if VERSION > 8
void Lobby_0044a290::FUN_00451050(RecvPacket_00451050 *pkt)
#else
void FUN_00451050(RecvPacket_00451050 *pkt)
#endif
{
    Xfer_00450cb0 empty = { 0, "" };
    int size;
#if VERSION >= V1_0_0_26
    char line[0x400];
    char where[0x400];
    char text[0x400];
    char other[0x400];
#endif
    switch (pkt->v16()) {
    case 0x16:
        if (gG_00655180.m_hash == 0 && strlen(gG_00655180.m_name) == 0) {
            gG_00655180 = *(Xfer_00450cb0 *)pkt->v14(&size);
#if VERSION >= V1_0_0_26
            {
                CYString name(gG_00655180.m_name);
                FUN_00430c30()->v19(line, name);
            }
#else
            char path[0x400];
            strcpy(path, gG_00655180.m_name);
            FUN_004d4040(path, gAM_00655a1c, 1);
#endif
#if VERSION >= V1_0_0_26
            g_00655168 = fopen(PATH_COPY(line), "wb");
#else
            g_00655168 = fopen(PATH_COPY(path), "wb");
#endif
            if (!g_00655168) {
#if VERSION >= V1_0_0_26
                sprintf(other, "Error:  Couldn't open file %s", line);
                FUN_004bbce0(other);
#else
                char buf[0x400];
                sprintf(buf, "Error:  Couldn't open file %s", path);
                FUN_004bbce0(buf);
#endif
                gG_00655180 = empty;
                delete pkt;
                return;
            }
            gB_006551d4 = 0;
            delete pkt;
        } else {
            FUN_004bbce0("Error:  sending DATAPACKET_FILE_BEGIN received prematurely!");
            delete pkt;
        }
        break;
    case 0x17:
        if (g_00655168 != 0 && (gG_00655180.m_hash != 0 || strlen(gG_00655180.m_name) != 0)) {
            Block_00450cb0 *block = (Block_00450cb0 *)pkt->v14(&size);
            if (gB_006551d4 != block->m_seq) {
#if VERSION >= V1_0_0_26
                sprintf(line, "DATAPACKET_FILE_DATA: Out of sequence data (expected %u, got %u)\n", gB_006551d4, block->m_seq);
                FUN_004bbce0(line);
#else
                char buf[0x400];
                sprintf(buf, "DATAPACKET_FILE_DATA: Out of sequence data (expected %u, got %u)\n", gB_006551d4, block->m_seq);
                FUN_004bbce0(buf);
#endif
                gG_00655180 = empty;
                delete pkt;
                fclose(g_00655168);
                return;
            }
            gB_006551d4++;
            fwrite(block->m_data, size - 4, 1, g_00655168);
            delete pkt;
            return;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_DATA received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    case 0x18:
        if (g_00655168 != 0 && (gG_00655180.m_hash != 0 || strlen(gG_00655180.m_name) != 0)) {
            delete pkt;
            fclose(g_00655168);
#if VERSION >= V1_0_0_26
            {
                CYString name(gG_00655180.m_name);
                FUN_00430c30()->v18(where, name);
            }
            int length;
            unsigned crc = FUN_004ddf10(where, &length);
            if (crc != gG_00655180.m_hash) {
                sprintf(text, "Error: checksums don't match.  CS for Original File = %u for received = %u", gG_00655180.m_hash, crc);
                FUN_004bbce0(text);
            }
#else
            char path[0x400];
            strcpy(path, gG_00655180.m_name);
            FUN_004d4040(path, gAM_00655a1c, 1);
            int length;
            unsigned crc = FUN_004ddf10(path, &length);
            if (crc != gG_00655180.m_hash) {
                char buf[0x400];
                sprintf(buf, "Error: checksums don't match.  CS for Original File = %u for received = %u", gG_00655180.m_hash, crc);
                FUN_004bbce0(buf);
            }
#endif
            gG_00655180 = empty;
        } else {
            FUN_004bbce0("Error: DATAPACKET_FILE_END received before DATAPACKET_FILE_BEGIN");
            gG_00655180 = empty;
            delete pkt;
        }
        break;
    }
}
#endif

#if VERSION <= 8
// FUNCTION 0x00451380
void Hook_00451380::FUN_00451380()
{
    Class_004992d0 opts;
    Options_0044a290 o;
    Class_004c7710 rnd;
#if VERSION >= V1_0_0_26
    FUN_v26_004a8d20(&o, &opts);
#else
    o.d[0] = opts.FUN_00499440();
    o.d[1] = opts.FUN_00499620();
    o.d[2] = opts.FUN_00499840();
    o.d[3] = opts.FUN_00499a20();
    o.d[4] = opts.FUN_00499bb0();
    o.d[5] = opts.FUN_00499be0();
    o.d[6] = opts.FUN_00499c30();
    o.d[7] = opts.FUN_00499cb0();
    Pair_00499dc0 p = opts.FUN_00499dc0();
#endif
    o.m_28 = o.m_2c = 0;
#if VERSION < V1_0_0_26
    o.size.m_00 = p.m_00;
    o.size.m_04 = p.m_04;
#endif
    rnd.FUN_004c7790(timeGetTime());
    o.m_80 = rnd.FUN_004c7710(0x7fffffff);
    FUN_004a42a0()->SetOpts(o);
    gC_00655170 = 1;
    SAVED_GAME = 0;
    FUN_004a42a0()->SetOpts(o);
}
#else
#if BUILD_OF_9 == 1
// FUNCTION 0x00451380
void Hook_00451380::FUN_00451380()
{
    Class_004992d0 opts;
    Options_0044a290 o;
    Class_004c7710 rnd;
    FUN_v26_004a8d20(&o, &opts);
    o.m_28 = o.m_2c = 0;
    if (0) IdLess_v1522()(0ul, 0ul);        // FITTED: no code; the function has its copy in the object, and this one waits for it
    rnd.FUN_004c7790(timeGetTime());
    o.m_80 = rnd.FUN_004c7710(0x7fffffff);
    FUN_004a42a0()->SetOpts(o);
    gC_00655170 = 1;
    SAVED_GAME = 0;
    FUN_004a42a0()->SetOpts(o);
}
#endif
#endif

