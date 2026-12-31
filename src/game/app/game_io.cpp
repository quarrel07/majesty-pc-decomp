// CL_FLAGS: /O2 /GX /Ob2 /MT /GR
// AT v1522 0x007dfe90 ?g_00654a28@@3UMapHeader_00654a28@@A
// AT 0x004c0230 ?V0@BLKHeader@@UAEHXZ
// AT 0x004c0290 ?V1@BLKHeader@@UAEHXZ
// AT 0x004c02f0 ?V2@BLKHeader@@UAEHXZ
// AT 0x004c0320 ?V3@BLKHeader@@UAEHXZ
// AT 0x004c03f0 ?V0@BLKHeaderEx@@UAEHXZ
// AT 0x004c0480 ?V1@BLKHeaderEx@@UAEHXZ
// AT 0x004c04e0 ?V2@BLKHeaderEx@@UAEHXZ
// AT 0x004c0510 ?V3@BLKHeaderEx@@UAEHXZ
// AT 0x00430d40 ??0Class_00430d40@@QAE@XZ
// Object obj039 of the link (config/1.0.0.4/sources.tsv).
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x00564a10 ??0GE_MapIOManager@@QAE@XZ
// AT 0x00564b20 ??1GE_MapIOManager@@UAE@XZ
// AT 0x00615b7c ??_7GS_MapIOManager@@6B@
// AT 0x0053eb00 ??0Class_0053eb00@@QAE@XZ
// AT 0x0053ebd0 ??1Class_0053eb00@@QAE@XZ
// AT 0x005e515d ??0ifstream@@QAE@PBDHH@Z
// AT 0x005e532c ??1ifstream@@UAE@XZ
// AT 0x005e4fa1 ??1ios@@UAE@XZ
// AT 0x0061e8e4 ?openprot@filebuf@@2HB
// AT 0x004c0d60 ??1Item_004c0d60@@QAE@XZ
// AT 0x006147a8 ??_7BLKHeaderEx@@6B@
// AT 0x00431430 ??0Class_00431570@@QAE@XZ
// AT 0x00431490 ??1Class_00431570@@QAE@XZ
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00564d60 ??0Class_00564d60@@QAE@PAVClass_0053eb00@@PAX@Z

// AT v1512 0x004ef470 ??0Item_004c0d60@@QAE@ABVCYString@@HH@Z
#include "common/version.h"
#if VERSION > 8
#if BUILD_OF_9 == 1
#include <math.h>                 // FITTED, with the next four: the string's three small functions stand in front of the lists' in 1.5.2.24, those of mapio_v1522.h behind them
#include <stdio.h>
#include <wchar.h>
#include "cglib/CYString.h"
#include <malloc.h>
#else
#include <math.h>                 // FITTED, with the next three: the places of the small functions of mapio_v1522.h among the lists'
#include <wchar.h>
#include <sys/stat.h>
#include <time.h>
#endif
#include "game/app/mapio_v1522.h"
#include <istream>
#include "common/angle.h"
#if VERSION > 8 && PROGRAM_OF_9 == 2
// Three constants of a header of the game's behind angle.h; what they are for is NOT KNOWN. FITTED: an inline function that uses them, or the object would not hold them.
// AT v902 0x005d71b4 _kUnknown_v902_005d71b4
const int kUnknown_v902_005d71b4 =
#include "v902_005d71b4.h"
;
const int kUnknown_v902_005d71b8 =
#include "v902_005d71b8.h"
;
const int kUnknown_v902_005d71bc =
#include "v902_005d71bc.h"
;
inline const int *Unknown_v902_005d71b4(int i) { return i == 0 ? &kUnknown_v902_005d71b4 : i == 1 ? &kUnknown_v902_005d71b8 : &kUnknown_v902_005d71bc; }
#endif
#include "common/chunks.h"
#include <string.h>
#include <fstream.h>
#include <windows.h>
#include "common/pathcopy.h"
#define FILESYSTEM_V1522_H           // files_v1512.h has the class
#if BUILD_OF_9 <= 2
#define DATAFILES_KEYS_OUTSIDE      // FITTED: the body of one function not in the class, for the place of 0044de70
#endif
#include "common/modfiles_v1522.h"
#include "game/app/mapioload_v1522.h"
#include <iostream>               // (the precompiled part ends here)
#endif
#if VERSION <= 8
#include <istream>
#include "common/angle.h"
#include "common/chunks.h"
#include <string.h>
#include <fstream.h>
#include <windows.h>
#include "cglib/CYString.h"
#include "common/pathcopy.h"
#endif
#if VERSION > 7
#if VERSION <= 8
#include "common/files_v1512.h"
#endif
const CYString &FUN_v1512_00487b10();   // where the saved games are
typedef const CYString &PathArg;
typedef CYString *PathOut;
#else
typedef const char *PathArg;
typedef char *PathOut;
#endif

// Reader of the saved data (its class is written in Archives.cpp).
class Class_004c0d80 {
public:
    int FUN_004c0d80();
    int FUN_004c0dc0(void *p, int n);
    int FUN_004c0e00(int *p);
    int FUN_004c0e50(unsigned long *p);
    int FUN_004c08f0(void *p, int n);
    int m_00;
};

// The header of a map file, 0x100 bytes; the one read is kept in g_00654a28.
struct MapHeader_00654a28 {
    char m_00[0x80];
    int m_80;
    int m_84;
    unsigned m_88;
    int m_8c;
    char m_90[0x70];
};
#if VERSION > 8
class Class_00431570;
extern Class_00431570 *gN_00654b28;       // (in SaveGameDescription.cpp: the first of that object's uninitialized data)
#endif
MapHeader_00654a28 g_00654a28;

#if VERSION <= 8
// The loader's argument: the stream is at +4 and the mode at +0x28 (1 = reading).
struct Class_Load_00430380 {
    int m_00;
    Class_004c0d80 *m_04;
    unsigned *m_08;
    char m_0c[0x1c];
    int m_28;
};
#endif

#if VERSION <= 8
// The game's main object (GameStates.cpp): only the byte this function clears is declared.
class Class_00415820 {
public:
    static Class_00415820 *Instance_00415740();
    class Class_Game *FUN_00417c50(int id);
    char m_00[VERSION > 8 ? 0x4c : 0x44];
#if VERSION >= V1_0_0_26
    char v26_44[8];
#endif
    char m_44;
};
#endif

// Receivers of the thin wrappers below (their own functions are in other objects).
class Class_00424f90 {
public:
    void FUN_00424f90(void *a);
};
class Class_00424e90 {
public:
    void FUN_00424e90(void *a);
};
class Class_0042ef10 {
public:
    void FUN_0042ef10(void *a);
};
class Class_0042ec10 {
public:
    void FUN_0042ec10(void *a);
};
class RWCString {
public:
    RWCString(const char *s);
    RWCString(const RWCString &s);
    ~RWCString();
    RWCString &operator=(const char *s);
    char *m_00;
};
class Class_00499370;

