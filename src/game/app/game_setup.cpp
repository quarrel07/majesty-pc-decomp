// CL_FLAGS: /O2 /GX /Ob2 /GR
// Object obj179 of the link (config/1.0.0.4/sources.tsv).
// AT v26 0x0049cce0 ??0Class_004992d0@@QAE@HHHHHHHHHHHH@Z
// AT 0x00656339 _$S49
// AT 0x00656338 _$S55
// AT 0x00532c80 ??0RWCString@@QAE@ABV0@@Z
// AT 0x00532c74 ??0RWCString@@QAE@XZ
// AT 0x00532c7a ??1RWCString@@QAE@XZ
// AT 0x00532c8c ??4RWCString@@QAEAAV0@PBD@Z
// AT 0x00499320 ??0Class_004992d0@@QAE@HHHHHHHHHH@Z
// AT 0x00499320 ??0Class_004992d0@@QAE@HHHHHHHHHHHH_NHH@Z
// AT 0x004993d0 ??1Class_004992d0@@QAE@XZ
// AT 0x0049bb90 ??1Class_0049fb90@@QAE@XZ
// AT 0x005e1930 ??3@YAXPAX@Z
// AT v1512 0x0060d9f0 ??4Class_005b4630@@QAEAAV0@ABV0@@Z
// AT v1512 0x0064c616 ??2@YAPAXI@Z
// AT v1512 0x00528c20 ?Instance@Settings_v1512@@SAPAV1@XZ
// AT v1512 0x0064cb50 _atexit
// AT v1512 0x0052a5b0 ??0XmlSettings_v1512@@QAE@XZ
#include "common/version.h"
#if VERSION > 8
#include "common/through.h"
#endif
#include "common/angle.h"
#if VERSION >= V1_0_0_26 && !EXPANSION
#include "common/statics.h"       // these for the numbers of the guards (FITTED): the first has to be 191 to 199 (.bss has it behind the second,
#include "common/netlib.h"        // which is nine higher); GplInterpreter.cpp needs 198 or 199
#include <fstream.h>
#include "rw/re.h"
#include "rw/diskpage.h"
#include "rw/sortvec.h"
#else
#include "common/toolkit.h"       // for the numbers of the guards (FITTED)
#include "common/netlib.h"
#endif
#if VERSION < V1_0_0_26
#include "common/desctable.h"     // the same
#endif
#include <windows.h>
#include <string.h>
#include "rw/tvordvec.h"
#include "rw/cstring.h"
#include "cglib/CYString.h"
#if VERSION > 7
#include <shlobj.h>
#include "common/files_v1512.h"
#include "common/settings_v1512.h"

// The settings kept in a file of the player's folder (CYGenericPrefsManager.cpp).
class XmlSettings_v1512 : public Settings_v1512 {
public:
    XmlSettings_v1512();
    int m_v04[VERSION > 8 ? 6 : 4];
};
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
void __cdecl FUN_v902_004ee030(int line, const char *file, int, int);
#endif
// One setting of the registry key: its name, kind (1 text, 4 number), size and default.
struct Setting_004eb1b0 {
    const char *name;
    int type;
    int size;
    void *def;
};

// A name of the INI file and the number of its case.
struct Name_00583720 {
    const char *name;
    int id;
};

// The reader of a name = value text (another object file).
#if VERSION > 8
// Called by nothing: four functions out of headers there, whose names and classes are not known.
struct Class_v1522_004ec9c0 {
    void FUN_v1522_004ec9c0(const int &a);
    int m_00;
};
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004ec9c0
void Class_v1522_004ec9c0::FUN_v1522_004ec9c0(const int &a)
{
    m_00 = a;
}
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
struct Class_v1522_004ec9d0 {
    void FUN_v1522_004ec9d0(int a);
    char m_00[0x58];
    int m_58;
};
// FUNCTION v1522 0x004ec9d0
void Class_v1522_004ec9d0::FUN_v1522_004ec9d0(int a)
{
    m_58 = a;
}

struct Class_v1522_004ec9e0 {
    void FUN_v1522_004ec9e0(int a);
    char m_00[0x5c];
    int m_5c;
};
// FUNCTION v1522 0x004ec9e0
void Class_v1522_004ec9e0::FUN_v1522_004ec9e0(int a)
{
    m_5c = a;
}
#endif

// (in the object before last another class has the same body: its name, so that both can stand)
class GenUnit {
public:
    class Picture_005560f0 *Picture() const;
    char m_00[0x28];
    class Picture_005560f0 *m_28;
};

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004ec9f0
inline Picture_005560f0 *GenUnit::Picture() const
{
    return m_28;
}
#endif
#endif
class GEINIFile {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    GEINIFile();
#else
    GEINIFile() : m_04(0) {}
#endif
#if VERSION > 7
    virtual int FUN_005841c0(const CYString &path);
#else
    virtual int FUN_005841c0(const char *path);
#endif
#if VERSION > 8
    virtual int FUN_004a2e30(char *line);       // (its table has 00613e70 there, FUN_00583b10)
#else
    virtual int FUN_004a2e30(char *line) = 0;
#endif
    int FUN_005842b0(char *text);
    int FUN_00583720(char *line, Name_00583720 *names, int *id);
    int FUN_00583950(char **at, int n, void *out, int type);
    int FUN_00583b10(char *line);
    char *m_04;
};

class Class_0049fb90;
class Class_005b4630;

// The reader of the game's own INI file. The menu entries and the quest directory it reads are static members
// (class statics: their exit helpers test a guard bit, 656339 and 656338); which class holds them is a guess.
#if EXPANSION
#define gEYYZ_00656358 gN_00656358      // (the names are MADE UP, for their places in .bss)
#if VERSION > 7
#define gV_0065635c gP_0065635c
#if VERSION > 8 && PROGRAM_OF_9 == 2
// (FITTED: the compiler lays the variables without a value out by their names; with these letters the order is the editor's. The real names are not known)
#define gCode_v1522_007e077c gK_v1522_007e077c
#define gAB_v1512_006d86c8 gE_v1512_006d86c8
#define gAJ_v1111_0069c3b4 gP_v1111_0069c3b4
#define gN_00656358 gBP_00656358
#define g_v1512_006d8718 gM_v1512_006d8718
#define gZW_v1111_0069c4cc gA_v1111_0069c4cc
#define gAIX_v1512_006d8708 gJ_v1512_006d8708
#define gSdk_v1522_007e0788 gE_v1522_007e0788
#define g_v1522_007e072c gP_00656360           // (one variable under two names)
#endif
#define gA_0065633c gC_0065633c
#define gK_v1111_0069c3b4 gAJ_v1111_0069c3b4
#define gC_v1111_0069c4cc gZW_v1111_0069c4cc
#else
#define gV_0065635c gD_0065635c
#endif
#elif VERSION >= V1_0_0_26
#define gEYYZ_00656358 gAFV_00656358      // (the same)
#endif
class GSINIFile : public GEINIFile {
public:
#if VERSION > 8 && PROGRAM_OF_9 == 2
    GSINIFile();
#endif
    virtual int FUN_004a2e30(char *line);
#if VERSION > 8                          // (no pattern records)
#elif VERSION >= V1_0_0_26
    static RWTValOrderedVector<Class_005b4630> gN_v26_0067f090;   // the pattern records
#else
    static RWTValOrderedVector<Class_0049fb90> gDYZ_00656348;
#endif
    static CYString gEYYZ_00656358;
};

class Class_00438d20 {
public:
#if VERSION > 8
    void SetCode_v1522(const int &v);
#endif
    int m_00;
    int m_04;
};

// One entry of the game's table (0x11c bytes).
class Class_0049fb90 {
public:
    Class_0049fb90();
    Class_0049fb90(const Class_0049fb90 &o);
    ~Class_0049fb90();
    Class_0049fb90 &operator=(const Class_0049fb90 &o);
    int operator==(const Class_0049fb90 &o) const;
    int operator<(const Class_0049fb90 &o) const;
#if VERSION >= V1_0_0_26
    char m_pad[0x138];
#else
    char m_pad[0x11c];
#endif
};

struct Pair_00499dc0 {
    int a;
    int b;
};

// The settings of the map generator.
class Class_004992d0 {
public:
#if EXPANSION
    static CYString gB_v107_0069b150;
#endif
#if EXPANSION
    Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l, bool m, int n, int o);
#elif VERSION >= V1_0_0_26
    Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k, int l);
#else
    Class_004992d0(int a, int b, int c, int d, int e, int f, int g, int h, int i, int j);
#endif
    ~Class_004992d0();
    int FUN_00499440();
    int FUN_00499620();
    int FUN_00499840();
    int FUN_00499a20();
    int FUN_00499be0();
    int FUN_00499c30();
    int FUN_00499cb0();
    Pair_00499dc0 FUN_00499dc0();
    int FUN_00499eb0();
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

#if VERSION > 8 && PROGRAM_OF_9 == 2
// A copy out of a header there; of which class is not known (FITTED).
struct Part_v902_00446c40 {
    int Get() const;
    char m_00[8];
    int m_08;
};
// FUNCTION v902 0x00446c40
int Part_v902_00446c40::Get() const
{
    return m_08;
}
#endif
class Mgr_004ca8e0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); 
#if VERSION >= V1_0_0_26
    virtual void v26_08();
#endif
#if VERSION > 7
    virtual void v8(); virtual void v9(); virtual void v1512_2c(); virtual void v10(); virtual void v11();
#else
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
#endif
#if VERSION > 7
    virtual void *v12(int a, int tag, int b, int c, int d, int e, int v1512_f = 0);
#else
    virtual void *v12(int a, int tag, int b, int c, int d, int e);
#endif
    virtual void v13();
    virtual void v14(void *h, int flag);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void *Load(int name, int tag, int type, int flag) { return v12(name, tag, type, 0, 1, flag, 0); }
    void Release(void *h, int flag) { v14(h, flag); }
#endif
};

// The sound mixer: volumes per channel.
class Mixer_00656d14 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30();
#if VERSION >= V1_0_0_26
    virtual void v26_1f();
#endif
    virtual void v31(int channel, int volume);
    virtual void v32(int channel, int *volume);
    virtual void v33();
#if VERSION >= V1_0_0_26
    virtual void v26_22();
#endif
    virtual int v34(int volume, int low, int high);
    virtual int v35(int volume, int low, int high);
#if VERSION > 7
    void FUN_v1512_005028e0(int channel, int volume);
    void FUN_v1512_00502670(int channel, int *volume);
#endif
};

// The CD player.
class Svc_004c7fd0 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v1(int track, int a);
#else
    virtual void v1(int track);
#endif
    virtual void v2(); virtual void v3();
#if VERSION >= V1_0_0_26
    virtual void v4(int a);
#else
    virtual void v4();
#endif
#if VERSION >= V1_0_0_26
    virtual void v5(); virtual void v6(); virtual void v7(int volume); virtual bool v8(int *volume);
#else
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
#endif
    virtual bool v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(int volume);
    virtual bool v17(int *volume);
};

// Finds the CD with the game's data.
class Class_004de410 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
#if VERSION > 7
    virtual bool v6(CYString *path, const char *file);
#else
    virtual bool v6(char *path, const char *file);
#endif
};

// A resource read from the data files; slot 1 releases it.
class Resource_004c33d0 {
public:
    virtual void v0();
#if VERSION >= V1_0_0_26
    virtual void v26_01();
#endif
    virtual void v1();
#if VERSION > 7
    virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual void s44();
    virtual int Number();
#endif
};

class Table_0053be00 {
public:
#if VERSION > 8
    virtual void v0();
    virtual void v1522();
#else
    virtual void v0();
#endif
    virtual void v1(Resource_004c33d0 *res);
};

#if VERSION > 8
// (the setter at +0x28 goes by the finished name that a copy with the same bytes has in object 360)
class Class_00541910 {
public:
    void SetParent(int v);
    char m_00[0x28];
    int m_28;
};
#endif
class Class_004b9b50 {
public:
    static void FUN_004bb3a0(int level);
#if VERSION > 8 && PROGRAM_OF_9 == 2
    void SetFlags(unsigned f) { m_24 |= f; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    void SetFlags(unsigned f);
#else
    void SetFlags(unsigned f) { m_24 |= f; }
#endif
#endif
    char m_00[0x24];
    unsigned m_24;
    int m_28;
};
#if VERSION > 8 && PROGRAM_OF_9 == 2
inline void Class_00541910::SetParent(int v) { m_28 = v; }
#endif

class Class_00562880 {
public:
    char m_00[0x58];
    int m_58;
    int m_5c;
};

class Class_005c29d0 {
public:
#if VERSION > 7
    char m_00[0x28];
#else
    char m_00[0x2c];
#endif
    Resource_004c33d0 *m_2c;
#if VERSION > 8
    // AT v1522 0x00573db0 ?FUN_v1522_00573db0@Class_005c29d0@@QAEXPAVResource_004c33d0@@@Z
    void FUN_v1522_00573db0(Resource_004c33d0 *res);
    // AT v1522 0x00573de0 ?FUN_v1522_00573de0@Class_005c29d0@@QAEXH@Z
    void FUN_v1522_00573de0(int a);
#endif
};

class Class_005b4630 {
public:
#if VERSION >= V1_0_0_26
    Class_005b4630(const Class_005b4630 &o);
#if VERSION > 7
    ~Class_005b4630();
    Class_005b4630 &operator=(const Class_005b4630 &o);
    char m_00[0xbc];
#else
    ~Class_005b4630();
    char m_00[0xbc];
#endif
#endif
    bool FUN_005b4f70(const char *path);
};

// The player's name.
class Info_006568a8 {
public:
#if VERSION >= V1_0_0_26
    void FUN_v26_005499f0(const CYString *name);
#else
    void FUN_00561550(const char *name);
#endif
    int m_00;
#if VERSION >= V1_0_0_26
    CYString m_04;
#else
    char *m_04;
#endif
};

struct Unit_00495a00;
struct Point2 {
    float x, y;
};
typedef void (*Hook_0042a630)(int *a);
typedef void (*Hook_00495a00)(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt);
typedef void (*Hook_004258a0)(int a, int b, int c);

void FUN_0042a630(int *a);
void FUN_00495a00(Unit_00495a00 *u, Unit_00495a00 *other, Unit_00495a00 *target, Point2 pt);
void FUN_004258a0(int a, int b, int c);
void FUN_0054bcc0(Hook_0042a630 hook);
#if VERSION >= V1_0_0_26
void FUN_v26_0059b5c0(Hook_00495a00 hook);
#else
void FUN_0055a7b0(Hook_00495a00 hook);
#endif
void FUN_005844e0(Hook_004258a0 hook);
Class_00438d20 *FUN_00438c80();
Mgr_004ca8e0 *FUN_004ca8e0();
Class_004b9b50 *FUN_004b9b50();
Class_00562880 *FUN_00562880();
Class_005c29d0 *FUN_005c29d0();
Class_005b4630 *FUNE_005a4990();
#include "common/music.h"
Svc_004c7fd0 *FUN_004c7fd0();
Class_004de410 *FUN_004de410();
Resource_004c33d0 *FUN_004c33d0(int id, int type);
void FUN_004c3400(Resource_004c33d0 *res);
int FUN_004eb1b0(const char *key, Setting_004eb1b0 *s, void *out);
void FUN_004eb0e0(const char *key, Setting_004eb1b0 *s, const void *value);
char *FUN_004d2ab0(char *dst, const char *src, int n);
#if EXPANSION && VERSION > V1_1_0_11
char *FUN_004d4040(char *dst, const char *src, char slash);
#if VERSION <= 7
char *FUN_v1111_004b40f0(const char *name, char *out);
#endif
#endif
#if EXPANSION
void __cdecl FUN_v107_0048c0e0(int tag, bool on);
#if VERSION > 7
bool FUN_v107_004b51c0(CYString *path, CYString *cd);
void FUN_v1512_004d32e0(const char *dir);           // sets where the quests are
const CYString &FUN_v1512_004d32b0();               // where they are
void FUN_v1512_004bfde0(const CYString &dir);
void FUN_v1512_004ae7c0(const CYString &dir);
void FUN_v1512_004d10f0();
void FUN_v1512_0042a040();
void FUN_v1512_00606870();
void FUN_v1512_006067d0();
void FUN_v1512_00488950();
void FUN_v1512_00529ba0(int a);
void FUN_v1512_00487af0(const CYString &dir);
void FUN_v1512_004f21c0(int tag);
Resource_004c33d0 *FUN_004c34e0(int id, int type);
class Class_00415820 {
public:
    static void Reset_004157f0();
};
bool FUN_v1512_004b7080(int i, int value);
bool FUN_v1512_004b7140(int i, const CYString *value);
const CYString &FUN_v1512_004b8670();
const CYString &FUNA_v1512_004b8ad0();
const CYString &FUNE_v1512_004b8c70();
extern int g_v1512_006c3894, g_v1512_006c3890, g_v1512_006c3f40;
#else
bool FUN_v107_004b51c0(char *path, char *cd);
#endif
#endif
void FUN_004d4170(char *path, const char *name);
void FUN_004bb6a0(const char *fmt, ...);
void FUN_004eba10(int level);
void FUN_00413fa0();
void FUN_00411fc0();
void FUN_00436f40(unsigned flags);
void FUN_0045ff50(int mask, bool on);
void FUN_0045e830(int mask, bool on);
void FUN_0049a200(const Class_004992d0 *o);
#if VERSION >= V1_0_0_26
void FUN_v26_004992b0();
#else
void FUN_004959d0();
#endif
void FUN_00430c30();
void FUN_004a78f0();
void FUN_00533980(const char *name, char *path);
#if VERSION >= V1_0_0_26
void FUN_v26_005ca110(const CYString &dir);

// The quests' data (QuestData.cpp).
#if VERSION > 8
// How a folder of quests or of changes is read.
// Its constructor is written out below: this file has no copy of it (004f9b90 is in src/game/mod/ModFiles.cpp).
struct ModSource {
#if VERSION > 8 && PROGRAM_OF_9 == 2
    ModSource(int a, bool b, bool c, bool d) : m_00(a), m_04(b), m_05(c), m_06(d) {}
#else
    ModSource(int a, bool b, bool c, bool d);
#endif
    int m_00;
    bool m_04, m_05, m_06;
};
#endif
class Class_004b5de0 {
public:
    int FUN_v26_004ba990(const CYString &dir);
    int FUN_v26_004bacb0(const CYString &dir);
#if VERSION > 8
    // AT v1522 0x00519650 ?FUN_v1522_00519650@Class_004b5de0@@QAEHABVCYString@@HABUModSource@@@Z
    int FUN_v1522_00519650(const CYString &dir, int all, const ModSource &how);
    // AT v1522 0x005137e0 ?FUN_v1522_005137e0@Class_004b5de0@@QAEXXZ
    void FUN_v1522_005137e0();
#endif
};
Class_004b5de0 *FUN_004b6a80();

// Where the quests are; which class holds it is a guess.
class QuestData_v26 {
public:
    static CYString gAM_v26_0067f290;
};
#else
void FUN_0049e580(CYString dir);
void FUN_005a5320(CYString dir);
#endif
void FUN_00488480();
void FUN_00561770();
void FUN_00430d00();
void FUN_005628e0(int a);
void FUN_004a3d90();

extern int gA_00655cc8, gF_00655ccc, g_00651038, g_00644af4, g_00644af8, g_00644afc, g_00644b00, g_00644b04, g_00644b08;
extern bool g_006417c0;
extern float g_00641efc;
extern int g_006460ac, g_006460b0, g_006460b4, g_006460b8, g_006460bc;
extern int gR_006568b0, gG_006568b4, gAD_006568b8, gC_006568bc, gA_006568c0;
extern int g_006557d4, gE_00654c10, gH_00655354, gF_00655358, gP_0065535c, gBX_00655360, gF_00655374;
extern int g_00655c60, g_0064db30, g_006433a8, g_00646be8, gE_00656500;


extern unsigned char g_006fab03;
extern int gG_00656490;
#if VERSION >= V1_0_0_26
extern CYString g_v26_0067ee68, g_v26_0067ee78;
#if EXPANSION
extern bool g_v107_006840e8;
class Limits_v107_004baa10 {
public:
    static CYString g_v107_0069b268;
#if VERSION > 8
    void SetName(const char *s);
#endif
};
void FUN_v107_004b52d0(const char *path);
#endif
#else
extern char g_00655b20[];
#endif
#if VERSION > 7
extern CYString gAR_00698c84;
#else
extern char gAR_00698c84[];
#endif
extern Info_006568a8 *gQYX_006568a8;
extern Mixer_00656d14 *g_00656d14;
extern Class_004992d0 g_006562f0;
extern Table_0053be00 *gG_006fa8b4;
extern Table_0053be00 *gG_006fa8a8;
extern char gAM_00655a1c[];
extern unsigned gH_00655d7c;
extern int gEZY_00655d98;
extern int gC_00656328;
#if VERSION >= V1_0_0_26
extern int gF_v26_0067f640;                 // the cache size in hundredths of the memory
#endif

// The entries of the random map menu, the quest directory and the log level.
#if VERSION > 8
#elif VERSION >= V1_0_0_26
RWTValOrderedVector<Class_005b4630> GSINIFile::gN_v26_0067f090;
#else
RWTValOrderedVector<Class_0049fb90> GSINIFile::gDYZ_00656348;
CYString GSINIFile::gEYYZ_00656358;
#endif
#if VERSION > 8
// The compiler of 2018 lays these out from the last to the first.
static Settings_v1512 *gI_v1512_006d876c;    // the settings of the program in the player's folder, and their key
int gP_00656360;
#else
int gP_00656360;
int gA_0065633c;                          // (not used)
#endif
#if VERSION > 7
extern CYString gC_00656368;
#else
extern char gC_00656368[0x104];
#endif

// The names of the INI file.

// (constants of the code: they make the compiler fill the table's end at start-up, as the original does)
static const int kTagBegin = 0x49474542;
static const int kTagNone = 0x454e4f4e;
static const int kTagRandom = 0x444e4152;
static const int kTagGrid = 0x54495247;

// The settings kept in the registry.
#if VERSION > 7
#define NAMES_00646310 44
#elif EXPANSION
#define NAMES_00646310 39
#elif VERSION >= V1_0_0_26
#define NAMES_00646310 36
#else
#define NAMES_00646310 35
#endif
Name_00583720 g_00646310[NAMES_00646310] = {
#include "00646310.h"
};
#if VERSION > 7
#if VERSION > 8
#if BUILD_OF_9 == 1
#define SETTINGS_00646428 51
#elif BUILD_OF_9 == 2
#define SETTINGS_00646428 55
#else
#define SETTINGS_00646428 58
#endif
#else
#define SETTINGS_00646428 46
#endif
#elif EXPANSION
#define SETTINGS_00646428 38
#else
#define SETTINGS_00646428 36
#endif
#if VERSION > 8
// (the key and the names stand in front of the table there)
static char g_00646668[37] = {
#include "00646668.h"
};

// (declared here, defined behind the table: the program has the texts of these three in front of the table's, and the three themselves in front of the table)
extern const char *g_v107_00689988;
extern const char *g_v107_0068998c;
extern const char *g_v107_00689990;
#endif
Setting_004eb1b0 g_00646428[SETTINGS_00646428] = {
#include "00646428.h"      // the rest at start-up: kTagBegin kTagNone kTagRandom kTagGrid
};
#if VERSION > 8
// Where the base game is installed: the key and its two values, and the folder that the settings file names.
const char *g_v107_00689988 =
#include "v107_00689988.h"
;
const char *g_v107_0068998c =
#include "v107_0068998c.h"
;
const char *g_v107_00689990 =
#include "v107_00689990.h"
;
#endif
#if VERSION > 7
#if VERSION <= 8
static Settings_v1512 *gI_v1512_006d876c;    // the settings of the program in the player's folder, and their key
#endif
static CYString gAIX_v1512_006d8708;
#endif
#if VERSION >= V1_0_0_26
CYString GSINIFile::gEYYZ_00656358("\\uninitialized_directory_path");
#endif

// The key of the settings: an array right behind the table, not a literal (it stands before the table's strings).
#if VERSION >= V1_0_0_26
#if EXPANSION
#if VERSION <= 8
static char g_00646668[37] = {
#include "00646668.h"
};

// Where the base game is installed: the key and its two values, and the folder that the settings file names.
const char *g_v107_00689988 =
#include "v107_00689988.h"
;
const char *g_v107_0068998c =
#include "v107_0068998c.h"
;
const char *g_v107_00689990 =
#include "v107_00689990.h"
;
#endif
#if VERSION <= 7
char g_v107_00689994[0x104] = {
#include "v107_00689994.h"
};
#endif
#endif
#endif
#if !EXPANSION
static char g_00646668[27] = {
#include "00646668.h"
};
#endif


// One line of the INI file.
#if VERSION < V1_0_0_26 || EXPANSION
int gV_0065635c;
#endif


#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
struct Class_v1522_004ec9d0 {
    void FUN_v1522_004ec9d0(int a);
    char m_00[0x58];
    int m_58;
};
// FUNCTION v1522 0x004ec9d0
void Class_v1522_004ec9d0::FUN_v1522_004ec9d0(int a)
{
    m_58 = a;
}

struct Class_v1522_004ec9e0 {
    void FUN_v1522_004ec9e0(int a);
    char m_00[0x5c];
    int m_5c;
};
// FUNCTION v1522 0x004ec9e0
void Class_v1522_004ec9e0::FUN_v1522_004ec9e0(int a)
{
    m_5c = a;
}

#endif
// FUNCTION v1522 0x004ed4d0
void FUN_v1522_004ed4d0(const CYString &s)
{
    GSINIFile::gN_00656358 = s;
}
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
inline GEINIFile::GEINIFile() : m_04(0) {}
inline GSINIFile::GSINIFile() {}
#endif

// FUNCTION 0x004a2e30
int GSINIFile::FUN_004a2e30(char *line)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int n;
    char text[0x400];
    if (FUN_00583720(line, g_00646310, &n)) {
        switch (n) {
        case 0:
            return 0;
        case 1:
            return 0;
        case 2:
            return 0;
        case 3:
            return 0;
        case 4:
            return 0;
        case 5:
            return 0;
        case 6:
            return 0;
        case 7:
            return 0;
        case 8:
            return 0;
        case 9:
            return 0;
        case 10:
            return 0;
        case 12:
            return 0;
        case 13:
            return 0;
        case 14:
            return 0;
        case 15:
            return 0;
        case 16:
            return 0;
        case 17:
            return 0;
        case 18:
            return 0;
        case 19:
            return 0;
        case 20:
            return 0;
        case 21:
            return 0;
        case 22:
            return 0;
        case 23:
            return 0;
        case 24:
            return 0;
        case 25:
            return 0;
        case 26:
            return 0;
        case 27:
            return 0;
        case 28:
            return 0;
        case 29:
            return 0;
        case 30:
            return 0;
        case 31:
            return 0;
        case 32:
            return 0;
        case 33:
            return 0;
        case 34:
            return 0;
        case 35:
            return 0;
        case 36:
            return 0;
        case 37:
            return 0;
        case 39:
            return 0;
        case 40:
            return 0;
        case 41:
            return 0;
        case 42:
            return 0;
        case 38:
            FUN_00583950(&m_04, 0, text, 3);
            break;
        }
        return 0;
    }
    return FUN_00583b10(line);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int n;
    int tag;
    float f;
    char text[0x400];
#if VERSION > 7
    char local[0x400];
#endif
    if (FUN_00583720(line, g_00646310, &n)) {
        switch (n) {
        case 0:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                FUN_00438c80()->m_00 = n;
                break;
            }
            return 0;
        case 1:
            if (FUN_00583950(&m_04, 0, &tag, 5)) {
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
                if (0) ((Class_00438d20 *)0)->SetCode_v1522(0);     // FITTED: makes no code; for the order of the functions
#endif
                int &code = FUN_00438c80()->m_04;
                code = tag;
#else
                int &code = FUN_00438c80()->m_04;
                code = tag;
#endif
                break;
            }
            return 0;
#if VERSION <= 8
        case 2:
            if (FUN_00583950(&m_04, 0, text, 3)) {
#if VERSION > 7
                FUN_v1512_004d32e0(text);
                break;
#elif VERSION >= V1_0_0_26
                QuestData_v26::gAM_v26_0067f290 = text;
                break;
#else
                gEYYZ_00656358 = text;
                break;
#endif
            }
            return 0;
#endif
        case 3:
#if VERSION > 7
            if (int got = FUN_00583950(&m_04, 0, text, 3))
                break;
            else
                return got;
#else
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Saved Game Path:%s\r\n", text);
#if VERSION >= V1_0_0_26
                g_v26_0067ee78 = text;
#else
                FUN_004d2ab0(gAM_00655a1c, text, 0x104);
#endif
                break;
            }
            return 0;
#endif
        case 4:
            if (FUN_00583950(&m_04, 0, &tag, 5)) {
                gA_00655cc8 = tag;
                break;
            }
            return 0;
        case 5:
            if (FUN_00583950(&m_04, 0, &tag, 5)) {
                gF_00655ccc = tag;
                break;
            }
            return 0;
        case 6:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gH_00655d7c = n;
                gEZY_00655d98 = 1;
                break;
            }
            return 0;
        case 13:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00651038 = n;
                break;
            }
            return 0;
        case 7:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644af4 = n;
                break;
            }
            return 0;
        case 9:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644af8 = n;
                break;
            }
            return 0;
        case 10:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644b00 = n;
                break;
            }
            return 0;
        case 8:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644afc = n;
                break;
            }
            return 0;
        case 12:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644b04 = n;
                break;
            }
            return 0;
        case 14:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                (int &)g_00646428[9].def = n;
                break;
            }
            return 0;
        case 15:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                (int &)g_00646428[7].def = n;
                break;
            }
            return 0;
        case 16:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                (int &)g_00646428[8].def = n;
                break;
            }
            return 0;
        case 19:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                (int &)g_00646428[30].def = n;
                break;
            }
            return 0;
        case 20:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                (int &)g_00646428[31].def = n;
                break;
            }
            return 0;
        case 17:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