// The setup block of a saved game (SaveGameDescription.cpp); the current one is g_00654b40.
#if VERSION >= V1_0_0_26
extern const char g_006544d4[];
void __cdecl FUN_004d3e70(const char *src, char *dst);
void __cdecl FUN_004d3fd0(const char *src, char *dst);
#endif

#if VERSION <= 8
#if VERSION > 8
struct Guid_v1522 { int v[4]; };
struct ModList_v1522 { int m_00[6]; };                  // a list or vector of the data sets a game was made with
#endif
class Class_00431570 {
public:
#if VERSION > 8
    ModList_v1522 *FUN_v1522_004511a0();
    ModList_v1522 *FUN_v1522_004511b0();
#endif
    Class_00431570();
    ~Class_00431570();
    int FUN_00431570(Class_Load_00430380 *a);
    void FUN_00431ee0(Class_Load_00430380 *a);
    void FUN_00432070();
#if VERSION >= V1_0_0_26
    int FUN_v26_00432ca0(Class_Load_00430380 *a);
    int FUN_v26_00433160(Class_Load_00430380 *a);
    void FUN_v26_00433330();
    void FUN_v26_00433780();
#endif
    void FUN_004323a0(int mode);
    void FUN_00432440(Class_00499370 *v);
    Class_00499370 *FUN_004324c0();
    void FUN_004324d0();
#if VERSION > 8
    void FUN_00432520(int i, bool v);
#else
    void FUN_00432520(int i, int v);
#endif
    char m_00;
#if VERSION >= V1_0_0_26
    CYString v26_04;            // the name the player gave the file
#endif
    CYString m_04;
    int m_08;
    int m_0c;
    SYSTEMTIME m_10;
    int m_20;
    int m_24;
    int m_28;
    char m_2c[VERSION > 8 ? 0x18 : 0x10];
    int m_3c;
    int m_40;
    char m_44;
    int m_48;
    Class_00499370 *m_4c;
    char m_50[8];
#if VERSION >= V1_0_0_26
    int v26_6c;                 // the seed of the random numbers
    int v26_70;
#if VERSION > 8
    void SetQuest(int quest, Guid_v1522 id) { m_48 = quest; v1522_98 = id; }
    ModList_v1522 v1522_7c;
    int v1522_94;
    Guid_v1522 v1522_98;
#endif
#endif
};
#endif

#if VERSION > 8
struct Guid_v1522 { int v[4]; };
struct ModList_v1522 { int m_00[6]; };                  // a list or vector of the data sets a game was made with
// A quest by its four letters.
struct Class_0045e5a0 {         // (the name that the finished files give it: they ask for this object's copies)
    // FUNCTION v1522 0x0044e4c0
    Class_0045e5a0(class Unit_00540ce0 *id) : m_00((unsigned long)id) {}
    operator unsigned long() const;
    unsigned long m_00;
};
struct Fixed_004c8a99 {                 // (LIKELY its copy constructor, by the name that the finished files ask for)
    // FUNCTION v1522 0x0044e4d0
    Fixed_004c8a99(const Fixed_004c8a99 &o) : v(o.v) {}
    int v;
};
// FUNCTION v1522 0x0044e4e0
inline Class_0045e5a0::operator unsigned long() const { return m_00; }
typedef Class_0045e5a0 QuestId_v1522;
// The quest of a map (its functions are in FreestyleSettings.cpp).
class Class_004992d0 {
public:
    Class_004992d0 &FUN_004993e0(const Class_00499370 *o);
};

// The list of the quests.
class Quests_004b6a80 {
public:
    int FUN_v26_004bb5e0(QuestId_v1522 tag);         // which kind of scene
    class Class_v1522_005393a0 *FUN_v1522_00517f60(QuestId_v1522 tag);
    CYString FUN_v26_004b9eb0(QuestId_v1522 tag);
    // FUNCTION v1522 0x0044e4f0
    void SetMap(const Class_00499370 *o) { m_178.FUN_004993e0(o); }
    // FUNCTION v1522 0x0044e500
    void SetQuest(int quest, const Guid_v1522 &id) { m_174 = quest; v1522_178 = id; }
    // FUNCTION v1522 0x0044e540
    Guid_v1522 Mod() const { return v1522_178; }
    char m_00[0x174];
    char v107_quests[0x130];                    // of 15 more quests
    int m_174;                                  // the one that is played
    Guid_v1522 v1522_178;
    Class_004992d0 m_178;
};
#endif

// The map header block (0x40 bytes); it is created on first use and kept in gASX_00654b30.
class Class_00430d40 {
public:
    Class_00430d40();
    int FUN_00430d80(Class_Load_00430380 *load);
    void FUN_00431050(Class_Load_00430380 *load, void *map);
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
    int m_34;
    int m_38;
    char m_3c;
    char m_3d;
#if VERSION > 8
    // FUNCTION v1522 0x0044e570
    int Get10() const { return m_10; }
#endif
};

// Base of the map reader/writer (another object file); its vtable stores are overwritten by the derived one.
typedef unsigned (*Callback_00430380)(Class_Load_00430380 *load);

// The chunk reader on the stack (another object file).
class Class_0053eb00 {
public:
    Class_0053eb00();
    ~Class_0053eb00();
    void FUN_0053ee00(unsigned tag, Callback_00430380 cb, int a, int b);
    int m_00[VERSION > 8 ? 0x1c : 6];
};

// The map loader built on it (another object file).
class Class_00564d60 {
public:
    Class_00564d60(Class_0053eb00 *reader, void *source);
    int FUN_00565130();
    int m_00[0x10];
};

// The archive item a map is read from (another object file).
class Item_004c0d60 {
public:
#if VERSION >= V1_0_0_26
#if VERSION > 7
    Item_004c0d60(const CYString &path, int mode, int prot);
    int IsOpen_v1512_004efcf0();
#else
    Item_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0), v26_09(0) {}
#endif
#else
    Item_004c0d60(istream *s) : m_00(s), m_04(0), m_08(0) {}
#endif
    ~Item_004c0d60();
    istream *m_00;
    int m_04;
    char m_08;
#if VERSION >= V1_0_0_26
    char v26_09;
    int v26_0c;
    int v26_10;
#endif
#if VERSION > 7
    int m_v1512_14;
    int m_v1512_18;
#endif
};

#if VERSION <= 8
// A map; only what is used here.
struct Class_Map_00430a30 {
    char m_00[VERSION > 8 ? 0x54 : 0x4c];
    int m_4c;
#if VERSION >= V1_0_0_26
    char v26_50[0x4c];
    void SetKind(int kind) { v26_9c = kind; }
    int v26_9c;
#endif
};
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
#define GAME_IO_FILE "..\\AP\\Src\\game_io.c"
void __cdecl FUN_v902_004ee030(int line, const char *file, int, int);
const Guid_v1522 &FUN_v1522_00686790();
#endif
class GE_MapIOManager {
public:
    GE_MapIOManager();
    virtual ~GE_MapIOManager();
    virtual char FUN_00564850(PathArg path, Class_Map_00430a30 *map);
    virtual int FUN_005647f0();
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual int v1522_0c(PathArg path, Class_Map_00430a30 *map);
#endif
#endif
#endif
    virtual int FUN_005646f0(PathArg path, int *out);
    virtual int FUN_005646b0();
    virtual char FUN_00564690(const void *name, int n);
    virtual int FUN_00564670();
    virtual int FUN_00564650();
    virtual int FUN_00564640();
    virtual char FUN_00564620(const void *name);
    virtual int FUN_00564600();
    virtual int FUN_005645f0();
    int m_04;
    int m_08;
};