#if EXPANSION
                g_v107_006840e8 = n != 0;
#else
                g_006417c0 = n != 0;
#endif
                break;
            }
            return 0;
        case 18:
            if (FUN_00583950(&m_04, 0, &f, 4)) {
                g_00641efc = f;
                break;
            }
            return 0;
        case 21:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_00644b08 = n;
                break;
            }
            return 0;
        case 22:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gC_00656328 = n;
                break;
            }
            return 0;
        case 24:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_006460b0 = n;
                break;
            }
            return 0;
        case 26:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_006460b8 = n;
                break;
            }
            return 0;
        case 23:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_006460ac = n;
                break;
            }
            return 0;
        case 25:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_006460b4 = n;
                break;
            }
            return 0;
        case 27:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_006460bc = n;
                break;
            }
            return 0;
#if VERSION >= V1_0_0_26
        case 34:
            if (FUN_00583950(&m_04, 0, &n, 0) && n >= 0 && n < 13) {
#else
        case 33:
            if (FUN_00583950(&m_04, 0, &n, 0) && n >= 0 && n < 12) {
#endif
                gP_00656360 = n;
                break;
            }
            return 0;
        case 28:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gR_006568b0 = n;
                break;
            }
            return 0;
        case 29:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gG_006568b4 = n;
                break;
            }
            return 0;
        case 30:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gAD_006568b8 = n;
                break;
            }
            return 0;
        case 31:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gC_006568bc = n;
                break;
            }
            return 0;
        case 32:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gA_006568c0 = n;
                break;
            }
            return 0;
#if VERSION >= V1_0_0_26
        case 33:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                gF_v26_0067f640 = n;
                break;
            }
            return 0;
#if VERSION > 7
        case 35:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_v1512_006c3894 = n;
                break;
            }
            return 0;
        case 36:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_v1512_006c3890 = n;
                break;
            }
            return 0;
        case 37:
            if (FUN_00583950(&m_04, 0, &n, 0)) {
                g_v1512_006c3f40 = n;
                break;
            }
            return 0;
        case 40:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Build Tree Data Path:%s\r\n", text);
#if VERSION > 8
                FUN_v1512_004bfde0(text);
#else
                CYString folder(text);
                FUN_v1512_004bfde0(folder);
#endif
                break;
            }
            return 0;
        case 41:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Freestyle IO Path:%s\r\n", text);
#if VERSION > 8
                FUN_v1512_004ae7c0(text);
#else
                CYString folder(text);
                FUN_v1512_004ae7c0(folder);
#endif
                break;
            }
            return 0;
        case 39:
            if (int got = FUN_00583950(&m_04, 0, text, 3))
                break;
            else
                return got;
        case 42:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Majesty Expansion Data Path:%s\r\n", text);
                break;
            }
            return 0;
        case 38:
            FUN_00583950(&m_04, 0, local, 3);
            break;
#elif EXPANSION
        case 36:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Build Tree Data Path:%s\r\n", text);
                CYString folder(text);
                Limits_v107_004baa10::g_v107_0069b268 = folder;
                break;
            }
            return 0;
        case 37:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Freestyle IO Path:%s\r\n", text);
                CYString folder(text);
                Class_004992d0::gB_v107_0069b150 = folder;
                break;
            }
            return 0;
        case 35:
            if (FUN_00583950(&m_04, 0, text, 3)) {
                FUN_004bb6a0("Majesty Installation Path:%s\r\n", text);
                FUN_v107_004b52d0(text);
                break;
            }
            return 0;
#endif
#endif
        }
        return 0;
    }
    return FUN_00583b10(line);
#endif
}

#if VERSION >= V1_0_0_26
// New in 1.0.0.26: reads a given INI file only; with none, that counts as read.
// FUNCTION v26 0x004a6190
#if VERSION > 7
int FUN_v26_004a6190(const CYString &path)
{
    GSINIFile ini;
    if (path.length() != 0)
#else
int FUN_v26_004a6190(const char *path)
{
    GSINIFile ini;
    if (path != 0)
#endif
        return ini.GEINIFile::FUN_005841c0(path);
    return 1;
}
#endif

// Reads the INI file, or the one in the data files.
#if VERSION >= V1_0_0_26
// From 1.0.0.26 on the path names the options in the data files; with none, that counts as read.
// FUNCTION 0x004a35d0
int FUN_004a35d0(const char *path)
{
    int result = 1;
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((Class_00438d20 *)0)->SetCode_v1522(0);     // FITTED: makes no code; for the order of the functions
#endif
#endif
    GSINIFile ini;
    if (path != 0) {
#if VERSION > 7
#if VERSION > 8 && PROGRAM_OF_9 == 2
        void *h = FUN_004ca8e0()->Load((int)path, 0x41544144, 0x54504f47, 0);
        result = ini.FUN_005842b0((char *)h);
        if (result != 1)
            FUN_v902_004ee030(0x35b, "..\\AP\\Src\\game_setup.c", 0, 0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        void *h = FUN_004ca8e0()->v12((int)path, 0x41544144, 0x54504f47, 0, 1, 0, 0);
        result = ini.FUN_005842b0((char *)h);
#endif
#else
        HGLOBAL h = (HGLOBAL)FUN_004ca8e0()->v12((int)path, 0x41544144, 0x54504f47, 0, 0, 0);
        result = ini.FUN_005842b0((char *)GlobalLock(h));
        GlobalUnlock(h);
#endif
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_004ca8e0()->Release(h, 0);
#else
        FUN_004ca8e0()->v14(h, 0);
#endif
    }
    return result;
}
#else
// FUNCTION 0x004a35d0
int FUN_004a35d0(const char *path)
{
    GSINIFile ini;
    if (path != 0)
        return ini.GEINIFile::FUN_005841c0(path);
    HGLOBAL h = (HGLOBAL)FUN_004ca8e0()->v12(gG_00656490, 0x41544144, 0x54504f47, 0, 0, 0);
    int result = ini.FUN_005842b0((char *)GlobalLock(h));
    GlobalUnlock(h);
    FUN_004ca8e0()->v14(h, 0);
    return result;
}
#endif


#if VERSION > 7
#define SETTING(i) ((RegValue_004eb0e0 *)&g_00646428[i])
#define READ(i, out) (Settings_v1512::Instance()->Get(g_00646668, SETTING(i), (char *)(out)) != 0)
#define PUT(i, value) FUN_v1512_004b7080(i, value)
#define PUT_TEXT(i, value) FUN_v1512_004b7140(i, value)
#define GET(i, out) FUN_004a3690(i, out)
#define GET_KEPT(i, out) FUN_004a3660(i, out)
#else
#define READ(i, out) FUN_004eb1b0(g_00646668, &g_00646428[i], out) != 0
#define PUT(i, value) FUN_004eb0e0(g_00646668, &g_00646428[i], (void *)(value))
#define PUT_TEXT(i, value) FUN_004eb0e0(g_00646668, &g_00646428[i], value)
#define GET(i, out) FUN_004eb1b0(g_00646668, &g_00646428[i], out)
#define GET_KEPT(i, out) GET(i, out)
#endif

// FUNCTION 0x004a3660
bool FUN_004a3660(int i, void *out)
{
#if VERSION > 8
    if (0) ((GenUnit *)0)->Picture();     // FITTED: makes no code; keeps the copy
#endif
    return READ(i, out);
}

// FUNCTION 0x004a3690
#if VERSION > 7
bool FUN_004a3690(int i, void *out)
#else
int FUN_004a3690(int i, void *out)
#endif
{
    return READ(i, out);
}

#if VERSION > 7
// (four of them, one for each kind of value)
// FUNCTION v1512 0x004b6f80
bool FUN_v1512_004b6f80(int i, void *out)
{
    return READ(i, out);
}

// FUNCTION v1512 0x004b7000
bool FUN_v1512_004b7000(int i, void *out)
{
    return READ(i, out);
}

// FUNCTION v1512 0x004b7080
bool FUN_v1512_004b7080(int i, int value)
{
    bool ok = Settings_v1512::Instance()->Put(g_00646668, SETTING(i), (char *)value, 4);
    if (ok)
        Settings_v1512::Instance()->v24(g_00646668);
    return ok;
}

// FUNCTION v1512 0x004b7140
bool FUN_v1512_004b7140(int i, const CYString *value)
{
    bool ok;
    {
        CYString text(value);
        ok = Settings_v1512::Instance()->Put(g_00646668, SETTING(i), (int)&text);
    }
    if (ok)
        Settings_v1512::Instance()->v24(g_00646668);
    return ok;
}
#endif

#if VERSION > 8
// Small functions of 2018; their names are ours, and nothing calls them but where a comment says so.
// AT v1522 0x0055c230 ?FUN_v1522_0055c230@@YAHXZ
int FUN_v1522_0055c230();
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004ece20
void FUN_v1522_004ece20()
{
    if (FUN_v1522_0055c230())
        FUN_005c29d0()->FUN_v1522_00573db0(FUN_004c33d0(0, 0x58544941));
}

// FUNCTION v1522 0x004ece50
void FUN_v1522_004ece50()
{
    if (FUN_v1522_0055c230()) {
        FUN_005c29d0()->FUN_v1522_00573db0(0);
        FUN_005c29d0()->FUN_v1522_00573de0(0);
    }
}
#endif
#endif

#if VERSION > 7
#define SET_VOLUME FUN_v1512_005028e0
#define GET_VOLUME FUN_v1512_00502670
extern CYString gD_v1512_006d86e8;
#else
#define SET_VOLUME v31
#define GET_VOLUME v32
#endif

// Starts the game: reads the settings and loads the game's tables.
#if VERSION > 8
// AT v1522 0x00538e90 ?FUN_v1522_00538e90@@YAXXZ
void FUN_v1522_00538e90();
class Class_v1522_006613b0 {
public:
    // AT v1522 0x00663af0 ?FUN_v1522_00663af0@Class_v1522_006613b0@@QAEXXZ
    void FUN_v1522_00663af0();
    // AT v1522 0x00663c20 ?FUN_v1522_00663c20@Class_v1522_006613b0@@QAEHH@Z
    int FUN_v1522_00663c20(int a);
};
// AT v1522 0x006613b0 ?FUN_v1522_006613b0@@YAPAVClass_v1522_006613b0@@XZ
Class_v1522_006613b0 *FUN_v1522_006613b0();
// AT v1522 0x007e072c ?g_v1522_007e072c@@3HA
extern int g_v1522_007e072c;
// AT v1522 0x004ecbd0 ?FUN_v1522_004ecbd0@@YA_NHPAX@Z
bool FUN_v1522_004ecbd0(int i, void *out);
const CYString &FUN_v1522_004ef160();
const CYString &FUN_v1522_004ef240();
// AT v1522 0x00538c40 ?FUN_v1522_00538c40@@YA_NXZ
bool FUN_v1522_00538c40();
// AT v1522 0x00539890 ?FUN_v1522_00539890@@YAXABVCYString@@HABUModSource@@@Z
void FUN_v1522_00539890(const CYString &dir, int all, const ModSource &how);
// AT v1522 0x00538c10 ?FUN_v1522_00538c10@@YAXXZ
void FUN_v1522_00538c10();
// AT v1522 0x0055c230 ?FUN_v1522_0055c230@@YAHXZ
int FUN_v1522_0055c230();
#endif

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004a36c0
int FUN_004a36c0()
{
#if VERSION < V1_0_0_26
    int ok = 1;
#endif
#if VERSION > 8
    FUN_v1522_006613b0()->FUN_v1522_00663c20(g_v1522_007e072c);
#endif
    FUN_004eba10(4);
    FUN_004b9b50()->SetFlags(0x40);
    FUN_004b9b50()->SetFlags(0x20);
#if VERSION > 8
    ((Class_00541910 *)FUN_004b9b50())->SetParent(5);
#else
    FUN_004b9b50()->m_28 = 5;
#endif
#if VERSION > 8
    FUN_004b9b50()->FUN_004bb3a0(g_v1522_007e072c);
#else
    FUN_004b9b50()->FUN_004bb3a0(gP_00656360);
    FUN_00413fa0();
    FUN_00411fc0();
#endif
    FUN_00562880()->m_58 = 0;
    FUN_00562880()->m_5c = 0xf;

#if VERSION >= V1_0_0_26
    CYString text;
#if VERSION > 8
    FUN_v1522_004ecbd0(0, &text);
#else
    GET(0, &text);
#endif
    g_v26_0067ee68 = text;
#if VERSION > 8
    FUN_v1522_004ecbd0(1, &text);
    gQYX_006568a8->FUN_v26_005499f0(&text);
#else
    GET(1, &text);
    gQYX_006568a8->FUN_v26_005499f0(&text);
#endif
#if VERSION > 8
    FUN_v1522_004ecbd0(13, &gC_00656368);
#elif VERSION > 7
    GET(13, &gC_00656368);
#else
    GET(13, gC_00656368);
#endif
#else
    char text[0x104];
    GET(0, text);
    FUN_004d2ab0(g_00655b20, text, 0x104);
    GET(1, text);
    gQYX_006568a8->FUN_00561550(text);
    GET(13, text);
    strcpy(gC_00656368, text);
#endif

    int names, stats, terrain;
    int value;
    GET(2, &names);
    GET(3, &stats);
    value = (stats ? 4 : 0) | (names ? 1 : 0);
    g_006557d4 = value;
    GET(4, &terrain);
    unsigned flags = 0x7fffffff;
    if (terrain == 0)
        flags &= ~4;
    FUN_00436f40(flags);

    GET(5, &value);
    FUN_0045ff50(1, value != 0);
    GET(6, &value);
    FUN_0045ff50(2, value != 0);
    GET(10, &value);
    FUN_0045e830(1, value != 0);
    GET(11, &value);
    gF_00655358 = value;
    GET(14, &value);
    gP_0065535c = value;
    GET(15, &value);
    gBX_00655360 = value;

    int volume;
#if VERSION > 8
    GET_KEPT(7, &volume);
#else
    GET(7, &volume);
#endif
    volume = g_00656d14->v34(volume, 0, 100);
    g_00656d14->SET_VOLUME(2, volume);
    g_00656d14->SET_VOLUME(1, volume);
#if VERSION > 8
    GET_KEPT(8, &volume);
#else
    GET(8, &volume);
#endif
    volume = g_00656d14->v34(volume, 0, 100);
    g_00656d14->SET_VOLUME(6, volume);
#if VERSION > 8
    GET_KEPT(9, &volume);
#else
    GET(9, &volume);
#endif
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->v7(volume);
#else
    FUN_004c7fd0()->v16(volume);
#endif

    int autosave;
#if VERSION > 8
    GET_KEPT(26, &autosave);
#else
    GET(26, &autosave);
#endif
    if (gEZY_00655d98 != 1) {
        switch (autosave) {
        case 4:
            gEZY_00655d98 = 4;
            gH_00655d7c = 24000;
            break;
        case 3:
            gEZY_00655d98 = 3;
            gH_00655d7c = 12000;
            break;
        case 2:
            gEZY_00655d98 = 2;
            gH_00655d7c = 6000;
            break;
        default:
            gEZY_00655d98 = 0;
            gH_00655d7c = 0;
            break;
        }
    }
    GET(12, &value);
#if EXPANSION
    FUN_v107_0048c0e0(0x32395041, value != 0);
#else
    g_00655c60 = value;
#endif
#if VERSION > 8
    GET_KEPT(16, &g_0064db30);
#else
    GET(16, &g_0064db30);
#endif

    int rgs1, rgs2, rgs3, rgs4, rgs5, rgs6, rgs7, rgs8, rgs9;
    GET(17, &rgs1);
    GET(18, &rgs2);
    GET(19, &rgs3);
    GET(20, &rgs4);
    GET(21, &rgs5);
    GET(22, &rgs6);
    GET(23, &rgs7);
    GET(24, &rgs8);
    GET(25, &rgs9);
#if EXPANSION
    int rgs10, rgs11;
    GET(36, &rgs10);
    GET(37, &rgs11);
#if VERSION == V1_1_0_7
    // (the set's name goes one place too early: in place of the seed)
    Class_004992d0 settings(rgs1, rgs2, rgs3, rgs4, rgs5, rgs6, rgs7, rgs8, rgs9, 0, 0x406c6552, 0, false, rgs10, rgs11);
#else
    Class_004992d0 settings(rgs1, rgs2, rgs3, rgs4, rgs5, rgs6, rgs7, rgs8, rgs9, 0, 0, 0x406c6552, false, rgs10, rgs11);
#endif
#elif VERSION >= V1_0_0_26
    Class_004992d0 settings(rgs1, rgs2, rgs3, rgs4, rgs5, rgs6, rgs7, rgs8, rgs9, 0, 0, 0x6c6552);     // "Rel"
#else
    Class_004992d0 settings(rgs1, rgs2, rgs3, rgs4, rgs5, rgs6, rgs7, rgs8, rgs9, 0);
#endif
    FUN_0049a200(&settings);
    GET_KEPT(27, &g_006433a8);
    GET_KEPT(28, &g_00646be8);
    GET_KEPT(35, &g_006fab03);

#if VERSION >= V1_0_0_26
    FUN_v26_004992b0();
#else
    FUN_004959d0();
#endif
    FUN_0054bcc0(FUN_0042a630);
#if VERSION >= V1_0_0_26
    FUN_v26_0059b5c0(FUN_00495a00);
#else
    FUN_0055a7b0(FUN_00495a00);
#endif
    FUN_005844e0(FUN_004258a0);
    FUN_00430c30();
    FUN_004a78f0();
#if VERSION > 7
    GSINIFile::gEYYZ_00656358 = gD_v1512_006d86e8;
#if VERSION <= 8
    FUN_v26_005ca110(GSINIFile::gEYYZ_00656358);
#else
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1512_004d32b0(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1512_004b8670(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1522_004ef160(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_005137e0();
    FUN_v1522_00538c40();
    FUN_v1522_00539890(FUN_v1522_004ef240(), 1, ModSource(0, true, false, false));
    FUN_v1522_00538c10();
#endif
#if VERSION <= 8
    FUN_004b6a80()->FUN_v26_004bacb0(FUN_v1512_004d32b0());
    FUN_004b6a80()->FUN_v26_004bacb0(FUN_v1512_004b8670());
    FUN_004b6a80()->FUN_v26_004ba990(FUN_v1512_004d32b0());
    FUN_004b6a80()->FUN_v26_004ba990(FUN_v1512_004b8670());
#endif
#elif VERSION >= V1_0_0_26
    char path[0x104];
#if EXPANSION
    char quests[0x104];
#if VERSION > V1_1_0_11
    FUN_v1111_004b40f0("quests", quests);
#else
    char base[0x104];
    char cd[0x104];
    FUN_v107_004b51c0(base, cd);
    strcpy(quests, base);
    FUN_004d4170(quests, "quests");
#endif
#endif
    FUN_00533980("", path);
    GSINIFile::gEYYZ_00656358 = path;
    FUN_v26_005ca110(GSINIFile::gEYYZ_00656358);
#if EXPANSION
    FUN_004b6a80()->FUN_v26_004bacb0(QuestData_v26::gAM_v26_0067f290);
    FUN_004b6a80()->FUN_v26_004bacb0(quests);
    FUN_004b6a80()->FUN_v26_004ba990(QuestData_v26::gAM_v26_0067f290);
    FUN_004b6a80()->FUN_v26_004ba990(quests);
#else
    FUN_004b6a80()->FUN_v26_004bacb0(QuestData_v26::gAM_v26_0067f290);
    FUN_004b6a80()->FUN_v26_004ba990(QuestData_v26::gAM_v26_0067f290);
#endif
#else
    Class_005b4630 *constants = FUNE_005a4990();
    char path[0x104];
    FUN_00533980("constants.rgs", path);
    if (!constants->FUN_005b4f70(path))
        ok = 0;
    FUN_0049e580(GSINIFile::gEYYZ_00656358);
    FUN_005a5320(GSINIFile::gEYYZ_00656358);
#endif
#if VERSION > 8
    if (FUN_v1522_0055c230())
        FUN_005c29d0()->FUN_v1522_00573db0(FUN_004c33d0(0, 0x58544941));
#else
    Resource_004c33d0 *res = FUN_004c33d0(0, 0x58544941);
    FUN_005c29d0()->m_2c = res;
#endif
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->v1(2, 0);
#if VERSION > 7
    Resource_004c33d0 *decoder = FUN_004c34e0(0, 0x58544d47);
    if (decoder != 0) {
        if (decoder->Number() == 6 || decoder->Number() == 7 || decoder->Number() == 8 || decoder->Number() == 9) {
            gV_0065635c = decoder->Number();
#if VERSION > 8
            FUN_v1512_00529ba0(0xe);
        }
        decoder->v1();
#else
            decoder->v1();
            FUN_v1512_00529ba0(0xe);
        }
#endif
    }
    FUN_v1512_00487af0(FUNE_v1512_004b8c70());
#endif
    return 1;
#else
    if (FUN_004c7fd0()->v9())
        FUN_004c7fd0()->v1(2);
    return ok;
#endif
}

#endif
#if VERSION > 7
// Empties the pattern records. The forms below are FITTED: three calls deep, so that the compiler, which goes only so deep, calls the
// records' deleting destructor instead of writing it out.
#if VERSION <= 8
inline void ClearRecords_v1512() { GSINIFile::gN_v26_0067f090.clear(); }
inline void ClearPatterns_v1512() { ClearRecords_v1512(); }
inline void ClearIni_v1512() { ClearPatterns_v1512(); }
#endif
#if VERSION > 8
// AT v1522 0x00510960 ?FUN_v1522_00510960@@YAXXZ
void FUN_v1522_00510960();     // deletes the object at 007e0a0c
#endif
#endif
// Ends the game: keeps the settings and frees the game's tables.

#if VERSION > 8
void FUN_004a3d50();
#endif
// FUNCTION 0x004a3cb0
void FUN_004a3cb0()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_00561770();
    FUN_00430d00();
    FUN_005628e0(0);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    FUN_0054bcc0(0);
#if VERSION > 7
    FUN_v1512_004d10f0();
    FUN_v1512_0042a040();
#if VERSION > 8
    FUN_v1522_00510960();
#else
    ClearIni_v1512();
#endif
    FUN_v1512_00606870();
    FUN_v1512_006067d0();
#endif
#if VERSION >= V1_0_0_26
    PUT_TEXT(0, &g_v26_0067ee68);
#else
    PUT_TEXT(0, g_00655b20);
#endif
#if VERSION >= V1_0_0_26
#if VERSION > 8
    FUN_004a3d50();
#else
    PUT_TEXT(1, &gQYX_006568a8->m_04);
#endif
#else
    PUT_TEXT(1, gQYX_006568a8->m_04);
#endif
#if VERSION > 7
    PUT_TEXT(13, &gC_00656368);
#else
    PUT_TEXT(13, gC_00656368);
#endif
    FUN_004a3d90();
#if VERSION > 8
    FUN_v1522_00538e90();
#endif
#if VERSION > 8
    FUN_004c3400(FUN_005c29d0()->m_2c);
#else
    Resource_004c33d0 *text = FUN_005c29d0()->m_2c;
    FUN_004c3400(text);
#endif
    FUN_00488480();
#if VERSION > 7
    Class_00415820::Reset_004157f0();
    FUN_v1512_00488950();
#endif
#if VERSION >= V1_0_0_26
    FUN_004c7fd0()->v4(0);
#else
    if (FUN_004c7fd0()->v9())
        FUN_004c7fd0()->v4();
#endif
    FUN_00561770();
    FUN_00430d00();
    FUN_005628e0(0);
#endif
}

// FUNCTION 0x004a3d50
void FUN_004a3d50()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    if (0) ((Class_00438d20 *)0)->SetCode_v1522(0);     // FITTED: makes no code; for the order of the functions
#endif
#endif
#if VERSION >= V1_0_0_26
    PUT_TEXT(1, &gQYX_006568a8->m_04);
#else
    PUT_TEXT(1, gQYX_006568a8->m_04);
#endif
#endif
}

// FUNCTION 0x004a3d70
void FUN_004a3d70()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 7
    PUT_TEXT(13, &gC_00656368);
#else
    PUT_TEXT(13, gC_00656368);
#endif
#endif
}

#if VERSION > 8
extern int g_v1522_007d4f40, g_v1522_007d4f3c, g_v1522_007d4f38;
// Keeps the volumes (0), or puts them among the settings: all (1) or those that changed since (2).
// FUNCTION v1522 0x004ece90
void FUN_v1522_004ece90(int when)
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int volume;
    g_00656d14->FUN_v1512_00502670(2, &volume);
    volume = g_00656d14->v35(volume, 0, 100);
    if (when == 0)
        g_v1522_007d4f40 = volume;
    else if (when == 1 || (when == 2 && volume != g_v1522_007d4f40))
        FUN_v1512_004b7080(7, volume);
    g_00656d14->FUN_v1512_00502670(6, &volume);
    volume = g_00656d14->v35(volume, 0, 100);
    if (when == 0)
        g_v1522_007d4f3c = volume;
    else if (when == 1 || (when == 2 && volume != g_v1522_007d4f3c))
        FUN_v1512_004b7080(8, volume);
    if (FUN_004c7fd0()->v8(&volume)) {
        if (when == 0)
            g_v1522_007d4f38 = volume;
        else if (when == 1 || (when == 2 && volume != g_v1522_007d4f38))
            FUN_v1512_004b7080(9, volume);
    }
#endif
}
#endif
// Writes the options to the registry.
#if EXPANSION
bool __cdecl FUN_v107_0048c120(int tag);
#endif
// FUNCTION 0x004a3d90
void FUN_004a3d90()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    int shown = g_006557d4;
    if (shown & 1)
        PUT(2, 1);
    else
        PUT(2, 0);
    if (shown & 4)
        PUT(3, 1);
    else
        PUT(3, 0);
    if (gE_00654c10 & 4)
        PUT(4, 1);
    else
        PUT(4, 0);
    PUT(5, (gF_00655374 & 1));
    PUT(6, (((unsigned)gF_00655374 >> 1) & 1));
    PUT(10, (gH_00655354 & 1));
    PUT(11, gF_00655358);
    PUT(14, gP_0065535c);
    PUT(15, gBX_00655360);

    int volume;
    g_00656d14->GET_VOLUME(2, &volume);
    volume = g_00656d14->v35(volume, 0, 100);
    PUT(7, volume);
    g_00656d14->GET_VOLUME(6, &volume);
    volume = g_00656d14->v35(volume, 0, 100);
    PUT(8, volume);