// The game's map reader and writer: slot 1 saves and slot 3 loads by file name.
class GS_MapIOManager : public GE_MapIOManager {
public:
    GS_MapIOManager();
    ~GS_MapIOManager();
    virtual char FUN_00564850(PathArg path, Class_Map_00430a30 *map);
    virtual int FUN_005646f0(PathArg path, int *out);
    virtual int V12(Item_004c0d60 *source, Class_00431570 *b);
    virtual int V13(PathArg path, Class_00431570 *b);
#if VERSION >= V1_0_0_26
    // The same by the name the player gave the file.
    virtual int V14(const CYString &name, Class_00431570 *b);
    virtual bool V15(const CYString &name);
#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    virtual int V17a(const CYString &name, Class_Map_00430a30 *map);
#endif
#endif
#endif
    virtual int V16(const CYString &name, int *out);
    virtual char V17(const CYString &name, Class_Map_00430a30 *map);
    virtual bool V18(PathOut path, const CYString &name);
    virtual void V19(PathOut path, const CYString &name);
#endif
};

#if VERSION <= 8
// The chunk header with its inline constructors.
class BLKHeader {
public:
    BLKHeader(unsigned tag, Class_004c0d80 *s) : m_18(s)
    {
        m_1c = 0;
        m_04 = tag;
        m_08 = 0;
        m_0c = 8;
        m_14 = 0;
    }
    virtual int V0();
    virtual int V1();
    virtual int V2();
    virtual int V3();
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    char m_14;
    Class_004c0d80 *m_18;
    int m_1c;
};
class BLKHeaderEx : public BLKHeader {
public:
    BLKHeaderEx(unsigned tag, Class_004c0d80 *s, int version = 0) : BLKHeader(tag, s)
    {
        m_20 = version;
        m_24 = 0;
        m_0c = 0x10;
    }
    int V0();
    int m_20;
    int m_24;
};
#endif

// A player's game object; slot 30 tells whether the computer plays it.
class Class_Game {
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
    virtual bool v30();
};
#if VERSION > 8
inline bool IsHuman(int i)
{
    Class_Game *g = Class_00415820::Instance_00415740()->FUN_00417c50(i);
    return g && !g->v30();
}
#else
inline int IsHuman(int i)
{
    Class_Game *g = Class_00415820::Instance_00415740()->FUN_00417c50(i);
    return g && !g->v30();
}
#endif