#if VERSION >= V1_0_0_26
    if (FUN_004c7fd0()->v8(&volume))
#else
    if (FUN_004c7fd0()->v17(&volume))
#endif
        PUT(9, volume);
    if (gEZY_00655d98 != 1)
        PUT(26, gEZY_00655d98);
#if EXPANSION
    if (FUN_v107_0048c120(0x32395041))
#else
    if (g_00655c60 != 0)
#endif
        PUT(12, 1);
    else
        PUT(12, 0);
    PUT(16, g_0064db30);
    PUT(17, g_006562f0.FUN_00499440());
    PUT(18, g_006562f0.FUN_00499840());
    PUT(19, g_006562f0.FUN_00499620());
    PUT(20, g_006562f0.FUN_00499a20());
    PUT(21, g_006562f0.FUN_00499be0());
    PUT(22, g_006562f0.FUN_00499c30());
    PUT(23, g_006562f0.FUN_00499cb0());
    PUT(24, g_006562f0.FUN_00499eb0());
    Pair_00499dc0 size = g_006562f0.FUN_00499dc0();
    PUT(25, size.a);
#if EXPANSION
    PUT(36, g_006562f0.m_v107_58);
    PUT(37, g_006562f0.m_v107_5c);
#endif
    PUT(27, g_006433a8);
    PUT(28, g_00646be8);
    PUT(35, g_006fab03);
#endif
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION 0x004a40f0
void FUN_004a40f0()
{
    GET(29, &gE_00656500);
}

#endif
#if EXPANSION
#define CD_ROOT "MajX"
#define CD_FILE "mx_cinedata2.dat"
#else
#define CD_ROOT "Majesty"
#define CD_FILE "cinedata2.dat"
#endif
#if EXPANSION
// The base game's folder, for the files that only it has: the path of its CD, and where it is installed.
#if VERSION > 7
static CYString gC_v1111_0069c4cc;
static CYString gK_v1111_0069c3b4;
#elif VERSION > V1_1_0_11
static char gI_v1111_0069c2b0[0x104];
static char gK_v1111_0069c3b4[0x104];
static char gC_v1111_0069c4cc[0x104];
#endif
#if VERSION <= 7
bool g_v107_0069b204;
#endif
#endif

#if EXPANSION && VERSION > V1_1_0_11
// FUNCTION v1111 0x004b3e20
#if VERSION > 7
CYString *FUN_v1111_004b3e20(const char *name, CYString *out)
{
    if (!out)
        out = &gK_v1111_0069c3b4;
    *out = name;
    FUN_v1512_005019f0()->SetFolder(out, gC_v1111_0069c4cc, 1);
    return out;
}
#else
char *FUN_v1111_004b3e20(const char *name, char *out)
{
    if (!out)
        out = gK_v1111_0069c3b4;
    strcpy(out, name);
    FUN_004d4040(out, gC_v1111_0069c4cc, 1);
    return out;
}
#endif
#endif

// Finds the game's CD; says whether there is one.
// FUNCTION 0x004a4110
int FUN_004a4110()
{
#if VERSION > 7
    if (gAR_00698c84.length() == 0) {
        if (FUN_004de410()->v6(&gAR_00698c84, CD_ROOT "\\Data\\" CD_FILE)) {
            gC_v1111_0069c4cc = gAR_00698c84;
            FUN_v1512_005019f0()->Below(&gC_v1111_0069c4cc, "Majesty");
            FUN_v1512_005019f0()->Below(&gC_v1111_0069c4cc, "Data");
            FUN_v1512_005019f0()->Below(&gAR_00698c84, CD_ROOT);
            FUN_v1512_005019f0()->Below(&gAR_00698c84, "Data");
            FUN_004bb6a0("CD data path: %s\r\n", gAR_00698c84.data());
        } else {
            gAR_00698c84.clear();
            FUN_004bb6a0("CD not found\r\n");
        }
    }
    return gAR_00698c84.length() != 0;
#else
    if (strlen(gAR_00698c84) == 0) {
        if (FUN_004de410()->v6(gAR_00698c84, CD_ROOT "\\Data\\" CD_FILE)) {
#if EXPANSION && VERSION > V1_1_0_11
            strcpy(gC_v1111_0069c4cc, gAR_00698c84);
            FUN_004d4170(gC_v1111_0069c4cc, "Majesty");
            FUN_004d4170(gC_v1111_0069c4cc, "Data");
#endif
            FUN_004d4170(gAR_00698c84, CD_ROOT);
            FUN_004d4170(gAR_00698c84, "Data");
            FUN_004bb6a0("CD data path: %s\r\n", gAR_00698c84);
        } else {
            gAR_00698c84[0] = 0;
            FUN_004bb6a0("CD not found\r\n");
        }
    }
    return gAR_00698c84[0] != 0;
#endif
}

// Loads the tables of the units and the actions.
// FUNCTION 0x004a41a0
void FUN_004a41a0()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    FUN_v1522_006613b0()->FUN_v1522_00663af0();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    FUN_v1522_006613b0()->FUN_v1522_00663af0();
#endif
    Resource_004c33d0 *units = FUN_004c33d0(0, 0x4e544e55);
    if (units != 0) {
        if (gG_006fa8b4 != 0)
            gG_006fa8b4->v1(units);
        units->v1();
    }
    Resource_004c33d0 *actions = FUN_004c33d0(0, 0x4e544341);
    if (actions != 0) {
        if (gG_006fa8a8 != 0)
            gG_006fa8a8->v1(actions);
        actions->v1();
    }
#endif
}

#if VERSION > 7
// Where the base game is installed, and its CD's folder: the program's own folder when its data is there.
// FUNCTION v107 0x004b51c0
bool FUN_v107_004b51c0(CYString *path, CYString *cd)
{
    path->clear();
    cd->clear();
    if (FUN_v1512_005019f0()->Exists("data\\miscdata.cam")) {
        FUN_v1512_005019f0()->CurrentFolder(path);
        *cd = *path;
        return true;
    }
    DWORD size = 0x104;
    HKEY key;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, g_v107_00689988, 0, KEY_READ, &key) != 0)
        return false;
    char text[0x104];
    text[0] = 0;
    if (RegQueryValueExA(key, g_v107_0068998c, 0, 0, (BYTE *)text, &size) != 0) {
        RegCloseKey(key);
        *path = "..\\Majesty\\";
        return true;
    }
    *path = text;
    text[0] = 0;
    size = 0x104;
    if (RegQueryValueExA(key, g_v107_00689990, 0, 0, (BYTE *)text, &size) != 0)
        RegCloseKey(key);
    *cd = text;
    RegCloseKey(key);
    return true;
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
const CYString &FUN_v1512_004b8630();
#endif
static CYString gAB_v1512_006d86c8;
CYString gD_v1512_006d86e8("data");          // the folder of the game's data

// A file of the data folder.
// FUNCTION v1512 0x004b85d0
CYString *FUN_v1512_004b85d0(const CYString &name, CYString *out)
{
    if (!out)
        out = &gAB_v1512_006d86c8;
#if VERSION > 8
#if VERSION > 8 && PROGRAM_OF_9 == 2
    *out = FUN_v1512_004b8630();
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
    *out = gD_v1512_006d86e8;
#endif
    FUN_v1512_005019f0()->Below(out, name, 1);
#else
    *out = name;
    FUN_v1512_005019f0()->SetFolder(out, gD_v1512_006d86e8, 1);
#endif
    return out;
}

// FUNCTION v1512 0x004b8610
void FUN_v1512_004b8610(const CYString &dir)
{
    FUN_v1512_005019f0()->Expand(dir, &gD_v1512_006d86e8);
}

// FUNCTION v1512 0x004b8630
const CYString &FUN_v1512_004b8630()
{
    return gD_v1512_006d86e8;
}

#if VERSION > 8
// The folder of the bytecode and that of the authors' kit, in full.
static CYString gCode_v1522_007e077c;
static CYString gSdk_v1522_007e0788;
// FUNCTION v1522 0x004ed2e0
void FUN_v1522_004ed330(const CYString &path)
{
    FUN_v1512_005019f0()->Expand(path, &gCode_v1522_007e077c);
}

#if VERSION > 8 && PROGRAM_OF_9 == 2
const CYString &FUN_v1522_004ee290();
// A file of the bytecode's folder.
// FUNCTION v902 0x00447e60
// FUNCTION v1522 0x004ef0c0
CYString *FUN_v1522_004ef0c0(const CYString &name, CYString *out)
{
    if (!out)
        out = &gAB_v1512_006d86c8;
    *out = FUN_v1522_004ee290();
    FUN_v1512_005019f0()->Below(out, name, 1);
    return out;
}

// The folder of the bytecode, in full.
// FUNCTION v1522 0x004ee290
const CYString &FUN_v1522_004ee290()
{
    if (gCode_v1522_007e077c.length() == 0)
        FUN_v1522_004ed330(FUN_v1512_004b8630());
    return gCode_v1522_007e077c;
}

#endif
// FUNCTION v1522 0x004ed300
void FUN_v1522_004ed300(const CYString &path)
{
    FUN_v1512_005019f0()->Expand(path, &gSdk_v1522_007e0788);
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// (nothing calls it; whose it is: NOT KNOWN)
// FUNCTION v1522 0x004ed320
inline void Limits_v107_004baa10::SetName(const char *s)
{
    ((CYString *)this)->Assign_v1522(s);
}
#endif

#endif

static CYString gB_v1512_006d8728;

// The folder of the base game's quests.
#if VERSION > 8
// The folder of the bytecode, in full.
const CYString &FUN_v1522_004ee290();
const CYString &FUN_v1522_004ee2c0();
// A file of the bytecode's folder.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004ef0c0
CYString *FUN_v1522_004ef0c0(const CYString &name, CYString *out)
{
    if (!out)
        out = &gAB_v1512_006d86c8;
    *out = FUN_v1522_004ee290();
    FUN_v1512_005019f0()->Below(out, name, 1);
    return out;
}
#endif

// A name in the folder of the authors' kit.
// FUNCTION v1522 0x004ef120
// FUNCTION v902 0x00447ea0
CYString *InKit_v1522(const CYString &name, CYString *out)
{
    if (!out)
        out = &gAB_v1512_006d86c8;
    *out = FUN_v1522_004ee2c0();
    FUN_v1512_005019f0()->Below(out, name, 1);
    return out;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// FUNCTION v1522 0x004ee290
const CYString &FUN_v1522_004ee290()
{
    if (gCode_v1522_007e077c.length() == 0)
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_v1522_004ed330(FUN_v1512_004b8630());
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        FUN_v1512_005019f0()->Expand(gD_v1512_006d86e8, &gCode_v1522_007e077c);
#endif
    return gCode_v1522_007e077c;
}
#endif

// The folder of the authors' kit.
// FUNCTION v1522 0x004ee2c0
const CYString &FUN_v1522_004ee2c0()
{
    if (gSdk_v1522_007e0788.length() == 0)
#if VERSION > 8 && PROGRAM_OF_9 == 2
        FUN_v1522_004ed300("SDK");
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
        FUN_v1512_005019f0()->Expand("SDK", &gSdk_v1522_007e0788);
#endif
    return gSdk_v1522_007e0788;
}
#endif

// FUNCTION v1512 0x004b8670
#if VERSION > 8
const CYString &FUN_v1512_004b8670()
{
    if (gB_v1512_006d8728.length() == 0) {
        if (FUN_v1512_005019f0()->Exists(*FUN_v1512_004b85d0("..\\QuestsMX\\MX.qdd", 0))) {
            FUN_v1512_005019f0()->Expand(*FUN_v1512_004b85d0("..\\QuestsMX", 0), &gB_v1512_006d8728);
        } else {
            CYString path;
            CYString cd;
            FUN_v107_004b51c0(&path, &cd);
            gB_v1512_006d8728 = path;
            FUN_v1512_005019f0()->Below(&gB_v1512_006d8728, "quests");
        }
    }
    return gB_v1512_006d8728;
}
#else
const CYString &FUN_v1512_004b8670()
{
    if (gB_v1512_006d8728.length() == 0) {
        if (FUN_v1512_005019f0()->Exists("QuestsMX\\MX.qdd")) {
            gB_v1512_006d8728 = "QuestsMX";
        } else {
            CYString path;
            CYString cd;
            FUN_v107_004b51c0(&path, &cd);
            gB_v1512_006d8728 = path;
            FUN_v1512_005019f0()->Below(&gB_v1512_006d8728, "quests");
        }
    }
    return gB_v1512_006d8728;
}
#endif

// FUNCTION v1512 0x004b87a0
void FUN_v1512_004b87a0(const CYString &dir)
{
    gB_v1512_006d8728 = dir;
}

#if VERSION > 8
// The player's folders of quests and of changes to the game.
// FUNCTION v1522 0x004ef160
const CYString &FUN_v1522_004ef160()
{
    static CYString folder;
    if (folder.length() == 0) {
        folder = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&folder, "Quests");
        FUN_v1512_005019f0()->MakeFolder(folder);
    }
    return folder;
}

// FUNCTION v1522 0x004ef240
const CYString &FUN_v1522_004ef240()
{
    static CYString folder;
    if (folder.length() == 0) {
        folder = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&folder, "Mods");
        FUN_v1512_005019f0()->MakeFolder(folder);
    }
    return folder;
}
#endif

static CYString g_v1512_006d8718;

// A file of the base game's folder.
// FUNCTION v1111 0x004b40f0
CYString *FUN_v1111_004b40f0(const char *name, CYString *out)
{
    if (!out)
        out = &g_v1512_006d8718;
    *out = name;
    CYString path;
    CYString cd;
    if (FUN_v107_004b51c0(&path, &cd))
        FUN_v1512_005019f0()->SetFolder(out, path, 1);
    return out;
}