// The game's options and session (first function 0x004a42a0) and the message manager (0x00485fd0).
class Game_004a42a0 {
public:
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_00[0xa0];
#else
    char m_00[0x94];
#endif
#else
    char m_00[0x9c];
#endif
    int m_9c;
#if VERSION >= V1_0_0_26
#if VERSION > 8
#if BUILD_OF_9 == 1
    char m_a0[0x228];
#elif BUILD_OF_9 == 2
    char m_a0[0x228];
#else
    char m_a0[0x230];
#endif
#else
    char m_a0[0x228];
#endif
#else
    char m_a0[0x330];
#endif
#if EXPANSION
    char v107_opt[8];           // two more options
#endif
#if VERSION > 7                                    // (the options grew)
    char m_v1512_f8[0x50];
#endif
    int m_3d0;
};
struct GSMessageManager {
    char m_00[VERSION > 8 ? 0x78 : 0x68];
#if VERSION >= V1_0_0_26
    char v26_68[8];
#endif
    int m_68;
    int m_6c;
    char m_70[0x10];
    int m_80;
#if VERSION > 8
    // FUNCTION v1522 0x0044e580
    int Get68() const { return m_68; }
    // FUNCTION v1522 0x0044e590
    int Get6c() const { return m_6c; }
    // FUNCTION v1522 0x0044e5a0
    int Speed() const { return m_80; }
#endif
};
#if VERSION > 8
// The setup block of a saved game (SaveGameDescription.cpp).
class Class_00431570 {
public:
    ModList_v1522 *FUN_v1522_004511a0();
    ModList_v1522 *FUN_v1522_004511b0();
    Class_00431570();
    ~Class_00431570();
    int FUN_00431570(Class_Load_00430380 *a);
    void FUN_00431ee0(Class_Load_00430380 *a);
    void FUN_00432070();
    int FUN_v26_00432ca0(Class_Load_00430380 *a);
    int FUN_v26_00433160(Class_Load_00430380 *a);
    void FUN_v26_00433330();
    void FUN_v26_00433780();
    void FUN_004323a0(int mode);
    void FUN_00432440(Class_00499370 *v);
    Class_00499370 *FUN_004324c0();
    void FUN_004324d0();
    void FUN_00432520(int i, bool v);
    // FUNCTION v1522 0x0044ee60
    void SetName(const CYString &s) { v26_04 = s; }
    // FUNCTION v1522 0x0044ee70
#if VERSION > 8 && PROGRAM_OF_9 == 2
    const CYString &Name() const { return v26_04; }
    void SetQuestName(const char *s) { m_04 = s; }
    void SetTurn(int v) { m_0c = v; }
    void SetPlayers(int v) { m_20 = v; }
    void SetQuest(int quest, const Guid_v1522 &id) { m_48 = quest; v1522_98 = id; }
    void SetSpeed(int v) { m_28 = v; }
    int Kind() const { return v26_70; }
    void SetKind(int kind) { v26_70 = kind; }
    void SetGood(bool v) { m_00 = v; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    void SetQuestName(const CYString &s) { m_04 = s; }
    // FUNCTION v1522 0x0044e5b0
    const CYString &Name() const { return v26_04; }
    // FUNCTION v1522 0x0044e5c0
    void SetTurn(int v) { m_0c = v; }
    // FUNCTION v1522 0x0044e5d0
    void SetPlayers(int v) { m_20 = v; }
    // FUNCTION v1522 0x0044e5e0
    int Scene() const { return m_08; }
    // FUNCTION v1522 0x0044e5f0
    int Quest() const { return m_48; }
    // FUNCTION v1522 0x0044e600
    const Guid_v1522 &QuestId() const { return v1522_98; }
    // FUNCTION v1522 0x0044e610
    void SetQuest(int quest, const Guid_v1522 &id) { m_48 = quest; v1522_98 = id; }
    // FUNCTION v1522 0x0044e650
    void SetSpeed(int v) { m_28 = v; }
    // FUNCTION v1522 0x0044e660
    void Set3c(int v) { m_3c = v; }
    // FUNCTION v1522 0x0044e670
    void Set40(int v) { m_40 = v; }
    // FUNCTION v1522 0x0044e680
    void Set44(bool v) { m_44 = v; }
    // FUNCTION v1522 0x0044e690
    void SetSeed(int v) { v26_6c = v; }
    // FUNCTION v1522 0x0044e6a0
    int Kind() const { return v26_70; }
    // FUNCTION v1522 0x0044e6b0
    void SetKind(int kind) { v26_70 = kind; }
    // FUNCTION v1522 0x0044e6c0
    void SetGood(bool v) { m_00 = v; }
#endif
    char m_00;
    CYString v26_04;            // the name the player gave the file
    CYString m_04;
    int m_08;
    int m_0c;
    SYSTEMTIME m_10;
    int m_20;
    int m_24;
    int m_28;
    char m_2c[0x18];
    int m_3c;
    int m_40;
    char m_44;
    int m_48;
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    Class_00499370 *m_4c;
#endif
    char m_50[8];
    int v26_6c;                 // the seed of the random numbers
    int v26_70;
    ModList_v1522 v1522_7c;
    int v1522_94;
    Guid_v1522 v1522_98;
};
#endif
extern "C" Game_004a42a0 *__cdecl FUN_004a42a0();
GSMessageManager *__cdecl FUN_00485fd0();
void __stdcall FUN_004d2e70(void *p, int n, int v);
void FUN_004bb6a0(const char *msg, ...);
void __cdecl FUN_004b90f0();
const char *__cdecl FUN_0047b310();
unsigned __cdecl FUN_0049e400(CYString name);
void __cdecl FUN_0049e920(int v);
void __cdecl FUN_0047c670(Class_00499370 *o);
const char *__cdecl FUN_0047c530();
Class_00499370 *__cdecl FUN_0047c680();
int __cdecl FUN_004d30b0(const char *path, int mode);
int __cdecl FUN_004d3220(const char *path);
int __cdecl FUN_004d3130(int h);
int __cdecl FUN_004d31b0(const char *path);
extern char gAM_00655a1c[];
#if VERSION >= V1_0_0_26
extern char *g_v26_0067ee78;            // where the saved games are
char *__cdecl FUN_004d2ab0(char *dst, const char *src, int n);
char *__cdecl FUN_004d3f50(char *dst, const char *src, int a);
char *__cdecl FUN_004d4040(char *dst, const char *src, int a);
int __cdecl FUN_004d3ad0(const char *pattern, int a, void *find);
char *__cdecl FUN_004d3ca0(void *find);
void __cdecl FUN_004d3aa0(void *find);
void __cdecl FUN_004dc960(int tag, char *out);
void __cdecl FUN_v26_0054a5a0(const char *name);
void __cdecl FUN_v26_0054a1b0(const char *name, int a);
void __cdecl FUN_v26_0057bc00();

#if VERSION <= 8
// The quest of a map (its functions are in FreestyleSettings.cpp).
class Class_004992d0 {
public:
    Class_004992d0 &FUN_004993e0(const Class_00499370 *o);
};

// The list of the quests.
class Quests_004b6a80 {
public:
    int FUN_v26_004bb5e0(unsigned tag);         // which kind of scene
    const CYString &FUN_v26_004b9eb0(unsigned tag);
    char m_00[0x174];
#if EXPANSION
    char v107_quests[0xf0];     // of 15 more quests
#endif
    void SetQuest(int quest) { m_174 = quest; }
    void SetMap(Class_00499370 *o) { m_178.FUN_004993e0(o); }
    int m_174;                                  // the one that is played
    Class_004992d0 m_178;
};
#endif
Quests_004b6a80 *__cdecl FUN_004b6a80();
#if VERSION > 8
extern QuestId_v1522 gQ_v1522_007d5158;                 // the quest that is played, instead of a fixed code
class Class_v1522_004f1aa0 {
public:
    bool FUN_v1522_004f1aa0(const DataFiles &o);
};
bool FUN_v1522_00539240(ModList_v1522 *mods, int a);
DataFiles FUN_v1522_00539c90(Class_v1522_005393a0 *quest);
void FUN_v1522_00538f30(int kind, ModList_v1522 *mods);
#endif

class Lists_0053be00 {
public:
    void FUN_0053bab0();
    void FUN_0053c9a0(int a);
};
extern Lists_0053be00 *gG_006fa8b4;
extern Lists_0053be00 *gG_006fa8a8;

class Class_005c4170 {
public:
    void FUN_v26_005e3eb0();
    void FUN_v26_005e42b0();
};
Class_005c4170 *__cdecl FUN_005c4170();

// The player's settings.
struct Class_006568a8 {
#if VERSION > 7
    char m_00[0x28];
#else
    char m_00[0x20];
#endif
    int Kind() const { return m_20; }
#if VERSION >= V1_1_0_11
    void FUN_v111_004b5340(int kind);
#endif
    int m_20;
};
extern Class_006568a8 *gQYX_006568a8;

#if VERSION <= 8
class Random_005a06f0 {
public:
    int m_00;
    int m_04;                                   // the seed
};
#endif

Random_005a06f0 *__cdecl FUN_005a06f0();
#endif

// The version tags of the script records' parts.
extern int g_00650294;
extern int g_00650298;
extern int g_006502f8;
extern int g_00650314;
#if VERSION > 8
#define SetScriptVersion() (g_00650294 = 0x33434752, g_006502f8 = 0x38434752, g_00650298 = 0x37434752, g_00650314 = 0x33434752)
#else
inline void SetScriptVersion()
{
#if VERSION >= V1_0_0_26
    g_00650294 = 0x33434752;
    g_006502f8 = 0x38434752;
    g_00650298 = 0x37434752;
    g_00650314 = 0x33434752;
#else
    g_00650294 = 0x32434752;
    g_006502f8 = 0x37434752;
    g_00650298 = 0x37434752;
    g_00650314 = 0x32434752;
#endif
}
#endif

extern GS_MapIOManager *g_006faac4;
#if VERSION >= V1_0_0_26
#define ORLS 1      // (one more kind of chunk)
#else
#define ORLS 0
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
extern ChunkEntry g_00641c58[14 + ORLS];
extern ChunkListEntry g_00641d38[3];
extern ChunkListEntry g_00641d78[11 + ORLS];
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
extern ChunkEntry g_00641c58[9];
extern ChunkListEntry g_00641d38[3];
extern ChunkListEntry g_00641d78[7];
#endif

extern Class_00430d40 *gASX_00654b30;
#if VERSION <= 8
Class_00431570 *gN_00654b28;
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
Class_00431570 *gN_00654b28;            // (its place, 0061cfd8, is behind the header's)
#endif
extern Class_00431570 g_00654b40;
extern int g_00655a14;
extern int g_00655a10;
extern int gG_006fa894;

unsigned FUN_004307f0(Class_Load_00430380 *a);

#include <iostream>

#if VERSION >= V1_0_0_26
int __cdecl FUN_v26_004df600(MapHeader_00654a28 *map, Class_004c0d80 *in);
#endif

// FUNCTION 0x00430380
unsigned FUN_00430380(Class_Load_00430380 *load)
{
#if VERSION > 8
    Class_004c0d80 *in = load->Stream();
#else
    Class_004c0d80 *in = load->m_04;
#endif
    if (load->m_28 == 1) {
#if VERSION >= V1_0_0_26
        if (FUN_v26_004df600(&g_00654a28, in) == 0) {
#else
        if (in->FUN_004c0dc0(&g_00654a28, sizeof(g_00654a28)) == 0) {
#endif
            if (g_00654a28.m_80 == 2) {
                if (g_00654a28.m_88 == 0x2050414d) {
#if VERSION >= V1_0_0_26
#if VERSION > 8
                    if (g_00654a28.m_8c >= 3 && g_00654a28.m_8c <= 4) {
                        if (g_00654a28.m_8c == 3)
                            return 0;
                        return 0;
                    }
                    return 0xe0000000;
#else
                    if (g_00654a28.m_8c >= 3 && g_00654a28.m_8c <= 4)
                        return 0;
#endif
#else
                    if (g_00654a28.m_8c >= 3) {
                        if (g_00654a28.m_8c == 3)
                            return 0;
                        return 0;  // a newer file is read too
                    }
#endif
                    return 0xe0000000;
                }
            } else {
                return 0xe0000002;
            }
        } else {
            return 0xe0000003;
        }
    }
    return 0xe0000001;
}

#if VERSION >= V1_0_0_26
int __cdecl FUN_v26_004df620(MapHeader_00654a28 *map, Class_004c0d80 *out);
#endif

// FUNCTION 0x004303e0
int FUN_004303e0(Class_Load_00430380 *load)
{
#if VERSION > 8
    Class_004c0d80 *out = load->Stream();
    BLKHeaderEx h((Class_Stream_004c0dc0 *)out, *load->Tags(), 0, 0, 0);
    ((SizedHeader_v1522 *)(BLKHeader *)&h)->SetSize(sizeof(MapHeader_00654a28));
    ((VersionHeader_v1522 *)&h)->SetVersion(1);
    if (0)
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        ((SizedHeader_v1522 *)(BLKHeader *)&h)->Tag();     // FITTED: its copy stands there, whoever asks for it
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        ((VersionHeader_v1522 *)&h)->Tag();     // FITTED: its copy stands there, whoever asks for it
#endif
#else
    Class_004c0d80 *out = load->m_04;
    BLKHeaderEx h(*load->m_08, out);
    h.m_08 = sizeof(MapHeader_00654a28);
    h.m_20 = 1;
#endif
    int r = h.V0();
    if (r == 0) {
        MapHeader_00654a28 map;
        FUN_004d2e70(&map, sizeof(map), 0);
        strcpy(map.m_00, "AP Map");
        map.m_80 = 2;
        map.m_84 = 1;
        map.m_88 = 0x2050414d;
#if VERSION >= V1_0_0_26
        map.m_8c = 4;
#else
        map.m_8c = 3;
#endif
#if VERSION >= V1_0_0_26
        r = FUN_v26_004df620(&map, out);
#else
        r = out->FUN_004c08f0(&map, sizeof(map));
#endif
    }
    return r;
}

// FUNCTION 0x004304c0
void FUN_004304c0(void *a, int b, Class_00424f90 **c)
{
    (*c)->FUN_00424f90(a);
}

// FUNCTION 0x004304e0
void FUN_004304e0(void *a, Class_00424e90 *b)
{
    b->FUN_00424e90(a);
}

// FUNCTION 0x004304f0
void FUN_004304f0(void *a, int b, Class_0042ef10 **c)
{
    (*c)->FUN_0042ef10(a);
}

// FUNCTION 0x00430510
void FUN_00430510(void *a, Class_0042ec10 *b)
{
    b->FUN_0042ec10(a);
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00431640
int FUN_v26_00431640(Class_Load_00430380 *a)
{
    return g_00654b40.FUN_v26_00432ca0(a);
}

// FUNCTION v26 0x00431650
int FUN_v26_00431650(Class_Load_00430380 *a)
{
    return g_00654b40.FUN_v26_00433160(a);
}
#else
// FUNCTION 0x00430520
void FUN_00430520(Class_Load_00430380 *a)
{
    if (g_00654b40.FUN_00431570(a) == 0) {
        g_00655a14 = g_00654b40.m_08;
        g_00655a10 = g_00654b40.m_48;
    }
}

// FUNCTION 0x00430550
void FUN_00430550(Class_Load_00430380 *a)
{
    g_00654b40.FUN_00431ee0(a);
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00430560
int FUN_00430560(Class_Load_00430380 *load)
{
    if (gASX_00654b30 == 0)
        gASX_00654b30 = new Class_00430d40;
    int r = gASX_00654b30->FUN_00430d80(load);
#if VERSION > 8
    gG_006fa894 = gASX_00654b30->Get10();
#else
    gG_006fa894 = gASX_00654b30->m_10;
#endif
#if VERSION > 8
    Class_00415820::Instance_00415740()->SetLoaded(false);
#else
    Class_00415820::Instance_00415740()->m_44 = 0;
#endif
    return r;
}

// FUNCTION 0x004305f0
void FUN_004305f0(Class_Load_00430380 *load, void *map)
{
    if (gASX_00654b30 == 0)
        gASX_00654b30 = new Class_00430d40;
    gASX_00654b30->FUN_00431050(load, map);
}
#endif

// FUNCTION 0x00430670
GS_MapIOManager::GS_MapIOManager()
{
    if (FUN_00564620((char *)g_00641c58)) {
        if (FUN_00564690((char *)g_00641d38, 0))
            FUN_00564690((char *)g_00641d78, -1);
    }
}

// FUNCTION 0x00430710
GS_MapIOManager::~GS_MapIOManager()
{
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x00430720
int GS_MapIOManager::V12(Item_004c0d60 *source, Class_00431570 *b)
{
    Class_0053eb00 reader;
    reader.FUN_0053ee00(0x53524556, FUN_00430380, 0, 0);
    gN_00654b28 = b;
    reader.FUN_0053ee00(0x44475653, FUN_004307f0, 0, 0);
    if (source != 0) {
        Class_00564d60 loader(&reader, source);
        return loader.FUN_00565130();
    }
    return 2;
}
#endif

// FUNCTION 0x004307f0
unsigned FUN_004307f0(Class_Load_00430380 *a)
{
#if VERSION >= V1_0_0_26
    unsigned r = gN_00654b28->FUN_v26_00432ca0(a);
#else
    unsigned r = gN_00654b28->FUN_00431570(a);
#endif
    if (r == 0)
        r = 0x26;
    return r;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
// FUNCTION 0x00430720
int GS_MapIOManager::V12(Item_004c0d60 *source, Class_00431570 *b)
{
    Class_0053eb00 reader;
    reader.FUN_0053ee00(0x53524556, FUN_00430380, 0, 0);
    gN_00654b28 = b;
    reader.FUN_0053ee00(0x44475653, FUN_004307f0, 0, 0);
    if (source != 0) {
        Class_00564d60 loader(&reader, source);
        return loader.FUN_00565130();
    }
    return 2;
}
#endif
// FUNCTION 0x00430810
int GS_MapIOManager::V13(PathArg path, Class_00431570 *b)
{
#if VERSION > 7
    int result = 2;
#if VERSION > 8
    Item_004c0d60 in(FUN_v1512_005019f0()->Resolve(path, 0), ios::binary, 0);
#else
    Item_004c0d60 in(FUN_v1512_005019f0()->Resolve(path, 0), ios::nocreate | ios::binary, filebuf::openprot);
#endif
    if (in.IsOpen_v1512_004efcf0()) {
        result = V12(&in, b);
        // A file that has no name of its own is called by its file name.
#if VERSION > 8 && PROGRAM_OF_9 == 2
        if (b->Name() == "") {
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
        if (b->Name() == "") {
#else
        if (b->v26_04 == "") {
#endif
#endif
            CYString file;
            FUN_v1512_005019f0()->FileName(path, &file);
            CYString name;
            FUN_v1512_005019f0()->Stem(file, &name);
#if VERSION > 8
            if (name.isNarrow()) {
#else
            if (name.isNarrow()) {
#endif
                CYString wide;
#if VERSION > 8
                wide.Widen(name.data());
#else
                ((Wide_v1512 *)&wide)->FUN_v1512_004e4340(name.data());
#endif
                name = wide;
            }
#if VERSION > 8
            b->SetName(name);
#else
            b->v26_04 = name;
#endif
        }
    }
    return result;
#else
#if VERSION >= V1_0_0_26
    int result = 2;
#endif
    ifstream f(PATH_COPY(path), ios::nocreate | ios::binary);
    if (f.is_open()) {
        Item_004c0d60 in(&f);
#if VERSION >= V1_0_0_26
        result = V12(&in, b);
        // A file that has no name of its own is called by its file name.
        if (b->v26_04 == g_006544d4) {
            char file[0x104];
            char name[0x104];
            FUN_004d3fd0(path, file);
            FUN_004d3e70(file, name);
            CYString title(name);
            b->v26_04 = title;
        }
    }
    return result;
#else
        return V12(&in, b);
    }
    return 2;
#endif
#endif
}

#if VERSION >= V1_0_0_26
// AT v26 0x00431aa0 ?FUN_005646f0@GS_MapIOManager@@UAEHPBDPAH@Z
// FUNCTION v26 0x00431aa0
int GS_MapIOManager::FUN_005646f0(PathArg path, int *out)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    Class_00431570 rec;
    int r = V13(path, &rec);
    // Two sets of data have other numbers in this version.
    if (rec.Kind() == 0x26c6552)
        rec.SetKind(0x6c6552);
    else if (rec.Kind() == 0x36c6552)
        rec.SetKind(0x406c6552);
    if (r == 0)
        r = GE_MapIOManager::FUN_005646f0(path, out);
    if (r != 0) {
        FUN_004bb6a0("\r\nLoadByFileName: Unserialization failure");
        if (r != 0)
            FUN_v902_004ee030(0x1ff, GAME_IO_FILE, 0, 0);
    }
    return r;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    SetScriptVersion();
    Class_00431570 rec;
    int r = V13(path, &rec);
    // Two sets of data have other numbers in this version.
    if (rec.Kind() == 0x26c6552)
        rec.SetKind(0x6c6552);
    else if (rec.Kind() == 0x36c6552)
        rec.SetKind(0x406c6552);
    FUN_004b6a80()->SetQuest(rec.Quest(), rec.QuestId());
    if (0)
        (unsigned long)QuestId_v1522(0), Fixed_004c8a99(*(Fixed_004c8a99 *)0);     // FITTED: the copies of the class's three functions; what uses them here is NOT KNOWN
    Class_v1522_005393a0 *mods = FUN_004b6a80()->FUN_v1522_00517f60(gQ_v1522_007d5158);
    if (mods == 0)
        return 0xe0000005;
    if (!FUN_v1522_00539240(rec.FUN_v1522_004511a0(), 0))
        return 0xe0000005;
    bool bad = !((Class_v1522_004f1aa0 *)gQYX_006568a8)->FUN_v1522_004f1aa0(FUN_v1522_00539c90(mods));
    if (bad)
        return 0xe0000006;
    if (r == 0) {
        FUN_004b90f0();
        r = GE_MapIOManager::FUN_005646f0(path, out);
    }
    if (r == 0) {
        ((Class_Map_00430a30 *)*out)->SetKind(rec.Kind());
        if (FUN_004b6a80()->FUN_v26_004bb5e0(gQ_v1522_007d5158) == 0) {
            if (rec.FUN_004324c0())
                FUN_004b6a80()->SetMap(rec.FUN_004324c0());
        }
    } else {
        FUN_004bb6a0("\r\nLoadByFileName: Unserialization failure");
    }
    return r;
#else
    SetScriptVersion();
    Class_00431570 rec;
    int r = V13(path, &rec);
    int kind = rec.v26_70;
    FUN_004b6a80()->SetQuest(rec.m_48);
#if VERSION >= V1_1_0_11
    gQYX_006568a8->FUN_v111_004b5340(kind);
#else
    // The game's data is read again when the file was saved with another set of it.
    if (gQYX_006568a8->Kind() != kind) {
        gQYX_006568a8->m_20 = kind;
        char tag[8];
        FUN_004dc960(kind + 0x30000000, tag);
        gG_006fa8b4->FUN_0053bab0();
        gG_006fa8a8->FUN_0053bab0();
        FUN_v26_0054a5a0(tag);
        FUN_005c4170()->FUN_v26_005e3eb0();
        FUN_v26_0057bc00();
        FUN_v26_0054a1b0(tag, 0);
        FUN_005c4170()->FUN_v26_005e42b0();
        gG_006fa8b4->FUN_0053c9a0(0);
        gG_006fa8a8->FUN_0053c9a0(0);
    }
#endif
    if (r == 0) {
        FUN_004b90f0();
        r = GE_MapIOManager::FUN_005646f0(path, out);
    }
    if (r == 0) {
        ((Class_Map_00430a30 *)*out)->SetKind(rec.v26_70);
        if (FUN_004b6a80()->FUN_v26_004bb5e0(0x52525543) == 0) {
            if (rec.FUN_004324c0())
                FUN_004b6a80()->SetMap(rec.FUN_004324c0());
        }
    } else {
        FUN_004bb6a0("\r\nLoadByFileName: Unserialization failure");
    }
    return r;
#endif
#endif
}
#else
// FUNCTION 0x00430920
int GS_MapIOManager::FUN_005646f0(PathArg path, int *out)
{
    SetScriptVersion();
    Class_00431570 rec;
    int r = V13(path, &rec);
    if (r == 0) {
        FUN_004b90f0();
        r = GE_MapIOManager::FUN_005646f0(path, out);
    }
    if (r == 0) {
        g_00655a14 = rec.m_08;
        if (g_00655a14 == 1) {
            g_00655a10 = rec.m_48;
            FUN_0049e920(FUN_0049e400(CYString(FUN_0047b310())));
        } else if (g_00655a14 == 0) {
            if (rec.FUN_004324c0())
                FUN_0047c670(rec.FUN_004324c0());
        }
    } else {
        FUN_004bb6a0("\r\nLoadByName: Unserialization failure");
    }
    return r;
}
#endif

#if VERSION > 7
// FITTED: 1.5.1.2 has each of these values in eax, as the result of an inline function; its members' getters are not known by name.
template <class T> inline T Got(const T &v) { return v; }
#define GOT(x) Got(x)
#else
#define GOT(x) (x)
#endif
// FUNCTION 0x00430a30
char GS_MapIOManager::FUN_00564850(PathArg path, Class_Map_00430a30 *map)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    g_00654b40.SetQuestName("Map created by editor.");
    g_00654b40.SetTurn(0);
    g_00654b40.SetPlayers(0);
    g_00654b40.FUN_v26_00433780();
    g_00654b40.FUN_004323a0(0);
    g_00654b40.SetQuest(-1, FUN_v1522_00686790());
    g_00654b40.SetSpeed(0);
    g_00654b40.SetGood(true);
    if (0)
        ((Random_005a06f0 *)0)->State();     // FITTED: its copy stands there, whoever asks for it
    char ok = GE_MapIOManager::FUN_00564850(path, map);
    if (!ok) {
        FUN_004bb6a0("\r\nSaveToFileName: Serialization failure\r\n");
        FUN_v902_004ee030(0x24c, GAME_IO_FILE, 0, 0);
    }
    return ok;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION >= V1_0_0_26
#if VERSION > 8
#undef GOT
#define GOT(x) (x)
#define QUEST_NOW gQ_v1522_007d5158
#else
#define QUEST_NOW 0x52525543
#endif
#if VERSION > 8
    g_00654b40.SetQuestName(FUN_004b6a80()->FUN_v26_004b9eb0(QUEST_NOW));
#else
    g_00654b40.m_04 = FUN_004b6a80()->FUN_v26_004b9eb0(QUEST_NOW);
#endif
#else
    g_00654b40.m_04 = FUN_0047c530();
#endif
#if VERSION > 8
    g_00654b40.SetTurn(map->m_4c);
    g_00654b40.SetPlayers(FUN_004a42a0()->m_3d0);
#else
    g_00654b40.m_0c = GOT(map->m_4c);
    g_00654b40.m_20 = GOT(FUN_004a42a0()->m_3d0);
#endif
#if VERSION >= V1_0_0_26
    g_00654b40.FUN_v26_00433780();
    g_00654b40.FUN_v26_00433330();
#else
    GetLocalTime(&g_00654b40.m_10);
    g_00654b40.FUN_00432070();
#endif
    g_00654b40.FUN_004324d0();
#if VERSION >= V1_0_0_26
    g_00654b40.FUN_004323a0(FUN_004b6a80()->FUN_v26_004bb5e0(QUEST_NOW));
#if VERSION > 8
    g_00654b40.SetQuest(FUN_004b6a80()->m_174, FUN_004b6a80()->Mod());
#else
    g_00654b40.m_48 = GOT(FUN_004b6a80()->m_174);
#endif
#else
    g_00654b40.FUN_004323a0(g_00655a14);
    g_00654b40.m_48 = g_00655a10;
#endif
#if VERSION > 8
    g_00654b40.SetSpeed(FUN_00485fd0()->Speed());
    g_00654b40.Set3c(FUN_00485fd0()->Get68());
    g_00654b40.Set40(FUN_00485fd0()->Get6c());
    g_00654b40.Set44(FUN_004a42a0()->m_9c > 0);
    g_00654b40.SetSeed(FUN_005a06f0()->Seed());
    if (0)
        FUN_005a06f0()->State();     // FITTED: its copy stands there, whoever asks for it
    g_00654b40.SetKind(map->Kind());
    g_00654b40.SetGood(true);
    FUN_v1522_00538f30(map->Kind(), g_00654b40.FUN_v1522_004511b0());
    if (g_00654b40.Scene() == 0 || g_00654b40.Scene() == 2)
        g_00654b40.FUN_00432440((Class_00499370 *)&FUN_004b6a80()->m_178);
#else
    g_00654b40.m_28 = GOT(FUN_00485fd0()->m_80);
    g_00654b40.m_3c = GOT(FUN_00485fd0()->m_68);
    g_00654b40.m_40 = GOT(FUN_00485fd0()->m_6c);
    g_00654b40.m_44 = FUN_004a42a0()->m_9c > 0;
#if VERSION >= V1_0_0_26
    g_00654b40.v26_6c = GOT(FUN_005a06f0()->m_04);
    g_00654b40.v26_70 = GOT(map->v26_9c);
#endif
    g_00654b40.m_00 = 1;
    if (GOT(g_00654b40.m_08) == 0 || GOT(g_00654b40.m_08) == 2)
#if VERSION >= V1_0_0_26
        g_00654b40.FUN_00432440((Class_00499370 *)&FUN_004b6a80()->m_178);
#else
        g_00654b40.FUN_00432440(FUN_0047c680());
#endif
#endif
    for (int i = 0; i < 8; i++)
#if VERSION > 8
    {
        Class_Game *g = Class_00415820::Instance_00415740()->FUN_00417c50(i);
        g_00654b40.FUN_00432520(i, g && !g->v30());
    }
#else
        g_00654b40.FUN_00432520(i, IsHuman(i));
#endif
#if VERSION < V1_0_0_26
    SetScriptVersion();
#endif
#if VERSION > 7
    CYString test;
    test = "_dirtest.tmp";
    FUN_v1512_005019f0()->SetFolder(&test, FUN_v1512_00487b10(), true);
    int h = FUN_v1512_005019f0()->Open(test, 0);
    if (h == -1) {
        FUN_v1512_005019f0()->MakeFolder(FUN_v1512_00487b10());
    } else {
        FUN_v1512_005019f0()->Close(h);
        FUN_v1512_005019f0()->Delete(test);
    }
#else
    char test[MAX_PATH];
#if VERSION >= V1_0_0_26
    strcpy(test, g_v26_0067ee78);
#else
    strcpy(test, gAM_00655a1c);
#endif
    strcat(test, "\\_dirtest.tmp");
    int h = FUN_004d30b0(test, 0);
    if (h == -1) {
#if VERSION >= V1_0_0_26
        FUN_004d3220(g_v26_0067ee78);
#else
        FUN_004d3220(gAM_00655a1c);
#endif
    } else {
        FUN_004d3130(h);
        FUN_004d31b0(test);
    }
#endif
    char ok = GE_MapIOManager::FUN_00564850(path, map);
    if (!ok)
#if VERSION >= V1_0_0_26
#if VERSION > 7
        FUN_004bb6a0("\r\nSaveToFileName: Serialization failure\r\n");
#else
        FUN_004bb6a0("\r\nSaveToFileName: Serialization failure");
#endif
#else
        FUN_004bb6a0("\r\nSaveToName: Serialization failure");
#endif
    return ok;
#endif
}

#if VERSION >= V1_0_0_26
// FUNCTION v26 0x00431e80
int GS_MapIOManager::V14(const CYString &name, Class_00431570 *b)
{
#if VERSION > 7
    int r = 2;
    CYString path;
    if (V18(&path, name))
        r = V13(path, b);
    return r;
#else
    int r = 2;
    char path[MAX_PATH];
    if (V18(path, name))
        r = V13(path, b);
    return r;
#endif
}

// FUNCTION v26 0x00431ee0
bool GS_MapIOManager::V15(const CYString &name)
{
#if VERSION > 7
    bool found = false;
    CYString path;
    if (V18(&path, name)) {
        FUN_v1512_005019f0()->Delete(path);
        found = true;
    }
    return found;
#else
    bool found = false;
    char path[MAX_PATH];
    if (V18(path, name)) {
        FUN_004d31b0(path);
        found = true;
    }
    return found;
#endif
}

// FUNCTION v26 0x00431f30
int GS_MapIOManager::V16(const CYString &name, int *out)
{
#if VERSION > 7
    int r = 2;
    CYString path;
    if (V18(&path, name))
        r = FUN_005646f0(path, out);
    return r;
#else
    int r = 2;
    char path[MAX_PATH];
    if (V18(path, name))
        r = FUN_005646f0(path, out);
    return r;
#endif
}

#if VERSION > 8
#if BUILD_OF_9 == 1
#else
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// Slot 3 by the name the player gave the file.
// FUNCTION v1522 0x0044ea80
int GS_MapIOManager::V17a(const CYString &name, Class_Map_00430a30 *map)
{
    int r = 2;
    CYString path;
    if (V18(&path, name))
        r = v1522_0c(path, map);
    return r;
}
#endif
#endif
#endif

// FUNCTION v26 0x00431f90
char GS_MapIOManager::V17(const CYString &name, Class_Map_00430a30 *map)
{
#if VERSION > 7
    CYString path;
    V19(&path, name);
#if VERSION > 8
    g_00654b40.SetName(name);
#else
    g_00654b40.v26_04 = name;
#endif
    return FUN_00564850(path, map);
#else
    char path[MAX_PATH];
    V19(path, name);
    g_00654b40.v26_04 = name;
    return FUN_00564850(path, map);
#endif
}

// FUNCTION v26 0x00431fe0
bool GS_MapIOManager::V18(PathOut path, const CYString &name)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    return false;
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 7
    bool found = false;
    Class_00431570 rec;
    CYString pattern;
#if VERSION > 8
    pattern += "*";
#else
    pattern += "*";
#endif
    {
        CYString ext("GMP");
        FUN_v1512_005019f0()->SetExtension(&pattern, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(&pattern, FUN_v1512_00487b10(), true);
    void *find;
    if (FUN_v1512_005019f0()->FindFirst(pattern, 0, &find)) {
        CYString file;
        while (FUN_v1512_005019f0()->FindNext(find, &file)) {
            FUN_v1512_005019f0()->SetFolder(&file, FUN_v1512_00487b10(), true);
            V13(file, &rec);
            if (rec.v26_04 == name) {
                *path = file;
                found = true;
                break;
            }
        }
        FUN_v1512_005019f0()->FindEnd(find);
    }
    return found;
#else
    bool found = false;
    Class_00431570 rec;
    char pattern[MAX_PATH];
    FUN_004d2ab0(pattern, "*", MAX_PATH);
    FUN_004d3f50(pattern, "GMP", 1);
    FUN_004d4040(pattern, g_v26_0067ee78, 1);
    char find[588];
    if (FUN_004d3ad0(pattern, 0, find)) {
        const char *file = FUN_004d3ca0(find);
        while (file) {
            char full[MAX_PATH];
            strcpy(full, file);
            FUN_004d4040(full, g_v26_0067ee78, 1);
            V13(full, &rec);
            if (rec.v26_04 == name) {
                FUN_004d2ab0(path, full, MAX_PATH);
                found = true;
                break;
            }
            file = FUN_004d3ca0(find);
        }
        FUN_004d3aa0(find);
    }
    return found;
#endif
#endif
}

// FUNCTION v26 0x004321b0
void GS_MapIOManager::V19(PathOut path, const CYString &name)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 7
    name.copyTo(path);
    {
        CYString ext("GMP");
        FUN_v1512_005019f0()->SetExtension(path, ext, true);
    }
    FUN_v1512_005019f0()->SetFolder(path, FUN_v1512_00487b10(), true);
#else
    if (!V18(path, name)) {
        FUN_004d2ab0(path, name, MAX_PATH);
        FUN_004d3f50(path, "GMP", 1);
        FUN_004d4040(path, g_v26_0067ee78, 1);
    }
#endif
#endif
}
#endif

// FUNCTION 0x00430c30
GS_MapIOManager *FUN_00430c30()
{
    if (g_006faac4 == 0)
        g_006faac4 = new GS_MapIOManager;
    return g_006faac4;
}

// FUNCTION 0x00430cd0
void FUN_00430cd0(GS_MapIOManager *m)
{
    delete g_006faac4;
    g_006faac4 = m;
}

int __cdecl FUN_00563890(class Reader_00563890 *);
void __cdecl FUN_00562e10(class BLKHeaderEx *, class Level_00562e10 *, class Unit_00562e10 **);
void __cdecl FUN_004b4d80(struct Class_Load_004b4c20 *);
int __cdecl FUN_00553cb0(struct Ctx_00553cb0 *);
int __cdecl FUN_00553c80(struct Entry_00553c80 *, int, class GSUnit *);
int __cdecl FUN_00562b10(struct Ctx_00562b10 *);
int __cdecl FUN_00562ae0(class Class_Writer_00412790 *, int, class Class_Owner_00562ae0 *);
int __cdecl FUN_00564170(struct Obj_00564170 *);
int __cdecl FUN_00563b80(class Writer_00565270 *, class Level_00562e10 *);
int __cdecl FUN_00563960(class BLKHeaderEx *, class Unit_00562e10 *);
int __cdecl FUN_004b4c20(struct Class_Load_004b4c20 *, int);
int __cdecl FUN_00553e10(struct Ctx_00553cb0 *, struct Game_00553e10 *);
int __cdecl FUN_00553d90(struct Writer_00553d90 *, class GSUnit *);
int __cdecl FUN_00562c80(class Ctx_00562c80 *, class Class_Owner_00562ae0 *);
int __cdecl FUN_00562bf0(class Class_Writer_00412790 *, class Class_Owner_00562ae0 *);

#if VERSION >= V1_0_0_26
unsigned FUN_v26_00578e60(Class_Load_00430380 *a);
unsigned FUN_v26_00578ed0(void *a, void *b);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
ChunkEntry g_00641c58[14 + ORLS] = {
#include "00641c58.h"
};

ChunkListEntry g_00641d38[3] = {
#include "00641d38.h"
};

ChunkListEntry g_00641d78[11 + ORLS] = {
#include "00641d78.h"
};
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
// The editor reads and writes the map alone.
ChunkEntry g_00641c58[9] = {
#include "00641c58.h"
};

ChunkListEntry g_00641d38[3] = {
#include "00641d38.h"
};

ChunkListEntry g_00641d78[7] = {
#include "00641d78.h"
};
#endif

// FUNCTION 0x00430d00
void FUN_00430d00()
{
    delete g_006faac4;
    g_006faac4 = 0;
}
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d71a4 _kRadiansPerDegree
// AT v902 0x00444200 ?Tag@VersionHeader_v1522@@QBEIXZ
// AT v902 0x00614918 __bad_alloc_Message