// A file of the base game's data folder.
// FUNCTION v1111 0x004b4170
CYString *FUN_v1111_004b4170(const char *name, CYString *out)
{
    if (!out)
        out = &g_v1512_006d8718;
    *out = name;
    CYString path;
    CYString cd;
    if (FUN_v107_004b51c0(&path, &cd)) {
        CYString data("data");
        FUN_v1512_005019f0()->SetFolder(&data, path, 1);
        FUN_v1512_005019f0()->SetFolder(out, data, 1);
    }
    return out;
}

// Finds the folder of the expansion's data.
#if VERSION > 8
// AT v1522 0x007e40b0 ?g_v1522_007e40b0@@3VCYString@@A
extern CYString g_v1522_007e40b0;       // the folder of the first game's data
// AT v1522 0x005ad2b0 ?FUN_v1512_005d7dd0@@YAXABVCYString@@@Z
void FUN_v1512_005d7dd0(const CYString &path);
// AT v1522 0x005ad2d0 ?FUN_v1522_005ad2d0@@YAXABVCYString@@@Z
void FUN_v1522_005ad2d0(const CYString &path);

#endif

// FUNCTION v1512 0x004b8980
#if VERSION > 8
void FUN_v1512_004b8980()
{
    if (FUN_v1512_005019f0()->Exists("DATAMX\\mx_miscdata.cam"))
        FUN_v1512_004b8610("DATAMX");
    else if (FUN_v1512_005019f0()->Exists("..\\DATAMX\\mx_miscdata.cam"))
        FUN_v1512_004b8610("..\\DATAMX");
    else if (FUN_v1512_005019f0()->Exists("..\\..\\DATAMX\\mx_miscdata.cam"))
        FUN_v1512_004b8610("..\\..\\DATAMX");
    else if (FUN_v1512_005019f0()->Exists("DATA\\mx_miscdata.cam"))
        FUN_v1512_004b8610("DATA");
    else if (FUN_v1512_005019f0()->Exists("..\\DATA\\mx_miscdata.cam"))
        FUN_v1512_004b8610("..\\DATA");
    else if (FUN_v1512_005019f0()->Exists("..\\..\\DATA\\mx_miscdata.cam"))
        FUN_v1512_004b8610("..\\..\\DATA");
    if (g_v1522_007e40b0.length() == 0) {
        if (FUN_v1512_005019f0()->Exists("DATA\\miscdata.cam"))
            FUN_v1512_005d7dd0("DATA");
        else if (FUN_v1512_005019f0()->Exists("..\\DATA\\miscdata.cam"))
            FUN_v1512_005d7dd0("..\\DATA");
        else if (FUN_v1512_005019f0()->Exists("..\\..\\DATA\\miscdata.cam"))
            FUN_v1512_005d7dd0("..\\..\\DATA");
    }
}
#else
void FUN_v1512_004b8980()
{
    if (FUN_v1512_005019f0()->Exists("DATAMX\\mx_miscdata.cam"))
        FUN_v1512_005019f0()->Expand("DATAMX", &gD_v1512_006d86e8);
    else if (FUN_v1512_005019f0()->Exists("DATA\\mx_miscdata.cam"))
        FUN_v1512_005019f0()->Expand("DATA", &gD_v1512_006d86e8);
}
#endif

// FUNCTION v1512 0x004b8aa0
void FUN_v1512_004b8aa0()
{
#if VERSION > 8
    if (0) ((Limits_v107_004baa10 *)0)->SetName(0);     // FITTED: makes no code; keeps the copy
#endif
    FUN_v1512_004f21c0('SEUQ');
    FUN_v1512_004f21c0('XSOL');
    FUN_v1512_004f21c0('DNEQ');
}

extern bool g_v1512_006c3fa5;               // the program with the large pictures

// The player's folder, made when first asked for.
// FUNCTION v1512 0x004b8ad0
const CYString &FUNA_v1512_004b8ad0()
{
    static CYString gD_v1512_006d86d8;
    if (gD_v1512_006d86d8.length() == 0) {
#if VERSION > 8
        WCHAR path[0x104];
        path[0] = 0;
        if (SHGetFolderPathW(0, CSIDL_PERSONAL, 0, 0, path) == 0) {
#else
        char path[0x104];
        if (SHGetSpecialFolderPathA(0, path, CSIDL_PERSONAL, TRUE)) {
#endif
            gD_v1512_006d86d8 = path;
            FUN_v1512_005019f0()->Below(&gD_v1512_006d86d8, "My Games");
            FUN_v1512_005019f0()->MakeFolder(gD_v1512_006d86d8);
#if VERSION > 8 && PROGRAM_OF_9 == 2
            FUN_v1512_005019f0()->Below(&gD_v1512_006d86d8, "MajestyHD");
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
            if (g_v1512_006c3fa5)
                FUN_v1512_005019f0()->Below(&gD_v1512_006d86d8, "MajestyHD");
            else
                FUN_v1512_005019f0()->Below(&gD_v1512_006d86d8, "MajestyX");
#endif
            FUN_v1512_005019f0()->MakeFolder(gD_v1512_006d86d8);
        }
    }
    return gD_v1512_006d86d8;
}

#if VERSION > 8
// The folder of the saved games.
// FUNCTION v1512 0x004b8c70
const CYString &FUNE_v1512_004b8c70()
{
    static CYString gC_v1512_006d86f8;
    if (gC_v1512_006d86f8.length() == 0) {
        gC_v1512_006d86f8 = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gC_v1512_006d86f8, "SaveGame");
        FUN_v1512_005019f0()->MakeFolder(gC_v1512_006d86f8);
    }
    return gC_v1512_006d86f8;
}

// The player's folder of the logs.
// FUNCTION v1522 0x004eece0
const CYString &FUN_v1522_004eece0()
{
    static CYString folder;
    if (folder.length() == 0) {
        folder = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&folder, "Logs");
        FUN_v1512_005019f0()->MakeFolder(folder);
    }
    return folder;
}

// The volumes as the options' window found them.



#endif

#if VERSION <= 8
// The folder of the saved games.
// FUNCTION v1512 0x004b8c70
const CYString &FUNE_v1512_004b8c70()
{
    static CYString gC_v1512_006d86f8;
    if (gC_v1512_006d86f8.length() == 0) {
        gC_v1512_006d86f8 = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gC_v1512_006d86f8, "SaveGame");
        FUN_v1512_005019f0()->MakeFolder(gC_v1512_006d86f8);
    }
    return gC_v1512_006d86f8;
}

#endif
// The settings in the player's folder.
// FUNCTION v1512 0x004b8d50
Settings_v1512 *FUN_v1512_004b8d50()
{
    if (!gI_v1512_006d876c) {
        gI_v1512_006d876c = new XmlSettings_v1512;
        gAIX_v1512_006d8708 = FUNA_v1512_004b8ad0();
        FUN_v1512_005019f0()->Below(&gAIX_v1512_006d8708, "MajXPrefs");
    }
    return gI_v1512_006d876c;
}

// FUNCTION v1512 0x004b8e10
void FUN_v1512_004b8e10()
{
    FUN_v1512_004b8d50();
}

// FUNCTION v1512 0x004b8e20
void FUN_v1512_004b8e20()
{
    delete gI_v1512_006d876c;
    gI_v1512_006d876c = 0;
}

// FUNCTION v1522 0x004eeea0
// FUNCTION v1512 0x004b8e40
#if VERSION > 8
bool FUN_v1512_004b8e40(int i, void *out)
#else
int FUN_v1512_004b8e40(int i, void *out)
#endif
{
    return FUN_v1512_004b8d50()->Get(gAIX_v1512_006d8708, SETTING(i), (char *)out) != 0;
}

// FUNCTION v1522 0x004eeed0
// FUNCTION v1512 0x004b8e70
#if VERSION > 8
bool FUN_v1512_004b8e70(int i, void *out)
#else
int FUN_v1512_004b8e70(int i, void *out)
#endif
{
    return FUN_v1512_004b8d50()->Get(gAIX_v1512_006d8708, SETTING(i), (char *)out) != 0;
}

// FUNCTION v1522 0x004eef00
// FUNCTION v1512 0x004b8ea0
#if VERSION > 8
bool FUN_v1512_004b8ea0(int i, void *out)
#else
int FUN_v1512_004b8ea0(int i, void *out)
#endif
{
    return FUN_v1512_004b8d50()->Get(gAIX_v1512_006d8708, SETTING(i), (char *)out) != 0;
}

// FUNCTION v1512 0x004b8ed0
bool FUN_v1512_004b8ed0(int i, int value)
{
    bool ok = FUN_v1512_004b8d50()->Put(gAIX_v1512_006d8708, SETTING(i), (char *)value, 4);
    if (ok)
        FUN_v1512_004b8d50()->v24(gAIX_v1512_006d8708);
    return ok;
}

// FUNCTION v1512 0x004b8f20
bool FUN_v1512_004b8f20(int i, const CYString *value)
{
    bool ok;
    {
        CYString text(value);
        ok = FUN_v1512_004b8d50()->Put(gAIX_v1512_006d8708, SETTING(i), (int)&text);
    }
    if (ok)
        FUN_v1512_004b8d50()->v24(gAIX_v1512_006d8708);
    return ok;
}

#if VERSION <= 8 || PROGRAM_OF_9 != 2
// The screen (another object file): its two DirectDraw objects, one of which is there.
class Screen_v1512_00516e10 {
public:
    void FUN_v1512_005154c0();
};
Screen_v1512_00516e10 *FUN_v1512_00516e10();
// The size of a surface and its pixels, as DirectDraw takes it (DDSURFACEDESC2).
struct Desc_v1512 {
    DWORD size, flags, height, width, pitch, buffers, mips, alpha, reserved, surface;
    int keys[8];
    struct { DWORD size, flags, code, bits, red, green, blue, alpha; } format;
    int m_68[5];
};
class Display_v1512 {
public:
    virtual HRESULT __stdcall s00() = 0; virtual HRESULT __stdcall s04() = 0; virtual HRESULT __stdcall s08() = 0;
    virtual HRESULT __stdcall s0c() = 0; virtual HRESULT __stdcall s10() = 0; virtual HRESULT __stdcall s14() = 0;
    virtual HRESULT __stdcall s18() = 0; virtual HRESULT __stdcall s1c() = 0; virtual HRESULT __stdcall s20() = 0;
    virtual HRESULT __stdcall s24() = 0; virtual HRESULT __stdcall s28() = 0; virtual HRESULT __stdcall s2c() = 0;
    virtual HRESULT __stdcall GetDisplayMode(Desc_v1512 *desc) = 0;
};
extern Display_v1512 *g_v1512_00719490;
extern Display_v1512 *g_v1512_00719494;
void FUN_v1512_00517900(void *format, int *depth, int *kind);

#if VERSION > 8
// Direct3D 9, as far as it is called here.
struct Mode_v1522 {
    unsigned width, height, rate;
    int format;
};
class Direct3D_v1522 {
public:
    virtual HRESULT __stdcall s00() = 0; virtual HRESULT __stdcall s04() = 0; virtual HRESULT __stdcall s08() = 0;
    virtual HRESULT __stdcall s0c() = 0; virtual HRESULT __stdcall s10() = 0; virtual HRESULT __stdcall s14() = 0;
    virtual HRESULT __stdcall s18() = 0; virtual HRESULT __stdcall s1c() = 0;
    virtual HRESULT __stdcall GetAdapterDisplayMode(unsigned adapter, Mode_v1522 *mode) = 0;
};
// AT v1522 0x0050bbf0 ?FUN_004db7f0@@YAPAVDirect3D_v1522@@XZ
Direct3D_v1522 *FUN_004db7f0();
// AT v1522 0x007e095b ?g_v1522_007e095b@@3_NA
extern bool g_v1522_007e095b;       // the game is shown through Direct3D
#endif

// The size of the desktop, when a game of 800 x 600 or more fits on it.
// FUNCTION v1512 0x004b90d0
bool FUN_v1512_004b90d0(int *width, int *height)
{
#if VERSION > 8
    if (g_v1522_007e095b) {
        if (Direct3D_v1522 *d3d = FUN_004db7f0()) {
            Mode_v1522 mode;
            if (d3d->GetAdapterDisplayMode(0, &mode) >= 0 && mode.width >= 800 && mode.height >= 600) {
                *width = mode.width;
                *height = mode.height;
                return true;
            }
        }
    } else {
#endif
    FUN_v1512_00516e10()->FUN_v1512_005154c0();
    if (g_v1512_00719494 || g_v1512_00719490) {
        Desc_v1512 desc;
        desc.size = sizeof(desc);
        HRESULT hr;
        if (g_v1512_00719490)
            hr = g_v1512_00719490->GetDisplayMode(&desc);
        else
            hr = g_v1512_00719494->GetDisplayMode(&desc);
        if (hr >= 0) {
            int depth, kind;
            FUN_v1512_00517900(&desc.format, &depth, &kind);
            if ((depth == 16 || depth == 32) && desc.width >= 800 && desc.height >= 600) {
                *width = desc.width;
                *height = desc.height;
                return true;
            }
        }
    }
#if VERSION > 8
    }
#endif
    return false;
}

#endif
extern int g_v1512_006cce10, g_v1512_006cce14, g_v1512_006cce0c, g_v1512_006cce18, g_v1512_0071c638, g_v1512_006cce54;
extern bool g_v1512_006d84b6, g_v1512_006c3f98, g_v1512_006d8b97, g_v1512_006d8ba8, g_v1512_006c3a38;

#if VERSION > 8
// AT v1522 0x007df3e4 ?g_v1522_007df3e4@@3_NA
extern bool g_v1522_007df3e4;
// AT v1522 0x007df3e3 ?g_v1522_007df3e3@@3_NA
extern bool g_v1522_007df3e3;
// AT v1522 0x007e061c ?g_v1522_007e061c@@3_NA
extern bool g_v1522_007e061c;
// AT v1522 0x007d449c ?g_v1522_007d449c@@3HA
extern int g_v1522_007d449c;
// AT v1522 0x00487360 ?FUN_v1522_00487360@@YAXH@Z
void FUN_v1522_00487360(int value);
// AT v1522 0x004fa790 ?FUN_v1522_004fa790@@YA?AVCYString@@ABV1@@Z
CYString FUN_v1522_004fa790(const CYString &path);
#endif

// Reads the settings of the screen.
// FUNCTION v1512 0x004b9180
void FUN_v1512_004b9180()
{
#if VERSION > 8 && PROGRAM_OF_9 == 2
    int value;
    if (FUN_v1512_004b8e40(38, &value) && value >= 800)
        g_v1512_006cce10 = value;
    if (FUN_v1512_004b8e40(39, &value) && value >= 600)
        g_v1512_006cce14 = value;
    if (FUN_v1512_004b8e40(40, &value) && (value == 16 || value == 32))
        g_v1512_006cce0c = value;
    if (FUN_v1512_004b8e40(41, &value))
        g_v1512_006cce18 = value <= 0;
    if (FUN_v1512_004b8e40(42, &value))
        g_v1512_0071c638 = value;
    FUN_v1512_004b8e40(43, &value);
    FUN_v1512_004b8e40(44, &value);
    FUN_v1512_004b8e40(45, &value);
    FUN_v1512_004b8e40(50, &value);
    FUN_v1512_004b8d50()->v24(gAIX_v1512_006d8708);
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
#if VERSION > 8
    int value;
    if (FUN_v1512_004b8e70(47, &value) && value)
        g_v1522_007df3e4 = true;
    if (FUN_v1512_004b8e70(48, &value) && value)
        g_v1522_007df3e3 = true;
#if BUILD_OF_9 <= 2
#else
    if (!g_v1522_007e061c) {
        if (FUN_v1512_004b8e70(56, &value) && value)
            g_v1522_007e061c = true;
        if (FUN_v1512_004b8e70(57, &value) && value) {
            g_v1522_007d449c = 1;
            if (value >= 1)
                g_v1522_007d449c = value;
        }
    }
#endif
    if (FUN_v1512_004b8e70(46, &value) && value)
        g_v1522_007e095b = true;
#endif
    int width, height;
    if (FUN_v1512_004b90d0(&width, &height) && width >= 1024 && height >= 768) {
        (int &)g_00646428[38].def = 1024;
        (int &)g_00646428[39].def = 768;
    }
#if VERSION > 8
    CYString path;
    if (FUN_v1512_004b8e70(49, &path) && path.length())
        FUN_v1522_004ed300(FUN_v1522_004fa790(path));
    if (g_v1522_007df3e4) {
        FUN_v1522_005ad2d0(*InKit_v1522("OriginalQuests/Data", 0));
        FUN_v1522_004ed330(*InKit_v1522("OriginalQuests/DataMX", 0));
    }
#else
    int value;
#endif
    if (FUN_v1512_004b8e70(38, &value) && value >= 800)
        g_v1512_006cce10 = value;
    if (FUN_v1512_004b8e70(39, &value) && value >= 600)
        g_v1512_006cce14 = value;
    if (FUN_v1512_004b8e70(40, &value) && (value == 16 || value == 32))
        g_v1512_006cce0c = value;
    if (FUN_v1512_004b8e70(41, &value))
        g_v1512_006cce18 = value <= 0;
    if (FUN_v1512_004b8e70(42, &value))
        g_v1512_0071c638 = value;
    if (FUN_v1512_004b8e70(43, &value))
        g_v1512_006d84b6 = value != 0;
    if (FUN_v1512_004b8e70(44, &value)) {
        if (value == 0) {
            g_v1512_006c3f98 = true;
            g_v1512_006d8b97 = false;
        } else if (value == 1) {
            g_v1512_006c3f98 = false;
            g_v1512_006d8b97 = false;
        } else if (value == 2) {
            g_v1512_006c3f98 = false;
            g_v1512_006d8b97 = true;
        }
    }
    if (FUN_v1512_004b8e70(45, &value)) {
        if (value == 0) {
            g_v1512_006cce54 = 0;
        } else if (value == 1) {
            g_v1512_006cce54 = 1;
            g_v1512_006d8ba8 = false;
        } else if (value == 2) {
            g_v1512_006cce54 = 1;
            g_v1512_006d8ba8 = true;
        } else if (value == 3) {
            g_v1512_006cce54 = 1;
            g_v1512_006c3a38 = false;
        }
    }
#if VERSION > 8
    if (FUN_v1512_004b8e70(50, &value))
        FUN_v1522_00487360(value);
#endif
    FUN_v1512_004b8d50()->v24(gAIX_v1512_006d8708);
#endif
}
#elif EXPANSION
// Where the base game is installed, and its CD's folder.
// FUNCTION v107 0x004b51c0
bool FUN_v107_004b51c0(char *path, char *cd)
{
    if (g_v107_0069b204) {
        strcpy(path, g_v107_00689994);
        strcpy(cd, g_v107_00689994);
        return true;
    }
    DWORD size = 0x104;
    path[0] = 0;
    cd[0] = 0;
    HKEY key;
    if (RegOpenKeyExA(HKEY_CURRENT_USER, g_v107_00689988, 0, KEY_READ, &key) != 0)
        return false;
    if (RegQueryValueExA(key, g_v107_0068998c, 0, 0, (BYTE *)path, &size) != 0) {
        RegCloseKey(key);
        return false;
    }
    size = 0x104;
    if (RegQueryValueExA(key, g_v107_00689990, 0, 0, (BYTE *)cd, &size) != 0)
        RegCloseKey(key);
    RegCloseKey(key);
    return true;
}

// FUNCTION v107 0x004b52d0
void FUN_v107_004b52d0(const char *path)
{
    strcpy(g_v107_00689994, path);
    g_v107_0069b204 = true;
}

#if VERSION > V1_1_0_11
// A file of the base game's folder.
// FUNCTION v1111 0x004b40f0
char *FUN_v1111_004b40f0(const char *name, char *out)
{
    char path[0x104];
    char cd[0x104];
    if (!out)
        out = gI_v1111_0069c2b0;
    strcpy(out, name);
    if (FUN_v107_004b51c0(path, cd))
        FUN_004d4040(out, path, 1);
    return out;
}

// A file of the base game's data folder.
// FUNCTION v1111 0x004b4170
char *FUN_v1111_004b4170(const char *name, char *out)
{
    char path[0x104];
    char cd[0x104];
    if (!out)
        out = gI_v1111_0069c2b0;
    strcpy(out, name);
    if (FUN_v107_004b51c0(path, cd)) {
        char data[0x104];
        strcpy(data, "data");
        FUN_004d4040(data, path, 1);
        FUN_004d4040(out, data, 1);
    }
    return out;
}
#endif
#endif

#if VERSION > 8
#endif

#if VERSION > 8 && PROGRAM_OF_9 == 2
// The palettes of the pictures that are shown changed.
int FUN_v902_00448a40();

// FUNCTION 0x004a36c0
int FUN_004a36c0()
{
    FUN_v1522_006613b0()->FUN_v1522_00663c20(g_v1522_007e072c);
    FUN_004eba10(4);
    FUN_004b9b50()->SetFlags(0x40);
    FUN_004b9b50()->SetFlags(0x20);
    ((Class_00541910 *)FUN_004b9b50())->SetParent(5);
    FUN_004b9b50()->FUN_004bb3a0(g_v1522_007e072c);
    FUN_00562880()->m_58 = 0;
    FUN_00562880()->m_5c = 0xf;
    FUN_00430c30();
    FUN_v902_00448a40();
    GSINIFile::gEYYZ_00656358 = FUN_v1512_004b8630();
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1512_004d32b0(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1512_004b8670(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_00519650(FUN_v1522_004ef160(), 1, ModSource(0, true, false, false));
    FUN_004b6a80()->FUN_v1522_005137e0();
    FUN_v1522_00538c40();
    FUN_v1522_00539890(FUN_v1522_004ef240(), 1, ModSource(0, true, false, false));
    FUN_v1522_00538c10();
    return 1;
}
#endif
#if VERSION > 8
// The small functions of the classes above; their bodies stand here for the order of the functions.
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline void Class_004b9b50::SetFlags(unsigned f) { m_24 |= f; }
inline void Class_00541910::SetParent(int v) { m_28 = v; }
#endif
#if VERSION <= 8 || PROGRAM_OF_9 != 2
inline ModSource::ModSource(int a, bool b, bool c, bool d) : m_00(a), m_04(b), m_05(c), m_06(d) {}
inline void Class_00438d20::SetCode_v1522(const int &v) { m_04 = v; }
#endif
#endif

#include <iostream>
// AT v1522 0x007e0740 ?gN_00656358@GSINIFile@@2VCYString@@A
// AT v1522 0x00514fc0 ?FUN_v1512_004d32b0@@YAABVCYString@@XZ
// AT v1522 0x007e0728 ?gP_0065635c@@3HA
// AT v1522 0x007e07ac ?gD_v1512_006d86d8@?1??FUNA_v1512_004b8ad0@@YAABVCYString@@XZ@4V2@A
// AT v1522 0x007d4f40 ?g_v1522_007d4f40@@3HA
// AT v1522 0x007d4f3c ?g_v1522_007d4f3c@@3HA
// AT v1522 0x007d4f38 ?g_v1522_007d4f38@@3HA
// AT v1522 0x007e07cc ?folder@?1??FUN_v1522_004eece0@@YAABVCYString@@XZ@4V2@A
// AT v1522 0x007e07dc ?folder@?1??FUN_v1522_004ef160@@YAABVCYString@@XZ@4V2@A
// AT v1522 0x007e07ec ?folder@?1??FUN_v1522_004ef240@@YAABVCYString@@XZ@4V2@A
// AT v1522 0x00613e70 ?FUN_004a2e30@GEINIFile@@UAEHPAD@Z
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d78a0 _kRadiansPerDegree
// AT v902 0x00614b10 __bad_alloc_Message
